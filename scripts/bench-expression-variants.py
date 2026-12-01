#!/usr/bin/env python3
"""Retain repeated in-process equality timings and asserted results for exact toolchains."""
import argparse
import importlib.util
import json
import os
from pathlib import Path
import platform
import subprocess


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", action="append", required=True, help="LABEL=PATH")
    parser.add_argument("--source", type=Path, default=Path(__file__).with_name("bench-expression-equality.lean"))
    parser.add_argument("--plugin", type=Path)
    parser.add_argument("--rounds", type=int, default=9)
    parser.add_argument("--repeats", type=int, default=5000)
    parser.add_argument("--depths", default="8,32,128")
    parser.add_argument("--expected-cases", type=int, default=6)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    spec = importlib.util.spec_from_file_location("profile", Path(__file__).with_name("profile-compiler.py"))
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    out = args.output.resolve()
    if (out/"equality.json").exists():
        raise SystemExit("Choose a fresh output directory.")
    (out/"logs").mkdir(parents=True, exist_ok=True)
    binaries = {label: Path(path).resolve() for label, path in (value.split("=", 1) for value in args.compiler)}
    depths = [int(value) for value in args.depths.split(",")]
    if min([args.rounds, args.repeats, args.expected_cases, *depths]) < 1 or len(binaries) != len(args.compiler):
        raise SystemExit("Use positive sizes and unique compiler labels.")
    source = args.source.resolve()
    pins = {label: module.fingerprint(path) for label, path in binaries.items()}
    scripts = [Path(__file__).resolve(), Path(module.__file__).resolve()]
    files = [source, *([args.plugin.resolve()] if args.plugin else []), *scripts]
    hashes = {str(path): module.digest(path) for path in files}
    (out/source.name).write_bytes(source.read_bytes())
    for script in scripts:
        (out/script.name).write_bytes(script.read_bytes())
    report = dict(status="running", artifacts=pins, inputs=hashes, rounds=args.rounds, repeats=args.repeats,
                  depths=depths, expected_cases=args.expected_cases, threads=1, runs=[], observations=[],
                  host=platform.platform(), logical_cpus=os.cpu_count(),
                  source_head=subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=Path(__file__).resolve().parents[1], text=True).strip(),
                  method="Printed in-process timers exclude setup and startup; every equality answer is asserted. Warmup round -1 is excluded. maxHeartbeats=0 only for these explicitly bounded diagnostic loops.")
    env = {key: value for key, value in os.environ.items() if key not in {"LEAN_PATH", "LEAN_SYSROOT", "TEST_BENCH"}}
    env["LEAN_NUM_THREADS"] = "1"
    for number in range(-1, args.rounds):
        for depth in depths:
            order = list(binaries)
            offset = number % len(order)
            for label in order[offset:] + order[:offset]:
                command = [str(binaries[label]), "-j1", "-DmaxHeartbeats=0"]
                if args.plugin:
                    command.append("--load-dynlib="+str(args.plugin.resolve()))
                command += ["--run", str(source), str(depth), str(args.repeats), str(number+1)]
                prefix = out/"logs"/f"{number}_{depth}_{label}"
                row = module.run(command, env, source.parent, prefix, 120)
                report["runs"].append(dict(round=number, depth=depth, label=label, **row))
                if row["returncode"] == 0:
                    observations = [json.loads(line) for line in Path(row["stdout"]).read_text().splitlines() if line.strip()]
                    assert len(observations) == args.expected_cases * (2 if args.plugin else 1)
                    for observation in observations:
                        assert observation["checks"] == args.repeats and observation["ns"] >= 0
                        variant = label + "/" + observation["variant"] if "variant" in observation else label
                        report["observations"].append(dict(**observation, round=number, depth=depth, compiler=label, implementation=variant))
                module.save(out/"equality.json", report)
                print(number, depth, label, row["returncode"], flush=True)
                if row["returncode"] != 0:
                    report["status"] = "failed"
                    module.save(out/"equality.json", report)
                    raise SystemExit("Equality benchmark failed; raw logs retained.")
    unchanged = pins == {label: module.fingerprint(path) for label, path in binaries.items()}
    unchanged = unchanged and hashes == {str(path): module.digest(path) for path in files}
    report.update(status="complete" if unchanged else "failed", fingerprints_unchanged=unchanged)
    module.save(out/"equality.json", report)
    if not unchanged:
        raise SystemExit("An input or toolchain changed during the run.")


if __name__ == "__main__":
    main()
