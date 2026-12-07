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

Standard Lean's verdicts depend only on the corpus, its `lean`, the Mathlib build and the flags, so they
need computing once. `--save-stock FILE` keeps them with a fingerprint of those inputs (and adds to a file
saved with the same inputs, so a corpus can be done in parts); `--stock-cache FILE` reads them instead of
running standard Lean, and refuses a file whose inputs differ:

    benchmark/compare.py --stock ... --mathlib ... --corpus ... --count 10000 --jobs 64 --save-stock stock.json.gz
    benchmark/compare.py --stock ... --mathlib ... --corpus ... --count 10000 --jobs 64 \\
        --stock-cache stock.json.gz --leaner .../bin/lean --save-leaner dev.json.gz --output result.json

`--save-leaner FILE` keeps Leaner's verdicts, and `--expect-leaner FILE` requires the same verdicts as kept
ones, for example those of the build a change is made to. `--leaner-arg ARG` passes ARG to Leaner's pool.
"""
from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor
import datetime
import gzip
import hashlib
import json
import os
from pathlib import Path
import platform
import re
import subprocess
import tempfile
import time

STOCK_FLAGS = ["-j1", "-DautoImplicit=false", "-DrelaxedAutoImplicit=false"]
STOCK_TEMPLATE = "import Mathlib\n{header}{cmd}\n"
# A row may carry `stock_suffix`, text standard Lean checks after the proof, such as a check that the target
# has the statement's type, which Leaner makes itself. It goes where Leaner elaborates the statement: in the
# header's scopes, before the `end` lines that close them at the end of the proof.
SUFFIX_PLACE = "before the trailing `end` lines of cmd"
END_LINE = re.compile(r"^end(\s+\S+)?\s*$")
# An error as Lean prints it, `error:` or, for a named error, `error(lean.unknownIdentifier):`.
ERROR = re.compile(r"\berror(\([^()\s]*\))?:")
CACHE_FORMAT = 1
# The parts of a verdict that two Leaner runs must agree on; messages and times may differ.
VERDICT_KEYS = ("ok", "used_sorry", "declared_axiom", "timeout", "canceled")
# Proofs whose verdicts differ for a known reason that is not Leaner's: reported, and left out of the
# comparison. Lean elaborates a theorem's proof after its statement only when `Elab.async` is on, as it is by
# default in `lean`; Leaner elaborates them together, as `lean -DElab.async=false` does. A universe that only
# the proof fixes then makes the difference. Standard Lean accepts each of these with `-DElab.async=false`.
KNOWN_DIFFERENCES = {
    "mathlib435_decl_24286": "a universe of a `variable` that only the proof fixes: standard Lean rejects it "
                             "with `Elab.async` on, and accepts it, as Leaner does, with it off",
}


def corpus(path: Path, offset: int, count: int) -> list[dict]:
    opener = gzip.open if path.suffix == ".gz" else open
    with opener(path, "rt") as stream:
        rows = [json.loads(line) for line in stream if line.strip()]
    return rows[offset:offset + count]


def read_json(path: Path):
    opener = gzip.open if path.suffix == ".gz" else open
    with opener(path, "rt", encoding="utf-8") as stream:
        return json.load(stream)


def write_json(path: Path, data) -> None:
    opener = gzip.open if path.suffix == ".gz" else open
    with opener(path, "wt", encoding="utf-8") as stream:
        json.dump(data, stream, ensure_ascii=False)
        stream.write("\n")


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with open(path, "rb") as stream:
        for block in iter(lambda: stream.read(1 << 20), b""):
            digest.update(block)
    return digest.hexdigest()


def lean_path(mathlib: Path) -> str:
    """Mathlib's build and those of its dependencies, as `lake env` would give them."""
    roots = [mathlib / ".lake/build/lib/lean"]
    roots += sorted((mathlib / ".lake/packages").glob("*/.lake/build/lib/lean"))
    return os.pathsep.join(str(root) for root in roots)


def environment(mathlib: Path) -> dict:
    env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
    return {**env, "LEAN_PATH": lean_path(mathlib), "LEAN_NUM_THREADS": "1"}


