/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Data.LBool
public import Lean.Meta.Basic
import Init.Data.Range.Polymorphic.Iterators

public section

namespace Lean

open Lean

/--
Auxiliary function for instantiating the loose bound variables in `e` with `args[start...stop]`.
This function is similar to `instantiateRevRange`, but it applies beta-reduction when
we instantiate a bound variable with a lambda expression.

If `args` contains no lambda expressions, it is equivalent to `instantiateRevRange`, and in fact
it will call `instantiateRevRange` for efficiency.

Example: Given the term `#0 a`, and `start := 0, stop := 1, args := #[fun x => x]` the result is
`a` instead of `(fun x => x) a`.
This reduction is useful when we are inferring the type of eliminator-like applications.
For example, given `(n m : Nat) (f : Nat → Nat) (h : m = n)`,
the type of `Eq.subst (motive := fun x => f m = f x) h rfl`
is `motive n` which is `(fun (x : Nat) => f m = f x) n`.
This function reduces the new application to `f m = f n`.

We use this to implement `inferAppType`.
-/
partial def Expr.instantiateBetaRevRange (e : Expr) (start : Nat) (stop : Nat) (args : Array Expr) : Expr :=
  if e.hasLooseBVars && stop > start then
    assert! stop ≤ args.size
    if args.any (·.consumeMData.isLambda) start stop then
      visit e 0 |>.run
    else
      -- If there are no lambdas, then `instantiateRevRange` suffices.
      instantiateRevRange e start stop args
  else
    e
where
  /--
  Visit a bvar `e := .bvar vidx`, assuming `offset < e.looseBVarRange`.
  -/
  visitBVar (vidx : Nat) (offset : Nat) : Expr :=
    -- Recall that `looseBVarRange` for `Expr.bvar` is `vidx+1`.
    -- So, we must have `offset ≤ vidx`, since `offset < e.looseBVarRange`
    let n := stop - start
    if vidx < offset + n then
      args[stop - (vidx - offset) - 1]!.liftLooseBVars 0 offset
    else
      Expr.bvar (vidx - n)
  visitWithoutBeta (e : Expr) (offset : Nat) : MonadStateCacheT (ExprStructEq × Nat) Expr Id Expr := do
    if offset >= e.looseBVarRange then
      -- `e` doesn't have free variables
      return e
    else
      match e with
      | .app f a =>
        -- Check the cache only here, since in the other alternative `visit` will check the cache.
        checkCache ({ val := e : ExprStructEq }, offset) fun _ => visitApp e f a offset
      | e => visit e offset
  /-- Visit an application without beta reducing the head -/
  visitApp (e f a : Expr) (offset : Nat) : MonadStateCacheT (ExprStructEq × Nat) Expr Id Expr :=
    return e.updateApp! (← visitWithoutBeta f offset) (← visit a offset)
  visit (e : Expr) (offset : Nat) : MonadStateCacheT (ExprStructEq × Nat) Expr Id Expr :=
    if offset >= e.looseBVarRange then
      -- `e` doesn't have free variables
      return e
    else checkCache ({ val := e : ExprStructEq }, offset) fun _ => do
      match e with
      | .forallE _ d b _ => return e.updateForallE! (← visit d offset) (← visit b (offset+1))
      | .lam _ d b _     => return e.updateLambdaE! (← visit d offset) (← visit b (offset+1))
      | .letE _ t v b _  => return e.updateLetE! (← visit t offset) (← visit v offset) (← visit b (offset+1))
      | .mdata _ b       => return e.updateMData! (← visit b offset)
      | .proj _ _ b      => return e.updateProj! (← visit b offset)
      | .bvar vidx       => return visitBVar vidx offset
      | .app f a =>
        let head := e.getAppFn
        -- try to beta reduce if the head is a bound variable
        if head.isBVar then
          -- using `visit` instead of `visitBVar` for the `offset >= vidx` check and for caching `liftLooseBVars`
          let head ← visit head offset
          let revArgs ← e.getAppRevArgs.mapM (visit · offset)
          return head.betaRev revArgs
        else
          visitApp e f a offset
      -- The following cases are unreachable because they never contain loose bound variables
      | .const .. => unreachable!
      | .fvar ..  => unreachable!
      | .mvar ..  => unreachable!
      | .sort ..  => unreachable!
      | .lit ..   => unreachable!

namespace Meta

def throwFunctionExpected {α} (f : Expr) : MetaM α :=
  throwError "function expected{indentExpr f}"

def throwIncorrectNumberOfLevels {α} (constName : Name) (us : List Level) : MetaM α :=
  throwError "incorrect number of universe levels {mkConst constName us}"

private def inferAppTypeLoop (f : Expr) (args : Array Expr) (fType : Expr) (j0 i0 : Nat) : MetaM Expr := do
  let mut fType := fType
  let mut j := j0
  for i in i0...args.size do
    match fType with
    | Expr.forallE _ _ b _ => fType := b
    | _ =>
      match (← whnf <| fType.instantiateBetaRevRange j i args) with
      | Expr.forallE _ _ b _ => j := i; fType := b
      | _ => throwFunctionExpected <| mkAppRange f 0 (i+1) args
  return fType.instantiateBetaRevRange j args.size args

