#!/usr/bin/env python3
"""Compare proof-term and command APIs using an already matching Mathlib LEAN_PATH."""
import json
import os
from pathlib import Path
import unittest

from resident import ENV, Resident

if not os.environ.get("LEAN_PATH"):
    raise SystemExit("set LEAN_PATH to the existing Lean 4.35 Mathlib cache")
ENV["LEAN_PATH"] = os.environ["LEAN_PATH"]


class MathlibProofTerms(unittest.TestCase):
    def test_parity(self):
        server = Resident("--imports", "Mathlib")
        self.addCleanup(server.close)
        for line in (Path(__file__).parent / "proof-terms-mathlib.jsonl").read_text().splitlines():
            row = json.loads(line)
            with self.subTest(id=row["id"]):
                prep = server.send(dict(id="prepare", op="prepare", target=row["target"], statement=row["statement"]))
                self.assertTrue(prep["ok"], prep)
                proof = server.send(dict(id=row["id"], op="check-proof", handle=prep["handle"], proof=row["proof"]))
                command = server.send(dict(id=row["id"], op="check-prepared", handle=prep["handle"], cmd=row["cmd"]))
                self.assertEqual(proof["ok"], row["ok"], proof)
                for field in ("ok", "axioms", "bad_axioms"):
                    self.assertEqual(proof[field], command[field], (proof, command))
                if row["ok"]:
                    self.assertEqual(set(proof["decls"]), set(command["decls"]))


if __name__ == "__main__":
    unittest.main()
