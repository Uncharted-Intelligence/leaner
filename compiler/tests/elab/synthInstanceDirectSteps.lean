import Lean

/-!
A search with a shared instance scope tries an instance whose conclusion is its class applied to distinct variables by
substituting the goal's arguments, without the unifier (`SynthInstance.tryDirect?`, S269). It must find the same answers
as a search without a scope, which takes Lean's step, for instances to which the direct step applies, and for those
that are close to them. A direct step makes a metavariable for each subgoal and none for the other parameters, so the
names the two searches use tell which step was taken.
-/
open Lean Meta Elab Term

set_option Elab.async false

universe u v w

/-- A search's answer to `type`, the names it used and its heartbeats. -/
def solve (scope : Nat) (type : Expr) : TermElabM (Option Expr × Nat × Nat) :=
  withOptions (synthInstance.sharedScope.set · scope) do
    let n0 := (← getNGen).idx
    let h0 ← IO.getNumHeartbeats
    let answer ← (synthInstance? type : MetaM _).run'
    return (answer, (← getNGen).idx - n0, (← IO.getNumHeartbeats) - h0)

/-- The answers to `stx` with and without a scope must be one term, and the search with a scope must take direct steps as
`direct` says. -/
def expect (direct : Bool) (stx : Term) : TermElabM Unit := do
  let type ← withSynthesize <| elabType stx
  let type ← instantiateMVars (← levelMVarToParam type)
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  let (own, names, hb) ← solve 0 type
  let (found, names', hb') ← solve scope type
  unregisterSharedSynthInstanceScope scope
  let some own := own | throwError "{type}: no answer"
  let some found := found | throwError "{type}: no answer with a scope"
  unless own.equal found do throwError "{type}: with a scope{indentExpr found}\nwithout{indentExpr own}"
  Meta.check found
  if direct then
    unless names' < names do throwError "{type}: no direct step ({names'} names, {names} without a scope)"
    -- Each step is charged about what Lean's costs.
    unless 2 * hb' < 3 * hb && 2 * hb < 3 * hb' do throwError "{type}: {hb'} heartbeats, {hb} without a scope"
  else
    unless names' == names do throwError "{type}: {names'} names, {names} without a scope"

elab "direct " t:term : command => Command.liftTermElabM <| expect true t
elab "searched " t:term : command => Command.liftTermElabM <| expect false t

-- A chain of steps that only bind the type.
class A0 (α : Type u) where x : α
class A1 (α : Type u) extends A0 α
class A2 (α : Type u) extends A1 α
class A3 (α : Type u) extends A2 α
class A4 (α : Type u) extends A3 α
class A5 (α : Type u) extends A4 α
class A6 (α : Type u) extends A5 α
instance : A6 Nat := { x := 0 }
instance {α : Type u} [A6 α] : A6 (List α) := { x := [] }
direct A0 Nat
direct A0 (List (List Nat))
direct A2 (List Nat)

-- Instance arguments that are distinct variables, and a parameter that comes after its instances.
class Semi (R : Type u) where zero : R
class Ab (M : Type v) where zero : M
class Act (R : Type u) (M : Type v) [Semi R] [Ab M] where smul : R → M → M
class Act1 (R : Type u) (M : Type v) [Semi R] [Ab M] extends Act R M
class Act2 (R : Type u) (M : Type v) [Semi R] [Ab M] extends Act1 R M
class Act3 (R : Type u) (M : Type v) [Semi R] [Ab M] extends Act2 R M
instance : Semi Nat := ⟨0⟩
instance : Ab (List Nat) := ⟨[]⟩
instance : Act3 Nat (List Nat) := { smul := fun _ m => m }
direct Act Nat (List Nat)

