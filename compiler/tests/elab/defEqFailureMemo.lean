import Lean

/-! A checked run remembers unifications that failed after real work, so that lazy unfolding does not
repeat them, exponentially in the depth of the terms, after rolling back an attempt. A remembered
failure holds only while everything the unification read is the same object: the metavariable context,
local context, local instances, environment, options and configuration. These tests change each of them
while the terms stay equal, and expect the answer to change with them. -/

open Lean Meta

def step (n : Nat) : Nat := n + 1

/-- Forgets its argument, once unfolded. -/
def forget (_ : Nat) : Nat := 0

@[reducible] def same (n : Nat) : Nat := n

def nest (fn : Name) (depth : Nat) (e : Expr) : Expr :=
  (List.range depth).foldl (fun e _ => mkApp (mkConst fn) e) e

def natE : Expr := mkConst ``Nat
def one : Expr := mkNatLit 1
def two : Expr := mkNatLit 2

def inScope (scope : Nat) (x : CoreM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x

def runChecked (x : MetaM α) : CoreM α := do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try inScope scope x.run'
  finally unregisterSharedSynthInstanceScope scope

def expectDefEq (what : String) (t s : Expr) (expected : Bool) : MetaM Unit := do
  let actual ← isDefEq t s
  unless actual == expected do throwError "{what}: expected {expected} for {t} =?= {s}"

/-- A top-level failure is remembered when it is seen again, and found the time after. -/
def expectFailure (what : String) (t s : Expr) : MetaM Unit :=
  for _ in [0:3] do
    expectDefEq what t s false

/-- Terms that differ at the bottom, where a metavariable or a free variable is compared with `1`. -/
def stepTerms (e : Expr) : Expr × Expr :=
  (nest ``step 10 e, nest ``step 10 one)

/-- Terms that unify only if `forget` can be unfolded. -/
def forgetTerms : Expr × Expr :=
  (nest ``forget 100 one, nest ``forget 100 two)

def readOnlyFailure : MetaM Bool := do
  let m ← mkFreshExprMVar natE
  withNewMCtxDepth do
    let (t, s) := stepTerms m
    isDefEq t s

/-- Runs `x` with this thread's log of recorded charges on, and returns its result, the heartbeats it counted, and
whether its work alone was at most `max`. A remembered failure is charged what its attempt cost (`Lean.Turbo.charge`),
so that the count stays about what `lean` counts while the work is not done again; the work alone is the count less
the charges, and an overflow noted at the limit `max` sets the log's flag when the work alone is within it. -/
def withWork (max : Nat) (x : CoreM Bool) : CoreM (Bool × Nat × Bool) := do
  discard <| Lean.Turbo.setChargeLog true
  let start ← IO.getNumHeartbeats
  let r ← x
  let count := (← IO.getNumHeartbeats) - start
  Lean.Turbo.noteOverflow start (start + count) max
  return (r, count, ← Lean.Turbo.setChargeLog false)

/- Only checked runs remember: they do far less work, and are charged about the count of doing it. -/
#eval show CoreM Unit from do
  let (plainResult, plainCount, _) ← withWork 0 readOnlyFailure.run'
  let (checkedResult, checkedCount, lessWork) ← withWork (plainCount / 4) (runChecked readOnlyFailure)
  unless !plainResult && !checkedResult do throwError "the terms must not unify"
  unless lessWork do throwError "expected far less work: more than a quarter of {plainCount} without the charges"
  unless checkedCount * 10 ≥ plainCount * 9 do
    throwError "expected about the count of doing the work: {checkedCount} against {plainCount}"

/-- The same terms after a metavariable they reach only through a let value is assigned. -/
def otherMetavariableContext : MetaM Unit := do
  let v ← mkFreshExprMVar natE
  withLetDecl `x natE v fun x => do
    let (t, s) := stepTerms x
    withNewMCtxDepth do
      expectFailure "unassigned" t s
    v.mvarId!.assign one
    withNewMCtxDepth do
      expectDefEq "assigned" t s true

#eval show CoreM Unit from runChecked otherMetavariableContext

/-- The same terms and free variable under a local context giving it another value. -/
def otherLocalContext : MetaM Unit := do
  let fvarId ← mkFreshFVarId
  let (t, s) := stepTerms (mkFVar fvarId)
  let lctx ← getLCtx
  withLCtx' (lctx.mkLetDecl fvarId `x natE two) do
    expectFailure "the value two" t s
  withLCtx' (lctx.mkLetDecl fvarId `x natE one) do
    expectDefEq "the value one" t s true

