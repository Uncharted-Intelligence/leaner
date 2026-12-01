/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Quick-sharing microbenchmarks. Each result is checked outside the timed interval;
the interval includes writing the result and releasing the preceding result. -/
open Lean

@[noinline] def makeList (n : Nat) : List Nat :=
  (List.range 16).map (· + n)

@[noinline] def makeBytes (n : Nat) : ByteArray :=
  ⟨(List.range 32).toArray.map (fun i => (i + n).toUInt8)⟩

def runCase [BEq α] (label : String) (input : α) (repeats : Nat) : IO Unit := do
  let inputs ← IO.mkRef input
  let outputs ← IO.mkRef input
  let mut nanos := 0
  for _ in [:repeats] do
    let value ← inputs.get
    let start ← IO.monoNanosNow
    outputs.set (ShareCommon.shareCommon' value)
    let stop ← IO.monoNanosNow
    nanos := nanos + stop - start
    unless (← outputs.get) == value do throw <| IO.userError s!"wrong sharing result: {label}"
  IO.println <| Json.compress <| Json.mkObj [("case", toJson label),
    ("ns", toJson nanos), ("checks", toJson repeats)]

public def main (args : List String) : IO Unit := do
  let size ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let indexes := (List.range (← size.get)).toArray
  let shared := makeList (← size.get)
  let cases : Array (IO Unit) := #[
    runCase "unique_lists" (indexes.map makeList) repeats,
    runCase "duplicate_lists" (indexes.map (fun n => makeList (n % 2))) repeats,
    runCase "shared_lists" (Array.replicate indexes.size shared) repeats,
    runCase "unique_strings" (indexes.map (fun n => s!"sharing string {n}")) repeats,
    runCase "duplicate_strings" (indexes.map (fun n => s!"sharing string {n % 2}")) repeats,
    runCase "unique_bytes" (indexes.map makeBytes) repeats,
    runCase "duplicate_bytes" (indexes.map (fun n => makeBytes (n % 2))) repeats,
    runCase "large_nats" (indexes.map (fun n => 2 ^ 100 + n % 2)) repeats]
  for i in [:cases.size] do
    cases[(rotation + i) % cases.size]!