/-- Single-pass level instantiation + loose-bvar substitution for binder-free, non-beta-redex
application conclusions (`inferAppType` / `inferAppTypeExpr`), avoiding `replace_cache`,
`e.getAppArgs` allocation, and intermediate expressions. -/
private def instConclusionQuick? (ps : List Name) (us : List Level)
    (getRevArg : Nat → Expr) (numArgs : Nat) (t : Expr) : Option Expr :=
  go t 16
where
  hasLevels := !us.isEmpty
  go : Expr → Nat → Option Expr
    | _, 0 => none
    | .bvar vidx, _ =>
      if vidx < numArgs then some (getRevArg vidx) else none
    | e@(.sort u), _ =>
      some (if hasLevels && u.hasParam then mkSort (u.instantiateParams ps us) else e)
    | e@(.const c ls), _ =>
      if hasLevels && e.hasLevelParam then
        some (mkConst c (ls.map (·.instantiateParams ps us)))
      else
        some e
    | e@(.lit _), _ => some e
    | e@(.fvar _), _ => some e
    | e@(.mvar _), _ => some e
    | e@(.app f a), fuel + 1 =>
      if !e.hasLooseBVars && (!hasLevels || !e.hasLevelParam) then
        some e
      else if f.isBVar then
        none
      else
        match go f fuel, go a fuel with
        | some f', some a' => some (mkApp f' a')
        | _, _ => none
    | _, _ => none

private def inferAppType (f : Expr) (args : Array Expr) : MetaM Expr := do
  if let .const c us := f then
    let cinfo ← getConstVal c
    unless cinfo.levelParams.length == us.length do
      throwIncorrectNumberOfLevels c us
    let n := args.size
    let rec peel (t : Expr) (i : Nat) : MetaM Expr := do
      if i == n then
        if let some res := instConclusionQuick? cinfo.levelParams us (fun vidx => args[n - 1 - vidx]!) n t then
          return res
        if !t.hasLooseBVars then
          return if us.isEmpty || !t.hasLevelParam then t else t.instantiateLevelParams cinfo.levelParams us
        let t := if us.isEmpty || !t.hasLevelParam then t else t.instantiateLevelParams cinfo.levelParams us
        return t.instantiateBetaRevRange 0 n args
      else
        match t with
        | .forallE _ _ b _ => peel b (i + 1)
        | _ =>
          let t := if us.isEmpty || !t.hasLevelParam then t else t.instantiateLevelParams cinfo.levelParams us
          inferAppTypeLoop f args t 0 i
    peel cinfo.type 0
  else
    let fType ← inferType f
    inferAppTypeLoop f args fType 0 0

private def inferAppTypeExpr (e : Expr) : MetaM Expr := do
  let fn := e.getAppFn
  let numArgs := e.getAppNumArgs
  if let .const c us := fn then
    let cinfo ← getConstVal c
    unless cinfo.levelParams.length == us.length do
      throwIncorrectNumberOfLevels c us
    let rec peel (t : Expr) (i : Nat) : MetaM Expr := do
      if i == numArgs then
        if numArgs <= 16 then
          if let some res := instConclusionQuick? cinfo.levelParams us (fun vidx => e.getRevArg! vidx) numArgs t then
            return res
        if !t.hasLooseBVars then
          return if us.isEmpty || !t.hasLevelParam then t else t.instantiateLevelParams cinfo.levelParams us
        else if let .bvar vidx := t then
          if vidx < numArgs then
            return e.getRevArg! vidx
        let t := if us.isEmpty || !t.hasLevelParam then t else t.instantiateLevelParams cinfo.levelParams us
        return t.instantiateBetaRevRange 0 numArgs e.getAppArgs
      else
        match t with
        | .forallE _ _ b _ => peel b (i + 1)
        | _ =>
          let t := if us.isEmpty || !t.hasLevelParam then t else t.instantiateLevelParams cinfo.levelParams us
          inferAppTypeLoop fn e.getAppArgs t 0 i
    peel cinfo.type 0
  else
    let fType ← inferType fn
    let rec peelOther (t : Expr) (i : Nat) : MetaM Expr := do
      if i == numArgs then
        if !t.hasLooseBVars then
          return t
        else if let .bvar vidx := t then
          if vidx < numArgs then
            return e.getRevArg! vidx
        return t.instantiateBetaRevRange 0 numArgs e.getAppArgs
      else
        match t with
        | .forallE _ _ b _ => peelOther b (i + 1)
        | _ => inferAppTypeLoop fn e.getAppArgs t 0 i
    peelOther fType 0

private def inferConstType (c : Name) (us : List Level) : MetaM Expr := do
  let cinfo ← getConstVal c
  if cinfo.levelParams.length == us.length then
    if us.isEmpty then
      return cinfo.type
    else
      instantiateTypeLevelParams cinfo us
  else
    throwIncorrectNumberOfLevels c us

/-- A substitution of universe parameters, applied on demand: the quick predicates below inspect only
the sorts and the conclusion of a constant's type, so instantiating all of it is wasted work. -/
private structure LevelSubst where
  ps : List Name := []
  us : List Level := []

private def LevelSubst.level (s : LevelSubst) (u : Level) : Level :=
  if s.ps.isEmpty then u else u.instantiateParams s.ps s.us

