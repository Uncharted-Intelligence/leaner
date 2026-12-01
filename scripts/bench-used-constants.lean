/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean
import all Lean.Turbo.Check

/-! Native constant collector diagnostics. Arguments: width, repetitions, rotation.
Exact ordered results are checked before timing and on each iteration. -/
open Lean Lean.Turbo

public def main (args : List String) : IO Unit := do
  let width := args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let names := (Array.range width).map (Name.num `constant)
  let exprs := names.map mkConst
  let leaf := mkConst `leaf
  let cases := #[("single_constant", leaf), ("empty_sort", mkSort 1),
    ("flat_repeated", mkApp leaf leaf),
    ("many_constants", mkAppN (mkConst `head) exprs),
    ("many_repeated", mkAppN (mkConst `head) (exprs ++ exprs ++ exprs)),
    ("shared_dag", (16 : Nat).repeat (fun e => mkApp e e) leaf),
    ("projections", mkApp (mkProj `Prod 0 leaf) (mkProj `Prod 1 leaf))]
  for i in [:cases.size] do
    let (label, e) := cases[(rotation + i) % cases.size]!
    let expected := e.getUsedConstants
    unless usedConstants e == expected do throw <| IO.userError s!"wrong constants: {label}"
    let input ← IO.mkRef e
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      unless usedConstants (← input.get) == expected do
        throw <| IO.userError s!"wrong constants: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
