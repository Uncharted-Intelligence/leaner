import Lean
/-!
In a shared instance scope, a `MetaM` run remembers an instance problem with metavariables whose
search failed or got stuck, by the problem abstracted over its metavariables
(`Lean.Meta.synthInstanceCore?`): posing the same problem over other metavariables of the same types
stops at once with the same outcome, and the problem is searched again once a metavariable is
assigned. Outside a scope a run keeps what Lean's cache does, which holds no stuck search.
-/
open Lean Meta

def inhabitedOf (α : Expr) : Expr := mkApp (mkConst ``Inhabited [.succ .zero]) α

/-- `synthInstance?` on `type`, telling a stuck search from an answer. -/
def attempt (type : Expr) : MetaM (Option (Option Expr)) :=
  catchInternalId isDefEqStuckExceptionId (some <$> synthInstance? type) fun _ => pure none

#eval show MetaM Unit from do
  let a ← mkFreshExprMVar (mkSort levelOne)
  let before := (← get).cache.synthInstance.toList.length
  unless (← attempt (inhabitedOf a)).isNone do throwError "a search over an unassigned type was not stuck"
  unless (← get).cache.synthInstance.toList.length == before do
    throwError "a stuck problem was remembered outside a shared scope"

def inScope (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  inScope scope do
  let a ← mkFreshExprMVar (mkSort levelOne)
  let b ← mkFreshExprMVar (mkSort levelOne)
  let before := (← get).cache.synthInstance.toList.length
  unless (← attempt (inhabitedOf a)).isNone do throwError "a search over an unassigned type was not stuck"
  let afterFirst := (← get).cache.synthInstance.toList.length
  unless afterFirst > before do throwError "the stuck problem was not remembered"
  unless (← attempt (inhabitedOf b)).isNone do throwError "the problem over another metavariable was not stuck"
  unless (← get).cache.synthInstance.toList.length == afterFirst do
    throwError "the problem over another metavariable was searched again"
  -- Once the metavariable is assigned the problem is another one, and is answered.
  a.mvarId!.assign (mkConst ``Nat)
  let some (some _) ← attempt (inhabitedOf a) | throwError "the assigned problem was not answered"
  logInfo "stuck problem: remembered, reused over another metavariable, answered once assigned"
  unregisterSharedSynthInstanceScope scope
