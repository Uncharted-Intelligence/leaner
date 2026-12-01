module
import Lean

/-! Binder-pool scan hints preserve distinct active variables, annotations, nested scopes,
dependent types, invalid-proof rejection, the pool bound, and open-context behavior. -/
open Lean Meta
set_option maxRecDepth 100000
set_option maxHeartbeats 0

private theorem requireBinderEq {α : Sort u} (a b : α) (_ : a = b) : True := True.intro

private def check (e expected : Expr) : MetaM Unit := do
  let env ← getEnv
  let lctx ← getLCtx
  let .ok actual := Kernel.check env lctx e | throwError "valid term rejected"
  unless Kernel.isDefEqGuarded env lctx actual expected do throwError "wrong inferred type"

private def reject (e : Expr) : MetaM Unit := do
  if let .ok _ := Kernel.check (← getEnv) (← getLCtx) e then
    throwError "invalid term accepted"

private def annotated (n : Nat) (body : Expr) (isType mixed : Bool) : Expr := Id.run do
  let mut e := body
  for i in (Array.range n).reverse do
    let bi := if mixed then #[BinderInfo.default, .implicit, .strictImplicit, .instImplicit][i % 4]! else .default
    e := if isType then mkForall (Name.num `x i) bi (mkConst ``Nat) e
      else mkLambda (Name.num `x i) bi (mkConst ``Nat) e
  return e

run_meta do
  let nat := mkConst ``Nat
  for n in #[1, 2, 7, 8, 9, 31, 32, 64, 128, 1024, 4100] do
    for mixed in #[false, true] do
      let type := annotated n nat true mixed
      let first := annotated n (mkBVar (n-1)) false mixed
      let last := annotated n (mkBVar 0) false mixed
      check first type
      check last type
      if n <= 128 then
        let refl := mkApp2 (mkConst ``Eq.refl [1]) type first
        check (mkApp4 (mkConst ``requireBinderEq [1]) type first first refl) (mkConst ``True)
        if n > 1 then reject (mkApp4 (mkConst ``requireBinderEq [1]) type first last refl)
    -- Dependent parameters must retain their original order while names are reused.
    let mut value := mkBVar 0
    let mut type := mkBVar n
    for i in (Array.range n).reverse do
      value := mkLambda `x .default (mkBVar i) value
      type := mkForall `x .default (mkBVar i) type
    check (mkLambda `α .default (mkSort 1) value) (mkForall `α .default (mkSort 1) type)
  -- Closing a nested scope makes its names available again, while outer names stay active.
  let fn := mkForall `y .default nat nat
  let left := mkLambda `y .default nat (mkApp2 (mkConst ``Nat.add) (mkBVar 1) (mkBVar 0))
  let right := mkLambda `z .implicit nat (mkApp2 (mkConst ``Nat.add) (mkBVar 1) (mkBVar 0))
  let pair := mkApp4 (mkConst ``Prod.mk [0,0]) fn fn left right
  check (mkLambda `x .default nat pair) (mkForall `x .default nat (mkApp2 (mkConst ``Prod [0,0]) fn fn))
  for n in #[1, 2, 7] do
    let value := mkLet `k nat (mkRawNatLit n)
      (mkLambda `x .default (mkApp (mkConst ``Fin) (mkBVar 0)) (mkBVar 0))
    let dom := mkApp (mkConst ``Fin) (mkRawNatLit n)
    check value (mkForall `x .default dom dom)
  let eta := mkLambda `f .default fn (mkLambda `x .default nat (mkApp (mkBVar 1) (mkBVar 0)))
  check eta (mkForall `f .default fn fn)
  reject (mkLambda `x .default nat (mkFVar ⟨`unboundBinderCursor⟩))
  withLocalDeclD `outer nat fun outer => do
    check (mkLambda `x .default nat outer) fn
    reject (mkLambda `x .default (mkConst ``Bool) (mkApp (mkConst ``Nat.succ) (mkBVar 0)))
