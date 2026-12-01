module
public import Lean
/-! Check rigid application matching, universe assignments, failure rollback and Nat offsets. -/
open Lean Meta
public axiom rigidFixtureFn : Nat → Nat

#eval show MetaM Unit from do
  let type := mkSort (.succ .zero)
  let nat := mkConst ``Nat
  let bool := mkConst ``Bool
  let a ← mkFreshExprMVar type
  unless (← isDefEq (mkApp (mkConst ``List [.zero]) a) (mkApp (mkConst ``List [.zero]) nat)) do
    throwError "failed to match list parameter"
  unless (← instantiateMVars a) == nat do throwError "list parameter was not assigned"
  let u ← mkFreshLevelMVar
  unless (← isDefEq (mkApp (mkConst ``List [u]) nat) (mkApp (mkConst ``List [.zero]) nat)) do
    throwError "failed to match universe"
  unless (← instantiateLevelMVars u) == .zero do throwError "universe was not assigned"
  let a ← mkFreshExprMVar type
  let left := mkApp2 (mkConst ``Prod [.zero,.zero]) a nat
  let right := mkApp2 (mkConst ``Prod [.zero,.zero]) bool bool
  if (← isDefEq left right) then throwError "different products accepted"
  if (← a.mvarId!.isAssigned) then throwError "failed match leaked an assignment"
  unless (← isDefEq (mkApp (mkConst ``List [.zero]) a) (mkApp (mkConst ``List [.zero]) nat)) do
    throwError "recovery after failed match failed"
  withLocalDeclD `n nat fun n => do
    let expected := mkApp (mkConst ``Fin) n
    let actual := mkApp (mkConst ``Fin) (mkApp2 (mkConst ``Nat.add) n (mkNatLit 0))
    unless (← isDefEq expected actual) do throwError "dependent argument reduction failed"
  let n ← mkFreshExprMVar nat
  unless (← isDefEq (mkApp (mkConst ``rigidFixtureFn) n)
      (mkApp (mkConst ``rigidFixtureFn) (mkNatLit 42))) do
    throwError "axiom application did not match"
  unless (← instantiateMVars n) == mkNatLit 42 do throwError "axiom argument was not assigned"
  let n ← mkFreshExprMVar nat
  let mkPair a b := mkApp4 (mkConst ``Prod.mk [.zero,.zero]) nat nat a b
  unless (← isDefEq (mkPair n (mkNatLit 1)) (mkPair (mkNatLit 7) (mkNatLit 1))) do
    throwError "constructor application did not match"
  unless (← instantiateMVars n) == mkNatLit 7 do throwError "constructor argument was not assigned"
  let n ← mkFreshExprMVar nat
  if (← isDefEq (mkPair n (mkNatLit 1)) (mkPair (mkNatLit 7) (mkNatLit 2))) then
    throwError "different constructors accepted"
  if (← n.mvarId!.isAssigned) then throwError "constructor mismatch leaked an assignment"
  let n ← mkFreshExprMVar nat
  let succ a := mkApp (mkConst ``Nat.succ) a
  unless (← isDefEq (succ (succ n)) (succ (mkNatLit 4))) do
    throwError "natural-number offset path failed"
  unless (← instantiateMVars n) == mkNatLit 3 do throwError "wrong offset solution"
