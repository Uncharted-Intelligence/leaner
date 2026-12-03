#!/usr/bin/env python3
"""Derive a corpus of Mathlib theorems outside a corpus, for differential checks on rows no one has tuned for.

Each row of `mathlib-10000.jsonl.gz` is a Mathlib theorem with a header that reproduces its scope: the
`variable`s, namespaces, sections and `open`s in force where Mathlib states it. The theorems Mathlib states
next to it, with no command between them that changes the scope, are stated in that same scope. Each such
neighbor that is not in the corpus becomes a row here, as the corpus's own rows are made:

- the header is the corpus row's, with `universe benchmarkLevel…` declared for as many universes as the
  neighbor has;
- `cmd` is the neighbor as Mathlib writes it, with the `… in` commands before it (`omit [DecidableEq l] in`)
  and without its doc comment, attributes and `protected`, renamed `bench_near_N` (also where its proof
  refers to itself), followed by the `end` lines of the corpus row;
- `statement` is the type of the Mathlib declaration (`type_of% @_root_.Name.{levels}`), so a proof is
  accepted only if it proves the theorem Mathlib states;
- `stock_suffix` states that the target has that type: `compare.py` has standard Lean check it after the
  proof, so that standard Lean judges what Leaner judges, as for the rows of `negatives.py`;
- `name`, `origin` and `domain` are the neighbor's, and `near` is the corpus row it was found next to.

Only `theorem`s and `lemma`s whose name is a single component are taken: a dotted name or `_root_` would
leave the scope. How many universes a theorem has comes from Lean itself, with Mathlib imported
(`--lean`, `--mathlib`). The rows are the same for the same corpus, Mathlib and seed:

    benchmark/neighbors.py --corpus benchmark/mathlib-10000.jsonl.gz --mathlib /path/to/mathlib4 \\
        --lean ~/.elan/toolchains/leanprover--lean4---v4.35.0/bin/lean --count 3000 --output near.jsonl.gz
"""
from __future__ import annotations

import argparse
import gzip
import json
import os
from pathlib import Path
import random
import re
import subprocess
import tempfile

END = re.compile(r"^end(\s+\S+)?\s*$")
DECL = ("theorem", "lemma")
MODIFIERS = ("protected", "noncomputable", "nonrec")
# Commands that, followed by `in`, apply to the one command after them (`omit [DecidableEq l] in`).
IN_COMMANDS = ("omit", "include", "open", "set_option", "variable", "attribute", "unseal", "seal")
UNIVERSE_LINE = re.compile(r"^universe\s+(benchmarkLevel\d+(\s+benchmarkLevel\d+)*)\s*$")


def block_depth(line: str, depth: int) -> int:
    """The block-comment nesting after `line`, from `depth` before it (`--` comments and strings aside)."""
    i = 0
    while i < len(line):
        if depth == 0 and line.startswith("--", i):
            return depth
        if depth == 0 and line[i] == '"':
            j = i + 1
            while j < len(line) and line[j] != '"':
                j += 2 if line[j] == "\\" else 1
            i = j + 1
            continue
        if line.startswith("/-", i):
            depth, i = depth + 1, i + 2
        elif depth and line.startswith("-/", i):
            depth, i = depth - 1, i + 2
        else:
            i += 1
    return depth


def only_prefix(body: str) -> bool:
    """Whether `body` is nothing but a doc comment `/-- … -/` or an attribute list `@[…]`, which belongs to
    the command after it. A command that begins with one and ends in `-/` or `]` is more than that."""
    if body.startswith("/--"):
        depth, i = 0, 0
        while i < len(body):
            if body.startswith("/-", i):
                depth, i = depth + 1, i + 2
            elif body.startswith("-/", i):
                depth, i = depth - 1, i + 2
                if depth == 0:
                    return i == len(body)
            else:
                i += 1
        return False
    if body.startswith("@["):
        depth = 0
        for i in range(1, len(body)):
            depth += body[i] == "["
            depth -= body[i] == "]"
            if depth == 0:
                return i == len(body) - 1
    return False


def in_prefix(body: str) -> bool:
    """Whether `body` is a command such as `omit [DecidableEq l] in`, which applies to the command after it."""
    words = body.split()
    return len(words) > 1 and words[0] in IN_COMMANDS and words[-1] == "in"


