import Lean

/-! In a checked run `mkAppM` finds again what it built from arguments without metavariables, as long as
everything it read is the same object: the local declarations of the free variables involved, the
assignments of the metavariables these hold, the local instances, environment, options and
configuration. These tests change each of them while the lemma and arguments stay equal, and expect the
result to change with them. -/

open Lean Meta

def inScope (x : MetaM α) : MetaM α :=
  withOptions (synthInstance.sharedScope.set · 1000000) x

/-- A result enters when it is asked for again, and is found the time after. -/
def expectApp (what : String) (constName : Name) (xs : Array Expr) (expected : Expr) : MetaM Unit :=
  for _ in [0:3] do
    let actual ← mkAppM constName xs
    unless actual == expected do
      throwError "{what}: expected{indentExpr expected}\ngot{indentExpr actual}"

def natE : Expr := mkConst ``Nat
def intE : Expr := mkConst ``Int

def idApp (type x : Expr) (u : Level := levelOne) : Expr :=
  mkApp2 (mkConst ``id [u]) type x

/-- The same free variable, under local contexts that give it another type. -/
def otherDeclaration : MetaM Unit := do
  let fvarId ← mkFreshFVarId
  let x := mkFVar fvarId
  let lctx ← getLCtx
  withLCtx' (lctx.mkLocalDecl fvarId `x natE) do
    expectApp "of type Nat" ``id #[x] (idApp natE x)
  withLCtx' (lctx.mkLocalDecl fvarId `x intE) do
    expectApp "of type Int" ``id #[x] (idApp intE x)

#eval show MetaM Unit from inScope otherDeclaration

/-- A declaration that holds an assigned metavariable, assigned something else after a rollback. -/
def otherAssignment : MetaM Unit := do
  let type ← mkFreshExprMVar (mkSort levelOne)
  let fvarId ← mkFreshFVarId
  let x := mkFVar fvarId
  withLCtx' ((← getLCtx).mkLocalDecl fvarId `x type) do
    let saved ← saveState
    type.mvarId!.assign natE
    expectApp "assigned Nat" ``id #[x] (idApp natE x)
    saved.restore
    type.mvarId!.assign intE
    expectApp "assigned Int" ``id #[x] (idApp intE x)

#eval show MetaM Unit from inScope otherAssignment

/-- An assigned metavariable reached only through the assignment of another. -/
def otherNestedAssignment : MetaM Unit := do
  let inner ← mkFreshExprMVar (mkSort levelOne)
  let outer ← mkFreshExprMVar (mkSort levelOne)
  let fvarId ← mkFreshFVarId
  let x := mkFVar fvarId
  withLCtx' ((← getLCtx).mkLocalDecl fvarId `x outer) do
    outer.mvarId!.assign inner
    let saved ← saveState
    inner.mvarId!.assign natE
    expectApp "assigned Nat" ``id #[x] (idApp natE x)
    saved.restore
    inner.mvarId!.assign intE
    expectApp "assigned Int" ``id #[x] (idApp intE x)

#eval show MetaM Unit from inScope otherNestedAssignment

/-- A universe metavariable of a declaration, assigned another level after a rollback. -/
def otherLevelAssignment : MetaM Unit := do
  let u ← mkFreshLevelMVar
  let type := mkConst ``PUnit [u]
  let fvarId ← mkFreshFVarId
  let x := mkFVar fvarId
  withLCtx' ((← getLCtx).mkLocalDecl fvarId `x type) do
    let saved ← saveState
    assignLevelMVar u.mvarId! levelOne
    expectApp "at level one" ``id #[x] (idApp (mkConst ``PUnit [levelOne]) x levelOne)
    saved.restore
    assignLevelMVar u.mvarId! levelZero
    expectApp "at level zero" ``id #[x] (idApp (mkConst ``PUnit [levelZero]) x levelZero)

#eval show MetaM Unit from inScope otherLevelAssignment

/-- A declaration with a metavariable without an assignment: the result holds it, and is not kept. -/
def openMetavariable : MetaM Unit := do
  let type ← mkFreshExprMVar (mkSort levelOne)
  let fvarId ← mkFreshFVarId
  let x := mkFVar fvarId
  withLCtx' ((← getLCtx).mkLocalDecl fvarId `x type) do
    expectApp "unassigned" ``id #[x] (idApp type x)
    type.mvarId!.assign natE
    expectApp "assigned" ``id #[x] (idApp natE x)

#eval show MetaM Unit from inScope openMetavariable

class Tagged (α : Type) where
  value : Nat

def taggedOf {α : Type} [Tagged α] (_ : α) : Nat := Tagged.value α

/-- The same arguments under other local instances. -/
def otherLocalInstances : MetaM Unit := do
  let n := mkNatLit 0
  let cls := mkApp (mkConst ``Tagged) natE
  withLocalDeclD `a cls fun a => do
    expectApp "the first instance" ``taggedOf #[n] (mkApp3 (mkConst ``taggedOf) natE a n)
    withLocalDeclD `b cls fun b => do
      expectApp "the second instance" ``taggedOf #[n] (mkApp3 (mkConst ``taggedOf) natE b n)

#eval show MetaM Unit from inScope otherLocalInstances

instance instFirst : Tagged Int := ⟨1⟩
@[instance_reducible] def instSecond : Tagged Int := ⟨2⟩

/-- The same arguments in an environment with another instance. -/
def otherEnvironment : MetaM Unit := do
  let i := mkApp (mkConst ``Int.ofNat) (mkNatLit 0)
  expectApp "the global instance" ``taggedOf #[i] (mkApp3 (mkConst ``taggedOf) intE (mkConst ``instFirst) i)
  withoutModifyingEnv do
    addInstance ``instSecond .global 2000
    expectApp "the new instance" ``taggedOf #[i] (mkApp3 (mkConst ``taggedOf) intE (mkConst ``instSecond) i)

#eval show MetaM Unit from inScope otherEnvironment

/-- The unification takes place at default transparency whatever the configuration, which is in the key
all the same; and a failure is not kept. -/
def failuresAreNotKept : MetaM Unit := do
  for _ in [0:3] do
    try
      discard <| mkAppM ``Nat.succ #[mkConst ``True.intro]
      throwError "expected a failure"
    catch ex =>
      if (← ex.toMessageData.toString) == "expected a failure" then throw ex

#eval show MetaM Unit from inScope failuresAreNotKept
