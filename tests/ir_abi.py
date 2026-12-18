#!/usr/bin/env python3
"""scripts/check-ir-abi.py: what it dumps and what fails it, without Mathlib (tests/mathlib_commands.py checks
the declarations Mathlib's code calls)."""
import importlib.util
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else "lean"
ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("check_ir_abi", ROOT / "scripts" / "check-ir-abi.py")
ABI = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(ABI)


# A module whose code inlines two functions of Lean's that call Leaner's own declarations, and prints the ones it calls.
PROBE = """import Lean
open Lean Meta

def inlineOrElse (x y : MetaM Nat) : MetaM Nat :=
  x <|> y

def inlineCheckInterrupted : CoreM Unit :=
  Core.checkInterrupted

#eval show CoreM Unit from do
  let env ← getEnv
  let names := (IR.collectUsedDecls env (IR.getDecls env)).filter fun n =>
    (env.getModuleIdxFor? n).isSome && (`Lean.Turbo).isPrefixOf n
  IO.println s!"Leaner-only callees {names}"
"""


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

    def check(self, base, head, calls=(), has=(), stock=None):
        """`check-ir-abi.py`'s exit status and output for the given dumps of the base and the head, the calls in the
        bodies that a module compiled by the head may copy, and the names among them that the base has, and with
        `--stock`, those that stock Lean has."""
        dumps = iter([base, head])
        argv = ["check-ir-abi.py", "--base", "b", "--head", "h"] + (["--stock", "s"] if stock is not None else [])
        with mock.patch.object(ABI, "dump", lambda *args: next(dumps)), \
                mock.patch.object(ABI, "copies", lambda *args: list(calls)), \
                mock.patch.object(ABI, "known", lambda lean, *args: set(stock if lean == "s" else has)), \
                mock.patch.object(sys, "argv", argv), \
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

    def test_a_copied_body_that_calls_what_the_base_lacks_fails_the_check(self):
        # A module compiled by Leaner inlined `Meta.orElse`, whose body calls `Lean.Turbo.stopMode`, and stock Lean,
        # which runs that module's code when it imports it, stopped at the call (B452).
        same = {"ir Lean.f": "own:obj -> obj"}
        calls = [("Lean.Turbo.stopMode", "base Lean.Meta.orElse"), ("Lean.Meta.saveState", "base Lean.Meta.orElse")]
        has = {"Lean.Meta.orElse", "Lean.Meta.saveState"}
        code, out = self.check(same, same, calls, has)
        self.assertEqual(code, 1, out)
        self.assertIn("base lacks: Lean.Turbo.stopMode  (called by the base Lean.Meta.orElse body)", out)
        # Only what a module may reach counts: a function no module names, or one the base lacks, is copied by none.
        for root in ("_private.Lean.Meta.Basic.0.Lean.Meta.go", "Lean.Meta.orElse._lam_0"):
            code, out = self.check(same, same, [("Lean.Turbo.stopMode", f"base {root}")], has | {root})
            self.assertEqual(code, 0, out)
        code, out = self.check(same, same, [("Lean.Turbo.stopMode", "base Lean.Turbo.withStop")], has)
        self.assertEqual(code, 0, out)

    def test_against_a_leaner_base_only_the_functions_stock_lean_has_count(self):
        # Against dev's build, the body of SharedScope's derived `BEq` instance, one of Leaner's own functions, called a
        # function that dev's build lacks, and the check failed (B459). No module outside Leaner calls such a function:
        # stock Lean lacks it. With `--stock`, only the functions stock Lean has count, and those still fail.
        same = {"ir Lean.f": "own:obj -> obj"}
        calls = [("Lean.Meta.instBEqSharedDecl._lam_0", "mono Lean.Meta.instBEqSharedDecl")]
        has = {"Lean.Meta.instBEqSharedDecl"}
        code, out = self.check(same, same, calls, has)
        self.assertEqual(code, 1, out)
        code, out = self.check(same, same, calls, has, stock=set())
        self.assertEqual(code, 0, out)
        calls.append(("Lean.Turbo.stopMode", "base Lean.Meta.orElse"))
        code, out = self.check(same, same, calls, has | {"Lean.Meta.orElse"}, stock={"Lean.Meta.orElse"})
        self.assertEqual(code, 1, out)
        self.assertIn("base lacks: Lean.Turbo.stopMode  (called by the base Lean.Meta.orElse body)", out)
        self.assertNotIn("instBEqSharedDecl", out)

    def test_a_called_specialization_made_for_something_else_fails_the_check(self):
        # A change to Lean's own code can make a compiler number its specializations another way. Stock Lean's
        # `Option.get._at_.Lean.PrettyPrinter.delabCore.spec_1` is `Option.get` at `Bool`; were the head's at `Nat`, a
        # package that stock Lean compiled would call another function under the same name, with no change of
        # signature to show it (B454).
        name = "Lean.Option.get._at_.Lean.PrettyPrinter.delabCore.spec_1"
        made_for = {"Bool": "Lean.Option.get Bool Lean.KVMap.instValueBool",
                    "Nat": "Lean.Option.get Nat Lean.KVMap.instValueNat",
                    "x.12": "fun (_x.12 : Nat) (y.3 : Nat) => f _x.12 y.3",
                    "x.7": "fun (_x.7 : Nat) (y.40 : Nat) => f _x.7 y.40",
                    "y.7": "fun (_x.7 : Nat) (y.40 : Nat) => f y.40 _x.7"}

        def check(base, head, stock=None):
            keys = {"b": base, "h": head, "s": stock}

            def run_lean(lean, source, out, extra_env=None):
                # What `lean` prints for each program: the compiler's own declarations, or what the package's code
                # calls and, when the program asks for them, the keys of the specializations among it.
                if Path(source).name != "uses.lean":
                    return ["ir Lean.f\town:obj -> obj"]
                lines = [f"use {name}\town:obj -> obj"]
                if "specKeys" in Path(source).read_text():
                    lines.append(f"spec {name}\t{made_for[keys[lean]]}")
                return lines

            argv = ["check-ir-abi.py", "--base", "b", "--head", "h", "--uses", "p"] + (["--stock", "s"] if stock else [])
            with mock.patch.object(ABI, "run_lean", run_lean), \
                    mock.patch.object(ABI, "copies", lambda *args: []), \
                    mock.patch.object(ABI, "known", lambda *args: set()), \
                    mock.patch.object(sys, "argv", argv), \
                    mock.patch("builtins.print") as printed:
                with self.assertRaises(SystemExit) as stop:
                    ABI.main()
            return stop.exception.code, "\n".join(" ".join(map(str, c.args)) for c in printed.call_args_list)

        code, out = check("Bool", "Nat")
        self.assertEqual(code, 1, out)
        self.assertIn(f"spec {name}\n  base Lean.Option.get Bool", out)
        code, out = check("Bool", "Bool")
        self.assertEqual(code, 0, out)
        # Against a Leaner base that already made it at `Nat`, stock Lean's key still fails it.
        code, out = check("Nat", "Nat", stock="Bool")
        self.assertEqual(code, 1, out)
        self.assertIn("1 kept under other keys in the head than in the stock", out)
        # Each compiler numbers the local variables of a key on its own, but which is which still counts.
        code, out = check("x.12", "x.7")
        self.assertEqual(code, 0, out)
        code, out = check("x.12", "y.7")
        self.assertEqual(code, 1, out)

    def test_copied_bodies_are_followed_through_what_they_call(self):
        # The base body of `f` calls `f._lam_0`, which may be copied too: its mono body calls what the base lacks.
        calls = [("Lean.f._lam_0", "base Lean.f"), ("Lean.Turbo.charge", "mono Lean.f._lam_0")]
        self.assertEqual(ABI.uncallable(calls, {"Lean.f", "Lean.f._lam_0"}),
                         [("Lean.Turbo.charge", "mono Lean.f._lam_0")])
        # A mono body is compiled no further back: the base body of what it calls is not copied from it.
        calls = [("Lean.f._lam_0", "mono Lean.f"), ("Lean.Turbo.charge", "base Lean.f._lam_0")]
        self.assertEqual(ABI.uncallable(calls, {"Lean.f", "Lean.f._lam_0"}), [])

    def test_the_bodies_a_module_may_copy_call_only_what_stock_lean_has(self):
        # What this `lean` lets a module copy calls none of Leaner's own declarations, which stock Lean lacks (B452):
        # `Meta.orElse`, `Core.checkInterrupted` and `instantiateMVarsCore` among them did.
        with tempfile.TemporaryDirectory() as scratch:
            calls = ABI.copies(LEAN, scratch)
        names = {n for callee, site in calls for n in (callee, site.split(" ", 1)[1])}
        leaner = {n for n in names if n.startswith("Lean.Turbo.") or "instantiateMVarsCoreFast" in n}
        self.assertGreater(len(calls), 10000)
        self.assertEqual(ABI.uncallable(calls, names - leaner), [])


    def test_a_package_module_named_like_leans_own_copies_no_leaner_call(self):
        # Lake gives every package but Lean itself a package id: a module of another package whose name starts with
        # `Lean` is none of Lean's own, so it may not copy calls to Leaner's own declarations (B453). Without a package
        # id, a module still inlines them, as the toolchain's own modules do: it is compiled by the rules stock Lean
        # compiles by (B458).
        with tempfile.TemporaryDirectory() as scratch:
            root = Path(scratch)
            (root / "Lean").mkdir()
            (root / "Lean" / "UserProbe.lean").write_text(PROBE)
            (root / "setup.json").write_text(json.dumps({
                "name": "Lean.UserProbe", "package": "userpkg", "isModule": False, "importArts": {}, "dynlibs": [],
                "plugins": [], "options": {}}))
            runs = {how: subprocess.run([LEAN, flag, "Lean/UserProbe.lean"], cwd=root, capture_output=True, text=True,
                                        timeout=600)
                    for how, flag in [("package", "--setup=setup.json"), ("own", "--root=.")]}
        for how, run in runs.items():
            self.assertEqual(run.returncode, 0, (how, run.stdout[-2000:], run.stderr[-2000:]))
        self.assertIn("Leaner-only callees #[]", runs["package"].stdout)
        self.assertIn("Lean.Turbo.", runs["own"].stdout)

if __name__ == "__main__":
    unittest.main()