def split_in_prefix(text: str) -> tuple[str, str]:
    """`text` without the `… in` commands it begins with, and those commands, one per line."""
    prefix, rest = [], text.lstrip()
    while True:
        first, _, after = rest.partition("\n")
        if not in_prefix(first):
            return rest, "".join(line.strip() + "\n" for line in prefix)
        prefix.append(first)
        rest = after.lstrip()


def chunks(text: str) -> list[tuple[int, int]]:
    """The top-level commands of a Lean file, as line spans: each starts at a line that begins in column 0
    outside a comment; a doc comment, an attribute line or a `… in` command is joined to the command it
    precedes."""
    lines = text.split("\n")
    starts, depth = [], 0
    for i, line in enumerate(lines):
        if depth == 0 and line and not line[0].isspace() and not line.startswith("--"):
            starts.append(i)
        depth = block_depth(line, depth)
    spans = [(a, b) for a, b in zip(starts, starts[1:] + [len(lines)])]
    merged: list[tuple[int, int]] = []
    pending: int | None = None
    for a, b in spans:
        body = "\n".join(lines[a:b]).strip()
        lead = pending if pending is not None else a
        if only_prefix(body) or in_prefix(body):
            pending = lead
            continue
        merged.append((lead, b))
        pending = None
    return merged


def strip_prefix(text: str) -> tuple[str, str]:
    """`text` without its doc comment, attributes and modifiers, and the first word left."""
    rest = text.lstrip()
    while True:
        if rest.startswith("/--"):
            end = rest.find("-/")
            rest = rest[end + 2:].lstrip() if end >= 0 else ""
        elif rest.startswith("@["):
            depth, i = 0, 1
            while i < len(rest):
                depth += rest[i] == "["
                depth -= rest[i] == "]"
                i += 1
                if depth == 0:
                    break
            rest = rest[i:].lstrip()
        else:
            word = rest.split(None, 1)[0] if rest.split() else ""
            if word in MODIFIERS:
                rest = rest[len(word):].lstrip()
                continue
            return rest, word


def declared(lines: list[str], span: tuple[int, int]) -> tuple[str, str, str, str, str]:
    """What a command is ("decl" for a theorem or lemma, "private" for a private one, "comment", or its
    first word), and for a declaration its name, keyword, the text after its name and the `… in` commands
    before it."""
    text = "\n".join(lines[span[0]:span[1]])
    stripped = text.lstrip()
    if stripped.startswith("/-") and not stripped.startswith("/--"):
        return "comment", "", "", "", ""
    text, ins = split_in_prefix(text)
    body, word = strip_prefix(text)
    if word == "private":
        return "private", "", "", "", ""
    parts = body.split(None, 2)
    if word not in DECL or len(parts) < 3:
        return word, "", "", "", ""
    return "decl", parts[1], word, parts[2], ins


def ends_of(cmd: str) -> str:
    lines = cmd.rstrip("\n").split("\n")
    k = len(lines)
    while k > 0 and END.match(lines[k - 1]):
        k -= 1
    return "\n".join(lines[k:])


