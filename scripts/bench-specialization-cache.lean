/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean
import all Lean.Compiler.LCNF.Specialize

/-! Differential import-cache construction using real specialization entries.
Arguments: module and measured rounds. Round zero is an excluded warmup.
Every variant preserves duplicate-key order and switches to persistent local updates. -/
open Lean Lean.Compiler.LCNF.Specialize

@[noinline] def originalCache (entries : Array (Array CacheEntry)) : Cache :=
  (mkStateFromImportedEntries addEntry {} entries).switch

@[noinline] def reservedCache (entries : Array (Array CacheEntry)) : Cache :=
  let capacity := entries.foldl (fun n row => n + row.size) 0
  (mkStateFromImportedEntries addEntry (SMap.fromHashMap (Std.HashMap.emptyWithCapacity capacity)) entries).switch

@[noinline] def directCache (entries : Array (Array CacheEntry)) : Cache := Id.run do
  let capacity := entries.foldl (fun n row => n + row.size) 0
  let mut result : Std.HashMap Expr Name := Std.HashMap.emptyWithCapacity capacity
  for row in entries do
    for entry in row do
      result := result.insert entry.key entry.declName
  return SMap.fromHashMap result (stage₁ := false)

def checkCache (reference actual : Cache) (entries : Array (Array CacheEntry)) : IO Unit := do
  unless !actual.stage₁ && actual.map₁.size == reference.map₁.size do
    throw <| IO.userError "specialization-cache size/stage mismatch"
  for row in entries do
    for entry in row do
      unless reference.find? entry.key == actual.find? entry.key do
        throw <| IO.userError "specialization-cache lookup mismatch"
  let localKey := mkConst `profileLocalSpecialization
  let updated := actual.insert localKey `localResult
  unless updated.find? localKey == some `localResult && actual.find? localKey == none do
    throw <| IO.userError "local persistent update changed imported state"

public def main (args : List String) : IO Unit := do
  initSearchPath (← findSysroot)
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := args[0]!.toName }] {} (leakEnv := true) (loadExts := true)
  let entries := env.header.moduleNames.mapIdx fun i _ => specCacheExt.getModuleEntries env i
  let reference := originalCache entries
  let input ← IO.mkRef entries
  let variants := #[("original", originalCache), ("reserved", reservedCache), ("direct", directCache)]
  for (label, build) in variants do
    checkCache reference (build entries) entries
    let key := mkLambda `x .default (mkSort 1) (mkBVar 0)
    let equivalent := mkLambda `y .implicit (mkSort 1) (mkBVar 0)
    let duplicate := #[#[{ key, declName := `first : CacheEntry }], #[],
      #[{ key := equivalent, declName := `last : CacheEntry }]]
    unless (build duplicate).find? key == some `last do
      throw <| IO.userError s!"duplicate overwrite order changed: {label}"
  for round in [:args[1]!.toNat! + 1] do
    for i in [:variants.size] do
      let (label, build) := variants[(round + i) % variants.size]!
      let current ← input.get
      let start ← IO.monoNanosNow
      let result ← IO.mkRef (build current)
      let stop ← IO.monoNanosNow
      let cache ← result.get
      checkCache reference cache entries
      IO.println <| Json.compress <| Json.mkObj [("variant", toJson label), ("round", toJson round),
        ("ns", toJson (stop - start)), ("entries", toJson (entries.foldl (fun n xs => n + xs.size) 0)),
        ("unique_keys", toJson cache.map₁.size), ("buckets", toJson cache.numBuckets)]
