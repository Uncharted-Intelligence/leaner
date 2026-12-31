/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module
prelude
public import Lean.Meta.AppBuilder
public import Lean.Meta.CongrTheorems
public import Lean.Meta.Eqns
public import Lean.Meta.Tactic.Simp.SimpTheorems
public import Lean.Meta.Tactic.Simp.SimpCongrTheorems
import Lean.Meta.Tactic.Replace
import Init.Data.Nat.Internal.Linear
public section
namespace Lean.Meta
namespace Simp

register_builtin_option backward.dsimp.instances : Bool := {
    defValue := false
    descr    := "Let `dsimp` and `simp` simplify instance terms"
  }

/-- The result of simplifying some expression `e`. -/
structure Result where
  /-- The simplified version of `e` -/
  expr           : Expr
  /-- A proof that `$e = $expr`, where the simplified expression is on the RHS.
  If `none`, the proof is assumed to be `refl`. -/
  proof?         : Option Expr := none
  /--
  If `cache := true` the result is cached.
  Warning: we will remove this field in the future. It is currently used by
  `arith := true`, but we can now refactor the code to avoid the hack.
  -/
  cache          : Bool := true
  deriving Inhabited

def mkEqTransOptProofResult (h? : Option Expr) (cache : Bool) (r : Result) : MetaM Result :=
  match h?, cache with
  | none, true  => return r
  | none, false => return { r with cache := false }
  | some p₁, cache => match r.proof? with
    | none    => return { r with proof? := some p₁, cache := cache && r.cache }
    | some p₂ => return { r with proof? := (← Meta.mkEqTrans p₁ p₂), cache := cache && r.cache }

def Result.mkEqTrans (r₁ r₂ : Result) : MetaM Result :=
  mkEqTransOptProofResult r₁.proof? r₁.cache r₂

/-- Flip the proof in a `Simp.Result`. -/
def Result.mkEqSymm (e : Expr) (r : Simp.Result) : MetaM Simp.Result :=
  match r.proof? with
  | none   => return { r with expr := e }
  | some p => return { r with expr := e, proof? := some (← Meta.mkEqSymm p) }

-- We use `SExprMap` because we want to discard cached results after a `discharge?`
abbrev Cache := SExprMap Result

abbrev CongrCache := ExprMap (Option CongrTheorem)

structure Context where
  private mk ::
  config            : Config := {}
  /-- User-extensible configuration. Tactic options of the form `(user.optName := ...)`
  set keys `tactic.simp.user.optName`, if there is a global option named `tactic.simp.user.optName`. -/
  userConfig        : Options := {}
  /-- Local declarations to propagate to `Meta.Context` -/
  zetaDeltaSet      : FVarIdSet := {}
  /--
  When processing `Simp` arguments, `zetaDelta` may be performed if `zetaDeltaSet` is not empty.
  We save the local free variable ids in `initUsedZetaDelta`. `initUsedZetaDelta` is a subset of `zetaDeltaSet`. -/
  initUsedZetaDelta : FVarIdSet := {}
  metaConfig        : ConfigWithKey := default
  indexConfig       : ConfigWithKey := default
  /-- `maxDischargeDepth` from `config` as an `UInt32`. -/
  maxDischargeDepth : UInt32 := UInt32.ofNatClamp config.maxDischargeDepth
  simpTheorems      : SimpTheoremsArray := {}
  congrTheorems     : SimpCongrTheorems := {}
  /--
  Stores the "parent" term for the term being simplified.
  If a simplification procedure result depends on this value,
  then it is its responsibility to set `Result.cache := false`.

  Motivation for this field:
  Suppose we have a simplification procedure for normalizing arithmetic terms.
  Then, given a term such as `t_1 + ... + t_n`, we don't want to apply the procedure
  to every subterm `t_1 + ... + t_i` for `i < n` for performance issues. The procedure
  can accomplish this by checking whether the parent term is also an arithmetical expression
  and do nothing if it is. However, it should set `Result.cache := false` to ensure
  we don't miss simplification opportunities. For example, consider the following:
  ```
  example (x y : Nat) (h : y = 0) : id ((x + x) + y) = id (x + x) := by
    simp +arith only
    ...
  ```
  If we don't set `Result.cache := false` for the first `x + x`, then we get
  the resulting state:
  ```
  ... |- id (2*x + y) = id (x + x)
  ```
  instead of
  ```
  ... |- id (2*x + y) = id (2*x)
  ```
  as expected.

  Remark: given an application `f a b c` the "parent" term for `f`, `a`, `b`, and `c`
  is `f a b c`.
  -/
  parent?           : Option Expr := none
  dischargeDepth    : UInt32 := 0
  /--
  Number of indices in the local context when starting `simp`.
  We use this information to decide which assumptions we can use without
  invalidating the cache.
  -/
  lctxInitIndices   : Nat := 0
  /--
  If `inDSimp := true`, then `simp` is in `dsimp` mode, and only applying
  transformations that preserve definitional equality.
  -/
  inDSimp : Bool := false
  deriving Inhabited

/--
Helper method for bootstrapping purposes.
It disables `arith` if support theorems have not been defined yet.
-/
private def updateArith (c : Config) : CoreM Config := do
  if c.arith then
    if (← getEnv).contains ``Nat.Internal.Linear.ExprCnstr.eq_of_toNormPoly_eq then
      return c
    else
      return { c with arith := false }
  else
    return c

/--
Converts `Simp.Config` into `Meta.ConfigWithKey` used for indexing.
-/
private def mkIndexConfig (c : Config) : MetaM ConfigWithKey := do
  let curr ← Meta.getConfig
  return { curr with
    beta         := c.beta
    iota         := c.iota
    zeta         := c.zeta
    zetaHave     := c.zetaHave
    zetaUnused   := c.zetaUnused
    zetaDelta    := c.zetaDelta
    etaStruct    := c.etaStruct
    /-
    When indexing terms we disable projection to ensure a term such as `f ((a, b).1)`
    is an instance of the pattern `f (?x.1)`
    -/
    proj         := .no
    transparency := .reducible
  : Meta.Config }.toConfigWithKey

/--
Converts `Simp.Config` into `Meta.ConfigWithKey` used for `isDefEq`.
-/
private def mkMetaConfig (c : Config) : MetaM ConfigWithKey := do
  let curr ← Meta.getConfig
  return { curr with
    beta         := c.beta
    iota         := c.iota
    zeta         := c.zeta
    zetaHave     := c.zetaHave
    zetaUnused   := c.zetaUnused
    zetaDelta    := c.zetaDelta
    etaStruct    := c.etaStruct
    proj         := if c.proj then .yesWithDelta else .no
    transparency := .reducible
  : Meta.Config }.toConfigWithKey

