#!/usr/bin/env python3
"""Paired ordinary CLI benchmarks, including imports, elaboration and output generation."""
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


def digest(path):
    value = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            value.update(chunk)
    return value.hexdigest()


def fingerprint(binary):
    libraries = sorted((binary.parent.parent / "lib/lean").glob("*shared*"))
    return dict(path=str(binary), version=subprocess.check_output(
        [binary, "--version"], text=True).strip(), sha256=digest(binary),
        libraries={p.name: digest(p) for p in libraries if p.is_file()})


def cpu():
    value = resource.getrusage(resource.RUSAGE_CHILDREN)
    return value.ru_utime + value.ru_stime


def measure(binary, commands, env, directory):
    wall_start, cpu_start = time.perf_counter(), cpu()
    for args in commands:
        result = subprocess.run([binary, "-j1", *args], cwd=directory, env=env,
                                capture_output=True, text=True, timeout=120)
        if result.returncode:
            raise RuntimeError(f"{binary}: {args}: {result.stdout}\n{result.stderr}")
    return dict(wall_s=time.perf_counter() - wall_start, cpu_s=cpu() - cpu_start,
                completed=len(commands))


def write_source(root, name, source):
    file = root / (name + ".lean")
    file.write_text(source)
    return str(file)


def cases(root, mathlib):
    result = {"version": [["--version"]]}
    for mod in ["Init", "Std", "Lean"] + (["Mathlib"] if mathlib else []):
        file = write_source(root, mod, f"import {mod}\nexample (n : Nat) : n + 0 = n := by rfl\n")
        result["import_" + mod] = [[file]]
    result["core_batch"] = []
    corpus = Path(__file__).resolve().parents[1] / "tests/corpus.jsonl"
    for i, row in enumerate(map(json.loads, corpus.read_text().splitlines())):
        if row["ok"]:
            source = "import Lean\n" + row.get("header", "") + "\n" + row["cmd"] + "\n"
            result["core_batch"].append([write_source(root, f"Proof{i}", source)])
    source = "module\nimport Lean\n" + "\n".join(
        f"def f{i} (xs : List Nat) := xs.map (fun n => n + {i})" for i in range(100))
    file = write_source(root, "Compile", source)
    result["emit_module"] = [["-o", str(root / "Compile.olean"), "-c", str(root / "Compile.c"), file]]
    return result


def summaries(runs, labels, workloads):
    result = {}
    for case in workloads:
        result[case] = {}
        for label in labels:
            rows = [r for r in runs if r["compiler"] == label and r["case"] == case]
            result[case][label] = {key: statistics.median(r[key] for r in rows)
                                   for key in ("wall_s", "cpu_s")}
    return result


def paired_changes(runs, labels, workloads):
    baseline = next(iter(labels))
    indexed = {(r["round"], r["compiler"], r["case"]): r for r in runs}
    rounds = sorted({r["round"] for r in runs})
    return {case: {label: {key + "_reduction_pct": statistics.median(
        100 * (1 - indexed[i, label, case][key] / indexed[i, baseline, case][key])
        for i in rounds) for key in ("wall_s", "cpu_s")}
        for label in labels if label != baseline} for case in workloads}


def parse_args():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", action="append", required=True, metavar="LABEL=PATH")
    parser.add_argument("--rounds", type=int, default=9)
    parser.add_argument("--warmups", type=int, default=1)
    parser.add_argument("--mathlib-env", type=Path)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    if args.rounds < 1 or args.warmups < 0:
        parser.error("rounds must be positive and warmups nonnegative")
    compilers = {label: Path(path).resolve() for label, path in
                 (item.split("=", 1) for item in args.compiler)}
    if len(compilers) != len(args.compiler):
        parser.error("compiler labels must be unique")
    return args, compilers


def run_rounds(args, compilers, workloads, directory, report):
    env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
    env["LEAN_NUM_THREADS"] = "1"
    mathlib_env = json.loads(args.mathlib_env.read_text()) if args.mathlib_env else {}
    for round_id in range(-args.warmups, args.rounds):
        order = list(compilers)
        offset = round_id % len(order)
        order = order[offset:] + order[:offset]
        for case, commands in workloads.items():
            case_env = dict(env, **mathlib_env) if case == "import_Mathlib" else env
            for label in order:
                row = dict(round=round_id, compiler=label, case=case,
                           **measure(compilers[label], commands, case_env, directory))
                report["warmup_runs" if round_id < 0 else "runs"].append(row)
                args.output.write_text(json.dumps(report, indent=2))
                print(json.dumps(row), file=sys.stderr, flush=True)


def main():
    args, compilers = parse_args()
    report = dict(platform=platform.platform(), threads=1, rounds=args.rounds,
                  warmups=args.warmups, compilers={k: fingerprint(v) for k, v in compilers.items()},
                  runs=[], warmup_runs=[])
    with tempfile.TemporaryDirectory(prefix="leaner-compiler-bench-") as tmp:
        workloads = cases(Path(tmp), bool(args.mathlib_env))
        report["sources"] = {p.name: digest(p) for p in Path(tmp).glob("*.lean")}
        report["commands"] = workloads
        run_rounds(args, compilers, workloads, tmp, report)
        report["medians"] = summaries(report["runs"], compilers, workloads)
        report["paired_vs_first"] = paired_changes(report["runs"], compilers, workloads)
    args.output.write_text(json.dumps(report, indent=2))
    print(json.dumps(report["medians"], indent=2))


if __name__ == "__main__":
    main()
