/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Bounded substitution diagnostics. Check structural equality before timing and the
cached result hash on every iteration, so equality traversal does not dominate substitution.
Arguments: DAG depth, repetitions, rotation. Startup and input construction are untimed. -/
open Lean

@[noinline] def substitute (kind : Nat) (e : Expr) (xs : Array Expr) : Expr :=
  match kind with
  | 0 => e.instantiate1 xs[0]!
  | 1 => e.instantiate xs
  | 2 => e.instantiateRev xs
  | 3 => e.instantiateRev #[]
  | 4 => e.abstract #[]
  | _ => e.instantiate xs

public def main (args : List String) : IO Unit := do
  let depth ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let dag := (← depth.get).repeat (fun e => mkApp e e) (mkBVar 0)
  let openTerm := (← depth.get).repeat (fun e => mkApp e e) (mkFVar ⟨`x⟩)
  let xs := #[mkConst `a, mkConst `b]
  let cases := #[("instantiate1_variable", 0, mkBVar 0, xs[0]!),
    ("forward_variable", 1, mkBVar 1, xs[1]!),
    ("reverse_variable", 2, mkBVar 1, xs[0]!),
    ("empty_reverse_dag", 3, dag, dag),
    ("empty_abstract_dag", 4, openTerm, openTerm),
    ("closed_control", 1, mkConst `a, mkConst `a),
    ("nonempty_dag_control", 1, dag,
      (← depth.get).repeat (fun e => mkApp e e) xs[0]!)]
  for i in [:cases.size] do
    let (label, kind, e, expected) := cases[(rotation + i) % cases.size]!
    let input ← IO.mkRef (e, xs)
    unless substitute kind e xs == expected do
      throw <| IO.userError s!"incorrect substitution: {label}"
    let expectedHash := expected.hash
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let (term, subst) ← input.get
      unless (substitute kind term subst).hash == expectedHash do
        throw <| IO.userError s!"incorrect substitution: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
