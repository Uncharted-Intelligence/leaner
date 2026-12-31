#!/usr/bin/env python3
"""Candidate snapshot controls skip construction while preserving checker semantics."""
import json
from contextlib import contextmanager
from pathlib import Path
import subprocess
import tempfile
import unittest

from resident import LEAN, Resident, request


class CandidateSnapshotTests(unittest.TestCase):
    @contextmanager
    def server(self, count):
        server = Resident("--candidate-snapshots", str(count))
        try:
            yield server
        finally:
            server.close()

    def test_reused_section_context_keeps_fresh_variables_with_its_state(self):
        with tempfile.TemporaryDirectory(prefix="turbo-section-context-") as directory:
            for count in (0, 4):
                path = Path(directory) / f"elaborations-{count}"
                path.write_text("1")
                literal = json.dumps(str(path))
                header = f"""open Lean Elab Term Meta
elab "changing_section_type" : term => do
  let n := (← IO.FS.readFile {literal}).toNat!
  IO.FS.writeFile {literal} (toString (n + 1))
  for _ in [:n] do
    discard <| mkFreshExprMVar (mkConst ``Nat)
  return mkSort 1
variable (α : changing_section_type) (x : α)
"""
                statement = "∀ (α : Type) (x : α), x = x"
                with self.server(count) as server:
                    previous_elaborations = None
                    for body, expected in (("rfl", True), ("rfl", True),
                                           ("exact True.intro", False), ("rfl", True)):
                        result = server.send(request(f"theorem t : x = x := by {body}",
                                                     statement, header=header))
                        self.assertEqual(result["ok"], expected, (count, body, result))
                        if expected:
                            self.assertFalse(result["used_sorry"], result)
                            self.assertEqual(result["bad_axioms"], [], result)
                        elaborations = int(path.read_text())
                        if previous_elaborations is not None:
                            if count:
                                self.assertEqual(elaborations, previous_elaborations)
                            else:
                                self.assertGreater(elaborations, previous_elaborations)
                        previous_elaborations = elaborations
                    # The same trusted statement with a changed declaration header must rebuild
                    # its section context instead of restoring the earlier header's state.
                    result = server.send(request("theorem t (y : α) : y = y := by rfl",
                                                 statement, header=header))
                    self.assertTrue(result["ok"], result)
                    self.assertGreater(int(path.read_text()), previous_elaborations)

    def test_zero_omits_command_snapshot_bundle(self):
        header = """open Lean Elab Command
syntax (name := assertSnapshot) "require_no_snapshot" : command
@[command_elab assertSnapshot, incremental]
def elabAssertSnapshot : CommandElab := fun _ => do
  if (← read).snap?.isSome then
    throwError "unexpected command snapshot bundle"
"""
        command = "require_no_snapshot\ntheorem t : True := by trivial"
        for count in (0, 4):
            with self.server(count) as server:
                result = server.send(request(command, header=header))
                self.assertEqual(result["ok"], count == 0, result)
                prepared = server.send(dict(id="p", op="prepare", target="t", statement="True", header=header))
                self.assertTrue(prepared["ok"], prepared)
                result = server.send(dict(id="c", op="check-prepared", handle=prepared["handle"], cmd=command))
                self.assertEqual(result["ok"], count == 0, result)
                if count:
                    self.assertIn("unexpected command snapshot bundle", str(result["errors"]))

    def test_zero_does_not_reuse_candidate_body(self):
        with tempfile.TemporaryDirectory(prefix="turbo-candidate-snapshots-") as directory:
            for count, expected in ((0, "xx"), (1, "x"), (4, "x")):
                with self.subTest(count=count):
                    path = Path(directory) / f"observed-{count}"
                    path.write_text("")
                    literal = json.dumps(str(path))
                    command = f"""theorem t : True := by
  run_tac do
    let text ← IO.FS.readFile {literal}
    IO.FS.writeFile {literal} (text ++ "x")
  trivial"""
                    with self.server(count) as server:
                        for i in range(2):
                            result = server.send({**request(command), "id": str(i)})
                            self.assertTrue(result["ok"], result)
                    self.assertEqual(path.read_text(), expected)

    def test_an_alternative_is_reused_only_after_the_same_case_split(self):
        # `cases` elaborates its target afresh, then restores the states the earlier candidate reached in
        # the alternatives that did not change. A shared instance answer let the later candidate's
        # elaboration of `Decidable.em (a ≤ b)` draw fewer fresh names than the earlier one's search, so
        # its goals for the alternatives had other names than the restored states expected: a correct
        # proof was rejected ("The metavariable below has already been assigned").
        statement = "∀ a b : Nat, a ≤ b ∨ ¬ a ≤ b"
        proof = ("theorem t (a b : Nat) : a ≤ b ∨ ¬ a ≤ b := by\n  cases Decidable.em (a ≤ b) with\n"
                 "  | inl h => exact Or.inl h\n  | inr h =>\n    exact Or.inr h")
        commands = [proof, proof + "\n    skip", proof.replace("exact Or.inr h", "exact Or.inl h"), proof + "\n    done"]
        for count in (0, 4):
            with self.server(count) as server:
                got = [server.send(request(command, statement))["ok"] for command in commands]
                self.assertEqual(got, [True, True, False, True], count)
        rows = [{**request(command, statement), "id": str(i)} for i, command in enumerate(commands)]
        proc = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--stream", "--imports", "Lean", "--jobs", "1"],
                              input="".join(json.dumps(row) + "\n" for row in rows), capture_output=True, text=True,
                              timeout=300)
        got = {verdict["id"]: verdict["ok"] for verdict in map(json.loads, proc.stdout.splitlines())}
        self.assertEqual(got, {"0": True, "1": True, "2": False, "3": True}, proc.stdout)

    def test_an_unchanged_alternative_is_reused_after_the_same_split(self):
        # The guard against another split must not cost the reuse it protects: a split on a hypothesis is
        # the same in every candidate, and one on `Decidable.em p` is the same from the second candidate
        # on, once the instance problem is answered from the shared cache in each. A checker whose shared
        # results took its main thread's stack for used up searched in each instead (B816): one run here.
        with tempfile.TemporaryDirectory(prefix="turbo-alternative-reuse-") as directory:
            for split, runs in (("cases h with", 1), ("cases Decidable.em p with", 2)):
                path = Path(directory) / "runs"
                path.write_text("")
                literal = json.dumps(str(path))

                def command(last):
                    return (f"theorem t (p q : Prop) [Decidable p] (h : p ∨ ¬ p) (hq : q) : q := by\n  {split}\n"
                            f"  | inl h =>\n    run_tac do\n      let text ← IO.FS.readFile {literal}\n"
                            f"      IO.FS.writeFile {literal} (text ++ \"x\")\n    exact hq\n  | inr h =>\n    {last}")
                statement = "∀ (p q : Prop) [Decidable p], (p ∨ ¬ p) → q → q"
                with self.server(4) as server:
                    for last in ("exact hq", "exact hq\n    skip", "skip\n    exact hq"):
                        result = server.send(request(command(last), statement))
                        self.assertTrue(result["ok"], (split, last, result))
                self.assertEqual(len(path.read_text()), runs, split)

    def test_verdicts_and_diagnostics_match(self):
        prefix = "theorem t (n : Nat) : n + 0 = n := by\n  have h : n + 0 = n := by rfl\n  "
        statement = "∀ n : Nat, n + 0 = n"
        cases = [
            ("theorem t : True := by trivial", "True", True),
            (prefix + "exact h", statement, True),
            (prefix + "exact True.intro", statement, False),
            (prefix + "exact h", statement, True),
            ("theorem t : True := by trivial", "False", False),
            ("theorem t : False := by trivial", "False", False),
            ("theorem t : True := by\n  exact", "True", False),
            ("theorem t : True := by\n  trace \"candidate warning\"\n  trivial", "True", True),
            ("theorem t : True := by sorry", "True", True),
            ("def hidden : Nat := 7\ntheorem t : True := by trivial", "True", True),
            ("theorem t : True := by have := hidden; trivial", "True", False),
            ("theorem t : True := by trivial", "True", True),
        ]
        modes = []
        for count in (0, 4):
            with self.server(count) as server:
                modes.append([server.send(request(command, statement)) for command, statement, _ in cases])
        for i, (command, statement, expected) in enumerate(cases):
            with self.subTest(command=command, statement=statement):
                results = [mode[i] for mode in modes]
                for result in results:
                    self.assertEqual(result["ok"], expected, result)
                for field in ("ok", "status", "errors", "warnings", "axioms", "bad_axioms", "decls", "used_sorry"):
                    self.assertEqual(results[0][field], results[1][field], (field, results))


if __name__ == "__main__":
    unittest.main()
