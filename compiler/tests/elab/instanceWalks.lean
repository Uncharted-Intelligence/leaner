import Lean

/-!
A search with a shared instance scope finds the instances that may unify with a subgoal by the steps that earlier
lookups with the same keys took (`SynthInstance.findInstances`, S272), without the walk of `DiscrTree.getUnify`. It must
try the same instances in the same order as a search without a scope, which makes the walk, and count about as many
heartbeats: for subgoals with metavariables in front of other arguments, for keys that no instance names, where a key
needs an instance or cannot be computed, and after the instances changed.
-/
open Lean Meta Elab Term Command

set_option Elab.async false

/-- The outcome of the problem `type`, its metavariables as it leaves them, its heartbeats, and the names it used, with
Lean's caches empty before it. -/
def solve (scope : Nat) (type : Expr) : TermElabM (String × Nat × Nat) :=
  withOptions (synthInstance.sharedScope.set · scope) do
    modifyThe Core.State fun s => { s with cache := {} }
    let n0 := (← getNGen).idx
    let h0 ← IO.getNumHeartbeats
    let outcome ← MetaM.run' (ctx := { lctx := ← getLCtx, localInstances := ← getLocalInstances }) do
      -- The variables of `∀ xs, C xs` are metavariables that the search must not assign.
      let (_, _, goal) ← forallMetaTelescope type
      match ← trySynthInstance goal with
      | .some e => return s!"{← instantiateMVars e} : {← instantiateMVars goal}"
      | .none => return "none"
      | .undef => return "stuck"
    return (outcome, (← IO.getNumHeartbeats) - h0, (← getNGen).idx - n0)

/-- The problem must have the outcome `expected` without a scope and, asked three times, with one: the first lookup in a
class's tree makes the walk, the second keeps its steps, and the third follows them. Each time has a scope of its own,
as one would keep the answer. -/
def expect (expected : String) (type : Expr) : TermElabM Unit := do
  let (own, hb, names) ← solve 0 type
  let shown := ((own.splitOn " : ").head!.splitOn " ").head!
  unless shown == expected do throwError "{type}: {own}, not {expected}"
  for i in [0:3] do
    let scope ← registerSharedSynthInstanceScope (← getEnv)
    let (found, hb', names') ← solve scope type
    unregisterSharedSynthInstanceScope scope
    unless found == own do throwError "{type}: with a scope, lookup {i + 1}: {found}; without: {own}"
    -- A lookup that is given up for the walk has computed a key more than the walk does.
    unless names' ≤ names + 8 do throwError "{type}: {names'} names with a scope, {names} without"
    -- The walk is charged what it costs, and a direct step about what Lean's costs.
    unless 2 * hb' < 3 * hb + 200 && 2 * hb < 3 * hb' + 200 do
      throwError "{type}: lookup {i + 1}: {hb'} heartbeats with a scope, {hb} without"

elab "problem " t:term " ⇒ " e:ident : command => Command.liftTermElabM do
  let type ← withSynthesize <| elabType t
  expect (toString e.getId) (← instantiateMVars type)

class Conv (α : Type) (β : Type)
class Goal (α : Type) (β : Type)
structure Box (α : Type) (n : Nat)
structure Fn (α : Type)

instance natInt : Conv Nat Int := ⟨⟩
instance intBool : Conv Int Bool := ⟨⟩
instance natBox {α : Type} : Conv (Box α 3) (Box (List α) 4) := ⟨⟩
instance boxList {α : Type} {n : Nat} : Conv (Box α n) (List α) := ⟨⟩
instance listBox : Conv (List Nat) (Box Nat 3) := ⟨⟩
instance arrow {α β : Type} : Conv (α → β) (List β) := ⟨⟩
instance natArrow : Conv (Nat → Bool) Bool := ⟨⟩
instance pair {α β : Type} : Conv (α × β) β := ⟨⟩
instance pairNat {β : Type} : Conv (Nat × β) Nat := ⟨⟩

-- The first subgoal has a metavariable after an argument, and the second one before it.
instance (priority := low) done {α : Type} : Goal α α := ⟨⟩
set_option synthInstance.checkSynthOrder false in
instance (priority := 10) one {α β γ : Type} [Conv α β] [Goal β γ] : Goal α γ := ⟨⟩

problem Goal Nat Bool ⇒ one
problem Goal Nat Nat ⇒ done
problem Goal (Box Nat 3) (List (List Nat)) ⇒ one
problem Goal (Box Nat 3) Nat ⇒ none
problem Goal (Nat × String) String ⇒ one
problem Goal (Nat → Bool) (List Bool) ⇒ one
problem Goal (String × (Nat → Bool)) Bool ⇒ one
-- A type that no instance names, and a local one.
problem Goal (Fn Nat) Bool ⇒ none
problem Goal (String × Fn Nat) (Fn Nat) ⇒ one

