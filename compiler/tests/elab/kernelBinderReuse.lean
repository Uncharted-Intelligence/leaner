module
import Lean

/-! Kernel binder reuse must keep active variables distinct, preserve dependent domains and
let values, and reject malformed applications and unbound free variables. -/

open Lean

private theorem requireEq {α : Sort u} (a b : α) (_h : a = b) : True := True.intro

private def expectType (e type : Expr) : CoreM Unit := do
  let actual ← ofExceptKernelException <| Kernel.check (← getEnv) {} e
  unless Kernel.isDefEqGuarded (← getEnv) {} actual type do
    throwError "unexpected checked type: {actual}"

private def reject (e : Expr) : CoreM Unit := do
  if let .ok _ := Kernel.check (← getEnv) {} e then
    throwError "kernel accepted a malformed term"

#eval show CoreM Unit from do
  let nat := mkConst ``Nat
  let fnType := mkForall `x .default nat (mkForall `y .default nat nat)
  let first := mkLambda `x .default nat (mkLambda `y .default nat (mkBVar 1))
  let second := mkLambda `x .default nat (mkLambda `y .default nat (mkBVar 0))
  expectType first fnType
  expectType second fnType
  let refl := mkApp2 (mkConst ``Eq.refl [1]) fnType first
  expectType (mkApp4 (mkConst ``requireEq [1]) fnType first first refl) (mkConst ``True)
  reject (mkApp4 (mkConst ``requireEq [1]) fnType first second refl)
  let mut sum := mkRawNatLit 0
  for i in [:64] do
    let f := mkLambda (Name.num `x i) .default nat
      (mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkRawNatLit i))
    sum := mkApp2 (mkConst ``Nat.add) sum (mkApp f (mkRawNatLit i))
  expectType sum nat
  let poly := mkLambda `α .default (mkSort 1)
    (mkLambda `x .default (mkBVar 0) (mkBVar 0))
  expectType (mkApp2 poly nat (mkRawNatLit 7)) nat
  reject (mkApp2 poly nat (mkConst ``Bool.true))
  for n in [1, 2, 3] do
    let dom := mkApp (mkConst ``Fin) (mkBVar 0)
    let f := mkLet `n nat (mkRawNatLit n) (mkLambda `x .default dom (mkBVar 0))
    let actualDom := mkApp (mkConst ``Fin) (mkRawNatLit n)
    expectType f (mkForall `x .default actualDom actualDom)
  let finId := fun n => mkLet `n nat (mkRawNatLit n)
    (mkLambda `x .default (mkApp (mkConst ``Fin) (mkBVar 0)) (mkBVar 0))
  let finIdType := fun n =>
    let dom := mkApp (mkConst ``Fin) (mkRawNatLit n)
    mkForall `x .default dom dom
  let pair := mkApp4 (mkConst ``Prod.mk [0, 0]) (finIdType 1) (finIdType 2) (finId 1) (finId 2)
  expectType pair (mkApp2 (mkConst ``Prod [0, 0]) (finIdType 1) (finIdType 2))
  reject (mkApp4 (mkConst ``Prod.mk [0, 0]) (finIdType 1) (finIdType 1) (finId 1) (finId 2))
  reject (mkLambda `x .default nat (mkFVar ⟨`unboundKernelBinder⟩))
  let u := mkLevelParam `u
  let polyType := mkForall `α .default (mkSort u)
    (mkForall `x .default (mkBVar 0) (mkBVar 1))
  let polyValue := mkLambda `α .default (mkSort u)
    (mkLambda `x .default (mkBVar 0) (mkBVar 0))
  addDecl <| .defnDecl {
    name := `kernelBinderReusePoly, levelParams := [`u], type := polyType, value := polyValue
    hints := .abbrev, safety := .safe }
  let invalidValue := mkLambda `α .default (mkSort (mkLevelParam `v))
    (mkLambda `x .default (mkBVar 0) (mkBVar 0))
  if let .ok _ := (← getEnv).addDeclCore 0 1000 (.defnDecl {
      name := `kernelBinderReuseBadUniverse, levelParams := [`u], type := polyType
      value := invalidValue, hints := .abbrev, safety := .safe }) none then
    throwError "kernel accepted an undeclared universe"

#eval show MetaM Unit from do
  Meta.withLocalDeclD `x (mkConst ``Nat) fun x => do
    let actual ← ofExceptKernelException <| Kernel.check (← getEnv) (← getLCtx) x
    unless actual == mkConst ``Nat do throwError "open context changed"
