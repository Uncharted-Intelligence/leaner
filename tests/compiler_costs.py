#!/usr/bin/env python3
"""Check ordinary imports and Turbo initialization after separating their entry points."""
import argparse
import os
from pathlib import Path
import re
import subprocess
import tempfile
import unittest


def lean_core_version():
    out = subprocess.check_output([LEAN, "--version"], text=True, timeout=30)
    m = re.search(r"Lean \(version (\d+\.\d+\.\d+)", out)
    if not m:
        raise AssertionError(f"could not parse Lean version from: {out!r}")
    return m.group(1)


class CompilerCosts(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(prefix="leaner-compiler-")
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        self.env = {k: v for k, v in os.environ.items()
                    if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
        self.env["LEAN_NUM_THREADS"] = "1"

    def run_lean(self, *args, path=None):
        env = dict(self.env)
        if path is not None:
            env["LEAN_PATH"] = os.pathsep.join(map(str, path))
        return subprocess.run([LEAN, "-j1", *map(str, args)], cwd=self.root,
                              env=env, text=True, capture_output=True, timeout=60)

    def source(self, name, text):
        file = self.root / name
        file.parent.mkdir(parents=True, exist_ok=True)
        file.write_text(text)
        return file

    def test_ordinary_import_excludes_turbo(self):
        file = self.source("Ordinary.lean", """import Lean
/-! Ordinary Lean imports must not load the optional Turbo engine. -/
run_cmd do
  let env ← Lean.getEnv
  if env.header.moduleNames.any (`Lean.Turbo).isPrefixOf then
    throwError "ordinary Lean imports the Turbo engine"
example : True := by trivial
""")
        result = self.run_lean(file)
        self.assertEqual(result.returncode, 0, result.stderr + result.stdout)

    def test_explicit_turbo_import(self):
        file = self.source("Explicit.lean", "import Lean.Turbo.Main\n#check Lean.Turbo.main\n")
        result = self.run_lean(file)
        self.assertEqual(result.returncode, 0, result.stderr + result.stdout)

    def test_native_helper_import(self):
        core_ver = lean_core_version()
        file = self.source("Native.lean", """module
import Lean.Turbo.Engine.Native
/-! A native helper must see initialized globals when called from ordinary Lean. -/
public def main : IO Unit := do
  let dir : System.FilePath := "."
  IO.FS.writeFile (dir / Lean.Turbo.Engine.Native.libraryName) "fingerprint fixture"
  if Lean.Turbo.Engine.Native.supported then
    let manifest ← Lean.Turbo.Engine.Native.makeManifest dir #[]
    unless manifest.leanVersion == Lean.versionString do
      throw (IO.userError "wrong native manifest version")
    IO.println s!"native-supported:{Lean.versionStringCore}"
  else
    let failed ← try
      let _ ← Lean.Turbo.Engine.Native.makeManifest dir #[]
      pure false
    catch e =>
      IO.println s!"native-fallback:{Lean.versionStringCore}:{e}"
      pure true
    unless failed do
      throw (IO.userError "expected makeManifest to reject non-4.35.0 Lean")
""")
        result = self.run_lean("--run", file)
        self.assertEqual(result.returncode, 0, result.stderr + result.stdout)
        if core_ver == "4.35.0":
            self.assertIn(f"native-supported:{core_ver}", result.stdout)
        else:
            self.assertIn(f"native-fallback:{core_ver}:", result.stdout)
            self.assertIn("native tactics require Lean 4.35.0", result.stdout)

    def compile_fixture(self, relative, source):
        file = self.source(relative, source)
        result = self.run_lean("-o", file.with_suffix(".olean"), file)
        self.assertEqual(result.returncode, 0, result.stderr + result.stdout)

    def test_package_resolution_and_import_scope(self):
        self.compile_fixture("first/TurboCostPkg/One.lean", "module\npublic def fromFirst : Nat := 1\n")
        self.compile_fixture("first/TurboCostPkg/Three.lean", "module\npublic def third : Nat := 3\n")
        self.compile_fixture("second/TurboCostPkg/One.lean", "module\npublic def fromSecond : Nat := 2\n")
        self.compile_fixture("second/TurboCostPkg/Two.lean", "def onlySecond : Nat := 3\n")
        self.compile_fixture("first/Standalone.lean", "def standalone : Nat := 4\n")
        self.compile_fixture("first/Slashed/Pkg.lean", "def slashed : Nat := 5\n")
        driver = self.source("Resolve.lean", r"""import Lean
/-! Check package precedence, missing modules, and fresh resolution between imports. -/
open Lean
unsafe def main : IO Unit := do
  initSearchPath (← getBuildDir)
  let base ← searchPathRef.get
  searchPathRef.set ((["first", "second"] : SearchPath) ++ base)
  withImportModules #[{ module := `TurboCostPkg.One }, { module := `TurboCostPkg.Three }] {} fun env => do
    unless env.contains `fromFirst && env.contains `third && !env.contains `fromSecond do
      throw <| IO.userError "wrong package precedence"
  let missing ← try
    withImportModules #[{ module := `TurboCostPkg.Two }] {} fun _ => pure false
  catch _ => pure true
  unless missing do throw <| IO.userError "fell through a shadowing package"
  IO.FS.rename "first/TurboCostPkg" "first/HiddenPkg"
  withImportModules #[{ module := `TurboCostPkg.One }] {} fun env => do
    unless env.contains `fromSecond do
      throw <| IO.userError "stale package directory between imports"
  IO.FS.rename "first/HiddenPkg" "first/TurboCostPkg"
  searchPathRef.set ((["second", "first"] : SearchPath) ++ base)
  withImportModules #[{ module := `TurboCostPkg.One }] {} fun env => do
    unless env.contains `fromSecond && !env.contains `fromFirst do
      throw <| IO.userError "stale path cache between imports"
  withImportModules #[{ module := `Standalone }] {} fun env => do
    unless env.contains `standalone do throw <| IO.userError "root-only module missing"
  withImportModules #[{ module := .str .anonymous "Slashed/Pkg" }] {} fun env => do
    unless env.contains `slashed do throw <| IO.userError "escaped package path missing"
""")
        result = self.run_lean("--run", driver)
        self.assertEqual(result.returncode, 0, result.stderr + result.stdout)

    def test_turbo_help(self):
        result = self.run_lean("--turbo", "--help")
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("JSONL", result.stdout)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("lean", type=Path)
    args, rest = parser.parse_known_args()
    LEAN = str(args.lean.resolve())
    unittest.main(argv=[__file__, *rest])
