import Lean
open Lean Elab Command Meta

/-! A run in a shared instance scope remembers that a subgoal of an exhausted search has no instance
(`rememberFailedSubgoals`), keyed by a number of the instance states it was found in (B710). Those were
the states the scope's guards watch: the reducibility settings of the module's own declarations only where
the run's instances or unification hints are not those of the scope's environment (B638), and outside a
registered scope not at all. A metaprogram that makes a module definition reducible in `CoreM` leaves Meta's
cache as it is, and a later search that posed the subgoal again took the failure, where Lean searches the
subgoal and now finds an instance: a checked run rejected the first proof, which Lean accepts, and accepted
the second, which Lean rejects. The number now covers those settings too (B718). -/

/- The scope the commands below run in, registered as the checker registers its own: for the environment
of the imports, before the module's declarations, about which it then shares nothing, with the checker's
guards, and with the options the checker sets for a header and the candidates checked after it. -/
run_cmd do
  let env ← getEnv
  let instances := stateAddr (instanceExtension.getState env)
  let hints := stateAddr (unificationHintExtension.getState env)
  let scope ← registerSharedSynthInstanceScope env
    #[fun env => stateAddr (unificationHintExtension.getState env),
      fun env =>
        if stateAddr (instanceExtension.getState env) == instances &&
            stateAddr (unificationHintExtension.getState env) == hints then 0
        else stateAddr (reducibilityCoreExt.getState (asyncMode := .local) env)]
  modifyScope fun s => { s with opts := ((s.opts.set `synthInstance.sharedScope scope).set
    `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true }

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

class A (α : Type) : Prop
class B (α : Type) : Prop
class C (α : Type) : Prop
def myT : Type := Nat
def myT' : Type := Nat

/-- Makes the declaration reducible in `CoreM`, as a metaprogram can: Meta's caches stay. -/
elab "make_reducible_core " i:ident : tactic => do
  (setReducibilityStatus i.getId .reducible : CoreM Unit)

-- `B myT` has no instance: its subgoal `A myT` does not unify with `iA : A Nat` while `myT` is not
-- reducible. Then `myT` is made reducible, and `C myT` poses `A myT` again: Lean finds `iA`.
set_option Elab.async false in
theorem afterCoreReducible : True := by
  have iB : ∀ (α : Type) [A α], B α := fun _ _ => ⟨⟩
  have iC : ∀ (α : Type) [A α], C α := fun _ _ => ⟨⟩
  have iA : A Nat := ⟨⟩
  have : True := by
    first
    | (have _hb : B myT := inferInstance; trivial)
    | trivial
  make_reducible_core myT
  have _hc : C myT := inferInstance
  trivial

rejected set_option Elab.async false in
theorem instanceAfterCoreReducible : True := by
  have iB : ∀ (α : Type) [A α], B α := fun _ _ => ⟨⟩
  have iC : ∀ (α : Type) [A α], C α := fun _ _ => ⟨⟩
  have iA : A Nat := ⟨⟩
  have : True := by
    first
    | (have _hb : B myT' := inferInstance; trivial)
    | trivial
  make_reducible_core myT'
  fail_if_success have _hc : C myT' := inferInstance
  trivial
