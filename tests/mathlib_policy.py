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


def check(*flags):
    rows = [dict(id=name, target="t", statement="True", cmd=cmd) for name, cmd in PROBES.items()]
    rows.append(dict(id="plain", target="t", statement="True", cmd="theorem t : True := trivial"))
    run = subprocess.run([LEAN, "-j1", "--turbo", "--worker", "--imports", "Mathlib", *flags],
                         input="".join(json.dumps(row) + "\n" for row in rows),
                         capture_output=True, text=True, env=os.environ, timeout=600)
    assert run.returncode == 0, run.stderr[-2000:]
    answers = [json.loads(line) for line in run.stdout.splitlines()][1:]
    assert len(answers) == len(rows), run.stderr[-2000:]
    return {row["id"]: answer for row, answer in zip(rows, answers)}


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

    def test_every_kind_the_policy_matches_exists_with_mathlib(self):
        """A kind renamed or missing would match nothing: what the deny table refuses would pass."""
        self.assertEqual(policy_kinds.missing(policy_kinds.policy_kinds(), "Mathlib"), [])

    def test_without_strict_the_code_runs(self):
        """The probes are live: without --strict, Lean accepts them and the candidate's code runs."""
        answers = check()
        for name in PROBES:
            self.assertTrue(answers[name]["ok"], (name, answers[name]))
        for name in ("by_elabq", "run_tacq", "by_elab"):
            self.assertIn(RAN, json.dumps(answers[name]), (name, answers[name]))


if __name__ == "__main__":
    unittest.main()
