import Lean
open Lean Elab Tactic

/-! Lean elaborates `solve_by_elim`'s lemmas at every goal in one `TermElabM.run'`, so the elaboration of a lemma
can synthesize what an earlier one left pending: the `match` below synthesizes the pending problems with default
instances (`elabMatchAux`), which makes the `5` of `p247All 5`, elaborated before it, a `Nat`, and
`p247All (5 : Nat)` does not prove `P247 (5 : Int)`. At a goal served from its lemma cache (which since S59 serves
only library search's default lemmas), Leaner elaborated each lemma the cache had not kept in a `TermElabM.run'` of
its own, `5` stayed of unknown type, and the search succeeded where Lean's fails (B247). With info trees off and a
checked run's shared scope, as in a checked run. -/

elab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)

def P247 {α : Type} (x : α) : Prop := x = x
theorem p247All {α : Type} (x : α) : P247 x := rfl
attribute [irreducible] P247

run_cmd Lean.Elab.Command.modifyScope fun s =>
  let o := s.opts.set `synthInstance.stuckMemo true
  let o := o.set `synthInstance.sharedScope (1 : Nat)
  { s with opts := o.set `synthInstance.sharedDefEqWorkAdmission true }

-- Lean's search fails: the `match` comes after `p247All 5`.
example : P247 (5 : Int) ∧ P247 (5 : Int) := by
  fail_if_success noinfo solve_by_elim only [And.intro, p247All 5, (match () with | () => trivial : True)]
  exact ⟨p247All _, p247All _⟩

-- The `match` first, so that nothing defaults `5`: the search succeeds, as in Lean.
example : P247 (5 : Int) ∧ P247 (5 : Int) := by
  noinfo solve_by_elim only [And.intro, (match () with | () => trivial : True), p247All 5]