def mkContext (config : Config := {}) (simpTheorems : SimpTheoremsArray := {}) (congrTheorems : SimpCongrTheorems := {}) (userConfig : Options := {}) : MetaM Context := do
  let config ← updateArith config
  let config ← if backward.dsimp.instances.get (← getOptions) then pure { config with instances := true } else pure config
  return {
    config, userConfig, simpTheorems, congrTheorems
    metaConfig := (← mkMetaConfig config)
    indexConfig := (← mkIndexConfig config)
  }

def Context.setConfig (context : Context) (config : Config) : MetaM Context := do
  return { context with
    config
    metaConfig := (← mkMetaConfig config)
    indexConfig := (← mkIndexConfig config)
  }

def Context.setSimpTheorems (c : Context) (simpTheorems : SimpTheoremsArray) : Context :=
  { c with simpTheorems }

def Context.setLctxInitIndices (c : Context) : MetaM Context :=
  return { c with lctxInitIndices := (← getLCtx).numIndices }

/-- `c` without what only discharging by assumption reads (see `simpLCtxReadsRef`). -/
def Context.withoutLctxInitIndices (c : Context) : Context :=
  { c with lctxInitIndices := 0 }

def Context.setAutoUnfold (c : Context) : Context :=
  { c with config.autoUnfold := true }

def Context.setFailIfUnchanged (c : Context) (flag : Bool) : Context :=
  { c with config.failIfUnchanged := flag }

def Context.setMemoize (c : Context) (flag : Bool) : Context :=
  { c with config.memoize := flag }

def Context.setZetaDeltaSet (c : Context) (zetaDeltaSet : FVarIdSet) (initUsedZetaDelta : FVarIdSet) : Context :=
  { c with zetaDeltaSet, initUsedZetaDelta }

def Context.isDeclToUnfold (ctx : Context) (declName : Name) : Bool :=
  ctx.simpTheorems.isDeclToUnfold declName

structure UsedSimps where
  -- We should use `PHashMap` because we backtrack the contents of `UsedSimps`
  -- The natural number tracks the insertion order
  map  : PHashMap Origin Nat := {}
  size : Nat := 0
  deriving Inhabited

def UsedSimps.contains (s : UsedSimps) (thmId : Origin) : Bool :=
  s.map.contains thmId

def UsedSimps.insert (s : UsedSimps) (thmId : Origin) : UsedSimps :=
  if s.map.contains thmId then
    s
  else match s with
    | { map, size } => { map := map.insert thmId size, size := size + 1 }

def UsedSimps.toArray (s : UsedSimps) : Array Origin :=
  s.map.toArray.qsort (·.2 < ·.2) |>.map (·.1)

structure Diagnostics where
  /-- Number of times each simp theorem has been used/applied. -/
  usedThmCounter : PHashMap Origin Nat := {}
  /-- Number of times each simp theorem has been tried. -/
  triedThmCounter : PHashMap Origin Nat := {}
  /-- Number of times each congr theorem has been tried. -/
  congrThmCounter : PHashMap Name Nat := {}
  /--
  When using `Simp.Config.index := false`, and `set_option diagnostics true`,
  for every theorem used by `simp`, we check whether the theorem would be
  also applied if `index := true`, and we store it here if it would not have
  been tried.
  -/
  thmsWithBadKeys : PArray SimpTheorem := {}
  deriving Inhabited

structure State where
  cache        : Cache := {}
  congrCache   : CongrCache := {}
  dsimpCache   : ExprStructMap Expr := {}
  usedTheorems : UsedSimps := {}
  numSteps     : Nat := 0
  diag         : Diagnostics := {}

structure Stats where
  usedTheorems : UsedSimps := {}
  diag : Diagnostics := {}
  deriving Inhabited

private opaque MethodsRefPointed : NonemptyType.{0}

def MethodsRef : Type := MethodsRefPointed.type

instance : Nonempty MethodsRef :=
  by exact MethodsRefPointed.property

abbrev SimpM := ReaderT MethodsRef $ ReaderT Context $ StateRefT State MetaM

@[inline] def withIncDischargeDepth : SimpM α → SimpM α :=
  withTheReader Context (fun ctx => { ctx with dischargeDepth := ctx.dischargeDepth + 1 })

@[inline] def withSimpTheorems (s : SimpTheoremsArray) : SimpM α → SimpM α :=
  withTheReader Context (fun ctx => { ctx with simpTheorems := s })

@[inline] def withInDSimp : SimpM α → SimpM α :=
  withTheReader Context (fun ctx => { ctx with inDSimp := true })

@[inline] def withInDSimpWithCache (k : ExprStructMap Expr → SimpM (α × ExprStructMap Expr)) : SimpM α := do
  -- replace the cache in the state to ensure the old cache is used linearly.
  let dsimpCache ← modifyGet fun s => (s.dsimpCache, { s with dsimpCache := {} })
  let (x, dsimpCache) ← withInDSimp (k dsimpCache)
  modify fun s => { s with dsimpCache }
  return x

/--
Executes `x` using a `MetaM` configuration for indexing terms.
It is inferred from `Simp.Config`.
For example, if the user has set `simp (config := { zeta := false })`,
`isDefEq` and `whnf` in `MetaM` should not perform `zeta` reduction.
-/
@[inline] def withSimpIndexConfig (x : SimpM α) : SimpM α := do
  withConfigWithKey (← readThe Simp.Context).indexConfig x

/--
Executes `x` using a `MetaM` configuration for inferred from `Simp.Config`.
-/
@[inline] def withSimpMetaConfig (x : SimpM α) : SimpM α := do
  withConfigWithKey (← readThe Simp.Context).metaConfig x

set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_simp"]
opaque simp (e : Expr) : SimpM Result

set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_dsimp"]
opaque dsimp (e : Expr) : SimpM Expr

@[inline] def modifyDiag (f : Diagnostics → Diagnostics) : SimpM Unit := do
  if (← isDiagnosticsEnabled) then
    modify fun { cache, congrCache, dsimpCache, usedTheorems, numSteps, diag } => { cache, congrCache, dsimpCache, usedTheorems, numSteps, diag := f diag }

