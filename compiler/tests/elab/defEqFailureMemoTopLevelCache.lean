import Lean
open Lean Elab Command Meta

/-! A checked run remembers the failure of a top-level unification, keyed by the state the unification
restored: its metavariable and local contexts, local instances, environment and options. A unification
during which an instance problem was posed read Lean's run cache, which that state does not hold: a
backtracking tactic restores the state and keeps the cache, and `classical`, through `MetaM`'s
`modifyEnv`, empties it. Inside `first`, the environment is then restored as it was. A later unification
in that state took the failure, where Lean searches the problem again and the unification holds: a
checked run rejected the first proof, which Lean accepts, and accepted the second, which Lean rejects.
Such failures are no longer remembered (B723). -/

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

-- `K Bool` holds through one nested problem and fails under `synthInstance.maxSize 1`; the hint settles
-- `Nat.modCore 7 3 =?= 1` by posing `K Bool`.
class Bar (α : Type) : Prop
instance : Bar Nat := ⟨⟩
class Foo (α : Type) where out : Type
instance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩
class K (β : Type) : Prop
instance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩
attribute [local semireducible] Nat.modCore in
unif_hint hk [K Bool] where
  ⊢ Nat.modCore 7 3 =?= 1

structure P (_ : List Nat × List Nat × List Nat × List Nat × Nat) : Prop

-- Lean's run cache keeps that `K Bool` failed under `synthInstance.maxSize 1`: `exact h` fails twice. Then
-- `classical` empties the cache, and `first` restores the state: Lean finds `K Bool`, and `exact h` holds.
checked
theorem afterClassical (h : P (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), Nat.modCore 7 3)) : P (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) := by
  have : True := by
    set_option synthInstance.maxSize 1 in
      try have : K Bool := inferInstance
    trivial
  try exact h
  try exact h
  first | (classical fail) | skip
  exact h

rejected checked
theorem failsAfterClassical (h : P (List.map id (List.replicate 150 0), List.map id (List.replicate 150 1), List.map id (List.replicate 150 2), List.map id (List.replicate 150 3), Nat.modCore 7 3)) : P (List.replicate 150 0, List.replicate 150 1, List.replicate 150 2, List.replicate 150 3, 1) := by
  have : True := by
    set_option synthInstance.maxSize 1 in
      try have : K Bool := inferInstance
    trivial
  try exact h
  try exact h
  first | (classical fail) | skip
  fail_if_success exact h
  exact ⟨⟩
