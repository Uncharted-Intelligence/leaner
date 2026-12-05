import Lean
open Lean Meta

/-! In a checked run (a shared instance scope), an instance problem with metavariables that fails or
gets stuck is remembered under a key that abstracts its metavariables, and a problem alike is
answered from it. The key looked at the problem's own metavariables only, not at those in their
types, nor at their local instances, though the search depends on both: Lean answers the two
problems of each pair below differently, and a checked run answered the second as the first (B191d).
It also drew one more fresh name for each metavariable it abstracted. Now a checked run answers each
pair as Lean does and draws the names Lean draws. The problems are built through the API; the
elaborator poses none of them. -/

class Foo where
  val : Nat
class Bar where
instance instFooOfBar [Bar] : Foo := ⟨5⟩
class Foo2 where
  val : Nat
instance instFoo2 : Foo2 := ⟨5⟩
class C {n : Nat} : Prop where
instance instC5 : @C 5 := ⟨⟩
class C2 (a : Fin 5) : Prop where
instance instC2 (a : Fin 5) : C2 a := ⟨⟩
def T (_ : Foo2) : Type := Nat
class C4 (a : Nat) : Prop where
instance instC4 (f : Foo2) (a : T f) : C4 a := ⟨⟩
attribute [irreducible] T
class CN (n : Nat) : Prop where
instance : CN 0 := ⟨⟩

/-- Runs `x` with the shared instance scope of a Leaner checked run set; stock Lean ignores it. -/
def checked (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope (1 : Nat) }) x

def outcome : LOption Expr → String
  | .some _ => "found"
  | .none => "failed"
  | .undef => "stuck"

/-- The outcomes of two problems posed one after the other, with an empty cache. -/
def pair (p1 p2 : Expr) : MetaM (String × String) := do
  modify fun s => { s with cache := {} }
  let r1 ← trySynthInstance p1
  let r2 ← trySynthInstance p2
  return (outcome r1, outcome r2)

/-- `?i : Foo` in the current context object, without and with its local instance `hb : Bar`: `@C ?i.1`. -/
def instancesB : MetaM (String × String) :=
  withLocalDeclD `hb (mkConst ``Bar) fun _ => do
    let lctx ← getLCtx
    let i1 ← mkFreshExprMVarAt lctx #[] (mkConst ``Foo)
    let i2 ← mkFreshExprMVarAt lctx (← getLocalInstances) (mkConst ``Foo)
    pair (mkApp (mkConst ``C) (mkProj ``Foo 0 i1)) (mkApp (mkConst ``C) (mkProj ``Foo 0 i2))

/-- `C2 ?a` with `?a : Fin ?n.1`, `?n : Foo2` syntheticOpaque, then natural. -/
def kindA1 : MetaM (String × String) := do
  let n1 ← mkFreshExprMVar (mkConst ``Foo2) .syntheticOpaque
  let n2 ← mkFreshExprMVar (mkConst ``Foo2)
  let a1 ← mkFreshExprMVar (mkApp (mkConst ``Fin) (mkProj ``Foo2 0 n1))
  let a2 ← mkFreshExprMVar (mkApp (mkConst ``Fin) (mkProj ``Foo2 0 n2))
  pair (mkApp (mkConst ``C2) a1) (mkApp (mkConst ``C2) a2)

/-- `C2 ?a` with `?a : Fin ?n.1`, `?n : Foo` without, then with, the local instance `hb : Bar`. -/
def instancesA2 : MetaM (String × String) :=
  withLocalDeclD `hb (mkConst ``Bar) fun _ => do
    let lctx ← getLCtx
    let n1 ← mkFreshExprMVarAt lctx #[] (mkConst ``Foo)
    let n2 ← mkFreshExprMVarAt lctx (← getLocalInstances) (mkConst ``Foo)
    let a1 ← mkFreshExprMVar (mkApp (mkConst ``Fin) (mkProj ``Foo 0 n1))
    let a2 ← mkFreshExprMVar (mkApp (mkConst ``Fin) (mkProj ``Foo 0 n2))
    pair (mkApp (mkConst ``C2) a1) (mkApp (mkConst ``C2) a2)

/-- `C4 ?a` with `?a : T ?n`, `?n : Foo2` of a larger context, then of the current one. -/
def contextA3 : MetaM (String × String) := do
  let n1 ← withLocalDeclD `y (mkConst ``Nat) fun _ => mkFreshExprMVar (mkConst ``Foo2)
  let n2 ← mkFreshExprMVar (mkConst ``Foo2)
  let a1 ← mkFreshExprMVar (mkApp (mkConst ``T) n1)
  let a2 ← mkFreshExprMVar (mkApp (mkConst ``T) n2)
  pair (mkApp (mkConst ``C4) a1) (mkApp (mkConst ``C4) a2)

/-- The names drawn by a search for `CN ?a`, which has no instance. -/
def draws : MetaM Nat := do
  let a ← mkFreshExprMVar (mkConst ``Nat)
  let before := (← getNGen).idx
  discard <| trySynthInstance (mkApp (mkConst ``CN) a)
  return (← getNGen).idx - before

run_meta do
  for (name, test) in [("B", instancesB), ("A1", kindA1), ("A2", instancesA2), ("A3", contextA3)] do
    let lean ← test
    unless lean.2 == "found" do throwError "{name}: Lean's search does not find the second instance: {lean}"
    let ours ← checked test
    unless ours == lean do throwError "{name}: a checked run answers {ours}, Lean's search {lean}"
  let lean ← draws
  let ours ← checked draws
  unless ours == lean do throwError "a checked run's search drew {ours} names, Lean's {lean}"