/--
Result type for a simplification procedure. We have `pre` and `post` simplification procedures.
-/
inductive Step where
  /--
  For `pre` procedures, it returns the result without visiting any subexpressions.

  For `post` procedures, it returns the result.
  -/
  | done (r : Result)
  /--
  For `pre` procedures, the resulting expression is passed to `pre` again.

  For `post` procedures, the resulting expression is passed to `pre` again IF
  `Simp.Config.singlePass := false` and resulting expression is not equal to initial expression.
  -/
  | visit (e : Result)
  /--
  For `pre` procedures, continue transformation by visiting subexpressions, and then
  executing `post` procedures.

  For `post` procedures, this is equivalent to returning `visit`.
  -/
  | continue (e? : Option Result := none)
  deriving Inhabited

/--
A simplification procedure. Recall that we have `pre` and `post` procedures.
See `Step`.
-/
abbrev Simproc := Expr → SimpM Step

abbrev DStep := TransformStep

/--
Similar to `Simproc`, but resulting expression should be definitionally equal to the input one.
-/
abbrev DSimproc := Expr → SimpM DStep

def _root_.Lean.TransformStep.toStep (s : TransformStep) : Step :=
  match s with
  | .done e            => .done { expr := e }
  | .visit e           => .visit { expr := e }
  | .continue (some e) => .continue (some { expr := e })
  | .continue none     => .continue none

def mkEqTransResultStep (r : Result) (s : Step) : MetaM Step :=
  match s with
  | .done r'            => return .done (← mkEqTransOptProofResult r.proof? r.cache r')
  | .visit r'           => return .visit (← mkEqTransOptProofResult r.proof? r.cache r')
  | .continue none      => return .continue r
  | .continue (some r') => return .continue (some (← mkEqTransOptProofResult r.proof? r.cache r'))

/--
"Compose" the two given simplification procedures. We use the following semantics.
- If `f` produces `done` or `visit`, then return `f`'s result.
- If `f` produces `continue`, then apply `g` to new expression returned by `f`.

See `Simp.Step` type.
-/
@[always_inline]
def andThen (f g : Simproc) : Simproc := fun e => do
  match (← f e) with
  | .done r            => return .done r
  | .continue none     => g e
  | .continue (some r) => mkEqTransResultStep r (← g r.expr)
  | .visit r           => return .visit r

instance : AndThen Simproc where
  andThen s₁ s₂ := andThen s₁ (s₂ ())

@[always_inline]
def dandThen (f g : DSimproc) : DSimproc := fun e => do
  match (← f e) with
  | .done eNew            => return .done eNew
  | .continue none        => g e
  | .continue (some eNew) => g eNew
  | .visit eNew           => return .visit eNew

instance : AndThen DSimproc where
  andThen s₁ s₂ := dandThen s₁ (s₂ ())

/--
`Simproc` .olean entry.
-/
structure SimprocOLeanEntry where
  /-- Name of a declaration stored in the environment which has type `Simproc`. -/
  declName : Name
  post     : Bool := true
  keys     : Array SimpTheoremKey := #[]
  deriving Inhabited

/--
`Simproc` entry. It is the .olean entry plus the actual function.
-/
structure SimprocEntry extends SimprocOLeanEntry where
  /--
  Recall that we cannot store `Simproc` into .olean files because it is a closure.
  Given `SimprocOLeanEntry.declName`, we convert it into a `Simproc` by using the unsafe function `evalConstCheck`.
  -/
  proc : Sum Simproc DSimproc

abbrev SimprocTree := DiscrTree SimprocEntry

structure Simprocs where
  pre          : SimprocTree   := DiscrTree.empty
  post         : SimprocTree   := DiscrTree.empty
  simprocNames : PHashSet Name := {}
  erased       : PHashSet Name := {}
  deriving Inhabited

structure Methods where
  pre        : Simproc  := fun _ => return .continue
  post       : Simproc  := fun e => return .done { expr := e }
  dpre       : DSimproc := fun _ => return .continue
  dpost      : DSimproc := fun e => return .done e
  discharge? : Expr → SimpM (Option Expr) := fun _ => return none
  /--
  `wellBehavedDischarge` must **not** be set to `true` IF `discharge?`
  access local declarations with index >= `Context.lctxInitIndices` when
  `contextual := false`.
  Reason: it would prevent us from aggressively caching `simp` results.
  -/
  wellBehavedDischarge : Bool := true
  deriving Inhabited

unsafe def Methods.toMethodsRefImpl (m : Methods) : MethodsRef :=
  unsafeCast m

@[implemented_by Methods.toMethodsRefImpl]
opaque Methods.toMethodsRef (m : Methods) : MethodsRef

unsafe def MethodsRef.toMethodsImpl (m : MethodsRef) : Methods :=
  unsafeCast m

@[implemented_by MethodsRef.toMethodsImpl]
opaque MethodsRef.toMethods (m : MethodsRef) : Methods

@[inline]
def getMethods : SimpM Methods :=
  return MethodsRef.toMethods (← read)

@[inline]
def pre (e : Expr) : SimpM Step := do
  (← getMethods).pre e

@[inline]
def post (e : Expr) : SimpM Step := do
  (← getMethods).post e

@[inline] def getContext : SimpM Context :=
  readThe Context

@[inline]
def getConfig : SimpM Config :=
  return (← getContext).config

@[inline]
def getUserConfig : SimpM Options :=
  return (← getContext).userConfig

def getUserConfigOption [KVMap.Value α] (opt : Lean.Option α) : SimpM α := do
  if let some v := (← getUserConfig).get? opt.name then
    return v
  else
    return Lean.Option.get (← getOptions) opt

@[inline] def withUserConfig (f : Options → Options) : SimpM α → SimpM α :=
  withTheReader Context (fun ctx => { ctx with userConfig := f ctx.userConfig})

@[inline] def withParent (parent : Expr) (f : SimpM α) : SimpM α :=
  withTheReader Context (fun ctx => { ctx with parent? := parent }) f

@[inline]
def getSimpTheorems : SimpM SimpTheoremsArray :=
  return (← readThe Context).simpTheorems

@[inline]
def getSimpCongrTheorems : SimpM SimpCongrTheorems :=
  return (← readThe Context).congrTheorems

/--
Returns `true` if `simp` is in `dsimp` mode.
That is, only transformations that preserve definitional equality should be applied.
-/
@[inline]
def inDSimp : SimpM Bool :=
  return (← readThe Context).inDSimp

@[inline] def withPreservedCache (x : SimpM α) : SimpM α := do
  -- Recall that `cache.map₁` should be used linearly but `cache.map₂` is great for copies.
  let savedMap₂   := (← get).cache.map₂
  let savedStage₁ := (← get).cache.stage₁
  modify fun s => { s with cache := s.cache.switch }
  try x finally modify fun s => { s with cache.map₂ := savedMap₂, cache.stage₁ := savedStage₁ }

