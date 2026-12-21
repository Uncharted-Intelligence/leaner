import Lean
open Lean Elab Command Term Meta

/-! Every round of `synthesizeSyntheticMVars` retries a pending instance problem, and with
`synthInstance.stuckMemo` (which the checker sets) a run skips a retry where everything the stuck attempt
read is the same (`sameInstanceStates`). That did not include the reducibility settings of the module's own
declarations, which a metaprogram can change in `CoreM` while a term is elaborated: a problem stuck before
such a change stayed stuck, where Lean's retry finds an instance. A run rejected the first proof, which Lean
accepts, and accepted the second, which Lean rejects (B726). -/

set_option synthInstance.stuckMemo true

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

class D (α : Type) : Prop
def F (_ : Type) : Type := Nat
def F' (_ : Type) : Type := Nat
-- Tried first: `F ?a =?= Nat` holds only once `F` is reducible.
instance (priority := high) dNat : D Nat := ⟨⟩
-- Tried next: `F ?a =?= F Unit` would assign the outer `?a`, so the search is stuck.
instance (priority := low) dFUnit : D (F Unit) := ⟨⟩
instance (priority := low) dF'Unit : D (F' Unit) := ⟨⟩

/-- Makes the declaration reducible in `CoreM` while a term is elaborated: Meta's caches stay. -/
elab "make_red% " i:ident : term => do
  (setReducibilityStatus i.getId .reducible : CoreM Unit)
  return mkConst ``Unit.unit

theorem useD (α : Type) (_ : D (F α)) (_ : Unit) : True := trivial
theorem useD' (α : Type) (_ : D (F' α)) (_ : Unit) : True := trivial

-- `D (F ?a)` is stuck; then `F` is made reducible, and the retry finds `dNat`. `?a` is left as a goal.
set_option Elab.async false in
theorem afterCoreReducible : True := by
  refine' useD _ inferInstance (make_red% F)
  exact Unit

-- The same with `F'`: Lean's `refine'` succeeds, so `fail_if_success` fails.
rejected set_option Elab.async false in
theorem instanceAfterCoreReducible : True := by
  fail_if_success refine' useD' _ inferInstance (make_red% F')
  trivial
