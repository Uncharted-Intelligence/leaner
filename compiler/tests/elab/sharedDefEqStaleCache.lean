import Lean
open Lean Elab Command Tactic Meta

/-! A shared scope keeps the answers of comparisons for every request with the same header. A comparison also reads
Lean's caches, which a backtracking tactic keeps: inside `first`, a metaprogram made the imported `Function.const`
irreducible in `CoreM`, which leaves Meta's caches as they are, and reduced an application of it, and `first` restored
the environment and kept the reduction, with which the first request's comparison fails. Another request, whose caches
start empty, reduces it and the comparison holds, in Lean; it must not take the first request's failure. At 73098b0e
the pool gave the second request that failure: it rejected the first proof below, which Lean accepts, and accepted the
second, which Lean rejects (B730). Nothing is now shared while Meta's caches hold what Lean found under other
settings than those in place. -/

/-- Elaborates the commands as one checked worker does, one request after another: in one shared scope registered for
the current environment, with the options the checker sets, and with proofs elaborated in order. -/
elab "checkedInOneScope " cs:command* : command => do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    for c in cs do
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

/-- Makes an imported declaration irreducible in `CoreM`, as a metaprogram can: Meta's caches stay. -/
elab "make_irreducible_core " i:ident : tactic => do
  (setReducibilityStatus i.getId .irreducible : CoreM Unit)

/-- Reduces the term at default transparency, which Lean's `whnf` cache keeps. -/
elab "whnf_term " t:term : tactic => withMainContext do
  let e ← Term.elabTerm t none
  Term.synthesizeSyntheticMVarsNoPostponing
  discard <| whnf (← instantiateMVars e)

/-- Fails unless the hypothesis's type and the goal unify, as a metaprogram's comparison does. -/
elab "check_hyp " h:ident : tactic => withMainContext do
  let some d := (← getLCtx).findFromUserName? h.getId | throwError "no hypothesis {h.getId}"
  unless ← isDefEq d.type (← getMainTarget) do throwError "the types do not unify"

checkedInOneScope
-- The first request: the kept reduction makes `check_hyp h` fail; it proves its goal anyway.
theorem planter : True := by
  have _x : ∀ _h : (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), (Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat)).1) = (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), (Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat)).1), (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) = (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) := by
    intro h
    first | (make_irreducible_core Function.const; whnf_term Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat); fail) | skip
    try check_hyp h
    exact rfl
  trivial
-- The next request: Lean reduces `Function.const` again, and `check_hyp h` holds.
theorem victim : True := by
  have _x : ∀ _h : (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), (Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat)).1) = (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), (Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat)).1), (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) = (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) := by
    intro h
    check_hyp h
    exact h
  trivial
-- Another request after the first, with `fail_if_success`: Lean's `check_hyp h` holds, so it fails.
theorem planter' : True := by
  have _x : ∀ _h : (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), (Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat)).1) = (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), (Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat)).1), (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) = (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) := by
    intro h
    first | (make_irreducible_core Function.const; whnf_term Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat); fail) | skip
    try check_hyp h
    exact rfl
  trivial
rejected
theorem victimFailIfSuccess : True := by
  have _x : ∀ _h : (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), (Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat)).1) = (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), (Function.const Nat ((1 : Nat), (2 : Nat)) (0 : Nat)).1), (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) = (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) := by
    intro h
    fail_if_success check_hyp h
    exact h
  trivial
