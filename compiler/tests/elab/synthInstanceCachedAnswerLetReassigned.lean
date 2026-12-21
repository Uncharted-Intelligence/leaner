/-! An instance problem without metavariables answered from the cache, whose type mentions a `let`
variable whose value is a metavariable that had another assignment when the answer was found: Lean
unifies the problem with the answer's type again (`assignOutParams`), which fails, and the search
fails or finds another answer. Leaner took the cached answer without that unification wherever no
metavariable was left unassigned (B688's check), so it accepted a proof that Lean rejects, and
rejected one that Lean accepts (B705). -/

class Foo (α : Type) where out : Type
instance instFooNat : Foo Nat := ⟨Unit⟩
class K (α : Type) (β : Type) : Prop
instance instK (α : Type) [inst : Foo α] : K α (no_index (Foo.out α)) := ⟨⟩
class K2 (α : Type) (β : Type) : Prop
instance instK2 (α : Type) [inst : Foo α] : K2 α (no_index (Foo.out α)) := ⟨⟩
@[irreducible] def idIrr (α : Type) : Type := α

-- The search for `K x Unit` runs while `?m := Nat`, and caches the nested `Foo x ↦ instFooNat`; `fail`
-- undoes the assignment, and the cache keeps the answer. With `?m := idIrr Nat`, `Foo x` is not
-- `Foo Nat` at the instances' transparency: Lean's unification of the cached answer fails, and so
-- does the search for `K2 x Unit`.
/--
error: failed to synthesize instance of type class
  K2 x Unit

Hint: Type class instance resolution failures can be inspected with the `set_option trace.Meta.synthInstance true` command.
-/
#guard_msgs in
theorem cachedAnswerUnderAnotherAssignment : True := by
  let x : Type := ?m
  first
    | (case m => exact Nat); (have : K x Unit := inferInstance); fail
    | skip
  case m => exact idIrr Nat
  have : K2 x Unit := inferInstance
  trivial

-- With `?m := Bool`, the cached answer does not fit either: Lean's search fails and `try` goes on,
-- where the cached answer made a proof that the kernel rejects.
theorem cachedAnswerUnderAnotherAssignment' : True := by
  let x : Type := ?m
  first
    | (case m => exact Nat); (have : K x Unit := inferInstance); fail
    | skip
  case m => exact Bool
  try have : K2 x Unit := inferInstance
  trivial