#eval show CoreM Unit from runChecked otherLocalContext

/-- The same terms at a transparency that unfolds what they differ under. -/
def otherConfiguration : MetaM Unit := do
  let (t, s) := forgetTerms
  withReducible do
    expectFailure "reducible" t s
  withDefault do
    expectDefEq "default" t s true

#eval show CoreM Unit from runChecked otherConfiguration

/-- The same terms and transparency in an environment where what they differ under unfolds. Fresh runs
start from the same empty metavariable and local contexts, so only the environment tells these apart.
No scope with this number exists: only this memo can remember, not the scope's equalities. -/
def otherEnvironment : CoreM Unit := do
  let (t, s) := forgetTerms
  let reducibly (expected : Bool) : CoreM Unit :=
    (withReducible do
      for _ in [0:3] do
        expectDefEq "the terms" t s expected).run'
  inScope 1000000 do
    reducibly false
    withoutModifyingEnv do
      (setReducibleAttribute ``forget : MetaM Unit).run'
      reducibly true

#eval otherEnvironment

/-- Other terms in the same state and configuration. -/
def otherTerms : MetaM Unit := do
  let (t, s) := forgetTerms
  withReducible do
    expectFailure "terms that differ" t s
    expectDefEq "a term and its unfolding" t (mkApp (mkConst ``same) t) true

#eval show CoreM Unit from runChecked otherTerms

/-- A custom unfolding predicate is a closure, which no key can compare: it decides every time. -/
def customPredicate : MetaM Unit := do
  let (t, s) := forgetTerms
  let predicate (unfold : Bool) (_ : Config) (info : ConstantInfo) : CoreM Bool :=
    return unfold && info.name == ``forget
  withCanUnfoldPred (predicate false) do
    expectFailure "unfolding nothing" t s
  withCanUnfoldPred (predicate true) do
    expectDefEq "unfolding it" t s true

#eval show CoreM Unit from runChecked customPredicate

/-- A remembered failure answers like the computation: it assigns nothing. -/
def stateAfterFailure : MetaM Unit := do
  let m ← mkFreshExprMVar natE
  let (t, s) := stepTerms m
  withNewMCtxDepth do
    expectDefEq "first" t s false
    let assigned := (← getMCtx).eAssignment.toList.length
    expectFailure "again" t s
    unless assigned == (← getMCtx).eAssignment.toList.length do
      throwError "a remembered failure changed the assignments"
  unless !(← m.mvarId!.isAssigned) do throwError "a failure assigned the metavariable"
  -- At its own depth the metavariable can be assigned, which the failures above must not prevent.
  expectDefEq "assignable" t s true
  unless (← instantiateMVars m) == one do throwError "the metavariable was not assigned"

#eval show CoreM Unit from runChecked stateAfterFailure

/-- Adds `step` under another name to the environment. -/
def addStep (name : Name) : CoreM Unit :=
  addDecl <| .defnDecl {
    name, levelParams := [], type := .forallE `n natE natE .default, safety := .safe, hints := .regular 1,
    value := .lam `n natE (mkApp (mkConst ``Nat.succ) (.bvar 0)) .default }

/-- Leaves a failure remembered in an environment whose regions `withImportModules` then frees. The memo
releases it on this thread, and never touches it again. -/
unsafe def failureInFreedEnvironment : IO Unit :=
  withImportModules #[{ module := `Init }] {} fun env => do
    let check : CoreM Bool := do
      addStep `freedStep
      runChecked do
        let m ← mkFreshExprMVar natE
        withNewMCtxDepth (isDefEq (nest `freedStep 10 m) (nest `freedStep 10 one))
    let (r, _) ← check.toIO { fileName := "", fileMap := default } { env }
    if r then throw (.userError "the terms must not unify")

#eval show CoreM Unit from do
  unsafe failureInFreedEnvironment
  discard <| runChecked readOnlyFailure
  unsafe failureInFreedEnvironment
  discard <| runChecked readOnlyFailure
