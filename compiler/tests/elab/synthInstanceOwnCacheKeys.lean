import Lean
open Lean Elab Command Meta

/-! Beside Lean's answers, Leaner keeps entries of its own in Lean's run cache: what a search read, the
number of the settings an answer was found under, a subgoal's failure, a problem that got stuck, and
(B712) the declarations an answer was checked under. Their keys were the problem's type under a constant of
the entry's name, which a candidate can declare, so that a problem of a class or definition of that name
took the entry kept for another problem. Their keys are now headed by a loose bound variable, which the
type of no problem has (B720). -/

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

class Foo₁ (α : Type) : Prop
instance : Foo₁ (List Nat) := ⟨⟩

-- Not a class, and equal to `Nat` by unfolding: Lean reports that a type class instance is expected,
-- where the number kept under `_instanceContext (Foo₁ (List Nat))` was taken as the instance.
def _instanceContext (_ : Prop) : Type := Nat

rejected checked
theorem contextNotAClass : True := by
  have : True := by
    have _h : Foo₁ (List Nat) := inferInstance
    trivial
  have _m : _instanceContext (Foo₁ (List Nat)) := inferInstance
  trivial

-- A class of that name, with an instance for every proposition: Lean finds it, where the entry kept under
-- `_instanceReads (Nonempty Nat)` made the search fail.
class _instanceReads (p : Prop) : Prop
instance anyInstanceReads (p : Prop) : _instanceReads p := ⟨⟩

checked
theorem readsClass : True := by
  have : True := by
    have _h : Nonempty Nat := inferInstance
    trivial
  have _m : _instanceReads (Nonempty Nat) := inferInstance
  trivial

class Foo₂ (α : Type) : Prop
@[reducible] def alias₂ (α : Type) := List α
class _answerDecls (p : Prop) : Prop
instance anyAnswerDecls (p : Prop) : _answerDecls p := ⟨⟩

-- The local instance `h` answers `Foo₂ (List Nat)`; B712 kept the declarations it was checked under in an
-- entry under `_answerDecls (Foo₂ (List Nat))`, which made the search for that problem fail. Plain `lean`
-- kept it too.
checked
theorem answerDeclsClass : True := by
  have h : Foo₂ (alias₂ Nat) := ⟨⟩
  have : True := by
    have _h : Foo₂ (List Nat) := inferInstance
    trivial
  have _m : _answerDecls (Foo₂ (List Nat)) := inferInstance
  trivial

set_option Elab.async false in
theorem answerDeclsClassPlain : True := by
  have h : Foo₂ (alias₂ Nat) := ⟨⟩
  have : True := by
    have _h : Foo₂ (List Nat) := inferInstance
    trivial
  have _m : _answerDecls (Foo₂ (List Nat)) := inferInstance
  trivial
