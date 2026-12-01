/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Abstraction index sizes and controls. Arguments: width, repetitions, rotation.
Full structural results are checked before timing; timed iterations check the cached
structural hash. Timers exclude startup and input construction. -/
open Lean

private partial def reference (e : Expr) (xs : Array Expr) (offset := 0) : Expr :=
  match e with
  | .fvar .. | .mvar .. => Id.run do
    let mut result := e
    for i in [:xs.size] do
      if xs[i]! == e then result := mkBVar (offset + xs.size - i - 1)
    return result
  | .app f a => .app (reference f xs offset) (reference a xs offset)
  | .lam n t b bi => .lam n (reference t xs offset) (reference b xs (offset + 1)) bi
  | _ => e

public def main (args : List String) : IO Unit := do
  let width := args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let xs := (Array.range width).map fun i => mkFVar ⟨Name.num `x i⟩
  let ys := (Array.range width).map fun i => mkFVar ⟨Name.num `y i⟩
  let term := mkAppN (mkConst `f) xs
  let shared := mkApp term term
  let cases := #[
    ("all_present", term, xs),
    ("all_missing", mkAppN (mkConst `f) ys, xs),
    ("one_present", mkApp (mkConst `f) xs[width / 2]!, xs),
    ("duplicate_ids", mkApp (mkConst `f) xs[0]!, Array.replicate width xs[0]!),
    ("shared_under_binders", mkLambda `z .default (mkSort 1) (mkApp shared shared), xs),
    ("scalar_control", xs[width / 2]!, xs),
    ("closed_control", mkConst `f, xs)]
  for i in [:cases.size] do
    let (label, term, subst) := cases[(rotation + i) % cases.size]!
    let expected := reference term subst
    unless term.abstract subst == expected do
      throw <| IO.userError s!"incorrect expression: {label}"
    let resultHash := expected.hash
    let input ← IO.mkRef (term, subst)
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let (term, subst) ← input.get
      unless (term.abstract subst).hash == resultHash do
        throw <| IO.userError s!"incorrect result: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
