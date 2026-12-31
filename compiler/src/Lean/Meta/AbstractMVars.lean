/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Meta.Basic

public section

namespace Lean.Meta
namespace AbstractMVars

structure State where
  ngen           : NameGenerator
  lctx           : LocalContext
  mctx           : MetavarContext
  nextParamIdx   : Nat := 0
  paramNames     : Array Name := #[]
  fvars          : Array Expr := #[]
  mvars          : Array Expr := #[]
  lmap           : Std.HashMap LMVarId Level := {}
  emap           : Std.HashMap MVarId Expr  := {}
  abstractLevels : Bool -- whether to abstract level mvars

abbrev M := StateM State

@[always_inline]
instance : MonadMCtx M where
  getMCtx := return (← get).mctx
  modifyMCtx f := modify fun s => { s with mctx := f s.mctx }

def mkFreshId : M Name := do
  let s ← get
  let fresh := s.ngen.curr
  modify fun s => { s with ngen := s.ngen.next }
  pure fresh

def mkFreshFVarId : M FVarId :=
  return { name := (← mkFreshId) }

private partial def abstractLevelMVars (u : Level) : M Level := do
  if !(← get).abstractLevels then
    return u
  if !u.hasMVar then
    return u
  else
    match u with
    | Level.zero        => return u
    | Level.param _     => return u
    | Level.succ v      => return u.updateSucc! (← abstractLevelMVars v)
    | Level.max v w     => return u.updateMax! (← abstractLevelMVars v) (← abstractLevelMVars w)
    | Level.imax v w    => return u.updateIMax! (← abstractLevelMVars v) (← abstractLevelMVars w)
    | Level.mvar mvarId =>
      let s ← get
      let depth := s.mctx.getLevelDepth mvarId;
      if depth != s.mctx.depth then
        return u -- metavariables from lower depths are treated as constants
      else
        match s.lmap[mvarId]? with
        | some u => pure u
        | none   =>
          let paramId := Name.mkNum `_abstMVar s.nextParamIdx
          let u := mkLevelParam paramId
          modify fun s => { s with nextParamIdx := s.nextParamIdx + 1, lmap := s.lmap.insert mvarId u, paramNames := s.paramNames.push paramId }
          return u

/--
Abstracts metavariables in `e`. Assumes `instantiateMVars` has been applied to `e`.
-/
partial def abstractExprMVars (e : Expr) : M Expr := do
  if !e.hasMVar then
    return e
  else
    match e with
    | e@(Expr.lit _)           => return e
    | e@(Expr.bvar _)          => return e
    | e@(Expr.fvar _)          => return e
    | e@(Expr.sort u)          => return e.updateSort! (← abstractLevelMVars u)
    | e@(Expr.const _ us)      => return e.updateConst! (← us.mapM abstractLevelMVars)
    | e@(Expr.proj _ _ s)      => return e.updateProj! (← abstractExprMVars s)
    | e@(Expr.app f a)         => return e.updateApp! (← abstractExprMVars f) (← abstractExprMVars a)
    | e@(Expr.mdata _ b)       => return e.updateMData! (← abstractExprMVars b)
    | e@(Expr.lam _ d b _)     => return e.updateLambdaE! (← abstractExprMVars d) (← abstractExprMVars b)
    | e@(Expr.forallE _ d b _) => return e.updateForallE! (← abstractExprMVars d) (← abstractExprMVars b)
    | e@(Expr.letE _ t v b _)  => return e.updateLetE! (← abstractExprMVars t) (← abstractExprMVars v) (← abstractExprMVars b)
    | e@(Expr.mvar mvarId)     =>
      let decl := (← getMCtx).getDecl mvarId
      if decl.depth != (← getMCtx).depth then
        return e
      else
        match (← get).emap[mvarId]? with
        | some e =>
          return e
        | none   =>
          let type   ← abstractExprMVars (← instantiateMVars decl.type)
          let fvarId ← mkFreshFVarId
          let fvar := mkFVar fvarId;
          let userName ← if decl.userName.isAnonymous then
            pure <| (`x).appendIndexAfter (← get).fvars.size
          else
            pure decl.userName
          modify fun s => {
            s with
            emap  := s.emap.insert mvarId fvar
            fvars := s.fvars.push fvar
            mvars := s.mvars.push e
            lctx  := s.lctx.mkLocalDecl fvarId userName type }
          return fvar

