import Lean
open Lean Meta

/-! In a checked run (a shared instance scope), a run remembers more than Lean's cache does: that an
instance problem with metavariables got stuck or failed, and that a closed subgoal of an exhausted
search has no instance. Both were keyed by the problem, its local instances
(their free variables only) and the depth. But the search also reads the declarations of the
problem's free variables and of the local instances, which can change while the free variables stay:
a metavariable in one of them is assigned after the attempt (B207), an assignment is undone by
backtracking, which keeps the cache, or a declaration is replaced under the same free variable, as
`delta … at h` does (B213). Lean then searches again and finds the instance, while a checked run
answered from its memo: stuck, or no instance. Now a memo keeps the declarations the search can read,
none of which may mention a metavariable, and answers only under the same ones: each scenario below is
answered as Lean answers it, with a registered scope too, and the memos are still made where the
declarations are resolved. The problems are built through the API. -/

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

/-- Not reducible: `Foo X =?= Foo Nat` fails at instance transparency. -/
def X : Type := Nat
/-- `E Nat ?n` keeps a metavariable; a local instance `inst : ∀ n, E A n` answers it where `A` is `Nat`
at instance transparency. -/
class E (a : Type) (n : Nat) : Prop where
class Goal5 (n : Nat) : Prop where
instance instGoal5 [Goal 0] : Goal5 0 := ⟨⟩
/-- `α` is an out-parameter, so `[Foo' α]` is a subgoal with a metavariable of the search. -/
class Foo' (α : outParam Type) : Prop where
class Goal3 (n : Nat) : Prop where
instance instGoal3 {α : Type} [Foo' α] : Goal3 0 := ⟨⟩
instance instGoal3b [Foo Nat] : Goal3 0 := ⟨⟩

/-- Runs `x` with the shared instance scope `id` of a Leaner checked run set. -/
def withScopeId (id : Nat) (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope id }) x

/-- A checked run's options with a scope id under which no scope is registered: the run's own memos only. -/
def checked (x : MetaM α) : MetaM α := withScopeId 4242 x

def outcome : LOption Expr → String
  | .some _ => "found"
  | .none => "failed"
  | .undef => "stuck"

def foo (a : Expr) : Expr := mkApp (mkConst ``Foo) a
def goal (c : Name) : Expr := mkApp (mkConst c) (mkNatLit 0)
def eProblem : MetaM Expr := return mkApp2 (mkConst ``E) (mkConst ``Nat) (← mkFreshExprMVar (mkConst ``Nat))
def eInstType (a : Expr) : MetaM Expr :=
  withLocalDeclD `n (mkConst ``Nat) fun n => mkForallFVars #[n] (mkApp2 (mkConst ``E) a n)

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
  withLocalDecl `inst .instImplicit (foo α) fun _ => do
    let r1 ← trySynthInstance (mkApp (mkConst ``Bar) (← mkFreshExprMVar (mkConst ``Nat)))
    α.mvarId!.assign (mkConst ``Nat)
    let r2 ← trySynthInstance (mkApp (mkConst ``Bar) (← mkFreshExprMVar (mkConst ``Nat)))
    return [outcome r1, outcome r2]

/-- `Goal 0` under the local instance `inst : Foo (F ?b)` fails, and with it its closed subgoal
`Foo Nat`; after `?b := true`, `Goal2 0`, which has the same subgoal, and `Foo Nat` itself. -/
def closedSubgoal : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let b ← mkFreshExprMVar (mkConst ``Bool)
  withLocalDecl `inst .instImplicit (foo (mkApp (mkConst ``F) b)) fun _ => do
    let r1 ← trySynthInstance (goal ``Goal)
    b.mvarId!.assign (mkConst ``Bool.true)
    let r2 ← trySynthInstance (goal ``Goal2)
    let r3 ← trySynthInstance (foo (mkConst ``Nat))
    return [outcome r1, outcome r2, outcome r3]

/-- `Goal 0` under the local instance `inst : Foo (F y)`, whose type has no metavariable, but with
`y : Bool := ?b`; after `?b := true`, `Goal2 0` and `Foo Nat`. -/
def transitive : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let b ← mkFreshExprMVar (mkConst ``Bool)
  withLetDecl `y (mkConst ``Bool) b fun y => do
  withLocalDecl `inst .instImplicit (foo (mkApp (mkConst ``F) y)) fun _ => do
    let r1 ← trySynthInstance (goal ``Goal)
    b.mvarId!.assign (mkConst ``Bool.true)
    let r2 ← trySynthInstance (goal ``Goal2)
    let r3 ← trySynthInstance (foo (mkConst ``Nat))
    return [outcome r1, outcome r2, outcome r3]

/-- `Goal 0` under the local instance `inst : Foo (F ?b)` fails (a closed problem); after `?b := true`,
`Goal5 0`, whose subgoal is `Goal 0`. -/
def rootAsSubgoal : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let b ← mkFreshExprMVar (mkConst ``Bool)
  withLocalDecl `inst .instImplicit (foo (mkApp (mkConst ``F) b)) fun _ => do
    let r1 ← trySynthInstance (goal ``Goal)
    b.mvarId!.assign (mkConst ``Bool.true)
    let r2 ← trySynthInstance (goal ``Goal5)
    return [outcome r1, outcome r2]

