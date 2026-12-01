module
import Lean

/-! Kernel let-spine normalization preserves dependent substitutions, binder offsets,
metadata boundaries and local variables, including nondependent and unused lets. -/

open Lean

private def checkWhnf (lctx : LocalContext) (e expected : Expr) : CoreM Unit := do
  let actual ← ofExceptKernelException <| Kernel.whnf (← getEnv) lctx e
  unless actual == expected do throwError "incorrect let-spine normal form: {actual}"

#eval show CoreM Unit from do
  let nat := mkConst ``Nat
  let seven := mkRawNatLit 7
  let f := mkFVar ⟨`letSpineF⟩
  let a := mkFVar ⟨`letSpineA⟩
  let lctx := ({} : LocalContext).mkLocalDecl f.fvarId! `f
    (mkForall `x .default nat (mkForall `y .default nat nat))
  let lctx := lctx.mkLocalDecl a.fvarId! `a nat
  let dependent := mkLet `α (mkSort 1) nat <|
    mkLet `x (mkBVar 0) seven <|
    mkLet `identity (mkForall `z .default (mkBVar 1) (mkBVar 2))
      (mkLambda `z .default (mkBVar 1) (mkBVar 0))
      (mkApp (mkBVar 0) (mkBVar 1))
  checkWhnf lctx dependent seven
  let actualType ← ofExceptKernelException <| Kernel.check (← getEnv) lctx dependent
  unless Kernel.isDefEqGuarded (← getEnv) lctx actualType nat do
    throwError "dependent let type changed"
  for nondep in [false, true] do
    let underBinder := mkLet `x nat a <| mkLet `y nat (mkBVar 0)
      (mkLambda `z .default nat (mkApp2 f (mkBVar 2) (mkBVar 0))) nondep
    checkWhnf lctx underBinder (mkLambda `z .default nat (mkApp2 f a (mkBVar 0)))
    let annotated := mkLet `x nat seven <| mkLet `unused nat a
      (mkMData {} (mkLet `y nat (mkBVar 1) (mkApp2 f (mkBVar 0) (mkBVar 2)))) nondep
    checkWhnf lctx annotated (mkApp2 f seven seven)
  let n := 256
  let manyF := mkFVar ⟨`letSpineMany⟩
  let manyType := (List.range n).foldl (fun t _ => mkForall `x .default nat t) nat
  let lctx := lctx.mkLocalDecl manyF.fvarId! `many manyType
  let mut e := mkAppN manyF ((Array.range n).map fun i => mkBVar (n-i-1))
  for i in (List.range n).reverse do
    e := mkLet (Name.num `x i) nat (mkRawNatLit i) e
  checkWhnf lctx e (mkAppN manyF ((Array.range n).map mkRawNatLit))
  let malformed := mkLet `α (mkSort 1) nat <|
    mkLet `x (mkBVar 0) (mkConst ``Bool.true) (mkBVar 0)
  if let .ok _ := Kernel.check (← getEnv) lctx malformed then
    throwError "kernel accepted a malformed dependent let"
