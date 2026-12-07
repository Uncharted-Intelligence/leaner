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

`--set subtle` writes another set instead, whose rows change the theorem's own statement only slightly and keep
its proof, so that the proof still elaborates as often as possible and the statement check has to tell:

- `add_hyp`: the theorem takes one more hypothesis, `(benchExtraHyp : True)`;
- `universe`: one `Type*`, `Type _`, `Sort*` or `Type u` of the theorem's own binders becomes `Type`/`Sort 1`;
- `numeral`: one numeral of the theorem's statement grows by one;
- `lt_le`: one `<` becomes `≤` or the other way round (`>`/`≥` likewise);
- `restate_near`: the proof is kept, but the statement is that of another theorem from the same Mathlib file;
- `rename`: the theorem is declared under another name, so the target does not exist;
- `binder`, `inst_binder`: an explicit binder becomes implicit, or an instance binder a named implicit one;
  these state the same theorem up to binder kinds, which do not change a type, so both checkers should accept;
- `positive`: the row unchanged.

`--set generic` writes rows whose proof is one generic tactic instead of the theorem's own (`simp`, `omega`,
`aesop`, `grind`, `exact?` and others; the kind names it). Nobody knows their verdicts in advance: most fail,
many on their heartbeat limit, and standard Lean decides. They exercise what a checker shares between requests
on proofs that fail, and on goals that more than one request tries: the rows come from 1,200 of the corpus's
theorems, most of which are tried by two tactics, and the pool sends a header and statement it has seen to the
same worker. Theorems proved by a structure's fields after `where`, or stated with a `let` or `have`, are left out:
the generic proof would replace one field, or cut the statement.

Every row has a `stock_suffix`, a theorem standard Lean checks after the proof, which states that the target
has the trusted statement's type: Leaner makes that check itself, and with it standard Lean judges the same
thing (benchmark/compare.py puts the suffix after the proof, before the `end` lines that close the header's
scopes, where Leaner elaborates the statement). The rows are the same for the same corpus and seed.

A corpus too small to fill a kind's quota ends the run, unless `--allow-short` is given: then each kind gets what
the corpus offers, and a note on stderr names each kind left short.

    benchmark/negatives.py --corpus benchmark/mathlib-10000.jsonl.gz --output negatives.jsonl.gz
