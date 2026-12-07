import Lean
open Lean Elab Command

/-! The tactic forms of `instanceMemoLocalDecls.lean`'s scenarios (B213), in checked runs whose options
are set as the checker sets them. A failed attempt leaves a memo, then the declarations it was made
under change while their free variables stay: `first` undoes an assignment but keeps the cache, and
`delta … at h` and `dsimp … at h` replace a hypothesis under the same free variable. Lean searches
again and finds the instance; a checked run answered from its stale memo, so it rejected the first
three proofs, which Lean accepts, and accepted the last, which Lean rejects. Now it answers as Lean
does. -/

elab "checked " c:command : command =>
  withScope (fun s => { s with opts := ((s.opts.set `synthInstance.sharedScope (1 : Nat)).set
    `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true }) (elabCommand c)

class Foo (α : Type) : Prop where
/-- Not reducible: `Foo X =?= Foo Nat` fails at instance transparency. -/
def X : Type := Nat
@[reducible] def F : Bool → Type
  | true => Nat
  | false => Unit
class Goal (n : Nat) : Prop where
class Goal2 (n : Nat) : Prop where
instance instGoal [Foo Nat] : Goal 0 := ⟨⟩
instance instGoal2 [Foo Nat] : Goal2 0 := ⟨⟩
theorem useGoal [Goal 0] : True := trivial
theorem useGoal2 [Goal2 0] : True := trivial

checked
theorem afterDelta (inst : Foo X) : True := by
  first | exact useGoal | skip
  delta X at inst
  exact useGoal2

checked
theorem afterDsimp (inst : Foo X) : True := by
  first | exact useGoal | skip
  dsimp only [X] at inst
  exact useGoal2

checked
theorem afterBacktracking : ∃ b : Bool, ∀ [Foo (F b)], True := by
  refine ⟨?b, fun [inst : Foo (F ?b)] => ?body⟩
  first
    | ((case b => exact false); (case body => exact useGoal))
    | skip
  case b => exact true
  case body => exact useGoal2

/--
error: The tactic provided to `fail_if_success` succeeded but was expected to fail:
  exact useGoal2
-/
#guard_msgs in
checked
theorem rejectedAsByLean (inst : Foo X) : True := by
  first | exact useGoal | skip
  delta X at inst
  fail_if_success exact useGoal2
  trivial