/-- Backtracking, a closed subgoal. Under `inst : Foo (F ?b)`: `?b := false`, `Goal 0` fails and so does
its closed subgoal `Foo Nat`, with nothing unresolved; the state is restored, `?b := true`, then
`Goal2 0` and `Foo Nat`. -/
def backtrackClosed : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let b ← mkFreshExprMVar (mkConst ``Bool)
  withLocalDecl `inst .instImplicit (foo (mkApp (mkConst ``F) b)) fun _ => do
    let s ← saveState
    b.mvarId!.assign (mkConst ``Bool.false)
    let r1 ← trySynthInstance (goal ``Goal)
    s.restore
    b.mvarId!.assign (mkConst ``Bool.true)
    let r2 ← trySynthInstance (goal ``Goal2)
    let r3 ← trySynthInstance (foo (mkConst ``Nat))
    return [outcome r1, outcome r2, outcome r3]

/-- Backtracking, a problem with a metavariable. Under `inst : ∀ n, E (F ?b) n`: `?b := false`,
`E Nat ?n` fails; the state is restored, `?b := true`, then `E Nat ?m`. -/
def backtrackStuck : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  let b ← mkFreshExprMVar (mkConst ``Bool)
  withLocalDecl `inst .instImplicit (← eInstType (mkApp (mkConst ``F) b)) fun _ => do
    let s ← saveState
    b.mvarId!.assign (mkConst ``Bool.false)
    let r1 ← trySynthInstance (← eProblem)
    s.restore
    b.mvarId!.assign (mkConst ``Bool.true)
    let r2 ← trySynthInstance (← eProblem)
    return [outcome r1, outcome r2]

/-- A declaration replaced, a closed subgoal. Under `inst : Foo X`, `Goal 0` fails and so does
`Foo Nat`; then `inst : Foo Nat` under the same free variable (as `delta X at inst` makes it), and
`Goal2 0` and `Foo Nat`. -/
def replaceClosed : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  withLocalDecl `inst .instImplicit (foo (mkConst ``X)) fun inst => do
    let r1 ← trySynthInstance (goal ``Goal)
    let lctx := (← getLCtx).setType inst.fvarId! (foo (mkConst ``Nat))
    withLCtx lctx (← getLocalInstances) do
      let r2 ← trySynthInstance (goal ``Goal2)
      let r3 ← trySynthInstance (foo (mkConst ``Nat))
      return [outcome r1, outcome r2, outcome r3]

/-- A declaration replaced, a problem with a metavariable. Under `inst : ∀ n, E X n`, `E Nat ?n` fails;
then `inst : ∀ n, E Nat n` under the same free variable, and `E Nat ?m`. -/
def replaceStuck : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  withLocalDecl `inst .instImplicit (← eInstType (mkConst ``X)) fun inst => do
    let r1 ← trySynthInstance (← eProblem)
    let lctx := (← getLCtx).setType inst.fvarId! (← eInstType (mkConst ``Nat))
    withLCtx lctx (← getLocalInstances) do
      let r2 ← trySynthInstance (← eProblem)
      return [outcome r1, outcome r2]

/-- The memos in the run's cache, with their problems: a key's type is headed by a loose bound variable, and its
arguments are the memo's kind, the context number, the problem, and for `_stuckProblem` what the search reads of
lower-depth metavariables. -/
def memoKeys : MetaM (List String) := do
  let mut out := #[]
  for (k, _) in (← get).cache.synthInstance.toList do
    if k.type.getAppFn.isBVar then
      if let .const n _ := k.type.getArg! 0 then
        if n == `_noInstance || n == `_stuckProblem then
          out := out.push s!"{n} {k.type.getArg! 2}"
  return out.qsort (· < ·) |>.toList

/-- With every declaration resolved, the memos are made: `Goal3 0` fails, and with it its subgoals
`Foo' ?α`, whose table key `Foo' _tc.0` stands for a metavariable of the search, and `Foo Nat`; and
`E Nat ?n` fails. The failure of `Goal3 0` itself, a problem posed on its own, is Lean's cache's: no
subgoal is answered with it, as the search for a subgoal costs another amount. -/
def kept : MetaM (List String) := do
  modify fun s => { s with cache := {} }
  discard <| trySynthInstance (goal ``Goal3)
  discard <| trySynthInstance (← eProblem)
  memoKeys

def scenarios : List (String × MetaM (List String)) :=
  [("fvarType", fvarType), ("localInstanceType", localInstanceType), ("closedSubgoal", closedSubgoal),
   ("transitive", transitive), ("rootAsSubgoal", rootAsSubgoal), ("backtrackClosed", backtrackClosed),
   ("backtrackStuck", backtrackStuck), ("replaceClosed", replaceClosed), ("replaceStuck", replaceStuck)]

run_meta do
  let mut errors : Array MessageData := #[]
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    for (name, test) in scenarios do
      let lean ← test
      unless lean.getLast? == some "found" do
        errors := errors.push m!"{name}: Lean's search does not find the last instance: {lean}"
      let ours ← checked test
      unless ours == lean do errors := errors.push m!"{name}: a checked run answers {ours}, Lean's search {lean}"
      let inScope ← withScopeId scope test
      unless inScope == lean do
        errors := errors.push m!"{name}: a checked run in a registered scope answers {inScope}, Lean's search {lean}"
  finally unregisterSharedSynthInstanceScope scope
  let keys ← checked kept
  let expected := ["_noInstance Foo Nat", "_noInstance Foo' _tc.0", "_stuckProblem fun (x_0 : Nat) => E Nat x_0"]
  unless keys == expected do errors := errors.push m!"a checked run remembers {keys}, expected {expected}"
  unless errors.isEmpty do throwError MessageData.joinSep errors.toList "\n"
