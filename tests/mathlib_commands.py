#!/usr/bin/env python3
"""Commands compiled into Mathlib run in the worker: they call the compiler's functions with the signatures
Mathlib was built against, which a change in the compiler can silently break (see scripts/check-ir-abi.py)."""
import importlib.util
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else "lean"
PROOF = "theorem t : True := trivial"
COMMANDS = {
    "explode": "#explode Nat.add_zero",
    "check": "example (n : Nat) : n = n := by\n  #check n\n  rfl",
    "variable": "variable? [Nontrivial Nat]",
    "conv": "#conv rfl => 1 + 1",
    "push": "#push Not => ¬ (1 = 1 ∧ 2 = 2)",
    "zify": "example (a b : Nat) (h : a ≤ b) : (a : Int) ≤ b := by\n  zify at h\n  exact h",
    "nlinarith": "example (a b : Int) (h : 0 ≤ a) (k : 0 ≤ b) : 0 ≤ a * b := by\n  nlinarith\n"
                 "example (a b : Int) (h : 0 ≤ a) (k : 0 ≤ b) : 0 ≤ b * a := by\n  nlinarith",
}


class MathlibCommands(unittest.TestCase):
    def test_every_compiler_declaration_mathlibs_code_calls_is_there(self):
        """Every declaration of Init, Std, Lean and Lake that the IR of Mathlib and what it imports calls is in this
        build's IR, with a signature the calls fit (`scripts/check-ir-abi.py --uses`): a build that lacked
        `Lean.Core.instantiateTypeLevelParams._redArg`, which is no constant, ended every Mathlib worker (B365)."""
        spec = importlib.util.spec_from_file_location("check_ir_abi", Path(__file__).resolve().parents[1] / "scripts"
                                                      / "check-ir-abi.py")
        abi = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(abi)
        with tempfile.TemporaryDirectory() as scratch:
            source = Path(scratch) / "uses.lean"
            source.write_text(abi.USES.replace("import Lean\n", "import Lean\nimport Mathlib\n", 1))
            uses = abi.dump(LEAN, source, Path(scratch) / "uses.txt", os.environ["LEAN_PATH"])
        self.assertGreater(len(uses), 1000)
        self.assertTrue("use Lean.Core.instantiateTypeLevelParams._redArg" in uses, f"{len(uses)} declarations dumped")
        self.assertEqual({k: v for k, v in uses.items() if "missing" in v or "BAD ARITY" in v}, {})

    def test_commands_keep_the_worker_alive(self):
        rows = [dict(id=name, target="t", statement="True", cmd=f"{cmd}\n{PROOF}") for name, cmd in COMMANDS.items()]
        rows *= 2
        run = subprocess.run([LEAN, "-j1", "--turbo", "--worker", "--imports", "Mathlib"],
                             input="".join(json.dumps(row) + "\n" for row in rows),
                             capture_output=True, text=True, env=os.environ, timeout=600)
        self.assertEqual(run.returncode, 0, run.stderr[-2000:])
        answers = [json.loads(line) for line in run.stdout.splitlines()][1:]
        self.assertEqual(len(answers), len(rows), run.stderr[-2000:])
        for row, answer in zip(rows, answers):
            self.assertTrue(answer["ok"], (row["id"], answer["errors"]))

    def test_lemma_stops_at_its_first_error(self):
        """Mathlib's `lemma` is a declaration, as `theorem` is: elaboration ends at the error in its first bullet."""
        rows = [dict(id="rejected", target="t", statement="True ∧ True",
                     cmd="lemma t : True ∧ True := by\n  constructor\n  · exact unknownOne\n  · exact unknownTwo"),
                dict(id="accepted", target="t", statement="True ∧ True",
                     cmd="lemma t : True ∧ True := by\n  constructor\n  · trivial\n  · trivial")]
        counts = {}
        for flags in ([], ["--stop-at-first-error"]):
            run = subprocess.run([LEAN, "-j1", "--turbo", "--worker", "--imports", "Mathlib", *flags],
                                 input="".join(json.dumps(row) + "\n" for row in rows),
                                 capture_output=True, text=True, env=os.environ, timeout=600)
            self.assertEqual(run.returncode, 0, run.stderr[-2000:])
            rejected, accepted = [json.loads(line) for line in run.stdout.splitlines()][1:]
            self.assertFalse(rejected["ok"], rejected)
            self.assertTrue(accepted["ok"], accepted)
            counts[bool(flags)] = len(rejected["errors"])
        self.assertEqual(counts, {False: 2, True: 1})


if __name__ == "__main__":
    unittest.main()
