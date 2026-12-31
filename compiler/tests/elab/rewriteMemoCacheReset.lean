import Lean
open Lean Elab Command Tactic Meta

/-! A checked run remembers what applying a `simp` lemma to a term came to, keyed by what the attempt read: the
term, the lemma, the configuration, the local instances, the environment and the options. The attempt also read
Lean's caches, which keep an answer that a search found under other settings: under `synthInstance.maxSize 1`,
`K Bool` fails, and Lean's run cache keeps the failure, with which `gRw`'s instance argument is not found and the
lemma does not apply. `classical`, through `MetaM`'s `modifyEnv`, empties Meta's caches, and `first` restores the
state: Lean then searches `K Bool` again and finds it, and the lemma applies, where a checked run took the failure it
had remembered. It rejected the first proof, which Lean accepts, and accepted the second, which Lean rejects. An
attempt is now remembered and found again only while Meta's caches hold nothing found under other settings than
those in place (B732). -/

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

-- `K Bool` holds through nested problems and fails under `synthInstance.maxSize 1`. A class of types: `simp` does not
-- ask its discharger for it, and an attempt that asks none is remembered.
class Bar (α : Type) : Prop
instance : Bar Nat := ⟨⟩
class Foo (α : Type) where out : Type
instance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩
class K (β : Type) where k : Unit
instance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨()⟩

-- Arguments enough that an attempt takes the work a remembered one takes.
def g (_ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ _ : Nat) : Nat := 0
theorem gRw (a b c d e f h i j k l m n o p q r s t u : Nat) [K Bool] :
    g a b c d e f h i j k l m n o p q r s t u = 0 := Eq.symm (Eq.refl 0)

-- `simp only [gRw]` fails twice with the kept failure; after `classical`, Lean finds `K Bool` and it applies.
checked
theorem afterClassical : True := by
  have : True := by
    set_option synthInstance.maxSize 1 in
      try have : K Bool := inferInstance
    trivial
  have _h : g 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 = 0 := by
    try simp only [gRw]
    try simp only [gRw]
    first | (classical fail) | skip
    simp only [gRw]
  trivial

-- The same with `fail_if_success`: Lean's `simp only [gRw]` closes the goal, so `fail_if_success` fails.
rejected checked
theorem failIfSuccessAfterClassical : True := by
  have : True := by
    set_option synthInstance.maxSize 1 in
      try have : K Bool := inferInstance
    trivial
  have _h : g 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 = 0 := by
    try simp only [gRw]
    try simp only [gRw]
    first | (classical fail) | skip
    fail_if_success simp only [gRw]
    rfl
  trivial
