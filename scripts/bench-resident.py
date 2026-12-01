#!/usr/bin/env python3
"""Paired complete-workload timings: fresh Lean processes versus one resident worker."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import resource
import statistics
import subprocess
import sys
import tempfile
import time


def usage():
    r = resource.getrusage(resource.RUSAGE_CHILDREN)
    return r.ru_utime + r.ru_stime


def fresh(lean, files, env):
    start, cpu = time.perf_counter(), usage()
    for file in files:
        subprocess.run([lean, "-j1", str(file)], env=env, check=True, capture_output=True, timeout=60)
    return dict(wall_s=time.perf_counter() - start, cpu_s=usage() - cpu, completed=len(files))


def resident(lean, rows, env):
    start, cpu = time.perf_counter(), usage()
    proc = subprocess.Popen([lean, "-j1", "--turbo", "--imports", "Lean"], env=env,
                            stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True)
    ready = json.loads(proc.stdout.readline())
    assert ready["event"] == "ready", ready
    warmed = time.perf_counter()
    replies = []
    latencies = []
    for row in rows:
        sent = time.perf_counter()
        proc.stdin.write(json.dumps(row) + "\n")
        proc.stdin.flush()
        replies.append(json.loads(proc.stdout.readline()))
        latencies.append((time.perf_counter() - sent) * 1000)
    finished = time.perf_counter()
    proc.stdin.close()
    assert proc.wait(timeout=60) == 0, proc.stderr.read()
    assert [r["id"] for r in replies] == [r["id"] for r in rows]
    assert all(r["ok"] for r in replies), replies
    return dict(wall_s=time.perf_counter() - start, cpu_s=usage() - cpu, completed=len(replies),
                startup_s=warmed - start, warm_s=finished - warmed,
                latency_median_ms=statistics.median(latencies),
                latency_p95_ms=sorted(latencies)[int(len(latencies) * 0.95)])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("baseline", type=Path)
    parser.add_argument("candidate", type=Path)
    parser.add_argument("--rounds", type=int, default=5)
    parser.add_argument("--repeat", type=int, default=10)
    args = parser.parse_args()
    assert args.rounds > 0 and args.repeat > 0
    baseline, candidate = str(args.baseline.resolve()), str(args.candidate.resolve())
    corpus = Path(__file__).resolve().parents[1] / "tests/corpus.jsonl"
    rows = [json.loads(line) for line in corpus.read_text().splitlines()]
    rows = [{k: v for k, v in r.items() if k != "ok"} for r in rows if r["ok"]] * args.repeat
    env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
    runs = []
    with tempfile.TemporaryDirectory(prefix="leaner-bench-") as tmp:
        files = []
        for i, row in enumerate(rows):
            file = Path(tmp) / f"Proof{i}.lean"
            file.write_text("import Lean\n" + row.get("header", "") + "\n" + row["cmd"] + "\n")
            files.append(file)
        for i in range(args.rounds):
            order = ["baseline", "candidate_fresh", "resident"]
            if i % 2:
                order.reverse()
            pair = {}
            for mode in order:
                if mode == "resident":
                    pair[mode] = resident(candidate, rows, env)
                else:
                    pair[mode] = fresh(baseline if mode == "baseline" else candidate, files, env)
                print(json.dumps(dict(round=i, mode=mode, result=pair[mode])), file=sys.stderr, flush=True)
            runs.append(pair)
    versions = {key: subprocess.check_output([value, "--version"], text=True).strip()
                for key, value in [("baseline", baseline), ("candidate", candidate)]}
    print(json.dumps(dict(platform=platform.platform(), versions=versions, corpus_sha256=hashlib.sha256(corpus.read_bytes()).hexdigest(),
                         requests=len(rows), rounds=args.rounds, threads_per_worker=1, runs=runs,
                         median_wall_speedup=statistics.median(r["baseline"]["wall_s"] / r["resident"]["wall_s"] for r in runs)), indent=2))


if __name__ == "__main__":
    main()
