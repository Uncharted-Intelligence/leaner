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

-- A context with holes (an erased declaration) is rebuilt even without metavariables, as Lean
-- always does: the rebuild compacts it, and tactics such as `grind` index hypotheses by their
-- position in `decls`, counting on a tactic block's goal having no holes.
run_cmd Lean.Elab.Command.liftTermElabM do
  withLocalDeclD `a (mkConst ``Nat) fun a => do
  withLocalDeclD `b (mkConst ``Nat) fun b => do
    withLCtx ((← getLCtx).erase a.fvarId!) #[] do
      let goal ← mkFreshExprMVar (mkConst ``True)
      instantiateMVarDeclMVars goal.mvarId!
      let lctx := (← goal.mvarId!.getDecl).lctx
      if lctx.decls.any (·.isNone) then
        throwError "a context with holes was kept: {lctx.decls.size} entries"
      unless (lctx.get! b.fvarId!).index == lctx.decls.size - 1 do
        throwError "the rebuilt context was not compacted"

-- Unused section variables are erased from a theorem's context; its tactic block must not see
-- the holes they leave.
section
variable (a b : Nat) (h : a = b)
theorem noHolesAtTacticStart (n : Nat) : n = n := by
  run_tac do
    let lctx := (← (← Lean.Elab.Tactic.getMainGoal).getDecl).lctx
    if lctx.decls.any (·.isNone) then
      throwError "the tactic block's goal has holes: {lctx.decls.size} entries"
  rfl
end

example (n : Nat) : n + 0 = n := by simp
example : ∃ n : Nat, n = 1 := by exact ⟨1, by rfl⟩
