#!/usr/bin/env python3
"""Tests of the benchmark's corpus tools that run no `lean`: benchmark/negatives.py."""
from __future__ import annotations

import collections
import gzip
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest


ROOT = Path(__file__).resolve().parents[1]
NEGATIVES = ROOT / "benchmark" / "negatives.py"
CORPUS = ROOT / "benchmark" / "mathlib-10000.jsonl.gz"


def row(i: int, domain: str) -> dict:
    return {"id": f"row{i}", "domain": domain, "origin": f"Mathlib/Fixture{i % 2}.lean:{i}", "header": "",
            "target": f"fixture{i}", "statement": f"{i} + 0 = {i}",
            "cmd": f"theorem fixture{i} : {i} + 0 = {i} := by\n  simp\n  done\n  done"}


class Negatives(unittest.TestCase):
    def run_negatives(self, corpus: Path, output: Path, *extra: str) -> subprocess.CompletedProcess:
        return subprocess.run([sys.executable, str(NEGATIVES), "--corpus", str(corpus), "--output", str(output),
                               "--seed", "1", *extra], capture_output=True, text=True, timeout=300)

    def test_a_corpus_too_small_for_a_quota_ends_the_run_unless_short_kinds_are_allowed(self):
        # benchmark/negatives.py exited whenever a corpus could not fill a kind's quota, which every sample of a
        # few thousand neighbor rows does, so each such corpus needed a copy of the script (B301). With
        # `--allow-short` it writes what the corpus offers and names each kind left short.
        with tempfile.TemporaryDirectory(prefix="leaner-negatives-") as directory:
            corpus = Path(directory) / "corpus.jsonl"
            corpus.write_text("".join(json.dumps(row(i, "ab"[i % 2])) + "\n" for i in range(12)), encoding="utf-8")
            for kinds in ((), ("--set", "subtle"), ("--set", "generic")):
                with self.subTest(kinds or "default"):
                    output = Path(directory) / f"out-{kinds[-1] if kinds else 'default'}.jsonl"
                    plain = self.run_negatives(corpus, output, *kinds)
                    self.assertNotEqual(plain.returncode, 0, plain)
                    self.assertIn("rows of kind", plain.stderr, plain)
                    self.assertFalse(output.exists(), "a run that ends early writes no rows")
                    allowed = self.run_negatives(corpus, output, *kinds, "--allow-short")
                    self.assertEqual(allowed.returncode, 0, allowed)
                    rows = [json.loads(line) for line in output.read_text(encoding="utf-8").splitlines()]
                    self.assertTrue(rows, allowed)
                    notes = [line for line in allowed.stderr.splitlines() if line.startswith("note: only ")]
                    self.assertTrue(notes, allowed)
                    # The summary counts the rows written, not the quotas.
                    summary = allowed.stdout.strip().splitlines()[-1]
                    total, _, counts = summary.partition(" rows: ")
                    self.assertEqual(int(total), len(rows), summary)
                    for item in counts.split(", "):
                        kind, count = item.rsplit(" ", 1)
                        self.assertEqual(int(count), sum(1 for r in rows if r["kind"] == kind), summary)
                    again = Path(directory) / f"again-{kinds[-1] if kinds else 'default'}.jsonl"
                    self.assertEqual(self.run_negatives(corpus, again, *kinds, "--allow-short").returncode, 0)
                    self.assertEqual(again.read_bytes(), output.read_bytes(), "the same corpus and seed")

    def test_short_kinds_allowed_change_no_row_of_a_corpus_that_fills_every_quota(self):
        # Standard Lean's verdicts on the negative rows are kept, fingerprinted with the file: the option must not
        # change a byte of what the corpus's own sets are.
        with tempfile.TemporaryDirectory(prefix="leaner-negatives-") as directory:
            plain, allowed = Path(directory) / "plain.jsonl.gz", Path(directory) / "allowed.jsonl.gz"
            first = self.run_negatives(CORPUS, plain)
            second = self.run_negatives(CORPUS, allowed, "--allow-short")
            self.assertEqual((first.returncode, second.returncode), (0, 0), (first, second))
            self.assertEqual(second.stderr, "", second)
            self.assertEqual(first.stdout, second.stdout)
            self.assertEqual(plain.read_bytes(), allowed.read_bytes())
            with gzip.open(plain, "rt", encoding="utf-8") as stream:
                self.assertEqual(sum(1 for _ in stream), 2350)

    def test_the_generic_set_changes_only_the_proof_and_tries_a_theorem_at_most_twice(self):
        # `--set generic` (B377) gives a theorem's proof to a generic tactic: the row keeps the theorem's own
        # declaration, header, statement and target, so that standard Lean and Leaner judge only the tactic.
        sys.path.insert(0, str(NEGATIVES.parent))
        import negatives
        with tempfile.TemporaryDirectory(prefix="leaner-negatives-") as directory:
            output = Path(directory) / "generic.jsonl.gz"
            done = self.run_negatives(CORPUS, output, "--set", "generic")
            self.assertEqual(done.returncode, 0, done)
            with gzip.open(output, "rt", encoding="utf-8") as stream:
                rows = [json.loads(line) for line in stream]
        with gzip.open(CORPUS, "rt", encoding="utf-8") as stream:
            source = {item["id"]: item for item in map(json.loads, stream)}
        self.assertEqual(len(rows), sum(negatives.GENERIC_KINDS.values()))
        self.assertEqual(len({item["id"] for item in rows}), len(rows))
        tries = collections.Counter(item["source"] for item in rows)
        self.assertLessEqual(max(tries.values()), negatives.GENERIC_TRIES)
        self.assertLessEqual(len(tries), negatives.GENERIC_THEOREMS)
        for item in rows:
            own = source[item["source"]]
            declaration, proof, ends = negatives.split(own["cmd"])
            # A proof by a structure's fields would lose all but the first (B378).
            self.assertIsNone(negatives.NOT_OWN_PROOF.search(declaration), item["id"])
            tactic = negatives.GENERIC_PROOFS.get(item["kind"], f" by {item['kind']}")
            self.assertNotEqual(proof.strip(), tactic.strip(), item["id"])
            self.assertEqual(item["cmd"], negatives.joined(declaration, tactic, ends), item["id"])
            self.assertEqual([item[k] for k in ("header", "statement", "target")],
                             [own[k] for k in ("header", "statement", "target")], item["id"])


if __name__ == "__main__":
    unittest.main()
