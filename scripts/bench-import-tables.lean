/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean
import all Lean.Environment

/-! Native differential experiment for imported-extension table construction.
The real imported module data is retained, and initial extension states are fresh
for each measurement. All variants preserve extension state and imported entries.
Arguments: module name and number of rounds. This is diagnostic, not end-to-end latency.
-/
open Lean

def sharedEmpty (states : Array EnvExtensionState) (mods : Array ModuleData)
    (startingAt : Nat := 0) : IO (Array EnvExtensionState) := do
  let mut states := states
  let extDescrs ← persistentEnvExtensionsRef.get
  let emptyEntries := Array.replicate mods.size (#[] : Array EnvExtensionEntry)
  for extDescr in extDescrs[startingAt...*] do
    states := unsafe extDescr.toEnvExtension.modifyStateImpl states fun s =>
      { s with importedEntries := emptyEntries }
  let extNameIdx ← mkExtNameMap startingAt
  for h : modIdx in *...mods.size do
    for (extName, entries) in mods[modIdx].entries do
      if let some entryIdx := extNameIdx[extName]? then
        states := unsafe extDescrs[entryIdx]!.toEnvExtension.modifyStateImpl states fun s =>
          { s with importedEntries := s.importedEntries.set! modIdx entries }
  return states

def transposed (states : Array EnvExtensionState) (mods : Array ModuleData)
    (startingAt : Nat := 0) : IO (Array EnvExtensionState) := do
  let extDescrs ← persistentEnvExtensionsRef.get
  let emptyEntries := Array.replicate mods.size (#[] : Array EnvExtensionEntry)
  let mut imported := Array.replicate extDescrs.size emptyEntries
  let extNameIdx ← mkExtNameMap startingAt
  for h : modIdx in *...mods.size do
    for (extName, entries) in mods[modIdx].entries do
      if let some entryIdx := extNameIdx[extName]? then
        imported := imported.modify entryIdx (·.set! modIdx entries)
  let mut states := states
  for h : idx in startingAt...extDescrs.size do
    states := unsafe extDescrs[idx].toEnvExtension.modifyStateImpl states fun s =>
      { s with importedEntries := imported[idx]! }
  return states

unsafe def checkEqual (expected actual : Array EnvExtensionState) : IO Unit := do
  unless expected.size == actual.size do throw <| IO.userError "extension count changed"
  for ext in (← persistentEnvExtensionsRef.get) do
    let a := ext.toEnvExtension.getStateImpl expected
    let b := ext.toEnvExtension.getStateImpl actual
    unless ptrEq a.state b.state do throw <| IO.userError s!"state changed: {ext.name}"
    unless a.importedEntries.size == b.importedEntries.size do
      throw <| IO.userError s!"module count changed: {ext.name}"
    for xs in a.importedEntries, ys in b.importedEntries do
      unless (xs.isEmpty && ys.isEmpty) || ptrEq xs ys do
        throw <| IO.userError s!"imported payload changed: {ext.name}"

def checksum (states : Array EnvExtensionState) : IO Nat := do
  let mut count := 0
  for ext in (← persistentEnvExtensionsRef.get) do
    let entries := unsafe (ext.toEnvExtension.getStateImpl states).importedEntries
    count := entries.foldl (fun n xs => n + xs.size) count
  return count

def measureTable (label : String) (round : Nat) (mods : Array ModuleData)
    (action : Array EnvExtensionState → Array ModuleData → IO (Array EnvExtensionState)) : IO Unit := do
  let initial ← mkInitialExtensionStates
  let start ← IO.monoNanosNow
  let states ← action initial mods
  let stop ← IO.monoNanosNow
  IO.println <| Json.compress <| Json.mkObj [
    ("variant", toJson label), ("round", toJson round), ("ns", toJson (stop - start)),
    ("payload_entries", toJson (← checksum states)), ("modules", toJson mods.size)]

public def main (args : List String) : IO Unit := do
  let moduleName := args[0]!.toName
  let rounds := args[1]!.toNat!
  initSearchPath (← findSysroot)
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := moduleName }] {} (leakEnv := true) (loadExts := true)
  let mods := env.header.moduleData
  let initial ← mkInitialExtensionStates
  let expected ← setImportedEntries initial mods
  for offset in [0, (← persistentEnvExtensionsRef.get).size / 2] do
    let reference ← setImportedEntries expected mods offset
    unsafe checkEqual reference (← sharedEmpty expected mods offset)
    unsafe checkEqual reference (← transposed expected mods offset)
  let variants : Array (String × (Array EnvExtensionState → Array ModuleData → IO (Array EnvExtensionState))) := #[
    ("baseline", fun s m => setImportedEntries s m),
    ("shared_empty", fun s m => sharedEmpty s m),
    ("transposed", fun s m => transposed s m)]
  for round in [:rounds + 1] do
    for i in [:variants.size] do
      let (label, action) := variants[(round + i) % variants.size]!
      measureTable label round mods action
