#!/usr/bin/env python3
"""Time two builds of Leaner against each other on the same proofs, with an A/A control.

Each round runs the baseline, the candidate and the baseline again (labelled `baseline_aa`), in an order
that rotates from round to round so that drift in the machine falls on all three alike. Every run must give
the same verdicts as the first, and, with `--stock-cache`, standard Lean's verdicts as well. The result gives
the median of the pool's import-excluded check time, wall time and import time for each label, the
candidate's change against the baseline, and the A/A difference: the noise a change has to beat.

    benchmark/paired.py --baseline dev/bin/lean --candidate work/bin/lean --mathlib /path/to/mathlib4 \\
        --corpus benchmark/mathlib-10000.jsonl.gz --count 10000 --jobs 64 --rounds 6 \\
        --stock-cache stock.json.gz --stock ~/.elan/toolchains/leanprover--lean4---v4.35.0/bin/lean \\
        --output paired.json
"""
from __future__ import annotations

import argparse
import importlib.util
import json
import os
from pathlib import Path
import platform
import statistics
import sys

spec = importlib.util.spec_from_file_location("compare", Path(__file__).with_name("compare.py"))
compare = importlib.util.module_from_spec(spec)
spec.loader.exec_module(compare)

LABELS = ("baseline", "candidate", "baseline_aa")


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--baseline", type=Path, required=True, help="the reference build's lean")
    parser.add_argument("--candidate", type=Path, required=True, help="the changed build's lean")
    parser.add_argument("--mathlib", type=Path, required=True)
    parser.add_argument("--corpus", type=Path, required=True)
    parser.add_argument("--offset", type=int, default=0)
    parser.add_argument("--count", type=int, default=10000)
    parser.add_argument("--jobs", type=int, default=os.cpu_count() or 2)
    parser.add_argument("--timeout", type=float, default=300)
    parser.add_argument("--rounds", type=int, default=6)
    parser.add_argument("--arg", action="append", default=[], help="an argument for both pools")
    parser.add_argument("--candidate-arg", action="append", default=[], help="an argument for the candidate only")
    parser.add_argument("--stock", type=Path, help="standard Lean's lean, to check --stock-cache's fingerprint")
    parser.add_argument("--stock-cache", type=Path, help="also require standard Lean's kept verdicts")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    if args.rounds < 1:
        parser.error("--rounds must be positive")
    if bool(args.stock) != bool(args.stock_cache):
        parser.error("--stock-cache needs --stock, and --stock needs --stock-cache")

    rows = compare.corpus(args.corpus, args.offset, args.count)
    ids = [row["id"] for row in rows]
    env = compare.environment(args.mathlib)
    stock = None
    if args.stock_cache:
        cache = compare.load_stock(args.stock_cache,
                                   compare.fingerprint(args.corpus, args.stock, args.mathlib, env), rows)
        stock = {i: cache["rows"][i] for i in ids}
    binaries = {"baseline": args.baseline, "candidate": args.candidate, "baseline_aa": args.baseline}
    extra = {"baseline": args.arg, "candidate": args.arg + args.candidate_arg, "baseline_aa": args.arg}

    runs, reference, problems = [], None, []
    for round_ in range(args.rounds):
        order = LABELS[round_ % 3:] + LABELS[:round_ % 3]
        for label in order:
            run = compare.leaner_run(rows, binaries[label], env, args.jobs, args.timeout, extra[label])
            verdicts = run["verdicts"]
            if reference is None:
                reference = verdicts
                if stock is not None:
                    differ = sorted(i for i in ids if stock[i]["status"] != "timeout"
                                    and i not in compare.KNOWN_DIFFERENCES
                                    and stock[i]["ok"] != compare.accepted(verdicts.get(i)))
                    if differ:
                        problems.append(f"{label} round {round_}: {len(differ)} verdicts differ from standard "
                                        f"Lean's, first {differ[:5]}")
            else:
                changed = compare.leaner_differences(rows, verdicts, reference)
                if changed:
                    problems.append(f"{label} round {round_}: {len(changed)} verdicts differ from the first "
                                    f"run's, first {changed[:5]}")
            runs.append({"round": round_, "label": label, "check_ms": run["check_ms"],
                         "wall_s": round(run["wall_s"], 3), "import_s": run["import_s"]})
            print(json.dumps(runs[-1]), file=sys.stderr, flush=True)

    medians = {}
    for label in LABELS:
        mine = [run for run in runs if run["label"] == label]
        medians[label] = {key: statistics.median(run[key] for run in mine)
                          for key in ("check_ms", "wall_s", "import_s") if all(run[key] is not None for run in mine)}
        medians[label]["check_ms_range"] = [min(run["check_ms"] for run in mine), max(run["check_ms"] for run in mine)]

    def change(key: str, label: str) -> float:
        base = medians["baseline"][key]
        return round((base - medians[label][key]) / base, 4)

    result = {
        "proofs": len(rows), "offset": args.offset, "jobs": args.jobs, "rounds": args.rounds,
        "args": args.arg, "candidate_args": args.candidate_arg,
        "baseline": str(args.baseline), "candidate": str(args.candidate),
        "baseline_sha256": compare.sha256_file(args.baseline.resolve()),
        "candidate_sha256": compare.sha256_file(args.candidate.resolve()),
        "machine": platform.machine(), "processor": platform.processor(), "cpus": os.cpu_count(),
        "medians": medians,
        # Positive is faster than the baseline.
        "candidate_change_check": change("check_ms", "candidate"),
        "aa_change_check": change("check_ms", "baseline_aa"),
        "candidate_change_wall": change("wall_s", "candidate"),
        "aa_change_wall": change("wall_s", "baseline_aa"),
        "verdicts_identical": not problems, "problems": problems, "runs": runs,
    }
    noise = max(abs(result["aa_change_check"]), 0.02)
    result["judgement"] = ("faster" if result["candidate_change_check"] > noise
                           else "slower" if result["candidate_change_check"] < -noise else "no measurable change")
    args.output.write_text(json.dumps(result, indent=2) + "\n")
    print(json.dumps({k: v for k, v in result.items() if k != "runs"}, indent=2))
    if problems:
        raise SystemExit("; ".join(problems))


if __name__ == "__main__":
    main()
