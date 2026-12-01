/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Kernel type and body universe substitution. Arguments: width, repetitions, rotation.
The timers include the kernel entry point and exact type/body result checks, but exclude
imports, declaration installation and construction. -/
open Lean

public def main (args : List String) : IO Unit := do
  let width := args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let base ← importModules #[{ module := `Init }] {} (trustLevel := 0) (loadExts := false)
  let cases := #[("nested_type", width, false, false), ("nested_body", width, true, false),
    ("single_level_control", 1, false, false), ("monomorphic_control", 0, false, false),
    ("flat_levels", width, false, true)]
  for i in [:cases.size] do
    let (label, count, body, flat) := cases[(rotation + i) % cases.size]!
    let ps := (List.range count).map (Name.num `u)
    let us := ps.map mkLevelParam
    let composite := us.foldl (fun a u => .imax (.max a (.succ u)) u) (.succ .zero)
    let type := if flat then
        us.foldl (fun e u => mkForall `x .default (mkSort u) e) (mkConst ``True)
      else mkForall `α .default (mkSort composite)
        (mkForall `x .default (mkBVar 0) (mkBVar 1))
    let value := mkLambda `α .default (mkSort composite)
      (mkLambda `x .default (mkBVar 0) (mkBVar 0))
    let name := Name.str `UniverseBench label
    let declaration := if flat then Declaration.axiomDecl { name, levelParams := ps, type, isUnsafe := false }
      else .defnDecl { name, levelParams := ps, type, value, hints := .abbrev, safety := .safe }
    let env ← IO.ofExcept <| (base.addDeclCore 0 1000 declaration none).mapError
      (fun _ => s!"declaration rejected: {label}")
    let levels := us.map fun _ => Level.succ (.succ .zero)
    let term := mkConst name levels
    let expected := (if body then value else type).instantiateLevelParams ps levels
    let input ← IO.mkRef (env, term)
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let (env, term) ← input.get
      let result := if body then Kernel.whnf env {} term else Kernel.check env {} term
      match result with
      | .ok actual => unless actual == expected do throw <| IO.userError s!"wrong result: {label}"
      | .error _ => throw <| IO.userError s!"kernel error: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
