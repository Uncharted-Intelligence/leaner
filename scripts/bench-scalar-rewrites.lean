/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Scalar rewrite diagnostics with compound and unchanged controls. Arguments: width,
repetitions, rotation. Structural equality is checked before timing; each iteration checks
the cached result hash. Startup and construction are untimed. -/
open Lean

@[noinline] def rewrite (kind : Nat) (e : Expr) (xs : Array Expr) : Expr :=
  match kind with
  | 0 => e.liftLooseBVars 0 1
  | 1 => e.lowerLooseBVars 1 1
  | _ => e.abstract xs

public def main (args : List String) : IO Unit := do
  let width := args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let xs := (Array.range width).map fun i => mkFVar ⟨.num `x i⟩
  let m := mkMVar ⟨`meta⟩
  let dag := (8 : Nat).repeat (fun e => mkApp e e) xs[width - 1]!
  let shiftedDag := (8 : Nat).repeat (fun e => mkApp e e) (mkBVar 0)
  let cases := #[("lift_variable", 0, mkBVar 1, xs, mkBVar 2),
    ("lower_variable", 1, mkBVar 2, xs, mkBVar 1),
    ("abstract_last", 2, xs[width - 1]!, xs, mkBVar 0),
    ("abstract_first", 2, xs[0]!, xs, mkBVar (width - 1)),
    ("abstract_missing", 2, mkFVar ⟨`absent⟩, xs, mkFVar ⟨`absent⟩),
    ("abstract_meta", 2, m, xs.push m, mkBVar 0),
    ("compound_abstract_control", 2, dag, xs, shiftedDag),
    ("compound_lift_control", 0, shiftedDag, xs,
      (8 : Nat).repeat (fun e => mkApp e e) (mkBVar 1)),
    ("closed_lift_control", 0, mkConst ``Nat, xs, mkConst ``Nat)]
  for i in [:cases.size] do
    let (label, kind, e, vars, expected) := cases[(rotation + i) % cases.size]!
    let input ← IO.mkRef (e, vars)
    unless rewrite kind e vars == expected do throw <| IO.userError s!"wrong rewrite: {label}"
    let expectedHash := expected.hash
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let (e, vars) ← input.get
      unless (rewrite kind e vars).hash == expectedHash do
        throw <| IO.userError s!"wrong rewrite: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
