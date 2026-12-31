import Lean
open Lean Meta

/-! Lean computes the `FunInfo` of a constant at universe metavariables in the run, in the run's environment. Leaner
realized it for the environment the constant was declared in, or for the imports' environment, as Lean realizes
it at universe parameters, and so missed the attributes set since (B238). There, a parameter whose type had been
made irreducible was still a proposition, which unification does not compare, and `apply` closed a goal that
Lean's `apply` does not; an arity, an instance parameter and a proposition parameter came out as they were before
the attribute. It now realizes only an imported constant's, and only while the run changed no imported
declaration's reducibility or class: otherwise the run computes it, as Lean does. -/

def MySort : Type := Prop
def PT : MySort := True
theorem pp₁ : PT := trivial
theorem pp₂ : PT := trivial
def pK.{v} (_h : PT) (a : Nat) (_u : PUnit.{v}) : Nat := a
theorem lemK.{v} (a : Nat) (u : PUnit.{v}) : pK.{v} pp₁ a u = a := rfl
def pP.{u} (α : Type u) (_h : PT) (a : α) : α := a
attribute [irreducible] MySort

-- `apply lemK` instantiates `pK.{?v}`: the run's `FunInfo` says `_h` is not a proposition, so unification compares
-- `pp₁` with `pp₂`, which differ.
example (x : Nat) : pK.{1} pp₂ x PUnit.unit = x := by
  fail_if_success with_reducible apply lemK
  rfl

def PFn.{u} (α : Type u) : Type u := α → α
def pF.{u} (α : Type u) : PFn α := fun a => a
attribute [irreducible] PFn

structure PCls where x : Nat
def pG.{u} (α : Type u) {_ : PCls} : α → α := fun a => a
attribute [class] PCls

/-- The arity, instance parameters and proposition parameters of the `FunInfo` of `c` at fresh universe
metavariables. -/
def infoAtMVars (c : Name) : MetaM (Nat × List Bool × List Bool) := do
  let info ← getConstInfo c
  let f ← getFunInfo (mkConst c (← info.levelParams.mapM fun _ => mkFreshLevelMVar))
  return (f.paramInfo.size, f.paramInfo.toList.map (·.isInstance), f.paramInfo.toList.map (·.isProp))

def expect (c : Name) (expected : Nat × List Bool × List Bool) : MetaM Unit := do
  let got ← infoAtMVars c
  unless got == expected do throwError "{c}: (arity, instances, propositions) {got}, expected {expected}"

run_meta do
  expect ``pF (1, [false], [false])
  expect ``pG (3, [false, true, false], [false, false, false])
  expect ``pP (3, [false, false, false], [false, false, false])

-- An imported constant, after this file made a definition its type unfolds irreducible.
section
set_option allowUnsafeReducibility true
attribute [local irreducible] DecidableEq

run_meta do
  expect ``instDecidableEqList (2, [false, false], [false, false])
  expect ``instDecidableEqProd (4, [false, false, false, false], [false, false, false, false])
end
