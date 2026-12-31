module
import Lean

/-! The key of a shared problem holds the declarations that the problem depends on with what their metavariables stand
for now, across unrelated assignments, backtracking, delayed assignments, universe changes and missing declarations. So
do the declarations that a run's own memos keep (`sharedSupport?`). -/
open Lean Meta

/-- The declaration of `x` in the key of the problem `x`, which the support of `x` agrees with; `none` if there is no
key and no support. -/
private def declOf? (x : Expr) : MetaM (Option (Expr × Option Expr)) := do
  let env ← getEnv
  let key? ← mkSharedProblem x x #[] true (← getLCtx) (← getMCtx) env env
  let decl? := key?.bind (·.context.decls[0]?) |>.map fun d => (d.type, d.value?)
  let support? := (← sharedSupport? #[x.fvarId!]).bind (·.2[0]?) |>.map fun d => (d.type, d.value?)
  unless decl?.isSome == support?.isSome do throwError "a key or a support only"
  if let some (t, v?) := decl? then
    let (t', v'?) := support?.get!
    unless t.equal t' && v?.isSome == v'?.isSome && (v?.getD t).equal (v'?.getD t') do
      throwError "the key and the support differ"
  return decl?

private def checkType (x : Expr) (expected : Expr) : MetaM Unit := do
  let some (type, _) ← declOf? x | throwError "missing declaration"
  unless type.equal expected do throwError "stale type"

private def perturb : MetaM Unit := do
  let unrelated ← mkFreshExprMVar (mkConst ``Nat)
  unrelated.mvarId!.assign (mkRawNatLit 7)

run_meta do
  let inner ← mkFreshExprMVar (mkSort 1)
  let outer ← mkFreshExprMVar (mkSort 1)
  outer.mvarId!.assign (mkApp (mkConst ``List [0]) inner)
  withLocalDeclD `x outer fun x => do
    let saved ← getMCtx
    for name in [``Nat, ``Bool, ``Nat] do
      setMCtx saved
      inner.mvarId!.assign (mkConst name)
      for _ in [:5] do
        checkType x (mkApp (mkConst ``List [0]) (mkConst name))
        perturb
    setMCtx saved
    unless (← declOf? x).isNone do
      throwError "unresolved declaration reused"

run_meta do
  let type ← mkFreshExprMVar (mkSort 1)
  withLocalDeclD `f type fun f => do
    let saved ← getMCtx
    for bi in [BinderInfo.default, .implicit, .strictImplicit, .instImplicit, .default] do
      setMCtx saved
      let fn := mkForall `x bi (mkConst ``Nat) (mkConst ``Nat)
      type.mvarId!.assign fn
      checkType f fn
      perturb
      checkType f fn

run_meta do
  let u ← mkFreshLevelMVar
  withLocalDeclD `α (mkSort u) fun α => do
    let saved ← getMCtx
    for level in [1, 2, 1] do
      setMCtx saved
      assignLevelMVar u.mvarId! level
      checkType α (mkSort level)
      perturb
      checkType α (mkSort level)

run_meta do
  withLocalDeclD `z (mkConst ``Nat) fun z => do
    let pending ← mkFreshExprMVar (mkConst ``Nat)
    let delayed ← mkFreshExprMVar (← mkArrow (mkConst ``Nat) (mkConst ``Nat)) (kind := .syntheticOpaque)
    assignDelayedMVar delayed.mvarId! #[z] pending.mvarId!
    withLetDecl `x (mkConst ``Nat) (mkApp delayed (mkRawNatLit 0)) fun x => do
      let saved ← getMCtx
      for n in [1, 2, 1] do
        setMCtx saved
        pending.mvarId!.assign (mkRawNatLit n)
        for _ in [:3] do
          let some (_, value?) ← declOf? x | throwError "missing delayed declaration"
          unless value? == some (mkRawNatLit n) do
            throwError "stale delayed value"
          perturb

run_meta do
  let type ← mkFreshExprMVar (mkSort 1)
  let base ← getLCtx
  let id ← mkFreshFVarId
  let original := base.mkLocalDecl id `x type
  let changed := base.mkLocalDecl id `x (mkConst ``Bool)
  type.mvarId!.assign (mkConst ``Nat)
  for (ctx, expected) in [(original, ``Nat), (changed, ``Bool), (original, ``Nat)] do
    withLCtx ctx #[] do
      perturb
      checkType (mkFVar id) (mkConst expected)
  withLCtx base #[] do
    unless (← declOf? (mkFVar id)).isNone do throwError "removed declaration reused"
