#!/usr/bin/env python3
"""Guard analysis against false source edges and incorrect profiler units."""
import importlib.util
from pathlib import Path
import os
import sys
import tempfile
import unittest


def load(name):
    path = Path(__file__).resolve().parents[1] / "scripts" / (name + ".py")
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


class SourceAndTimingTests(unittest.TestCase):
    def test_paired_effect_matches_rounds_and_preserves_direction(self):
        effect = load("summarize-optimization").paired_effect({0:10,1:20,2:999}, {0:9,1:18,3:1})
        self.assertEqual(effect["n"],2)
        self.assertAlmostEqual(effect["median"],-10)
        self.assertEqual(effect["interpretation"],"faster")

    def test_mixed_paired_effect_is_uncertain(self):
        effect = load("summarize-optimization").paired_effect({i:100 for i in range(5)},dict(enumerate([90,95,100,105,110])))
        self.assertEqual(effect["interpretation"],"uncertain")
        self.assertIsNone(load("summarize-optimization").paired_effect({0:0},{0:1}))

    def test_failed_comparison_has_no_success_summary(self):
        with self.assertRaises(ValueError):
            load("summarize-optimization").summarize({'status':'failed','fingerprints_unchanged':True},'before','after')

    def test_timed_process_retains_output_and_success(self):
        with tempfile.TemporaryDirectory() as directory:
            prefix = Path(directory)/"success"
            result = load("profile-compiler").run(
                [sys.executable, "-c", "print('completed')"], os.environ, directory, prefix, 5)
            self.assertEqual(result["returncode"], 0)
            self.assertFalse(result["timeout"])
            self.assertEqual(prefix.with_suffix(".stdout").read_text(), "completed\n")

    def test_timed_process_kills_and_reaps_on_deadline(self):
        with tempfile.TemporaryDirectory() as directory:
            result = load("profile-compiler").run(
                [sys.executable, "-c", "import time; time.sleep(30)"],
                os.environ, directory, Path(directory)/"timeout", .1)
            self.assertTrue(result["timeout"])
            self.assertIsNone(result["returncode"])

    def test_comments_and_quoted_code_do_not_create_edges(self):
        text = '/- "ignored -/\npublic import Lean.Meta\n/- /- nested -/ def fake := 0 -/\ndef real := "import Fake"'
        imports, declarations = load("graph-compiler").lean_records(text)
        self.assertEqual(imports, [("Lean.Meta", 2)])
        self.assertEqual(declarations, [dict(kind="def", name="real", line=4)])

    def test_distinct_unicode_names_do_not_collide(self):
        graph = load("graph-compiler")
        self.assertNotEqual(graph.ident("α"), graph.ident("β"))

    def test_quoted_import_is_not_module_dependency(self):
        text = 'import Lean\ndef generate := `(\nimport Fake\n)'
        self.assertEqual(load("graph-compiler").lean_records(text)[0], [("Lean", 1)])

    def test_profiler_uses_only_cumulative_exclusive_values(self):
        text = 'elaboration took 99ms\ncumulative profiling times:\n\timport 1.2s\n\tparsing 4e-03ms\n'
        self.assertEqual(load("profile-compiler").parse_profile(text), {"import": 1200, "parsing": .004})

    def test_missing_profile_is_unknown(self):
        self.assertEqual(load("profile-compiler").parse_profile("failed"), {})

    def test_nested_traces_are_charged_to_nearest_pass_once(self):
        thread = dict(stringArray=["Compiler: compiler phase: base, pass: simp", "Meta",
                                   "Compiler: compiler phase: impure, pass: reuse"],
                      funcTable=dict(name=[0, 1, 2]), frameTable=dict(func=[0, 1, 2]),
                      stackTable=dict(frame=[0, 1, 2], prefix=[None, 0, 1]),
                      samples=dict(stack=[1, 2], weight=[2, 3]))
        result = load("summarize-profile").trace_summary(dict(threads=[thread]))
        self.assertEqual(result, {"base / simp": 2, "impure / reuse": 3})


if __name__ == "__main__":
    unittest.main()