/-- The outcomes for a local type, which the instances know nothing of. -/
elab "local_type" : command => Command.liftTermElabM do
  let goal := fun a b => mkApp2 (mkConst ``Goal) a b
  withLocalDeclD `τ (mkSort 1) fun τ => do
    for (a, b) in #[(τ, τ), (mkApp (mkConst ``Fn) τ, τ), (mkApp2 (mkConst ``Box) τ (mkNatLit 3), mkApp (mkConst ``List [0]) τ)] do
      let own ← solve 0 (goal a b)
      for _ in [0:3] do
        let scope ← registerSharedSynthInstanceScope (← getEnv)
        let found ← solve scope (goal a b)
        unregisterSharedSynthInstanceScope scope
        unless found.1 == own.1 do throwError "{goal a b}: {found.1} with a scope, {own.1} without"
local_type

-- Metavariables that the search must not assign leave a problem stuck.
problem ∀ α, Goal (Fn α) Bool ⇒ none
problem ∀ α, Goal α Bool ⇒ stuck

-- A key that needs an instance: the long search for it is counted, though the walk that follows finds it made.
class Down (n k : Nat)
instance downStep {n k : Nat} [Down n k] : Down n (k + 1) := ⟨⟩
class Val (n : Nat) where v : Nat
attribute [reducible] Val.v
@[reducible] instance val0 : Val 0 := ⟨1⟩
@[reducible] instance (priority := low) valStep {n : Nat} [Val n] : Val (n + 1) := ⟨1⟩
@[reducible] instance valSlow {n : Nat} [Down n 40] [Val n] : Val (n + 1) := ⟨1⟩
@[reducible] def nested : Nat → Type
  | 0 => Nat
  | n + 1 => Option (nested n)
class Kind (α : Type)
instance natKind : Kind Nat := ⟨⟩
instance optionKind {α : Type} : Kind (Option α) := ⟨⟩
problem Kind Nat ⇒ natKind
problem ∀ i : Val 8, Kind (nested (@Val.v 8 i)) ⇒ optionKind

-- The walk computes the key of an argument again in each branch that a metavariable before it enters. The repeats are
-- counted where the next key cannot be computed, and at what they take, which is less than the first time, when the
-- definitions in the key are instantiated.
structure Wide (n : Nat)
structure Other (n : Nat)
class Many (α β γ : Type)
run_cmd for i in [0:60] do
  elabCommand (← `(instance : Many (Wide $(quote i)) (Other $(quote i)) Nat := ⟨⟩))
instance last {α : Type} : Many (Wide 60) (Option α) Nat := ⟨⟩
@[reducible] def slow : Nat → Type → Type
  | 0, X => Option X
  | n + 1, X => slow n X
@[reducible] def stuck : Nat → Type
  | 0 => Nat
  | n + 1 => stuck n
problem Many (Wide 60) (Option Bool) Nat ⇒ last
problem ∀ α X n, Many α (slow 40 X) (stuck n) ⇒ stuck
problem ∀ α X, Many α (slow 40 X) Nat ⇒ stuck

universe u
set_option hygiene false in
run_cmd
  let unit ← `(PUnit.{u + 1})
  let type ← (List.replicate 200 unit).foldlM (fun type _ => `($unit × $type)) unit
  elabCommand (← `(abbrev Large : Type u := $type))
problem ∀ α, Many α Large.{0} Nat ⇒ none

-- A problem with many arguments.
abbrev Pair (α : Type) : Type := α × α
abbrev Pairs (α : Type) : Type := Pair (Pair (Pair (Pair (Pair (Pair (Pair (Pair α)))))))
class Flat (α : Type)
instance flat : Flat (Pairs Nat) := ⟨⟩
problem Flat (Pairs Nat) ⇒ flat

-- The steps kept belong to a tree: an instance declared later is found, in its place by priority.
class Pick (α : Type) where n : Nat
instance p1 {α : Type} : Pick (List α) := ⟨1⟩
instance p2 : Pick (List Nat) := ⟨2⟩
instance p3 {α : Type} [Pick α] : Pick (Option α) := ⟨3⟩
problem Pick (List Nat) ⇒ p2
problem Pick (Option (List Bool)) ⇒ p3
instance (priority := high) p4 {α : Type} : Pick (List α) := ⟨4⟩
problem Pick (List Nat) ⇒ p4
-- Of two instances with one priority, the one that the walk finds last comes first: `Pick α` is found first.
instance (priority := high) p5 {α : Type} : Pick α := ⟨5⟩
problem Pick (List Nat) ⇒ p4
problem Pick (Option Bool) ⇒ p5

-- The tree keeps an instance that was erased: the steps do not say whether it was.
section
attribute [-instance] p4
problem Pick (List Nat) ⇒ p5
attribute [-instance] p5
problem Pick (Option Bool) ⇒ none
problem Pick (List Nat) ⇒ p2
attribute [-instance] p2
problem Pick (List Nat) ⇒ p1
end
problem Pick (List Nat) ⇒ p4

-- Instances of a section are gone after it.
section
local instance (priority := high + 1) p6 {α : Type} : Pick α := ⟨6⟩
problem Pick (Option Bool) ⇒ p6
end
problem Pick (Option Bool) ⇒ p5
