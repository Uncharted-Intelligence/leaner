import Lean
open Lean Elab Tactic

/-! Lean elaborates `solve_by_elim`'s lemmas at every goal of its search. Leaner's lemma cache elaborated them once per
local context in a checked run (info trees off, as `noinfo` makes them, under a checked run's options) and served
them at the goals after (B219); since S59 it serves only library search's default lemmas, and `solve_by_elim` with
lemmas of its own elaborates them at every goal, as Lean does. Below, what the cache got wrong with such lemmas: a
failed search is undone, the elaboration's effects included, and the `exfalso` retry, served from the cache, lacked
the matcher that a `match` in the lemma added and the warning that a deprecated constant logged, which Lean,
elaborating the lemma again, has (B230); and a lemma that reaches a metavariable of the goal settles that
metavariable, whether the lemma mentions it (`?w = ?w`, B231) or its elaboration assigned it (`(baz _ : Q ?w)` assigns
`?w := ?b`, B240). -/

elab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)

run_cmd Lean.Elab.Command.modifyScope fun s =>
  let o := s.opts.set `synthInstance.stuckMemo true
  let o := o.set `synthInstance.sharedScope (1 : Nat)
  let o := o.set `synthInstance.sharedDefEqWorkAdmission true
  { s with opts := o }

/-- The matcher of the lemma's `match` is in the environment when the `exfalso` retry applies the lemma. -/
theorem sbeCacheMatcher (Q : Prop) (hF : False) : Q := by
  noinfo solve_by_elim only [(match (0 : Nat) with | 0 => hF | _ => hF : False)]

-- The test runner turns the linters off; the deprecation warning comes from one.
set_option linter.deprecated true

@[deprecated "no longer used" (since := "2026-01-01")] theorem sbeCacheOldFalse (h : False) : False := h

-- The `exfalso` retry logs the deprecation again, as its own elaboration of the lemma does in Lean.
/-- warning: `sbeCacheOldFalse` has been deprecated: no longer used -/
#guard_msgs in
theorem sbeCacheDeprecated (Q : Prop) (hF : False) : Q := by
  noinfo solve_by_elim only [sbeCacheOldFalse hF]

/-- error: `sbeCacheOldFalse` has been deprecated: no longer used -/
#guard_msgs in
set_option warningAsError true in
theorem sbeCacheDeprecatedAsError (Q : Prop) (hF : False) : Q := by
  noinfo solve_by_elim only [sbeCacheOldFalse hF]

set_option linter.deprecated false

inductive SbeCacheQ : Nat → Prop
  | mk (b : Nat) : SbeCacheQ b

theorem sbeCacheBaz (b : Nat) : SbeCacheQ b := SbeCacheQ.mk b

/-- The lemma `sbeCacheBaz ?w` closes `SbeCacheQ 5` by assigning the goal's `?w`, which then settles the
second goal. -/
theorem sbeCacheNamedHole : ∃ w : Nat, SbeCacheQ 5 ∧ SbeCacheQ w := by
  apply Exists.intro
  constructor
  · noinfo solve_by_elim only [(sbeCacheBaz _ : SbeCacheQ ?w)]
  · exact sbeCacheBaz _

/-- The same lemma at two goals of one context, after `And.intro`: elaborated again at each, as in Lean, it ties
`?w` to the hole that closes the first, which settles `?w`. -/
theorem sbeCacheNamedHoleServed : ∃ w : Nat, (SbeCacheQ 5 ∧ SbeCacheQ 5) ∧ SbeCacheQ w := by
  apply Exists.intro
  constructor
  · noinfo solve_by_elim only [And.intro, (sbeCacheBaz _ : SbeCacheQ ?w)]
  · exact sbeCacheBaz _

theorem sbeCacheNamedEq : ∃ w : Nat, w = 5 ∧ True := by
  apply Exists.intro
  constructor
  · noinfo solve_by_elim only [(Eq.refl _ : ?w = ?w)]
  · trivial
