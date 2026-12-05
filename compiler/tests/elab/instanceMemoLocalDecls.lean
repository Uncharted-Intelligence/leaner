import Lean
open Lean Meta

/-! In a checked run (a shared instance scope), a run remembers more than Lean's cache does: that an
instance problem with metavariables got stuck or failed, and that a closed subgoal of an exhausted
search has no instance. Both were keyed by the problem, its local instances (their free variables
only) and the depth. But the search also reads the types of the problem's free variables and of the
local instances, and a metavariable in one of those types can be assigned after the attempt. Lean
then searches again and finds the instance, while a checked run answered from its memo: stuck, or
no instance (B207). Now a run remembers neither while such a type, or transitively the type or value
of a free variable in it, has a metavariable, and each scenario below is answered as Lean answers it.
The problems are built through the API. -/

class D (x : Nat) (b : Nat) : Prop where
instance instD (y b : Nat) : D y b := ⟨⟩

class Foo (α : Type) : Prop where
class Bar (n : outParam Nat) : Prop where
instance instBar [Foo Nat] : Bar 3 := ⟨⟩

/-- Stuck on a metavariable `?b` in the unifier's eyes, but the attempt fails instead of getting stuck. -/
@[reducible] def F : Bool → Type
  | true => Nat
  | false => Unit
class Goal (n : Nat) : Prop where
class Goal2 (n : Nat) : Prop where
instance instGoal [Foo Nat] : Goal 0 := ⟨⟩
instance instGoal2 [Foo Nat] : Goal2 0 := ⟨⟩

/-- Runs `x` with the shared instance scope of a Leaner checked run set; stock Lean ignores it. -/
def checked (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope (1 : Nat) }) x

def outcome : LOption Expr → String
  | .some _ => "found"
  | .none => "failed"
  | .undef => "stuck"

/-- `D x ?a` with `x : ?T` is stuck on `?T =?= Nat`; after `?T := Nat`, the same problem and one alike. -/
def fvarType : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let T ← mkFreshTypeMVar
  withLocalDeclD `x T fun x => do
    let a1 ← mkFreshExprMVar (mkConst ``Nat)
    let r1 ← trySynthInstance (mkApp2 (mkConst ``D) x a1)
    T.mvarId!.assign (mkConst ``Nat)
    let r2 ← trySynthInstance (mkApp2 (mkConst ``D) x a1)
    let a2 ← mkFreshExprMVar (mkConst ``Nat)
    let r3 ← trySynthInstance (mkApp2 (mkConst ``D) x a2)
    return [outcome r1, outcome r2, outcome r3]

/-- `Bar ?n` under the local instance `inst : Foo ?α` is stuck on `Foo ?α =?= Foo Nat`; after
`?α := Nat`, a problem alike. -/
def localInstanceType : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let α ← mkFreshExprMVar (mkSort (.succ .zero))
  withLocalDecl `inst .instImplicit (mkApp (mkConst ``Foo) α) fun _ => do
    let r1 ← trySynthInstance (mkApp (mkConst ``Bar) (← mkFreshExprMVar (mkConst ``Nat)))
    α.mvarId!.assign (mkConst ``Nat)
    let r2 ← trySynthInstance (mkApp (mkConst ``Bar) (← mkFreshExprMVar (mkConst ``Nat)))
    return [outcome r1, outcome r2]

/-- `Goal 0` under the local instance `inst : Foo (F ?b)` fails, and with it its closed subgoal
`Foo Nat`; after `?b := true`, `Goal2 0`, which has the same subgoal, and `Foo Nat` itself. -/
def closedSubgoal : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let b ← mkFreshExprMVar (mkConst ``Bool)
  withLocalDecl `inst .instImplicit (mkApp (mkConst ``Foo) (mkApp (mkConst ``F) b)) fun _ => do
    let r1 ← trySynthInstance (mkApp (mkConst ``Goal) (mkNatLit 0))
    b.mvarId!.assign (mkConst ``Bool.true)
    let r2 ← trySynthInstance (mkApp (mkConst ``Goal2) (mkNatLit 0))
    let r3 ← trySynthInstance (mkApp (mkConst ``Foo) (mkConst ``Nat))
    return [outcome r1, outcome r2, outcome r3]

/-- `Goal 0` under the local instance `inst : Foo (F y)`, whose type has no metavariable, but with
`y : Bool := ?b`; after `?b := true`, `Goal2 0` and `Foo Nat`. -/
def transitive : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let b ← mkFreshExprMVar (mkConst ``Bool)
  withLetDecl `y (mkConst ``Bool) b fun y => do
  withLocalDecl `inst .instImplicit (mkApp (mkConst ``Foo) (mkApp (mkConst ``F) y)) fun _ => do
    let r1 ← trySynthInstance (mkApp (mkConst ``Goal) (mkNatLit 0))
    b.mvarId!.assign (mkConst ``Bool.true)
    let r2 ← trySynthInstance (mkApp (mkConst ``Goal2) (mkNatLit 0))
    let r3 ← trySynthInstance (mkApp (mkConst ``Foo) (mkConst ``Nat))
    return [outcome r1, outcome r2, outcome r3]

run_meta do
  let mut errors : Array MessageData := #[]
  for (name, test) in [("fvarType", fvarType), ("localInstanceType", localInstanceType),
      ("closedSubgoal", closedSubgoal), ("transitive", transitive)] do
    let lean ← test
    unless lean.getLast? == some "found" do
      errors := errors.push m!"{name}: Lean's search does not find the last instance: {lean}"
    let ours ← checked test
    unless ours == lean do errors := errors.push m!"{name}: a checked run answers {ours}, Lean's search {lean}"
  unless errors.isEmpty do throwError MessageData.joinSep errors.toList "\n"
