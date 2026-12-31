import Lean
open Lean Meta

/-! Where both sides apply the same inductive type, constructor or axiom, which cannot unfold, Leaner's unifier compares
their arguments at once, without Lean's steps that cannot apply there (eta, projections, unfolding). While a trace is
on, it takes Lean's steps instead, so that `trace.Meta.isDefEq` shows what Lean shows: before, it showed an extra
`[Meta.isDefEq.rigidApp] compare rigid arguments` node under each such problem (B271). -/

/--
trace: [Meta.isDefEq] ✅️ List (id Nat) =?= List Nat
  [Meta.isDefEq] ✅️ id Nat =?= Nat
    [Meta.isDefEq] ✅️ Nat =?= Nat
[Meta.isDefEq] ✅️ (id 1, 2) =?= (1, 2)
  [Meta.isDefEq] ✅️ id 1 =?= 1
    [Meta.isDefEq] ✅️ 1 =?= 1
  [Meta.isDefEq] ✅️ 2 =?= 2
  [Meta.isDefEq] ✅️ Nat =?= Nat
  [Meta.isDefEq] ✅️ Nat =?= Nat
-/
#guard_msgs in
run_meta do
  let one : Level := .succ .zero
  let nat := mkConst ``Nat
  let idNat := mkApp2 (mkConst ``id [.succ one]) (mkSort one) nat
  let pair (a : Expr) := mkApp4 (mkConst ``Prod.mk [.zero, .zero]) nat nat a (mkNatLit 2)
  withOptions (·.setBool `trace.Meta.isDefEq true) do
    discard <| isDefEq (mkApp (mkConst ``List [.zero]) idNat) (mkApp (mkConst ``List [.zero]) nat)
    discard <| isDefEq (pair (mkApp2 (mkConst ``id [one]) nat (mkNatLit 1))) (pair (mkNatLit 1))