def fingerprint(corpus_path: Path, stock: Path, mathlib: Path, env: dict) -> dict:
    """What standard Lean's verdicts on a corpus depend on."""
    version = subprocess.run([str(stock), "--version"], env=env, capture_output=True, text=True,
                             check=True).stdout.strip()
    commit = subprocess.run(["git", "-C", str(mathlib), "rev-parse", "HEAD"], capture_output=True,
                            text=True).stdout.strip()
    manifest = mathlib / "lake-manifest.json"
    return {"format": CACHE_FORMAT, "corpus_sha256": sha256_file(corpus_path),
            "stock_version": version, "stock_sha256": sha256_file(stock.resolve()),
            "mathlib_commit": commit or None,
            "mathlib_manifest_sha256": sha256_file(manifest) if manifest.exists() else None,
            "flags": STOCK_FLAGS, "template": STOCK_TEMPLATE, "suffix": SUFFIX_PLACE}


def stock_text(row: dict) -> str:
    """The file standard Lean checks for `row`."""
    cmd, suffix = row["cmd"], row.get("stock_suffix", "")
    if suffix:
        lines = cmd.rstrip("\n").split("\n")
        k = len(lines)
        while k > 0 and END_LINE.match(lines[k - 1]):
            k -= 1
        cmd = "\n".join(lines[:k] + [suffix.rstrip("\n")] + lines[k:])
    return STOCK_TEMPLATE.format(header=row.get("header", ""), cmd=cmd)


def stock_check(lean: Path, path: Path, env: dict, timeout: float) -> dict:
    """One file with standard Lean: accepted when Lean exits 0 without an error or a `sorry`."""
    begin = time.monotonic()
    try:
        done = subprocess.run([str(lean), *STOCK_FLAGS, str(path)], env=env, capture_output=True,
                              text=True, timeout=timeout)
    except subprocess.TimeoutExpired:
        return {"ok": False, "status": "timeout", "returncode": None,
                "elapsed_s": round(time.monotonic() - begin, 3), "first_error": None}
    output = done.stdout + done.stderr
    ok = (done.returncode == 0 and not ERROR.search(output)
          and "declaration uses `sorry`" not in output and "declaration uses 'sorry'" not in output)
    status = "accepted" if ok else "signal" if done.returncode < 0 else "rejected"
    first_error = next((line.strip()[:300] for line in output.splitlines() if ERROR.search(line)), None)
    return {"ok": ok, "status": status, "returncode": done.returncode,
            "elapsed_s": round(time.monotonic() - begin, 3), "first_error": first_error}


