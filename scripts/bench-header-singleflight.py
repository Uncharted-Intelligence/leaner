#!/usr/bin/env python3
"""Rotate two-lane concurrent preparation runs against the preceding compiler and A/A controls."""
import argparse
import importlib.util
import json
import os
from pathlib import Path
import platform
import statistics


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--baseline", type=Path, required=True)
    parser.add_argument("--candidate", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--rounds", type=int, default=7)
    args = parser.parse_args()
    if args.rounds < 1:
        parser.error("rounds must be positive")
    args.output.mkdir(parents=True, exist_ok=False)
    spec = importlib.util.spec_from_file_location("profile", Path(__file__).with_name("profile-compiler.py"))
    driver = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(driver)
    fixture = Path(__file__).resolve().parents[1] / "tests/header_singleflight_bench.lean"
    binaries = {"baseline-a": args.baseline.resolve(), "baseline-b": args.baseline.resolve(),
                "candidate": args.candidate.resolve()}
    pins = {label: driver.fingerprint(binary) for label, binary in binaries.items()}
    env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT", "TEST_BENCH")}
    env["LEAN_NUM_THREADS"] = "2"
    report = dict(status="running", machine=platform.platform(), lanes=2, rounds=args.rounds, warmups=1,
                  fixture_sha256=driver.digest(fixture), script_sha256=driver.digest(Path(__file__)),
                  artifacts=pins, runs=[], summaries={})
    path = args.output / "report.json"
    def save():
        driver.save(path, report)
    save()
    try:
        for case in ("shared", "distinct"):
            for number in range(-1, args.rounds):
                order = list(binaries)
                offset = number % len(order)
                for label in order[offset:] + order[:offset]:
                    command = [str(binaries[label]), "-j2", "--run", str(fixture), case, "8", "128"]
                    run = driver.run(command, env, fixture.parent, args.output/f"{case}_{number}_{label}", 120)
                    run.update(case=case, round=number, label=label)
                    report["runs"].append(run)
                    save()
                    if run["returncode"] != 0:
                        raise RuntimeError(f"failed run: {case} {number} {label}")
                    value = json.loads(Path(run["stdout"]).read_text())
                    if value != dict(warm_ns=value.get("warm_ns"), proofs=16, lanes=2, mode=case, ok=True):
                        raise RuntimeError(f"invalid completion: {value}")
                    run["warm_s"] = value["warm_ns"] / 1e9
                    print(case, number, label, run["wall_s"], run["warm_s"], flush=True)
                    save()
            rows = [r for r in report["runs"] if r["case"] == case and r["round"] >= 0]
            summary = {label: {metric: statistics.median(r[metric] for r in rows if r["label"] == label)
                               for metric in ("wall_s", "warm_s", "cpu_s")} for label in binaries}
            for metric in ("wall_s", "warm_s", "cpu_s"):
                lookup = {(r["round"], r["label"]): r[metric] for r in rows}
                summary[metric+"_ratios"] = {label: [lookup[i, "baseline-a"] / lookup[i, label]
                    for i in range(args.rounds)] for label in ("baseline-b", "candidate")}
            report["summaries"][case] = summary
            save()
        if pins != {label: driver.fingerprint(binary) for label, binary in binaries.items()}:
            raise RuntimeError("toolchain changed during measurement")
        report["status"] = "complete"
    except BaseException as exc:
        report.update(status="failed", failure=str(exc))
        raise
    finally:
        save()


if __name__ == "__main__":
    main()
