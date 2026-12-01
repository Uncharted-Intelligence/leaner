/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean
import all Lean.Environment

/-! Lookup-map construction and the empty extension-suffix case using actual imported
module data. Arguments: unused size, repetitions, rotation. Import setup is untimed.
The empty-suffix case is conditional and may not occur in a representative import. -/
open Lean

public def main (args : List String) : IO Unit := do
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `Lean }] {} (leakEnv := true) (loadExts := true)
  let descrs ← persistentEnvExtensionsRef.get
  let count := descrs.size
  let modules := env.header.moduleData
  let states ← mkInitialExtensionStates
  let input ← IO.mkRef (states, modules)
  let cases := #[("full_name_map", 0), ("suffix_name_map", count / 2),
    ("empty_name_map", count), ("no_new_extensions", count + 1)]
  for i in [:cases.size] do
    let (label, offset) := cases[(rotation + i) % cases.size]!
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      if offset > count then
        let (states, mods) ← input.get
        unless unsafe ptrEq (← setImportedEntries states mods count) states do
          throw <| IO.userError "changed an untouched extension prefix"
      else
        let map ← mkExtNameMap offset
        unless map.size == count - offset do throw <| IO.userError "wrong extension map size"
        if offset < count then
          unless map[descrs[offset]!.name]? == some offset do
            throw <| IO.userError "wrong extension index"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats),
      ("extensions", toJson count), ("modules", toJson modules.size)]
