import Lean
open Lean Elab Tactic Meta

/-! Lean's cache keeps an instance answer to a problem without metavariables, and unifies the problem
with the answer's type at every hit (`assignOutParams`). Leaner skipped that for answers without free
variables (B264), as the two unified when the answer was found. A metaprogram that makes a declaration
irreducible in `CoreM` keeps the cache, and the unification can fail then: Lean reports that it failed
to synthesize the instance, where Leaner took the answer, so that a metaprogram that assigns the answer
itself closed a goal that Lean does not, and the elaborator reported another error than Lean's. Such an
answer is now taken without the unification only where its type is the problem's type itself (B713). -/

class Foo₁ (α : Type) : Prop
@[reducible] def alias₁ (α : Type) := List α
instance (α : Type) : Foo₁ (alias₁ α) := ⟨⟩

class Foo₂ (α : Type) : Prop
@[reducible] def alias₂ (α : Type) := List α
instance (α : Type) : Foo₂ (alias₂ α) := ⟨⟩

/-- Makes the declaration irreducible in `CoreM`, as a metaprogram can: Meta's caches stay. -/
elab "make_irreducible_core " i:ident : tactic => do
  (setReducibilityStatus i.getId .irreducible : CoreM Unit)

/-- Closes the goal with the instance that `synthInstance` returns for it, as a metaprogram can. -/
elab "assign_instance" : tactic => do
  let goal ← getMainGoal
  goal.assign (← synthInstance (← goal.getType))

/--
error: failed to synthesize
  Foo₁ (List Nat)

Hint: Additional diagnostic information may be available using the `set_option diagnostics true` command.
-/
#guard_msgs in
set_option Elab.async false in
theorem assignedAfterIrreducible : Foo₁ (List Nat) := by
  have : True := by
    have _h : Foo₁ (List Nat) := inferInstance
    trivial
  make_irreducible_core alias₁
  assign_instance

/--
error: failed to synthesize instance of type class
  Foo₂ (List Nat)

Hint: Type class instance resolution failures can be inspected with the `set_option trace.Meta.synthInstance true` command.
-/
#guard_msgs in
set_option Elab.async false in
theorem inferredAfterIrreducible : True := by
  have : True := by
    have _h : Foo₂ (List Nat) := inferInstance
    trivial
  make_irreducible_core alias₂
  have _h : Foo₂ (List Nat) := inferInstance
  trivial
