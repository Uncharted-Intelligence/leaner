import Lean
/-!
A shared instance scope (`Lean.Meta.registerSharedSynthInstanceScope`) answers a closed problem
across `MetaM` runs with the answer of a fresh search, shares a problem posed under local instances
between runs whose instance declarations agree, whatever free variable ids they got and at any
`synthPending` depth when the search made no nested `synthPending` call, and is dropped when
unregistered.
-/
open Lean Meta

def inhabitedNat : Expr := mkApp (mkConst ``Inhabited [.succ .zero]) (mkConst ``Nat)

def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

def sharedAnswers (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.shards.foldlM (fun n shard => return n + (← shard.get).1) 0

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  let fresh ← (synthInstance? inhabitedNat).run'
  let first ← runShared scope (synthInstance? inhabitedNat)
  unless (← sharedAnswers scope) == 1 do throwError "the answer was not shared"
  let second ← runShared scope (synthInstance? inhabitedNat)
  unless first == fresh && second == fresh do throwError "shared answers differ from a fresh search"
  -- Runs over the same binders start from the same name generator, so their free variable ids agree.
  let underInst (type : Expr) : CoreM (Option Expr) := do
    let ngen := (← get).ngen
    let answer ← runShared scope do
      withLocalDeclD `inst type fun inst =>
        withNewLocalInstances #[inst] 0 (synthInstance? inhabitedNat)
    modify fun s => { s with ngen }
    return answer
  let viaInst ← underInst inhabitedNat
  unless (← sharedAnswers scope) == 2 do throwError "a problem under a local instance was not shared"
  unless (← underInst inhabitedNat) == viaInst do throwError "the local-instance answer was not reused"
  unless (← sharedAnswers scope) == 2 do throwError "an answer under the same local instance was stored twice"
  -- The same free variable id with another declaration is another problem.
  let _ ← underInst (mkApp (mkConst ``Inhabited [.succ .zero]) (mkConst ``Int))
  unless (← sharedAnswers scope) == 3 do throwError "a problem under a different local instance was conflated"
  -- Another run over the same declaration shares whatever free variable id its binder got: the key
  -- abstracts the binders.
  let viaOtherId ← runShared scope do
    withLocalDeclD `inst inhabitedNat fun inst =>
      withNewLocalInstances #[inst] 0 (synthInstance? inhabitedNat)
  unless (← sharedAnswers scope) == 3 do throwError "a problem under the same declaration with another id was not shared"
  let inst (e? : Option Expr) : CoreM (Option Expr) := e?.mapM fun e => (show MetaM Expr from instantiateMVars e).run'
  unless (← inst viaOtherId) == (← inst viaInst) do
    throwError "the answer under another id was not instantiated with that id"
  -- A closed problem answered without nested `synthPending` holds at every `synthPending` depth.
  let _ ← runShared scope <| withReader (fun ctx => { ctx with synthPendingDepth := 1 }) (synthInstance? inhabitedNat)
  unless (← sharedAnswers scope) == 3 do throwError "a depth-free answer was searched again at another depth"
  unregisterSharedSynthInstanceScope scope
  if (← sharedSynthInstanceScopesRef.get).2.contains scope then throwError "the scope was not dropped"
  logInfo "shared scope: answered once, shared, shared under identical local instances, dropped"