-- Universe levels in another order than the class's, and levels that are not parameters.
class P (α : Type u) (β : Type v) : Prop
class Q (β : Type v) (α : Type u) : Prop
class Q' (β : Type v) (α : Type u) : Prop
instance swap.{a, b} {α : Type b} {β : Type a} [Q β α] : P α β := ⟨⟩
instance {α : Type u} {β : Type v} [Q' β α] : Q β α := ⟨⟩
instance {α : Type u} : Q' α (ULift.{v} α) := ⟨⟩
direct P (ULift.{3} Nat) Nat
direct P (ULift.{max 1 2} (Type 1)) (Type 1)

-- Dependent parameters.
class D (α : Type u) (a : α) : Prop
class D' (α : Type u) (a : α) : Prop
class D'' (α : Type u) (a : α) : Prop
instance {α : Type u} {a : α} [D' α a] : D α a := ⟨⟩
instance {α : Type u} {a : α} [D'' α a] : D' α a := ⟨⟩
instance : D'' Nat 3 := ⟨⟩
direct D Nat 3

-- An argument that is a function: the subgoal's type applies it, and Lean reduces that.
class F (f : Nat → Nat) : Prop
class G (n : Nat) : Prop
instance {f : Nat → Nat} [G (f 1)] : F f := ⟨⟩
instance : G 1 := ⟨⟩
searched F (fun x => x)

-- An argument whose type only unfolds to the parameter's.
abbrev Ty := Type
def Ty' := Type
class H (α : Ty) : Prop
class H' (α : Ty) : Prop
class I (α : Ty') : Prop
instance {α : Ty} [H' α] : H α := ⟨⟩
instance : H' Nat := ⟨⟩
searched H Nat

-- Conclusions that are not a class applied to distinct variables.
class J (α β : Type u) : Prop
class K (α : Type u) : Prop
instance {α : Type u} [K α] : J α α := ⟨⟩
instance : K Nat := ⟨⟩
searched J Nat Nat
class L (α : Type u) : Prop
instance {α : Type u} [K α] : L (List α) := ⟨⟩
searched L (List Nat)

-- A subgoal with a level that simplifies as it is built.
class M (α : Type u) (β : Type v) : Prop
instance {α : Type u} {β : Type v} [J (ULift.{v} α) (ULift.{u} β)] : M α β := ⟨⟩
instance : J (ULift.{0} Nat) (ULift.{0} Nat) := ⟨⟩
searched M Nat Nat

-- A parameter whose type names one that comes later among the class's arguments: the unifier checks the type before it
-- solves for that one, fails, and the search goes on to the next instance.
def Fst (A _B : Type) : Type := A
class O (α : Type) (x : α) (p : Type × Type) where n : Nat
class O' (α : Type) (x : α) (p : Type × Type) : Prop
instance (priority := low) otherO {α B : Type} {x : Fst α B} {p : Type × Type} : O α x p := ⟨1⟩
instance instO {α : Type} {p : Type × Type} {x : Fst α (match p with | (a, _) => a)} [O' α x p] : O α x p := ⟨0⟩
theorem laterParameter (α a b : Type) (x : Fst α (match (a, b) with | (a, _) => a)) [O' α x (a, b)] :
    O.n (α := α) (x := x) (p := (a, b)) = 1 := rfl
run_meta do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  let found ← forallTelescope (← getConstInfo ``laterParameter).type fun xs _ => do
    let type ← mkAppOptM ``O #[xs[0]!, xs[3]!, ← mkAppM ``Prod.mk #[xs[1]!, xs[2]!]]
    withOptions (synthInstance.sharedScope.set · scope) do return (← synthInstance type).getAppFn.constName!
  unregisterSharedSynthInstanceScope scope
  unless found == ``otherO do throwError "found {found}, Lean finds otherO"

-- The same of a parameter that is a function and an output of the class, which the unifier solves for last.
class R (α : Type) (f : outParam (Type → Type)) (x : α) : Prop
class R' (α : Type) (f : outParam (Type → Type)) (x : α) : Prop
instance {α : Type} {f : Type → Type} {x : Fst α (f α)} [R' α f x] : R α f x := ⟨⟩
run_meta do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  withLocalDeclD `α (mkSort 1) fun α => do
    let f ← withLocalDeclD `β (mkSort 1) fun β => mkLambdaFVars #[β] (mkApp (mkConst ``Option [0]) β)
    withLocalDeclD `x (mkApp2 (mkConst ``Fst) α (mkApp f α).headBeta) fun x => do
      withLocalDecl `inst .instImplicit (mkApp3 (mkConst ``R') α f x) fun _ => do
        let type := mkApp3 (mkConst ``R) α f x
        let some own ← synthInstance? type | throwError "no answer"
        resetCache
        let found ← withOptions (synthInstance.sharedScope.set · scope) <| synthInstance? type
        unless found == some own do throwError "with a scope {found}, without {own}"
  unregisterSharedSynthInstanceScope scope

-- An argument whose type names ones that depend on a function which is an output of one of the class's instances: the
-- unifier solves for those after it.
class Out (y : Type) (f : outParam (Type → Type)) : Prop
class HO (f : Type → Type) (y : Type) [Out y f] (P : f y → Type) (a : f y) (b : P a) : Prop
class HO' (f : Type → Type) (y : Type) [Out y f] (P : f y → Type) (a : f y) (b : P a) : Prop
instance {f : Type → Type} {y : Type} [Out y f] {P : f y → Type} {a : f y} {b : P a} [HO' f y P a b] :
    HO f y P a b := ⟨⟩
instance : Out Nat Option := ⟨⟩
def Family (_ : Option Nat) : Type := Nat
def member : Family none := (0 : Nat)
instance : HO' Option Nat Family none member := ⟨⟩
searched HO Option Nat Family none member

-- An instance whose conclusion becomes a class applied to variables only when it is reduced.
class Dep (α : Type) (x : α) : Prop
class Dep' (α : Type) (x : α) : Prop
instance viaRedex {α : Type} {x : α} [Dep' α x] : (fun y : α => Dep α y) x := show Dep α x from ⟨⟩
instance : Dep' Nat 3 := ⟨⟩
searched Dep Nat 3

-- Parameters with types of growing size, whose levels Lean's step instantiates: a direct step is charged about what
-- Lean's costs, or is not taken.
open Lean in
macro "nested " n:num u:level:max : term => do
  let mut t ← `(PUnit.{$u + 1})
  for _ in [0:n.getNat] do t ← `(List.{$u} $t)
  return t
/-- The heartbeats of 40 steps of an instance `C (n + 1) x → C n x`, with a scope and without. -/
def chargeOf (C : Name) : MetaM Unit := do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  let b := Level.param `b
  let .forallE _ _ body _ := (← getConstInfo C).type | unreachable!
  withLocalDeclD `x (body.bindingDomain!.instantiateLevelParams [`b] [b]) fun x => do
    withLocalDecl `inst .instImplicit (mkApp2 (mkConst C [b]) (mkNatLit 40) x) fun _ => do
      let search (scope : Nat) : MetaM Nat :=
        withOptions (synthInstance.sharedScope.set · scope) do
          resetCache
          let start ← IO.getNumHeartbeats
          unless (← synthInstance? (mkApp2 (mkConst C [b]) (mkNatLit 0) x)).isSome do throwError "{C}: no answer"
          return (← IO.getNumHeartbeats) - start
      let own ← search 0
      let found ← search scope
      unless 2 * found < 3 * own && 2 * own < 3 * found do
        throwError "{C}: {found} heartbeats, {own} without a scope"
  unregisterSharedSynthInstanceScope scope
class S1.{b} (n : Nat) (x : nested 1 b) : Prop
instance s1.{b} {n : Nat} {x : nested 1 b} [S1.{b} (n + 1) x] : S1.{b} n x := ⟨⟩
run_meta chargeOf ``S1
class S10.{b} (n : Nat) (x : nested 10 b) : Prop
instance s10.{b} {n : Nat} {x : nested 10 b} [S10.{b} (n + 1) x] : S10.{b} n x := ⟨⟩
run_meta chargeOf ``S10
class S20.{b} (n : Nat) (x : nested 20 b) : Prop
instance s20.{b} {n : Nat} {x : nested 20 b} [S20.{b} (n + 1) x] : S20.{b} n x := ⟨⟩
run_meta chargeOf ``S20
class S40.{b} (n : Nat) (x : nested 40 b) : Prop
instance s40.{b} {n : Nat} {x : nested 40 b} [S40.{b} (n + 1) x] : S40.{b} n x := ⟨⟩
run_meta chargeOf ``S40
class S330.{b} (n : Nat) (x : nested 330 b) : Prop
instance s330.{b} {n : Nat} {x : nested 330 b} [S330.{b} (n + 1) x] : S330.{b} n x := ⟨⟩
run_meta chargeOf ``S330

-- A type that hides more than it shows: the unifier unfolds an abbreviation.
abbrev Hidden.{b} (_ : Type b) : Type b := nested 30 b
class V1.{b} (n : Nat) (x : Hidden PUnit.{b + 1}) : Prop
instance v1.{b} {n : Nat} {x : Hidden PUnit.{b + 1}} [V1.{b} (n + 1) x] : V1.{b} n x := ⟨⟩
run_meta chargeOf ``V1

-- A subgoal with a large type, which Lean's step instantiates.
class Big (α β : Type) : Prop
class Small (α : Type) : Prop
instance {α : Type} [Big α (nested 60 0)] : Small α := ⟨⟩
instance {β : Type} : Big Nat β := ⟨⟩
searched Small Nat

-- The charge of a step whose argument's type is smaller, but nested.
class T0 (α : Type u) (x : List (List (List (List (List (List α)))))) : Prop
class T1 (α : Type u) (x : List (List (List (List (List (List α)))))) : Prop
class T2 (α : Type u) (x : List (List (List (List (List (List α)))))) : Prop
instance {α : Type u} {x : List (List (List (List (List (List α)))))} [T1 α x] : T0 α x := ⟨⟩
instance {α : Type u} {x : List (List (List (List (List (List α)))))} [T2 α x] : T1 α x := ⟨⟩
instance : T2 Nat [] := ⟨⟩
direct T0 Nat []

-- A goal that binds variables.
searched ∀ α : Type, P (ULift.{3} α) α

-- A step that fails later, and the next instance: what the failed one left is gone.
class N (α : Type u) where n : Nat
class N1 (α : Type u) extends N α
class N2 (α : Type u) extends N α
class N3 (α : Type u) extends N2 α
instance : N3 Nat := { n := 3 }
class N4 (α : Type u) extends N α
direct N Nat
