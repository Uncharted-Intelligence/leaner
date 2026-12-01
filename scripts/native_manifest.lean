module
import Lean.Turbo.Engine.Native

/-! Write a manifest for a locally built native bundle. -/
open Lean

public def main (args : List String) : IO Unit := do
  let [directory, modulesFile] := args
    | throw (IO.userError "usage: native_manifest.lean BUNDLE_DIR MODULES_JSON")
  Lean.initSearchPath (← Lean.findSysroot)
  let json ← IO.ofExcept (Json.parse (← IO.FS.readFile modulesFile))
  let modules : Array String ← IO.ofExcept (fromJson? json)
  let manifest ← Lean.Turbo.Engine.Native.makeManifest directory modules
  IO.FS.writeFile (System.FilePath.mk directory / "manifest.json") ((toJson manifest).pretty ++ "\n")
