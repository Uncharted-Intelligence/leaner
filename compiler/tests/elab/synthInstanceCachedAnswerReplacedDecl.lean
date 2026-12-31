/-! An instance problem without metavariables answered from the cache, whose answer is a local
instance whose type `delta … at h` or `unfold … at h` has replaced since, under the same free
variable (`MVarId.replaceLocalDeclDefEq`). Lean's cache keys the problem by the local instances' free
variables, so it hits, and Lean unifies the problem with the answer's type again (`assignOutParams`),
which fails, and the search fails. Leaner took the cached answer without that unification wherever
no metavariable was reachable from it (B688, B705), so it accepted a proof that Lean rejects, and
rejected one that Lean accepts. It now takes it so only under the declarations the answer was checked
under (B712). -/

class Foo (α : Type) where val : Nat
@[irreducible] def idIrr (α : Type) : Type := α
class K (α : Type) (n : Nat) : Prop
instance instK (α : Type) [inst : Foo α] : K α (no_index (@Foo.val α inst)) := ⟨⟩
class K2 (α : Type) (n : Nat) : Prop
instance instK2 (α : Type) [inst : Foo α] : K2 α (no_index (@Foo.val α inst)) := ⟨⟩

-- The search for `K (idIrr Nat) 0` caches the nested `Foo (idIrr Nat) ↦ h`. After `delta idIrr at h`,
-- `h : Foo Nat`, which is not `Foo (idIrr Nat)` at the instances' transparency: Lean's unification of
-- the cached answer fails, and so does the search for `K2 (idIrr Nat) 0`.
/--
error: failed to synthesize instance of type class
  K2 (idIrr Nat) Nat.zero

Hint: Type class instance resolution failures can be inspected with the `set_option trace.Meta.synthInstance true` command.
-/
#guard_msgs in
theorem cachedAnswerAfterDelta : True := by
  let h : Foo (idIrr Nat) := @Foo.mk (idIrr Nat) Nat.zero
  have : True := by
    have : K (idIrr Nat) Nat.zero := inferInstance
    trivial
  delta idIrr at h
  have : K2 (idIrr Nat) Nat.zero := inferInstance
  trivial

-- The same after `unfold idIrr at h`: no instance, as in Lean.
theorem cachedAnswerAfterUnfold : True := by
  let h : Foo (idIrr Nat) := @Foo.mk (idIrr Nat) Nat.zero
  have : True := by
    have : K (idIrr Nat) Nat.zero := inferInstance
    trivial
  unfold idIrr at h
  fail_if_success have : K2 (idIrr Nat) Nat.zero := inferInstance
  trivial
