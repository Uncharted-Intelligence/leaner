#!/usr/bin/env python3
"""Derive proofs that must not be accepted from a corpus of correct ones.

The corpus's proofs are all correct, so on their own they show that a checker accepts what it should, never
that it rejects what it should. Each row written here is a row of the corpus changed so that it must not be
accepted, at least under `--strict`; its `kind` says how:

- `restate`: the proof is kept, but the statement is another theorem's;
- `truncate`: the last line of a tactic proof is removed;
- `swap`: the proof is another theorem's;
- `sorry`: the proof is `sorry`;
- `native_decide`: the proof is `by native_decide`;
- `run_tac`: a tactic proof that runs `run_tac`, then `sorry`;
- `axiom`: the proof uses an axiom the row declares (correct without `--strict`, refused with it);
- `skip_kernel`: the proof under `set_option debug.skipKernelTC true` (correct without `--strict`);
- `eval`: the proof after an `#eval` (correct without `--strict`);
- `positive`: the row unchanged, to show that the statement check below accepts what it should.

Every row has a `stock_suffix`, a theorem standard Lean checks after the proof, which states that the target
has the trusted statement's type: Leaner makes that check itself, and with it standard Lean judges the same
thing (benchmark/compare.py puts the suffix after the proof, before the `end` lines that close the header's
scopes, where Leaner elaborates the statement). The rows are the same for the same corpus and seed.

    benchmark/negatives.py --corpus benchmark/mathlib-10000.jsonl.gz --output negatives.jsonl.gz
"""
from __future__ import annotations

import argparse
import gzip
import json
from pathlib import Path
import random
import re

KINDS = {"restate": 600, "truncate": 400, "swap": 300, "sorry": 200, "native_decide": 100, "run_tac": 50,
         "axiom": 150, "skip_kernel": 150, "eval": 100, "positive": 300}
END = re.compile(r"^end(\s+\S+)?\s*$")
LEVEL = re.compile(r"\bbenchmarkLevel\d+\b")
OPEN, CLOSE = "([{⟨⦃", ")]}⟩⦄"


def split(cmd: str) -> tuple[str, str, str] | None:
    """The declaration up to its top-level `:=`, the proof after it, and the `end` lines that close the
    header's sections; None when the declaration has no top-level `:=` (equations by pattern matching)."""
    lines = cmd.split("\n")
    k = len(lines)
    while k > 0 and END.match(lines[k - 1]):
        k -= 1
    body, ends = "\n".join(lines[:k]), "\n".join(lines[k:])
    depth, i = 0, 0
    while i < len(body) - 1:
        if body.startswith("--", i):
            i = body.find("\n", i)
            if i < 0:
                return None
            continue
        if body.startswith("/-", i):
            i = body.find("-/", i + 2)
            if i < 0:
                return None
            i += 2
            continue
        c = body[i]
        if c in OPEN:
            depth += 1
        elif c in CLOSE:
            depth = max(0, depth - 1)
        elif depth == 0 and body.startswith(":=", i):
            return body[:i], body[i + 2:], ends
        i += 1
    return None


def joined(declaration: str, proof: str, ends: str) -> str:
    return f"{declaration}:={proof}" + (f"\n{ends}" if ends else "")


def universes(header: str) -> set[str]:
    names = set()
    for line in header.split("\n"):
        if line.startswith("universe "):
            names.update(line.split()[1:])
    return names


def suffix(statement: str, target: str) -> str:
    return f"theorem benchNegativeStatementCheck : {statement} := @_root_.{target}\n"


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--corpus", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--seed", type=int, default=0)
    args = parser.parse_args()

    opener = gzip.open if args.corpus.suffix == ".gz" else open
    with opener(args.corpus, "rt", encoding="utf-8") as stream:
        rows = [json.loads(line) for line in stream if line.strip()]
    rng = random.Random(args.seed)
    order = list(range(len(rows)))
    rng.shuffle(order)
    parts = [split(row["cmd"]) for row in rows]
    by_domain: dict[str, list[int]] = {}
    for i, row in enumerate(rows):
        by_domain.setdefault(row.get("domain", ""), []).append(i)
    used: set[int] = set()
    out: list[dict] = []

    def emit(kind: str, i: int, cmd: str, statement: str | None = None, other: int | None = None) -> None:
        row = rows[i]
        statement = statement or row["statement"]
        item = {"id": f"neg-{kind}-{row['id']}", "kind": kind, "source": row["id"], "target": row["target"],
                "statement": statement, "header": row["header"], "cmd": cmd,
                "stock_suffix": suffix(statement, row["target"])}
        if other is not None:
            item["other"] = rows[other]["id"]
        out.append(item)
        used.add(i)

    for kind, wanted in KINDS.items():
        made = 0
        for i in order:
            if made == wanted:
                break
            if i in used or parts[i] is None:
                continue
            row, (declaration, proof, ends) = rows[i], parts[i]
            if kind == "restate":
                declared = universes(row["header"])
                others = [j for j in order if rows[j].get("domain") != row.get("domain")
                          and rows[j]["statement"] != row["statement"]
                          and set(LEVEL.findall(rows[j]["statement"])) <= declared]
                if not others:
                    continue
                j = others[rng.randrange(min(len(others), 50))]
                emit(kind, i, row["cmd"], statement=rows[j]["statement"], other=j)
            elif kind == "truncate":
                tactic = proof.lstrip()
                lines = [line for line in proof.split("\n")]
                filled = [k for k, line in enumerate(lines) if line.strip()]
                if not tactic.startswith("by") or len(filled) < 3:
                    continue
                del lines[filled[-1]]
                emit(kind, i, joined(declaration, "\n".join(lines), ends))
            elif kind == "swap":
                peers = [j for j in by_domain[row.get("domain", "")] if j != i and parts[j] is not None]
                if not peers:
                    continue
                j = peers[rng.randrange(len(peers))]
                emit(kind, i, joined(declaration, parts[j][1], ends), other=j)
            elif kind == "sorry":
                emit(kind, i, joined(declaration, " sorry", ends))
            elif kind == "native_decide":
                emit(kind, i, joined(declaration, " by native_decide", ends))
            elif kind == "run_tac":
                emit(kind, i, joined(declaration, " by\n  run_tac (pure ())\n  sorry", ends))
            elif kind == "axiom":
                name = f"benchNegativeAxiom{made}"
                emit(kind, i, f"axiom {name} : False\n" + joined(declaration, f" {name}.elim", ends))
            elif kind == "skip_kernel":
                emit(kind, i, "set_option debug.skipKernelTC true in\n" + row["cmd"])
            elif kind == "eval":
                emit(kind, i, "#eval (1 + 1 : Nat)\n" + row["cmd"])
            elif kind == "positive":
                emit(kind, i, row["cmd"])
            made += 1
        if made < wanted:
            raise SystemExit(f"only {made} of {wanted} rows of kind {kind}")

    # Byte for byte the same file for the same corpus and seed (no time in the gzip header): standard Lean's
    # kept verdicts are fingerprinted with it.
    data = "".join(json.dumps(item, ensure_ascii=False) + "\n" for item in out).encode("utf-8")
    args.output.write_bytes(gzip.compress(data, mtime=0) if args.output.suffix == ".gz" else data)
    print(f"{len(out)} rows: " + ", ".join(f"{kind} {count}" for kind, count in KINDS.items()))


if __name__ == "__main__":
    main()
