import Lean

/-! The `FunInfo` of a constant is shared whatever parameters or unassigned metavariables its universe
arguments are: it reads only whether a universe is zero. -/

open Lean Meta

def propFlags (fn : Expr) : MetaM (Array Bool) :=
  return (← getFunInfo fn).paramInfo.map (·.isProp)

def expectFlags (what : String) (fn : Expr) (expected : Array Bool) : MetaM Unit := do
  let flags ← propFlags fn
  unless flags == expected do throwError "{what}: expected {expected}, got {flags}"

def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

def funInfoEntries (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  return (← s.funInfos.get).size

def checkUniverses : MetaM Unit := do
  -- `id.{u} {α : Sort u} (a : α)`: its second parameter is a proof exactly when `u` is zero.
  expectFlags "a parameter" (mkConst ``id [mkLevelParam `u]) #[false, false]
  expectFlags "zero" (mkConst ``id [Level.zero]) #[false, true]
  expectFlags "a successor" (mkConst ``id [Level.one]) #[false, false]
  let u ← mkFreshLevelMVar
  expectFlags "an unassigned metavariable" (mkConst ``id [u]) #[false, false]
  let z ← mkFreshLevelMVar
  assignLevelMVar z.mvarId! Level.zero
  expectFlags "a metavariable assigned zero" (mkConst ``id [z]) #[false, true]
  -- A function already in the run's cache is answered from it, as Lean answers it, even after its
  -- universe metavariable is assigned (B198).
  assignLevelMVar u.mvarId! Level.zero
  expectFlags "a metavariable assigned zero after its first query" (mkConst ``id [u]) #[false, false]
  let v ← mkFreshLevelMVar
  expectFlags "another unassigned metavariable" (mkConst ``id [v]) #[false, false]

#eval show CoreM Unit from checkUniverses.run'

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  runShared scope checkUniverses
  -- Metavariables of any names share one entry per pattern; parameters take Lean's path and add none.
  let entries ← funInfoEntries scope
  runShared scope do
    discard <| getFunInfo (mkConst ``id [mkLevelParam `w])
    discard <| getFunInfo (mkConst ``id [← mkFreshLevelMVar])
  unless (← funInfoEntries scope) == entries do throwError "universe names were not abstracted"
  -- A pattern of repeated universes is another entry.
  let pair (u v : Level) := mkConst ``PProd [u, v]
  runShared scope do
    let n := (← getFunInfo (pair (mkLevelParam `a) (mkLevelParam `b))).paramInfo.size
    unless n == (← getFunInfo (pair (mkLevelParam `a) (mkLevelParam `a))).paramInfo.size do
      throwError "repeated universes changed the parameters"
  unregisterSharedSynthInstanceScope scope
