module
import all Lean.Meta.ExprDefEq
public import Lean
/-! Compare assignment traversal against its preceding implementation across scope, assignment,
delayed metavariable and expression-sharing boundaries. Synthetic DAGs exercise traversal only. -/
open Lean Meta

unsafe def verifyQuick (label : String) (target : Expr) (fvars : Array Expr)
    (hasCtxLocals : Bool) (value : Expr) (expected : Bool) : MetaM Unit := do
  let decl ← target.mvarId!.getDecl
  let mctx ← getMCtx
  let lctx ← getLCtx
  let old := CheckAssignmentQuick.checkImplOriginal hasCtxLocals mctx lctx decl target.mvarId! fvars value
  let new := CheckAssignmentQuick.checkNative hasCtxLocals mctx lctx decl target.mvarId! fvars value
  unless old == expected && new == old do
    throwError "{label}: expected {expected}, preceding {old}, native {new}"

unsafe def fixture : MetaM Unit := do
  let nat := mkConst ``Nat
  let target ← mkFreshExprMVar nat
  let other ← mkFreshExprMVar nat
  for value in #[mkNatLit 0, nat, Expr.sort .zero, Expr.bvar 0] do
    verifyQuick "closed" target #[] false value true
  verifyQuick "same context" target #[] false other true
  verifyQuick "occurs" target #[] false target false
  verifyQuick "context locals" target #[] true other false
  verifyQuick "unknown" target #[] false (mkMVar ⟨`unknownFixtureMVar⟩) false
  withLocalDeclD `x nat fun x => do
    let inner ← mkFreshExprMVar nat
    verifyQuick "out of scope" target #[] false x false
    verifyQuick "abstracted local" target #[x] false x true
    verifyQuick "own local" inner #[] false x true
    verifyQuick "bigger context" target #[] false inner false
    verifyQuick "smaller context" inner #[] false other true
    withLetDecl `z nat x fun z => do
      verifyQuick "dependent let needs fallback" target #[z] false z false
    let wrappers := #[
      Expr.mdata {} x,
      Expr.proj ``Prod 0 x,
      mkApp (mkConst ``Nat.succ) x,
      Expr.lam `a nat x .default,
      Expr.lam `a x (mkNatLit 0) .default,
      Expr.forallE `a nat x .default,
      Expr.forallE `a x (mkNatLit 0) .default,
      Expr.letE `a x (mkNatLit 0) (mkNatLit 0) false,
      Expr.letE `a nat x (mkNatLit 0) false,
      Expr.letE `a nat (mkNatLit 0) x false]
    for value in wrappers do
      verifyQuick "constructor accepted" inner #[] false value true
      verifyQuick "constructor rejected" target #[] false value false
    let mut dag := x
    for _ in [:256] do
      dag := mkApp2 (mkConst ``Nat.add) dag dag
    verifyQuick "shared DAG" inner #[] false dag true
    verifyQuick "invalid shared DAG" target #[] false dag false
    let pending ← mkFreshExprMVar nat
    let delayed ← mkFreshExprMVar (← mkArrow nat nat) (kind := .syntheticOpaque)
    assignDelayedMVar delayed.mvarId! #[x] pending.mvarId!
    verifyQuick "delayed assignment" inner #[] false delayed false
  let saved ← getMCtx
  other.mvarId!.assign (mkNatLit 1)
  verifyQuick "assigned metavariable needs fallback" target #[] false other false
  setMCtx saved
  verifyQuick "restored assignment" target #[] false other true

#eval show CoreM Unit from fixture.run'