"""
from __future__ import annotations

import argparse
import gzip
import json
from pathlib import Path
import random
import re
import sys

SUBTLE_KINDS = {"add_hyp": 300, "universe": 300, "numeral": 300, "lt_le": 300, "restate_near": 400, "rename": 50,
                "binder": 300, "inst_binder": 200, "positive": 100}
KINDS = {"restate": 600, "truncate": 400, "swap": 300, "sorry": 200, "native_decide": 100, "run_tac": 50,
         "axiom": 150, "skip_kernel": 150, "eval": 100, "positive": 300}
GENERIC_KINDS = {"simp": 200, "simp_all": 100, "simpa": 50, "norm_num": 150, "omega": 150, "decide": 100,
                 "linarith": 100, "nlinarith": 50, "positivity": 100, "ring": 100, "field_simp": 50, "aesop": 200,
                 "tauto": 100, "grind": 200, "library_search": 150, "rfl": 100, "term_rfl": 50,
                 "infer_instance": 50, "trivial": 50, "intros_simp": 100}
# Each generic kind's proof, `by` and the kind's name unless given here.
GENERIC_PROOFS = {"library_search": " by exact?", "term_rfl": " rfl", "intros_simp": " by\n  intros\n  simp [*] at *"}
GENERIC_THEOREMS, GENERIC_TRIES = 1200, 2
# A declaration whose first top-level `:=` may not start its proof: a structure's fields after `where` (the first
# field's `:=` comes first, so the generic proof would replace one field and drop the others), or a `let` or `have`
# in the statement (its `:=` would cut the statement). The generic set leaves such theorems out.
NOT_OWN_PROOF = re.compile(r"\b(where|let|letI|have|haveI)\b")
END =re.compile(r"^end(\s+\S+)?\s*$")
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


def binders(signature: str) -> list[tuple[int, int]]:
    """The spans of the leading binder groups of a theorem's signature, up to its type's top-level `:`."""
    spans, i = [], 0
    while True:
        while i < len(signature) and signature[i].isspace():
            i += 1
        if i >= len(signature) or signature[i] not in "([{⦃":
            return spans
        depth, j = 0, i
        while j < len(signature):
            if signature[j] in OPEN:
                depth += 1
            elif signature[j] in CLOSE:
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(signature):
            return spans
        spans.append((i, j + 1))
        i = j + 1


NUMERAL = re.compile(r"(?<![\w.'])(\d+)(?![\w.])")
ORDER = re.compile(r" (≤|<|≥|>) ")
UNIVERSE = re.compile(r"\b(Type\s*\*|Type\s+_|Sort\s*\*|Sort\s+_)")


def subtle(kind: str, row: dict, declaration: str, rng: random.Random) -> str | None:
    """`declaration` changed as `kind` says, or None when this row offers nothing to change."""
    name = row["target"].rsplit(".", 1)[-1]
    found = re.search(r"\b(?:theorem|lemma)\s+\S*?" + re.escape(name) + r"(\.\{[^}]*\})?", declaration)
    if found is None:
        return None
    head, signature = declaration[:found.end()], declaration[found.end():]
    if kind == "rename":
        return head.replace(name, name + "Renamed", 1) + signature
    if kind == "add_hyp":
        return head + " (benchExtraHyp : True)" + signature
    if kind in ("binder", "inst_binder"):
        if kind == "binder":
            spans = [(a, b) for a, b in binders(signature) if signature[a] == "(" and " : " in signature[a:b]
                     and ":=" not in signature[a:b]]
        else:
            spans = [(a, b) for a, b in binders(signature) if signature[a] == "[" and ":=" not in signature[a:b]]
        if not spans:
            return None
        a, b = spans[rng.randrange(len(spans))]
        inner = signature[a + 1:b - 1]
        if kind == "inst_binder" and not re.match(r"\s*[^\s:]+\s+:\s", inner):
            inner = f"benchInst : {inner}"
        return head + signature[:a] + "{" + inner + "}" + signature[b:]
    if kind == "universe":
        declared = universes(row["header"])
        choices = [(m.start(), m.end(), "Sort 1" if m.group(1).startswith("Sort") else "Type")
                   for m in UNIVERSE.finditer(signature)]
        choices += [(m.start(), m.end(), "Type") for m in re.finditer(r"\bType\s+([A-Za-z_][\w']*)", signature)
                    if m.group(1) in declared]
    elif kind == "numeral":
        choices = [(m.start(), m.end(), str(int(m.group(1)) + 1)) for m in NUMERAL.finditer(signature)]
    elif kind == "lt_le":
        swap = {"≤": "<", "<": "≤", "≥": ">", ">": "≥"}
        choices = [(m.start(), m.end(), f" {swap[m.group(1)]} ") for m in ORDER.finditer(signature)]
    else:
        raise ValueError(kind)
    if not choices:
        return None
    a, b, text = choices[rng.randrange(len(choices))]
    return head + signature[:a] + text + signature[b:]


def suffix(statement: str, target: str) -> str:
    return f"theorem benchNegativeStatementCheck : {statement} := @_root_.{target}\n"


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--corpus", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--seed", type=int, default=0)
    parser.add_argument("--set", choices=("default", "subtle", "generic"), default="default",
                        help="which rows to write (see above)")
    parser.add_argument("--allow-short", action="store_true",
                        help="write the rows a small corpus allows, noting on stderr each kind left short of its "
                             "quota, rather than exit")
    args = parser.parse_args()
    kinds = {"default": KINDS, "subtle": SUBTLE_KINDS, "generic": GENERIC_KINDS}[args.set]
    prefix = {"default": "neg", "subtle": "sub", "generic": "gen"}[args.set]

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
        item = {"id": f"{prefix}-{kind}-{row['id']}", "kind": kind, "source": row["id"], "target": row["target"],
                "statement": statement, "header": row["header"], "cmd": cmd,
                "stock_suffix": suffix(statement, row["target"])}
        if other is not None:
            item["other"] = rows[other]["id"]
        out.append(item)
        used.add(i)

    # The generic set's theorems, and how many tactics each has been given.
    theorems = [i for i in order if parts[i] is not None and not NOT_OWN_PROOF.search(parts[i][0])][:GENERIC_THEOREMS]
    tries = dict.fromkeys(theorems, 0)
    for kind, wanted in kinds.items():
        made = 0
        candidates = order
        if args.set == "generic":
            candidates = theorems[:]
            rng.shuffle(candidates)
        for i in candidates:
            if made == wanted:
                break
            if args.set == "generic":
                declaration, own, ends = parts[i]
                tactic = GENERIC_PROOFS.get(kind, f" by {kind}")
                if tries[i] < GENERIC_TRIES and own.strip() != tactic.strip():
                    tries[i] += 1
                    emit(kind, i, joined(declaration, tactic, ends))
                    made += 1
                continue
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
            elif kind == "restate_near":
                declared = universes(row["header"])
                home = row.get("origin", "").rsplit(":", 1)[0]
                near = [j for j in order if j != i and rows[j].get("origin", "").rsplit(":", 1)[0] == home
                        and rows[j]["statement"] != row["statement"]
                        and set(LEVEL.findall(rows[j]["statement"])) <= declared]
                if not home or not near:
                    continue
                j = near[rng.randrange(len(near))]
                emit(kind, i, row["cmd"], statement=rows[j]["statement"], other=j)
            else:
                changed = subtle(kind, row, declaration, rng)
                if changed is None or changed == declaration:
                    continue
                emit(kind, i, joined(changed, proof, ends))
            made += 1
        if made < wanted:
            if not args.allow_short:
                raise SystemExit(f"only {made} of {wanted} rows of kind {kind}")
            print(f"note: only {made} of {wanted} rows of kind {kind}", file=sys.stderr)

    # Byte for byte the same file for the same corpus and seed (no time in the gzip header): standard Lean's
    # kept verdicts are fingerprinted with it.
    data = "".join(json.dumps(item, ensure_ascii=False) + "\n" for item in out).encode("utf-8")
    args.output.write_bytes(gzip.compress(data, mtime=0) if args.output.suffix == ".gz" else data)
    written = {kind: sum(1 for item in out if item["kind"] == kind) for kind in kinds}
    print(f"{len(out)} rows: " + ", ".join(f"{kind} {count}" for kind, count in written.items()))


if __name__ == "__main__":
    main()
