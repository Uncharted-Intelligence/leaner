/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Argument handling and atomic universe substitution. Arguments: width, repetitions,
rotation. Timers include fresh kernel entry and exact result assertions, but exclude
startup, import, declaration installation and input construction. -/
open Lean

private def checked (env : Environment) (d : Declaration) : IO Environment :=
  IO.ofExcept <| (env.addDeclCore 0 1000 d none).mapError (fun _ => "declaration rejected")

public def main (args : List String) : IO Unit := do
  let width := args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let base ← importModules #[{ module := `Init }] {} (trustLevel := 0) (loadExts := false)
  let nat := mkConst ``Nat
  let type := width.repeat (fun e => mkForall `x .default nat e) nat
  let env ← checked base <| .axiomDecl {
    name := `ArgBench.f, levelParams := [], type, isUnsafe := false }
  let ctorType := width.repeat (fun e => mkForall `x .default nat e) (mkConst `ArgBench.Wide)
  let env ← checked env <| .inductDecl [] 0 [{
    name := `ArgBench.Wide, type := mkSort 1
    ctors := [{ name := `ArgBench.Wide.mk, type := ctorType }] }] false
  let u := mkLevelParam `u
  let env ← checked env <| .axiomDecl {
    name := `ArgBench.Type, levelParams := [`u], type := mkSort u, isUnsafe := false }
  let env ← checked env <| .axiomDecl {
    name := `ArgBench.elem, levelParams := [`u]
    type := mkConst `ArgBench.Type [u], isUnsafe := false }
  let f := mkConst `ArgBench.f
  let xs := (Array.range width).map mkRawNatLit
  let opaqueTerm := mkAppN f xs
  let value := mkAppN (mkConst `ArgBench.Wide.mk) xs
  let packed := mkApp4 (mkConst ``Prod.mk [0, 0]) type nat f (mkRawNatLit 0)
  let beta := fun idx => mkAppN
    (width.repeat (fun e => mkLambda `x .default nat e) (mkBVar idx)) xs
  let constantFn := width.repeat (fun e => mkLambda `x .default nat e) f
  let recTerm := mkApp4 (mkConst ``Nat.rec [1]) (mkLambda `n .default nat nat)
    (mkRawNatLit 7) (mkLambda `n .default nat (mkLambda `r .default nat (mkBVar 0)))
    (mkRawNatLit 3)
  let cases : Array (String × Bool × Expr × Expr) := #[
    ("opaque_whnf", false, opaqueTerm, opaqueTerm),
    ("opaque_type_control", true, opaqueTerm, nat),
    ("metadata_head", false, mkAppN (mkMData {} f) xs, opaqueTerm),
    ("let_head", false, mkAppN (mkLet `f type f (mkBVar 0)) xs, opaqueTerm),
    ("beta_first", false, beta (width - 1), xs[0]!),
    ("beta_middle", false, beta (width / 2), xs[width - width / 2 - 1]!),
    ("beta_last", false, beta 0, xs[width - 1]!),
    ("beta_overapplied", false, mkAppN constantFn (xs ++ xs), opaqueTerm),
    ("projection_first", false, mkProj `ArgBench.Wide 0 value, xs[0]!),
    ("projection_middle", false, mkProj `ArgBench.Wide (width / 2) value, xs[width / 2]!),
    ("projection_last", false, mkProj `ArgBench.Wide (width - 1) value, xs[width - 1]!),
    ("projection_function_head", false, mkAppN (mkProj ``Prod 0 packed) xs, opaqueTerm),
    ("recursor_control", false, recTerm, mkRawNatLit 7),
    ("sort_universe_type", true, mkConst `ArgBench.Type [2], mkSort 2),
    ("constant_universe_type", true, mkConst `ArgBench.elem [2], mkConst `ArgBench.Type [2]),
    ("sort_control", true, mkSort 1, mkSort 2)]
  for i in [:cases.size] do
    let (label, infer, term, expected) := cases[(rotation + i) % cases.size]!
    if let .error _ := Kernel.check env {} term then
      throw <| IO.userError s!"ill-typed benchmark: {label}"
    let input ← IO.mkRef (env, term)
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let (env, term) ← input.get
      let result := if infer then Kernel.check env {} term else Kernel.whnf env {} term
      unless result.toOption == some expected do
        throw <| IO.userError s!"wrong result: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
