/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Kernel operations on literals and application spines. Arguments: width, repetitions,
rotation. Timers include a fresh kernel checker and result assertions; imports and input
construction are excluded. Every term is typechecked before the timing loop. -/
open Lean

private def checked (env : Environment) (d : Declaration) : IO Environment :=
  IO.ofExcept <| (env.addDeclCore 0 1000 d none).mapError (fun _ => "benchmark declaration rejected")

public def main (args : List String) : IO Unit := do
  let width := args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let base ← importModules #[{ module := `Init }] {} (trustLevel := 0) (loadExts := false)
  let nat := mkConst ``Nat
  let type := width.repeat (fun e => mkForall `x .default nat e) nat
  let env ← checked base <| .axiomDecl {
    name := `SpineBench.f, levelParams := [], type, isUnsafe := false }
  let env ← checked env <| .axiomDecl {
    name := `SpineBench.wrap, levelParams := [],
    type := mkForall `x .default nat nat, isUnsafe := false }
  let spine := mkAppN (mkConst `SpineBench.f) ((Array.range width).map mkRawNatLit)
  let sum := (Array.range width).foldl
    (fun e i => mkApp2 (mkConst ``Nat.add) e (mkRawNatLit i)) (mkRawNatLit 0)
  let eager := mkApp2 (mkConst ``eagerReduce [1]) nat (mkRawNatLit 7)
  let zeroSpine := mkAppN (mkConst `SpineBench.f) (Array.replicate width (mkRawNatLit 0))
  let ctorSpine := mkAppN (mkConst `SpineBench.f) (Array.replicate width (mkConst ``Nat.zero))
  let cases : Array (String × Nat × Expr × Expr) := #[
    ("nat_literal_type", 0, mkRawNatLit 42, nat),
    ("string_literal_type", 0, mkStrLit "literal", mkConst ``String),
    ("small_app_type", 0, mkApp (mkConst ``Nat.succ) (mkRawNatLit 7), nat),
    ("opaque_spine_type", 0, spine, nat),
    ("opaque_spine_whnf", 1, spine, spine),
    ("wrapped_spine_type", 0, mkApp (mkConst `SpineBench.wrap) spine, nat),
    ("repeated_spine_type", 0, mkAppN (mkConst `SpineBench.f) (Array.replicate width spine), nat),
    ("arithmetic_type", 0, sum, nat),
    ("arithmetic_whnf", 1, sum, mkRawNatLit (width * (width - 1) / 2)),
    ("eager_control", 0, mkApp (mkConst ``Nat.succ) eager, nat),
    ("spine_defeq", 2, zeroSpine, ctorSpine),
    ("sort_control", 0, mkSort 1, mkSort 2)]
  for i in [:cases.size] do
    let (label, kind, term, expected) := cases[(rotation + i) % cases.size]!
    if let .error _ := Kernel.check env {} term then
      throw <| IO.userError s!"ill-typed benchmark: {label}"
    let input ← IO.mkRef (env, term)
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let (env, term) ← input.get
      if kind == 2 then
        unless (Kernel.isDefEq env {} term expected).toOption == some true do
          throw <| IO.userError s!"wrong equality: {label}"
      else
        let result := if kind == 0 then Kernel.check env {} term else Kernel.whnf env {} term
        unless result.toOption == some expected do
          throw <| IO.userError s!"wrong kernel result: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