/--
Save current cache, reset it, execute `x`, and then restore original cache.
-/
@[inline] def withFreshCache (x : SimpM α) : SimpM α := do
  let cacheSaved := (← get).cache
  modify fun s => { s with cache := {} }
  try x finally modify fun s => { s with cache := cacheSaved }

@[inline] def withDischarger (discharge? : Expr → SimpM (Option Expr)) (wellBehavedDischarge : Bool) (x : SimpM α) : SimpM α :=
  withFreshCache <|
  withReader (fun r => { MethodsRef.toMethods r with discharge?, wellBehavedDischarge }.toMethodsRef) x

def recordTriedSimpTheorem (thmId : Origin) : SimpM Unit := do
  modifyDiag fun s =>
    let cNew := if let some c := s.triedThmCounter.find? thmId then c + 1 else 1
    { s with triedThmCounter := s.triedThmCounter.insert thmId cNew }

def recordSimpTheorem (thmId : Origin) : SimpM Unit := do
  modifyDiag fun s =>
    let cNew := if let some c := s.usedThmCounter.find? thmId then c + 1 else 1
    { s with usedThmCounter := s.usedThmCounter.insert thmId cNew }
  /-
  If `thmId` is an equational theorem (e.g., `foo.eq_1`), we should record `foo` instead.
  See issue #3547.
  -/
  let thmId ← match thmId with
    | .decl declName post false =>
      /-
      Remark: if `inv := true`, then the user has manually provided the theorem and wants to
      use it in the reverse direction. So, we only performs the substitution when `inv := false`
      -/
      if let some declName ← isEqnThm? declName then
        pure (Origin.decl declName post false)
      else
        pure thmId
    | _ => pure thmId
  modify fun s => { s with usedTheorems := s.usedTheorems.insert thmId }

def recordCongrTheorem (declName : Name) : SimpM Unit := do
  modifyDiag fun s =>
    let cNew := if let some c := s.congrThmCounter.find? declName then c + 1 else 1
    { s with congrThmCounter := s.congrThmCounter.insert declName cNew }

def recordTheoremWithBadKeys (thm : SimpTheorem) : SimpM Unit := do
  modifyDiag fun s =>
    -- check whether it is already there
    if unsafe s.thmsWithBadKeys.any fun thm' => ptrEq thm thm' then
      s
    else
      { s with thmsWithBadKeys := s.thmsWithBadKeys.push thm }

def Result.getProof (r : Result) : MetaM Expr := do
  match r.proof? with
  | some p => return p
  | none   => mkEqRefl r.expr

/--
  Similar to `Result.getProof`, but adds a `mkExpectedTypeHint` if `proof?` is `none`
  (i.e., result is definitionally equal to input), but we cannot establish that
  `source` and `r.expr` are definitionally when using `TransparencyMode.reducible`. -/
def Result.getProof' (source : Expr) (r : Result) : MetaM Expr := do
  match r.proof? with
  | some p => return p
  | none   =>
    if (← isDefEq source r.expr) then
      mkEqRefl r.expr
    else
      /- `source` and `r.expr` must be definitionally equal, but
         are not definitionally equal at `TransparencyMode.reducible` -/
      mkExpectedTypeHint (← mkEqRefl r.expr) (← mkEq source r.expr)

/-- Construct the `Expr` `cast h e`, from a `Simp.Result` with proof `h`. -/
def Result.mkCast (r : Simp.Result) (e : Expr) : MetaM Expr := do
  mkAppM ``cast #[← r.getProof, e]

/-- Construct the `Expr` `h.mpr e`, from a `Simp.Result` with proof `h`. -/
def Result.mkEqMPR (r : Simp.Result) (e : Expr) : MetaM Expr := do
  if r.proof?.isNone && r.expr == e then
    pure e
  else
    Meta.mkEqMPR (← r.getProof) e

/-- Construct the `Expr` `h.mp e`, from a `Simp.Result` with proof `h`. -/
def Result.mkEqMP (r : Simp.Result) (e : Expr) : MetaM Expr := do
  if r.proof?.isNone && r.expr == e then
    pure e
  else
    Meta.mkEqMP (← r.getProof) e

def mkCongrFun (r : Result) (a : Expr) : MetaM Result :=
  match r.proof? with
  | none   => return { expr := mkApp r.expr a, proof? := none }
  | some h => return { expr := mkApp r.expr a, proof? := (← Meta.mkCongrFun h a) }

def mkCongrArg (f : Expr) (r : Result) : MetaM Result :=
  match r.proof? with
  | none   => return { expr := mkApp f r.expr, proof? := none }
  | some h => return { expr := mkApp f r.expr, proof? := (← Meta.mkCongrArg f h) }

def mkCongr (r₁ r₂ : Result) : MetaM Result :=
  let e := mkApp r₁.expr r₂.expr
  match r₁.proof?, r₂.proof? with
  | none,     none   => return { expr := e, proof? := none }
  | some h,  none    => return { expr := e, proof? := (← Meta.mkCongrFun h r₂.expr) }
  | none,    some h  => return { expr := e, proof? := (← Meta.mkCongrArg r₁.expr h) }
  | some h₁, some h₂ => return { expr := e, proof? := (← Meta.mkCongr h₁ h₂) }

def mkImpCongr (src : Expr) (r₁ r₂ : Result) : MetaM Result := do
  let e := src.updateForallE! r₁.expr r₂.expr
  match r₁.proof?, r₂.proof? with
  | none,     none   => return { expr := e, proof? := none }
  | _,        _      => return { expr := e, proof? := (← Meta.mkImpCongr (← r₁.getProof) (← r₂.getProof)) } -- TODO specialize if bottleneck

/-- Given the application `e`, remove unnecessary casts of the form `Eq.rec a rfl` and `Eq.ndrec a rfl`. -/
partial def removeUnnecessaryCasts (e : Expr) : MetaM Expr := do
  let mut args := e.getAppArgs
  let mut modified := false
  for i in *...args.size do
    let arg := args[i]!
    if isDummyEqRec arg then
      args := args.set! i (elimDummyEqRec arg)
      modified := true
  if modified then
    return mkAppN e.getAppFn args
  else
    return e
where
  isDummyEqRec (e : Expr) : Bool :=
    (e.isAppOfArity ``Eq.rec 6 || e.isAppOfArity ``Eq.ndrec 6) && e.appArg!.isAppOf ``Eq.refl

  elimDummyEqRec (e : Expr) : Expr :=
    if isDummyEqRec e then
      elimDummyEqRec e.appFn!.appFn!.appArg!
    else
      e

