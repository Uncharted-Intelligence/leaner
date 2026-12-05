import Lean
open Lean Elab Tactic

/-! Leaner's `solve_by_elim` lemma cache (since S59 only for library search's default lemmas) elaborated the lemmas of
a local context once in a checked run and charged each goal it served from them that first elaboration, which can cost
far more than Lean's later ones: here a 60-step instance search (about 52,000 heartbeats), which Lean's elaborations
after the first find in the run's cache (about 2,100 each), so the search costs Lean about 70,000 heartbeats and was
charged about 367,000. A candidate those charges push over its budget is elaborated again without the shared scope
(`elaborateDoingTheWork`), which must do what Lean does; that elaboration kept the cache, and the proof Lean accepts
at `maxHeartbeats 150` was rejected (B248). Below, the options of that second elaboration (no shared scope, no stuck
memo), with info trees off as in a checked run. -/

elab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)

class P248Heavy (n : Nat) : Prop
instance p248HeavyZero : P248Heavy 0 := ⟨⟩
instance p248HeavySucc (n : Nat) [P248Heavy n] : P248Heavy (n+1) := ⟨⟩

theorem p248Lem (n : Nat) [P248Heavy n] (Q : Prop) (h : Q) : Q := h

run_cmd Lean.Elab.Command.modifyScope fun s =>
  let o := (s.opts.erase `synthInstance.sharedScope).set `synthInstance.stuckMemo false
  { s with opts := o.set `synthInstance.sharedDefEqWorkAdmission false }

set_option maxHeartbeats 150 in
example (Q : Prop) (hq : Q) : Q ∧ Q ∧ Q ∧ Q := by
  noinfo solve_by_elim (maxDepth := 20) only [And.intro, p248Lem 60 Q hq]
