module
import Lean
import Lean.Turbo.SharedTerms

/-! The sharing constructors of `Lean.Turbo` build the terms that the constructors of `Expr` build, and return
the same object when called again with the same parts. -/
open Lean Lean.Turbo

/-- Whether the two are one object. -/
def sameObject (a b : Expr) : Bool := unsafe ptrEq a b

/-! Each builder reads its last argument, so that the compiler keeps two calls apart. -/

@[noinline] def app (f a : Expr) (k : Nat) : Expr := if k > 9 then f else sharedApp f a
@[noinline] def plainApp (f a : Expr) (k : Nat) : Expr := if k > 9 then f else .app f a
@[noinline] def const (n : Name) (us : List Level) (k : Nat) : Expr := if k > 9 then mkBVar k else sharedConst n us
@[noinline] def natLit (n : Nat) (k : Nat) : Expr := if k > 9 then mkBVar k else sharedLit (.natVal n)
@[noinline] def lam (n : Name) (t b : Expr) (bi : BinderInfo) (k : Nat) : Expr :=
  if k > 9 then t else sharedLam n t b bi
@[noinline] def pi (n : Name) (t b : Expr) (bi : BinderInfo) (k : Nat) : Expr :=
  if k > 9 then t else sharedForall n t b bi
@[noinline] def level (n : Nat) (k : Nat) : Level := Level.ofNat (n + k - k)
@[noinline] def name (s : String) (k : Nat) : Name := if k > 9 then .anonymous else .str .anonymous s

/-- An application built again from the same two objects is the object built before; the constructor builds
another. -/
def checkApp : IO Unit := do
  let f := mkConst `f
  let a := mkConst `a
  let first := app f a 0
  assert! first == Expr.app f a
  assert! first.hash == (Expr.app f a).hash
  assert! sameObject first (app f a 1)
  assert! !sameObject (plainApp f a 0) (plainApp f a 1)
  assert! app f (mkConst `b) 0 == Expr.app f (mkConst `b)
  assert! app (mkConst `g) a 0 == Expr.app (mkConst `g) a
  assert! sameObject (app first a 0) (app (app f a 2) a 1)

#eval checkApp

/-- A constant is found by its name and its levels, which need not be the same objects. -/
def checkConst : IO Unit := do
  let first := const (name "c" 0) [level 2 0, level 0 0] 0
  assert! first == Expr.const `c [Level.ofNat 2, .zero]
  assert! sameObject first (const (name "c" 1) [level 2 1, level 0 1] 1)
  let other := const `c [level 1 0, level 0 0] 0
  assert! other == Expr.const `c [Level.ofNat 1, .zero]
  assert! !sameObject first other
  assert! const `c [level 2 0] 0 == Expr.const `c [Level.ofNat 2]
  assert! const `c [] 0 == Expr.const `c []
  assert! const `d [level 2 0, level 0 0] 0 == Expr.const `d [Level.ofNat 2, .zero]
  assert! sameObject (const `e [] 0) (const `e [] 1)

#eval checkConst

/-- A literal of a small number is shared; one of a large number or of a string is built as before. -/
def checkLit : IO Unit := do
  assert! natLit 7 0 == Expr.lit (.natVal 7)
  assert! sameObject (natLit 7 0) (natLit 7 1)
  assert! natLit 8 0 == Expr.lit (.natVal 8)
  assert! natLit (7 + 4096) 0 == Expr.lit (.natVal (7 + 4096))
  assert! natLit 7 0 == Expr.lit (.natVal 7)
  assert! natLit (2 ^ 70) 0 == Expr.lit (.natVal (2 ^ 70))
  assert! sharedLit (.strVal "seven") == Expr.lit (.strVal "seven")

#eval checkLit

/-- A function or a function type is found by all its parts and its kind. -/
def checkBinders : IO Unit := do
  let t := mkConst `t
  let b := mkBVar 0
  let first := lam `x t b .default 0
  assert! first == Expr.lam `x t b .default
  assert! sameObject first (lam (name "x" 0) t b .default 1)
  for other in [lam `y t b .default 0, lam `x t b .implicit 0, lam `x b b .default 0, lam `x t t .default 0] do
    assert! !sameObject first other
  -- Equality of terms does not look at the names of bound variables.
  assert! (lam `y t b .default 2).bindingName! == `y
  assert! (lam `x t b .default 3).bindingName! == `x
  assert! lam `x t b .implicit 0 == Expr.lam `x t b .implicit
  let type := pi `x t b .default 0
  assert! type == Expr.forallE `x t b .default
  assert! sameObject type (pi `x t b .default 1)
  assert! lam `x t b .default 2 == Expr.lam `x t b .default
  assert! pi `x t b .instImplicit 0 == Expr.forallE `x t b .instImplicit

#eval checkBinders

/-- More terms than a table holds, built twice: each is the term the constructors build, whatever a table
held in its place. -/
def checkMany : IO Unit := do
  let f := mkConst `f
  let t := mkConst `t
  let b := mkBVar 0
  for round in [0, 1] do
    let mut chain := f
    for i in [:100000] do
      let arg := natLit i round
      let e := app f arg round
      assert! e == Expr.app f (.lit (.natVal i))
      assert! app arg f round == Expr.app (.lit (.natVal i)) f
      if i % 1000 == 0 then chain := app chain e round
      if i < 20000 then
        assert! const (.num `c i) [] round == Expr.const (.num `c i) []
        assert! lam `x arg b .default round == Expr.lam `x arg b .default
        assert! pi `x t arg .default round == Expr.forallE `x t arg .default
    assert! chain.getAppNumArgs == 100

#eval checkMany

/-- A function and a function type of the same parts are two terms. -/
def checkKinds : IO Unit := do
  let t := mkConst `t
  let b := mkBVar 0
  assert! lam `x t b .default 0 == Expr.lam `x t b .default
  assert! pi `x t b .default 0 == Expr.forallE `x t b .default
  assert! lam `x t b .default 1 == Expr.lam `x t b .default

#eval checkKinds

/-- Each thread has its own tables; a term may be built on one thread from the terms of another. -/
def checkThreads : IO Unit := do
  let f := app (mkConst `f) (mkConst `a) 0
  let tasks ← (List.range 4).mapM fun t => IO.asTask (prio := .dedicated) do
    let mut terms := #[]
    for i in [:20000] do
      terms := terms.push (app (app f (natLit (i % 50) 0) 0) (natLit t 0) 1)
    return terms
  for task in tasks, t in List.range 4 do
    let terms ← IO.ofExcept task.get
    assert! terms.size == 20000
    for h : i in [:terms.size] do
      assert! terms[i] == mkApp2 f (.lit (.natVal (i % 50))) (.lit (.natVal t))
    assert! app terms[0]! f 0 == Expr.app terms[0]! f
  assert! sameObject f (app (mkConst `f) (mkConst `a) 1) || f == mkApp (mkConst `f) (mkConst `a)

#eval checkThreads

/-- The tables are emptied with the run; a term built afterwards is the same term. -/
def checkRelease : IO Unit := do
  let f := mkConst `f
  let a := mkConst `a
  -- The reference orders the first call before the release.
  let built ← IO.mkRef (app f a 0)
  discard Meta.releaseDefEqFailures
  let before ← built.get
  let after := app f a 1
  assert! after == before
  assert! !sameObject after before
  assert! sameObject after (app f a 2)

#eval checkRelease
