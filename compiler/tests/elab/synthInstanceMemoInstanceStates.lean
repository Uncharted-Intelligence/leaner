import Lean
open Lean Elab Command Meta

/-! A run in a shared instance scope remembers that a subgoal of an exhausted search has no instance
(`rememberFailedSubgoals`), in Meta's cache, which `MetaM`'s `modifyEnv` empties: `classical` and
`open … in` change the instances that way. A metaprogram that adds an instance in `CoreM`, as
`Attribute.add` does (the attribute's handler runs `addInstance` in a `MetaM` of its own), leaves the
cache as it is. A later search that posed the subgoal again took the failure, where Lean searches the
subgoal and finds the new instance: a checked run rejected the first proof, which Lean accepts, and
accepted the second, which Lean rejects. What a run remembers is now kept apart for each of the
instance states it was found in (`sharedScopeStates?`, B710). -/

/-- Elaborates the command as a checked run does: in a shared scope registered for the current
environment, with the options the checker sets, and with proofs elaborated in order. -/
elab "checked " c:command : command => do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    withScope (fun s => { s with opts := (((s.opts.set `synthInstance.sharedScope scope).set
      `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true).set `Elab.async false })
      (elabCommand c)
  finally
    unregisterSharedSynthInstanceScope scope

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

class A (n : Nat) : Prop
class B (n : Nat) : Prop
class C (n : Nat) : Prop
instance instB (n : Nat) [A n] : B n := ⟨⟩
instance instC (n : Nat) [A n] : C n := ⟨⟩
theorem a5 : A 5 := ⟨⟩
theorem a6 : A 6 := ⟨⟩

/-- Makes the theorem an instance in `CoreM`, as a metaprogram can. -/
elab "add_instance_core " i:ident : tactic => do
  (Attribute.add i.getId `instance Syntax.missing : CoreM Unit)

-- `B 5` has no instance, as its subgoal `A 5` has none; then `a5` is one, and `C 5` poses `A 5` again.
checked
theorem afterCoreInstance : True := by
  have : True := by
    first
    | (have _hb : B 5 := inferInstance; trivial)
    | trivial
  add_instance_core a5
  have _hc : C 5 := inferInstance
  trivial

rejected checked
theorem noInstanceAfterCoreInstance : True := by
  have : True := by
    first
    | (have _hb : B 6 := inferInstance; trivial)
    | trivial
  add_instance_core a6
  fail_if_success have _hc : C 6 := inferInstance
  trivial
