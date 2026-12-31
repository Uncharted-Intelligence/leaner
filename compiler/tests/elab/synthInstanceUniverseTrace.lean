/-! Lean gives every candidate instance of a new subgoal fresh universe metavariables, which the
instances' trace prints and which numbers the metavariables after them. Leaner gives them only to the
candidate it tries, except with a trace on, so the trace shows Lean's metavariables (B263). -/

universe u
class Foo (α : Type u) where x : Nat
instance inst1 {α : Type u} : Foo α := ⟨1⟩
instance inst2 {α : Type u} [Inhabited α] : Foo α := ⟨2⟩
instance inst3 {α : Type u} [Inhabited α] [Repr α] : Foo α := ⟨3⟩

structure S where

/--
info: inst1.{0}
---
trace: [Meta.synthInstance] ✅️ Foo.{0} S
  [Meta.synthInstance] ✅️ new goal Foo.{0} S
    [Meta.synthInstance.instances] #[@inst1.{?u.2}, @inst2.{?u.3}, @inst3.{?u.4}]
  [Meta.synthInstance.apply] ✅️ apply @inst3.{0} to Foo.{0} S
    [Meta.synthInstance.tryResolve] ✅️ Foo.{0} S ≟ Foo.{0} S
    [Meta.synthInstance] ✅️ new goal Inhabited.{1} S
      [Meta.synthInstance.instances] #[@instInhabitedOfMonad.{?u.5, ?u.6}]
  [Meta.synthInstance.apply] ❌️ apply @instInhabitedOfMonad.{?u.5, ?u.6} to Inhabited.{1} S
    [Meta.synthInstance.tryResolve] ❌️ Inhabited.{1} S ≟ Inhabited.{?u.6 + 1} (?m.6 ?m.5)
  [Meta.synthInstance.apply] ✅️ apply @inst2.{0} to Foo.{0} S
    [Meta.synthInstance.tryResolve] ✅️ Foo.{0} S ≟ Foo.{0} S
  [Meta.synthInstance.apply] ✅️ apply @inst1.{0} to Foo.{0} S
    [Meta.synthInstance.tryResolve] ✅️ Foo.{0} S ≟ Foo.{0} S
    [Meta.synthInstance.answer] ✅️ Foo.{0} S
  [Meta.synthInstance] result inst1.{0}
-/
#guard_msgs in
set_option pp.universes true in
set_option trace.Meta.synthInstance true in
#synth Foo S
