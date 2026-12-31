import Lean
open Lean Elab Tactic

/-! Lean elaborates `solve_by_elim`'s lemmas at every goal of its search, so a term elaborator that reads other state
than the environment, the local context and the options can give each goal another lemma: below, `nAssigned%` is the
number of assigned metavariables, 4, then 7, then 8, and `qAll nAssigned%` proves `Q 7` and `Q 8` at the goals after
the first, as Lean finds. Leaner's lemma cache served the first goal's elaboration, `qAll 4`, at the goals after it, in
a checked run (info trees off, a shared scope): it rejected `Q 7 ∧ Q 8`, which Lean accepts, and accepted `Q 4 ∧ Q 4`,
which Lean rejects (B251). -/

elab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)

elab "nAssigned%" : term => do
  return mkNatLit ((← getMCtx).eAssignment.foldl (fun n _ _ => n + 1) 0)

-- The options of a checked run's shared scope (`Lean.Turbo.Check.sharingInstances`); stock Lean ignores them.
run_cmd Command.modifyScope fun s =>
  let o := s.opts.set `synthInstance.stuckMemo true
  let o := o.set `synthInstance.sharedScope (1 : Nat)
  { s with opts := o.set `synthInstance.sharedDefEqWorkAdmission true }

def Q (n : Nat) : Prop := n = n
theorem qAll (n : Nat) : Q n := rfl
attribute [irreducible] Q

example : Q 7 ∧ Q 8 := by
  noinfo solve_by_elim only [And.intro, qAll nAssigned%]

/-- error: failed -/
#guard_msgs in
example : Q 4 ∧ Q 4 := by
  noinfo solve_by_elim only [And.intro, qAll nAssigned%]
