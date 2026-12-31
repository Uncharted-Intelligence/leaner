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


    def test_says_reads_the_suggestion_it_checks_as_in_lean(self):
        """Mathlib's `says` reads the suggestion of the tactic it runs from the info trees, which a checked run does not
        keep: it refused every proof whose suggestion it checks, with `says.verify`, with `CI` set as CI services set
        it, or with no tactic after it, where `lean` accepts them (B916). Two rows of the 10,000 Mathlib proofs were
        refused with `CI` set. The error of the tactic it runs, which it drops, stops nothing (B915). A candidate that
        names `says` has info trees from its first command, as each command has them in `lean`, so code of its own that
        turns them off around `says` leaves it no suggestion, as in `lean`, which refuses the proof (B924)."""
        add_zero = "theorem t (a : Nat) : a + 0 = a := by\n  simp? says simp only [{}]"
        rows = [dict(id="verified", target="t", statement="∀ (a : Nat), a + 0 = a",
                     cmd="set_option says.verify true in\n" + add_zero.format("add_zero")),
                dict(id="in CI", target="t", statement="∀ (a : Nat), a + 0 = a", cmd=add_zero.format("add_zero")),
                dict(id="no tactic after it", target="t", statement="1 + 1 = 2",
                     cmd="theorem t : 1 + 1 = 2 := by\n  simp? [unknownName] says"),
                dict(id="not the suggestion", target="t", statement="∀ (a : Nat), a + 0 = a",
                     cmd="set_option says.verify true in\n" + add_zero.format("Nat.add_zero")),
                dict(id="turned off", target="t", statement="1 + 1 = 2",
                     cmd='open Lean Elab Tactic in\nelab "noinfo " t:tactic : tactic => '
                         'withEnableInfoTree false (evalTactic t)\n\ntheorem t : 1 + 1 = 2 := by\n  noinfo (simp? says)')]
        for flags in ([], ["--stop-at-first-error"]):
            for ci in (False, True):
                env = {k: v for k, v in os.environ.items() if k != "CI"} | ({"CI": "true"} if ci else {})
                with self.subTest(flags=flags, ci=ci):
                    run = subprocess.run([LEAN, "-j1", "--turbo", "--worker", "--imports", "Mathlib", *flags],
                                         input="".join(json.dumps(row) + "\n" for row in rows),
                                         capture_output=True, text=True, env=env, timeout=600)
                    self.assertEqual(run.returncode, 0, run.stderr[-2000:])
                    verdicts = {v["id"]: v for v in map(json.loads, run.stdout.splitlines()[1:])}
                    for name in ("verified", "in CI", "no tactic after it"):
                        self.assertTrue(verdicts[name]["ok"], verdicts[name])
                    wrong = verdicts["not the suggestion"]
                    self.assertFalse(wrong["ok"], wrong)
                    self.assertIn("but was expecting it to produce `simp only [Nat.add_zero]`", wrong["errors"][0])
                    off = verdicts["turned off"]
                    self.assertFalse(off["ok"], off)
                    self.assertIn("did not produce a 'Try this:' suggestion", off["errors"][0])

    def test_code_that_reads_the_trees_through_withResetServerInfo_finds_them_as_in_lean(self):
        """Mathlib's `withResetServerInfo` runs a tactic and returns the info trees it made, which a checked run keeps
        only for a text that names what reads them, and its name held none of those names: a tactic of the text's own
        that decided from those trees found none where `lean` finds some, and the pool refused a proof that `lean`
        accepts and accepted one that it refuses, with `--jobs 1` and with `--mt-workers` (B975). A text that names
        `ServerInfo` now has them. Stock v4.35.0 accepts the `needs trees` proof and refuses the `needs none` one
        ("trees")."""
        check = ('open Lean Elab Tactic in\nelab "check_trees " t:tactic : tactic => do\n'
                 '  let r ← Mathlib.Tactic.withResetServerInfo (evalTactic t)\n  if {} then throwError "{}"\n\n'
                 'theorem t : True := by check_trees trivial\n')
        rows = [dict(id="needs trees", target="t", statement="True", cmd=check.format("r.trees.isEmpty", "no trees")),
                dict(id="needs none", target="t", statement="True", cmd=check.format("!r.trees.isEmpty", "trees"))]
        for flags in ([], ["--mt-workers"]):
            with self.subTest(flags=flags), tempfile.TemporaryDirectory(prefix="leaner-b975-") as scratch:
                run = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Mathlib", "--mode", "pool", "--jobs", "1",
                                      "--scratch", scratch, *flags],
                                     input="".join(json.dumps(row) + "\n" for row in rows),
                                     capture_output=True, text=True, timeout=600)
                self.assertEqual(run.returncode, 0, run.stderr[-2000:])
                verdicts = {v["id"]: v for v in map(json.loads, run.stdout.splitlines())}
                self.assertTrue(verdicts["needs trees"]["ok"], verdicts["needs trees"])
                self.assertFalse(verdicts["needs none"]["ok"], verdicts["needs none"])
                self.assertIn("trees", str(verdicts["needs none"]["errors"]))

    def test_hint_suggests_what_its_tactics_suggest_as_in_lean(self):
        """Mathlib's `hint` reports, for each tactic it runs, the suggestion that tactic left in the info trees, or,
        where it finds none, the tactic itself: in a checked run, which keeps none, its message named `suggest_rfl` where
        `lean`'s names `rfl`, and `#guard_msgs`, given `lean`'s message, refused the proof that `lean` accepts (B926),
        and accepted the one given its own message, which `lean` refuses. A candidate that names `hint` has them, also
        where a scan of its tokens found none, as in a theorem named `«t--»`, which it read as a comment (B931). Stock
        v4.35.0 accepts the first text and refuses the two others."""
        elab = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n'
                '  evalTactic (← `(tactic| rfl))\n\nregister_hint 1000000 suggest_rfl\n\n')
        message = '/--\ninfo: Try these:\n  [apply] \U0001F389\uFE0F {}\n-/\n#guard_msgs in\n'
        rows = [dict(id="hint", target="t", statement="2 + 2 = 4",
                     cmd=elab + message.format("rfl") + "theorem t : 2 + 2 = 4 := by\n  hint"),
                dict(id="its own message", target="t", statement="2 + 2 = 4",
                     cmd=elab + message.format("suggest_rfl") + "theorem t : 2 + 2 = 4 := by\n  hint"),
                dict(id="hidden", target="t", statement="2 + 2 = 4",
                     cmd=elab + message.format("suggest_rfl") + "theorem «t--» : 2 + 2 = 4 := by hint\n\n"
                     "theorem t : 2 + 2 = 4 := «t--»")]
        for flags in ([], ["--stop-at-first-error"]):
            with self.subTest(flags=flags):
                run = subprocess.run([LEAN, "-j1", "--turbo", "--worker", "--imports", "Mathlib", *flags],
                                     input="".join(json.dumps(row) + "\n" for row in rows),
                                     capture_output=True, text=True, timeout=600)
                self.assertEqual(run.returncode, 0, run.stderr[-2000:])
                verdicts = {v["id"]: v for v in map(json.loads, run.stdout.splitlines()[1:])}
                self.assertTrue(verdicts["hint"]["ok"], verdicts["hint"])
                for name in ("its own message", "hidden"):
                    self.assertFalse(verdicts[name]["ok"], verdicts[name])
                    self.assertIn("Docstring on `#guard_msgs` does not match", verdicts[name]["errors"][0], verdicts[name])


if __name__ == "__main__":
    unittest.main()