private def LevelSubst.expr (s : LevelSubst) (e : Expr) : Expr :=
  e.instantiateLevelParams s.ps s.us

/-- The type of `c` at the levels `us`, as `inferConstType` returns it, but with the substitution
still to be applied. -/
private def constTypeSubst (c : Name) (us : List Level) : MetaM (Expr × LevelSubst) := do
  let cinfo ← getConstVal c
  unless cinfo.levelParams.length == us.length do throwIncorrectNumberOfLevels c us
  return (cinfo.type, { ps := cinfo.levelParams, us })

private def inferProjType (structName : Name) (idx : Nat) (e : Expr) : MetaM Expr := do
  let structType ← inferType e
  let structType ← whnf structType
  let failed {α} : Unit → MetaM α := fun _ => do
    throwError "invalid projection{indentExpr (mkProj structName idx e)}\nfrom type{indentExpr structType}"
  matchConstStructure structType.getAppFn failed fun structVal structLvls ctorVal => do
    unless structVal.name == structName do
      failed ()
    let structTypeArgs := structType.getAppArgs
    if structVal.numParams + structVal.numIndices != structTypeArgs.size then
      failed ()
    else do
      let mut ctorType ← inferAppType (mkConst ctorVal.name structLvls) structTypeArgs[*...<structVal.numParams]
      for i in *...idx do
        ctorType ← whnf ctorType
        match ctorType with
        | .forallE _ _ body _ =>
          if body.hasLooseBVars then
            ctorType := body.instantiate1 <| mkProj structName i e
          else
            ctorType := body
        | _ => failed ()
      ctorType ← whnf ctorType
      match ctorType with
      | .forallE _ d _ _ => return d.consumeTypeAnnotations
      | _                => failed ()

def throwTypeExpected {α} (type : Expr) : MetaM α :=
  throwError "type expected{indentExpr type}"

/--
If `type : sort` and `sort` reduces to `Sort u` for some `u`, then `getLevel type` returns `u`.

If `sort` is an assignable MVar, then `getLevel type` produces a fresh level metavariable `?u`,
assigns the MVar to `Sort ?u` and returns `?u`.
-/
def getLevel (type : Expr) : MetaM Level := do
  let typeType ← inferType type
  let typeType ← whnfD typeType
  match typeType with
  | Expr.sort lvl     => return lvl
  | Expr.mvar mvarId  =>
    if (← mvarId.isReadOnlyOrSyntheticOpaque) then
      throwTypeExpected type
    else
      let lvl ← mkFreshLevelMVar
      mvarId.assign (mkSort lvl)
      return lvl
  | _ => throwTypeExpected type

private def inferForallType (e : Expr) : MetaM Expr :=
  forallTelescope e fun xs e => do
    let lvl  ← getLevel e
    let lvl  ← xs.foldrM (init := lvl) fun x lvl => do
      let xType    ← inferType x
      let xTypeLvl ← getLevel xType
      return mkLevelIMax' xTypeLvl lvl
    return mkSort lvl.normalize

/-- Infer type of lambda and let expressions -/
private def inferLambdaType (e : Expr) : MetaM Expr :=
  lambdaLetTelescope e fun xs e => do
    let type ← inferType e
    mkForallFVars (generalizeNondepLet := false) xs type

def throwUnknownMVar {α} (mvarId : MVarId) : MetaM α :=
  throwError "unknown metavariable '?{mvarId.name}'"

private def inferMVarType (mvarId : MVarId) : MetaM Expr := do
  match (← getMCtx).findDecl? mvarId with
  | some d => return d.type
  | none   => throwUnknownMVar mvarId

private def inferFVarType (fvarId : FVarId) : MetaM Expr := do
  match (← getLCtx).find? fvarId with
  | some d => return d.type
  | none   => fvarId.throwUnknown

@[extern "lean_turbo_infer_type_memo_find"]
private opaque inferTypeMemoFind (e : @& Expr) (config extra : UInt64)
    (lctx : @& LocalContext) (mctx : @& MetavarContext) (insts : @& LocalInstances)
    (env : @& Environment) (opts : @& Options) : BaseIO (Option Expr)

@[extern "lean_turbo_infer_type_memo_store"]
private opaque inferTypeMemoStore (e : @& Expr) (config extra : UInt64)
    (lctx : @& LocalContext) (mctx : @& MetavarContext) (insts : @& LocalInstances)
    (env : @& Environment) (opts : @& Options) (result : @& Expr) : BaseIO Bool

private unsafe def sameInferObjUnsafe {α : Type} (a b : @& α) : Bool := ptrEq a b

@[implemented_by sameInferObjUnsafe]
private def sameInferObj {α : Type} (_a _b : @& α) : Bool := false