private structure CachedState where
  ngen           : NameGenerator
  lctx           : LocalContext
  mctx           : MetavarContext
  nextParamIdx   : Nat := 0
  paramNames     : Array Name := #[]
  fvars          : Array Expr := #[]
  mvars          : Array Expr := #[]
  lmap           : Std.HashMap LMVarId Level := {}
  emap           : Std.HashMap MVarId Expr  := {}
  cache          : Option (Std.HashMap ExprStructEq Expr) := none
  abstractLevels : Bool

private abbrev CachedM := StateM CachedState

@[always_inline]
private instance : MonadMCtx CachedM where
  getMCtx := return (← get).mctx
  modifyMCtx f := modify fun s => { s with mctx := f s.mctx }

private partial def abstractLevelMVarsCached (u : Level) : CachedM Level := do
  if !(← get).abstractLevels then
    return u
  if !u.hasMVar then
    return u
  else
    match u with
    | Level.zero        => return u
    | Level.param _     => return u
    | Level.succ v      => return u.updateSucc! (← abstractLevelMVarsCached v)
    | Level.max v w     => return u.updateMax! (← abstractLevelMVarsCached v) (← abstractLevelMVarsCached w)
    | Level.imax v w    => return u.updateIMax! (← abstractLevelMVarsCached v) (← abstractLevelMVarsCached w)
    | Level.mvar mvarId =>
      let s ← get
      let depth := s.mctx.getLevelDepth mvarId
      if depth != s.mctx.depth then
        return u
      else
        match s.lmap[mvarId]? with
        | some u => pure u
        | none   =>
          let paramId := Name.mkNum `_abstMVar s.nextParamIdx
          let u := mkLevelParam paramId
          modify fun s => { s with nextParamIdx := s.nextParamIdx + 1, lmap := s.lmap.insert mvarId u, paramNames := s.paramNames.push paramId }
          return u

/--
DAG-memoized variant of `abstractExprMVars`. Caching compound subterms (`approxDepth >= 2`) by
`ExprStructEq` preserves exact first-visit DFS numbering while avoiding exponential traversal on
shared expression DAGs.
-/
private partial def abstractExprMVarsCached (e : Expr) : CachedM Expr := do
  if !e.hasMVar then
    return e
  if e.approxDepth >= 2 then
    let key : ExprStructEq := { val := e }
    if let some c := (← get).cache then
      if let some r := c[key]? then
        return r
    let r ← visit e
    modify fun s =>
      let c := s.cache.getD {}
      let s := { s with cache := none }
      { s with cache := some (c.insert key r) }
    return r
  else
    visit e
where
  visit (e : Expr) : CachedM Expr := do
    match e with
    | e@(Expr.lit _)           => return e
    | e@(Expr.bvar _)          => return e
    | e@(Expr.fvar _)          => return e
    | e@(Expr.sort u)          => return e.updateSort! (← abstractLevelMVarsCached u)
    | e@(Expr.const _ us)      => return e.updateConst! (← us.mapM abstractLevelMVarsCached)
    | e@(Expr.proj _ _ s)      => return e.updateProj! (← abstractExprMVarsCached s)
    | e@(Expr.app f a)         => return e.updateApp! (← abstractExprMVarsCached f) (← abstractExprMVarsCached a)
    | e@(Expr.mdata _ b)       => return e.updateMData! (← abstractExprMVarsCached b)
    | e@(Expr.lam _ d b _)     => return e.updateLambdaE! (← abstractExprMVarsCached d) (← abstractExprMVarsCached b)
    | e@(Expr.forallE _ d b _) => return e.updateForallE! (← abstractExprMVarsCached d) (← abstractExprMVarsCached b)
    | e@(Expr.letE _ t v b _)  => return e.updateLetE! (← abstractExprMVarsCached t) (← abstractExprMVarsCached v) (← abstractExprMVarsCached b)
    | e@(Expr.mvar mvarId)     =>
      let s ← get
      let decl := s.mctx.getDecl mvarId
      if decl.depth != s.mctx.depth then
        return e
      else
        match s.emap[mvarId]? with
        | some e =>
          return e
        | none   =>
          let type   ← abstractExprMVarsCached (← instantiateMVars decl.type)
          let s ← get
          let fvarId : FVarId := { name := s.ngen.curr }
          let fvar := mkFVar fvarId
          let userName := if decl.userName.isAnonymous then
            (`x).appendIndexAfter s.fvars.size
          else
            decl.userName
          modify fun s => {
            s with
            ngen  := s.ngen.next
            emap  := s.emap.insert mvarId fvar
            fvars := s.fvars.push fvar
            mvars := s.mvars.push e
            lctx  := s.lctx.mkLocalDecl fvarId userName type }
          return fvar