private unsafe def ptrEqFastUnsafe {α : Type} (a b : @& α) : Bool := ptrEq a b

@[implemented_by ptrEqFastUnsafe]
private def ptrEqFast {α : Type} (_a _b : @& α) : Bool := false

private builtin_initialize inSharedScopeCacheRef : IO.Ref (Options × Bool) ← IO.mkRef ({}, false)

/-- Fast check for `synthInstance.sharedScope != 0` with a 1-slot pointer-identity cache.
Stage0-safe: never invokes any native `lean_turbo_*` symbol. -/
private def inSharedScope (opts : Options) : BaseIO Bool := do
  let (lastOpts, lastVal) ← inSharedScopeCacheRef.get
  if ptrEqFast lastOpts opts then
    return lastVal
  let v := opts.get `synthInstance.sharedScope (0 : Nat) != 0
  inSharedScopeCacheRef.set (opts, v)
  return v

/-- Smallest argument index `k < numArgs` where argument `k` of `e = f a₀ ... a_{numArgs-1}`
is a lambda (modulo `mdata`), or `numArgs` if none is. Used to prove `Expr.instantiateBetaRevRange`
cannot beta-reduce a syntactic `.forallE` body and eliminate loose bvar `0`. -/
private def firstLambdaArgIdx (e : Expr) (numArgs : Nat) : Nat :=
  go e numArgs numArgs
where
  go (e : Expr) (i : Nat) (best : Nat) : Nat :=
    if i == 0 then
      best
    else
      match e with
      | .app f a =>
        let i' := i - 1
        go f i' (if a.consumeMData.isLambda then i' else best)
      | _ => best

/-- Bitmask for `i < min limit 64`: bit `i` is set iff the `i`-th syntactic `.forallE` binder
of `type` has loose bvar `0` in its body (hence is provably not an arrow when no preceding arg is
a lambda). -/
private def syntacticDepMask (type : Expr) (limit : Nat) : UInt64 :=
  go type 0 limit 0
where
  go (t : Expr) (i limit : Nat) (mask : UInt64) : UInt64 :=
    if i >= limit then
      mask
    else
      match t with
      | .forallE _ _ b _ =>
        let mask := if b.hasLooseBVar 0 then mask ||| ((1 : UInt64) <<< i.toUInt64) else mask
        go b (i + 1) limit mask
      | _ => mask

/-- If `e = f₀ b₀ ... b_{k-1}` has no lambda arguments (modulo `mdata`), advance `k` syntactic
`.forallE` binders of `type`; otherwise return `none`. -/
private def advanceSyntacticForalls? (e : Expr) (type : Expr) : Option Expr :=
  match countNonLam e 0 with
  | some n => dropForalls type n
  | none => none
where
  countNonLam (e : Expr) (n : Nat) : Option Nat :=
    match e with
    | .app f a => if a.consumeMData.isLambda then none else countNonLam f (n + 1)
    | _ => some n
  dropForalls (t : Expr) (n : Nat) : Option Expr :=
    match n, t with
    | 0, t => some t
    | n + 1, .forallE _ _ b _ => dropForalls b n
    | _, _ => none

/--
Given a simplified function result `r` and arguments `args`, simplify arguments using `simp` and `dsimp`.
The resulting proof is built using `congr` and `congrFun` theorems.
-/
def congrArgs (r : Result) (args : Array Expr) : SimpM Result := do
  if args.isEmpty then
    return r
  else
    let cfg ← getConfig
    let infos := (← getFunInfoNArgs r.expr args.size).paramInfo
    let mut curType? : Option Expr ←
      if infos.any (·.hasFwdDeps) || args.size > infos.size then
        match r.expr.getAppFn with
        | .const declName lvls =>
          match (← getEnv).find? declName with
          | some cinfo =>
            if cinfo.levelParams.length == lvls.length then
              pure (advanceSyntacticForalls? r.expr cinfo.type)
            else pure none
          | none => pure none
        | _ => pure none
      else
        pure none
    let mut r := r
    let mut i := 0
    for arg in args do
      let (isSyntacticDep, nextType?) := match curType? with
        | some (.forallE _ _ b _) => (b.hasLooseBVar 0, some b)
        | _ => (false, none)
      if h : i < infos.size then
        trace[Debug.Meta.Tactic.simp] "app [{i}] {infos.size} {arg} hasFwdDeps: {infos[i].hasFwdDeps}"
        let info := infos[i]
        if info.isInstance && (!cfg.instances || cfg.ground) then
          /-
          **Note**: We don't visit instance implicit arguments when we are reducing ground terms.
          Motivation: many instance implicit arguments are ground, and it does not make sense
          to reduce them if the parent term is not ground.
          -/
          r ← mkCongrFun r arg
        else if !info.hasFwdDeps then
          r ← mkCongr r (← simp arg)
        else if isSyntacticDep then
          r ← mkCongrFun r (← dsimp arg)
        else if (← whnfD (← inferType r.expr)).isArrow then
          r ← mkCongr r (← simp arg)
        else
          r ← mkCongrFun r (← dsimp arg)
      else if isSyntacticDep then
        r ← mkCongrFun r (← dsimp arg)
      else if (← whnfD (← inferType r.expr)).isArrow then
        r ← mkCongr r (← simp arg)
      else
        r ← mkCongrFun r (← dsimp arg)
      curType? := match nextType? with
        | some b => if r.expr.appArg!.consumeMData.isLambda then none else some b
        | none => none
      i := i + 1
    return r

/-- Helper function for `simpAppUsingCongr` -/
private def mkCongrFun' (e : Expr) (r : Result) (a : Expr) : MetaM Result := do
  let e' := e.updateApp! r.expr a
  match r.proof? with
  | none   => return { expr := e', proof? := none }
  | some hf =>
    let α ← inferType a
    let u ← getLevel α
    let v ← getLevel (← inferType e)
    let f := e.appFn!
    let .forallE x _ βx _ ← whnfD (← inferType f)
      | throwError "failed to build congruence proof, function expected{indentExpr f}"
    let β := Lean.mkLambda x .default α βx
    return { expr := e', proof? := mkApp6 (mkConst ``congrFun [u, v]) α β f r.expr hf a }

/-- Helper function for `simpAppUsingCongr` -/
private def mkCongrPrefix (declName : Name) (e : Expr) : MetaM Expr := do
  let α ← inferType e.appArg!
  let u ← getLevel α
  let β ← inferType e
  let v ← getLevel β
  return mkApp2 (mkConst declName [u, v]) α β

/-- Helper function for `simpAppUsingCongr` -/
private def mkCongrArg' (e : Expr) (f : Expr) (r : Result) : MetaM Result := do
  let e' := e.updateApp! f r.expr
  match r.proof? with
  | none   => return { expr := e', proof? := none }
  | some ha =>
    let h ← mkCongrPrefix ``congrArg e
    return { expr := e', proof? := mkApp4 h e.appArg! r.expr f ha }

/-- Helper function for `simpAppUsingCongr` -/
private def mkCongr' (e : Expr) (r₁ r₂ : Result) : MetaM Result := do
  let e' := e.updateApp! r₁.expr r₂.expr
  match r₁.proof?, r₂.proof? with
  | none,    none    => return { expr := e', proof? := none }
  | some hf,  none    =>
    let h ← mkCongrPrefix ``congrFun' e
    return { expr := e', proof? := mkApp4 h e.appFn! r₁.expr hf r₂.expr }
  | none,    some ha  =>
    let h ← mkCongrPrefix ``congrArg e
    return { expr := e', proof? := mkApp4 h e.appArg! r₂.expr r₁.expr ha }
  | some hf, some ha =>
    let h ← mkCongrPrefix ``congr e
    return { expr := e', proof? := mkApp6 h e.appFn! r₁.expr e.appArg! r₂.expr hf ha }

/--
Given an application `e`, recursively simplifies its function and arguments and constructs a proof
using `congrArg`, `congrFun`, `congrFun'` and `congr`.
-/
def simpAppUsingCongr (e : Expr) : SimpM Result := do
  let f := e.getAppFn
  let numArgs := e.getAppNumArgs
  let cfg ← getConfig
  let infos := (← getFunInfoNArgs f numArgs).paramInfo
  let depMask : UInt64 ←
    if infos.any (·.hasFwdDeps) || numArgs > infos.size then
      match f with
      | .const declName lvls =>
        match (← getEnv).find? declName with
        | some cinfo =>
          if cinfo.levelParams.length == lvls.length then
            let limit := min (firstLambdaArgIdx e numArgs + 1) (min numArgs 64)
            pure (syntacticDepMask cinfo.type limit)
          else pure 0
        | none => pure 0
      | _ => pure 0
    else
      pure 0
  let rec visit (e : Expr) (i : Nat) : SimpM Result := do
    if i == 0 then
      simp f
    else
      checkSystem "simp"
      let i := i - 1
      let .app f a := e | unreachable!
      let fr ← visit f i
      let isSyntacticDep := i < 64 && (depMask &&& ((1 : UInt64) <<< i.toUInt64)) != 0
      if h : i < infos.size then
        let info := infos[i]
        trace[Debug.Meta.Tactic.simp] "app [{i}] {infos.size} {a} hasFwdDeps: {infos[i].hasFwdDeps}"
        if info.isInstance && (!cfg.instances || cfg.ground) then
          /-
          **Note**: We don't visit instance implicit arguments when we are reducing ground terms.
          Motivation: many instance implicit arguments are ground, and it does not make sense
          to reduce them if the parent term is not ground.
          -/
          mkCongrFun' e fr a
        else if !info.hasFwdDeps then
          mkCongr' e fr (← simp a)
        else if isSyntacticDep then
          mkCongrFun' e fr (← dsimp a)
        else if (← whnfD (← inferType f)).isArrow then
          mkCongr' e fr (← simp a)
        else
          mkCongrFun' e fr (← dsimp a)
      else if isSyntacticDep then
        mkCongrFun' e fr (← dsimp a)
      else if (← whnfD (← inferType f)).isArrow then
        mkCongr' e fr (← simp a)
      else
        mkCongrFun' e fr (← dsimp a)
  visit e numArgs

