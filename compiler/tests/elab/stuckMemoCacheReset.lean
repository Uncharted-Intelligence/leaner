import Lean
open Lean Elab Command Term Meta

/-! Every round of `synthesizeSyntheticMVars` retries a pending instance problem, and with
`synthInstance.stuckMemo` (which the checker sets) a run skips a retry where everything the stuck attempt
read is the same. The attempt also read Lean's caches, which keep an answer that a search found under other
settings: under `synthInstance.maxSize 1`, `K Bool` fails, and Lean's run cache keeps the failure, with which the
problem below is stuck. `open Classical in` empties Meta's caches (`MetaM`'s `modifyEnv`): Lean's retry searches
`K Bool` again and finds it, and the problem is solved, where a run skipped the retry. It rejected the first proof,
which Lean accepts, and accepted the second, which Lean rejects. An attempt is now recorded and skipped only while
Meta's caches hold nothing found under other settings than those in place (B728). -/

set_option synthInstance.stuckMemo true

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

-- `K Bool` holds through nested problems and fails under `synthInstance.maxSize 1`; the hint settles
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

structure Q (n : Nat) : Type
class D (α β : Type) : Prop
-- Tried first: `Q 1 =?= Q (Nat.modCore 7 3)` holds through the hint only, which poses `K Bool`.
instance (priority := high) d1 (β : Type) : D (no_index (Q 1)) β := ⟨⟩
-- Tried next: `?a =?= Nat` would assign the outer `?a`: the search is stuck.
instance (priority := low) d2 : D (Q (Nat.modCore 7 3)) Nat := ⟨⟩

theorem useD (α : Type) (_ : D (Q (Nat.modCore 7 3)) α) (_ : Unit) : True := trivial

-- `D (Q (Nat.modCore 7 3)) ?a` is stuck while the failure is kept; `open Classical in` empties the cache, and the
-- retry finds `K Bool`, so `d1` applies and `?a` is left as a goal.
set_option Elab.async false in
theorem afterOpen : True := by
  have : True := by
    set_option synthInstance.maxSize 1 in
      try have : K Bool := inferInstance
    trivial
  refine' useD _ inferInstance (open Classical in ())
  exact Nat

-- The same with `fail_if_success`: Lean's `refine'` succeeds, so `fail_if_success` fails.
rejected set_option Elab.async false in
theorem failIfSuccessAfterOpen : True := by
  have : True := by
    set_option synthInstance.maxSize 1 in
      try have : K Bool := inferInstance
    trivial
  fail_if_success refine' useD _ inferInstance (open Classical in ())
  trivial
