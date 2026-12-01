/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import all Lean.Turbo.Check
/-! Isolate actual replay cost on one declaration and dependency chains.
Run this identical harness against the preparation-only and ordered-replay builds. -/
open Lean Lean.Turbo

private partial def retryCounts (base env : Environment) (names : Array Name) : Except String Nat := do
  let ds ← names.mapM fun n => do
    let some ci := env.find? n | throw "missing fixture"
    let some d := declaration? ci | throw "unsupported fixture"
    pure d
  loop base ds 0
where
  loop cur ds count := do
    let mut cur := cur
    let mut pending := #[]
    for d in ds do
      match kernelAdd cur d with
      | .ok next => cur := next
      | .error _ => pending := pending.push d
    if pending.isEmpty then return count + ds.size
    if pending.size == ds.size then throw "invalid fixture"
    loop cur pending (count + ds.size)

private def fixture (base : Environment) (size : Nat) : IO Environment := do
  let mut env := base
  for i in [:size] do
    let name := Name.mkSimple s!"helper{i}"
    let value := if i == 0 then mkConst ``True.intro else mkConst (Name.mkSimple s!"helper{i-1}")
    env ← IO.ofExcept <| kernelAdd env (.thmDecl { name, type := mkConst ``True, value, levelParams := [] })
  return env

private def measureReplay (base env : Environment) (names : Array Name) : IO Nat := do
  let start ← IO.monoNanosNow
  let checked ← IO.ofExcept <| replay base env names
  unless names.all checked.contains do throw <| IO.userError "incomplete replay"
  return (← IO.monoNanosNow) - start

public def main (args : List String) : IO Unit := do
  unsafe enableInitializersExecution
  let base ← importModules #[{ module := `Lean }] {} (loadExts := true)
  let repeats := args.head!.toNat!
  for (label, size, reverse) in [("single", 1, false), ("helpers32", 32, false), ("reverse32", 32, true)] do
    let env ← fixture base size
    let names := if reverse then (Array.range size).reverse.map (fun i => Name.mkSimple s!"helper{i}")
      else addedNames base env
    let attempts ← IO.ofExcept <| retryCounts base env names
    for _ in [:10] do discard <| measureReplay base env names
    let mut samples := #[]
    for _ in [:repeats] do samples := samples.push (← measureReplay base env names)
    IO.println <| (Json.mkObj [("case", toJson label), ("declarations", toJson size),
      ("retry_attempts", toJson attempts), ("samples_ns", toJson samples)]).compress
