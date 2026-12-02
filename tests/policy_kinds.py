#!/usr/bin/env python3
"""Every syntax kind the strict policy matches exists in the Lean it runs on.

`Policy.lean` recognizes constructs by the names of their syntax kinds. A kind that a supported Lean version or
Mathlib renamed, or never had, silently stops matching: a construct the deny table refuses would then pass under
--strict, and one the allowlist names would be refused. This test reads the names from `Policy.lean` and asks the
compiler whether each is a syntax kind or the parser that makes one. With `import Lean`, on any version, every name
must exist except those Mathlib or its dependencies define (`LIBRARY_KINDS`); tests/mathlib_policy.py checks those
with Mathlib."""
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 and __name__ == "__main__" else "lean"
POLICY = Path(__file__).resolve().parents[1] / "compiler/src/Lean/Turbo/Policy.lean"

# Defined by Mathlib or one of its dependencies (Batteries, Qq, ProofWidgets, Plausible, LeanSearchClient), not by
# Lean: they exist only when Mathlib is imported.
LIBRARY_KINDS = {
    "Batteries.Tactic.Lemma.lemmaCmd", "CategoryTheory.sorryIfSorry", "Inclusion.dyadicInterval", "Inclusion.inclusion",
    "LeanSearchClient.just_loogle_tactic", "LeanSearchClient.leansearch_search_tactic",
    "LeanSearchClient.leansearch_search_term", "LeanSearchClient.loogle_tactic", "LeanSearchClient.loogle_term",
    "LeanSearchClient.search_tactic", "LeanSearchClient.search_term", "LeanSearchClient.statesearch_search_tactic",
    "Lean.Parser.Tactic.trace", "Mathlib.Meta.eval_expr", "Mathlib.Tactic.Conv.convRun_conv_", "Mathlib.Tactic.ExtractGoal.extractGoal",
    "Mathlib.Tactic.Find.tacticFind", "Mathlib.Tactic.Hint.hintStx", "Mathlib.Tactic.LibrarySearch.observe",
    "Mathlib.Tactic.Polyrith.«tacticPolyrithOnly[_]»", "Mathlib.Tactic.Sat.termFrom_lrat___",
    "Mathlib.Tactic.Says.says", "Mathlib.Tactic.successIfFailWithMsg", "ProofWidgets.withPanelWidgetsTacticStx",
    "Qq.termBy_elabq_", "Qq.«tacticRun_tacq_=>_»", "Real.«tacticPi_lower_bound[_,,]»",
    "Real.«tacticPi_upper_bound[_,,]»", "commandSudoSet_option___", "lemma", "plausibleSyntax",
    "tacticSleep_heartbeats_", "termSudoSet_option___In_",
}


def policy_kinds():
    """The kind names `Policy.lean` matches: the deny table's, the text kinds and those the scan and the allowlist
    compare with, as Lean source (`«…»` kept)."""
    text = POLICY.read_text(encoding="utf-8")
    names = set(re.findall(r"^\s*\(`((?:[^,\s«]|«[^»]*»)+),\s*\.", text, re.M))
    names |= {name.rstrip(".") for name in re.findall(r"`(Lean\.Parser\.[A-Za-z_.]+)", text)}
    names |= set(re.findall(r"`(Batteries\.Tactic\.Lemma\.lemmaCmd|lemma)\b", text))
    return sorted(names)


def missing(names, imports, env=None):
    """The names among `names` that are neither a syntax kind nor a declaration after `import {imports}`."""
    rows = ",\n    ".join(f"(`{name}, \"{name}\")" for name in names)
    source = (f"import {imports}\nopen Lean in\n#eval show CoreM Unit from do\n  let env ← getEnv\n"
              f"  for (kind, name) in [\n    {rows}] do\n"
              f"    unless Parser.isValidSyntaxNodeKind env kind || env.contains kind do\n"
              f"      IO.println s!\"missing: {{name}}\"\n")
    with tempfile.TemporaryDirectory(prefix="leaner-policy-kinds-") as directory:
        path = Path(directory, "Kinds.lean")
        path.write_text(source, encoding="utf-8")
        run = subprocess.run([LEAN, str(path)], capture_output=True, text=True, timeout=600,
                             env=env if env is not None else os.environ)
    assert run.returncode == 0, run.stdout[-3000:] + run.stderr[-3000:]
    return [line.removeprefix("missing: ") for line in run.stdout.splitlines() if line.startswith("missing: ")]


class PolicyKinds(unittest.TestCase):
    def test_the_policy_reads_its_kinds_from_the_source(self):
        names = policy_kinds()
        self.assertIn("Lean.Parser.Tactic.runTac", names)
        self.assertIn("Qq.«tacticRun_tacq_=>_»", names)
        self.assertIn("Real.«tacticPi_lower_bound[_,,]»", names)
        self.assertGreater(len(names), 80)

    def test_every_core_kind_exists(self):
        names = policy_kinds()
        self.assertEqual([name for name in missing(names, "Lean") if name not in LIBRARY_KINDS], [])


if __name__ == "__main__":
    unittest.main()
