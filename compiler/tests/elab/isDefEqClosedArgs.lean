module
import Lean
public meta import Lean.Meta.ExprDefEq

/-! Identical closed arguments preserve implicit, dependent and instance unification;
open arguments still perform metavariable assignments and pending instance synthesis. -/
open Lean Meta
set_option maxRecDepth 20000
set_option maxHeartbeats 0

class ClosedArgClass (α : Type) where
  value : α
instance : ClosedArgClass Nat := ⟨7⟩
opaque closedArgs {α : Type} [ClosedArgClass α] (x : α) : α := x
opaque dependentArgs (n : Nat) (x : Fin (n + 1)) : Nat := x.val

run_meta do
  let nat := mkConst ``Nat
  let one := mkNatLit 1
  let one' := mkApp2 (mkConst ``Nat.add) one (mkNatLit 0)
  for width in #[1, 8, 64, 256] do
    let name := Name.mkNum `closedArgsWide width
    let mut type := mkForall `last .default nat nat
    for _ in [:width] do type := mkForall `a .implicit nat type
    addDecl (.axiomDecl { name, levelParams := [], type, isUnsafe := false })
    let appHead := mkAppN (mkConst name) (Array.replicate width one)
    let a := mkApp appHead one
    let b := mkApp appHead one'
    unless ← isDefEq a b do throwError "closed arguments differ"
    unless Kernel.isDefEqGuarded (← getEnv) (← getLCtx) a b do
      throwError "kernel disagreement"
    unless !(← isDefEq a (mkApp appHead (mkNatLit 2))) do
      throwError "different final argument accepted"
    let m ← mkFreshExprMVar nat
    unless ← isDefEq a (mkApp (mkAppN (mkConst name) (Array.replicate width m)) one') do
      throwError "open argument failed"
    unless (← instantiateMVars m) == one do throwError "assignment skipped"
  let m ← mkFreshExprMVar nat
  unless ← isAbstractedUnassignedMVar m do throwError "unassigned mvar missed"
  unless ← isEtaUnassignedMVar m do throwError "eta mvar missed"
  m.mvarId!.assign one
  unless !(← isAbstractedUnassignedMVar m) do throwError "assigned mvar retained"
  unless !(← isEtaUnassignedMVar m) do throwError "assigned eta mvar retained"
  withLocalDeclD `x nat fun x => do
    unless !(← isAbstractedUnassignedMVar x) do throwError "local mistaken for mvar"
    let n ← mkFreshExprMVar nat
    unless ← isDefEq x n do throwError "local assignment failed"
    unless (← instantiateMVars n) == x do throwError "local assignment skipped"
  let outer ← mkFreshExprMVar nat
  withNewMCtxDepth do
    unless !(← isAbstractedUnassignedMVar outer) do throwError "read-only mvar retained"
    unless !(← isEtaUnassignedMVar outer) do throwError "read-only eta mvar retained"
  let hidden ← mkFreshExprMVar nat MetavarKind.syntheticOpaque
  unless !(← isAbstractedUnassignedMVar hidden) do throwError "opaque mvar retained"
  unless !(← isEtaUnassignedMVar hidden) do throwError "opaque eta mvar retained"
  let fn ← mkFreshExprMVar (mkForall `x .default nat nat)
  let eta := mkLambda `x .default nat (mkApp fn (mkBVar 0))
  unless ← isEtaUnassignedMVar eta do throwError "eta-expanded mvar missed"
  let u ← mkFreshLevelMVar
  unless ← isDefEq (mkSort u) (mkSort 1) do throwError "universe assignment failed"
  unless (← instantiateLevelMVars u) == Level.one do throwError "universe assignment skipped"

example : closedArgs (1 + 0) = closedArgs 1 := rfl
example (n : Nat) (x : Fin (n + 1)) : dependentArgs n x = dependentArgs n x := rfl
example (α : Type) [ClosedArgClass α] (x : α) : closedArgs x = closedArgs x := rfl
