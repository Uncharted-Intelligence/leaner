/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Equality controls for flat application spines, shared function prefixes and
unshared balanced trees. Arguments: size, repeats and rotation. Timers exclude setup. -/
open Lean

@[noinline] def flat (depth : Nat) (head : Expr) : Expr :=
  depth.repeat (fun e => mkApp e (mkBVar 0)) head

@[noinline] def tree : Nat → Nat → Expr
  | 0, seed => mkNatLit seed
  | depth + 1, seed => mkApp (tree depth (seed * 2)) (tree depth (seed * 2 + 1))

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
  let size ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let leftFlat := flat ((← size.get) * 32) (mkConst `f)
  let rightFlat := flat ((← size.get) * 32) (mkConst `f)
  let leftTree := tree (min 8 ((← size.get) / 8 + 2)) 0
  let rightTree := tree (min 8 ((← size.get) / 8 + 2)) 0
  if unsafe ptrEq leftFlat rightFlat then throw <| IO.userError "flat roots must be separately allocated"
  if unsafe ptrEq leftTree rightTree then throw <| IO.userError "tree roots must be separately allocated"
  let suffix ← IO.mkRef 0
  let leftPrefix := mkApp leftFlat (mkBVar (← suffix.get))
  let rightPrefix := mkApp leftFlat (mkBVar (← suffix.get))
  let cases := #[("flat_equal", leftFlat, rightFlat, false, true),
    ("flat_binders", leftFlat, rightFlat, true, true),
    ("shared_prefix", leftPrefix, rightPrefix, false, true),
    ("shared_prefix_binders", leftPrefix, rightPrefix, true, true),
    ("tree_equal", leftTree, rightTree, false, true),
    ("tree_binders", leftTree, rightTree, true, true),
    ("different_head", leftFlat, flat ((← size.get) * 32) (mkConst `g), false, false),
    ("different_suffix", leftPrefix, mkApp leftFlat (mkBVar 1), false, false)]
  for i in [:cases.size] do
    let (label, left, other, binders, expected) := cases[(rotation + i) % cases.size]!
    runCase label left other binders expected repeats