@[inline] private def checkInferTypeCache (e : Expr) (inferType : MetaM Expr) : MetaM Expr := do
  let ctx ← read
  if !ctx.cacheInferType then
    Core.checkInterrupted
    inferType
  else
    let opts ← getOptions
    let useMemo := isCheckedRun opts && ctx.keepsDefEqFailures && !opts.hasTrace && !(← isDiagnosticsEnabled)
    if e.hasMVar then
      if useMemo then
        let mctxBefore ← getMCtx
        let envBefore ← getEnv
        if let some type ← inferTypeMemoFind e ctx.configKey ctx.defEqFailureExtra ctx.lctx mctxBefore ctx.localInstances envBefore opts then
          return type
        Core.checkInterrupted
        let postponedBefore ← getNumPostponed
        let type ← inferType
        if sameInferObj mctxBefore (← getMCtx) && sameInferObj envBefore (← getEnv) && postponedBefore == (← getNumPostponed) then
          discard <| inferTypeMemoStore e ctx.configKey ctx.defEqFailureExtra ctx.lctx mctxBefore ctx.localInstances envBefore opts type
        return type
      else
        Core.checkInterrupted
        inferType
    else if useMemo then
      let mctxBefore ← getMCtx
      let envBefore ← getEnv
      if let some type ← inferTypeMemoFind e ctx.configKey ctx.defEqFailureExtra ctx.lctx mctxBefore ctx.localInstances envBefore opts then
        return type
      let key ← mkExprConfigCacheKey e
      match (← get).cache.inferType.find? key with
      | some type =>
        discard <| inferTypeMemoStore e ctx.configKey ctx.defEqFailureExtra ctx.lctx mctxBefore ctx.localInstances envBefore opts type
        return type
      | none =>
        Core.checkInterrupted
        let postponedBefore ← getNumPostponed
        let type ← inferType
        unless type.hasMVar do
          modifyInferTypeCache fun c => c.insert key type
        if sameInferObj mctxBefore (← getMCtx) && sameInferObj envBefore (← getEnv) && postponedBefore == (← getNumPostponed) then
          discard <| inferTypeMemoStore e ctx.configKey ctx.defEqFailureExtra ctx.lctx mctxBefore ctx.localInstances envBefore opts type
        return type
    else
      let key ← mkExprConfigCacheKey e
      match (← get).cache.inferType.find? key with
      | some type => return type
      | none =>
        Core.checkInterrupted
        let type ← inferType
        unless type.hasMVar do
          modifyInferTypeCache fun c => c.insert key type
        return type

/--
Ensure `MetaM` configuration is strong enough for inferring/checking types.
For example, `beta := true` is essential when type checking.

Remark: we previously used the default configuration here, but this is problematic
because it overrides unrelated configurations.
-/
@[inline] def withInferTypeConfig (x : MetaM α) : MetaM α := do
  let ctx ← read
  if ctx.keyedConfig.hasInferTypeConfig then
    x
  else
    withReader (fun ctx => { ctx with keyedConfig := ctx.keyedConfig.withInferTypeConfig }) x

set_option compiler.ignoreBorrowAnnotation true in
@[export lean_infer_type]
def inferTypeImp (e : Expr) : MetaM Expr :=
  let rec infer (e : Expr) : MetaM Expr := do
    match e with
    | .const c []    => inferConstType c []
    | .const c us    => checkInferTypeCache e (inferConstType c us)
    | .proj n i s    => checkInferTypeCache e (inferProjType n i s)
    | .app ..        => checkInferTypeCache e (inferAppTypeExpr e)
    | .mvar mvarId   => inferMVarType mvarId
    | .fvar fvarId   => inferFVarType fvarId
    | .bvar bidx     => throwError "unexpected bound variable {mkBVar bidx}"
    | .mdata _ e     => infer e
    | .lit v         => return v.type
    | .sort lvl      => return mkSort (mkLevelSucc lvl)
    | .forallE ..    => checkInferTypeCache e (inferForallType e)
    | .lam ..        => checkInferTypeCache e (inferLambdaType e)
    | .letE ..       => checkInferTypeCache e (inferLambdaType e)
  match e with
  | .fvar fvarId => inferFVarType fvarId
  | .mvar mvarId => inferMVarType mvarId
  | .lit v       => return v.type
  | .sort lvl    => return mkSort (mkLevelSucc lvl)
  | .const c []  => inferConstType c []
  | _            => withIncRecDepth <| withInferTypeConfig (infer e)

/--
Return `LBool.true` if given level is always equivalent to universe level zero.

This is used to implement `isProp`.
-/
private def isAlwaysZero : Level → Bool
  | .zero ..    => true
  | .mvar ..    => false
  | .param ..   => false
  | .succ ..    => false
  | .max u v    => isAlwaysZero u && isAlwaysZero v
  | .imax _ u   => isAlwaysZero u

/--
`isArrowProp type n` is an "approximate" predicate which returns `LBool.true`
if `type` is of the form `A_1 → ... → A_n → Prop`.

Remark: `type` can be a dependent arrow.
-/
private partial def isArrowProp (s : LevelSubst) : Expr → Nat → MetaM LBool
  | .sort u,          0   => return isAlwaysZero (← instantiateLevelMVars (s.level u)) |>.toLBool
  | .forallE ..,      0   => return LBool.false
  | .forallE _ _ b _, n+1 => isArrowProp s b n
  | .letE _ _ _ b _,  n   => isArrowProp s b n
  | .mdata _ e,       n   => isArrowProp s e n
  | _,                _   => return LBool.undef