end AbstractMVars

/--
  Abstract (current depth) metavariables occurring in `e`.
  The result contains
  - An array of universe level parameters that replaced universe metavariables occurring in `e`.
  - The metavariables that have been abstracted.
  - And an expression of the form `fun (m_1 : A_1) ... (m_k : A_k) => e'`, where
    `k` equal to the number of (expr) metavariables abstracted, and `e'` is `e` after we
    replace the metavariables.

  Example: given `f.{?u} ?m1` where `?m1 : ?m2 Nat`, `?m2 : Type -> Type`. This function returns
  `{ levels := #[u], size := 2, expr := (fun (m2 : Type -> Type) (m1 : m2 Nat) => f.{u} m1) }`

  This API can be used to "transport" to a different metavariable context.
  Given a new metavariable context, we replace the `AbstractMVarsResult.levels` with
  new fresh universe metavariables, and instantiate the `(m_i : A_i)` in the lambda-expression
  with new fresh metavariables.

  If `levels := false`, then level metavariables are not abstracted.

  Application: we use this method to cache the results of type class resolution.

  Application: tactic `MVarId.abstractMVars`
  -/
def abstractMVars (e : Expr) (levels : Bool := true): MetaM AbstractMVarsResult := do
  if !e.hasMVar then
    return { paramNames := #[], mvars := #[], expr := e }
  let e ← instantiateMVars e
  if !e.hasMVar then
    return { paramNames := #[], mvars := #[], expr := e }
  let (e, s) := AbstractMVars.abstractExprMVarsCached e |>.run
    { mctx := (← getMCtx), lctx := (← getLCtx), ngen := (← getNGen), abstractLevels := levels }
  setNGen s.ngen
  setMCtx s.mctx
  let e := if s.fvars.isEmpty then e else s.lctx.mkLambda s.fvars e
  pure { paramNames := s.paramNames, mvars := s.mvars, expr := e }

def openAbstractMVarsResult (a : AbstractMVarsResult) : MetaM (Array Expr × Array BinderInfo × Expr) := do
  if a.paramNames.isEmpty && a.mvars.isEmpty then
    return (#[], #[], a.expr)
  let us ← a.paramNames.mapM fun _ => mkFreshLevelMVar
  let e := if a.paramNames.isEmpty then a.expr else a.expr.instantiateLevelParamsArray a.paramNames us
  if a.mvars.isEmpty then
    return (#[], #[], e)
  lambdaMetaTelescope e (some a.numMVars)

end Lean.Meta
