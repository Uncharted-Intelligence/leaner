#!/usr/bin/env python3
"""scripts/check-ir-abi.py: what it dumps and what fails it, without Mathlib (tests/mathlib_commands.py checks
the declarations Mathlib's code calls)."""
import importlib.util
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else "lean"
ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("check_ir_abi", ROOT / "scripts" / "check-ir-abi.py")
ABI = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(ABI)


class IrAbi(unittest.TestCase):
    def test_the_dump_lists_the_reduced_arity_versions_other_modules_call(self):
        # A function's `_redArg` is no constant, but other modules' code calls it in place of the function: Mathlib's
        # calls `Lean.Core.instantiateTypeLevelParams._redArg`. A build without it ended every Mathlib worker of a pool,
        # and the check, which dumped constants only, did not see it go (B365).
        with tempfile.TemporaryDirectory() as scratch:
            source = Path(scratch) / "dump.lean"
            source.write_text(ABI.DUMP)
            dumped = ABI.dump(LEAN, source, Path(scratch) / "abi.txt")
        for key in ("ir Lean.Core.instantiateTypeLevelParams", "ir Lean.Core.instantiateTypeLevelParams._redArg"):
            self.assertTrue(key in dumped, f"{key} is not among the {len(dumped)} declarations dumped")
        self.assertEqual(len(dumped["ir Lean.Core.instantiateTypeLevelParams._redArg"].split(" -> ")[0].split()), 4)

    def check(self, base, head):
        """`check-ir-abi.py`'s exit status and output for the given dumps of the base and the head."""
        dumps = iter([base, head])
        with mock.patch.object(ABI, "dump", lambda *args: next(dumps)), \
                mock.patch.object(sys, "argv", ["check-ir-abi.py", "--base", "b", "--head", "h"]), \
                mock.patch("builtins.print") as printed:
            with self.assertRaises(SystemExit) as stop:
                ABI.main()
        return stop.exception.code, "\n".join(" ".join(map(str, c.args)) for c in printed.call_args_list)

    def test_a_reduced_arity_version_that_goes_fails_the_check(self):
        base = {"ir Lean.f": "own:obj -> obj", "ir Lean.f._redArg": "own:obj -> obj", "ir Lean.g": "own:obj -> obj"}
        code, out = self.check(base, {"ir Lean.f": "own:obj -> obj", "ir Lean.g": "own:obj -> obj"})
        self.assertEqual(code, 1, out)
        self.assertIn("removed: ir Lean.f._redArg", out)
        # Another declaration that goes is reported and does not fail it: stock's are checked with Mathlib's calls.
        code, out = self.check(base, {"ir Lean.f": "own:obj -> obj", "ir Lean.f._redArg": "own:obj -> obj"})
        self.assertEqual(code, 0, out)
        self.assertIn("removed: ir Lean.g", out)


if __name__ == "__main__":
    unittest.main()
