module
import Lean

/-! Support eligibility must follow the exact environment, local declarations and
metavariable assignments, including visibility changes, backtracking and eviction. -/
open Lean Meta

private def PrivateSupportType := Nat

private def checkedSupport? (env : Environment) (seeds : Array FVarId) :
    MetaM (Option (Array FVarId × Array SharedDecl)) := do
  -- Exercise the potentially stale entry before the reference path can refresh it.
  let actual ← sharedSupportIn? env seeds
  let expected := (← sharedSupport? seeds).filter fun (_, decls) =>
    decls.all fun d => constantsIn env d.type && d.value?.all (constantsIn env)
  unless actual == expected do throwError "memoized result differs from unfiltered support plus membership"
  return actual

run_cmd Lean.Elab.Command.liftTermElabM do
  let base ← getEnv
  unless (← checkedSupport? base #[]).isSome do throwError "empty support rejected"
  withLocalDeclD `valid (mkConst ``Nat) fun valid => do
    withLocalDeclD `late (mkConst `SupportAddedLater) fun late => do
      for _ in [:3] do
        unless (← checkedSupport? base #[valid.fvarId!]).isSome &&
            (← checkedSupport? base #[late.fvarId!]).isNone do
          throwError "incorrect constant membership"
      -- The unfiltered API must still return ineligible support after a negative lookup.
      unless (← sharedSupport? #[late.fvarId!]).isSome do throwError "unfiltered support lost"
      addDecl <| .axiomDecl {
        name := `SupportAddedLater, levelParams := [], type := mkSort 1, isUnsafe := false }
      let extended ← getEnv
      for _ in [:3] do
        unless (← checkedSupport? extended #[late.fvarId!]).isSome &&
            (← checkedSupport? base #[late.fvarId!]).isNone do
          throwError "environment extension reused constant membership"
      for _ in [:2200] do
        withLocalDeclD `evict (mkConst ``Nat) fun fresh => do
          unless (← checkedSupport? base #[fresh.fvarId!]).isSome do
            throwError "eligible support rejected"
      unless (← checkedSupport? base #[late.fvarId!]).isNone &&
          (← checkedSupport? base #[valid.fvarId!]).isSome do
        throwError "eviction changed membership"
  withLocalDeclD `privateType (mkConst ``PrivateSupportType) fun x => do
    for _ in [:3] do
      unless (← checkedSupport? (base.setExporting false) #[x.fvarId!]).isSome &&
          (← checkedSupport? (base.setExporting true) #[x.fvarId!]).isNone do
        throwError "private/exporting visibility crossed the cache boundary"

run_cmd Lean.Elab.Command.liftTermElabM do
  let env ← getEnv
  let base ← getLCtx
  let x ← mkFreshFVarId
  let y ← mkFreshFVarId
  let valid := base.mkLetDecl x `x (mkConst ``Nat) (mkRawNatLit 1)
  let badValue := base.mkLetDecl x `x (mkConst ``Nat) (mkConst `MissingSupportValue)
  let badType := base.mkLetDecl x `x (mkConst `MissingSupportType) (mkRawNatLit 1)
  for (ctx, expected) in #[(valid, true), (badValue, false), (valid, true), (badType, false)] do
    let ctx := ctx.mkLetDecl y `y (mkConst ``Nat) (mkFVar x)
    withLCtx ctx #[] do
      for _ in [:2] do
        unless (← checkedSupport? env #[y]).isSome == expected do
          throwError "transitive local declaration reused membership"
  withLCtx base #[] do
    unless (← checkedSupport? env #[y]).isNone do throwError "missing local declaration reused"

run_cmd Lean.Elab.Command.liftTermElabM do
  let env ← getEnv
  let type ← mkFreshExprMVar (mkSort 1)
  withLocalDeclD `x type fun x => do
    let saved ← getMCtx
    for expected in [true, false, true] do
      setMCtx saved
      type.mvarId!.assign (mkConst (if expected then ``Nat else `MissingSupportAssignment))
      for _ in [:2] do
        unless (← checkedSupport? env #[x.fvarId!]).isSome == expected do
          throwError "backtracked assignment reused membership"
    setMCtx saved
    unless (← checkedSupport? env #[x.fvarId!]).isNone do
      throwError "unassigned metavariable reused membership"
