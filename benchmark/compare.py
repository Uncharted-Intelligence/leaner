#!/usr/bin/env python3
"""Check the same proofs with standard Lean and with Leaner, and compare.

Standard Lean checks each proof as a file of its own (`import Mathlib`, the trusted header, the proof),
the way a proof is checked without a resident checker, with `--jobs` files at a time. Leaner checks them in
one pool of `--jobs` workers. Both runs use the same Mathlib build and the same number of cores, and every
proof must get the same verdict from both. Standard Lean's import of Mathlib is measured on its own as well,
so that the comparison can be read with and without it.

    benchmark/compare.py --stock ~/.elan/toolchains/leanprover--lean4---v4.35.0/bin/lean \\
        --leaner compiler/build/release/stage1/bin/lean --mathlib /path/to/mathlib4 \\
        --corpus benchmark/mathlib-10000.jsonl.gz --count 1000 --jobs 8 --output result.json
"""
from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor
import gzip
import json
import os
from pathlib import Path
import platform
import statistics
import subprocess
import tempfile
import time

STOCK_FLAGS = ["-j1", "-DautoImplicit=false", "-DrelaxedAutoImplicit=false"]


def corpus(path: Path, count: int) -> list[dict]:
    opener = gzip.open if path.suffix == ".gz" else open
    with opener(path, "rt") as stream:
        rows = [json.loads(line) for line in stream if line.strip()]
    return rows[:count]


def lean_path(mathlib: Path) -> str:
    """Mathlib's build and those of its dependencies, as `lake env` would give them."""
    roots = [mathlib / ".lake/build/lib/lean"]
    roots += sorted((mathlib / ".lake/packages").glob("*/.lake/build/lib/lean"))
    return os.pathsep.join(str(root) for root in roots)


def environment(mathlib: Path) -> dict:
    env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
    return {**env, "LEAN_PATH": lean_path(mathlib), "LEAN_NUM_THREADS": "1"}


def stock_check(lean: Path, path: Path, env: dict, timeout: float) -> tuple[bool, float]:
    """One file with standard Lean: accepted when Lean exits 0 without an error or a `sorry`."""
    begin = time.monotonic()
    try:
        done = subprocess.run([str(lean), *STOCK_FLAGS, str(path)], env=env, capture_output=True,
                              text=True, timeout=timeout)
    except subprocess.TimeoutExpired:
        return False, time.monotonic() - begin
    output = done.stdout + done.stderr
    ok = (done.returncode == 0 and "error:" not in output
          and "declaration uses `sorry`" not in output and "declaration uses 'sorry'" not in output)
    return ok, time.monotonic() - begin


def stock_run(rows: list[dict], lean: Path, env: dict, jobs: int, work: Path, timeout: float) -> dict:
    paths = []
    for i, row in enumerate(rows):
        path = work / f"Proof{i:06d}.lean"
        path.write_text("import Mathlib\n" + row.get("header", "") + row["cmd"] + "\n")
        paths.append(path)
    started = time.monotonic()
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        outcomes = list(pool.map(lambda p: stock_check(lean, p, env, timeout), paths))
    wall = time.monotonic() - started
    return {"wall_s": wall, "verdicts": {row["id"]: ok for row, (ok, _) in zip(rows, outcomes)},
            "per_proof_s": [s for _, s in outcomes]}


def stock_import(lean: Path, env: dict, jobs: int, work: Path, rounds: int = 2) -> float:
    """The median time standard Lean takes to import Mathlib and do nothing else, with `jobs` imports at a
    time, as in the run: concurrent imports contend for memory and are slower than one alone."""
    path = work / "Import.lean"
    path.write_text("import Mathlib\n")
    def once(_: int) -> float:
        begin = time.monotonic()
        subprocess.run([str(lean), *STOCK_FLAGS, str(path)], env=env, check=True, capture_output=True)
        return time.monotonic() - begin
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        times = list(pool.map(once, range(jobs * rounds)))
    return statistics.median(times)


def leaner_run(rows: list[dict], lean: Path, env: dict, jobs: int, timeout: float) -> dict:
    requests = "".join(json.dumps({k: row[k] for k in ("id", "cmd", "target", "statement", "header") if k in row})
                       + "\n" for row in rows)
    command = [str(lean), "-j2", "--turbo", "--mode", "pool", "--imports", "Mathlib", "--jobs", str(jobs),
               "--timeout", str(int(timeout))]
    started = time.monotonic()
    done = subprocess.run(command, input=requests, env={**env, "LEAN_NUM_THREADS": "2"}, capture_output=True,
                          text=True, check=True)
    wall = time.monotonic() - started
    verdicts = {}
    for line in done.stdout.splitlines():
        verdict = json.loads(line)
        verdicts[verdict["id"]] = verdict["ok"] and not verdict.get("used_sorry")
    imported = [line for line in done.stderr.splitlines() if "imported 'Mathlib' in" in line]
    import_s = float(imported[0].split(" in ")[1].split(" ms")[0]) / 1000 if imported else None
    return {"wall_s": wall, "import_s": import_s, "verdicts": verdicts}


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--stock", type=Path, required=True, help="standard Lean 4.35.0's lean")
    parser.add_argument("--leaner", type=Path, required=True, help="Leaner's lean")
    parser.add_argument("--mathlib", type=Path, required=True, help="a Mathlib checkout built for Lean 4.35.0")
    parser.add_argument("--corpus", type=Path, required=True)
    parser.add_argument("--count", type=int, default=1000)
    parser.add_argument("--jobs", type=int, default=os.cpu_count() or 2)
    parser.add_argument("--timeout", type=float, default=300)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()

    rows = corpus(args.corpus, args.count)
    env = environment(args.mathlib)
    with tempfile.TemporaryDirectory(prefix="leaner-compare-") as scratch:
        work = Path(scratch)
        import_s = stock_import(args.stock, env, args.jobs, work)
        stock = stock_run(rows, args.stock, env, args.jobs, work, args.timeout)
    leaner = leaner_run(rows, args.leaner, env, args.jobs, args.timeout)

    differ = sorted(i for i in stock["verdicts"] if stock["verdicts"][i] != leaner["verdicts"].get(i))
    accepted = sum(stock["verdicts"].values())
    proof_only = sum(max(0.0, s - import_s) for s in stock["per_proof_s"]) / args.jobs
    result = {
        "proofs": len(rows), "jobs": args.jobs, "machine": platform.machine(), "system": platform.system(),
        "processor": platform.processor(), "accepted_by_stock": accepted,
        "verdicts_differ": differ,
        "stock": {"wall_s": round(stock["wall_s"], 2), "import_s_concurrent": round(import_s, 2),
                  "wall_without_imports_s_estimate": round(proof_only, 2)},
        "leaner": {"wall_s": round(leaner["wall_s"], 2), "import_s": leaner["import_s"]},
        "speedup": round(stock["wall_s"] / leaner["wall_s"], 1),
        "speedup_without_imports": round(proof_only / (leaner["wall_s"] - (leaner["import_s"] or 0)), 1),
    }
    args.output.write_text(json.dumps(result, indent=2) + "\n")
    print(json.dumps(result, indent=2))
    if differ:
        raise SystemExit(f"{len(differ)} verdicts differ, first {differ[:5]}")


if __name__ == "__main__":
    main()
