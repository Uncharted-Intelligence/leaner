#!/usr/bin/env python3
"""Matched optimization comparison with blocking process waits and retained evidence."""
import argparse
import importlib.util
import json
import os
from pathlib import Path
import platform
import subprocess


def driver():
    spec = importlib.util.spec_from_file_location("profile", Path(__file__).with_name("profile-compiler.py"))
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def profile_all(args, module, binaries, cases, report, env):
    for number in range(args.profiles):
        for case in cases:
            order = list(binaries)
            offset = number % len(order)
            for label in order[offset:] + order[:offset]:
                current = dict(env, **(args.mathlib_vars if case["mathlib"] else {}))
                prefix = args.output/"logs"/f"profile_{number}_{label}_{case['name']}"
                result = module.run(module.command(binaries[label], case, args.output, profile=True),
                                    current, args.output, prefix, args.timeout)
                report["profiles"].append(dict(round=number, label=label, case=case["name"], **result))
                module.save(args.output/"compiler.json", report)
                print("profile", number, label, case["name"], result["returncode"], flush=True)


def execute(args):
    module = driver()
    root = Path(__file__).resolve().parents[1]
    args.output = args.output.resolve()
    if (args.output/"compiler.json").exists():
        raise SystemExit("Choose a fresh output directory; previous attempts are retained.")
    (args.output/"logs").mkdir(parents=True, exist_ok=True)
    (args.output/"inputs").mkdir(exist_ok=True)
    args.mathlib_vars = json.loads(args.mathlib_env.read_text()) if args.mathlib_env else {}
    pairs = [value.split("=", 1) for value in args.compiler]
    binaries = {label: Path(path).resolve() for label, path in pairs}
    if len(binaries) != len(pairs) or len(binaries) < 2:
        raise SystemExit("At least two uniquely labelled compilers are required.")
    cases = module.workloads(root, args.output/"inputs", bool(args.mathlib_env))
    if args.cases:
        selected = set(args.cases.split(","))
        if selected - {case["name"] for case in cases}:
            raise SystemExit("Unknown workload selected.")
        cases = [case for case in cases if case["name"] in selected]
    pins = {label: module.fingerprint(binary) for label, binary in binaries.items()}
    patch = subprocess.check_output(["git", "diff", "HEAD", "--", "compiler"], cwd=root, text=True)
    (args.output/"compiler-source.patch").write_text(patch)
    report = dict(status="running", host=platform.platform(), threads=1, rounds=args.rounds,
                  timing_method="blocking waitpid, watchdog deadline; includes process startup",
                  source_head=subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=root, text=True).strip(),
                  source_patch="compiler-source.patch", source_patch_sha256=module.digest(args.output/"compiler-source.patch"),
                  scripts={p.name: module.digest(p) for p in [Path(__file__), Path(module.__file__)]},
                  artifacts=pins, cases=cases, runs=[], profiles=[],
                  profiler_semantics="exclusive elapsed time; diagnostic runs separate from ordinary wall and CPU time")
    env = {key: value for key, value in os.environ.items() if key not in {"LEAN_PATH", "LEAN_SYSROOT", "TEST_BENCH"}}
    env["LEAN_NUM_THREADS"] = "1"
    report["initial_processes"] = subprocess.check_output(["ps", "-Ao", "pid,pcpu,comm"], text=True)
    module.benchmark(args, binaries, cases, report, env)
    profile_all(args, module, binaries, cases, report, env)
    report["fingerprints_unchanged"] = pins == {label: module.fingerprint(binary) for label, binary in binaries.items()}
    failures = [row for row in report["runs"] + report["profiles"] if row["returncode"] != 0]
    report["status"] = "complete" if not failures and report["fingerprints_unchanged"] else "failed"
    module.save(args.output/"compiler.json", report)
    if report["status"] != "complete":
        raise SystemExit("Comparison has failed runs or changed toolchain fingerprints; inspect retained evidence.")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", action="append", required=True, help="LABEL=PATH; candidate last")
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--mathlib-env", type=Path)
    parser.add_argument("--rounds", type=int, default=9)
    parser.add_argument("--profiles", type=int, default=3)
    parser.add_argument("--timeout", type=float, default=90)
    parser.add_argument("--cases", help="Comma-separated workload names; defaults to all 14 with Mathlib")
    args = parser.parse_args()
    if args.rounds < 1 or args.profiles < 1 or args.timeout <= 0:
        parser.error("Rounds, profiles and timeout must be positive.")
    execute(args)


if __name__ == "__main__":
    main()
