/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Bounded traversal timings on shared DAGs, flat applications and unshared trees.
Every result is checked; setup is outside the timer. -/
open Lean

@[noinline] def tree : Nat → Nat → Expr
  | 0, seed => mkNatLit seed
  | depth + 1, seed => mkApp (tree depth (seed * 2)) (tree depth (seed * 2 + 1))

def runCase (label : String) (input : Expr) (action : Expr → Option Expr)
    (expected : Option Expr) (repeats : Nat) : IO Unit := do
  let inputs ← IO.mkRef input
  let start ← IO.monoNanosNow
  let mut successes := 0
  for _ in [:repeats] do
    let answer := action (← inputs.get)
    unless answer == expected do throw <| IO.userError s!"wrong traversal result: {label}"
    successes := successes + 1
  let stop ← IO.monoNanosNow
  IO.println <| Json.compress <| Json.mkObj [("case", toJson label),
    ("ns", toJson (stop - start)), ("checks", toJson successes)]

public def main (args : List String) : IO Unit := do
  let size ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let head := mkConst `f
  let shared := (← size.get).repeat (fun e => mkApp e e) head
  let flat := ((← size.get) * 32).repeat (fun e => mkApp e (mkBVar 0)) head
  let unshared := tree (min 8 ((← size.get) / 8 + 2)) 0
  let missing := fun (e : Expr) => e.find? (·.isConstOf `absent)
  let missingExt := fun (e : Expr) => e.findExt? (fun _ => .visit)
  let cases : Array (String × Expr × (Expr → Option Expr) × Option Expr) :=
    #[("shared_find", shared, missing, none),
    ("shared_findExt", shared, missingExt, none),
    ("flat_find", flat, missing, none),
    ("flat_findExt", flat, missingExt, none),
    ("tree_find", unshared, missing, none),
    ("tree_findExt", unshared, missingExt, none),
    ("pruned", shared, fun e => e.findExt? (fun _ => .done), none),
    ("first_match", shared, fun e => e.find? (·.isConstOf `f), some head)]
  for i in [:cases.size] do
    let (label, input, action, expected) := cases[(rotation + i) % cases.size]!
    runCase label input action expected repeats
