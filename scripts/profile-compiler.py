#!/usr/bin/env python3
"""Repeated compiler timings and separate exclusive-stage diagnostic profiles.

Writes all commands, inputs, failures, stdout/stderr and binary fingerprints.
One child at a time, one Lean thread. Does not change toolchains or CPU affinity.
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import re
import resource
import statistics
import subprocess
import threading
import time


def digest(path):
    value = hashlib.sha256()
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            value.update(block)
    return value.hexdigest()


def save(path, value):
    path.write_text(json.dumps(value, indent=2) + "\n")


def fingerprint(binary):
    files = [binary, *sorted((binary.parent.parent / "lib/lean").glob("*shared*"))]
    return dict(version=subprocess.check_output([binary, "--version"], text=True).strip(),
                files={str(p): digest(p) for p in files if p.is_file()})


def parse_profile(text):
    marker = "cumulative profiling times:\n"
    if marker not in text:
        return {}
    rows = re.findall(r"^\t(.+?)\s+([0-9.e+-]+)(ms|s)$", text.split(marker)[-1], re.M)
    return {name: float(value) * (1 if unit == "ms" else 1000) for name, value, unit in rows}


def run(command, env, directory, prefix, timeout):
    start, used = time.perf_counter(), resource.getrusage(resource.RUSAGE_CHILDREN)
    with prefix.with_suffix(".stdout").open("w") as out, prefix.with_suffix(".stderr").open("w") as err:
        process = subprocess.Popen(command, env=env, cwd=directory, stdout=out, stderr=err)
        expired = threading.Event()
        def expire():
            if process.poll() is None:
                expired.set()
                process.kill()
        watchdog = threading.Timer(timeout, expire)
        watchdog.daemon = True
        watchdog.start()
        try:
            code = process.wait()  # Blocking waitpid avoids timeout polling's up-to-50-ms exit delay.
            stopped = time.perf_counter()
        finally:
            watchdog.cancel()
            watchdog.join()
        timed_out = expired.is_set()
        if timed_out:
            code = None
    after = resource.getrusage(resource.RUSAGE_CHILDREN)
    stderr = prefix.with_suffix(".stderr").read_text()
    return dict(command=list(map(str, command)), wall_s=stopped-start,
                cpu_s=after.ru_utime+after.ru_stime-used.ru_utime-used.ru_stime,
                returncode=code, timeout=timed_out, stdout=str(prefix.with_suffix(".stdout")),
                stderr=str(prefix.with_suffix(".stderr")), stages_ms=parse_profile(stderr))


def write_case(directory, name, text, emit=False, mathlib=False):
    path = directory / (name + ".lean")
    path.write_text(text)
    return dict(name=name, path=str(path), emit=emit, mathlib=mathlib, sha256=digest(path))


def generated_cases(directory, mathlib):
    cases = [write_case(directory, "import_"+mod, "import "+mod+"\n") for mod in ["Init", "Std", "Lean"]]
    if mathlib:
        cases.append(write_case(directory, "import_Mathlib", "import Mathlib\n", mathlib=True))
    prefix = "module\nimport Lean\nset_option Elab.async false\n"
    cases.append(write_case(directory, "declarations_500", prefix+"\n".join(
        f"theorem identity{i} (p : Prop) (h : p) : p := h" for i in range(500)), emit=True))
    cases.append(write_case(directory, "codegen_100", prefix+"\n".join(
        f"def f{i} (xs : List Nat) := xs.map (fun n => n + {i})" for i in range(100)), emit=True))
    cases.append(write_case(directory, "typeclass_100", prefix+"\n".join(
        f"def tc{i} (α : Type) [BEq α] [Hashable α] (xs : List α) := xs.foldl (fun (s : Std.HashSet α) x => s.insert x) {{}}"
        for i in range(100)), emit=True))
    return cases


def corpus_case(root, directory, corpus, name, repeats, mathlib=False):
    lines = ["module", "import " + ("Mathlib" if mathlib else "Lean"), "set_option Elab.async false"]
    rows = [json.loads(s) for s in corpus.read_text().splitlines() if s.strip()]
    for i in range(repeats):
        for j, row in enumerate(rows):
            if row.get("ok", True):
                lines.extend([f"namespace N{i}_{j}", row.get("header", ""), row["cmd"], f"end N{i}_{j}"])
    return write_case(directory, name, "\n".join(lines)+"\n", emit=True, mathlib=mathlib)


def workloads(root, directory, mathlib):
    cases = generated_cases(directory, mathlib)
    cases.append(corpus_case(root, directory, root/"tests/proof-terms-core.jsonl", "core_proofs_80", 10))
    if mathlib:
        cases.append(corpus_case(root, directory, root/"tests/proof-terms-mathlib.jsonl", "mathlib_proofs_50", 5, True))
    for name in ["big_match_nat", "cbv_decide", "simp_congr", "grind_ring_5", "omega_stress"]:
        path = root / "compiler/tests/elab_bench" / (name + ".lean")
        cases.append(dict(name="upstream_"+name, path=str(path), emit=False,
                          mathlib=False, sha256=digest(path)))
    return cases


def command(binary, case, out, profile=False, trace=False):
    args = [str(binary), "-j1", "-DElab.async=false"]
    if profile:
        args.extend(["--profile", "-Dprofiler.threshold=1000000"])
    if trace:
        args.extend(["-Dtrace.profiler=true", "-Dtrace.profiler.threshold=0",
                     "-Dtrace.profiler.output.pp=true",
                     "-Dtrace.profiler.output="+str(out/"passes.json")])
    if case["emit"]:
        args.extend(["-o", str(out/"Output.olean"), "-c", str(out/"Output.c")])
    return args + [case["path"]]


def benchmark(args, binaries, cases, report, env):
    disabled = set()
    for number in range(-1, args.rounds):
        for case in cases:
            order = list(binaries)
            offset = number % len(order)
            for label in order[offset:] + order[:offset]:
                if (label, case["name"]) in disabled:
                    continue
                current = dict(env, **(args.mathlib_vars if case["mathlib"] else {}))
                prefix = args.output / "logs" / f"timing_{number}_{label}_{case['name']}"
                row = run(command(binaries[label], case, args.output), current,
                          args.output, prefix, args.timeout)
                report["runs"].append(dict(round=number, label=label, case=case["name"], **row))
                if row["returncode"] != 0:
                    disabled.add((label, case["name"]))
                save(args.output/"compiler.json", report)
                print(number, label, case["name"], round(row["wall_s"], 4), row["returncode"], flush=True)


def profiles(args, binaries, cases, report, env):
    label = list(binaries)[-1]
    passed = {r["case"] for r in report["runs"] if r["label"] == label and r["returncode"] == 0}
    for case in cases:
        if case["name"] not in passed:
            continue
        current = dict(env, **(args.mathlib_vars if case["mathlib"] else {}))
        for number in range(args.profiles):
            prefix = args.output / "logs" / f"profile_{number}_{case['name']}"
            row = run(command(binaries[label], case, args.output, profile=True), current,
                      args.output, prefix, args.timeout)
            report["profiles"].append(dict(round=number, label=label, case=case["name"], **row))
            save(args.output/"compiler.json", report)
            print("profile", number, case["name"], len(row["stages_ms"]), row["returncode"], flush=True)
    case = next(c for c in cases if c["name"] == "codegen_100")
    report["trace"] = run(command(binaries[label], case, args.output, trace=True), env,
                          args.output, args.output/"logs/trace", args.timeout)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", action="append", required=True, help="LABEL=PATH; candidate last")
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--rounds", type=int, default=5)
    parser.add_argument("--profiles", type=int, default=3)
    parser.add_argument("--timeout", type=float, default=90)
    parser.add_argument("--mathlib-env", type=Path)
    args = parser.parse_args()
    args.output = args.output.resolve()
    args.mathlib_vars = json.loads(args.mathlib_env.read_text()) if args.mathlib_env else {}
    binaries = {label: Path(path).resolve() for label, path in (s.split("=", 1) for s in args.compiler)}
    assert len(binaries) == len(args.compiler) and args.rounds > 0 and args.profiles > 0
    execute(args, binaries)


def execute(args, binaries):
    root = Path(__file__).resolve().parents[1]
    (args.output/"logs").mkdir(parents=True, exist_ok=True)
    (args.output/"inputs").mkdir(exist_ok=True)
    cases = workloads(root, args.output/"inputs", bool(args.mathlib_env))
    pins = {k: fingerprint(v) for k, v in binaries.items()}
    report = dict(host=platform.platform(), threads=1, script_sha256=digest(Path(__file__)),
                  source_head=subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=root, text=True).strip(),
                  artifacts=pins, cases=cases, rounds=args.rounds, runs=[], profiles=[],
                  profiler_semantics="exclusive elapsed time; diagnostic runs separate from unprofiled wall/CPU")
    env = {k: v for k, v in os.environ.items() if k not in {"LEAN_PATH", "LEAN_SYSROOT", "TEST_BENCH"}}
    env["LEAN_NUM_THREADS"] = "1"
    report["initial_processes"] = subprocess.check_output(["ps", "-Ao", "pid,pcpu,comm"], text=True)
    benchmark(args, binaries, cases, report, env)
    profiles(args, binaries, cases, report, env)
    report["fingerprints_unchanged"] = pins == {k: fingerprint(v) for k, v in binaries.items()}
    save(args.output/"compiler.json", report)


if __name__ == "__main__":
    main()
