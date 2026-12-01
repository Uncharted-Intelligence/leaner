module
import Lean

/-! Kernel normalization preserves argument order for opaque, lambda, let, metadata,
projection and recursor heads. Projection field selection handles wide constructors,
parameters and invalid indices; atomic universe substitutions retain exact results. -/
open Lean

private def check (env : Environment) (term expected : Expr) : CoreM Unit := do
  if let .error _ := Kernel.check env {} term then throwError "invalid test term: {term}"
  match Kernel.whnf env {} term with
  | .ok actual => unless actual == expected do
      throwError "wrong normal form for {term}: {repr actual}, expected {repr expected}"
  | .error _ => throwError "normalization failed"

run_cmd Lean.Elab.Command.liftCoreM do
  let nat := mkConst ``Nat
  for width in #[1, 2, 8, 16, 32, 128] do
    let name := Name.num `LazyArgs.f width
    let type := width.repeat (fun e => mkForall `x .default nat e) nat
    addDecl <| .axiomDecl { name, levelParams := [], type, isUnsafe := false }
    let env ← getEnv
    let f := mkConst name
    let args := (Array.range width).map mkRawNatLit
    let opaqueTerm := mkAppN f args
    check env opaqueTerm opaqueTerm
    check env (mkAppN (mkMData {} f) args) opaqueTerm
    check env (mkAppN (mkLet `f type f (mkBVar 0)) args) opaqueTerm
    for idx in #[0, width / 2, width - 1] do
      let lambda := width.repeat (fun e => mkLambda `x .default nat e) (mkBVar idx)
      check env (mkAppN lambda args) args[width - idx - 1]!
    if width > 1 then
      let count := width / 2
      let lambda := width.repeat (fun e => mkLambda `x .default nat e) (mkBVar (width - 1))
      let expected := (width - count).repeat (fun e => mkLambda `x .default nat e) args[0]!
      check env (mkAppN lambda (args.extract 0 count)) expected
    let constantFn := width.repeat (fun e => mkLambda `x .default nat e) f
    check env (mkAppN constantFn (args ++ args)) opaqueTerm
    let packed := mkApp4 (mkConst ``Prod.mk [0, 0]) type nat f (mkRawNatLit 0)
    check env (mkAppN (mkProj ``Prod 0 packed) args) opaqueTerm
    let stuck := mkProj ``Prod (2^32 - 1) packed
    if let .ok _ := Kernel.check env {} stuck then throwError "invalid projection accepted"
    unless (Kernel.whnf env {} stuck).toOption == some stuck do
      throwError "overflowing projection selected a field"
    let structName := Name.num `LazyArgs.Wide width
    let ctorName := structName ++ `mk
    let ctorType := width.repeat (fun e => mkForall `x .default nat e) (mkConst structName)
    addDecl <| .inductDecl [] 0 [{
      name := structName, type := mkSort 1
      ctors := [{ name := ctorName, type := ctorType }] }] false
    let env ← getEnv
    let value := mkAppN (mkConst ctorName) args
    for idx in #[0, width / 2, width - 1] do
      check env (mkProj structName idx value) args[idx]!
    for idx in #[width, 2^32 - 1, 2^32, 2^64] do
      let term := mkProj structName idx value
      if let .ok _ := Kernel.check env {} term then throwError "out-of-range projection accepted"
      unless (Kernel.whnf env {} term).toOption == some term do
        throwError "out-of-range projection reduced"
  let u := mkLevelParam `u
  addDecl <| .axiomDecl {
    name := `LazyArgs.Type, levelParams := [`u], type := mkSort u, isUnsafe := false }
  addDecl <| .axiomDecl {
    name := `LazyArgs.elem, levelParams := [`u]
    type := mkConst `LazyArgs.Type [u], isUnsafe := false }
  let env ← getEnv
  for l in [Level.zero, .succ .zero, .succ (.succ .zero)] do
    unless (Kernel.check env {} (mkConst `LazyArgs.Type [l])).toOption == some (mkSort l) do
      throwError "wrong atomic sort substitution"
    unless (Kernel.check env {} (mkConst `LazyArgs.elem [l])).toOption ==
        some (mkConst `LazyArgs.Type [l]) do throwError "wrong atomic constant substitution"
  let recTerm := mkApp4 (mkConst ``Nat.rec [1]) (mkLambda `n .default nat nat)
    (mkRawNatLit 7) (mkLambda `n .default nat (mkLambda `r .default nat (mkBVar 0)))
    (mkRawNatLit 3)
  check env recTerm (mkRawNatLit 7)