private structure CongrSimpCacheKey where
  declName : Name
  levels : List Level
  configKey : UInt64
  congrConsts : Bool
  deriving BEq, Hashable

private structure CongrSimpCacheEntry where
  env : Environment
  scope? : Option SharedSynthInstanceScope
  inScopeEnv : Bool
  opts : Options
  localInstIndependent : Bool
  result : Option CongrTheorem

private builtin_initialize congrSimpCacheRef :
    IO.Ref (Std.HashMap CongrSimpCacheKey CongrSimpCacheEntry) ← IO.mkRef {}

private def congrSimpCacheCapacity : Nat := 4096

private def congrSimpCrossCacheLookup? (f : Expr) : SimpM (Option (Option CongrTheorem)) := do
  let .const declName us := f | return none
  if f.hasLevelMVar then return none
  let opts ← getOptions
  if opts.hasTrace then return none
  if ← isDiagnosticsEnabled then return none
  let mctx ← readThe Meta.Context
  if mctx.trackZetaDelta || !mctx.zetaDeltaSet.isEmpty || mctx.hasCustomCanUnfoldPredicate then
    return none
  let congrConsts := (← getConfig).congrConsts
  let cfgKey := mixHash mctx.configKey (if mctx.univApprox then 1 else 0)
  let key : CongrSimpCacheKey := { declName, levels := us, configKey := cfgKey, congrConsts }
  let some entry := (← congrSimpCacheRef.get)[key]? | return none
  unless entry.localInstIndependent || mctx.localInstances.isEmpty do return none
  let env ← getEnv
  let sameEnv := ptrEqFast entry.env env
  let sameScope ←
    if sameEnv then
      pure false
    else
      match entry.scope? with
      | some cachedScope =>
        if entry.inScopeEnv then
          match (← sharedScope?) with
          | some scope => pure (ptrEqFast cachedScope scope)
          | none => pure false
        else
          pure false
      | none => pure false
  unless sameEnv || sameScope do return none
  let optsMatch ←
    if ptrEqFast entry.opts opts then
      pure true
    else if sameScope then
      let c := (← sharedCacheOptions opts).value
      pure (ptrEqFast entry.opts c || entry.opts == c)
    else
      pure (entry.opts == opts)
  unless optsMatch do return none
  match entry.result with
  | none => return some none
  | some thm =>
    if sameEnv || !congrConsts then
      return some (some thm)
    else
      match thm.proof.getAppFn with
      | .const thmName _ =>
        if env.containsOnBranch thmName then return some (some thm)
        else return none
      | _ => return some (some thm)

