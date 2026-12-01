#!/usr/bin/env python3
"""Rotate matched resident runs, including A/A and cache-off controls; retain all verdicts."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import resource
import re
import signal
import selectors
import statistics
import subprocess
import tempfile
import threading
import time


FIELDS = ("ok", "status", "errors", "warnings", "decls", "axioms", "bad_axioms", "used_sorry")


def digest(path):
    h = hashlib.sha256()
    with Path(path).open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            h.update(block)
    return h.hexdigest()


def fingerprint(binary):
    root = binary.parent.parent
    library = root / "lib/lean"
    modules = [p for name in ("Check", "Main", "Engine/Main", "Engine/Cli")
               for p in (library / "Lean/Turbo" / name).parent.glob(Path(name).name+".*")]
    return {str(p): digest(p) for p in [binary, *sorted(library.glob("libleanshared*")), *modules] if p.is_file()}


def workloads(count, declarations):
    shared = "\n".join(f"def context_{j} (n : Nat) : Nat := n + {j}" for j in range(declarations))
    result = {}
    for case in ("shared-header", "unique-header", "empty-header"):
        rows = []
        for i in range(count):
            header = "" if case == "empty-header" else shared
            if case == "unique-header":
                header += f"\n-- context {i}"
            statement = f"∀ n : Nat, n + {i} = {i} + n"
            rows.append(dict(id=str(i), target="proof", statement=statement, header=header,
                             cmd=f"theorem proof : {statement} := by intro n; omega"))
        result[case] = rows
    source = Path(__file__).resolve().parents[1] / "tests/corpus.jsonl"
    result["core-corpus"] = [dict(json.loads(line), id=str(i))
                              for i, line in enumerate(source.read_text().splitlines()) if line.strip()]
    return result


def resident(binary, flags, rows, imports, env, rss=False):
    cpu0 = resource.getrusage(resource.RUSAGE_CHILDREN)
    t0 = time.perf_counter()
    command = [str(binary), "-j1", "--turbo", "--worker", "--imports", imports, *flags]
    if rss:
        command = ["/usr/bin/time", "-l", *command]
    with tempfile.TemporaryFile(mode="w+") as err:
        proc = subprocess.Popen(command, stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                stderr=err, text=True, env=env, start_new_session=rss)
        selector = selectors.DefaultSelector()
        selector.register(proc.stdout, selectors.EVENT_READ)
        def terminate():
            if proc.poll() is None:
                if rss:
                    os.killpg(proc.pid, signal.SIGKILL)
                else:
                    proc.kill()
        def read():
            if not selector.select(120):
                raise RuntimeError("resident response deadline")
            line = proc.stdout.readline()
            if not line:
                err.seek(0)
                raise RuntimeError(f"resident exited {proc.poll()}: {err.read()}")
            return json.loads(line)
        try:
            ready = read()
            if ready.get("event") != "ready":
                raise RuntimeError(ready)
            warm = time.perf_counter()
            answers, latency = [], []
            for row in rows:
                sent = time.perf_counter()
                payload = {k:v for k,v in row.items() if k in ("id", "target", "statement", "header", "cmd")}
                proc.stdin.write(json.dumps(payload) + "\n")
                proc.stdin.flush()
                result = read()
                if result.get("id") != row["id"]:
                    raise RuntimeError(result)
                answers.append(result)
                latency.append(time.perf_counter() - sent)
            finished = time.perf_counter()
            proc.stdin.close()
            watchdog = threading.Timer(30, terminate)
            watchdog.daemon = True
            watchdog.start()
            try:
                code = proc.wait()
            finally:
                watchdog.cancel()
                watchdog.join()
            if code != 0:
                raise RuntimeError("resident failed on shutdown")
        finally:
            if proc.poll() is None:
                terminate()
                proc.wait()
            proc.stdout.close()
            selector.close()
        err.seek(0)
        stderr = err.read()
    cpu1 = resource.getrusage(resource.RUSAGE_CHILDREN)
    peak = re.search(r"^\s*(\d+)\s+maximum resident set size", stderr, re.M) if rss else None
    if rss and peak is None:
        raise RuntimeError("missing macOS peak RSS measurement")
    return dict(full_s=time.perf_counter()-t0, startup_s=warm-t0, warm_s=finished-warm,
                cpu_s=cpu1.ru_utime+cpu1.ru_stime-cpu0.ru_utime-cpu0.ru_stime,
                peak_rss_bytes=int(peak[1]) if peak else None,
                p95_ms=sorted(latency)[min(len(latency)-1, int(len(latency)*.95))]*1000,
                answers=answers, stderr=stderr, command=command)


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--baseline", type=Path, required=True)
    p.add_argument("--candidate", type=Path, required=True)
    p.add_argument("--output", type=Path, required=True)
    p.add_argument("--rounds", type=int, default=7)
    p.add_argument("--count", type=int, default=80)
    p.add_argument("--declarations", type=int, default=64)
    p.add_argument("--imports", default="Lean")
    p.add_argument("--corpus", type=Path)
    p.add_argument("--mathlib-env", type=Path)
    p.add_argument("--mode", choices=("header-cache", "header-prefixes"), default="header-cache")
    p.add_argument("--rss", action="store_true", help="Measure peak RSS using macOS /usr/bin/time -l")
    args = p.parse_args()
    if min(args.rounds, args.count, args.declarations) < 1:
        p.error("rounds, count and declarations must be positive")
    if args.rss and platform.system() != "Darwin":
        p.error("--rss currently requires macOS")
    args.output.mkdir(parents=True, exist_ok=False)
    env = {k:v for k,v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT", "TEST_BENCH")}
    env["LEAN_NUM_THREADS"] = "1"
    if args.mathlib_env:
        env.update(json.loads(args.mathlib_env.read_text()))
    cases = workloads(args.count, args.declarations)
    if args.mode == "header-prefixes":
        shared = cases["shared-header"][0]["header"]
        del cases["unique-header"]
        for case in ("shared-prefix", "unrelated-headers"):
            rows = []
            for i in range(args.count):
                header = shared+f"\ndef tail : Nat := {i}"
                if case == "unrelated-headers":
                    header = f"def unique_{i} : Nat := {i}\n"+header
                statement = f"∀ n : Nat, context_0 n + tail = n + {i}"
                rows.append(dict(id=str(i), target="proof", statement=statement, header=header,
                                 cmd=f"theorem proof : {statement} := by intro n; simp [context_0, tail]"))
            cases[case] = rows
    if args.corpus:
        cases = {"supplied-corpus": [json.loads(l) for l in args.corpus.read_text().splitlines() if l.strip()]}
    binaries = {"baseline-a":args.baseline.resolve(), "baseline-b":args.baseline.resolve(),
                "candidate-off":args.candidate.resolve(), "candidate-on":args.candidate.resolve()}
    flags = {label: (["--header-cache", "64" if label == "candidate-on" else "0"]
                     if label.startswith("candidate") else []) for label in binaries}
    if args.mode == "header-prefixes":
        flags = {label: ["--header-cache", "64"] +
                 (["--header-prefixes", "128" if label == "candidate-on" else "0"]
                  if label.startswith("candidate") else []) for label in binaries}
    pins = {k:fingerprint(v) for k,v in binaries.items()}
    report = dict(status="running", machine=platform.platform(), cpu_count=os.cpu_count(), workers=1,
                  threads=1, imports=args.imports, rounds=args.rounds, warmups=1, mode=args.mode,
                  rss="macOS time -l, bytes; full/CPU timing includes its wrapper" if args.rss else None,
                  timing="full includes process startup/imports/shutdown; warm includes all header, statement and proof work",
                  cpu_scope="direct worker process and its reaped descendants", fingerprints=pins,
                  script_sha256=digest(__file__), cases=cases, runs=[], summaries={})
    out = args.output / "report.json"
    def save():
        out.write_text(json.dumps(report, indent=2)+"\n")
    save()
    try:
        for case, rows in cases.items():
            reference = None
            for round_no in range(-1, args.rounds):
                order = list(binaries)
                offset = round_no % len(order)
                for label in order[offset:] + order[:offset]:
                    run = resident(binaries[label], flags[label], rows, args.imports, env, args.rss)
                    run.update(case=case, round=round_no, label=label)
                    report["runs"].append(run)
                    save()
                    verdicts = [{k:r.get(k) for k in FIELDS} for r in run["answers"]]
                    if reference is None:
                        reference = verdicts
                    if verdicts != reference:
                        raise RuntimeError(f"verdict/diagnostic mismatch: {case} {label} round {round_no}")
                    if [r["ok"] for r in run["answers"]] != [r.get("ok", True) for r in rows]:
                        raise RuntimeError(f"unexpected verdict: {case} {label} round {round_no}")
                    if case != "core-corpus" and not all(r["ok"] and not r["used_sorry"] and
                            set(r["axioms"]) <= {"propext", "Quot.sound", "Classical.choice"}
                            for r in run["answers"]):
                        raise RuntimeError(f"ineligible proof: {case} {label}")
                    print(case, round_no, label, f"full={run['full_s']:.6f}s warm={run['warm_s']:.6f}s", flush=True)
            selected = [r for r in report["runs"] if r["case"] == case and r["round"] >= 0]
            summary = {label:{metric:statistics.median(r[metric] for r in selected if r["label"]==label)
                              for metric in ("full_s", "warm_s", "cpu_s", "p95_ms") +
                              (("peak_rss_bytes",) if args.rss else ())} for label in binaries}
            for metric in ("full_s", "warm_s", "cpu_s"):
                def paired(numerator, denominator):
                    return statistics.median(next(r[metric] for r in selected if r["round"]==i and r["label"]==numerator) /
                                             next(r[metric] for r in selected if r["round"]==i and r["label"]==denominator)
                                             for i in range(args.rounds))
                summary[metric+"_paired_ratios"] = dict(aa=paired("baseline-a","baseline-b"),
                    baseline_to_on=paired("baseline-a","candidate-on"), off_to_on=paired("candidate-off","candidate-on"))
            report["summaries"][case] = summary
            save()
        if pins != {k:fingerprint(v) for k,v in binaries.items()}:
            raise RuntimeError("toolchain changed during measurement")
        report["status"] = "complete"
    except BaseException as exc:
        report.update(status="failed", failure=str(exc))
        raise
    finally:
        save()


if __name__ == "__main__":
    main()