def stock_run(rows: list[dict], lean: Path, env: dict, jobs: int, work: Path, timeout: float) -> dict:
    paths = []
    for i, row in enumerate(rows):
        path = work / f"Proof{i:06d}.lean"
        path.write_text(stock_text(row))
        paths.append(path)
    started = time.monotonic()
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        outcomes = list(pool.map(lambda p: stock_check(lean, p, env, timeout), paths))
    wall = time.monotonic() - started
    # A timeout or a killed process can come from a crowded machine as well as from the proof: those are
    # checked once more, fewer at a time and with twice the time, before their outcome is kept.
    again = [i for i, outcome in enumerate(outcomes) if outcome["status"] in ("timeout", "signal")]
    if again:
        with ThreadPoolExecutor(max_workers=max(1, jobs // 4)) as pool:
            retried = list(pool.map(lambda i: stock_check(lean, paths[i], env, 2 * timeout), again))
        for i, outcome in zip(again, retried):
            outcomes[i] = {**outcome, "retried": True}
    return {"wall_s": wall, "rows": {row["id"]: outcome for row, outcome in zip(rows, outcomes)}}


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
    times.sort()
    return times[len(times) // 2]


def load_stock(path: Path, expected: dict, rows: list[dict]) -> dict:
    """Saved verdicts of standard Lean for these rows, refused when what they depend on has changed."""
    cache = read_json(path)
    saved = cache.get("fingerprint", {})
    changed = sorted(key for key in set(expected) | set(saved) if expected.get(key) != saved.get(key))
    if changed:
        raise SystemExit(f"{path}: standard Lean's inputs changed since it was saved ({', '.join(changed)}); "
                         "save it again with --save-stock")
    missing = [row["id"] for row in rows if row["id"] not in cache["rows"]]
    if missing:
        raise SystemExit(f"{path} has no verdict for {len(missing)} of these proofs, first {missing[:5]}")
    return cache


def save_stock(path: Path, expected: dict, run: dict, import_s: float, jobs: int, timeout: float) -> dict:
    """Adds this run's verdicts to the file, which must have been saved with the same inputs if it exists."""
    cache = {"fingerprint": expected, "rows": {}, "runs": []}
    if path.exists():
        cache = load_stock(path, expected, [])
    cache["rows"].update(run["rows"])
    cache["runs"].append({"proofs": len(run["rows"]), "jobs": jobs, "timeout_s": timeout,
                          "wall_s": round(run["wall_s"], 2), "import_s_concurrent": round(import_s, 2),
                          "machine": platform.machine(), "processor": platform.processor(),
                          "cpus": os.cpu_count(), "saved": datetime.datetime.now(datetime.timezone.utc)
                          .strftime("%Y-%m-%dT%H:%M:%SZ")})
    write_json(path, cache)
    return cache


def leaner_run(rows: list[dict], lean: Path, env: dict, jobs: int, timeout: float,
               extra: list[str] = ()) -> dict:
    requests = "".join(json.dumps({k: row[k] for k in ("id", "cmd", "target", "statement", "header") if k in row})
                       + "\n" for row in rows)
    command = [str(lean), "-j2", "--turbo", "--mode", "pool", "--imports", "Mathlib", "--jobs", str(jobs),
               "--timeout", str(int(timeout)), *extra]
    started = time.monotonic()
    done = subprocess.run(command, input=requests, env={**env, "LEAN_NUM_THREADS": "2"}, capture_output=True,
                          text=True)
    wall = time.monotonic() - started
    if done.returncode != 0:
        raise SystemExit(f"Leaner exited with status {done.returncode}:\n{done.stderr[-4000:]}")
    verdicts = {}
    for line in done.stdout.splitlines():
        if line.strip():
            verdict = json.loads(line)
            verdicts[verdict["id"]] = verdict
    imported = re.search(r"imported 'Mathlib' in (\d+) ms", done.stderr)
    checked = re.findall(r"\] (\d+) checks in (\d+) ms", done.stderr)
    return {"wall_s": wall, "import_s": int(imported.group(1)) / 1000 if imported else None,
            "check_ms": int(checked[-1][1]) if checked else None, "verdicts": verdicts}


def accepted(verdict: dict | None) -> bool:
    """Leaner's verdict as standard Lean gives it: accepted without an error or a `sorry`."""
    return bool(verdict and verdict.get("ok") and not verdict.get("used_sorry"))


def summary(verdict: dict | None) -> dict | None:
    if verdict is None:
        return None
    return {**{key: verdict.get(key) for key in VERDICT_KEYS},
            "bad_axioms": sorted(str(name) for name in verdict.get("bad_axioms") or [])}


def leaner_differences(rows: list[dict], verdicts: dict, kept: dict) -> list[str]:
    return sorted(row["id"] for row in rows if summary(verdicts.get(row["id"])) != summary(kept.get(row["id"])))


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--stock", type=Path, required=True, help="standard Lean 4.35.0's lean")
    parser.add_argument("--leaner", type=Path, help="Leaner's lean (optional with --save-stock)")
    parser.add_argument("--mathlib", type=Path, required=True, help="a Mathlib checkout built for Lean 4.35.0")
    parser.add_argument("--corpus", type=Path, required=True)
    parser.add_argument("--offset", type=int, default=0, help="the first row to check")
    parser.add_argument("--count", type=int, default=1000)
    parser.add_argument("--jobs", type=int, default=os.cpu_count() or 2)
    parser.add_argument("--timeout", type=float, default=300)
    parser.add_argument("--save-stock", type=Path, help="run standard Lean and keep its verdicts here")
    parser.add_argument("--stock-cache", type=Path, help="standard Lean's kept verdicts, instead of running it")
    parser.add_argument("--leaner-arg", action="append", default=[], help="an argument for Leaner's pool")
    parser.add_argument("--save-leaner", type=Path, help="keep Leaner's verdicts here")
    parser.add_argument("--expect-leaner", type=Path, help="require the same verdicts as these kept ones")
    parser.add_argument("--output", type=Path)
    args = parser.parse_args()
    if args.save_stock and args.stock_cache:
        parser.error("--save-stock runs standard Lean and --stock-cache does not: give one")
    if not args.leaner and not args.save_stock:
        parser.error("--leaner is required unless --save-stock is given")
    if (args.save_leaner or args.expect_leaner) and not args.leaner:
        parser.error("--save-leaner and --expect-leaner need --leaner")

    rows = corpus(args.corpus, args.offset, args.count)
    ids = [row["id"] for row in rows]
    if len(set(ids)) != len(ids):
        raise SystemExit("the corpus repeats an id")
    env = environment(args.mathlib)
    expected = fingerprint(args.corpus, args.stock, args.mathlib, env)

    if args.stock_cache:
        cache = load_stock(args.stock_cache, expected, rows)
        outcomes = {i: cache["rows"][i] for i in ids}
        last = cache["runs"][-1] if cache.get("runs") else {}
        stock_info = {"source": str(args.stock_cache), "jobs": last.get("jobs"), "wall_s": None,
                      "import_s_concurrent": last.get("import_s_concurrent")}
    else:
        with tempfile.TemporaryDirectory(prefix="leaner-compare-") as scratch:
            work = Path(scratch)
            import_s = stock_import(args.stock, env, args.jobs, work)
            run = stock_run(rows, args.stock, env, args.jobs, work, args.timeout)
        if args.save_stock:
            save_stock(args.save_stock, expected, run, import_s, args.jobs, args.timeout)
        outcomes = run["rows"]
        stock_info = {"source": "run", "jobs": args.jobs, "wall_s": round(run["wall_s"], 2),
                      "import_s_concurrent": round(import_s, 2)}

    timeouts = sorted(i for i in ids if outcomes[i]["status"] == "timeout")
    stock_info.update({"accepted": sum(1 for i in ids if outcomes[i]["ok"]), "timeouts": timeouts,
                       "crashed": sorted(i for i in ids if outcomes[i]["status"] == "signal")})
    if stock_info["import_s_concurrent"] is not None and stock_info["jobs"]:
        proof_only = sum(max(0.0, outcomes[i]["elapsed_s"] - stock_info["import_s_concurrent"]) for i in ids)
        stock_info["wall_without_imports_s_estimate"] = round(proof_only / stock_info["jobs"], 2)
    result = {"proofs": len(rows), "offset": args.offset, "jobs": args.jobs, "machine": platform.machine(),
              "system": platform.system(), "processor": platform.processor(), "stock": stock_info}

    failures = []
    if args.leaner:
        leaner = leaner_run(rows, args.leaner, env, args.jobs, args.timeout, args.leaner_arg)
        verdicts = leaner["verdicts"]
        differ = sorted(i for i in ids if i not in timeouts and outcomes[i]["ok"] != accepted(verdicts.get(i)))
        known = {i: KNOWN_DIFFERENCES[i] for i in differ if i in KNOWN_DIFFERENCES}
        differ = [i for i in differ if i not in known]
        result.update({"verdicts_differ": differ, "known_differences": known,
                       "leaner": {"args": args.leaner_arg, "wall_s": round(leaner["wall_s"], 2),
                                  "import_s": leaner["import_s"], "check_ms": leaner["check_ms"],
                                  "missing_verdicts": sorted(i for i in ids if i not in verdicts)}})
        if stock_info.get("wall_s"):
            result["speedup"] = round(stock_info["wall_s"] / leaner["wall_s"], 1)
        if stock_info.get("wall_without_imports_s_estimate") and leaner["import_s"] is not None:
            result["speedup_without_imports"] = round(
                stock_info["wall_without_imports_s_estimate"] / (leaner["wall_s"] - leaner["import_s"]), 1)
        if differ:
            failures.append(f"{len(differ)} verdicts differ from standard Lean's, first {differ[:5]}")
        if args.save_leaner:
            write_json(args.save_leaner, {"leaner": str(args.leaner), "leaner_sha256": sha256_file(
                args.leaner.resolve()), "args": args.leaner_arg, "corpus_sha256": expected["corpus_sha256"],
                "offset": args.offset, "jobs": args.jobs, "verdicts": verdicts})
        if args.expect_leaner:
            kept = read_json(args.expect_leaner)
            if kept.get("corpus_sha256") != expected["corpus_sha256"] or kept.get("args") != args.leaner_arg:
                raise SystemExit(f"{args.expect_leaner} was kept for another corpus or other arguments")
            changed = leaner_differences(rows, verdicts, kept["verdicts"])
            result["leaner_verdicts_changed"] = changed
            if changed:
                failures.append(f"{len(changed)} verdicts differ from {args.expect_leaner}, first {changed[:5]}")

    text = json.dumps(result, indent=2)
    if args.output:
        args.output.write_text(text + "\n")
    print(text)
    if failures:
        raise SystemExit("; ".join(failures))


if __name__ == "__main__":
    main()
