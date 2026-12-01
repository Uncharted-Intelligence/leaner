#!/usr/bin/env python3
"""Candidate snapshot controls skip construction while preserving checker semantics."""
import json
from contextlib import contextmanager
from pathlib import Path
import tempfile
import unittest

from resident import Resident, request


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
