import Lean

/-!
A shared instance scope keeps the answer to a problem under the local instances of the classes that its search read
(S261). A run with other local instances beside them takes it, where Lean's cache and the scope's own key for the
problem, which hold every local instance, have nothing. A run whose local instances of these classes differ searches
anew, and so does one whose universe parameters have their names in another order: `Level.normalize` sorts the arguments
of `max` by name, so that the answer to a problem about `α → β` can hold `max u v` in one run and `max v u` in another.
-/
open Lean Meta

set_option Elab.async false

universe u v

class Base (α : Type u) where
class Unrelated (α : Type u) where
/-- A chain long enough for the scope to keep the answer (`answerByReadsMinHeartbeats`). -/
class Chain (n : Nat) (α : Type u) where
instance instChainZero {α : Type u} [Base α] : Chain 0 α := {}
instance instChainSucc {α : Type u} {n : Nat} [Chain n α] : Chain (n + 1) α := {}
instance instBasePi {α : Type u} {β : Type v} [Base β] : Base (α → β) := {}

/-- Searches for `type`: the answer, and whether the scope held it. A search makes metavariables, which take fresh
names; a run that takes the answer from the scope makes none. -/
def search (type : Expr) : MetaM (Option Expr × Bool) := do
  let names := (← getNGen).idx
  let answer ← synthInstance? type
  return (answer, (← getNGen).idx == names)

/-- In a run with the shared scope `scope` (none if 0): searches for `Chain 30 (α → β)`, or for `Chain 30 α` where `v?`
is `none`, for `α : Type u` and `β : Type v`, under local instances of the classes `insts` of the last of these types,
where a number `n` stands for `Chain n`. The answer is closed over them. -/
def solve (scope : Nat) (insts : Array (Name ⊕ Nat)) (u : Name := `u) (v? : Option Name := none) :
    CoreM (Option Expr × Bool) :=
  withOptions (synthInstance.sharedScope.set · scope) <|
    (show MetaM _ from do
      let uLvl := mkLevelParam u
      withLocalDeclD `α (mkSort (.succ uLvl)) fun α => do
        let withType (k : Level → Expr → Array Expr → Level → Expr → MetaM (Option Expr × Bool)) :=
          match v? with
          | none => k uLvl α #[α] uLvl α
          | some v => do
            let vLvl := mkLevelParam v
            withLocalDeclD `β (mkSort (.succ vLvl)) fun β => do
              k vLvl β #[α, β] (mkLevelMax uLvl vLvl) (mkForall `a .default α β)
        withType fun last lastType vars lvl type => do
          let decls := insts.map fun c => (`inst, fun _ => return match c with
            | .inl c => mkApp (mkConst c [last]) lastType
            | .inr n => mkApp2 (mkConst ``Chain [last]) (mkRawNatLit n) lastType)
          withLocalDeclsD decls fun xs => do
            let (answer?, shared) ← search (mkApp2 (mkConst ``Chain [lvl]) (mkRawNatLit 30) type)
            return (← answer?.mapM (mkLambdaFVars (vars ++ xs) ·), shared)).run'

/-- `solve` in the scope must find what it finds without one, `found` if so, and `shared` as given. -/
def expect (what : String) (scope : Nat) (insts : Array (Name ⊕ Nat)) (found shared : Bool) (u : Name := `u)
    (v? : Option Name := none) : CoreM Unit := do
  let (own, _) ← solve 0 insts u v?
  let (answer, wasShared) ← solve scope insts u v?
  unless own.isSome == found do throwError "{what}: without a scope, found {own.isSome}"
  let same := match answer, own with
    | some a, some b => a.equal b
    | none, none => true
    | _, _ => false
  unless same do throwError "{what}: the scope gives{indentD m!"{answer}"}\nand a search{indentD m!"{own}"}"
  unless wasShared == shared do throwError "{what}: {if shared then "searched for, not shared" else "shared"}"

-- Under another local instance, of a class that the search did not read, the answer is shared.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  expect "first" scope #[.inl ``Base] true false
  expect "the same local instances" scope #[.inl ``Base] true true
  expect "one more local instance" scope #[.inl ``Unrelated, .inl ``Base] true true
  expect "one more behind it" scope #[.inl ``Base, .inl ``Unrelated] true true
  -- The run's own variables are in the answer, in their order.
  expect "two of the class" scope #[.inl ``Base, .inl ``Base] true false
  expect "two of the class, one more" scope #[.inl ``Base, .inl ``Unrelated, .inl ``Base] true true
  -- A local instance of a class that the search read is a candidate of it, for a later subgoal here.
  expect "a local instance inside the chain" scope #[.inl ``Base, .inr 12] true false
  expect "the same, one more" scope #[.inl ``Unrelated, .inl ``Base, .inr 12] true true
  -- The search ends at the first local instance of the chain that fits, and their order counts.
  expect "two inside the chain" scope #[.inr 12, .inr 20] true false
  expect "in another order" scope #[.inr 20, .inr 12] true false
  expect "in the first order, one more" scope #[.inr 12, .inl ``Unrelated, .inr 20] true true
  -- It never asked for `Base` there.
  expect "without the base" scope #[.inr 12] true true
  unregisterSharedSynthInstanceScope scope

-- The outcome that there is no instance is shared alike, and not with a run that has one.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  expect "no instance" scope #[] false false
  expect "no instance, one more local instance" scope #[.inl ``Unrelated] false true
  expect "an instance after none" scope #[.inl ``Unrelated, .inl ``Base] true false
  unregisterSharedSynthInstanceScope scope

-- Universe parameters are shared by position while their names are in the same order.
#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  expect "one universe" scope #[.inl ``Base] true false (u := `u)
  expect "under another name" scope #[.inl ``Base, .inl ``Unrelated] true true (u := `w)
  expect "two universes" scope #[.inl ``Base] true false (u := `a) (v? := some `b)
  expect "the same order" scope #[.inl ``Base, .inl ``Unrelated] true true (u := `c) (v? := some `d)
  expect "the other order" scope #[.inl ``Base, .inl ``Unrelated] true false (u := `d) (v? := some `c)
  expect "the other order again" scope #[.inl ``Unrelated, .inl ``Base] true true (u := `b) (v? := some `a)
  unregisterSharedSynthInstanceScope scope
