import Lean

/-! `exact?` reports the lemma Lean reports: it tries the star-indexed lemmas (those whose conclusion is a
variable) in Lean's order unless `librarySearch.hypothesesFirst` is set, which puts first those whose
hypotheses are headed like the goal's. Ungated, `exact?` reported `lemB hf hQ` where Lean reports
`lemA1 hQ`. -/

set_option linter.unusedVariables false

def Foo (_n : Nat) : Prop := True

theorem lemA1 {P : Prop} (hp : P) : P := hp
theorem lemA2 {P : Prop} (hp : P) (_t : True) : P := hp
theorem lemA3 {P : Prop} (_t : True) (hp : P) : P := hp
theorem lemA4 {P : Prop} (hp : P) (_h : P) : P := hp
theorem lemB {P : Prop} (_hf : Foo 3) (hp : P) : P := hp

open Lean Elab Tactic in
/-- `exact?`, failing unless the proof it found uses `lem`. -/
elab "exact?_with " lem:ident : tactic => do
  let goal ← getMainGoal
  evalTactic (← `(tactic| exact?))
  let proof ← instantiateMVars (.mvar goal)
  unless proof.getUsedConstants.contains lem.getId do
    throwError "exact? found {proof}, not a proof with {lem.getId}"

#guard_msgs (drop info) in
example (Q : Prop) (hQ : Q) (hf : Foo 3) : Q := by exact?_with lemA1

#guard_msgs (drop info) in
set_option librarySearch.hypothesesFirst true in
example (Q : Prop) (hQ : Q) (hf : Foo 3) : Q := by exact?_with lemB