private def congrSimpCrossCacheStore (f : Expr) (thm? : Option CongrTheorem)
    (localInstIndependent : Bool) : SimpM Unit := do
  let .const declName us := f | return
  if f.hasLevelMVar then return
  let opts ← getOptions
  if opts.hasTrace then return
  if ← isDiagnosticsEnabled then return
  let mctx ← readThe Meta.Context
  if mctx.trackZetaDelta || !mctx.zetaDeltaSet.isEmpty || mctx.hasCustomCanUnfoldPredicate then
    return
  unless localInstIndependent || mctx.localInstances.isEmpty do return
  if let some thm := thm? then
    if thm.proof.hasFVar || thm.type.hasFVar || thm.proof.hasMVar || thm.type.hasMVar then
      return
  let congrConsts := (← getConfig).congrConsts
  let cfgKey := mixHash mctx.configKey (if mctx.univApprox then 1 else 0)
  let key : CongrSimpCacheKey := { declName, levels := us, configKey := cfgKey, congrConsts }
  let env ← getEnv
  let scope? ← sharedScope?
  let (inScopeEnv, storeOpts) ← match scope? with
    | some scope =>
      let c := (← sharedCacheOptions opts).value
      pure (scope.env.contains declName, c)
    | none =>
      pure (false, opts)
  let entry : CongrSimpCacheEntry := {
    env, scope?, inScopeEnv, opts := storeOpts, localInstIndependent, result := thm?
  }
  congrSimpCacheRef.modify fun m =>
    (if m.size >= congrSimpCacheCapacity then {} else m).insert key entry

/--
Retrieve auto-generated congruence lemma for `f`.

Remark: If all argument kinds are `fixed` or `eq`, it returns `none` because
using simple congruence theorems `congr`, `congrArg`, and `congrFun` produces a more compact proof.
-/
def mkCongrSimp? (f : Expr) : SimpM (Option CongrTheorem) := do
  match (← get).congrCache[f]? with
  | some thm? => return thm?
  | none => profileitM Exception "congr simp thm" (← getOptions) do
    if let .const declName _ := f then
      let isM ←
        if ← inSharedScope (← getOptions) then
          pure ((← Lean.Meta.getConstKindFlags (← getEnv) declName) &&& (0x02 : UInt8) != 0)
        else
          isMatcher declName
      if isM then
        -- We always use simple congruence theorems for auxiliary match applications
        modify fun s => { s with congrCache := s.congrCache.insert f none }
        return none
    if let some thm? ← congrSimpCrossCacheLookup? f then
      modify fun s => { s with congrCache := s.congrCache.insert f thm? }
      return thm?
    let (thm?, localInstIndependent) ← go?
    congrSimpCrossCacheStore f thm? localInstIndependent
    modify fun s => { s with congrCache := s.congrCache.insert f thm? }
    return thm?
where
  go? : SimpM (Option CongrTheorem × Bool) := do
    let info ← getFunInfo f
    let argKinds ← getCongrSimpKinds f info
    if argKinds.all fun k => match k with | .fixed | .eq => true | _ => false then
      /- See remark above. -/
      return (none, true)
    else if !(← getConfig).congrConsts then
      return (← mkCongrSimpCore? f info argKinds, false)
    else if let .const declName us := f then
      let some thm ← mkCongrSimpForConst? declName us
        | return (← mkCongrSimpCore? f info argKinds, false)
      if thm.argKinds == argKinds then
        trace[congr.thm] "used global `{thm.proof.getAppFn}`"
        return (some thm, true)
      else
        trace[congr.thm] "argKind mismatch while generating congr_simp theorem for `{declName}`"
        return (← mkCongrSimpCore? f info argKinds, false)
    else
      return (← mkCongrSimpCore? f info argKinds, false)


