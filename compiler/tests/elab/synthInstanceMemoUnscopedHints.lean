import Lean
open Lean Elab Command Meta

/-! A run with `synthInstance.sharedScope` set but no scope registered for it, as `lean
-DsynthInstance.sharedScope=1` runs, remembers that a subgoal of an exhausted search has no instance,
under a number of the instance states it was found in (B710). Outside a registered scope those were the
instances, the classes and the reducibility settings, but not the unification hints, which this module's
search cannot read (UnificationHint.lean imports SynthInstance.lean). A metaprogram that adds a hint in
`CoreM` leaves Meta's cache as it is, and a later search that posed the subgoal again took the failure,
where Lean tries the hint and finds the instance: such a run rejected the first proof, which Lean accepts,
and accepted the second, which Lean rejects. The checker's scopes watch the hints, and runs outside a
scope now do too (B724). -/

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

class D (n : Nat) : Prop
class E (n : Nat) : Prop
class F (n : Nat) : Prop
instance iE (n : Nat) [D n] : E n := ⟨⟩
instance iF (n : Nat) [D n] : F n := ⟨⟩
-- Not indexed, so that the search for `D myOne` tries it, where only the hint unifies `myOne` with `1`.
instance iD : D (no_index 1) := ⟨⟩
def myOne : Nat := 1
def myOne' : Nat := 1

/-- `myOne =?= 1` and `myOne' =?= 1`, not yet hints: `add_hint_core` makes them hints. -/
def hk : Sort _ := myOne = 1
def hk' : Sort _ := myOne' = 1

/-- Makes the declaration a unification hint in `CoreM`, as a metaprogram can: the attribute's handler runs in a
`MetaM` of its own, and the run's Meta caches stay. -/
elab "add_hint_core " i:ident : tactic => do
  (Attribute.add i.getId `unification_hint Syntax.missing : CoreM Unit)

-- `E myOne` has no instance while no hint unifies `myOne` with `1`; then `hk` is one, and `F myOne` poses
-- `D myOne` again.
set_option synthInstance.sharedScope 1 in
set_option Elab.async false in
theorem afterCoreHint : True := by
  have : True := by
    first
    | (have _he : E myOne := inferInstance; trivial)
    | trivial
  add_hint_core hk
  have _hf : F myOne := inferInstance
  trivial

rejected
set_option synthInstance.sharedScope 1 in
set_option Elab.async false in
theorem noInstanceAfterCoreHint : True := by
  have : True := by
    first
    | (have _he : E myOne' := inferInstance; trivial)
    | trivial
  add_hint_core hk'
  fail_if_success have _hf : F myOne' := inferInstance
  trivial
