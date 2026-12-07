#!/usr/bin/env python3
"""Check Mathlib verdict/axiom parity using an externally supplied matching cache."""
import argparse
import json
import os
from pathlib import Path
import select
import subprocess
import tempfile


def stable(value):
    if isinstance(value, dict):
        return {k: stable(v) for k, v in value.items() if k not in ("ms", "id")}
    if isinstance(value, list):
        return [stable(v) for v in value]
    return value


def tactic_parity(lean, native, env):
    cases = [
        ("theorem r (a b : Int) : (a+b)^2 = a^2+2*a*b+b^2 := by", ["ring", "sorry"]),
        ("theorem l (a b : Rat) (h : a < b) : a+1 < b+1 := by", ["linarith", "omega"]),
        ("theorem a (p q : Prop) (hp : p) (h : p → q) : q := by", ["aesop", "exact h hp"]),
        ("theorem f : False := by", ["sorry", "set_option debug.skipKernelTC true in decide"]),
    ]
    answers = []
    for extra in ([], ["--native-tactics", str(native)],
                  ["--native-tactics", str(native), "--tactic-lanes", "2"]):
        with tempfile.TemporaryFile(mode="w+t") as log:
            p = subprocess.Popen([lean, "-j2", "--turbo", "--mode", "tactic", "--imports", "Mathlib", *extra],
                                 stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=log, text=True, env=env)
            def call(**request):
                p.stdin.write(json.dumps(dict(id="test", **request)) + "\n")
                p.stdin.flush()
                assert select.select([p.stdout], [], [], 60)[0], "response deadline"
                return json.loads(p.stdout.readline())
            try:
                rows = []
                for decl, tactics in cases:
                    root = call(op="init", decl=decl)
                    assert root["ok"], root
                    rows.append(call(op="apply_many", state=root["state"], tactics=tactics))
                assert all(r["ok"] for r in rows), rows
                answers.append(stable(rows))
            finally:
                p.stdin.close()
                try:
                    p.wait(timeout=15)
                except subprocess.TimeoutExpired:
                    p.kill()
                    p.wait()
                p.stdout.close()
            log.seek(0)
            errors = log.read()
            assert p.returncode == 0 and "PANIC" not in errors, errors
            if extra:
                assert "native tactics loaded" in errors, errors
    assert answers[0] == answers[1] == answers[2], answers
    assert [r["results"][0]["proved"] for r in answers[0]] == [True, True, True, True], answers
    print("PASS: native/interpreted tactic verdicts and goals, including two lanes", flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("lean", type=Path)
    parser.add_argument("--donor", type=Path)
    parser.add_argument("--native", type=Path)
    args = parser.parse_args()
    lean = str(args.lean.resolve())
    # `exact_search_at_limit` (B377): `exact?` on a Mathlib theorem, which runs out of its 200,000 heartbeats in
    # `lean` (and at 400,000). With shared instances, dev's pool and resident checker accepted it: a shared answer
    # is charged what its search cost where it was found, which can be less than doing the work (B371).
    rows = [json.loads(line) for line in Path(__file__).with_name("mathlib-corpus.jsonl").read_text().splitlines()]
    payload = "".join(json.dumps({k: v for k, v in r.items() if k != "ok"}) + "\n" for r in rows)
    modes = {"resident": [lean, "-j2", "--turbo"],
             "pool": [lean, "-j2", "--turbo", "--mode", "pool", "--jobs", "2", "--spares", "0"]}
    if args.donor:
        modes["donor"] = [str(args.donor.resolve()), "--mode", "pool", "--jobs", "2", "--spares", "0"]
    if args.native:
        modes["native"] = modes["pool"] + ["--native-tactics", str(args.native.resolve())]
    env = dict(os.environ, LEAN_NUM_THREADS="2")
    env["PATH"] = str(Path(lean).parent) + os.pathsep + env["PATH"]
    all_results = {}
    with tempfile.TemporaryDirectory(prefix="leaner-mathlib-") as directory:
        for name, command in modes.items():
            command += ["--imports", "Mathlib"]
            if name != "resident":
                command += ["--scratch", str(Path(directory) / name)]
            result = subprocess.run(command, input=payload, env=env, text=True,
                                    capture_output=True, timeout=180)
            assert result.returncode == 0, (name, result.stdout, result.stderr)
            if name == "native":
                assert "native tactics loaded" in result.stderr, result.stderr
            answers = [r for r in map(json.loads, result.stdout.splitlines()) if "event" not in r]
            assert len(answers) == len(rows), (name, answers)
            expected = {r["id"]: r["ok"] and not (name == "donor" and r["id"] == "sorry") for r in rows}
            assert {r["id"]: r["ok"] for r in answers} == expected, (name, answers)
            all_results[name] = {r["id"]: sorted(r["axioms"]) for r in answers if r["ok"]}
            reference = {key: value for key, value in all_results["resident"].items()
                         if not (name == "donor" and key == "sorry")}
            assert all_results[name] == reference, (name, all_results)
            print(f"PASS: {name}, {len(answers)} verdicts and all accepted axiom closures", flush=True)
    if args.native:
        tactic_parity(lean, args.native.resolve(), env)


if __name__ == "__main__":
    main()
