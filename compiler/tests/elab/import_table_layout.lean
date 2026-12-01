module
import Lean
import all Lean.Environment

/-! Compare imported-extension table construction with the direct module-by-module
algorithm, including empty inputs, reordered modules, and untouched extension prefixes. -/
open Lean

def referenceTables (states : Array EnvExtensionState) (mods : Array ModuleData)
    (startingAt : Nat) : IO (Array EnvExtensionState) := do
  let mut states := states
  let extDescrs ← persistentEnvExtensionsRef.get
  for extDescr in extDescrs[startingAt...*] do
    states := unsafe extDescr.toEnvExtension.modifyStateImpl states fun s =>
      { s with importedEntries := .replicate mods.size #[] }
  let extNameIdx ← mkExtNameMap startingAt
  for h : modIdx in *...mods.size do
    for (extName, entries) in mods[modIdx].entries do
      if let some entryIdx := extNameIdx[extName]? then
        states := unsafe extDescrs[entryIdx]!.toEnvExtension.modifyStateImpl states fun s =>
          { s with importedEntries := s.importedEntries.set! modIdx entries }
  return states

unsafe def checkTables (expected actual : Array EnvExtensionState) : IO Unit := do
  assert! expected.size == actual.size
  for ext in (← persistentEnvExtensionsRef.get) do
    let a := ext.toEnvExtension.getStateImpl expected
    let b := ext.toEnvExtension.getStateImpl actual
    assert! ptrEq a.state b.state
    assert! a.importedEntries.size == b.importedEntries.size
    for xs in a.importedEntries, ys in b.importedEntries do
      assert! (xs.isEmpty && ys.isEmpty) || ptrEq xs ys

run_meta do
  let modules := (← getEnv).header.moduleData
  let original ← mkInitialExtensionStates
  let initialized ← referenceTables original modules 0
  let count := (← persistentEnvExtensionsRef.get).size
  for mods in [modules, modules.reverse, #[]] do
    for offset in [0, count / 2, count, count + 1] do
      let expected ← referenceTables initialized mods offset
      let actual ← setImportedEntries initialized mods offset
      unsafe checkTables expected actual
      let map ← mkExtNameMap offset
      let reused ← setImportedEntries initialized mods offset (some map)
      unsafe checkTables expected reused
  unsafe checkTables initialized (← referenceTables original modules 0)
