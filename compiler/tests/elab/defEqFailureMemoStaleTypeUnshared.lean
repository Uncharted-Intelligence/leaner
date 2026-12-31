import Lean
open Lean Elab Command Tactic Meta

/-! A checked run remembers the failure of a unification, keyed by the state it read, and finds it again only while
Meta's caches hold nothing found under other settings (B729). Lean's `inferType` cache is keyed by the term alone, and
`delta P at h` gives `h` a new type under the same free variable: the cache still holds the type of `h 0` from before,
`R2 bigA (P 0)`, with which `h 0 =?= p` fails at default transparency (`P` is irreducible), where `R2 bigA (Q 0)`, the
type Lean computes afresh, unifies. The settings are unchanged, so the caches were clean, and the failure, seen twice,
was remembered; `classical`, through `MetaM`'s `modifyEnv`, empties the caches, after which Lean computes the type again
and the unification holds, where a checked run took the failure it had remembered: it rejected the first proof, which
Lean accepts, and accepted the second, which Lean rejects. A failure is now found again only until the caches are
emptied (B752). -/

-- The scope, registered before `bigA`: no comparison that mentions it is shared, so only the failure memo can answer.
run_cmd do
  let id ← registerSharedSynthInstanceScope (← getEnv)
  unless id == 1 do throwError "scope {id}"

/-- Elaborates the command as a checked run does, in the scope registered above. -/
elab "checked " c:command : command => do
  withScope (fun s => { s with opts := (((s.opts.set `synthInstance.sharedScope 1).set
    `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true).set `Elab.async false })
    (elabCommand c)

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

def Q (n : Nat) : Prop := n = n
@[irreducible] def P (n : Nat) : Prop := Q n
inductive R2 : List Nat × List Nat × List Nat × List Nat → Prop → Prop
def bigA : List Nat × List Nat × List Nat × List Nat :=
  (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3))
def bigB : List Nat × List Nat × List Nat × List Nat :=
  (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3)
/-- `h 0 =?= p` by proof irrelevance: compares the type of `h 0` with `R2 bigB (Q 0)`; `bigA =?= bigB` takes work.
Lean's inferType cache may hold the type of `h 0` from before `delta P at h` (`R2 bigA (P 0)`, which fails at
default transparency, where `R2 bigA (Q 0)` holds). Builds its terms without elaborating, so that the metavariable
context does not change. -/
elab "check_r" : tactic => withMainContext do
  let lctx ← getLCtx
  let some h := lctx.findFromUserName? `h | throwError "no h"
  let some p := lctx.findFromUserName? `p | throwError "no p"
  unless ← isDefEq (mkApp h.toExpr (mkNatLit 0)) p.toExpr do throwError "not defeq"

-- `check_r` fails twice with the type kept from before `delta`; after `classical`, Lean computes it again and it holds.
checked
theorem afterClassical : True := by
  have _x : (∀ n, R2 bigA (P n)) → R2 bigB (Q 0) → True := by
    intro h p
    try check_r
    delta P at h
    try check_r
    try check_r
    first | (classical fail) | skip
    check_r
    trivial
  trivial

-- The same with `fail_if_success`: Lean's `check_r` holds, so `fail_if_success` fails.
rejected checked
theorem failIfSuccessAfterClassical : True := by
  have _x : (∀ n, R2 bigA (P n)) → R2 bigB (Q 0) → True := by
    intro h p
    try check_r
    delta P at h
    try check_r
    try check_r
    first | (classical fail) | skip
    fail_if_success check_r
    trivial
  trivial
