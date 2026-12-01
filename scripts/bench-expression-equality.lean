/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Diagnostic native Expr equality calls with shared DAGs and separate allocations.
Arguments: DAG depth, repetitions and rotation. Run using each compiler's --run.
Setup and process startup are excluded from the printed nanosecond intervals. -/
open Lean

@[noinline] def dag (depth : Nat) (leaf : Expr) : Expr :=
  depth.repeat (fun e => mkApp e e) leaf

def runCase (label : String) (left right : Expr) (binders expected : Bool) (repeats : Nat) : IO Unit := do
  let inputs ← IO.mkRef (left, right)
  let start ← IO.monoNanosNow
  let mut successes := 0
  for _ in [:repeats] do
    let (a, b) ← inputs.get
    let answer := if binders then Expr.equal a b else a == b
    unless answer == expected do throw <| IO.userError s!"wrong equality result: {label}"
    successes := successes + 1
  let stop ← IO.monoNanosNow
  IO.println <| Json.compress <| Json.mkObj [("case", toJson label),
    ("ns", toJson (stop - start)), ("checks", toJson successes)]

public def main (args : List String) : IO Unit := do
  let depth ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let leaf := mkLambda `x .default (mkConst ``Nat) (mkBVar 0)
  let left := dag (← depth.get) leaf
  let right := dag (← depth.get) leaf
  if unsafe ptrEq left right then throw <| IO.userError "benchmark requires separate DAG allocations"
  let renamed := dag (← depth.get) (mkLambda `y .implicit (mkConst ``Nat) (mkBVar 0))
  let different := dag (← depth.get) (mkLambda `x .default (mkConst ``Nat) (mkBVar 1))
  let cases := #[("shared_equal", right, false, true), ("shared_equal_binders", right, true, true),
    ("binder_ignored", renamed, false, true), ("binder_distinct", renamed, true, false),
    ("different", different, false, false), ("pointer_equal", left, false, true)]
  for i in [:cases.size] do
    let (label, other, binders, expected) := cases[(rotation + i) % cases.size]!
    runCase label left other binders expected repeats
