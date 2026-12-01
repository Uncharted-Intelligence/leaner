module
import Lean

/-! Kernel universe substitution agrees with Lean substitution on nested max/imax/succ
levels, repeated parameters, nontrivial types, and definition bodies. Wrong arities and
ill-typed applications must still be rejected. -/
open Lean

run_cmd Lean.Elab.Command.liftCoreM do
  for width in #[1, 2, 8, 32] do
    let ps := (List.range width).map (Name.num `u)
    let us := ps.map mkLevelParam
    let composite := us.foldl (fun a u => .imax (.max a (.succ u)) u) .zero
    let type := mkForall `α .default (mkSort composite)
      (mkForall `x .default (mkBVar 0) (mkBVar 1))
    let value := mkLambda `α .default (mkSort composite)
      (mkLambda `x .default (mkBVar 0) (mkBVar 0))
    let name := Name.num `universeIdentity width
    addDecl <| .defnDecl {
      name, levelParams := ps, type, value, hints := .abbrev, safety := .safe }
    let env ← getEnv
    for levels in [us.map (fun _ => Level.zero), us.map (fun _ => Level.succ .zero),
        (List.range width).map (fun i => if i % 2 == 0 then .zero else .succ (.succ .zero))] do
      let term := mkConst name levels
      let expected := type.instantiateLevelParams ps levels
      match Kernel.check env {} term with
      | .ok actual => unless actual == expected do throwError "wrong instantiated type"
      | .error _ => throwError "valid universe substitution rejected"
      match Kernel.whnf env {} term with
      | .ok actual =>
        unless actual == value.instantiateLevelParams ps levels do
          throwError "wrong instantiated body"
      | .error _ => throwError "valid universe body rejected"
    let symbolic := (List.range width).map fun i =>
      if i % 2 == 0 then mkLevelParam `v else .succ (mkLevelParam `v)
    addDecl <| .defnDecl {
      name := Name.num `specializedIdentity width, levelParams := [`v]
      type := type.instantiateLevelParams ps symbolic, value := mkConst name symbolic
      hints := .abbrev, safety := .safe }
    for levels in [[], List.replicate (width + 1) Level.zero] do
      if let .ok _ := Kernel.check env {} (mkConst name levels) then
        throwError "wrong universe arity accepted"
    if let .ok _ := Kernel.check env {} (mkApp (mkConst name (List.replicate width .zero))
        (mkNatLit 0)) then
      throwError "ill-typed application accepted"
