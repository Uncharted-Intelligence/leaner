module
import Lean

/-! Closed tactic goals preserve their contexts; assigned metavariables, including hidden
let values, are substituted correctly across backtracking. -/

open Lean Meta

run_cmd Lean.Elab.Command.liftTermElabM do
  withLocalDeclD `n (mkConst ``Nat) fun _ => do
    let goal ← mkFreshExprMVar (mkConst ``True)
    let before ← getMCtx
    instantiateMVarDeclMVars goal.mvarId!
    unless stateAddr before == stateAddr (← getMCtx) do
      throwError "closed goal was rebuilt"

-- Nondependent lets hide their values from reduction, but their metavariables
-- must still be instantiated when entering a tactic.
run_cmd Lean.Elab.Command.liftTermElabM do
  let value ← mkFreshExprMVar (mkConst ``Nat)
  let f ← mkFreshFVarId
  let lctx := (← getLCtx).mkLetDecl f `hidden (mkConst ``Nat) value true
  withLCtx lctx #[] do
    let goal ← mkFreshExprMVar (mkConst ``True)
    let saved ← getMCtx
    for n in [1, 2] do
      setMCtx saved
      value.mvarId!.assign (mkRawNatLit n)
      instantiateMVarDeclMVars goal.mvarId!
      let decl ← goal.mvarId!.getDecl
      unless (decl.lctx.get! f).value? true == some (mkRawNatLit n) do
        throwError "hidden let assignment was skipped or reused after backtracking"

run_cmd Lean.Elab.Command.liftTermElabM do
  let type ← mkFreshExprMVar (mkSort 1)
  withLocalDeclD `x type fun x => do
    let goal ← mkFreshExprMVar type
    type.mvarId!.assign (mkConst ``Nat)
    instantiateMVarDeclMVars goal.mvarId!
    let decl ← goal.mvarId!.getDecl
    unless decl.type == mkConst ``Nat && (decl.lctx.get! x.fvarId!).type == mkConst ``Nat do
      throwError "goal or local declaration type was not instantiated"

example (n : Nat) : n + 0 = n := by simp
example : ∃ n : Nat, n = 1 := by exact ⟨1, by rfl⟩
