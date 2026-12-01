/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Equality controls for outer binders with separately allocated shared bodies.
Every result is checked; setup is outside the timed interval. -/
open Lean

@[noinline] def dag (depth : Nat) (leaf : Expr) : Expr :=
  depth.repeat (fun e => mkApp e e) leaf

def runCase (label : String) (left right : Expr) (binders expected : Bool) (repeats : Nat) : IO Unit := do
  let inputs ← IO.mkRef (left, right)
  let start ← IO.monoNanosNow
  for _ in [:repeats] do
    let (a, b) ← inputs.get
    let answer := if binders then Expr.equal a b else a == b
    unless answer == expected do throw <| IO.userError s!"wrong binder equality: {label}"
  let stop ← IO.monoNanosNow
  IO.println <| Json.compress <| Json.mkObj [("case", toJson label),
    ("ns", toJson (stop - start)), ("checks", toJson repeats)]

public def main (args : List String) : IO Unit := do
  let size ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let left := dag (← size.get) (mkBVar 0)
  let right := dag (← size.get) (mkBVar 0)
  let ty := mkConst ``Nat
  let lam := mkLambda `x .default ty left
  let all := mkForall `x .default ty left
  let value := Expr.letE `x ty left left false
  let cases := #[("lambda_name", lam, mkLambda `y .default ty right, true, false),
    ("lambda_info", lam, mkLambda `x .implicit ty right, true, false),
    ("forall_name", all, mkForall `y .default ty right, true, false),
    ("forall_info", all, mkForall `x .implicit ty right, true, false),
    ("let_name", value, Expr.letE `y ty right right false, true, false),
    ("let_nondep", value, Expr.letE `x ty right right true, false, false),
    ("let_nondep_binders", value, Expr.letE `x ty right right true, true, false),
    ("binder_equal", lam, mkLambda `x .default ty right, true, true),
    ("binder_ignored", lam, mkLambda `y .implicit ty right, false, true),
    ("let_equal", value, Expr.letE `x ty right right false, true, true)]
  for i in [:cases.size] do
    let (label, a, b, binders, expected) := cases[(rotation + i) % cases.size]!
    runCase label a b binders expected repeats
