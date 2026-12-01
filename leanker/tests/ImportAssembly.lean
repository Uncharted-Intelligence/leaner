/- SPDX-License-Identifier: Apache-2.0 -/
module
import Lean

open Lean

/-- Run against the patched SDK. A positive receipt confirms table reuse; a separately
loaded traversal or reversed header must get the ordinary table-construction path. -/
public def main : IO Unit := do
  let some root ← IO.getEnv "LEAN_SYSROOT" | throw <| IO.userError "expected LEAN_SYSROOT"
  initSearchPath root
  let shared : Array Import := #[{ module := `Lean }]
  let more : Array Import := #[{ module := `Lake.Util.Exit }]
  let full := shared ++ more
  let (_, start) ← (importModulesCore shared).run
  let assembly ← prepareImportPrefixAssembly start
  let (_, extended) ← (importModulesCore more).run start
  let (_, independent) ← (importModulesCore full).run
  let (_, different) ← (importModulesCore (more ++ shared)).run
  let check := fun (assembly : ImportPrefixAssembly) (state : ImportState)
      (imports : Array Import) (shouldReuse : Bool) => do
    let reused ← IO.mkRef false
    unsafe enableInitializersExecution
    let got ← withImporting <| finalizeImportWithPrefix assembly state imports {} 0 (reused.set true)
    unless (← reused.get) == shouldReuse do throw <| IO.userError "wrong assembly reuse decision"
    unsafe enableInitializersExecution
    let ordinary ← withImporting <| finalizeImport state imports {} 0 true true
    unless got.header.modules.map (·.toImport) == ordinary.header.modules.map (·.toImport) &&
        got.const2ModIdx.toList == ordinary.const2ModIdx.toList &&
        (got.constants.map₁.toList.map (·.1)) == (ordinary.constants.map₁.toList.map (·.1)) do
      throw <| IO.userError "import order or declaration count changed"
    for (name, idx) in ordinary.const2ModIdx do
      unless got.getModuleIdxFor? name == some idx do throw <| IO.userError s!"index changed for {name}"
  check assembly extended full true
  check assembly independent full false
  check assembly different (more ++ shared) false
  let tiny : Array Import := #[{ module := `Init.Prelude }]
  let (_, tinyState) ← (importModulesCore tiny).run
  let tinyAssembly ← prepareImportPrefixAssembly tinyState
  let (_, large) ← (importModulesCore shared).run tinyState
  check tinyAssembly large (tiny ++ shared) false
  IO.println "Compatible tables reused. Independently loaded, reordered and capacity-changing cases rebuilt identical tables."
