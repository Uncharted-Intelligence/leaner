/-!
With `synthInstance.stuckMemo`, an instance problem whose search got stuck is not attempted again
while its type is unchanged (`Lean.Elab.Term.synthesizeInstMVarCore`). Elaboration must still reach
the same results: numerals whose type is settled later by unification or by default instances,
problems under local instances, and problems stuck on a universe metavariable.
-/
set_option synthInstance.stuckMemo true

-- Numerals of unknown type, settled by unification with `x`, then by default instances.
example (x : Int) : x + 1 + 2 * 3 - 4 = x + 3 := by omega
example : 2 + 3 * 4 - 5 = 9 := by decide
def sumOfThree := 1 + 2 + 3
/-- info: sumOfThree : Nat -/
#guard_msgs in #check sumOfThree

-- A problem under local instances: the instance is only found once the type is known.
example {α : Type} [Add α] [OfNat α 1] (a : α) : a + 1 = a + 1 := rfl
example {α : Type} [inst : Inhabited α] : Inhabited (α × Nat) := inferInstance

-- A universe metavariable blocks `Inhabited (Sort ?u)` until it is assigned.
example : Inhabited (Type 2) := inferInstance
def pickDefault {α : Sort u} [Inhabited α] : α := default
/-- info: pickDefault : Nat -/
#guard_msgs in #check (pickDefault : Nat)

-- The same expression without the memo gives the same term.
set_option synthInstance.stuckMemo false in
def sumOfThree' := 1 + 2 + 3
example : sumOfThree = sumOfThree' := rfl

-- The expected output names the test: an empty expected file is a lint error.
#print axioms sumOfThree
