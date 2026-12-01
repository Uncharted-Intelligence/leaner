module
import Lean

/-! Shared scopes must notice changes to every registered guard, including the last guard, and
must not truncate the comparison of mismatched guard/value arrays. A run whose guard states differ
from the scope's gets the variant of the scope for its own guard values, never the scope itself. -/
open Lean Meta

/-- The guard values of the scope a run with `scope` set gets, if any. -/
private def runValues (scope : Nat) : CoreM (Option (Array USize)) :=
  withOptions (synthInstance.sharedScope.set · scope) do
    (return (← sharedScope?).map (·.guardValues) : MetaM _).run'

private def registeredValues (scope : Nat) : CoreM (Array USize) := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | throwError "scope {scope} missing"
  return s.guardValues

#eval show CoreM Unit from do
  let original ← getEnv
  for count in [0, 1, 8] do
    let guards := (Array.range count).map fun _ => fun (_ : Environment) => (7 : USize)
    let scope ← registerSharedScope original guards
    try
      unless (← runValues scope) == some (← registeredValues scope) do throwError "unchanged guards rejected"
      sharedSynthInstanceScopesRef.modify fun (last, scopes) =>
        match scopes.find? scope with
        | none => (last, scopes)
        | some scopeValue =>
          (last, scopes.insert scope { scopeValue with guardValues := scopeValue.guardValues.push 7 })
      if (← runValues scope) == some (← registeredValues scope) then
        throwError "mismatched guard arrays accepted"
    finally unregisterSharedSynthInstanceScope scope
  for changedIndex in [0, 3, 7] do
    let guards := (Array.range 8).map fun i => fun (env : Environment) =>
      if i == changedIndex && env.contains `SharedScopeGuardNew then (1 : USize) else 0
    let scope ← registerSharedScope original guards
    try
      let registered ← registeredValues scope
      unless (← runValues scope) == some registered do throwError "original environment rejected"
      addDecl <| .axiomDecl {
        name := `SharedScopeGuardNew, levelParams := [], type := mkSort 1, isUnsafe := false }
      let changed := guards.map (· (← getEnv))
      let variant ← runValues scope
      if variant == some registered then throwError "changed guard accepted at {changedIndex}"
      unless variant == some changed do throwError "changed guard got no variant at {changedIndex}"
      unless (← runValues scope) == some changed do throwError "variant not found again at {changedIndex}"
      setEnv original
      unless (← runValues scope) == some registered do throwError "restored environment rejected"
    finally
      setEnv original
      unregisterSharedSynthInstanceScope scope