/--
`isPropQuickAppWithSubst s f n` is an "approximate" predicate which returns `LBool.true`
if `f` applied to `n` arguments under deferred universe substitution `s` is a proposition.
-/
private partial def isPropQuickAppWithSubst (s : LevelSubst) : Expr → Nat → MetaM LBool
  | .const c lvls,   arity   => do
    let lvls := if s.ps.isEmpty then lvls else lvls.map s.level
    let (constType, s') ← constTypeSubst c lvls
    isArrowProp s' constType arity
  | .fvar fvarId,    arity   => do let fvarType  ← inferFVarType fvarId;  isArrowProp {} fvarType arity
  | .mvar mvarId,    arity   => do let mvarType  ← inferMVarType mvarId;  isArrowProp {} mvarType arity
  | .app f ..,       arity   => isPropQuickAppWithSubst s f (arity+1)
  | .mdata _ e,      arity   => isPropQuickAppWithSubst s e arity
  | .letE _ _ _ b _, arity   => isPropQuickAppWithSubst s b arity
  | .lam ..,         0       => return LBool.false
  | .lam _ _ b _,    arity+1 => isPropQuickAppWithSubst s b arity
  | _,               _       => return LBool.undef

private partial def isPropQuickWithSubst (s : LevelSubst) : Expr → MetaM LBool
  | .bvar ..          => return LBool.undef
  | .lit ..           => return LBool.false
  | .sort ..          => return LBool.false
  | .lam ..           => return LBool.false
  | .letE _ _ _ b _   => isPropQuickWithSubst s b
  | .proj ..          => return LBool.undef
  | .forallE _ _ b _  => isPropQuickWithSubst s b
  | .mdata _ e        => isPropQuickWithSubst s e
  | .const c lvls     => do
    let lvls := if s.ps.isEmpty then lvls else lvls.map s.level
    let (constType, s') ← constTypeSubst c lvls
    isArrowProp s' constType 0
  | .fvar fvarId      => do let fvarType  ← inferFVarType fvarId;  isArrowProp {} fvarType 0
  | .mvar mvarId      => do let mvarType  ← inferMVarType mvarId;  isArrowProp {} mvarType 0
  | .app f ..         => isPropQuickAppWithSubst s f 1

/--
`isPropQuick e` is an "approximate" predicate which returns `LBool.true`
if `e` is a proposition.
-/
partial def isPropQuick (e : Expr) : MetaM LBool :=
  isPropQuickWithSubst {} e

/--
`isProp e` returns `true` if `e` is a proposition.

If `e` contains metavariables, it may not be possible to decide whether it is a proposition or not.
We return `false` in this case. We considered using `LBool` and returning `LBool.undef`, but we
have no applications for it.
-/
def isProp (e : Expr) : MetaM Bool := do
  match (← isPropQuick e) with
  | .true  => return true
  | .false => return false
  | .undef =>
    let type ← inferType e
    let type ← whnfD type
    match type with
    | Expr.sort u => return isAlwaysZero (← instantiateLevelMVars u)
    | _           => return false

/-- Return type for the auxiliary function `isArrowProposition'` -/
private inductive ArrowPropResult where
  | /--
    The expression is definitely *not* of the form `A_1 -> ... -> A_n -> B`
    where `B` is a proposition.
    -/
    false
  | /--
    The expression is definitely of the form `A_1 -> ... -> A_n -> B`
    where `B` is a proposition.
    -/
    true
  | /--
    Status of the expression is unknown,
    and `inferType` must be used.
    -/ undef
  | /--
    The resulting type is a de-Bruijn variable with index `idx`.
    The index is used to check the type of the corresponding binder.
    -/
    bvar (idx : Nat)

/-- Converts a `LBool` into an `ArrowPropResult`. -/
private def toArrowPropResult : LBool → ArrowPropResult
  | .false => .false
  | .true => .true
  | .undef => .undef

/-- Converts an `ArrowPropResult` into a `LBool`. `.bvar _` values are treated as `.undef`. -/
private def ArrowPropResult.toLBool : ArrowPropResult → LBool
  | .false => .false
  | .true => .true
  | _ => .undef

/--
Auxiliary function for `isArrowProposition`.

Remark: we have added the `.bvar _` case to be able to return a definite value for
polymorphic functions. For example, suppose we are trying to check whether the
term `1 + 1` is a proof. The function `isArrowProposition type 6` is invoked where
`type` is of the form:
```
{α : Type u} → {β : Type v} → {γ : outParam (Type w)} → [self : HAdd α β γ] → α → β → γ
```
It is the type of `HAdd.hAdd`.
Note that the resulting type is a de Bruijn variable.
-/
private def isArrowProposition' (s : LevelSubst) : Expr → Nat → MetaM ArrowPropResult
  | .forallE _ t b _, n+1 => return processResult (← isArrowProposition' s b n) t
  | .letE _ t _ b _,  n   => return processResult (← isArrowProposition' s b n) t
  | .mdata _ e,       n   => isArrowProposition' s e n
  | .bvar idx,        0   => return .bvar idx
  | type,             0   => return toArrowPropResult (← isPropQuickWithSubst s type)
  | _,                _   => return .undef
where
  /-- Auxiliary function for processing the result for the binders `forallE` and `letE`. -/
  processResult (r : ArrowPropResult) (binderType : Expr) : ArrowPropResult :=
    match r with
    | .bvar 0       => checkProp binderType
    | .bvar (idx+1) => .bvar idx
    | r             => r

  /-- Returns `.true` if `e` is `Prop`, `.false` if it is `Type _`, and `.undef` otherwise. -/
  checkProp : (e : Expr) → ArrowPropResult
    | .sort u =>
      let u := s.level u
      if u.isNeverZero then .false else if u.isZero then .true else .undef
    /- `outParam` is used in many polymorphic functions in Lean. -/
    | .app (.const ``outParam _) a => checkProp a
    | _ => .undef

/--
`isArrowProposition type n` is an "approximate" predicate which returns `LBool.true`
if `type` is of the form `A_1 → ... → A_n → B`, where `B` is a proposition.

Remark: `type` can be a dependent arrow.
-/
private def isArrowProposition (s : LevelSubst) (e : Expr) (n : Nat) : MetaM LBool :=
  return (← isArrowProposition' s e n).toLBool

/-- Quickly check whether field `idx` of single-constructor structure `structName` is definitely
a `Prop` or definitely non-`Prop` independent of parameter/universe instantiation. -/
private def isFieldPropQuick (env : Environment) (structName : Name) (idx : Nat) : LBool :=
  match env.find? structName with
  | some (.inductInfo { ctors := [ctorName], numParams, .. }) =>
    match env.find? ctorName with
    | some (.ctorInfo ctorVal) =>
      let rec getFieldType (e : Expr) (skip : Nat) : Option Expr :=
        match e, skip with
        | .forallE _ d _ _, 0 => some d
        | .forallE _ _ b _, k + 1 => getFieldType b k
        | _, _ => none
      let rec checkArrow (e : Expr) (arity : Nat) : LBool :=
        match e, arity with
        | .sort u, 0 =>
          if isAlwaysZero u then .true
          else if u.isNeverZero then .false
          else .undef
        | .forallE .., 0 => .false
        | .forallE _ _ b _, n + 1 => checkArrow b n
        | .letE _ _ _ b _, n => checkArrow b n
        | .mdata _ e, n => checkArrow e n
        | _, _ => .undef
      let rec checkType (e : Expr) : LBool :=
        match e with
        | .lit .. | .sort .. | .lam .. => .false
        | .forallE _ _ b _ => checkType b
        | .letE _ _ _ b _ => checkType b
        | .mdata _ e => checkType e
        | .const c _ =>
          match env.find? c with
          | some info => checkArrow info.type 0
          | none => .undef
        | .app .. =>
          match e.getAppFn with
          | .const c _ =>
            match env.find? c with
            | some info => checkArrow info.type e.getAppNumArgs
            | none => .undef
          | _ => .undef
        | _ => .undef
      match getFieldType ctorVal.type (numParams + idx) with
      | some d => checkType d
      | none => .undef
    | _ => .undef
  | _ => .undef

/-- Persistent direct-mapped cache for universe-independent proof-ness of imported constants
`(c, arity, numLvls)` keyed by `(env.header, env.isExporting)`:
`0 = empty`, `1 = always false`, `2 = always true`, `3 = depends on levels / unknown`. -/
private structure ProofConstEntry where
  name    : Name := .anonymous
  arity   : Nat := 0
  numLvls : Nat := 0
  kind    : UInt8 := 0

private instance : Inhabited ProofConstEntry := ⟨{}⟩

private def proofConstCacheSize : Nat := 4096

private structure ProofConstCache where
  header?     : Option EnvironmentHeader := none
  isExporting : Bool := false
  table       : Array ProofConstEntry := #[]

private instance : Inhabited ProofConstCache := ⟨{}⟩

private builtin_initialize proofConstCacheRef : IO.Ref ProofConstCache ← IO.mkRef {}

/-- Pure universe-polymorphic `isArrowProp`: only returns `.true` on `isAlwaysZero u` and `.false`
on `u.isNeverZero`, returning `.undef` for symbolic `Level.param` so polymorphic `Sort u` falls back. -/
private partial def isArrowPropPure (ps : List Name) (us : List Level) : Expr → Nat → LBool
  | .sort u, 0 =>
    let u := if ps.isEmpty then u else u.instantiateParams ps us
    if isAlwaysZero u then .true
    else if u.isNeverZero then .false
    else .undef
  | .forallE .., 0 => .false
  | .forallE _ _ b _, n + 1 => isArrowPropPure ps us b n
  | .letE _ _ _ b _, n => isArrowPropPure ps us b n
  | .mdata _ e, n => isArrowPropPure ps us e n
  | _, _ => .undef

private partial def isPropQuickPure (env : Environment) (e : Expr) : LBool :=
  match e with
  | .lit .. | .sort .. | .lam .. => .false
  | .letE _ _ _ b _ => isPropQuickPure env b
  | .forallE _ _ b _ => isPropQuickPure env b
  | .mdata _ e => isPropQuickPure env e
  | .const c lvls =>
    match env.findConstVal? c with
    | some cval =>
      if cval.levelParams.length == lvls.length then isArrowPropPure cval.levelParams lvls cval.type 0
      else .undef
    | none => .undef
  | .app .. =>
    match e.getAppFn with
    | .const c lvls =>
      match env.findConstVal? c with
      | some cval =>
        if cval.levelParams.length == lvls.length then
          isArrowPropPure cval.levelParams lvls cval.type e.getAppNumArgs
        else .undef
      | none => .undef
    | _ => .undef
  | _ => .undef

private def analyzeConstProofKind (env : Environment) (type : Expr) (arity : Nat) : UInt8 :=
  match go type arity with
  | .false => 1
  | .true  => 2
  | _      => 3
where
  checkProp : Expr → ArrowPropResult
    | .sort u =>
      if u.isNeverZero then .false
      else if isAlwaysZero u then .true
      else .undef
    | .app (.const ``outParam _) a => checkProp a
    | _ => .undef
  processResult (r : ArrowPropResult) (binderType : Expr) : ArrowPropResult :=
    match r with
    | .bvar 0       => checkProp binderType
    | .bvar (idx+1) => .bvar idx
    | r             => r
  go : Expr → Nat → ArrowPropResult
    | .forallE _ t b _, n + 1 => processResult (go b n) t
    | .letE _ t _ b _, n => processResult (go b n) t
    | .mdata _ e, n => go e n
    | .bvar idx, 0 => .bvar idx
    | t, 0 => toArrowPropResult (isPropQuickPure env t)
    | _, _ => .undef

private def isProofConstQuick (c : Name) (lvls : List Level) (arity : Nat) : MetaM LBool := do
  let env ← getEnv
  let numLvls := lvls.length
  let envHeader := env.header
  let envExp := env.isExporting
  let idx := ((mixHash (hash c) (hash arity)) &&& (UInt64.ofNat (proofConstCacheSize - 1))).toNat
  let cache ← proofConstCacheRef.get
  let sameHeader := match cache.header? with
    | some h => sameInferObj h envHeader && cache.isExporting == envExp && cache.table.size == proofConstCacheSize
    | none => false
  if sameHeader then
    let entry := cache.table[idx]!
    if entry.kind != 0 && entry.arity == arity && entry.numLvls == numLvls && entry.name == c then
      if entry.kind == 1 then return .false
      if entry.kind == 2 then return .true
      let (constType, s) ← constTypeSubst c lvls
      return ← isArrowProposition s constType arity
  let (constType, s) ← constTypeSubst c lvls
  if env.isImportedConst c then
    let kind := analyzeConstProofKind env constType arity
    proofConstCacheRef.modify fun cur =>
      let same := match cur.header? with
        | some h => sameInferObj h envHeader && cur.isExporting == envExp && cur.table.size == proofConstCacheSize
        | none => false
      let table := if same then cur.table else Array.replicate proofConstCacheSize ({} : ProofConstEntry)
      { header? := some envHeader, isExporting := envExp,
        table := table.set! idx { name := c, arity, numLvls, kind } }
    if kind == 1 then return .false
    if kind == 2 then return .true
  isArrowProposition s constType arity

mutual
/--
`isProofQuickApp f n` is an "approximate" predicate which returns `LBool.true` if `f` applied to
`n` arguments is a proof.
-/
private partial def isProofQuickApp : Expr → Nat → MetaM LBool
  | .const c lvls,   arity   => isProofConstQuick c lvls arity
  | .fvar fvarId,    arity   => do let fvarType  ← inferFVarType fvarId;  isArrowProposition {} fvarType arity
  | .mvar mvarId,    arity   => do let mvarType  ← inferMVarType mvarId;  isArrowProposition {} mvarType arity
  | .app f _,        arity   => isProofQuickApp f (arity+1)
  | .mdata _ e,      arity   => isProofQuickApp e arity
  | .letE _ _ _ b _, arity   => isProofQuickApp b arity
  | .lam _ _ b _,    0       => isProofQuick b
  | .lam _ _ b _,    arity+1 => isProofQuickApp b arity
  | _,               _       => return LBool.undef

/--
`isProofQuick e` is an "approximate" predicate which returns `LBool.true` if `e` is a proof.
-/
partial def isProofQuick : Expr → MetaM LBool
  | .bvar ..          => return LBool.undef
  | .lit ..           => return LBool.false
  | .sort ..          => return LBool.false
  | .lam _ _ b _      => isProofQuick b
  | .letE _ _ _ b _   => isProofQuick b
  | .proj s idx _     => return isFieldPropQuick (← getEnv) s idx
  | .forallE ..       => return LBool.false
  | .mdata _ e        => isProofQuick e
  | .const c lvls     => isProofConstQuick c lvls 0
  | .fvar fvarId      => do let fvarType  ← inferFVarType fvarId;  isArrowProposition {} fvarType 0
  | .mvar mvarId      => do let mvarType  ← inferMVarType mvarId;  isArrowProposition {} mvarType 0
  | .app f ..         => isProofQuickApp f 1

end

/-- Check if `e` is a proof, i.e. the type of `e` is a proposition. -/
def isProof (e : Expr) : MetaM Bool := do
  match (← isProofQuick e) with
  | .true  => return true
  | .false => return false
  | .undef => Meta.isProp (← inferType e)

/--
`isArrowType type n` is an "approximate" predicate which returns `LBool.true` if `type` is of the
form `A_1 → ... → A_n → Sort _`.

Remark: `type` can be a dependent arrow. -/
private partial def isArrowType : Expr → Nat → MetaM LBool
  | .sort ..,         0   => return LBool.true
  | .forallE ..,      0   => return LBool.false
  | .forallE _ _ b _, n+1 => isArrowType b n
  | .letE _ _ _ b _,  n   => isArrowType b n
  | .mdata _ e,       n   => isArrowType e n
  | _,                _   => return LBool.undef

/--
`isTypeQuickApp f n` is an "approximate" predicate which returns `LBool.true` if `f` applied to
`n` arguments is a type.
-/
private partial def isTypeQuickApp : Expr → Nat → MetaM LBool
  | .const c lvls,   arity   => do let (constType, _) ← constTypeSubst c lvls; isArrowType constType arity
  | .fvar fvarId,    arity   => do let fvarType  ← inferFVarType fvarId;  isArrowType fvarType arity
  | .mvar mvarId,    arity   => do let mvarType  ← inferMVarType mvarId;  isArrowType mvarType arity
  | .app f _,        arity   => isTypeQuickApp f (arity+1)
  | .mdata _ e,      arity   => isTypeQuickApp e arity
  | .letE _ _ _ b _, arity   => isTypeQuickApp b arity
  | .lam ..,         0       => return LBool.false
  | .lam _ _ b _,    arity+1 => isTypeQuickApp b arity
  | _,               _       => return LBool.undef

/--
`isTypeQuick e` is an "approximate" predicate which returns `LBool.true` if `e` is a type.
-/
partial def isTypeQuick : Expr → MetaM LBool
  | .bvar ..          => return LBool.undef
  | .lit ..           => return LBool.false
  | .sort ..          => return LBool.true
  | .lam ..           => return LBool.false
  | .letE _ _ _ b _   => isTypeQuick b
  | .proj ..          => return LBool.undef
  | .forallE ..       => return LBool.true
  | .mdata _ e        => isTypeQuick e
  | .const c lvls     => do let (constType, _) ← constTypeSubst c lvls; isArrowType constType 0
  | .fvar fvarId      => do let fvarType  ← inferFVarType fvarId;  isArrowType fvarType 0
  | .mvar mvarId      => do let mvarType  ← inferMVarType mvarId;  isArrowType mvarType 0
  | .app f ..         => isTypeQuickApp f 1

/--
Returns `true` iff the type of `e` is a `Sort _`.
-/
def isType (e : Expr) : MetaM Bool := do
  match (← isTypeQuick e) with
  | .true  => return true
  | .false => return false
  | .undef =>
    let type ← inferType e
    let type ← whnfD type
    match type with
    | .sort .. => return true
    | _        => return false

def typeFormerTypeLevelQuick : Expr → Option Level
  | .forallE _ _ b _ => typeFormerTypeLevelQuick b
  | .sort l => some l
  | _ => none

/--
Returns `u` iff `type` is `Sort u` or `As → Sort u`.
-/
partial def typeFormerTypeLevel (type : Expr) : MetaM (Option Level) := do
  match typeFormerTypeLevelQuick type with
  | .some l => return .some l
  | .none => savingCache <| go type #[]
where
  go (type : Expr) (xs : Array Expr) : MetaM (Option Level) := do
    match type with
    | .sort l => return some l
    | .forallE n d b c => withLocalDeclNoLocalInstanceUpdate n c (d.instantiateRev xs) fun x => go b (xs.push x)
    | _ =>
      let type ← whnfD (type.instantiateRev xs)
      match type with
      | .sort l => return some l
      | .forallE .. => go type #[]
      | _ => return none

/--
Returns `true` iff `type` is `Sort _` or `As → Sort _`.
-/
partial def isTypeFormerType (type : Expr) : MetaM Bool := do
  return (← typeFormerTypeLevel type).isSome

/--
Returns `true` iff `type` is `Prop` or `As → Prop`.
-/
partial def isPropFormerType (type : Expr) : MetaM Bool := do
  return (← typeFormerTypeLevel type) == .some .zero

/--
Returns `true` iff `e : Sort _` or `e : (forall As, Sort _)`.
Remark: it subsumes `isType`
-/
def isTypeFormer (e : Expr) : MetaM Bool := do
  isTypeFormerType (← inferType e)


/--
Given `n` and a non-dependent function type `α₁ → α₂ → ... → αₙ → Sort u`, returns the
types `α₁, α₂, ..., αₙ`. Throws an error if there are not at least `n` argument types or if a
later argument type depends on a prior one (i.e., it's a dependent function type).

This can be used to infer the expected type of the alternatives when constructing a `MatcherApp`.
-/
def arrowDomainsN (n : Nat) (type : Expr) : MetaM (Array Expr) := do
  forallBoundedTelescope type n fun xs _ => do
    unless xs.size = n do
      throwError "type {type} does not have {n} parameters"
    let types ← xs.mapM (inferType ·)
    for t in types do
      if t.hasAnyFVar (fun fvar => xs.contains (.fvar fvar)) then
        throwError "unexpected dependent type {t} in {type}"
    return types

/--
Infers the types of the next `n` parameters that `e` expects. See `arrowDomainsN`.
-/
def inferArgumentTypesN (n : Nat) (e : Expr) : MetaM (Array Expr) := do
  arrowDomainsN n (← inferType e)

end Lean.Meta
