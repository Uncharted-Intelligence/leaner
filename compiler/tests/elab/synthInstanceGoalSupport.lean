module
import all Lean.Meta.SynthInstance
import Lean
/-! Check shared instance answers over proof-local variables, including dependent types and let values. -/
open Lean Meta

public class GoalSupportProbe (α : Type) (a : α) : Prop where
  proof : a = a
public instance {α : Type} (a : α) : GoalSupportProbe α a := ⟨rfl⟩

private def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x.run'

private def sharedAnswers (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.shards.foldlM (fun n shard => return n + (← shard.get).1) 0

private def checked (goal : Expr) : MetaM Unit := do
  let val ← synthInstance goal
  check val
  unless ← isDefEq (← inferType val) goal do throwError "shared answer has the wrong type"

private def checkReuse : CoreM Unit := do
  let enabled := (← IO.getEnv "LEANER_DISABLE_GOAL_SUPPORT") != some "1"
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    for _ in [:2] do
      runShared scope do
        withLocalDeclD `α (mkSort 1) fun α =>
          withLocalDeclD `a α fun a =>
            checked (mkApp2 (mkConst ``GoalSupportProbe) α a)
    unless (← sharedAnswers scope) == (if enabled then 1 else 0) do
      throwError "dependent proof-local binders did not share exactly one answer: {← sharedAnswers scope}"
    -- The same variable identifier with different transitive let values must get distinct keys.
    let savedNgen := (← get).ngen
    for n in [1, 2, 1] do
      modify fun s => { s with ngen := savedNgen }
      runShared scope do
        withLetDecl `n (mkConst ``Nat) (mkRawNatLit n) fun x =>
          withLetDecl `m (mkConst ``Nat) x fun y =>
            checked (mkApp2 (mkConst ``GoalSupportProbe) (mkConst ``Nat) y)
    unless (← sharedAnswers scope) == (if enabled then 3 else 0) do
      throwError "changed transitive values were conflated or not reused: {← sharedAnswers scope}"
    runShared scope do
      withLocalDeclD `n (mkConst ``Nat) fun n => do
        let goal := mkApp2 (mkConst ``GoalSupportProbe) (mkConst ``Nat) n
        withLocalDeclD `inst goal fun inst =>
          withNewLocalInstances #[inst] 0 do
            let val ← synthInstance goal
            unless val == inst do throwError "a shared answer hid a local instance"
    -- Unresolved support declarations must still be rejected by the sharing guard.
    let before ← sharedAnswers scope
    runShared scope do
      let α ← mkFreshExprMVar (mkSort 1)
      withLocalDeclD `a α fun a => do
        discard <| synthInstance (mkApp2 (mkConst ``GoalSupportProbe) α a)
    unless (← sharedAnswers scope) == before do
      throwError "an unresolved declaration entered the shared cache"
  finally
    unregisterSharedSynthInstanceScope scope

#eval checkReuse
