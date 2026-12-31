import Lean
open Lean Elab Command Tactic Meta

/-! A checked run remembers the failure of a unification, keyed by the state it read: its terms, configuration,
metavariable and local contexts, local instances, environment and options. The unification also read Lean's caches,
which a backtracking tactic keeps: inside `first`, a metaprogram made `F` irreducible in `CoreM`, which leaves Meta's
caches as they are, and reduced it, and `first` restored the environment and kept the reduction, with which `F.1 =?= 1`
fails. `classical`, through `MetaM`'s `modifyEnv`, empties the caches, and `first` restores the state again: Lean then
reduces `F` again and the unification holds, where a checked run took the failure it had remembered. It rejected the
first proof, which Lean accepts, and accepted the second, which Lean rejects. A failure is now remembered and found
again only while Meta's caches hold nothing found under other settings than those in place (B729). -/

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

-- Semireducible: `F.1 =?= 1` holds, as `whnf F` unfolds `F`.
def F : Nat × Nat := (1, 2)
structure P (_ : List Nat × List Nat × List Nat × List Nat × Nat) : Prop

/-- Makes the declaration irreducible in `CoreM`, as a metaprogram can: Meta's caches stay. -/
elab "make_irreducible_core " i:ident : tactic => do
  (setReducibilityStatus i.getId .irreducible : CoreM Unit)

/-- Reduces the constant at default transparency, which Lean's `whnf` cache keeps. -/
elab "whnf_const " i:ident : tactic => do
  discard <| whnf (mkConst i.getId)

/-- Fails unless the hypothesis's type and the goal unify, as a metaprogram's comparison does. -/
elab "check_hyp " h:ident : tactic => withMainContext do
  let some d := (← getLCtx).findFromUserName? h.getId | throwError "no hypothesis {h.getId}"
  unless ← isDefEq d.type (← getMainTarget) do throwError "the types do not unify"

-- `check_hyp h` fails twice with the kept reduction; after `classical`, Lean reduces `F` again and it holds.
checked
theorem afterClassical : True := by
  have _x : ∀ _h : P (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), F.1), P (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) := by
    intro h
    first | (make_irreducible_core F; whnf_const F; fail) | skip
    try check_hyp h
    try check_hyp h
    first | (classical fail) | skip
    check_hyp h
    exact h
  trivial

-- The same with `fail_if_success`: Lean's `check_hyp h` holds, so `fail_if_success` fails.
rejected checked
theorem failIfSuccessAfterClassical : True := by
  have _x : ∀ _h : P (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), F.1), P (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) := by
    intro h
    first | (make_irreducible_core F; whnf_const F; fail) | skip
    try check_hyp h
    try check_hyp h
    first | (classical fail) | skip
    fail_if_success check_hyp h
    exact h
  trivial
