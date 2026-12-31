module
import Lean

/-! Which problems a scope can hold follows the exact environment, local declarations and metavariable assignments,
including visibility changes, backtracking and eviction: a problem's key (`mkSharedProblem`) is there where the support
of its variables (`sharedSupport?`) names only constants of the scope's environment. -/
open Lean Meta

private def PrivateSupportType := Nat

/-- The variables that the key of a problem that names `seeds` depends on, in a scope for `env`. -/
private def checkedSupport? (env : Environment) (seeds : Array FVarId) : MetaM (Option (Array FVarId)) := do
  let t := mkAppN (mkConst ``Nat) (seeds.map mkFVar)
  -- Exercise what the thread may hold for the variables before the reference path can refresh it.
  let key? ← mkSharedProblem t t #[] true (← getLCtx) (← getMCtx) (← getEnv) env
  let expected := (← sharedSupport? seeds).filter fun (_, decls) =>
    decls.all fun d => constantsIn env d.type && d.value?.all (constantsIn env)
  unless key?.map (·.context.fvars) == expected.map (·.1) do throwError "the key and the support differ"
  return key?.map (·.context.fvars)

/-- The environment of a scope, which lacks a constant that the run has: its keys' constants are looked up. Where a run
has the scope's constants only, they are not, as its terms name no others. -/
private def scopeEnv (added : Name) : MetaM Environment := do
  let env ← getEnv
  addDecl <| .axiomDecl { name := added, levelParams := [], type := mkSort 1, isUnsafe := false }
  return env

run_cmd Lean.Elab.Command.liftTermElabM do
  let base ← scopeEnv `SupportOfRun₁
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
  let env ← scopeEnv `SupportOfRun₂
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
  let env ← scopeEnv `SupportOfRun₃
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
