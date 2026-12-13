import Lean
open Lean Elab Command Tactic Meta

/-! A checked run's memo of the unifications that failed answered a failure again while the state it was keyed by was
in place, and Meta's caches held nothing written under other settings or emptied since (B729, B752). Lean's caches can
still hold what was found in another state under the same terms: here `?f` is assigned, so the type of `h 0` holds a
metavariable and Lean's `inferType` cache keeps none; `delta W at h` inside `first` gives `h` a type without `W` under
the same free variable, whose `h 0`, `R2 bigA (Q 0)`, the cache keeps, and `first` puts the state back but keeps the
cache. Lean then reads that type of `h 0`, with which `h 0 =?= p` holds, where the failure seen twice before `first`,
with the type `R2 bigA (W (?f 0))` (`W` is irreducible), was remembered and answered: a checked run rejected the first
proof, which Lean accepts, and accepted the second, which Lean rejects. The memo is now off unless
`LEANER_DEFEQ_FAILURE_MEMO=1` turns it on for measurements (B763). Found by a review of the fixes. -/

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

def Q (n : Nat) : Prop := n = n
@[irreducible] def W (x : Prop) : Prop := x
inductive R2 : List Nat × List Nat × List Nat × List Nat → Prop → Prop
def bigA : List Nat × List Nat × List Nat × List Nat :=
  (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3))
def bigB : List Nat × List Nat × List Nat × List Nat :=
  (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3)
/-- `h 0 =?= p` by proof irrelevance: compares the type of `h 0` with `R2 bigB (Q 0)`; `bigA =?= bigB` takes work.
Builds its terms without elaborating, so that the metavariable context does not change. -/
elab "check_r" : tactic => withMainContext do
  let lctx ← getLCtx
  let some h := lctx.findFromUserName? `h | throwError "no h"
  let some p := lctx.findFromUserName? `p | throwError "no p"
  unless ← isDefEq (mkApp h.toExpr (mkNatLit 0)) p.toExpr do throwError "not defeq"

-- `check_r` fails twice, with `W` in the type of `h 0`; after `first`, Lean reads the type kept from inside it, and it
-- holds.
checked
theorem afterRetyping : True := by
  have _x : ∃ f : Nat → Prop, (∀ n, R2 bigA (W (f n))) → R2 bigB (Q 0) → True := by
    refine ⟨?f, ?g⟩
    rotate_left
    intro h p
    rotate_left
    exact Q
    try check_r
    try check_r
    first | (delta W at h; check_r; fail) | skip
    check_r
    trivial
  trivial

-- The same with `fail_if_success`: Lean's `check_r` holds, so `fail_if_success` fails.
rejected checked
theorem failIfSuccessAfterRetyping : True := by
  have _x : ∃ f : Nat → Prop, (∀ n, R2 bigA (W (f n))) → R2 bigB (Q 0) → True := by
    refine ⟨?f, ?g⟩
    rotate_left
    intro h p
    rotate_left
    exact Q
    try check_r
    try check_r
    first | (delta W at h; check_r; fail) | skip
    fail_if_success check_r
    trivial
  trivial