/--
Try to use automatically generated congruence theorems. See `mkCongrSimp?`.
-/
def tryAutoCongrTheorem? (e : Expr) : SimpM (Option Result) := do
  let f := e.getAppFn
  -- TODO: cache
  let some cgrThm ← mkCongrSimp? f | return none
  if cgrThm.argKinds.size != e.getAppNumArgs then return none
  let args := e.getAppArgs
  let config ← getConfig
  let infos ← if config.ground then pure (← getFunInfoNArgs f args.size).paramInfo else pure #[]
  let mut simplified := false
  let mut hasProof   := false
  let mut hasCast    := false
  let mut argsNew    := #[]
  let mut argResults := #[]
  let mut i          := 0 -- index at args
  for arg in args, kind in cgrThm.argKinds do
    if h : config.ground ∧ i < infos.size then
      if (infos[i]'h.2).isInstance then
        -- Do not visit instance implicit arguments when `ground := true`
        -- See comment at `congrArgs`
        argsNew := argsNew.push arg
        i := i + 1
        continue
    match kind with
    | CongrArgKind.fixed =>
      let argNew ← dsimp arg
      if arg != argNew then
        simplified := true
      argsNew := argsNew.push argNew
    | CongrArgKind.cast  => hasCast := true; argsNew := argsNew.push arg
    | CongrArgKind.subsingletonInst => argsNew := argsNew.push arg
    | CongrArgKind.eq =>
      let argResult ← simp arg
      argResults := argResults.push argResult
      argsNew    := argsNew.push argResult.expr
      if argResult.proof?.isSome then hasProof := true
      if arg != argResult.expr then simplified := true
    | _ => unreachable!
    i := i + 1
  if !simplified then return some { expr := e }
  /-
    If `hasProof` is false, we used to return `mkAppN f argsNew` with `proof? := none`.
    However, this created a regression when we started using `proof? := none` for `rfl` theorems.
    Consider the following goal
    ```
    m n : Nat
    a : Fin n
    h₁ : m < n
    h₂ : Nat.pred (Nat.succ m) < n
    ⊢ Fin.succ (Fin.mk m h₁) = Fin.succ (Fin.mk m.succ.pred h₂)
    ```
    The term `m.succ.pred` is simplified to `m` using a `Nat.pred_succ` which is a `rfl` theorem.
    The auto generated theorem for `Fin.mk` has casts and if used here at `Fin.mk m.succ.pred h₂`,
    it produces the term `Fin.mk m (id (Eq.refl m) ▸ h₂)`. The key property here is that the
    proof `(id (Eq.refl m) ▸ h₂)` has type `m < n`. If we had just returned `mkAppN f argsNew`,
    the resulting term would be `Fin.mk m h₂` which is type correct, but later we would not be
    able to apply `eq_self` to
    ```lean
    Fin.succ (Fin.mk m h₁) = Fin.succ (Fin.mk m h₂)
    ```
    because we would not be able to establish that `m < n` and `Nat.pred (Nat.succ m) < n` are definitionally
    equal using `TransparencyMode.reducible` (`Nat.pred` is not reducible).
    Thus, we decided to return here only if the auto generated congruence theorem does not introduce casts.
  -/
  if !hasProof && !hasCast then
    return some { expr := mkAppN f argsNew }
  let mut proof := cgrThm.proof
  let mut type  := cgrThm.type
  let mut j := 0 -- index at argResults
  let mut subst := #[]
  for arg in args, argNew in argsNew, kind in cgrThm.argKinds do
    proof := mkApp proof arg
    type := type.bindingBody!
    match kind with
    | CongrArgKind.fixed =>
      /-
      We use `argNew` here because `dsimp` may have simplified the fixed argument.
      See issue #4339
      -/
      subst := subst.push argNew
    | CongrArgKind.cast  =>
      subst := subst.push arg
    | CongrArgKind.subsingletonInst =>
      subst := subst.push arg
      let clsNew := type.bindingDomain!.instantiateRev subst
      let instNew ← if (← isDefEq (← inferType arg) clsNew) then
        pure arg
      else
        match (← trySynthInstance clsNew) with
        | LOption.some val => pure val
        | _ =>
          trace[Meta.Tactic.simp.congr] "failed to synthesize instance{indentExpr clsNew}"
          return none
      proof := mkApp proof instNew
      subst := subst.push instNew
      type := type.bindingBody!
    | CongrArgKind.eq =>
      subst := subst.push arg
      let argResult := argResults[j]!
      let argProof ← argResult.getProof' arg
      j := j + 1
      proof := mkApp2 proof argResult.expr argProof
      subst := subst.push argResult.expr |>.push argProof
      type := type.bindingBody!.bindingBody!
    | _ => unreachable!
  let some (_, _, rhs) := type.instantiateRev subst |>.eq? | unreachable!
  let rhs ← if hasCast then removeUnnecessaryCasts rhs else pure rhs
  if hasProof then
    return some { expr := rhs, proof? := proof }
  else
    /- See comment above. This is reachable if `hasCast == true`. The `rhs` is not structurally equal to `mkAppN f argsNew` -/
    return some { expr := rhs }

def Result.addExtraArgs (r : Result) (extraArgs : Array Expr) : MetaM Result := do
  match r.proof? with
  | none => return { expr := mkAppN r.expr extraArgs }
  | some proof =>
    let mut proof := proof
    for extraArg in extraArgs do
      proof ← Meta.mkCongrFun proof extraArg
    return { expr := mkAppN r.expr extraArgs, proof? := some proof }

def Step.addExtraArgs (s : Step) (extraArgs : Array Expr) : MetaM Step := do
  match s with
  | .visit r => return .visit (← r.addExtraArgs extraArgs)
  | .done r => return .done (← r.addExtraArgs extraArgs)
  | .continue none => return .continue none
  | .continue (some r) => return .continue (← r.addExtraArgs extraArgs)

def DStep.addExtraArgs (s : DStep) (extraArgs : Array Expr) : DStep :=
  match s with
  | .visit eNew => .visit (mkAppN eNew extraArgs)
  | .done eNew => .done (mkAppN eNew extraArgs)
  | .continue none => .continue none
  | .continue (some eNew) => .continue (mkAppN eNew extraArgs)

def Result.addLambdas (r : Result) (xs : Array Expr) : MetaM Result := do
  if xs.isEmpty then return r
  let eNew ← mkLambdaFVars xs r.expr
  match r.proof? with
  | none   => return { expr := eNew }
  | some h =>
    let p ← xs.foldrM (init := h) fun x h => do
      mkFunExt (← mkLambdaFVars #[x] h)
    return { expr := eNew, proof? := p }

def Result.addForalls (r : Result) (xs : Array Expr) : MetaM Result := do
  if xs.isEmpty then return r
  let eNew ← mkForallFVars xs r.expr
  match r.proof? with
  | none   => return { expr := eNew }
  | some h =>
    let p ← xs.foldrM (init := h) fun x h => do
      mkForallCongr (← mkLambdaFVars #[x] h)
    return { expr := eNew, proof? := p }


@[inline] private def withSimpContext (ctx : Context) (x : MetaM α) : MetaM α := do
  withConfig (fun c => { c with etaStruct := ctx.config.etaStruct }) <|
  withTrackingZetaDeltaSet ctx.zetaDeltaSet <|
  withReducible x

/--
Adds the fvars from `usedZetaDelta` to `s` if they are present in
the set `zetaDeltaSet` of fvars that are explicitly added to the simp context.

*Note:* `usedZetaDelta` might contain fvars that are not in `zetaDeltaSet`,
since within `withResetZetaDeltaFVarIds` it is possible for `whnf` to be run with different configurations,
ones that allow zeta-delta reducing fvars not in `zetaDeltaSet` (e.g. `withInferTypeConfig` sets `zetaDelta := true`).
This also means that `usedZetaDelta` set might be reporting fvars in `zetaDeltaSet` that weren't "used".
-/
private def updateUsedSimpsWithZetaDeltaCore (s : UsedSimps) (zetaDeltaSet : FVarIdSet) (usedZetaDelta : FVarIdSet) : UsedSimps :=
  zetaDeltaSet.foldl (init := s) fun s fvarId =>
    if usedZetaDelta.contains fvarId then
      s.insert <| .fvar fvarId
    else
      s

private def updateUsedSimpsWithZetaDelta (ctx : Context) (stats : Stats) : MetaM Stats := do
  let used := stats.usedTheorems
  let used := updateUsedSimpsWithZetaDeltaCore used ctx.zetaDeltaSet ctx.initUsedZetaDelta
  let used := updateUsedSimpsWithZetaDeltaCore used ctx.zetaDeltaSet (← getZetaDeltaFVarIds)
  return { stats with usedTheorems := used }


def SimpM.run (ctx : Context) (s : State := {}) (methods : Methods := {}) (k : SimpM α) : MetaM (α × State) := do
  let ctx ← ctx.setLctxInitIndices
  withSimpContext ctx do
    let (r, s) ← k methods.toMethodsRef ctx |>.run s
    trace[Meta.Tactic.simp.numSteps] "{s.numSteps}"
    let stats ← updateUsedSimpsWithZetaDelta ctx { s with }
    let s := { s with diag := stats.diag, usedTheorems := stats.usedTheorems }
    return (r, s)

end Simp

export Simp (SimpM Simprocs)

/--
  Auxiliary method.
  Given the current `target` of `mvarId`, apply `r` which is a new target and proof that it is equal to the current one.
-/
def applySimpResultToTarget (mvarId : MVarId) (target : Expr) (r : Simp.Result) : MetaM MVarId := do
  match r.proof? with
  | some proof => mvarId.replaceTargetEq r.expr proof
  | none =>
    if target != r.expr then
      mvarId.replaceTargetDefEq r.expr
    else
      return mvarId

end Lean.Meta
