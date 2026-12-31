#!/usr/bin/env python3
"""--strict refuses the elaborators of Mathlib's dependencies that run code the candidate writes: Qq's `by_elabq`
and `run_tacq` run a `TermElabM` or `TacticM` program, as `by_elab` and `run_tac` do, and ProofWidgets'
`with_panel_widgets` evaluates the widget instances it is given natively; and every syntax kind the policy
matches exists with Mathlib (tests/policy_kinds.py checks Lean's own). Needs Mathlib on LEAN_PATH, as
tests/mathlib_commands.py does."""
import json
import os
from pathlib import Path
import subprocess
import sys
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else "lean"
import policy_kinds  # noqa: E402
policy_kinds.LEAN = LEAN
RAN = "the candidate's code ran"
PROBES = {
    "by_elabq": f'open Qq in\ntheorem t : True := by_elabq do\n  Lean.logInfo "{RAN}"\n  return q(trivial)',
    "run_tacq": f'open Qq in\ntheorem t : True := by\n  run_tacq Lean.logInfo "{RAN}"\n  trivial',
    "with_panel_widgets": "theorem t : True := by\n  with_panel_widgets [Mathlib.Tactic.Widget.StringDiagram]\n    trivial",
    "by_elab": f'open Lean in\ntheorem t : True := by_elab do\n  Lean.logInfo "{RAN}"\n  return Lean.mkConst ``trivial',
}


def run_rows(rows, *flags):
    run = subprocess.run([LEAN, "-j1", "--turbo", "--worker", "--imports", "Mathlib", *flags],
                         input="".join(json.dumps(row) + "\n" for row in rows),
                         capture_output=True, text=True, env=os.environ, timeout=600)
    assert run.returncode == 0, run.stderr[-2000:]
    answered = [json.loads(line) for line in run.stdout.splitlines()][1:]
    assert len(answered) == len(rows), run.stderr[-2000:]
    return {row["id"]: answer for row, answer in zip(rows, answered)}


def check(*flags):
    rows = [dict(id=name, target="t", statement="True", cmd=cmd) for name, cmd in PROBES.items()]
    rows.append(dict(id="plain", target="t", statement="True", cmd="theorem t : True := trivial"))
    return run_rows(rows, *flags)


class MathlibPolicy(unittest.TestCase):
    def test_strict_refuses_elaborators_that_run_the_candidates_code(self):
        answers = check("--strict")
        for name in PROBES:
            answer = answers[name]
            self.assertFalse(answer["ok"], (name, answer))
            self.assertEqual(answer.get("policy"), "code-execution", (name, answer))
            self.assertIn(f"refused by --strict: `{name}`", json.dumps(answer), (name, answer))
            self.assertNotIn(RAN, json.dumps(answer), (name, answer))
        self.assertTrue(answers["plain"]["ok"], answers["plain"])

    def test_strict_refuses_aesop_tactic_rules(self):
        """Aesop's `tactic` rule builder runs a declaration of the candidate's as a tactic. `conv`'s and `grind`'s
        `tactic => …` share its keyword and are read like any other tactic (B326, tests/policy_defaults.py); the
        rule is still refused."""
        tac = "open Lean Elab Tactic in\ndef myTac : TacticM Unit := do\n  evalTactic (← `(tactic| exact hp))\n"
        rows = [dict(id=f"rule{i}", target="t", statement="∀ (p : Prop), p → p",
                     cmd=tac + f"theorem t (p : Prop) (hp : p) : p := by aesop {clause}")
                for i, clause in enumerate(["(add safe tactic myTac)", "(add unsafe 50% tactic myTac)"])]
        for flags in ((), ("--strict",)):
            answered = run_rows(rows, *flags)
            for row in rows:
                answer = answered[row["id"]]
                if not flags:
                    self.assertTrue(answer["ok"], answer)
                    continue
                self.assertFalse(answer["ok"], answer)
                self.assertEqual(answer.get("policy"), "code-execution", answer)
                self.assertIn("refused by --strict: an Aesop `tactic` rule", answer["errors"], answer)

    def test_strict_refuses_the_library_tactics_that_suggest_the_proof_they_ran(self):
        """Batteries' `squeeze_scope` suggests the `simp only` calls of the `simp`s in it, Mathlib's `try_this` its own
        tactic, and Aesop with `traceScript` the script of the proof it found, as `simp?`, `aesop?` do: `--strict`
        refused those by their `?` alone (B940)."""
        rows = [dict(id=name, target="t", statement="(2 : Nat) + 2 = 4", cmd=f"theorem t : (2 : Nat) + 2 = 4 := by\n  {tac}")
                for name, tac in (("squeeze_scope", "squeeze_scope\n    simp"), ("try_this", "try_this rfl"),
                                  ("traceScript", "aesop (config := { traceScript := true })"),
                                  ("plain", "aesop"))]
        answers = run_rows(rows, "--strict")
        for name in ("squeeze_scope", "try_this", "traceScript"):
            self.assertFalse(answers[name]["ok"], (name, answers[name]))
            self.assertEqual(answers[name].get("policy"), "search", (name, answers[name]))
            self.assertNotIn("Try this", json.dumps(answers[name]), (name, answers[name]))
        self.assertTrue(answers["plain"]["ok"], answers["plain"])

    def test_every_kind_the_policy_matches_exists_with_mathlib(self):
        """A kind renamed or missing would match nothing: what the deny table refuses would pass. The server's test
        tactics are defined by a module of Lean's that Mathlib does not import (`policy_kinds.LEAN_ONLY_MODULES`):
        they are looked up with it, and with Mathlib alone nothing can use them."""
        imports = ["Mathlib", *policy_kinds.LEAN_ONLY_MODULES]
        self.assertEqual(policy_kinds.missing(policy_kinds.policy_kinds(), imports), [])

    def test_without_strict_the_code_runs(self):
        """The probes are live: without --strict, Lean accepts them and the candidate's code runs."""
        answers = check()
        for name in PROBES:
            self.assertTrue(answers[name]["ok"], (name, answers[name]))
        for name in ("by_elabq", "run_tacq", "by_elab"):
            self.assertIn(RAN, json.dumps(answers[name]), (name, answers[name]))


if __name__ == "__main__":
    unittest.main()