def levels_of(names: list[str], lean: Path, mathlib: Path) -> dict[str, int]:
    """How many universe parameters each name has in Mathlib, -1 when it is no theorem there."""
    roots = [mathlib / ".lake/build/lib/lean"] + sorted((mathlib / ".lake/packages").glob("*/.lake/build/lib/lean"))
    env = {**{k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")},
           "LEAN_PATH": os.pathsep.join(map(str, roots))}
    with tempfile.TemporaryDirectory(prefix="leaner-neighbors-") as scratch:
        listed, found = Path(scratch, "names.txt"), Path(scratch, "levels.tsv")
        listed.write_text("\n".join(names) + "\n", encoding="utf-8")
        script = Path(scratch, "Levels.lean")
        script.write_text(
            "import Mathlib\nopen Lean in\n#eval show CoreM Unit from do\n"
            "  let env ← getEnv\n"
            "  let mut out := \"\"\n"
            f"  for line in (← IO.FS.lines {json.dumps(str(listed))}) do\n"
            "    let n : Int := match env.find? line.toName with\n"
            "      | some (.thmInfo v) => v.levelParams.length\n"
            "      | _ => -1\n"
            "    out := out ++ s!\"{line}\\t{n}\\n\"\n"
            f"  IO.FS.writeFile {json.dumps(str(found))} out\n", encoding="utf-8")
        subprocess.run([str(lean), str(script)], env=env, check=True)
        counts = {}
        for line in found.read_text(encoding="utf-8").splitlines():
            name, _, count = line.rpartition("\t")
            counts[name] = int(count)
    return counts


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--corpus", type=Path, required=True)
    parser.add_argument("--mathlib", type=Path, required=True)
    parser.add_argument("--lean", type=Path, required=True, help="standard Lean 4.35.0's lean")
    parser.add_argument("--count", type=int, default=3000)
    parser.add_argument("--seed", type=int, default=0)
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()

    with gzip.open(args.corpus, "rt", encoding="utf-8") as stream:
        rows = [json.loads(line) for line in stream if line.strip()]
    taken = {row["name"] for row in rows}
    sources: dict[str, tuple[list[str], list[tuple[int, int]]]] = {}
    candidates: dict[tuple[str, int], dict] = {}
    for row in sorted(rows, key=lambda r: r["id"]):
        namespace, _, _ = row["target"].rpartition(".")
        short = row["name"].rsplit(".", 1)[-1]
        if (not row["statement"].startswith("type_of% @_root_.") or "«" in row["name"]
                or row["name"] != (f"{namespace}.{short}" if namespace else short)):
            continue
        path, _, line = row["origin"].rpartition(":")
        if path not in sources:
            source = args.mathlib / path
            if not source.is_file():
                continue
            text = source.read_text(encoding="utf-8")
            sources[path] = (text.split("\n"), chunks(text))
        lines, spans = sources[path]
        # The row's own command: the declaration of its name nearest the line the corpus gives.
        named = [k for k, span in enumerate(spans) if declared(lines, span)[1] == short]
        if not named:
            continue
        k0 = min(named, key=lambda k: abs(spans[k][0] + 1 - int(line)))
        prefix = f"{namespace}." if namespace else ""
        for step in (-1, 1):
            k = k0 + step
            while 0 <= k < len(spans):
                what, name, keyword, rest, ins = declared(lines, spans[k])
                k += step
                if what in ("comment", "private"):
                    continue
                if what != "decl":
                    break
                full = prefix + name
                if ("." not in name and "«" not in name and name != "_root_" and full not in taken
                        and (path, spans[k - step][0]) not in candidates):
                    candidates[(path, spans[k - step][0])] = {
                        "full": full, "short": name, "keyword": keyword, "rest": rest.rstrip(), "ins": ins,
                        "near": row, "origin": f"{path}:{spans[k - step][0] + 1}"}

    found = levels_of(sorted({c["full"] for c in candidates.values()}), args.lean, args.mathlib)
    usable = [c for key, c in sorted(candidates.items()) if found.get(c["full"], -1) >= 0]
    rng = random.Random(args.seed)
    rng.shuffle(usable)
    out = []
    for n, c in enumerate(sorted(usable[:args.count], key=lambda c: c["origin"])):
        near, levels = c["near"], found[c["full"]]
        new = f"bench_near_{n}"
        rest = re.sub(r"(?<![\w.'])" + re.escape(c["short"]) + r"(?![\w'])", new, c["rest"])
        ends = ends_of(near["cmd"])
        cmd = f"{c['ins']}{c['keyword']} {new} {rest}" + (f"\n{ends}" if ends else "")
        names = [f"benchmarkLevel{i}" for i in range(levels)]
        header_lines = near["header"].split("\n")
        universes = UNIVERSE_LINE.match(header_lines[0])
        have = universes.group(1).split() if universes else []
        wanted = sorted(set(have) | set(names), key=lambda s: int(s[len("benchmarkLevel"):]))
        body = header_lines[1:] if universes else header_lines
        header = "\n".join(([f"universe {' '.join(wanted)}"] if wanted else []) + body)
        statement = f"type_of% @_root_.{c['full']}" + (f".{{{', '.join(names)}}}" if names else "")
        namespace = near["target"].rpartition(".")[0]
        target = f"{namespace}.{new}" if namespace else new
        out.append({"id": f"near_{n}", "target": target, "cmd": cmd, "statement": statement, "header": header,
                    "name": c["full"], "origin": c["origin"], "domain": near.get("domain", ""), "near": near["id"],
                    "stock_suffix": f"theorem benchNearStatementCheck : {statement} := @_root_.{target}\n"})
    data = "".join(json.dumps(item, ensure_ascii=False) + "\n" for item in out).encode("utf-8")
    args.output.write_bytes(gzip.compress(data, mtime=0) if args.output.suffix == ".gz" else data)
    print(f"{len(candidates)} neighbors, {len(usable)} theorems in Mathlib, {len(out)} rows written")


if __name__ == "__main__":
    main()
