import Lean
open Lean Elab Tactic Meta

/-! Lean's cache keeps an instance answer to a problem without metavariables, and at every hit infers the
answer's type and unifies the problem's type with it (`assignOutParams`). That unification reads the local
declarations, the environment and the settings at the hit. Leaner skipped it for an answer with free
variables wherever the declarations it reads were those it was checked under (B712); but a metaprogram can
make a declaration irreducible in `CoreM`, which keeps the cache, and a search can be posed under
`zetaDelta := false`, or nested in `simp`'s `etaStruct := .none`, where the unification fails: Leaner took
the answer that Lean refuses. Only the unification of a type with itself, which Lean's `isDefEq` answers at
once, is skipped now (B717). -/

class Foo₁ (α : Type) : Prop
@[reducible] def alias₁ (α : Type) := List α

/-- Makes the declaration irreducible in `CoreM`, as a metaprogram can: Meta's caches stay. -/
elab "make_irreducible_core " i:ident : tactic => do
  (setReducibilityStatus i.getId .irreducible : CoreM Unit)

/-- Closes the goal with the instance that `synthInstance` returns for it, in its context, as a metaprogram can. -/
elab "assign_instance" : tactic => do
  let goal ← getMainGoal
  goal.withContext do goal.assign (← synthInstance (← goal.getType))

/-- The same, with the search under `zetaDelta := false`. -/
elab "assign_instance_no_zeta_delta" : tactic => do
  let goal ← getMainGoal
  goal.withContext do
    goal.assign (← withConfig (fun c => { c with zetaDelta := false }) (synthInstance (← goal.getType)))

-- The local instance `h` answers `Foo₁ (List Nat)` while `alias₁` is reducible, and no longer once it is not.
/--
error: failed to synthesize
  Foo₁ (List Nat)

Hint: Additional diagnostic information may be available using the `set_option diagnostics true` command.
-/
#guard_msgs in
set_option Elab.async false in
theorem afterIrreducible : True := by
  have h : Foo₁ (alias₁ Nat) := ⟨⟩
  have : True := by
    have _h : Foo₁ (List Nat) := inferInstance
    trivial
  make_irreducible_core alias₁
  have _h2 : Foo₁ (List Nat) := by assign_instance
  trivial

class Foo₂ (α : Type) : Prop

-- `h : Foo₂ x` answers `Foo₂ Nat` by unfolding the `let` variable `x`, which `zetaDelta := false` does not.
/--
error: failed to synthesize
  Foo₂ Nat

Hint: Additional diagnostic information may be available using the `set_option diagnostics true` command.
-/
#guard_msgs in
set_option Elab.async false in
theorem withoutZetaDelta : True := by
  let x : Type := Nat
  have h : Foo₂ x := ⟨⟩
  have : True := by
    have _h : Foo₂ Nat := inferInstance
    trivial
  have _h2 : Foo₂ Nat := by assign_instance_no_zeta_delta
  trivial

structure P where
  a : Nat
  b : Nat
class Foo (p : P) where val : Nat
class K (p : P) (n : Nat) : Prop
instance instK (p : P) [inst : Foo p] : K p (no_index (@Foo.val p inst)) := ⟨⟩
class K2 (p : P) (n : Nat) : Prop
instance instK2 (p : P) [inst : Foo p] : K2 p (no_index (@Foo.val p inst)) := ⟨⟩
def tag (_p : P) (n : Nat) : Nat := n
theorem tag_eq (p : P) (n : Nat) [K2 p n] : tag p n = n := rfl

-- The search for `K p Nat.zero` caches its nested problem `Foo p`, answered by `h : Foo (P.mk p.1 p.2)`
-- through structure eta. `simp` poses `K2 p Nat.zero` for `tag_eq` under `etaStruct := .none`, whose nested
-- `Foo p` hits that entry: without eta the answer's type does not unify, and `simp` makes no progress.
/-- error: `simp` made no progress -/
#guard_msgs in
theorem withoutEtaStruct : True := by
  have p : P := ⟨1, 2⟩
  let h : Foo (P.mk p.1 p.2) := @Foo.mk (P.mk p.1 p.2) Nat.zero
  have : True := by
    have _k : K p Nat.zero := inferInstance
    trivial
  have _e : tag p Nat.zero = Nat.zero := by simp (config := { etaStruct := .none }) only [tag_eq]
  trivial
