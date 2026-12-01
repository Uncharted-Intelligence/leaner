#!/usr/bin/env python3
"""Rotated legacy/prepared/proof-term JSON API timings, retaining preparation and every verdict."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import resource
import selectors
import statistics
import subprocess
import time


def fingerprint(path):
    paths = [path, path.parent.parent / "lib/lean/libleanshared.dylib"]
    if not paths[1].exists():
        paths[1] = paths[1].with_suffix(".so")
    result = {}
    for p in paths:
        if p.exists():
            digest = hashlib.sha256()
            with p.open("rb") as stream:
                for chunk in iter(lambda: stream.read(1024 * 1024), b""):
                    digest.update(chunk)
            result[str(p)] = digest.hexdigest()
    return result


def run(lean, mode, rows, repeats, imports, env, supervised):
    command = [str(lean), "-j1", "--turbo", "--imports", imports]
    if not supervised:
        command.append("--worker")
    cpu = resource.getrusage(resource.RUSAGE_CHILDREN)
    start = time.perf_counter()
    answers, latencies, preparations, handles = [], [], [], []
    import tempfile
    with tempfile.TemporaryFile(mode="w+") as err:
        process = subprocess.Popen(command, stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=err,
                                   text=True, env=env)
        selector = selectors.DefaultSelector()
        selector.register(process.stdout, selectors.EVENT_READ)
        def read():
            assert selector.select(120), "response deadline"
            line = process.stdout.readline()
            assert line, f"worker exited: {process.poll()}"
            return json.loads(line)
        def send(row):
            sent = time.perf_counter()
            process.stdin.write(json.dumps(row) + "\n")
            process.stdin.flush()
            result = read()
            elapsed = time.perf_counter() - sent
            answers.append(result)
            assert result["id"] == row["id"] and result["ok"], result
            return result, elapsed
        try:
            assert read()["event"] == "ready"
            warmed = time.perf_counter()
            if mode != "legacy":
                for i, row in enumerate(rows):
                    prep = {k: v for k, v in row.items() if k not in ("cmd", "proof", "id")}
                    result, elapsed = send(dict(prep, id=f"prepare-{i}", op="prepare"))
                    handles.append(result["handle"])
                    preparations.append(elapsed)
            checking = time.perf_counter()
            for n in range(repeats):
                for i, row in enumerate(rows):
                    if mode == "legacy":
                        row = dict({k: v for k, v in row.items() if k != "proof"}, id=f"{n}-{i}")
                    elif mode == "prepared":
                        row = dict(id=f"{n}-{i}", op="check-prepared", handle=handles[i], cmd=row["cmd"])
                    else:
                        row = dict(id=f"{n}-{i}", op="check-proof", handle=handles[i], proof=row["proof"])
                    _, elapsed = send(row)
                    latencies.append(elapsed)
            finished = time.perf_counter()
            process.stdin.close()
            assert process.wait(timeout=120) == 0
        finally:
            if process.poll() is None:
                process.kill()
                process.wait()
            selector.close()
            process.stdout.close()
        err.seek(0)
        stderr = err.read()
    used = resource.getrusage(resource.RUSAGE_CHILDREN)
    return dict(command=command, wall_s=time.perf_counter()-start,
                cpu_s=used.ru_utime+used.ru_stime-cpu.ru_utime-cpu.ru_stime,
                startup_s=warmed-start, prepare_s=sum(preparations), checks_s=finished-checking,
                warm_total_s=finished-warmed, requests=len(latencies), latencies_s=latencies,
                latency_median_ms=statistics.median(latencies)*1000,
                latency_p95_ms=sorted(latencies)[int(len(latencies)*.95)]*1000,
                answers=answers, stderr=stderr)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--variant", action="append", required=True, help="LABEL:legacy|prepared|proof=LEAN")
    parser.add_argument("--imports", default="Lean")
    parser.add_argument("--corpus", type=Path, default=Path(__file__).resolve().parents[1]/"tests/corpus.jsonl")
    parser.add_argument("--repeats", type=int, default=50)
    parser.add_argument("--rounds", type=int, default=6)
    parser.add_argument("--warmups", type=int, default=1)
    parser.add_argument("--supervised", action="store_true")
    parser.add_argument("--mathlib-env", type=Path)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    assert args.repeats > 0 and args.rounds > 0 and args.warmups >= 0
    variants = {}
    for value in args.variant:
        label_mode, path = value.split("=", 1)
        label, mode = label_mode.split(":")
        assert mode in ("legacy", "prepared", "proof") and label not in variants
        variants[label] = (Path(path).resolve(), mode)
    rows = [json.loads(s) for s in args.corpus.read_text().splitlines() if s.strip()]
    rows = [{k: v for k, v in row.items() if k != "ok"} for row in rows if row.get("ok", True)]
    env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
    env["LEAN_NUM_THREADS"] = "1"
    if args.mathlib_env:
        env.update(json.loads(args.mathlib_env.read_text()))
    pins = {label: fingerprint(path) for label, (path, _) in variants.items()}
    report = dict(host=platform.platform(), variants={k: [str(p), m] for k, (p, m) in variants.items()},
                  artifacts=pins, imports=args.imports, lean_path=env.get("LEAN_PATH"), threads=1,
                  supervised=args.supervised, rounds=args.rounds, warmups=args.warmups,
                  corpus_sha256=hashlib.sha256(args.corpus.read_bytes()).hexdigest(),
                  script_sha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),
                  cpu_scope="direct worker" if not args.supervised else "supervisor; worker CPU may be omitted",
                  samples=[])
    order = list(variants)
    for n in range(-args.warmups, args.rounds):
        offset = n % len(order)
        for label in order[offset:] + order[:offset]:
            path, mode = variants[label]
            sample = dict(round=n, label=label, **run(path, mode, rows, args.repeats, args.imports, env, args.supervised))
            report["samples"].append(sample)
            args.output.write_text(json.dumps(report, indent=2)+"\n")
            print(json.dumps({k: v for k, v in sample.items() if k not in ("answers", "latencies_s", "stderr")}), flush=True)
    assert pins == {label: fingerprint(path) for label, (path, _) in variants.items()}


if __name__ == "__main__":
    main()
