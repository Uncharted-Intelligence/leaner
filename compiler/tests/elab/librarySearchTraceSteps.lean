import Lean
open Lean Elab Command Tactic

/-!
Library search (`exact?`) closes each candidate's subgoals with `solve_by_elim`, whose default lemmas `rfl`,
`trivial`, `congrFun` and `congrArg` Lean elaborates again at every goal. In a checked run (info trees off, a shared
scope) Leaner's lemma cache elaborated them once per local context and served them at the goals after, so a trace of
the elaboration (`trace.Elab.step`) lacked their steps at every goal served: a `#guard_msgs` written for Lean's
messages failed in the checker, and one written for Leaner's passed (B275). The cache now steps aside while a trace or
diagnostics is on. Below, a command is elaborated with the options of a checked run's shared scope and without them,
and both must trace the same elaboration steps.
-/

set_option Elab.async false

elab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)

structure Two (p q : Prop) : Prop where
  intro :: (left : p) (right : q)

/-- The number of `[Elab.step]` lines that elaborating `c` logs, with the options of a checked run's shared scope
(`Lean.Turbo.Check.sharingInstances`) when `shared`; stock Lean ignores them. The state is restored after. -/
def stepLines (shared : Bool) (c : Syntax) : CommandElabM Nat := do
  let saved ← get
  if shared then
    modifyScope fun s =>
      let o := s.opts.set `synthInstance.stuckMemo true
      let o := o.set `synthInstance.sharedScope (1 : Nat)
      { s with opts := o.set `synthInstance.sharedDefEqWorkAdmission true }
  modify fun s => { s with messages := {} }
  elabCommand c
  let msgs := (← get).messages.toList
  set saved
  let mut n := 0
  for m in msgs do
    n := n + ((← m.toString).splitOn "[Elab.step]").length - 1
  return n

elab "same_steps% " c:command : command => do
  let lean ← stepLines false c
  let shared ← stepLines true c
  if lean == 0 then throwError "no elaboration step was traced"
  unless shared == lean do
    throwError "with a shared scope the command traced {shared} elaboration steps; without one, as in Lean, {lean}"

same_steps% set_option trace.Elab.step true in
example : Two (2 = 2) (3 = 3) := by noinfo exact?

same_steps% set_option trace.Elab.step true in
example (a b : Nat) (h : a = b) : Two (b = a) (a + 0 = a) := by noinfo exact?
