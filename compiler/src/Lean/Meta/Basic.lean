/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Init.Control.Do
public import Lean.Data.LOption
public import Lean.Class
public import Lean.ReducibilityAttrs
public import Lean.Util.MonadBacktrack
public import Lean.Compiler.InlineAttrs
public import Lean.Meta.TransparencyMode
import Init.Data.Range.Polymorphic.Iterators
import Init.While

public section

/-!
This module provides four (mutually dependent) goodies that are needed for building the elaborator and tactic frameworks.
1- Weak head normal form computation with support for metavariables and transparency modes.
2- Definitionally equality checking with support for metavariables (aka unification modulo definitional equality).
3- Type inference.
4- Type class resolution.

They are packed into the `MetaM` monad.
-/

namespace Lean.Meta

builtin_initialize isDefEqStuckExceptionId : InternalExceptionId ← registerInternalExceptionId `isDefEqStuck

/-- NOTE: value purely intended for equality comparison, *NOT* following the transparency lattice. -/
def TransparencyMode.toUInt64 : TransparencyMode → UInt64
  | .all       => 0
  | .default   => 1
  | .reducible => 2
  | .instances => 3
  | .none      => 4
  | .implicit  => 5

def EtaStructMode.toUInt64 : EtaStructMode → UInt64
  | .all        => 0
  | .notClasses => 1
  | .none       => 2

/--
Configuration for projection reduction. See `whnfCore`.
-/
inductive ProjReductionKind where
  /-- Projections `s.i` are not reduced at `whnfCore`. -/
  | no
  /--
  Projections `s.i` are reduced at `whnfCore`, and `whnfCore` is used at `s` during the process.
  Recall that `whnfCore` does not perform `delta` reduction (i.e., it will not unfold constant declarations).
  -/
  | yes
  /--
  Projections `s.i` are reduced at `whnfCore`, and `whnf` is used at `s` during the process.
  Recall that `whnfCore` does not perform `delta` reduction (i.e., it will not unfold constant declarations), but `whnf` does.
  -/
  | yesWithDelta
  /--
  Projections `s.i` are reduced at `whnfCore`, and `whnfAtMostI` is used at `s` during the process.
  Recall that `whnfAtMostI` is like `whnf` but uses transparency at most `instances`.
  This option is stronger than `yes`, but weaker than `yesWithDelta`.
  We use this option to ensure we reduce projections to prevent expensive defeq checks when unifying TC operations.
  When unifying e.g. `(@Field.toNeg α inst1).1 =?= (@Field.toNeg α inst2).1`,
  we only want to unify negation (and not all other field operations as well).
  Unifying the field instances slowed down unification: https://github.com/leanprover/lean4/issues/1986
  -/
  | yesWithDeltaI
  deriving DecidableEq, Inhabited, Repr

def ProjReductionKind.toUInt64 : ProjReductionKind → UInt64
  | .no  => 0
  | .yes => 1
  | .yesWithDelta => 2
  | .yesWithDeltaI => 3

structure CanUnfoldPredicateConfig where
  toBool : Bool
deriving Inhabited, Repr

@[inline, expose, match_pattern]
def CanUnfoldPredicateConfig.default : CanUnfoldPredicateConfig := ⟨false⟩

@[inline, expose, match_pattern]
def CanUnfoldPredicateConfig.atMatcher : CanUnfoldPredicateConfig := ⟨true⟩

/--
Configuration flags for the `MetaM` monad.
Many of them are used to control the `isDefEq` function that checks whether two terms are definitionally equal or not.
Recall that when `isDefEq` is trying to check whether
`?m@C a₁ ... aₙ` and `t` are definitionally equal (`?m@C a₁ ... aₙ =?= t`), where
`?m@C` as a shorthand for `C |- ?m : ty` where `ty` is the type of `?m`.
We solve it using the assignment `?m := fun a₁ ... aₙ => t` if
1) `a₁ ... aₙ` are pairwise distinct free variables that are ​*not*​ let-variables.
2) `a₁ ... aₙ` are not in `C`
3) `t` only contains free variables in `C` and/or `{a₁, ..., aₙ}`
4) For every metavariable `?m'@C'` occurring in `t`, `C'` is a subprefix of `C`
5) `?m` does not occur in `t`
-/
structure Config where
  /--
    If `foApprox` is set to true, and some `aᵢ` is not a free variable,
    then we use first-order unification
    ```
      ?m a_1 ... a_i a_{i+1} ... a_{i+k} =?= f b_1 ... b_k
    ```
    reduces to
    ```
      ?m a_1 ... a_i =?= f
      a_{i+1}        =?= b_1
      ...
      a_{i+k}        =?= b_k
    ```
  -/
  foApprox           : Bool := false
  /--
    When `ctxApprox` is set to true, we relax condition 4, by creating an
    auxiliary metavariable `?n'` with a smaller context than `?m'`.
  -/
  ctxApprox          : Bool := false
  /--
    When `quasiPatternApprox` is set to true, we ignore condition 2.
  -/
  quasiPatternApprox : Bool := false
  /-- When `constApprox` is set to true,
     we solve `?m t =?= c` using
     `?m := fun _ => c`
     when `?m t` is not a higher-order pattern and `c` is not an application as -/
  constApprox        : Bool := false
  /--
    When the following flag is set,
    `isDefEq` throws the exception `Exception.isDefEqStuck`
    whenever it encounters a constraint `?m ... =?= t` where
    `?m` is read only.
    This feature is useful for type class resolution where
    we may want to notify the caller that the TC problem may be solvable
    later after it assigns `?m`. -/
  isDefEqStuckEx     : Bool := false
  /-- Enable/disable the unification hints feature. -/
  unificationHints   : Bool := true
  /-- Enables proof irrelevance at `isDefEq` -/
  proofIrrelevance   : Bool := true
  /-- By default synthetic opaque metavariables are not assigned by `isDefEq`. Motivation: we want to make
      sure typing constraints resolved during elaboration should not "fill" holes that are supposed to be filled using tactics.
      However, this restriction is too restrictive for tactics such as `exact t`. When elaborating `t`, we dot not fill
      named holes when solving typing constraints or TC resolution. But, we ignore the restriction when we try to unify
      the type of `t` with the goal target type. We claim this is not a hack and is defensible behavior because
      this last unification step is not really part of the term elaboration. -/
  assignSyntheticOpaque : Bool := false
  /-- Enable/Disable support for offset constraints such as `?x + 1 =?= e` -/
  offsetCnstrs          : Bool := true
  /--
    Controls which definitions and theorems can be unfolded by `isDefEq` and `whnf`.
   -/
  transparency       : TransparencyMode := TransparencyMode.default
  /-- Eta for structures configuration mode. -/
  etaStruct          : EtaStructMode := .all
  /--
  When `univApprox` is set to true,
  we use approximations when solving postponed universe constraints.
  Examples:
  - `max u ?v =?= u` is solved with `?v := u` and ignoring the solution `?v := 0`.
  - `max u w =?= max u ?v` is solved with `?v := w` ignoring the solution `?v := max u w`
  -/
  univApprox : Bool := true
  /-- If `true`, reduce recursor/matcher applications, e.g., `Nat.rec true (fun _ _ => false) Nat.zero` reduces to `true` -/
  iota : Bool := true
  /-- If `true`, reduce terms such as `(fun x => t[x]) a` into `t[a]` -/
  beta : Bool := true
  /-- Control projection reduction at `whnfCore`. -/
  proj : ProjReductionKind := .yesWithDelta
  /--
  Zeta reduction: `let x := v; e[x]` and `have x := v; e[x]` reduce to `e[v]`.
  We say a let-declaration `let x := v; e` is nondependent if it is equivalent to `(fun x => e) v`.
  Recall that
  ```
  fun x : BitVec 5 => let n := 5; fun y : BitVec n => x = y
  ```
  is type correct, but
  ```
  fun x : BitVec 5 => (fun n => fun y : BitVec n => x = y) 5
  ```
  is not.
  See also `zetaHave`, for disabling the reduction nondependent lets (`have` expressions).
  -/
  zeta : Bool := true
  /--
  Zeta-delta reduction: given a local context containing entry `x : t := e`, free variable `x` reduces to `e`.
  -/
  zetaDelta : Bool := true
  /--
  Zeta reduction for unused let-declarations: `let x := v; e` reduces to `e` when `x` does not occur
  in `e`.
  This option takes precedence over `zeta` and `zetaHave`.
  -/
  zetaUnused : Bool := true
  /--
  When `zeta := true`, then `zetaHave := false` disables zeta reduction of `have` expressions.
  -/
  zetaHave : Bool := true
  /--
  A predicate to control whether a constant can be unfolded or not at `whnf`.
  Ignored if `Context.customCanUnfoldPredicate?` is set.
  -/
  canUnfoldPredicateConfig : CanUnfoldPredicateConfig := .default
  deriving Inhabited, Repr

/-- Convert `isDefEq` and `WHNF` relevant parts into a key for caching results -/
private def Config.toKey (c : Config) : UInt64 :=
  c.transparency.toUInt64 |||
  (c.foApprox.toUInt64 <<< 3) |||
  (c.ctxApprox.toUInt64 <<< 4) |||
  (c.quasiPatternApprox.toUInt64 <<< 5) |||
  (c.constApprox.toUInt64 <<< 6) |||
  (c.isDefEqStuckEx.toUInt64 <<< 7) |||
  (c.unificationHints.toUInt64 <<< 8) |||
  (c.proofIrrelevance.toUInt64 <<< 9) |||
  (c.assignSyntheticOpaque.toUInt64 <<< 10) |||
  (c.offsetCnstrs.toUInt64 <<< 11) |||
  (c.iota.toUInt64 <<< 12) |||
  (c.beta.toUInt64 <<< 13) |||
  (c.zeta.toUInt64 <<< 14) |||
  (c.zetaDelta.toUInt64 <<< 15) |||
  (c.univApprox.toUInt64 <<< 16) |||
  (c.etaStruct.toUInt64 <<< 17) |||
  (c.proj.toUInt64 <<< 19) |||
  (c.zetaHave.toUInt64 <<< 21) |||
  (c.zetaUnused.toUInt64 <<< 22) |||
  (c.canUnfoldPredicateConfig.toBool.toUInt64 <<< 23)

/-- Configuration with key produced by `Config.toKey`. -/
structure ConfigWithKey where
  private mk ::
  config : Config := {}
  key    : UInt64 := private_decl% config.toKey

instance : Inhabited ConfigWithKey where  -- #9463
  default := private {}

def Config.toConfigWithKey (c : Config) : ConfigWithKey :=
  { config := c }

def ConfigWithKey.withCanUnfoldAtMatcherPred (c : ConfigWithKey) : ConfigWithKey :=
  { config := { c.config with canUnfoldPredicateConfig := .atMatcher },
    key :=
      have : CanUnfoldPredicateConfig.atMatcher.toBool = true := rfl
      c.key ||| ((1 : UInt64) <<< 23) }

def ConfigWithKey.setTransparency (transparency : TransparencyMode) (c : ConfigWithKey) : ConfigWithKey :=
  { config := { c.config with transparency }
    key := ((c.key >>> (3 : UInt64)) <<< 3) ||| transparency.toUInt64 }

@[inline] def ConfigWithKey.setProj (proj : ProjReductionKind) (c : ConfigWithKey) : ConfigWithKey :=
  { config := { c.config with proj }
    key := (c.key &&& (~~~((3 : UInt64) <<< 19))) ||| (proj.toUInt64 <<< 19) }

private abbrev inferTypeKeyMask : UInt64 :=
  ((0xF : UInt64) <<< 12) ||| ((0x3 : UInt64) <<< 17) ||| ((0x3 : UInt64) <<< 19) ||| ((1 : UInt64) <<< 21)

private abbrev inferTypeKeyTarget : UInt64 :=
  ((0xF : UInt64) <<< 12) ||| ((2 : UInt64) <<< 19) ||| ((1 : UInt64) <<< 21)

private abbrev implicitKeyMask : UInt64 :=
  ((0xF : UInt64) <<< 12) ||| ((0x3 : UInt64) <<< 19) ||| ((1 : UInt64) <<< 21)

private abbrev implicitKeyTarget : UInt64 :=
  ((0xF : UInt64) <<< 12) ||| ((2 : UInt64) <<< 19) ||| ((1 : UInt64) <<< 21)

@[inline] def ConfigWithKey.hasInferTypeConfig (c : ConfigWithKey) : Bool :=
  (c.key &&& 7) <= 1 && (c.key &&& inferTypeKeyMask) == inferTypeKeyTarget

@[inline] def ConfigWithKey.withInferTypeConfig (c : ConfigWithKey) : ConfigWithKey :=
  let transp := if (c.key &&& 7) <= 1 then c.config.transparency else .default
  { config := { c.config with
      transparency := transp, beta := true, iota := true, zeta := true,
      zetaHave := true, zetaDelta := true, proj := .yesWithDelta, etaStruct := .all }
    key := (c.key &&& (~~~(7 ||| inferTypeKeyMask))) ||| transp.toUInt64 ||| inferTypeKeyTarget }

@[inline] def ConfigWithKey.hasImplicitConfig (c : ConfigWithKey) : Bool :=
  !c.config.transparency.lt .implicit && (c.key &&& implicitKeyMask) == implicitKeyTarget

@[inline] def ConfigWithKey.withImplicitConfig (c : ConfigWithKey) : ConfigWithKey :=
  let transp := if c.config.transparency.lt .implicit then .implicit else c.config.transparency
  { config := { c.config with
      transparency := transp, beta := true, iota := true, zeta := true,
      zetaHave := true, zetaDelta := true, proj := .yesWithDelta }
    key := (c.key &&& (~~~(7 ||| implicitKeyMask))) ||| transp.toUInt64 ||| implicitKeyTarget }

@[inline] def ConfigWithKey.hasExactInstancesConfig (c : ConfigWithKey) : Bool :=
  (c.key &&& 7) == 3 && (c.key &&& implicitKeyMask) == implicitKeyTarget

@[inline] def ConfigWithKey.withExactInstancesConfig (c : ConfigWithKey) : ConfigWithKey :=
  { config := { c.config with
      transparency := .instances, beta := true, iota := true, zeta := true,
      zetaHave := true, zetaDelta := true, proj := .yesWithDelta }
    key := (c.key &&& (~~~(7 ||| implicitKeyMask))) ||| 3 ||| implicitKeyTarget }

/--
Function parameter information cache.
-/
structure ParamInfo where
  /-- The binder annotation for the parameter. -/
  binderInfo     : BinderInfo := BinderInfo.default
  /-- `hasFwdDeps` is true if there is another parameter whose type depends on this one. -/
  hasFwdDeps     : Bool       := false
  /-- `backDeps` contains the backwards dependencies. That is, the (0-indexed) position of previous parameters that this one depends on. -/
  backDeps       : Array Nat  := #[]
  /-- `isProp` is true if the parameter type is always a proposition. -/
  isProp         : Bool       := false
  /--
    `isDecInst` is true if the parameter's type is of the form `Decidable ...`.
    This information affects the generation of congruence theorems.
  -/
  isDecInst      : Bool       := false
  /-- `isInstance` is true if the parameter type is a class instance. -/
  isInstance     : Bool       := false
  /--
    `higherOrderOutParam` is true if this parameter is a higher-order output parameter
    of local instance.
    Example:
    ```
    getElem :
      {cont : Type u_1} → {idx : Type u_2} → {elem : Type u_3} →
      {dom : cont → idx → Prop} → [self : GetElem cont idx elem dom] →
      (xs : cont) → (i : idx) → dom xs i → elem
    ```
    This flag is true for the parameter `dom` because it is output parameter of
    `[self : GetElem cont idx elem dom]`
   -/
  higherOrderOutParam : Bool  := false
  /--
    `dependsOnHigherOrderOutParam` is true if the type of this parameter depends on
    the higher-order output parameter of a previous local instance.
    Example:
    ```
    getElem :
      {cont : Type u_1} → {idx : Type u_2} → {elem : Type u_3} →
      {dom : cont → idx → Prop} → [self : GetElem cont idx elem dom] →
      (xs : cont) → (i : idx) → dom xs i → elem
    ```
    This flag is true for the parameter with type `dom xs i` since `dom` is an output parameter
    of the instance `[self : GetElem cont idx elem dom]`
  -/
  dependsOnHigherOrderOutParam : Bool := false
  deriving Inhabited

def ParamInfo.isImplicit (p : ParamInfo) : Bool :=
  p.binderInfo == BinderInfo.implicit

def ParamInfo.isInstImplicit (p : ParamInfo) : Bool :=
  p.binderInfo == BinderInfo.instImplicit

def ParamInfo.isStrictImplicit (p : ParamInfo) : Bool :=
  p.binderInfo == BinderInfo.strictImplicit

def ParamInfo.isExplicit (p : ParamInfo) : Bool :=
  p.binderInfo == BinderInfo.default

/--
  Function information cache. See `ParamInfo`.
-/
structure FunInfo where
  /-- Parameter information cache. -/
  paramInfo  : Array ParamInfo := #[]
  /--
    `resultDeps` contains the function result type backwards dependencies.
    That is, the (0-indexed) position of parameters that the result type depends on.
  -/
  resultDeps : Array Nat       := #[]
deriving TypeName

/--
Key for the function information cache.
-/
structure InfoCacheKey where
  private mk ::
  /-- key produced using `Config.toKey`. -/
  configKey : UInt64
  /-- The function being cached information about. It is quite often an `Expr.const`. -/
  expr         : Expr
  /--
    `nargs? = some n` if the cached information was computed assuming the function has arity `n`.
    If `nargs? = none`, then the cache information consumed the arrow type as much as possible
    using the current transparency setting.
  X-/
  nargs?       : Option Nat
  deriving Inhabited, BEq

instance : Hashable InfoCacheKey where
  hash := private fun { configKey, expr, nargs? } => mixHash (hash configKey) <| mixHash (hash expr) (hash nargs?)

private unsafe def sameFailureStateUnsafe {α : Type} (a b : @& α) : Bool := ptrEq a b

@[implemented_by sameFailureStateUnsafe]
private def sameFailureState {α : Type} (_a _b : @& α) : Bool := false

-- Remark: we don't need to store `Config.toKey` because typeclass resolution uses a fixed configuration.
structure SynthInstanceCacheKey where
  localInsts        : LocalInstances
  type              : Expr
  /--
  Value of `synthPendingDepth` when instance was synthesized or failed to be synthesized.
  See issue #2522.
  -/
  synthPendingDepth : Nat
  deriving Hashable

def instBEqSynthInstanceCacheKey.beq (a b : SynthInstanceCacheKey) : Bool :=
  a.synthPendingDepth == b.synthPendingDepth &&
  a.type == b.type &&
  (sameFailureState a.localInsts b.localInsts || a.localInsts == b.localInsts)

instance instBEqSynthInstanceCacheKey : BEq SynthInstanceCacheKey where
  beq := instBEqSynthInstanceCacheKey.beq

/-- Resulting type for `abstractMVars` -/
structure AbstractMVarsResult where
  paramNames : Array Name
  mvars      : Array Expr
  expr       : Expr
  deriving Inhabited, BEq

def AbstractMVarsResult.numMVars (r : AbstractMVarsResult) : Nat :=
  r.mvars.size

abbrev SynthInstanceCache := PersistentHashMap SynthInstanceCacheKey (Option AbstractMVarsResult)

-- Key for `InferType` and `WHNF` caches
structure ExprConfigCacheKey where
  private mk ::
  expr      : Expr
  configKey : UInt64
  deriving Inhabited

instance : BEq ExprConfigCacheKey where
  beq a b :=
    Expr.equal a.expr b.expr &&
    a.configKey == b.configKey

instance : Hashable ExprConfigCacheKey where
  hash := private fun { expr, configKey } => mixHash (hash expr) (hash configKey)

abbrev InferTypeCache := PersistentHashMap ExprConfigCacheKey Expr
abbrev FunInfoCache   := PersistentHashMap InfoCacheKey FunInfo
abbrev WhnfCache      := PersistentHashMap ExprConfigCacheKey Expr

structure DefEqCacheKey where
  private mk ::
  lhs       : Expr
  rhs       : Expr
  configKey : UInt64
  deriving Inhabited, BEq

instance : Hashable DefEqCacheKey where
  hash := private fun { lhs, rhs, configKey } => mixHash (hash lhs) <| mixHash (hash rhs) (hash configKey)

/--
A mapping `(s, t) ↦ isDefEq s t`.
TODO: consider more efficient representations (e.g., a proper set) and caching policies (e.g., imperfect cache).
We should also investigate the impact on memory consumption.
-/
abbrev DefEqCache := PersistentHashMap DefEqCacheKey Bool

/--
Cache datastructures for type inference, type class resolution, whnf, and definitional equality.
-/
structure Cache where
  inferType      : InferTypeCache := {}
  funInfo        : FunInfoCache := {}
  synthInstance  : SynthInstanceCache := {}
  whnf           : WhnfCache := {}
  defEqTrans     : DefEqCache := {} -- transient cache for terms containing mvars or using nonstandard configuration options, it is frequently reset.
  defEqPerm      : DefEqCache := {} -- permanent cache for terms not containing mvars and using standard configuration options
  deriving Inhabited

/--
 "Context" for a postponed universe constraint.
 `lhs` and `rhs` are the surrounding `isDefEq` call when the postponed constraint was created.
-/
structure DefEqContext where
  lhs            : Expr
  rhs            : Expr
  lctx           : LocalContext
  localInstances : LocalInstances

/--
  Auxiliary structure for representing postponed universe constraints.
  Remark: the fields `ref` and `rootDefEq?` are used for error message generation only.
  Remark: we may consider improving the error message generation in the future.
-/
structure PostponedEntry where
  /-- We save the `ref` at entry creation time. This is used for reporting errors back to the user. -/
  ref  : Syntax
  lhs  : Level
  rhs  : Level
  /-- Context for the surrounding `isDefEq` call when the entry was created. -/
  ctx? : Option DefEqContext
  deriving Inhabited

structure Diagnostics where
  /-- Number of times each declaration has been unfolded -/
  unfoldCounter : PHashMap Name Nat := {}
  /--
  Number of times each axiom was tried to be unfolded, which may point to an inaccessible def value.
  -/
  unfoldAxiomCounter : PHashMap Name Nat := {}
  /-- Number of times `f a =?= f b` heuristic has been used per function `f`. -/
  heuristicCounter : PHashMap Name Nat := {}
  /-- Number of times a TC instance is used. -/
  instanceCounter : PHashMap Name Nat := {}
  /-- Pending instances that were not synthesized because `maxSynthPendingDepth` has been reached. -/
  synthPendingFailures : PHashMap Expr MessageData := {}
  deriving Inhabited

/--
  `MetaM` monad state.
-/
structure State where
  mctx             : MetavarContext := {}
  cache            : Cache := {}
  /-- When `Context.trackZetaDelta == true`, then any let-decl free variable that is zetaDelta-expanded by `MetaM` is stored in `zetaDeltaFVarIds`. -/
  zetaDeltaFVarIds : FVarIdSet := {}
  /-- Array of postponed universe level constraints -/
  postponed        : PersistentArray PostponedEntry := {}
  diag             : Diagnostics := {}
  deriving Inhabited

/--
  Backtrackable state for the `MetaM` monad.
-/
structure SavedState where
  core        : Core.SavedState
  «meta»      : State
  deriving Nonempty

register_builtin_option maxSynthPendingDepth : Nat := {
  defValue := 1
  descr    := "maximum number of nested `synthPending` invocations. When resolving unification constraints, pending type class problems may need to be synthesized. These type class problems may create new unification constraints that again require solving new type class problems. This option puts a threshold on how many nested problems are created."
}

/--
  Contextual information for the `MetaM` monad.
-/
structure Context where
  keyedConfig : ConfigWithKey := default
  /--
  When `trackZetaDelta = true`, we track all free variables that have been zetaDelta-expanded.
  That is, suppose the local context contains
  the declaration `x : t := v`, and we reduce `x` to `v`, then we insert `x` into `State.zetaDeltaFVarIds`.
  We use `trackZetaDelta` to discover which let-declarations `let x := v; e` can be represented as `have x := v; e`.
  When we find these declarations we set their `nondep` flag with `true`.
  To find these let-declarations in a given term `s`, we
  1- Reset `State.zetaDeltaFVarIds`
  2- Set `trackZetaDelta := true`
  3- Type-check `s`.

  Note that, we do not include this field in the `Config` structure because this field is not
  taken into account while caching results. See also field `zetaDeltaSet`.
  -/
  trackZetaDelta     : Bool := false
  /--
  If `config.zetaDelta := false`, we may select specific local declarations to be unfolded using
  the field `zetaDeltaSet`. Note that, we do not include this field in the `Config` structure
  because this field is not taken into account while caching results.
  Moreover, we reset all caches whenever setting it.
  -/
  zetaDeltaSet : FVarIdSet := {}
  /-- Local context -/
  lctx              : LocalContext         := {}
  /-- Local instances in `lctx`. -/
  localInstances    : LocalInstances       := #[]
  /-- Not `none` when inside of an `isDefEq` test. See `PostponedEntry`. -/
  defEqCtx?         : Option DefEqContext  := none
  /--
  Track the number of nested `synthPending` invocations. Nested invocations can happen
  when the type class resolution invokes `synthPending`.

  Remark: `synthPending` fails if `synthPendingDepth > maxSynthPendingDepth`.
  -/
  synthPendingDepth : Nat                  := 0
  /--
  A predicate to control whether a constant can be unfolded or not at `whnf`.
  If set, overrides `Config.canUnfoldPredicateConfig`.
  Note that we do not cache results at `whnf` when `canUnfold?` is not `none`.
  This field lives outside `Config` because it is not cacheable and its type does not have a `Repr`
  instance.
  -/
  customCanUnfoldPredicate? : Option (Config → ConstantInfo → CoreM Bool) := none
  /--
  When `Config.univApprox := true`, this flag is set to `true` when there is no
  progress processing universe constraints.
  -/
  univApprox        : Bool := false
  /--
  `inTypeClassResolution := true` when `isDefEq` is invoked at `tryResolve` in the type class
  resolution module. We don't use `isDefEqProjDelta` when performing TC resolution due to performance issues.
  This is not a great solution, but a proper solution would require a more sophisticated caching mechanism.
  -/
  inTypeClassResolution : Bool := false
  /--
  When `cacheInferType := true`, the `inferType` results are cached if the input term does not contain
  metavariables
  -/
  cacheInferType : Bool := true
deriving Inhabited

def Context.config (c : Context) : Config := c.keyedConfig.config
def Context.configKey (c : Context) : UInt64 := c.keyedConfig.key

/-- `configKey` for native code that answers for Lean (`library/copy_counts.h`): the highest bit is set where the types
that `inferType` finds are not kept, so that Lean infers them each time. -/
@[inline] def Context.nativeConfigKey (c : Context) : UInt64 :=
  if c.cacheInferType then c.configKey else c.configKey ||| ((1 : UInt64) <<< 63)

/--
The `MetaM` monad is a core component of Lean's metaprogramming framework, facilitating the
construction and manipulation of expressions (`Lean.Expr`) within Lean.

It builds on top of `CoreM` and additionally provides:
- A `LocalContext` for managing free variables.
- A `MetavarContext` for managing metavariables.
- A `Cache` for caching results of the key `MetaM` operations.

The key operations provided by `MetaM` are:
- `inferType`, which attempts to automatically infer the type of a given expression.
- `whnf`, which reduces an expression to the point where the outermost part is no longer reducible
  but the inside may still contain unreduced expression.
- `isDefEq`, which determines whether two expressions are definitionally equal, possibly assigning
  meta variables in the process.
- `forallTelescope` and `lambdaTelescope`, which make it possible to automatically move into
  (nested) binders while updating the local context.

The following is a small example that demonstrates how to obtain and manipulate the type of a
`Fin` expression:
```
public import Lean

open Lean Meta

def getFinBound (e : Expr) : MetaM (Option Expr) := do
  let type ← whnf (← inferType e)
  let_expr Fin bound := type | return none
  return bound

def a : Fin 100 := 42

run_meta
  match ← getFinBound (.const ``a []) with
  | some limit => IO.println (← ppExpr limit)
  | none => IO.println "no limit found"
```
-/
abbrev MetaM  := ReaderT Context $ StateRefT State CoreM

-- Make the compiler generate specialized `pure`/`bind` so we do not have to optimize through the
-- whole monad stack at every use site. May eventually be covered by `deriving`.
@[always_inline]
instance : Monad MetaM := let i : Monad MetaM := inferInstance; { pure := i.pure, bind := i.bind }

instance : Inhabited (MetaM α) where
  default := fun _ _ => default

instance : MonadLCtx MetaM where
  getLCtx := return (← read).lctx

instance : MonadMCtx MetaM where
  getMCtx    := return (← get).mctx
  modifyMCtx f := modify fun s => { s with mctx := f s.mctx }

private def emptyDefEqCache : DefEqCache := {}
private def emptyMetaCache : Cache := {}
private def emptyPostponed : PersistentArray PostponedEntry := {}

instance : MonadEnv MetaM where
  getEnv      := return (← getThe Core.State).env
  modifyEnv f := do modifyThe Core.State fun s => { s with env := f s.env, cache := {} }; modify fun s => { s with cache := {} }

instance : AddMessageContext MetaM where
  addMessageContext := addMessageContextFull

protected def saveState : MetaM SavedState :=
  return { core := (← Core.saveState), «meta» := { (← get) with cache := emptyMetaCache } }

/-- `saveState` outside the count a command that stops at its first error keeps (`Core.saveStateUncounted`):
for unification, which logs no message a restore would discard. Drops `cache` (never restored by
`SavedState.restore`) so live `Meta.State.cache` maps keep RC=1 for in-place updates. -/
def saveStateUncounted : MetaM SavedState :=
  return { core := (← Core.saveStateUncounted), «meta» := { (← get) with cache := emptyMetaCache } }

/-- Restore backtrackable parts of the state. -/
def SavedState.restore (b : SavedState) : MetaM Unit := do
  b.core.restore
  let s ← get
  if sameFailureState s.mctx b.meta.mctx &&
     sameFailureState s.zetaDeltaFVarIds b.meta.zetaDeltaFVarIds &&
     sameFailureState s.postponed b.meta.postponed then
    return ()
  modify fun s => { s with mctx := b.meta.mctx, zetaDeltaFVarIds := b.meta.zetaDeltaFVarIds, postponed := b.meta.postponed }

@[specialize, inherit_doc Core.withRestoreOrSaveFull]
def withRestoreOrSaveFull (reusableResult? : Option (α × SavedState)) (act : MetaM α) :
    MetaM (α × SavedState) := do
  if let some (_, state) := reusableResult? then
    set state.meta
  let reusableResult? := reusableResult?.map (fun (val, state) => (val, state.core))
  let (a, core) ← controlAt CoreM fun runInBase => do
    Core.withRestoreOrSaveFull reusableResult? <| runInBase act
  return (a, { core, «meta» := (← get) })

instance : MonadBacktrack SavedState MetaM where
  saveState      := Meta.saveState
  restoreState s := s.restore

@[inline] def MetaM.run (x : MetaM α) (ctx : Context := {}) (s : State := {}) : CoreM (α × State) :=
  x ctx |>.run s

@[inline] def MetaM.run' (x : MetaM α) (ctx : Context := {}) (s : State := {}) : CoreM α :=
  Prod.fst <$> x.run ctx s

@[inline] def MetaM.toIO (x : MetaM α) (ctxCore : Core.Context) (sCore : Core.State) (ctx : Context := {}) (s : State := {}) : IO (α × Core.State × State) := do
  let ((a, s), sCore) ← (x.run ctx s).toIO ctxCore sCore
  pure (a, sCore, s)

protected def throwIsDefEqStuck : MetaM α :=
  throw <| Exception.internal isDefEqStuckExceptionId

builtin_initialize
  registerTraceClass `Meta
  registerTraceClass `Meta.debug

export Core (instantiateTypeLevelParams instantiateValueLevelParams)

@[inline] def liftMetaM [MonadLiftT MetaM m] (x : MetaM α) : m α :=
  liftM x

@[inline] def mapMetaM [MonadControlT MetaM m] [Monad m] (f : forall {α}, MetaM α → MetaM α) {α} (x : m α) : m α :=
  controlAt MetaM fun runInBase => f <| runInBase x

@[inline] def map1MetaM [MonadControlT MetaM m] [Monad m] (f : forall {α}, (β → MetaM α) → MetaM α) {α} (k : β → m α) : m α :=
  controlAt MetaM fun runInBase => f fun b => runInBase <| k b

@[inline] def map2MetaM [MonadControlT MetaM m] [Monad m] (f : forall {α}, (β → γ → MetaM α) → MetaM α) {α} (k : β → γ → m α) : m α :=
  controlAt MetaM fun runInBase => f fun b c => runInBase <| k b c

@[inline] def map3MetaM [MonadControlT MetaM m] [Monad m] (f : forall {α}, (β → γ → δ → MetaM α) → MetaM α) {α} (k : β → γ → δ → m α) : m α :=
  controlAt MetaM fun runInBase => f fun b c d => runInBase <| k b c d

section Methods
variable [MonadControlT MetaM n] [Monad n]

@[inline] def modifyCache (f : Cache → Cache) : MetaM Unit :=
  modify fun { mctx, cache, zetaDeltaFVarIds, postponed, diag } => { mctx, cache := f cache, zetaDeltaFVarIds, postponed, diag }

def resetCache : MetaM Unit :=
  modifyCache fun _ => emptyMetaCache

@[inline] def modifyInferTypeCache (f : InferTypeCache → InferTypeCache) : MetaM Unit :=
  modifyCache fun ⟨ic, c1, c2, c3, c4, c5⟩ => ⟨f ic, c1, c2, c3, c4, c5⟩

@[inline] def modifyDefEqTransientCache (f : DefEqCache → DefEqCache) : MetaM Unit :=
  modifyCache fun ⟨c1, c2, c3, c4, defeqTrans, c5⟩ => ⟨c1, c2, c3, c4, f defeqTrans, c5⟩

@[inline] def modifyDefEqPermCache (f : DefEqCache → DefEqCache) : MetaM Unit :=
  modifyCache fun ⟨c1, c2, c3, c4, c5, defeqPerm⟩ => ⟨c1, c2, c3, c4, c5, f defeqPerm⟩

def mkExprConfigCacheKey (expr : Expr) : MetaM ExprConfigCacheKey :=
  return { expr, configKey := (← read).configKey }

/-- `mkExprConfigCacheKey` under the configuration with the key `configKey`. -/
def mkExprConfigCacheKeyAt (expr : Expr) (configKey : UInt64) : ExprConfigCacheKey :=
  { expr, configKey }

def mkDefEqCacheKey (lhs rhs : Expr) : MetaM DefEqCacheKey := do
  let configKey := (← read).configKey
  if Expr.quickLt lhs rhs then
    return { lhs, rhs, configKey }
  else
    return { lhs := rhs, rhs := lhs, configKey }

def mkInfoCacheKey (expr : Expr) (nargs? : Option Nat) : MetaM InfoCacheKey :=
  return { expr, nargs?, configKey := (← read).configKey }

@[inline] def mkInfoCacheKeyWith (configKey : UInt64) (expr : Expr) (nargs? : Option Nat) : InfoCacheKey :=
  { expr, nargs?, configKey }

@[inline] def resetDefEqPermCaches : MetaM Unit := do
  let st ← get
  unless sameFailureState st.cache.defEqPerm emptyDefEqCache do
    modifyDefEqPermCache fun _ => emptyDefEqCache

/-! Leaner: the caches of comparisons decide what a unification finds: the transient one can say that two sides differ
which have become equal since, with an assignment. Lean empties both as it begins a unification that is part of no other
(`isExprDefEq`), and the transient one as it begins some parts of one (`checkpointDefEq`). So what stands for work of
Lean's, such as an answer that another search found, empties the caches that this work emptied, and no others: the
unification that it is part of goes on with them (B848, B850). Each emptying counts, so that the caches that a piece of
work empties can be kept with what it found. -/

@[extern "lean_turbo_note_emptied"] opaque noteEmptiedNative (both : Bool) : BaseIO Unit

/-- Counts that the transient cache of comparisons is emptied, or `both` are. Costs no heartbeats. -/
@[inline] def noteEmptied (both : Bool) : BaseIO Unit := do
  if hasTurboRuntime then noteEmptiedNative both

/-- Empties both caches of comparisons, as each unification does that is part of no other. -/
@[inline] def resetDefEqCaches : MetaM Unit := do
  let st ← get
  unless sameFailureState st.cache.defEqTrans emptyDefEqCache && sameFailureState st.cache.defEqPerm emptyDefEqCache do
    modifyCache fun ⟨c1, c2, c3, c4, _, _⟩ => ⟨c1, c2, c3, c4, emptyDefEqCache, emptyDefEqCache⟩
  noteEmptied true

/-- Which caches of comparisons a piece of work empties. -/
inductive EmptiedCaches where
  | none | transient | both
  deriving Inhabited

@[extern "lean_turbo_times_emptied"] private opaque timesEmptiedNative : BaseIO UInt64

/-- How often this thread has emptied the caches of comparisons, to ask later which of them were emptied since
(`EmptiedCaches.since`). -/
@[inline] def timesEmptied : BaseIO UInt64 :=
  if !hasTurboRuntime then return 0 else timesEmptiedNative

/-- The caches emptied since `timesEmptied` was `before`. -/
def EmptiedCaches.since (before : UInt64) : BaseIO EmptiedCaches := do
  let now ← timesEmptied
  return if now >>> 32 != before >>> 32 then .both else if now != before then .transient else .none

/-- Empties these caches again. -/
def EmptiedCaches.again : EmptiedCaches → MetaM Unit
  | .none => pure ()
  | .transient => do
    let st ← get
    unless sameFailureState st.cache.defEqTrans emptyDefEqCache do
      modifyDefEqTransientCache fun _ => emptyDefEqCache
    noteEmptied false
  | .both => resetDefEqCaches

@[inline] def resetSynthInstanceCache : MetaM Unit :=
  modifyCache fun c => {c with synthInstance := {}}

/-!
Leaner: Meta's caches, as the memos beside them see them (B728-B730, B732, B733). A run that keeps memos beside Meta's
caches (`Options.keepsCacheMemos`) remembers what read them: the failures of unifications (`isExprDefEq`), the instance
problems that were stuck (`synthInstance.stuckMemo`), what applying a `simp` lemma came to, and in a shared scope the
answers it shares with other runs. Lean's caches are keyed by terms and configuration alone, and keep what Lean found
under the settings in place when it found it: the states of the environment that a shared scope watches and the
module's own reducibility settings, which a metaprogram can change in `CoreM` and a backtracking tactic restore, and
options such as `synthInstance.maxSize`. Lean finds such an entry again under other settings, until the caches are
emptied, and a memo's answer, found with other entries, can then differ from Lean's. So a memo is remembered and
answers, and the run shares, only while the caches are clean (`cachesClean`): while everything they hold was found
under the settings now in place.

What each of the caches' six maps was written under is kept beside them, by the thread (`library/used_constants.cpp`),
and Lean's state is not changed for it: Lean's own functions keep their bodies and compiled signatures, on which
separately compiled code relies, and an entry kept in the caches themselves made a checked run's later writes copy less
than a plain run's, and count fewer heartbeats (B733). Each write to the caches is seen before and after it is made
(`noteCacheWriting`, `noteCacheWritten`), from the first write or question of a run that keeps memos on, in every run
of the process. The thread keeps what the maps it moves away from were written under, by address, so that caches put
back (`savingCache`, `withFreshCache`, a restored state) are known again; a map that it does not know counts as written
under other settings, unless it is empty.
-/

/-- Whether a run with these options keeps memos beside Meta's caches: a checked run (`synthInstance.sharedScope`), or one
with `synthInstance.stuckMemo`. Reads the options without allocating. -/
@[inline] def _root_.Lean.Options.keepsCacheMemos (opts : Options) : Bool :=
  opts.natNeZero Options.sharedScopeName || opts.boolTrue `synthInstance.stuckMemo

/-- The states of an environment that Meta's caches are kept under, in a run with these options: those its shared scope
watches, and the module's own reducibility settings. `Lean.Meta.SynthInstance`, which can read them, sets this. Read only
where `Options.keepsCacheMemos`: the bootstrap compiler, which interprets this module, has no value for it. -/
builtin_initialize cacheGuardStatesRef : IO.Ref (Options → Environment → BaseIO (Array USize)) ←
  IO.mkRef fun _ _ => pure #[]

/-- Options that change nothing Meta's caches keep: limits that end a computation with an exception, which no cache keeps;
the options of output, of linters and of the memos themselves; and options that only elaboration around Meta reads,
which elaboration sets around parts of a command (S136): a theorem's body is elaborated with
`backward.privateInPublic` set (name resolution, as `SharedScope`'s keys note), a trusted header's `variable` commands
with `checkVariableBinders`, binders with `autoImplicit` and `relaxedAutoImplicit`, and a tactic's new hypotheses are
named under `tactic.hygienic`. -/
private def cacheIgnoresOption (n : Name) : Bool :=
  n == `maxHeartbeats || n == `maxRecDepth || n == `synthInstance.maxHeartbeats || n == `Elab.async ||
    n == `synthInstance.sharedScope || n == `synthInstance.stuckMemo || n == `synthInstance.sharedDefEqWorkAdmission ||
    n == `backward.privateInPublic || n == `backward.privateInPublic.warn || n == `checkVariableBinders ||
    n == `autoImplicit || n == `relaxedAutoImplicit || n == `tactic.hygienic || (`trace).isPrefixOf n ||
    (`pp).isPrefixOf n || (`linter).isPrefixOf n || (`profiler).isPrefixOf n || (`diagnostics).isPrefixOf n

/-- Settings that Meta's caches were written under: the watched states of an environment, which is held so that their
addresses name them, and the options that matter to the caches. -/
structure CacheSettings where
  id : Nat
  env : Environment
  states : Array USize
  options : Array (Name × DataValue)

/-- The settings seen lately, oldest first, and the last number given to settings. -/
builtin_initialize cacheSettingsRef : IO.Ref (Array CacheSettings × Nat) ← IO.mkRef (#[], 0)

builtin_initialize Turbo.beforeRegionsFreed do cacheSettingsRef.modify fun (_, last) => (#[], last)

/-- The number of the settings in place: the same for the same watched states and options, while they are among the 16
seen last. -/
private def cacheSettingsOf (env : Environment) (opts : Options) : BaseIO Nat := do
  let states ← (← cacheGuardStatesRef.get) opts env
  let options := Id.run do
    let mut options : Array (Name × DataValue) := #[]
    for (n, v) in opts do
      unless cacheIgnoresOption n do options := options.push (n, v)
    return options
  cacheSettingsRef.modifyGet fun (seen, last) =>
    match seen.find? fun s => s.states == states && s.options == options with
    | some s => (s.id, seen, last)
    | none =>
      let seen := if seen.size < 16 then seen else seen.extract 1 seen.size
      (last + 1, seen.push { id := last + 1, env, states, options }, last + 1)

/-- The number of the settings in place that the thread keeps with this environment and these options
(`cacheSettingsSaw`), and 0 where it keeps none. -/
@[extern "lean_turbo_meta_cache_settings"]
private opaque cacheSettingsSeen (env : @& Environment) (opts : @& Options) : BaseIO USize

/-- Keeps `settings` as the number of the settings in place with this environment and these options, which the thread
holds, so that their addresses name them. -/
@[extern "lean_turbo_meta_cache_settings_saw"]
private opaque cacheSettingsSaw (env : @& Environment) (opts : @& Options) (settings : USize) : BaseIO Unit

/-- The number of the settings in place (`cacheSettingsOf`), compared only where the thread does not keep it with this
environment and these options. Costs no heartbeats: the count is set back after a comparison. -/
private def cacheSettingsNow (env : Environment) (opts : Options) : BaseIO USize := do
  let seen ← cacheSettingsSeen env opts
  if seen != 0 then return seen
  let start ← IO.getNumHeartbeats
  let settings := (← cacheSettingsOf env opts).toUSize
  cacheSettingsSaw env opts settings
  IO.setNumHeartbeats start
  return settings

/-- Whether writes to Meta's caches are seen: from the first write or question of a run that keeps memos beside them
on, in every run of the process, so that no write made between two such runs goes unseen. -/
@[extern "lean_turbo_meta_cache_watched"]
private opaque cacheWatched : BaseIO Bool

/-- Before a write to the map numbered `map` (`Cache`'s fields, from 0) of Meta's caches `cache`. -/
@[extern "lean_turbo_meta_cache_writing"]
private opaque cacheWriting (cache : @& Cache) (map : UInt8) : BaseIO Unit

/-- After a write to the map numbered `map` of Meta's caches `cache`, made under the settings numbered `settings`. -/
@[extern "lean_turbo_meta_cache_written"]
private opaque cacheWritten (cache : @& Cache) (map : UInt8) (settings : USize) : BaseIO Unit

/-- Whether everything in Meta's caches `cache` was written under the settings numbered `settings`. -/
@[extern "lean_turbo_meta_cache_clean"]
private opaque cacheCleanUnder (cache : @& Cache) (settings : USize) : BaseIO Bool

/-- `noteCacheWriting` of Meta's caches `cache`, under the options `opts`. -/
@[noinline] def noteCacheWritingIn (opts : Options) (cache : Cache) (map : UInt8) : BaseIO Unit := do
  if hasTurboRuntime && ((← cacheWatched) || opts.keepsCacheMemos) then cacheWriting cache map

/-- `noteCacheWritten` of Meta's caches `cache`, under `env` and `opts`. -/
@[noinline] def noteCacheWrittenIn (env : Environment) (opts : Options) (cache : Cache) (map : UInt8) : BaseIO Unit := do
  if hasTurboRuntime && ((← cacheWatched) || opts.keepsCacheMemos) then cacheWritten cache map (← cacheSettingsNow env opts)

/-- Right before a write to the map numbered `map` (`Cache`'s fields, from 0) of Meta's caches, which
`noteCacheWritten` follows right after it. Changes nothing, and costs no heartbeats: a single call, in `BaseIO`. -/
@[inline] def noteCacheWriting (map : UInt8) : MetaM Unit := do
  let opts ← getOptions
  let cache := (← get).cache
  noteCacheWritingIn opts cache map

/-- Right after a write to the map numbered `map` of Meta's caches, made under the settings in place
(`noteCacheWriting`). Changes nothing, and costs no heartbeats: a single call, in `BaseIO`. -/
@[inline] def noteCacheWritten (map : UInt8) : MetaM Unit := do
  let env ← getEnv
  let opts ← getOptions
  let cache := (← get).cache
  noteCacheWrittenIn env opts cache map

/-- Notes that Meta's caches are as they were before something was asked. Native code that answers for Lean counts which
types Lean has kept there meanwhile (`library/copy_counts.h`), and they are gone, which the caches do not show where
nothing was written to them. -/
@[extern "lean_turbo_meta_cache_put_back"]
private opaque cachePutBack : BaseIO Unit

@[noinline, inherit_doc cachePutBack] def noteCachePutBack : BaseIO Unit := do
  if hasTurboRuntime && (← cacheWatched) then cachePutBack

@[extern "lean_turbo_meta_cache_resets"]
private opaque cacheResetsNative : BaseIO UInt64

/-- How many times this thread has seen Meta's caches emptied or put back, as of the last `cachesClean` or write to
them. What was computed before can then be gone from them, and where Lean computes it again it leaves its entries there
again, which a memo's answer does not. -/
@[inline] def cacheResets : BaseIO UInt64 :=
  if !hasTurboRuntime then return 0 else cacheResetsNative

/-- How many instance problems the process has posed (`synthInstanceCoreAux?` counts each, the hits of Lean's run
cache included). A comparison during which the count moved may have read an answer that a search of the run found
under other settings (B687): it is not shared (B706), and its failure is not remembered (B719, B723). -/
builtin_initialize instanceProblemsPosedRef : IO.Ref Nat ← IO.mkRef 0

/-- Counts the `synthPending` calls of the process; a search that changes it may depend on its depth. -/
builtin_initialize SynthInstance.synthPendingCountRef : IO.Ref Nat ← IO.mkRef 0

/-- How many times the process has asked for an instance: the problems it posed and its calls of `synthPending`, which is
refused below a depth. Allocates nothing. -/
def instancesAsked : BaseIO Nat := do
  return (← instanceProblemsPosedRef.get) + (← SynthInstance.synthPendingCountRef.get)

/-- Right after `checkExponent` refused a power, of which it logs a warning, at most one in a log. A tactic that
backtracks takes the warning back, but Lean's caches keep what was reduced and compared, and who finds that there logs
nothing. So the refusal counts as a problem posed: nothing that may have found it there is shared or remembered (B813).
Costs no heartbeats. -/
def noteRefusedPower : BaseIO Unit :=
  instanceProblemsPosedRef.modify (· + 1)

/-- `noteCacheAsked` of Meta's caches `cache`, under the options `opts`. -/
@[noinline] def noteCacheAskedIn (opts : Options) (cache : Cache) (map : UInt8) : BaseIO Unit := do
  if hasTurboRuntime && ((← cacheWatched) || opts.keepsCacheMemos) then cacheWritten cache map 0

/-- Right after a write to the map numbered `map` of Meta's caches (`noteCacheWritten`) of something computed since
`instancesAsked` was `asked`. A reduction can ask for an instance: the type of a cast that `Eq.rec` reduces
(`toCtorWhenK`) is unified, where a unification hint applies only if there is an instance. What the cache keeps then
depends on the local instances and on the depth of `synthPending`, which its key lacks, and who finds it there asks for
nothing. So the caches count as written under other settings from here on, until they are emptied, and nothing that may
have read the entry is shared or remembered (B812). Changes nothing, and costs no heartbeats. -/
@[inline] def noteCacheAsked (map : UInt8) (asked : Nat) : MetaM Unit := do
  if asked != (← instancesAsked) then
    let opts ← getOptions
    let cache := (← get).cache
    noteCacheAskedIn opts cache map

/-- Whether Meta's caches `cache` are clean under `env` and `opts`: whether everything in them was written under the
settings in place (`noteCacheWritten`). Changes nothing, and costs no heartbeats. In `BaseIO`, whose result is not
boxed, and not inline, so that asking adds no allocation to its caller's, nor a branch that could make its caller's
compiled code allocate where it did not. Asked only in runs that keep memos. -/
@[noinline] def cachesCleanIn (env : Environment) (opts : Options) (cache : Cache) : BaseIO Bool := do
  if !hasTurboRuntime then return true
  cacheCleanUnder cache (← cacheSettingsNow env opts)

/-- `cachesClean` in a run that keeps memos beside Meta's caches, under the options `opts` in place. -/
@[inline] def cachesCleanUnder (opts : Options) : MetaM Bool := do
  let env ← getEnv
  let cache := (← get).cache
  cachesCleanIn env opts cache

/-- `cachesClean` of Meta's caches `cache` under `env` and `opts`. -/
@[noinline] def cachesCleanFor (env : Environment) (opts : Options) (cache : Cache) : BaseIO Bool :=
  if opts.keepsCacheMemos then cachesCleanIn env opts cache else return true

/-- Whether the memos beside Meta's caches can be remembered and answer, and answers be shared: in a run that keeps them
(`Options.keepsCacheMemos`), whether the caches are clean (`cachesCleanIn`). Costs no heartbeats, and is a single call,
without a branch in its caller's compiled code. -/
@[inline] def cachesClean : MetaM Bool := do
  let env ← getEnv
  let opts ← getOptions
  let cache := (← get).cache
  cachesCleanFor env opts cache

@[inline] def modifyDiag (f : Diagnostics → Diagnostics) : MetaM Unit := do
  if (← isDiagnosticsEnabled) then
    modify fun { mctx, cache, zetaDeltaFVarIds, postponed, diag } => { mctx, cache, zetaDeltaFVarIds, postponed, diag := f diag }

/-- If diagnostics are enabled, record that `declName` has been unfolded. -/
def recordUnfold (declName : Name) : MetaM Unit := do
  modifyDiag fun { unfoldCounter, unfoldAxiomCounter, heuristicCounter, instanceCounter, synthPendingFailures } =>
    let newC := if let some c := unfoldCounter.find? declName then c + 1 else 1
    { unfoldCounter := unfoldCounter.insert declName newC, unfoldAxiomCounter, heuristicCounter, instanceCounter, synthPendingFailures }

def recordUnfoldAxiom (declName : Name) : MetaM Unit := do
  modifyDiag fun { unfoldCounter, unfoldAxiomCounter, heuristicCounter, instanceCounter, synthPendingFailures } =>
    let newC := if let some c := unfoldAxiomCounter.find? declName then c + 1 else 1
    { unfoldCounter, unfoldAxiomCounter := unfoldAxiomCounter.insert declName newC, heuristicCounter, instanceCounter, synthPendingFailures }

def resetUnfoldAxiom : MetaM Unit := do
  modifyDiag fun { unfoldCounter, heuristicCounter, instanceCounter, synthPendingFailures, .. } =>
    { unfoldCounter, unfoldAxiomCounter := {}, heuristicCounter, instanceCounter, synthPendingFailures }

/-- If diagnostics are enabled, record that heuristic for solving `f a =?= f b` has been used. -/
def recordDefEqHeuristic (declName : Name) : MetaM Unit := do
  modifyDiag fun { unfoldCounter, unfoldAxiomCounter, heuristicCounter, instanceCounter, synthPendingFailures } =>
    let newC := if let some c := heuristicCounter.find? declName then c + 1 else 1
    { unfoldCounter, unfoldAxiomCounter, heuristicCounter := heuristicCounter.insert declName newC, instanceCounter, synthPendingFailures }

/-- If diagnostics are enabled, record that instance `declName` was used during TC resolution. -/
def recordInstance (declName : Name) : MetaM Unit := do
  modifyDiag fun { unfoldCounter, unfoldAxiomCounter, heuristicCounter, instanceCounter, synthPendingFailures } =>
    let newC := if let some c := instanceCounter.find? declName then c + 1 else 1
    { unfoldCounter, unfoldAxiomCounter, heuristicCounter, instanceCounter := instanceCounter.insert declName newC, synthPendingFailures }

/-- If diagnostics are enabled, record that synth pending failures. -/
def recordSynthPendingFailure (type : Expr) : MetaM Unit := do
  if (← isDiagnosticsEnabled) then
    unless (← get).diag.synthPendingFailures.contains type do
      -- We need to save the full context since type class resolution uses multiple metavar contexts and different local contexts
      let msg ← addMessageContextFull m!"{type}"
      modifyDiag fun { unfoldCounter, unfoldAxiomCounter, heuristicCounter, instanceCounter, synthPendingFailures } =>
        { unfoldCounter, unfoldAxiomCounter, heuristicCounter, instanceCounter, synthPendingFailures := synthPendingFailures.insert type msg }

@[inline]
def getLocalInstances : MetaM LocalInstances :=
  return (← read).localInstances

@[inline]
def getConfig : MetaM Config :=
  return (← read).config

@[inline]
def getConfigWithKey : MetaM ConfigWithKey :=
  return (← read).keyedConfig

/-- Return the array of postponed universe level constraints. -/
@[inline]
def getPostponed : MetaM (PersistentArray PostponedEntry) :=
  return (← get).postponed

/-- Set the array of postponed universe level constraints. -/
@[inline]
def setPostponed (postponed : PersistentArray PostponedEntry) : MetaM Unit :=
  modify fun s => { s with postponed := postponed }

/-- Modify the array of postponed universe level constraints. -/
@[inline] def modifyPostponed (f : PersistentArray PostponedEntry → PersistentArray PostponedEntry) : MetaM Unit :=
  modify fun s => { s with postponed := f s.postponed }

/--
  `useEtaStruct inductName` return `true` if we eta for structures is enabled for
  for the inductive datatype `inductName`.

  Recall we have three different settings: `.none` (never use it), `.all` (always use it), `.notClasses`
  (enabled only for non-recursive structure types that are not classes).

  The parameter `inductName` affects the result only if the current setting is `.notClasses`.
-/
def useEtaStruct (inductName : Name) : MetaM Bool := do
  match (← getConfig).etaStruct with
  | .none => return false
  | .all  => return true
  | .notClasses => return !isClass (← getEnv) inductName

/-!
WARNING: The following 4 constants are a hack for simulating forward declarations.
They are defined later using the `export` attribute. This is hackish because we
have to hard-code the true arity of these definitions here, and make sure the C names match.
We have used another hack based on `IO.Ref`s in the past, it was safer but less efficient.
-/

set_option compiler.ignoreBorrowAnnotation true in
/--
Reduces an expression to its *weak head normal form*.
This is when the "head" of the top-level expression has been fully reduced.
The result may contain subexpressions that have not been reduced.

See `Lean.Meta.whnfImp` for the implementation.
-/
@[extern "lean_whnf"] opaque whnf : Expr → MetaM Expr
set_option compiler.ignoreBorrowAnnotation true in
/--
Returns the inferred type of the given expression. Assumes the expression is type-correct.

The type inference algorithm does not do general type checking.
Type inference only looks at subterms that are necessary for determining an expression's type,
and as such if `inferType` succeeds it does *not* mean the term is type-correct.
If an expression is sufficiently ill-formed that it prevents `inferType` from computing a type,
then it will fail with a type error.

For typechecking during elaboration, see `Lean.Meta.check`.
(Note that we do not guarantee that the elaborator typechecker is as correct or as efficient as
the kernel typechecker. The kernel typechecker is invoked when a definition is added to the environment.)

Here are examples of type-incorrect terms for which `inferType` succeeds:
```lean
public import Lean

public section

open Lean Meta

/--
`@id.{1} Bool Nat.zero`.
In general, the type of `@id α x` is `α`.
-/
def e1 : Expr := mkApp2 (.const ``id [1]) (.const ``Bool []) (.const ``Nat.zero [])
#eval inferType e1
-- Lean.Expr.const `Bool []
#eval check e1
-- error: application type mismatch

/--
`let x : Int := Nat.zero; true`.
In general, the type of `let x := v; e`, if `e` does not reference `x`, is the type of `e`.
-/
def e2 : Expr := .letE `x (.const ``Int []) (.const ``Nat.zero []) (.const ``true []) false
#eval inferType e2
-- Lean.Expr.const `Bool []
#eval check e2
-- error: invalid let declaration
```
Here is an example of a type-incorrect term that makes `inferType` fail:
```lean
/--
`Nat.zero Nat.zero`
-/
def e3 : Expr := .app (.const ``Nat.zero []) (.const ``Nat.zero [])
#eval inferType e3
-- error: function expected
```

See `Lean.Meta.inferTypeImp` for the implementation of `inferType`.
-/
@[extern "lean_infer_type"] opaque inferType : Expr → MetaM Expr
set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_is_expr_def_eq"] opaque isExprDefEqAux : Expr → Expr → MetaM Bool
set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_is_level_def_eq"] opaque isLevelDefEqAux : Level → Level → MetaM Bool
set_option compiler.ignoreBorrowAnnotation true in
@[extern "lean_synth_pending"] protected opaque synthPending : MVarId → MetaM Bool

set_option compiler.ignoreBorrowAnnotation true in
/-- Fast per-thread cached constant-kind bitmask (callers MUST gate on `synthInstance.sharedScope != 0`
for stage0 bootstrap safety).
Bitmask: `0x80` present | `0x01` isProjFn | `0x02` isMatcher | `0x04` isRecOrQuotOrAux |
`0x08` isInduct | `0x10` isCtor | `0x20` isAxiom | `0x40` isDefn. Returns `0` if absent. -/
@[extern "lean_meta_get_const_kind_flags"]
opaque getConstKindFlags (env : Environment) (name : Name) : BaseIO UInt8

def whnfForall (e : Expr) : MetaM Expr := do
  let e' ← whnf e
  if e'.isForall then pure e' else pure e

-- withIncRecDepth for a monad `n` such that `[MonadControlT MetaM n]`
protected def withIncRecDepth (x : n α) : n α :=
  mapMetaM (withIncRecDepth (m := MetaM)) x

private def mkFreshExprMVarAtCore
    (mvarId : MVarId) (lctx : LocalContext) (localInsts : LocalInstances) (type : Expr) (kind : MetavarKind) (userName : Name) (numScopeArgs : Nat) : MetaM Expr := do
  modifyMCtx fun mctx => mctx.addExprMVarDecl mvarId userName lctx localInsts type kind numScopeArgs;
  return mkMVar mvarId

def mkFreshExprMVarAt
    (lctx : LocalContext) (localInsts : LocalInstances) (type : Expr)
    (kind : MetavarKind := MetavarKind.natural) (userName : Name := Name.anonymous) (numScopeArgs : Nat := 0)
    : MetaM Expr := do
  mkFreshExprMVarAtCore (← mkFreshMVarId) lctx localInsts type kind userName numScopeArgs

def mkFreshLevelMVar : MetaM Level := do
  let mvarId ← mkFreshLMVarId
  modifyMCtx fun mctx => mctx.addLevelMVarDecl mvarId;
  return mkLevelMVar mvarId

private def mkFreshExprMVarCore (type : Expr) (kind : MetavarKind) (userName : Name) : MetaM Expr := do
  mkFreshExprMVarAt (← getLCtx) (← getLocalInstances) type kind userName

private def mkFreshExprMVarImpl (type? : Option Expr) (kind : MetavarKind) (userName : Name) : MetaM Expr :=
  match type? with
  | some type => mkFreshExprMVarCore type kind userName
  | none      => do
    let u ← mkFreshLevelMVar
    let type ← mkFreshExprMVarCore (mkSort u) MetavarKind.natural Name.anonymous
    mkFreshExprMVarCore type kind userName

def mkFreshExprMVar (type? : Option Expr) (kind := MetavarKind.natural) (userName := Name.anonymous) : MetaM Expr :=
  mkFreshExprMVarImpl type? kind userName

def mkFreshTypeMVar (kind := MetavarKind.natural) (userName := Name.anonymous) : MetaM Expr := do
  let u ← mkFreshLevelMVar
  mkFreshExprMVar (mkSort u) kind userName

/-- Low-level version of `MkFreshExprMVar` which allows users to create/reserve a `mvarId` using `mkFreshId`, and then later create
   the metavar using this method. -/
private def mkFreshExprMVarWithIdCore (mvarId : MVarId) (type : Expr)
    (kind : MetavarKind := MetavarKind.natural) (userName : Name := Name.anonymous) (numScopeArgs : Nat := 0)
    : MetaM Expr := do
  mkFreshExprMVarAtCore mvarId (← getLCtx) (← getLocalInstances) type kind userName numScopeArgs

def mkFreshExprMVarWithId (mvarId : MVarId) (type? : Option Expr := none) (kind : MetavarKind := MetavarKind.natural) (userName := Name.anonymous) : MetaM Expr :=
  match type? with
  | some type => mkFreshExprMVarWithIdCore mvarId type kind userName
  | none      => do
    let u ← mkFreshLevelMVar
    let type ← mkFreshExprMVar (mkSort u)
    mkFreshExprMVarWithIdCore mvarId type kind userName

def mkFreshLevelMVars (num : Nat) : MetaM (List Level) :=
  num.foldM (init := []) fun _ _ us =>
    return (← mkFreshLevelMVar)::us

def mkFreshLevelMVarsFor (info : ConstantInfo) : MetaM (List Level) :=
  mkFreshLevelMVars info.numLevelParams

/--
Create a constant with the given name and new universe metavariables.
Example: ``mkConstWithFreshMVarLevels `Monad`` returns `@Monad.{?u, ?v}`
-/
def mkConstWithFreshMVarLevels (declName : Name) : MetaM Expr := do
  let info ← getConstInfo declName
  return mkConst declName (← mkFreshLevelMVarsFor info)

/-- Return current transparency setting/mode. -/
@[inline]
def getTransparency : MetaM TransparencyMode :=
  return (← getConfig).transparency

@[inline]
def shouldReduceAll : MetaM Bool :=
  return (← getTransparency) == TransparencyMode.all

@[inline]
def shouldReduceReducibleOnly : MetaM Bool :=
  return (← getTransparency) == TransparencyMode.reducible

/--
Return `some mvarDecl` where `mvarDecl` is `mvarId` declaration in the current metavariable context.
Return `none` if `mvarId` has no declaration in the current metavariable context.
-/
def _root_.Lean.MVarId.findDecl? (mvarId : MVarId) : MetaM (Option MetavarDecl) :=
  return (← getMCtx).findDecl? mvarId

/--
Return `mvarId` declaration in the current metavariable context.
Throw an exception if `mvarId` is not declared in the current metavariable context.
-/
def _root_.Lean.MVarId.getDecl (mvarId : MVarId) : MetaM MetavarDecl := do
  match (← mvarId.findDecl?) with
  | some d => pure d
  | none   => throwError "unknown metavariable `?{mvarId.name}`"

/--
Return `mvarId` kind. Throw an exception if `mvarId` is not declared in the current metavariable context.
-/
def _root_.Lean.MVarId.getKind (mvarId : MVarId) : MetaM MetavarKind :=
  return (← mvarId.getDecl).kind

/-- Return `true` if `e` is a synthetic (or synthetic opaque) metavariable -/
def isSyntheticMVar (e : Expr) : MetaM Bool := do
  if e.isMVar then
     return (← e.mvarId!.getKind) matches .synthetic | .syntheticOpaque
  else
     return false

/--
Set `mvarId` kind in the current metavariable context.
-/
def _root_.Lean.MVarId.setKind (mvarId : MVarId) (kind : MetavarKind) : MetaM Unit :=
  modifyMCtx fun mctx => mctx.setMVarKind mvarId kind

/-- Update the type of the given metavariable. This function assumes the new type is
   definitionally equal to the current one -/
def _root_.Lean.MVarId.setType (mvarId : MVarId) (type : Expr) : MetaM Unit := do
  modifyMCtx fun mctx => mctx.setMVarType mvarId type

/--
Return true if the given metavariable is "read-only".
That is, its `depth` is different from the current metavariable context depth.
-/
def _root_.Lean.MVarId.isReadOnly (mvarId : MVarId) : MetaM Bool := do
  return (← mvarId.getDecl).depth != (← getMCtx).depth

/--
Returns true if `mvarId.isReadOnly` returns true or if `mvarId` is a synthetic opaque metavariable.

Recall `isDefEq` will not assign a value to `mvarId` if `mvarId.isReadOnlyOrSyntheticOpaque`.
-/
def _root_.Lean.MVarId.isReadOnlyOrSyntheticOpaque (mvarId : MVarId) : MetaM Bool := do
  let mvarDecl ← mvarId.getDecl
  if mvarDecl.depth != (← getMCtx).depth then
    return true
  else
    match mvarDecl.kind with
    | MetavarKind.syntheticOpaque => return !(← getConfig).assignSyntheticOpaque
    | _ => return false

/--
Return the level of the given universe level metavariable.
-/
def _root_.Lean.LMVarId.getLevel (mvarId : LMVarId) : MetaM Nat := do
  match (← getMCtx).findLevelDepth? mvarId with
  | some depth => return depth
  | _          => throwError "unknown universe metavariable `?{mvarId.name}`"

/--
Return true if the given universe metavariable is "read-only".
That is, its `depth` is different from the current metavariable context depth.
-/
def _root_.Lean.LMVarId.isReadOnly (mvarId : LMVarId) : MetaM Bool :=
  return (← mvarId.getLevel) < (← getMCtx).levelAssignDepth

/--
Set the user-facing name for the given metavariable.
-/
def _root_.Lean.MVarId.setUserName (mvarId : MVarId) (newUserName : Name) : MetaM Unit :=
  modifyMCtx fun mctx => mctx.setMVarUserName mvarId newUserName

/--
Throw an exception saying `fvarId` is not declared in the current local context.
-/
def _root_.Lean.FVarId.throwUnknown (fvarId : FVarId) : CoreM α :=
  throwError "unknown free variable `{mkFVar fvarId}`"

/--
Return `some decl` if `fvarId` is declared in the current local context.
-/
def _root_.Lean.FVarId.findDecl? (fvarId : FVarId) : MetaM (Option LocalDecl) :=
  return (← getLCtx).find? fvarId

/--
  Return the local declaration for the given free variable.
  Throw an exception if local declaration is not in the current local context.
-/
def _root_.Lean.FVarId.getDecl (fvarId : FVarId) : MetaM LocalDecl := do
  match (← getLCtx).find? fvarId with
  | some d => return d
  | none   => fvarId.throwUnknown

/-- Return the type of the given free variable. -/
def _root_.Lean.FVarId.getType (fvarId : FVarId) : MetaM Expr :=
  return (← fvarId.getDecl).type

/-- Return the binder information for the given free variable. -/
def _root_.Lean.FVarId.getBinderInfo (fvarId : FVarId) : MetaM BinderInfo :=
  return (← fvarId.getDecl).binderInfo

/--
Returns `some value` if the given free let-variable has a visible local definition in the current local context
(using `Lean.LocalDecl.value?`), and `none` otherwise.

Setting `allowNondep := true` allows access of the normally hidden value of a nondependent let declaration.
-/
def _root_.Lean.FVarId.getValue? (fvarId : FVarId) (allowNondep : Bool := false) : MetaM (Option Expr) :=
  return (← fvarId.getDecl).value? allowNondep

/-- Return the user-facing name for the given free variable. -/
def _root_.Lean.FVarId.getUserName (fvarId : FVarId) : MetaM Name :=
  return (← fvarId.getDecl).userName

/--
Returns `true` if the free variable is a let-variable with a visible local definition in the current local context
(using `Lean.LocalDecl.isLet`).

Setting `allowNondep := true` includes nondependent let declarations, whose values are normally hidden.
-/
def _root_.Lean.FVarId.isLetVar (fvarId : FVarId) (allowNondep : Bool := false) : MetaM Bool :=
  return (← fvarId.getDecl).isLet allowNondep

/-- Get the local declaration associated to the given `Expr` in the current local
context. Fails if the given expression is not a fvar or if no such declaration exists. -/
def getFVarLocalDecl (fvar : Expr) : MetaM LocalDecl :=
  fvar.fvarId!.getDecl

/--
Returns `true` if another local declaration in the local context depends on `fvarId`.
-/
def _root_.Lean.FVarId.hasForwardDeps (fvarId : FVarId) : MetaM Bool := do
  let decl ← fvarId.getDecl
  (← getLCtx).foldlM (init := false) (start := decl.index + 1) fun found other =>
    if found then
      return true
    else
      localDeclDependsOn other fvarId

/--
Given a user-facing name for a free variable, return its declaration in the current local context.
Throw an exception if free variable is not declared.
-/
def getLocalDeclFromUserName (userName : Name) : MetaM LocalDecl := do
  match (← getLCtx).findFromUserName? userName with
  | some d => pure d
  | none   => throwError "unknown local declaration `{userName}`"

/-- Given a user-facing name for a free variable, return the free variable or throw if not declared. -/
def getFVarFromUserName (userName : Name) : MetaM Expr := do
  let d ← getLocalDeclFromUserName userName
  return Expr.fvar d.fvarId

/--
Lift a `MkBindingM` monadic action `x` to `MetaM`.
-/
@[inline] def liftMkBindingM (x : MetavarContext.MkBindingM α) : MetaM α := do
  match x { lctx := (← getLCtx), quotContext := (← readThe Core.Context).quotContext } { mctx := (← getMCtx), ngen := (← getNGen), nextMacroScope := (← getThe Core.State).nextMacroScope } with
  | .ok e sNew => do
    setMCtx sNew.mctx
    modifyThe Core.State fun s => { s with ngen := sNew.ngen, nextMacroScope := sNew.nextMacroScope }
    pure e
  | .error (.revertFailure ..) sNew => do
    setMCtx sNew.mctx
    modifyThe Core.State fun s => { s with ngen := sNew.ngen, nextMacroScope := sNew.nextMacroScope }
    throwError "failed to create binder due to failure when reverting variable dependencies"

/--
Similar to `abstractM` but consider only the first `min n xs.size` entries in `xs`

It is also similar to `Expr.abstractRange`, but handles metavariables correctly.
It uses `elimMVarDeps` to ensure `e` and the type of the free variables `xs` do not
contain a metavariable `?m` s.t. local context of `?m` contains a free variable in `xs`.
-/
def _root_.Lean.Expr.abstractRangeM (e : Expr) (n : Nat) (xs : Array Expr) : MetaM Expr :=
  liftMkBindingM <| MetavarContext.abstractRange e n xs

/--
Replace free (or meta) variables `xs` with loose bound variables.
Similar to `Expr.abstract`, but handles metavariables correctly.
-/
def _root_.Lean.Expr.abstractM (e : Expr) (xs : Array Expr) : MetaM Expr :=
  e.abstractRangeM xs.size xs

/--
Replace occurrences of the free variables `fvars` in `e` with `vs`.
Similar to `Expr.replaceFVars`, but handles metavariables correctly.
-/
def _root_.Lean.Expr.replaceFVarsM (e : Expr) (fvars : Array Expr) (vs : Array Expr) : MetaM Expr :=
  return (← e.abstractM fvars).instantiateRev vs

/--
Collect forward dependencies for the free variables in `toRevert`.
Recall that when reverting free variables `xs`, we must also revert their forward dependencies.

When `generalizeNondepLet := true` (the default), then the values of nondependent lets are not considered
when computing forward dependencies.
-/
def collectForwardDeps (toRevert : Array Expr) (preserveOrder : Bool) (generalizeNondepLet := true) : MetaM (Array Expr) := do
  liftMkBindingM <| MetavarContext.collectForwardDeps toRevert preserveOrder generalizeNondepLet

/-- Takes an array `xs` of free variables or metavariables and a term `e` that may contain those variables, and abstracts and binds them as universal quantifiers.

- if `usedOnly = true` then only variables that the expression body depends on will appear.
- if `usedLetOnly = true` same as `usedOnly` except for let-bound variables. (That is, local constants which have been assigned a value.)
- if `generalizeNondepLet = true` then nondependent `ldecl`s become foralls too.
 -/
def mkForallFVars (xs : Array Expr) (e : Expr) (usedOnly : Bool := false) (usedLetOnly : Bool := true) (generalizeNondepLet := true) (binderInfoForMVars := BinderInfo.implicit) : MetaM Expr :=
  if xs.isEmpty then return e else liftMkBindingM <| MetavarContext.mkForall xs e usedOnly usedLetOnly generalizeNondepLet binderInfoForMVars

/-- Takes an array `xs` of free variables and metavariables and a
body term `e` and creates `fun ..xs => e`, suitably
abstracting `e` and the types in `xs`. -/
def mkLambdaFVars (xs : Array Expr) (e : Expr) (usedOnly : Bool := false) (usedLetOnly : Bool := true) (etaReduce : Bool := false) (generalizeNondepLet := true) (binderInfoForMVars := BinderInfo.implicit) : MetaM Expr :=
  if xs.isEmpty then return e else liftMkBindingM <| MetavarContext.mkLambda xs e usedOnly usedLetOnly etaReduce generalizeNondepLet binderInfoForMVars

def mkLetFVars (xs : Array Expr) (e : Expr) (usedLetOnly := true) (generalizeNondepLet := true) (binderInfoForMVars := BinderInfo.implicit) : MetaM Expr :=
  mkLambdaFVars xs e (usedLetOnly := usedLetOnly) (generalizeNondepLet := generalizeNondepLet) (binderInfoForMVars := binderInfoForMVars)

/-- `fun _ : Unit => a` -/
def mkFunUnit (a : Expr) : MetaM Expr :=
  return Lean.mkLambda (← mkFreshUserName `x) BinderInfo.default (mkConst ``Unit) a

def elimMVarDeps (xs : Array Expr) (e : Expr) (preserveOrder : Bool := false) : MetaM Expr :=
  if xs.isEmpty then pure e else liftMkBindingM <| MetavarContext.elimMVarDeps xs e preserveOrder

/-- `withConfig f x` executes `x` using the updated configuration object obtained by applying `f`. -/
@[inline] def withConfig (f : Config → Config) : n α → n α :=
  mapMetaM <| withReader fun ctx =>
    let config := f ctx.config
    { ctx with keyedConfig := { config } }

@[inline] def withConfigWithKey (c : ConfigWithKey) : n α → n α :=
  mapMetaM <| withReader fun ctx =>
    { ctx with keyedConfig := c }

@[inline] def withCanUnfoldPred (p : Config → ConstantInfo → CoreM Bool) : n α → n α :=
  mapMetaM <| withReader (fun ctx => { ctx with customCanUnfoldPredicate? := some p })

@[inline] def withCanUnfoldAtMatcherPred : n α → n α :=
  mapMetaM <| withReader (fun ctx => { ctx with
    customCanUnfoldPredicate? := none,
    keyedConfig := ctx.keyedConfig.withCanUnfoldAtMatcherPred })

@[inline] def withIncSynthPending : n α → n α :=
  mapMetaM <| withReader (fun ctx => { ctx with synthPendingDepth := ctx.synthPendingDepth + 1 })

@[inline] def withInTypeClassResolution : n α → n α :=
  mapMetaM <| withReader (fun ctx => { ctx with inTypeClassResolution := true })

@[inline] def withFreshCache : n α → n α :=
  mapMetaM fun x => do
    let cacheSaved := (← get).cache
    modify fun s => { s with cache := {} }
    try
      x
    finally
      modify fun s => { s with cache := cacheSaved }

/--
If `s` is nonempty, then `withZetaDeltaSet s x` executes `x` with `zetaDeltaSet := s`.
The cache is temporarily reset while executing `x`.

If `s` is empty, then runs `x` without changing `zetaDeltaSet` or resetting the cache.

See also `withTrackingZetaDeltaSet` for tracking zeta-delta reductions.
-/
def withZetaDeltaSet (s : FVarIdSet) : n α → n α :=
  mapMetaM fun x =>
    if s.isEmpty then
      x
    else
      withFreshCache <| withReader (fun ctx => { ctx with zetaDeltaSet := s }) x

/--
Gets the current `zetaDeltaFVarIds` set.
If `Context.trackZetaDelta` is true, then `whnf` adds to this set
those local definitions that are unfolded ("zeta-delta reduced") .

See `withTrackingZetaDelta` and `withTrackingZetaDeltaSet`.
-/
def getZetaDeltaFVarIds : MetaM FVarIdSet :=
  return (← get).zetaDeltaFVarIds

/--
Inserts `fvarId` into the `zetaDeltaFVarIds` set.
-/
def addZetaDeltaFVarId (fvarId : FVarId) : MetaM Unit :=
  modify fun s => { s with zetaDeltaFVarIds := s.zetaDeltaFVarIds.insert fvarId }

/--
`withResetZetaDeltaFVarIds x` executes `x` in a context where the `zetaDeltaFVarIds` is temporarily cleared.

**Warning:** This does not reset the cache.
-/
@[inline] private def withResetZetaDeltaFVarIds : n α → n α :=
  mapMetaM fun x => do
    let zetaDeltaFVarIdsSaved ← modifyGet fun s => (s.zetaDeltaFVarIds, { s with zetaDeltaFVarIds := {} })
    try
      x
    finally
      modify fun s => { s with zetaDeltaFVarIds := zetaDeltaFVarIdsSaved }

/--
`withTrackingZetaDelta x` executes `x` while tracking zeta-delta reductions performed by `whnf`.
Furthermore, the `zetaDeltaFVarIds` set is temporarily cleared,
and also the cache is temporarily reset so that reductions are accurately tracked.

Any zeta-delta reductions recorded while executing `x` will *not* persist when leaving `withTrackingZetaDelta`.
-/
@[inline] def withTrackingZetaDelta : n α → n α :=
  mapMetaM fun x =>
    withFreshCache <| withReader (fun ctx => { ctx with trackZetaDelta := true }) <| withResetZetaDeltaFVarIds x

/--
`withTrackingZetaDeltaSet s x` executes `x` in a context where `zetaDeltaFVarIds` has been temporarily cleared.
- If `s` is nonempty, zeta-delta tracking is enabled and `zetaDeltaSet := s`.
  Furthermore, the cache is temporarily reset so that zeta-delta tracking is accurate.
- If `s` is empty, then zeta-delta tracking is disabled. The `zetaDeltaSet` is *not* modified, and the cache is not cleared.

Any zeta-delta reductions recorded while executing `x` will *not* persist when leaving `withTrackingZetaDeltaSet`.

See also `withZetaDeltaSet`, which does not interact with zeta-delta tracking.
-/
def withTrackingZetaDeltaSet (s : FVarIdSet) : n α → n α :=
  mapMetaM fun x =>
    if s.isEmpty then
      withReader (fun ctx => { ctx with trackZetaDelta := false }) <| withResetZetaDeltaFVarIds x
    else
      withFreshCache <| withReader (fun ctx => { ctx with zetaDeltaSet := s, trackZetaDelta := true }) <| withResetZetaDeltaFVarIds x

@[inline] def withoutProofIrrelevance (x : n α) : n α :=
  withConfig (fun cfg => { cfg with proofIrrelevance := false }) x

@[inline]
private def Context.setTransparency (ctx : Context) (transparency : TransparencyMode) : Context :=
  { ctx with keyedConfig := ctx.keyedConfig.setTransparency transparency }

@[inline] def withTransparency (mode : TransparencyMode) : n α → n α :=
  -- We avoid `withConfig` for performance reasons. `setTransparency` rebuilds `Config`,
  -- `ConfigWithKey` and `Context`, so skip it when the mode is already in effect.
  mapMetaM <| withReader fun ctx =>
    if ctx.config.transparency == mode then ctx else ctx.setTransparency mode

/-- `withDefault x` executes `x` using the default transparency setting. -/
@[inline] def withDefault (x : n α) : n α :=
  withTransparency TransparencyMode.default x

/-- `withReducible x` executes `x` using the reducible transparency setting. In this setting only definitions tagged as `[reducible]` are unfolded. -/
@[inline] def withReducible (x : n α) : n α :=
  withTransparency TransparencyMode.reducible x

/--
`withReducibleAndInstances x` executes `x` using the `.instances` transparency setting. In this setting only definitions tagged as `[reducible]`
or `[instance_reducible]` (e.g. instances) are unfolded. `[implicit_reducible]` is **not** unfolded — use
`withImplicit` for that.
-/
@[inline] def withReducibleAndInstances (x : n α) : n α :=
  withTransparency TransparencyMode.instances x

/--
`withImplicit x` executes `x` using the `.implicit` transparency setting. In this setting `[reducible]`,
`[instance_reducible]`, and `[implicit_reducible]` definitions are all unfolded. Used for
definitional equality checks on implicit *value* arguments, where `[implicit_reducible]` definitions
need to unfold in addition to what `.instances` already unfolds.
-/
@[inline] def withImplicit (x : n α) : n α :=
  withTransparency TransparencyMode.implicit x

/--
Execute `x` ensuring the transparency setting is at least `mode`.
Recall that `.none < .reducible < .instances < .implicit < .default < .all`.
-/
@[inline] def withAtLeastTransparency (mode : TransparencyMode) : n α → n α :=
  mapMetaM <| withReader fun ctx =>
    if ctx.config.transparency.lt mode then ctx.setTransparency mode else ctx

/-- Execute `x` allowing `isDefEq` to assign synthetic opaque metavariables. -/
@[inline] def withAssignableSyntheticOpaque (x : n α) : n α :=
  withConfig (fun config => { config with assignSyntheticOpaque := true }) x

/-- Save cache, execute `x`, restore cache -/
@[inline] private def savingCacheImpl (x : MetaM α) : MetaM α := do
  let savedCache := (← get).cache
  try x finally
    modify fun s => { s with cache := savedCache }
    -- Leaner: native code counts what Lean keeps in these caches (`noteCachePutBack`).
    noteCachePutBack

@[inline] def savingCache : n α → n α :=
  mapMetaM savingCacheImpl

def getTheoremInfo (info : ConstantInfo) : MetaM (Option ConstantInfo) := do
  if (← shouldReduceAll) then
    return some info
  else
    return none

private def getDefInfoTemp (info : ConstantInfo) : MetaM (Option ConstantInfo) := do
  match (← getTransparency) with
  | .all => return some info
  | .default => return some info
  | _ =>
    if (← isReducible info.name) then
      return some info
    else
      return none

/-- Remark: we later define `getUnfoldableConst?` at `GetConst.lean` after we define `Instances.lean`.
   This method is only used to implement `isClassQuickConst?`.
   It is very similar to `getUnfoldableConst?`, but it returns none when `TransparencyMode.instances` and
   `constName` is an instance. This difference should be irrelevant for `isClassQuickConst?`. -/
private def getConstTemp? (constName : Name) : MetaM (Option ConstantInfo) := do
  match (← getEnv).find? constName with
  | some (ConstantInfo.thmInfo _)          => return none
  | some (info@(ConstantInfo.defnInfo _)) => getDefInfoTemp info
  | some info                             => pure (some info)
  | none                                  => throwUnknownConstantAt (← getRef) constName

private def isClassQuickConst? (constName : Name) : MetaM (LOption Name) := do
  if isClass (← getEnv) constName then
    return .some constName
  else
    match (← getConstTemp? constName) with
    | some (.defnInfo ..) => return .undef -- We may be able to unfold the definition
    | _ => return .none

private partial def isClassQuick? : Expr → MetaM (LOption Name)
  | .bvar ..         => return .none
  | .lit ..          => return .none
  | .fvar ..         => return .none
  | .sort ..         => return .none
  | .lam ..          => return .none
  | .letE ..         => return .undef
  | .proj ..         => return .undef
  | .forallE _ _ b _ => isClassQuick? b
  | .mdata _ e       => isClassQuick? e
  | .const n _       => isClassQuickConst? n
  | .mvar mvarId     => do
    let some val ← getExprMVarAssignment? mvarId | return .none
    isClassQuick? val
  | .app f _         => do
    match f.getAppFn with
    | .const n ..  => isClassQuickConst? n
    | .lam ..      => return .undef
    | .mvar mvarId =>
      let some val ← getExprMVarAssignment? mvarId | return .none
      match val.getAppFn with
      | .const n .. => isClassQuickConst? n
      | _ => return .undef
    | _            => return .none

private def withNewLocalInstanceImp (className : Name) (fvar : Expr) (k : MetaM α) : MetaM α := do
  let localDecl ← getFVarLocalDecl fvar
  if localDecl.isImplementationDetail then
    k
  else
    withReader (fun ctx => { ctx with localInstances := ctx.localInstances.push { className := className, fvar := fvar } }) k

/-- Add entry `{ className := className, fvar := fvar }` to localInstances,
    and then execute continuation `k`. -/
def withNewLocalInstance (className : Name) (fvar : Expr) : n α → n α :=
  mapMetaM <| withNewLocalInstanceImp className fvar

private def fvarsSizeLtMaxFVars (fvars : Array Expr) (maxFVars? : Option Nat) : Bool :=
  match maxFVars? with
  | some maxFVars => fvars.size < maxFVars
  | none          => true

mutual
  /--
    `withNewLocalInstances isClassExpensive fvars j k` updates the vector or local instances
    using free variables `fvars[j] ... fvars.back`, and execute `k`.

    - `isClassExpensive` is defined later.
    - `isClassExpensive` uses `whnf` which depends (indirectly) on the set of local instances. -/
  private partial def withNewLocalInstancesImp
      (fvars : Array Expr) (i : Nat) (k : MetaM α) : MetaM α := do
    if h : i < fvars.size then
      let fvar := fvars[i]
      let decl ← getFVarLocalDecl fvar
      match (← isClassQuick? decl.type) with
      | .none   => withNewLocalInstancesImp fvars (i+1) k
      | .undef  =>
        match (← isClassExpensive? decl.type) with
        | none   => withNewLocalInstancesImp fvars (i+1) k
        | some c => withNewLocalInstance c fvar <| withNewLocalInstancesImp fvars (i+1) k
      | .some c => withNewLocalInstance c fvar <| withNewLocalInstancesImp fvars (i+1) k
    else
      k

  /--
    `forallTelescopeAuxAux lctx fvars j type`
    Remarks:
    - `lctx` is the `MetaM` local context extended with declarations for `fvars`.
    - `type` is the type we are computing the telescope for. It contains only
      dangling bound variables in the range `[j, fvars.size)`
    - if `reducing? == true` and `type` is not `forallE`, we use `whnf`.
    - when `type` is not a `forallE` nor it can't be reduced to one, we
      execute the continuation `k`.

    Here is an example that demonstrates the `reducing?`.
    Suppose we have
    ```
    abbrev StateM s a := s -> Prod a s
    ```
    Now, assume we are trying to build the telescope for
    ```
    forall (x : Nat), StateM Int Bool
    ```
    if `reducing == true`, the function executes `k #[(x : Nat) (s : Int)] Bool`.
    if `reducing == false`, the function executes `k #[(x : Nat)] (StateM Int Bool)`

    if `maxFVars?` is `some max`, then we interrupt the telescope construction
    when `fvars.size == max`


    If `cleanupAnnotations` is `true`, we apply `Expr.cleanupAnnotations` to each type in the telescope.

    If `whnfIfReducing` is true, then in the `reducing == true` case, `k` is given the whnf of the type.
    This does not have any performance cost.
  -/
  private partial def forallTelescopeReducingAuxAux
      (reducing          : Bool) (maxFVars? : Option Nat)
      (type              : Expr)
      (k                 : Array Expr → Expr → MetaM α)
      (cleanupAnnotations : Bool) (whnfTypeIfReducing : Bool) : MetaM α := do
    let rec process (lctx : LocalContext) (fvars : Array Expr) (j : Nat) (type : Expr) : MetaM α := do
      match type with
      | .forallE n d b bi =>
        if fvarsSizeLtMaxFVars fvars maxFVars? then
          let d     := d.instantiateRevRange j fvars.size fvars
          let d     := if cleanupAnnotations then d.cleanupAnnotations else d
          let fvarId ← mkFreshFVarId
          let lctx  := lctx.mkLocalDecl fvarId n d bi
          let fvar  := mkFVar fvarId
          let fvars := fvars.push fvar
          process lctx fvars j b
        else
          let type := type.instantiateRevRange j fvars.size fvars;
          withReader (fun ctx => { ctx with lctx := lctx }) do
            withNewLocalInstancesImp fvars j do
              k fvars type
      | _ =>
        let type := type.instantiateRevRange j fvars.size fvars;
        withReader (fun ctx => { ctx with lctx := lctx }) do
          withNewLocalInstancesImp fvars j do
            if reducing && fvarsSizeLtMaxFVars fvars maxFVars? then
              let newType ← whnf type
              if newType.isForall then
                process lctx fvars fvars.size newType
              else if whnfTypeIfReducing then
                k fvars newType
              else
                k fvars type
            else
              k fvars type
    process (← getLCtx) #[] 0 type

  private partial def forallTelescopeReducingAux (type : Expr) (maxFVars? : Option Nat) (k : Array Expr → Expr → MetaM α) (cleanupAnnotations : Bool) (whnfType : Bool) : MetaM α := do
    match maxFVars? with
    | some 0 =>
      if whnfType then
        k #[] (← whnf type)
      else
        k #[] type
    | _ => do
      let newType ← whnf type
      if newType.isForall then
        forallTelescopeReducingAuxAux true maxFVars? newType k cleanupAnnotations whnfType
      else if whnfType then
        k #[] newType
      else
        k #[] type


  /--
  Helper method for `isClassExpensive?`. The type `type` is in WHNF.
  -/
  private partial def isClassApp? (type : Expr) : MetaM (Option Name) := do
    match type.getAppFn with
    | .const c _ =>
      let env ← getEnv
      if isClass env c then
        return some c
      else
        return none
    | _ => return none

  private partial def isClassExpensive? (type : Expr) : MetaM (Option Name) :=
    withReducible do -- when testing whether a type is a type class, we only unfold reducible constants.
      forallTelescopeReducingAux type none (cleanupAnnotations := false) (whnfType := true) fun _ type => isClassApp? type

  private partial def isClassImp? (type : Expr) : MetaM (Option Name) := do
    match (← isClassQuick? type) with
    | .none   => return none
    | .some c => return (some c)
    | .undef  => isClassExpensive? type

end

/--
  `isClass? type` return `some ClsName` if `type` is an instance of the class `ClsName`.
  Example:
  ```
  #eval do
    let x ← mkAppM ``Inhabited #[mkConst ``Nat]
    IO.println (← isClass? x)
    -- (some Inhabited)
  ```
-/
def isClass? (type : Expr) : MetaM (Option Name) :=
  try isClassImp? type catch _ => return none

private def withNewLocalInstancesImpAux (fvars : Array Expr) (j : Nat) : n α → n α :=
  mapMetaM <| withNewLocalInstancesImp fvars j

partial def withNewLocalInstances (fvars : Array Expr) (j : Nat) : n α → n α :=
  mapMetaM <| withNewLocalInstancesImpAux fvars j

@[inline] private def forallTelescopeImp (type : Expr) (k : Array Expr → Expr → MetaM α) (cleanupAnnotations : Bool) (whnfType : Bool) : MetaM α := do
  forallTelescopeReducingAuxAux (reducing := false) (maxFVars? := none) type k cleanupAnnotations whnfType

/--
  Given `type` of the form `forall xs, A`, execute `k xs A`.
  This combinator will declare local declarations, create free variables for them,
  execute `k` with updated local context, and make sure the cache is restored after executing `k`.

  If `cleanupAnnotations` is `true`, we apply `Expr.cleanupAnnotations` to each type in the telescope.
-/
def forallTelescope (type : Expr) (k : Array Expr → Expr → n α) (cleanupAnnotations := false) : n α :=
  map2MetaM (fun k => forallTelescopeImp type k cleanupAnnotations (whnfType := false)) k

/--
Given a monadic function `f` that takes a type and a term of that type and produces a new term,
lifts this to the monadic function that opens a `∀` telescope, applies `f` to the body,
and then builds the lambda telescope term for the new term.
-/
def mapForallTelescope' (f : Expr → Expr → MetaM Expr) (forallTerm : Expr) : MetaM Expr := do
  forallTelescope (← inferType forallTerm) fun xs ty => do
    mkLambdaFVars xs (← f ty (mkAppN forallTerm xs))

/--
Given a monadic function `f` that takes a term and produces a new term,
lifts this to the monadic function that opens a `∀` telescope, applies `f` to the body,
and then builds the lambda telescope term for the new term.
-/
def mapForallTelescope (f : Expr → MetaM Expr) (forallTerm : Expr) : MetaM Expr := do
  mapForallTelescope' (fun _ e => f e) forallTerm

private def forallTelescopeReducingImp (type : Expr) (k : Array Expr → Expr → MetaM α) (cleanupAnnotations : Bool) (whnfType : Bool) : MetaM α :=
  forallTelescopeReducingAux type (maxFVars? := none) k cleanupAnnotations (whnfType := whnfType)

/--
  Similar to `forallTelescope`, but given `type` of the form `forall xs, A`,
  it reduces `A` and continues building the telescope if it is a `forall`.

  If `cleanupAnnotations` is `true`, we apply `Expr.cleanupAnnotations` to each type in the telescope.

  If `whnfType` is `true`, we give `k` the `whnf` of the resulting type. This is a free operation.
-/
def forallTelescopeReducing (type : Expr) (k : Array Expr → Expr → n α) (cleanupAnnotations := false) (whnfType := false) : n α :=
  map2MetaM (fun k => forallTelescopeReducingImp type k cleanupAnnotations (whnfType := whnfType)) k

private def forallBoundedTelescopeImp (type : Expr) (maxFVars? : Option Nat) (k : Array Expr → Expr → MetaM α) (cleanupAnnotations : Bool) (whnfType : Bool) : MetaM α :=
  forallTelescopeReducingAux type maxFVars? k cleanupAnnotations (whnfType := whnfType)

/--
  Similar to `forallTelescopeReducing`, stops constructing the telescope when
  it reaches size `maxFVars`.

  If `cleanupAnnotations` is `true`, we apply `Expr.cleanupAnnotations` to each type in the telescope.

  If `whnfType` is `true`, we give `k` the `whnf` of the resulting type.
  This is a free operation unless `maxFVars? == some 0`, in which case it computes the `whnf`.
-/
def forallBoundedTelescope (type : Expr) (maxFVars? : Option Nat) (k : Array Expr → Expr → n α) (cleanupAnnotations := false) (whnfType := false) : n α :=
  map2MetaM (fun k => forallBoundedTelescopeImp type maxFVars? k cleanupAnnotations (whnfType := whnfType)) k

private partial def lambdaTelescopeImp (e : Expr) (consumeLambda : Bool) (consumeLet : Bool) (preserveNondepLet : Bool) (nondepLetOnly : Bool) (maxFVars? : Option Nat)
    (k : Array Expr → Expr → MetaM α) (cleanupAnnotations := false) : MetaM α := do
  process consumeLambda consumeLet (← getLCtx) #[] e
where
  process (consumeLambda : Bool) (consumeLet : Bool) (lctx : LocalContext) (fvars : Array Expr) (e : Expr) : MetaM α := do
    let finish (e : Expr) : MetaM α :=
      let e := e.instantiateRevRange 0 fvars.size fvars
      withReader (fun ctx => { ctx with lctx := lctx }) do
        withNewLocalInstancesImp fvars 0 do
          k fvars e
    match fvarsSizeLtMaxFVars fvars maxFVars?, consumeLambda, consumeLet, e with
    | true, true, _, .lam n d b bi =>
      let d := d.instantiateRevRange 0 fvars.size fvars
      let d := if cleanupAnnotations then d.cleanupAnnotations else d
      let fvarId ← mkFreshFVarId
      let lctx := lctx.mkLocalDecl fvarId n d bi
      let fvar := mkFVar fvarId
      process true consumeLet lctx (fvars.push fvar) b
    | true, _, true, .letE n t v b nondep => do
      if !nondep && nondepLetOnly then
        finish e
      else
        let t := t.instantiateRevRange 0 fvars.size fvars
        let t := if cleanupAnnotations then t.cleanupAnnotations else t
        let v := v.instantiateRevRange 0 fvars.size fvars
        let fvarId ← mkFreshFVarId
        let lctx := lctx.mkLetDecl fvarId n t v (nondep && preserveNondepLet)
        let fvar := mkFVar fvarId
        process consumeLambda true lctx (fvars.push fvar) b
    | _, _, _, e =>
      finish e

/--
Similar to `lambdaTelescope` but for lambda and let expressions.

- If `cleanupAnnotations` is `true`, we apply `Expr.cleanupAnnotations` to each type in the telescope.
- If `preserveNondep` is `false`, all `have`s are converted to `let`s.

See also `mapLambdaLetTelescope` for entering and rebuilding the telescope.
-/
def lambdaLetTelescope (e : Expr) (k : Array Expr → Expr → n α) (cleanupAnnotations := false) (preserveNondepLet := true) : n α :=
  map2MetaM (fun k => lambdaTelescopeImp e true true preserveNondepLet false .none k (cleanupAnnotations := cleanupAnnotations)) k

/--
  Given `e` of the form `fun ..xs => A`, execute `k xs A`.
  This combinator will declare local declarations, create free variables for them,
  execute `k` with updated local context, and make sure the cache is restored after executing `k`.

  If `cleanupAnnotations` is `true`, we apply `Expr.cleanupAnnotations` to each type in the telescope.
-/
def lambdaTelescope (e : Expr) (k : Array Expr → Expr → n α) (cleanupAnnotations := false) : n α :=
  map2MetaM (fun k => lambdaTelescopeImp e true false true false none k (cleanupAnnotations := cleanupAnnotations)) k

/--
  Given `e` of the form `fun ..xs ..ys => A`, execute `k xs (fun ..ys => A)` where
  `xs.size ≤ maxFVars`.
  This combinator will declare local declarations, create free variables for them,
  execute `k` with updated local context, and make sure the cache is restored after executing `k`.

  If `cleanupAnnotations` is `true`, we apply `Expr.cleanupAnnotations` to each type in the telescope.
-/
def lambdaBoundedTelescope (e : Expr) (maxFVars : Nat) (k : Array Expr → Expr → n α) (cleanupAnnotations := false) : n α :=
  map2MetaM (fun k => lambdaTelescopeImp e true false true false (.some maxFVars) k (cleanupAnnotations := cleanupAnnotations)) k

/--
Given `e` of the form `let x₁ := v₁; ...; let xₙ := vₙ; A`, executes `k xs A`,
where `xs` is an array of free variables for the binders.
The `let`s can also be `have`s.

- If `cleanupAnnotations` is `true`, applies `Expr.cleanupAnnotations` to each type in the telescope.
- If `preserveNondep` is `false`, all `have`s are converted to `let`s.
- If `nondepLetOnly` is `true`, then only `have`s are consumed (it stops at the first dependent `let`).

See also `mapLetTelescope` for entering and rebuilding the telescope.
-/
def letTelescope (e : Expr) (k : Array Expr → Expr → n α) (cleanupAnnotations := false) (preserveNondepLet := true) (nondepLetOnly := false) : n α :=
  map2MetaM (fun k => lambdaTelescopeImp e false true preserveNondepLet nondepLetOnly none k (cleanupAnnotations := cleanupAnnotations)) k

/--
Like `letTelescope`, but limits the number of `let`/`have`s consumed to `maxFVars?`.
If `maxFVars?` is none, then this is the same as `letTelescope`.
-/
def letBoundedTelescope (e : Expr) (maxFVars? : Option Nat) (k : Array Expr → Expr → n α) (cleanupAnnotations := false) (preserveNondepLet := true) (nondepLetOnly := false) : n α :=
  map2MetaM (fun k => lambdaTelescopeImp e false true preserveNondepLet nondepLetOnly maxFVars? k (cleanupAnnotations := cleanupAnnotations)) k

/--
Evaluates `k` from within a `lambdaLetTelescope`, then uses `mkLetFVars` to rebuild the telescope.
-/
def mapLambdaLetTelescope [MonadLiftT MetaM n] (e : Expr) (k : Array Expr → Expr → n Expr) (cleanupAnnotations := false) (preserveNondepLet := true) (usedLetOnly := true) : n Expr :=
  lambdaLetTelescope e (cleanupAnnotations := cleanupAnnotations) (preserveNondepLet := preserveNondepLet) fun xs b => do
    mkLambdaFVars (usedLetOnly := usedLetOnly) (generalizeNondepLet := false) xs (← k xs b)

/--
Evaluates `k` from within a `letTelescope`, then uses `mkLetFVars` to rebuild the telescope.
-/
def mapLetTelescope [MonadLiftT MetaM n] (e : Expr) (k : Array Expr → Expr → n Expr) (cleanupAnnotations := false) (preserveNondepLet := true) (nondepLetOnly := false) (usedLetOnly := true) : n Expr :=
  letTelescope e (cleanupAnnotations := cleanupAnnotations) (preserveNondepLet := preserveNondepLet) (nondepLetOnly := nondepLetOnly) fun xs b => do
    mkLetFVars (usedLetOnly := usedLetOnly) (generalizeNondepLet := false) xs (← k xs b)

/-- Return the parameter names for the given global declaration. -/
def getParamNames (declName : Name) : MetaM (Array Name) := do
  forallTelescopeReducing (← getConstInfo declName).type fun xs _ => do
    xs.mapM fun x => do
      let localDecl ← x.fvarId!.getDecl
      return localDecl.userName

-- `kind` specifies the metavariable kind for metavariables not corresponding to instance implicit `[ ... ]` arguments.
private partial def forallMetaTelescopeReducingAux
    (e : Expr) (reducing : Bool) (maxMVars? : Option Nat) (kind : MetavarKind) : MetaM (Array Expr × Array BinderInfo × Expr) :=
  process #[] #[] 0 e
where
  process (mvars : Array Expr) (bis : Array BinderInfo) (j : Nat) (type : Expr) : MetaM (Array Expr × Array BinderInfo × Expr) := do
    if maxMVars?.isEqSome mvars.size then
      let type := type.instantiateRevRange j mvars.size mvars;
      return (mvars, bis, type)
    else
      match type with
      | .forallE n d b bi =>
        let d  := d.instantiateRevRange j mvars.size mvars
        let k  := if bi.isInstImplicit then  MetavarKind.synthetic else kind
        let mvar ← mkFreshExprMVar d k n
        let mvars := mvars.push mvar
        let bis   := bis.push bi
        process mvars bis j b
      | _ =>
        let type := type.instantiateRevRange j mvars.size mvars;
        if reducing then do
          let newType ← whnf type;
          if newType.isForall then
            process mvars bis mvars.size newType
          else
            return (mvars, bis, type)
        else
          return (mvars, bis, type)

/-- Given `e` of the form `forall ..xs, A`, this combinator will create a new
  metavariable for each `x` in `xs` and instantiate `A` with these.
  Returns a product containing
  - the new metavariables
  - the binder info for the `xs`
  - the instantiated `A`
  -/
def forallMetaTelescope (e : Expr) (kind := MetavarKind.natural) : MetaM (Array Expr × Array BinderInfo × Expr) :=
  forallMetaTelescopeReducingAux e (reducing := false) (maxMVars? := none) kind

/-- Similar to `forallMetaTelescope`, but if `e = forall ..xs, A`
it will reduce `A` to construct further mvars.  -/
def forallMetaTelescopeReducing (e : Expr) (maxMVars? : Option Nat := none) (kind := MetavarKind.natural) : MetaM (Array Expr × Array BinderInfo × Expr) :=
  forallMetaTelescopeReducingAux e (reducing := true) maxMVars? kind

/-- Similar to `forallMetaTelescopeReducing`, stops
constructing the telescope when it reaches size `maxMVars`. -/
def forallMetaBoundedTelescope (e : Expr) (maxMVars : Nat) (kind : MetavarKind := MetavarKind.natural) : MetaM (Array Expr × Array BinderInfo × Expr) :=
  forallMetaTelescopeReducingAux e (reducing := true) (maxMVars? := some maxMVars) (kind := kind)

/-- Similar to `forallMetaTelescopeReducingAux` but for lambda expressions. -/
partial def lambdaMetaTelescope (e : Expr) (maxMVars? : Option Nat := none) : MetaM (Array Expr × Array BinderInfo × Expr) :=
  process #[] #[] 0 e
where
  process (mvars : Array Expr) (bis : Array BinderInfo) (j : Nat) (type : Expr) : MetaM (Array Expr × Array BinderInfo × Expr) := do
    let finalize : Unit → MetaM (Array Expr × Array BinderInfo × Expr) := fun _ => do
      let type := type.instantiateRevRange j mvars.size mvars
      return (mvars, bis, type)
    if maxMVars?.isEqSome mvars.size then
      finalize ()
    else
      match type with
      | .lam _ d b bi =>
        let d     := d.instantiateRevRange j mvars.size mvars
        let mvar ← mkFreshExprMVar d
        let mvars := mvars.push mvar
        let bis   := bis.push bi
        process mvars bis j b
      | _ => finalize ()

private def withNewFVar (fvar fvarType : Expr) (k : Expr → MetaM α) : MetaM α := do
  if let some c ← isClass? fvarType then
    withNewLocalInstance c fvar <| k fvar
  else
    k fvar

private def withLocalDeclImp (n : Name) (bi : BinderInfo) (type : Expr) (k : Expr → MetaM α) (kind : LocalDeclKind) : MetaM α := do
  let fvarId ← mkFreshFVarId
  let ctx ← read
  let lctx := ctx.lctx.mkLocalDecl fvarId n type bi kind
  let fvar := mkFVar fvarId
  withReader (fun ctx => { ctx with lctx := lctx }) do
    withNewFVar fvar type k

/-- Create a free variable `x` with name, binderInfo and type, add it to the context and run in `k`.
Then revert the context. -/
def withLocalDecl (name : Name) (bi : BinderInfo) (type : Expr) (k : Expr → n α) (kind : LocalDeclKind := .default) : n α :=
  map1MetaM (fun k => withLocalDeclImp name bi type k kind) k

def withLocalDeclD (name : Name) (type : Expr) (k : Expr → n α) : n α :=
  withLocalDecl name BinderInfo.default type k

/--
Similar to `withLocalDecl`, but it does **not** check whether the new variable is a local instance or not.
-/
def withLocalDeclNoLocalInstanceUpdate (name : Name) (bi : BinderInfo) (type : Expr) (x : Expr → MetaM α) : MetaM α := do
  let fvarId ← mkFreshFVarId
  withReader (fun ctx => { ctx with lctx := ctx.lctx.mkLocalDecl fvarId name type bi }) do
    x (mkFVar fvarId)

/-- Append an array of free variables `xs` to the local context and execute `k xs`.
`declInfos` takes the form of an array consisting of:
- the name of the variable
- the binder info of the variable
- a type constructor for the variable, where the array consists of all of the free variables
  defined prior to this one. This is needed because the type of the variable may depend on prior variables.

See `withLocalDeclsD` and `withLocalDeclsDND` for simpler variants.
-/
partial def withLocalDecls
    [Inhabited α]
    (declInfos : Array (Name × BinderInfo × (Array Expr → n Expr)))
    (k : (xs : Array Expr) → n α)
    (kind : LocalDeclKind := .default)
    : n α :=
  loop #[]
where
  loop [Inhabited α] (acc : Array Expr) : n α := do
    if acc.size < declInfos.size then
      let (name, bi, typeCtor) := declInfos[acc.size]!
      withLocalDecl name bi (←typeCtor acc) (fun x => loop (acc.push x)) kind
    else
      k acc

/--
Variant of `withLocalDecls` using `BinderInfo.default`
-/
def withLocalDeclsD [Inhabited α] (declInfos : Array (Name × (Array Expr → n Expr))) (k : (xs : Array Expr) → n α) (kind : LocalDeclKind := .default) : n α :=
  withLocalDecls
    (declInfos.map (fun (name, typeCtor) => (name, BinderInfo.default, typeCtor))) k kind

/--
Simpler variant of `withLocalDeclsD` for bringing variables into scope whose types do not depend
on each other.
-/
def withLocalDeclsDND [Inhabited α] (declInfos : Array (Name × Expr)) (k : (xs : Array Expr) → n α) (kind : LocalDeclKind := .default) : n α :=
  withLocalDeclsD
    (declInfos.map (fun (name, typeCtor) => (name, fun _ => pure typeCtor))) k (kind := kind)

private def withAuxDeclImp (shortDeclName : Name) (type : Expr) (declName : Name) (k : Expr → MetaM α) : MetaM α := do
  let fvarId ← mkFreshFVarId
  let ctx ← read
  let lctx := ctx.lctx.mkAuxDecl fvarId shortDeclName type declName
  let fvar := mkFVar fvarId
  withReader (fun ctx => { ctx with lctx := lctx }) do
    withNewFVar fvar type k

/--
  Declare an auxiliary local declaration `shortDeclName : type` for elaborating recursive
  declaration `declName`, update the mapping `auxDeclToFullName`, and then execute `k`.
-/
def withAuxDecl (shortDeclName : Name) (type : Expr) (declName : Name) (k : Expr → n α) : n α :=
  map1MetaM (fun k => withAuxDeclImp shortDeclName type declName k) k

private def withNewBinderInfosImp (bs : Array (FVarId × BinderInfo)) (k : MetaM α) : MetaM α := do
  let lctx := bs.foldl (init := (← getLCtx)) fun lctx (fvarId, bi) =>
      lctx.setBinderInfo fvarId bi
  withReader (fun ctx => { ctx with lctx := lctx }) k

def withNewBinderInfos (bs : Array (FVarId × BinderInfo)) (k : n α) : n α :=
  mapMetaM (fun k => withNewBinderInfosImp bs k) k

def withImplicitBinderInfos (bs : Array Expr) (k : n α) : n α :=
  withNewBinderInfos (bs.map (·.fvarId!, BinderInfo.implicit)) k

/--
 Execute `k` using a local context where any `x` in `xs` that is tagged as
 instance implicit is treated as a regular implicit. -/
def withInstImplicitAsImplicit (xs : Array Expr) (k : MetaM α) : MetaM α := do
  let newBinderInfos ← xs.filterMapM fun x => do
    let bi ← x.fvarId!.getBinderInfo
    if bi == .instImplicit then
      return some (x.fvarId!, .implicit)
    else
      return none
  withNewBinderInfos newBinderInfos k

private def withPrimedNamesImp (xs : Array Expr) (k : MetaM α) : MetaM α := do
  let lctx ← getLCtx
  let lctx := lctx.modifyLocalDecls fun decl =>
    if xs.contains (mkFVar decl.fvarId) then
      decl.setUserName (decl.userName.appendAfter "'")
    else
      decl
  withReader (fun ctx => { ctx with lctx := lctx }) k

/-- Appends a `'` to the namen of the given free variables. -/
def withPrimedNames (xs : Array Expr) (k : n α) : n α := do
  mapMetaM (fun k => withPrimedNamesImp xs k) k

private def withLetDeclImp (n : Name) (type : Expr) (val : Expr) (k : Expr → MetaM α) (nondep : Bool) (kind : LocalDeclKind) : MetaM α := do
  let fvarId ← mkFreshFVarId
  let ctx ← read
  let lctx := ctx.lctx.mkLetDecl fvarId n type val nondep kind
  let fvar := mkFVar fvarId
  withReader (fun ctx => { ctx with lctx := lctx }) do
    withNewFVar fvar type k

/--
  Add the local declaration `<name> : <type> := <val>` to the local context and execute `k x`, where `x` is a new
  free variable corresponding to the `let`-declaration. After executing `k x`, the local context is restored.
-/
def withLetDecl (name : Name) (type : Expr) (val : Expr) (k : Expr → n α) (nondep : Bool := false) (kind : LocalDeclKind := .default) : n α :=
  map1MetaM (fun k => withLetDeclImp name type val k nondep kind) k

/--
Runs `k x` with the local declaration `<name> : <type> := <val>` added to the local context, where `x` is the new free variable.
Afterwards, the result is wrapped in the given `let`/`have` expression (according to the value of `nondep`).
- If `usedLetOnly := true` (the default) then the `let`/`have` is not created if the variable is unused.
-/
def mapLetDecl [MonadLiftT MetaM n] (name : Name) (type : Expr) (val : Expr) (k : Expr → n Expr) (nondep : Bool := false) (kind : LocalDeclKind := .default) (usedLetOnly : Bool := true) : n Expr :=
  withLetDecl name type val (nondep := nondep) (kind := kind) fun x => do
    mkLetFVars (usedLetOnly := usedLetOnly) (generalizeNondepLet := false) #[x] (← k x)

/--
Runs `k x` with the local declaration `<name> : <type> := <val>` added to the local context, where `x` is the new free variable.
Afterwards, the local declaration is zeta-reduced into the result.
-/
def mapLetDeclZeta [MonadLiftT MetaM n] (name : Name) (type rhs : Expr) (k : Expr → n Expr) (nondep : Bool := false) (kind : LocalDeclKind := .default) : n Expr := do
  withLetDecl (n:=n) name type rhs (nondep := nondep) (kind := kind) fun x => do
    (← k x).replaceFVarsM #[x] #[rhs]

def withLocalInstancesImp (decls : List LocalDecl) (k : MetaM α) : MetaM α := do
  let mut localInsts := (← read).localInstances
  let size := localInsts.size
  for decl in decls do
    unless decl.isImplementationDetail do
      if let some className ← isClass? decl.type then
        -- Ensure we don't add the same local instance multiple times.
        unless localInsts.any fun localInst => localInst.fvar.fvarId! == decl.fvarId do
          localInsts := localInsts.push { className, fvar := decl.toExpr }
  if localInsts.size == size then
    k
  else
    withReader (fun ctx => { ctx with localInstances := localInsts }) k

/-- Register any local instance in `decls` -/
def withLocalInstances (decls : List LocalDecl) : n α → n α :=
  mapMetaM <| withLocalInstancesImp decls

/-!
Leaner: a run can declare a free variable anew, with another type or value. `dsimp at h` and its like change the type of
`h` in place (`MVarId.replaceLocalDeclDefEq`), the match compiler declares the variables of a pattern again in each case
it splits, with what the case says about them in their types (`withExistingLocalDecls`), and where the type is a
metavariable, one alternative assigns it, fails, and the next one assigns it otherwise. Lean's caches are keyed by terms
alone (`h 0`), so they keep what was found under the declaration before, and Lean reads it until it empties them. What a
run finds in this way holds for no other run, nor for the same run once its caches are empty (B805). And which of it the
caches hold depends on every step that the run made before, also on those that a checked run leaves out, as it takes an
answer from its scope (B831, B848, B855). So a checked run (`Options.keepsCacheMemos`) records what the declarations
said that it read for something that Lean keeps (`noteDeclRead`), and with everything that it keeps, which variables it
read to find it (`noteKept`). Once it reads a variable, or finds something that rests on it (`noteFound`), and the
variable is declared otherwise than at first, the run is elaborated again, and does all that Lean does: that elaboration
decides. Until the first one ends, it shares and remembers nothing more that depends on variables (`variablesClosed`).
-/

@[extern "lean_turbo_note_redeclared"] private opaque noteRedeclaredNative : BaseIO Unit

@[extern "lean_turbo_variables_closed"]
private opaque variablesClosedNative : BaseIO Bool

/-- Whether this thread shares, and remembers, nothing that depends on free variables: its run is to be elaborated
again, as it met one of them declared otherwise than at first, or the thread works for a run of another one. Where
nothing elaborates a run again, as in plain `lean`, it is so once a variable is declared anew. -/
@[inline] def variablesClosed : BaseIO Bool :=
  if !hasTurboRuntime then return false else variablesClosedNative

@[extern "lean_turbo_enter_kept"] opaque enterKeptNative : BaseIO UInt64
@[extern "lean_turbo_enter_checkpoint"] opaque enterCheckpointNative : BaseIO UInt64
@[extern "lean_turbo_leave_kept"] opaque leaveKeptNative (outer : UInt64) : BaseIO Unit

/-- Notes that Lean keeps in its caches what this thread finds until `leaveKept`, which takes what this returns: the
type of a compound term, whether two terms are equal, what is known of a function's parameters, or an instance. Where an
exception does not leave it, what is found deeper on the stack is taken for such until another one is left. Costs no
heartbeats. -/
@[inline] def enterKept : BaseIO UInt64 := do
  if !hasTurboRuntime then return 0 else enterKeptNative
@[inline, inherit_doc enterKept] def leaveKept (outer : UInt64) : BaseIO Unit := do
  if hasTurboRuntime then leaveKeptNative outer
/-- `enterKept` for what begins with emptying the transient cache of comparisons, which it counts (`EmptiedCaches`). -/
@[inline] def enterCheckpoint : BaseIO UInt64 := do
  if !hasTurboRuntime then return 0 else enterCheckpointNative

@[extern "lean_turbo_begin_to_find"] private opaque beginToFindNative : BaseIO UInt64
@[extern "lean_turbo_note_kept"]
private opaque noteKeptNative {α : Type} (map : UInt8) (key : @& α) (begun : UInt64) : BaseIO Unit
@[extern "lean_turbo_note_found"]
private opaque noteFoundNative {α : Type} (map : UInt8) (key : @& α) (lctx : @& LocalContext) (s : @& IO.Ref State) :
    BaseIO Unit

/-- Notes that this thread begins to find something that Lean keeps in one of its caches, for `noteKept`. Costs no
heartbeats, as the two below. None of them is inline, for what `cachesCleanIn` says. -/
@[noinline] def beginToFind : BaseIO UInt64 := do
  if !hasTurboRuntime then return 0 else beginToFindNative

/-- Notes that the run keeps what it has found since `begun` (`beginToFind`) under `key` in one of Meta's caches: that
of types (`map` is 0), of `FunInfo`s (1), of instances (2), or one of those of comparisons (4). Finding this again
counts as reading the declarations again that it read on the way (`noteFound`). -/
@[noinline] def noteKept {α : Type} (map : UInt8) (key : @& α) (begun : UInt64) : BaseIO Unit := do
  if hasTurboRuntime then noteKeptNative map key begun

@[noinline] private def noteFoundIn {α : Type} (map : UInt8) (key : @& α) (lctx : @& LocalContext)
    (s : @& IO.Ref State) : BaseIO Unit := do
  if hasTurboRuntime then noteFoundNative map key lctx s

/-- Notes that the run finds what that cache holds under `key` (`noteKept`). -/
@[inline] def noteFound {α : Type} (map : UInt8) (key : α) : MetaM Unit :=
  fun ctx s _ _ => noteFoundIn map key ctx.lctx s

@[extern "lean_turbo_read_counts"]
opaque readCounts (decl : @& LocalDecl) : BaseIO Bool
@[extern "lean_turbo_note_read"]
private opaque noteReadNative (decl : @& LocalDecl) (mctx : @& MetavarContext) : BaseIO Unit
@[noinline] def noteCountedRead (opts : @& Options) (decl : @& LocalDecl) (mctx : @& MetavarContext) : BaseIO Unit := do
  if hasTurboRuntime && opts.keepsCacheMemos then noteReadNative decl mctx

/-- Records that a run with the options `opts` reads `decl`, a declaration of its local context, for what its variable's
type is, or unfolds to, under the metavariable context `mctx`. Where the variable was declared otherwise when the run
read it first, the run is elaborated again, as Lean's caches can hold what was found then. A read counts only where Lean
keeps what depends on the declaration (`enterKept`), and not where the elaborator asks for the type of a variable, as it
does all the time while it is still finding that type.
What is realized on the way for a constant has variables and caches of its own (`innerRun`). Costs no heartbeats. -/
@[inline] def noteDeclRead (opts : Options) (decl : LocalDecl) (mctx : MetavarContext) : BaseIO Unit := do
  if hasTurboRuntime then
    if ← readCounts decl then noteCountedRead opts decl mctx

@[extern "lean_turbo_begin_inner_run"] private opaque beginInnerRun : BaseIO UInt64
@[extern "lean_turbo_end_inner_run"] private opaque endInnerRun (run : UInt64) : BaseIO Unit

/-- `x`, which realizes what belongs to a constant in a run of its own inside of the one that asks for it: with empty
caches, and a name generator that begins anew, so that its variables have the names of those of the run around it. What
is noted of its variables, and of the caches that it empties, is kept apart from what is noted of that run (B854). Costs
no heartbeats. -/
def innerRun (x : BaseIO α) : BaseIO α := do
  if !hasTurboRuntime then x else
    let run ← beginInnerRun
    let a ← x
    endInnerRun run
    return a

/-- Notes that a run with the options `opts` declares a free variable anew, with another type or value: where nothing
elaborates it again, it shares and remembers nothing more that depends on variables. Costs no heartbeats. -/
@[noinline] def noteRedeclared (opts : @& Options) : BaseIO Unit := do
  if hasTurboRuntime && opts.keepsCacheMemos then noteRedeclaredNative

private def withExistingLocalDeclsImp (decls : List LocalDecl) (k : MetaM α) : MetaM α := do
  noteRedeclared (← getOptions)
  let ctx ← read
  let lctx := decls.foldl (fun (lctx : LocalContext) decl => lctx.addDecl decl) ctx.lctx
  withReader (fun ctx => { ctx with lctx := lctx }) do
    withLocalInstancesImp decls k

/--
  `withExistingLocalDecls decls k`, adds the given local declarations to the local context,
  and then executes `k`. This method assumes declarations in `decls` have valid `FVarId`s.
  After executing `k`, the local context is restored.

  Remark: this method is used, for example, to implement the `match`-compiler.
  Each `match`-alternative comes with a local declarations (corresponding to pattern variables),
  and we use `withExistingLocalDecls` to add them to the local context before we process
  them.
-/
def withExistingLocalDecls (decls : List LocalDecl) : n α → n α :=
  mapMetaM <| withExistingLocalDeclsImp decls

private def withNewMCtxDepthImp (allowLevelAssignments : Bool) (x : MetaM α) : MetaM α := do
  let saved ← get
  modify fun s => { s with mctx := s.mctx.incDepth allowLevelAssignments, postponed := {} }
  try
    x
  finally
    modify fun s => { s with mctx := saved.mctx, postponed := saved.postponed }

/--
Removes `fvarId` from the local context, and replaces occurrences of it with `e`.
It is the responsibility of the caller to ensure that `e` is well-typed in the context
of any occurrence of `fvarId`.
-/
def withReplaceFVarId {α} (fvarId : FVarId) (e : Expr) : MetaM α → MetaM α := fun k => do
  noteRedeclared (← getOptions)
  withReader (fun ctx => { ctx with
    lctx := ctx.lctx.replaceFVarId fvarId e
    localInstances := ctx.localInstances.erase fvarId }) k

/--
`withNewMCtxDepth k` executes `k` with a higher metavariable context depth,
where metavariables created outside the `withNewMCtxDepth` (with a lower depth) cannot be assigned.
If `allowLevelAssignments` is set to true, then the level metavariable depth
is not increased, and level metavariables from the outer scope can be
assigned.  (This is used by TC synthesis.)
-/
def withNewMCtxDepth (k : n α) (allowLevelAssignments := false) : n α :=
  mapMetaM (withNewMCtxDepthImp allowLevelAssignments) k

private def withLocalContextImp (lctx : LocalContext) (localInsts : LocalInstances) (x : MetaM α) : MetaM α := do
  withReader (fun ctx => { ctx with lctx := lctx, localInstances := localInsts }) do
    x

/--
`withLCtx lctx localInsts k` replaces the local context and local instances, and then executes `k`.
The local context and instances are restored after executing `k`.
This method assumes that the local instances in `localInsts` are in the local context `lctx`.
-/
def withLCtx (lctx : LocalContext) (localInsts : LocalInstances) : n α → n α :=
  mapMetaM <| withLocalContextImp lctx localInsts

/--
Simpler version of `withLCtx` which just updates the local context. It is the responsibility of the
caller ensure the local instances are also properly updated.
-/
def withLCtx' (lctx : LocalContext) : n α → n α :=
  mapMetaM <| withReader (fun ctx => { ctx with lctx })

/--
Runs `k` in a local environment with the `fvarIds` erased.
-/
def withErasedFVars [MonadLCtx n] [MonadLiftT MetaM n] (fvarIds : Array FVarId) (k : n α) : n α := do
  let lctx ← getLCtx
  let localInsts ← getLocalInstances
  let lctx' := fvarIds.foldl (·.erase ·) lctx
  let localInsts' := localInsts.filter (!fvarIds.contains ·.fvar.fvarId!)
  withLCtx lctx' localInsts' k

/--
Ensures that the user names of all local declarations after index `idx` have a macro scope.
-/
private def freshenUserNamesSinceIdx [MonadLiftT MetaM n] (lctx : LocalContext) (idx : Nat) : n LocalContext := do
  let mut lctx := lctx
  for i in [idx:lctx.numIndices] do
    let some decl := lctx.decls[i]! | continue
    let n := decl.userName
    if !n.hasMacroScopes then
      lctx := lctx.setUserName decl.fvarId (← liftMetaM <| mkFreshUserName n)
  return lctx

private def withMVarContextImp (mvarId : MVarId) (x : MetaM α) : MetaM α := do
  let mvarDecl ← mvarId.getDecl
  withLocalContextImp mvarDecl.lctx mvarDecl.localInstances x

/--
Executes `x` using the given metavariable `LocalContext` and `LocalInstances`.
The type class resolution cache is flushed when executing `x` if its `LocalInstances` are
different from the current ones. -/
def _root_.Lean.MVarId.withContext (mvarId : MVarId) : n α → n α :=
  mapMetaM <| withMVarContextImp mvarId

private def withMCtxImp (mctx : MetavarContext) (x : MetaM α) : MetaM α := do
  let mctx' ← getMCtx
  setMCtx mctx
  try x finally setMCtx mctx'

/--
`withMCtx mctx k` replaces the metavariable context and then executes `k`.
The metavariable context is restored after executing `k`.

This method is used to implement the type class resolution procedure. -/
def withMCtx (mctx : MetavarContext) : n α → n α :=
  mapMetaM <| withMCtxImp mctx

/--
`withoutModifyingMCtx k` executes `k` and then restores the metavariable context.
-/
def withoutModifyingMCtx : n α → n α :=
  mapMetaM fun x => do
    let mctx ← getMCtx
    let cache := (← get).cache
    try
      x
    finally
      modify fun s => { s with cache, mctx }
      -- Leaner: native code counts what Lean keeps in these caches (`noteCachePutBack`).
      noteCachePutBack

/--
Ensures that the user names of all local declarations after index `idx` have a macro scope.
-/
def _root_.Lean.MVarId.freshenLCtxUserNamesSinceIdx [MonadMCtx n] [MonadLiftT MetaM n] (mvarId : MVarId) (idx : Nat) : n Unit := do
  let some decl := (← getMCtx).findDecl? mvarId | liftMetaM <| throwError m!"unknown metavariable {mvarId.name}"
  let lctx ← freshenUserNamesSinceIdx decl.lctx idx
  modifyMCtx fun mctx => { mctx with decls := mctx.decls.insert mvarId { decl with lctx } }

@[inline] private def approxDefEqImp (x : MetaM α) : MetaM α :=
  withConfig (fun config => { config with foApprox := true, ctxApprox := true, quasiPatternApprox := true}) x

/-- Execute `x` using approximate unification: `foApprox`, `ctxApprox` and `quasiPatternApprox`.  -/
@[inline] def approxDefEq : n α → n α :=
  mapMetaM approxDefEqImp

@[inline] private def fullApproxDefEqImp (x : MetaM α) : MetaM α :=
  withConfig (fun config => { config with foApprox := true, ctxApprox := true, quasiPatternApprox := true, constApprox := true }) x

/--
  Similar to `approxDefEq`, but uses all available approximations.
  We don't use `constApprox` by default at `approxDefEq` because it often produces undesirable solution for monadic code.
  For example, suppose we have `pure (x > 0)` which has type `?m Prop`. We also have the goal `[Pure ?m]`.
  Now, assume the expected type is `IO Bool`. Then, the unification constraint `?m Prop =?= IO Bool` could be solved
  as `?m := fun _ => IO Bool` using `constApprox`, but this spurious solution would generate a failure when we try to
  solve `[Pure (fun _ => IO Bool)]` -/
@[inline] def fullApproxDefEq : n α → n α :=
  mapMetaM fullApproxDefEqImp

/-- Instantiate assigned universe metavariables in `u`, and then normalize it. -/
def normalizeLevel (u : Level) : MetaM Level := do
  let u ← instantiateLevelMVars u
  pure u.normalize

/-- `whnf` with reducible transparency.-/
def whnfR (e : Expr) : MetaM Expr :=
  withTransparency TransparencyMode.reducible <| whnf e

/-- `whnf` with default transparency.-/
def whnfD (e : Expr) : MetaM Expr :=
  withTransparency TransparencyMode.default <| whnf e

/-- `whnf` with instances transparency.-/
def whnfI (e : Expr) : MetaM Expr :=
  withTransparency TransparencyMode.instances <| whnf e

/-- `whnf` with at most instances transparency. -/
def whnfAtMostI (e : Expr) : MetaM Expr := do
  match (← getTransparency) with
  | .all | .default | .implicit => withTransparency TransparencyMode.instances <| whnf e
  | _ => whnf e

/--
  Mark declaration `declName` with the attribute `[inline]`.
  This method does not check whether the given declaration is a definition.

  Recall that this attribute can only be set in the same module where `declName` has been declared.
-/
def setInlineAttribute (declName : Name) (kind := Compiler.InlineAttributeKind.inline): MetaM Unit := do
  let env ← getEnv
  match Compiler.setInlineAttribute env declName kind with
  | .ok env    => setEnv env
  | .error msg => throwError msg

private def instantiateForallAux (ps : Array Expr) (i : Nat) (e : Expr) : MetaM Expr := do
  let mut e := e
  -- Reduction needs the substituted head; consecutive binders can share one substitution.
  let mut start := i
  for j in [i:ps.size] do
    unless e.isForall do
      e ← whnf (e.instantiateRevRange start j ps)
      start := j
    match e with
    | .forallE _ _ b _ => e := b
    | _ => throwError "invalid instantiateForall, too many parameters"
  return e.instantiateRevRange start ps.size ps

/-- Given `e` of the form `forall (a_1 : A_1) ... (a_n : A_n), B[a_1, ..., a_n]` and `p_1 : A_1, ... p_n : A_n`, return `B[p_1, ..., p_n]`. -/
def instantiateForall (e : Expr) (ps : Array Expr) : MetaM Expr :=
  instantiateForallAux ps 0 e

private def instantiateLambdaAux (ps : Array Expr) (i : Nat) (e : Expr) : MetaM Expr := do
  let mut e := e
  -- Flush pending substitutions before reducing a head that may expose another lambda.
  let mut start := i
  for j in [i:ps.size] do
    unless e.isLambda do
      e ← whnf (e.instantiateRevRange start j ps)
      start := j
    match e with
    | .lam _ _ b _ => e := b
    | _ => throwError "invalid instantiateLambda, too many parameters"
  return e.instantiateRevRange start ps.size ps

/-- Given `e` of the form `fun (a_1 : A_1) ... (a_n : A_n) => t[a_1, ..., a_n]` and `p_1 : A_1, ... p_n : A_n`, return `t[p_1, ..., p_n]`.
   It uses `whnf` to reduce `e` if it is not a lambda -/
def instantiateLambda (e : Expr) (ps : Array Expr) : MetaM Expr :=
  instantiateLambdaAux ps 0 e

/--
A simpler version of `ParamInfo` for information about the parameter of a forall or lambda.
-/
structure ExprParamInfo where
  /-- The name of the parameter. -/
  name : Name
  /-- The type of the parameter. -/
  type : Expr
  /-- The binder annotation for the parameter. -/
  binderInfo : BinderInfo := BinderInfo.default
  deriving Inhabited

/--
Given `e` of the form `∀ (p₁ : P₁) … (p₁ : P₁), B[p_1,…,p_n]` and `arg₁ : P₁, …, argₙ : Pₙ`, returns
* the names `p₁, …, pₙ`,
* the binder infos,
* the binder types `P₁, P₂[arg₁], …, P[arg₁,…,argₙ₋₁]`, and
* the type `B[arg₁,…,argₙ]`.

It uses `whnf` to reduce `e` if it is not a forall.

See also `Lean.Meta.instantiateForall`.
-/
def instantiateForallWithParamInfos (e : Expr) (args : Array Expr) (cleanupAnnotations : Bool := false) :
    MetaM (Array ExprParamInfo × Expr) := do
  let mut e := e
  let mut res := Array.mkEmpty args.size
  let mut j := 0
  for i in *...args.size do
    unless e.isForall do
      e ← whnf (e.instantiateRevRange j i args)
      j := i
    match e with
    | .forallE name type e' binderInfo =>
      let type := type.instantiateRevRange j i args
      let type := if cleanupAnnotations then type.cleanupAnnotations else type
      res := res.push { name, type, binderInfo }
      e := e'
    | _ => throwError "invalid `instantiateForallWithParams`, too many parameters{indentExpr e}"
  return (res, e)

/--
Given `e` of the form `fun (p₁ : P₁) … (p₁ : P₁) => t[p_1,…,p_n]` and `arg₁ : P₁, …, argₙ : Pₙ`, returns
* the names `p₁, …, pₙ`,
* the binder infos,
* the binder types `P₁, P₂[arg₁], …, P[arg₁,…,argₙ₋₁]`, and
* the term `t[arg₁,…,argₙ]`.

It uses `whnf` to reduce `e` if it is not a lambda.

See also `Lean.Meta.instantiateLambda`.
-/
def instantiateLambdaWithParamInfos (e : Expr) (args : Array Expr) (cleanupAnnotations : Bool := false) :
    MetaM (Array ExprParamInfo × Expr) := do
  let mut e := e
  let mut res := Array.mkEmpty args.size
  let mut j := 0
  for i in *...args.size do
    unless e.isLambda do
      e ← whnf (e.instantiateRevRange j i args)
      j := i
    match e with
    | .forallE name type e' binderInfo =>
      let type := type.instantiateRevRange j i args
      let type := if cleanupAnnotations then type.cleanupAnnotations else type
      res := res.push { name, type, binderInfo }
      e := e'
    | _ => throwError "invalid `instantiateForallWithParams`, too many parameters{indentExpr e}"
  return (res, e)

def getPPContext : MetaM PPContext := do
  return { env := (← getEnv), mctx := (← getMCtx), lctx := (← getLCtx), opts := (← getOptions),
           currNamespace := (← getCurrNamespace), openDecls := (← getOpenDecls) }

/-- Pretty-print the given expression. -/
def ppExprWithInfos (e : Expr) : MetaM FormatWithInfos := do
  let ctx ← getPPContext
  Lean.ppExprWithInfos ctx e

/-- Pretty-print the given expression. -/
def ppExpr (e : Expr) : MetaM Format := (·.fmt) <$> ppExprWithInfos e

@[inline] protected def orElse (x : MetaM α) (y : Unit → MetaM α) : MetaM α := Turbo.scopeSavedStates do
  let s ← saveState
  try x catch _ => s.restore; y ()

instance : OrElse (MetaM α) := ⟨Meta.orElse⟩

instance : Alternative MetaM where
  failure := fun {_} => throwError "failed"
  orElse  := Meta.orElse

@[inline] private def orelseMergeErrorsImp (x y : MetaM α)
    (mergeRef : Syntax → Syntax → Syntax := fun r₁ _ => r₁)
    (mergeMsg : MessageData → MessageData → MessageData := fun m₁ m₂ => m₁ ++ Format.line ++ m₂) : MetaM α := do
  let env  ← getEnv
  let mctx ← getMCtx
  try
    x
  catch ex =>
    setEnv env
    setMCtx mctx
    match ex with
    | Exception.error ref₁ m₁ =>
      try
        y
      catch
        | Exception.error ref₂ m₂ => throw <| Exception.error (mergeRef ref₁ ref₂) (mergeMsg m₁ m₂)
        | ex => throw ex
    | ex => throw ex

/--
  Similar to `orelse`, but merge errors. Note that internal errors are not caught.
  The default `mergeRef` uses the `ref` (position information) for the first message.
  The default `mergeMsg` combines error messages using `Format.line ++ Format.line` as a separator. -/
@[inline] def orelseMergeErrors [MonadControlT MetaM m] [Monad m] (x y : m α)
    (mergeRef : Syntax → Syntax → Syntax := fun r₁ _ => r₁)
    (mergeMsg : MessageData → MessageData → MessageData := fun m₁ m₂ => m₁ ++ Format.line ++ Format.line ++ m₂) : m α := do
  controlAt MetaM fun runInBase => orelseMergeErrorsImp (runInBase x) (runInBase y) mergeRef mergeMsg

def mapErrorImp (x : MetaM α) (f : MessageData → MessageData) : MetaM α := do
  try
    x
  catch
    | Exception.error ref msg =>
      let msg' := f msg
      let msg' ← addMessageContext msg'
      throw <| Exception.error ref msg'
    | ex => throw ex

/-- Execute `x`, and apply `f` to the produced error message -/
@[inline] def mapError [MonadControlT MetaM m] [Monad m] (x : m α) (f : MessageData → MessageData) : m α :=
  controlAt MetaM fun runInBase => mapErrorImp (runInBase x) f

/-- Execute `x`. If it throws an error, indent and prepend `msg` to it.  -/
@[inline] def prependError [MonadControlT MetaM m] [Monad m] (msg : MessageData) (x : m α) : m α := do
  mapError x fun e => m!"{msg}{indentD e}"

/--
  Sort free variables using an order `x < y` iff `x` was defined before `y`.
  If a free variable is not in the local context, we use their id. -/
def sortFVarIds (fvarIds : Array FVarId) : MetaM (Array FVarId) := do
  let lctx ← getLCtx
  return fvarIds.qsort fun fvarId₁ fvarId₂ =>
    match lctx.find? fvarId₁, lctx.find? fvarId₂ with
    | some d₁, some d₂ => d₁.index < d₂.index
    | some _,  none    => false
    | none,    some _  => true
    | none,    none    => Name.quickLt fvarId₁.name fvarId₂.name

end Methods

/--
Return `true` if `indVal` is an inductive predicate. That is, `inductive` type in `Prop`.
-/
def isInductivePredicateVal (indVal : InductiveVal) : MetaM Bool := do
  forallTelescopeReducing indVal.type fun _ type => do
    match (← whnfD type) with
    | .sort u .. => return u == Level.zero
    | _ => return false

/--
Return `some info` if `declName` is an inductive predicate where `info : InductiveVal`.
That is, `inductive` type in `Prop`.
-/
def isInductivePredicate? (declName : Name) : MetaM (Option InductiveVal) := do
  match (← getEnv).find? declName with
  | some (.inductInfo info) =>
    if (← isInductivePredicateVal info) then
      return some info
    else
      return none
  | _ => return none

/-- Return `true` if `declName` is an inductive predicate. That is, `inductive` type in `Prop`. -/
def isInductivePredicate (declName : Name) : MetaM Bool := do
  return (← isInductivePredicate? declName).isSome

def isListLevelDefEqAux : List Level → List Level → MetaM Bool
  | [],    []    => return true
  | u::us, v::vs => isLevelDefEqAux u v <&&> isListLevelDefEqAux us vs
  | _,     _     => return false

def getNumPostponed : MetaM Nat := do
  return (← getPostponed).size

def getResetPostponed : MetaM (PersistentArray PostponedEntry) := do
  let ps ← getPostponed
  unless ps.isEmpty do
    setPostponed emptyPostponed
  return ps

/-- Annotate any constant and sort in `e` that satisfies `p` with `pp.universes true` -/
private def exposeRelevantUniverses (e : Expr) (p : Level → Bool) : Expr :=
  e.replace fun e =>
    match e with
    | .const _ us => if us.any p then some (e.setPPUniverses true) else none
    | .sort u     => if p u then some (e.setPPUniverses true) else none
    | _           => none

private def mkLevelErrorMessageCore (header : String) (entry : PostponedEntry) : MetaM MessageData := do
  match entry.ctx? with
  | none =>
    return m!"{header}{indentD m!"{entry.lhs} =?= {entry.rhs}"}"
  | some ctx =>
    withLCtx ctx.lctx ctx.localInstances do
      let s   := entry.lhs.collectMVars entry.rhs.collectMVars
      /- `p u` is true if it contains a universe metavariable in `s` -/
      let p (u : Level) := u.any fun | .mvar m => s.contains m | _ => false
      let lhs := exposeRelevantUniverses (← instantiateMVars ctx.lhs) p
      let rhs := exposeRelevantUniverses (← instantiateMVars ctx.rhs) p
      try
        addMessageContext m!"{header}{indentD m!"{entry.lhs} =?= {entry.rhs}"}\nwhile trying to unify{indentD m!"{lhs} : {← inferType lhs}"}\nwith{indentD m!"{rhs} : {← inferType rhs}"}"
      catch _ =>
        addMessageContext m!"{header}{indentD m!"{entry.lhs} =?= {entry.rhs}"}\nwhile trying to unify{indentD lhs}\nwith{indentD rhs}"

def mkLevelStuckErrorMessage (entry : PostponedEntry) : MetaM MessageData := do
  mkLevelErrorMessageCore "stuck at solving universe constraint" entry

def mkLevelErrorMessage (entry : PostponedEntry) : MetaM MessageData := do
  mkLevelErrorMessageCore "failed to solve universe constraint" entry

private def processPostponedStep (exceptionOnFailure : Bool) : MetaM Bool := do
  let ps ← getResetPostponed
  for p in ps do
    unless (← withReader (fun ctx => { ctx with defEqCtx? := p.ctx? }) <| isLevelDefEqAux p.lhs p.rhs) do
      if exceptionOnFailure then
        withRef p.ref do
          throwError (← mkLevelErrorMessage p)
      else
        return false
  return true

partial def processPostponed (mayPostpone : Bool := true) (exceptionOnFailure := false) : MetaM Bool := do
  if (← getNumPostponed) == 0 then
    return true
  else
    let numPostponedBegin ← getNumPostponed
    withTraceNode `Meta.isLevelDefEq.postponed
        (fun _ => return m!"processing #{numPostponedBegin} postponed is-def-eq level constraints") do
      let rec loop : MetaM Bool := do
        let numPostponed ← getNumPostponed
        if numPostponed == 0 then
          return true
        else
          if !(← processPostponedStep exceptionOnFailure) then
            return false
          else
            let numPostponed' ← getNumPostponed
            if numPostponed' == 0 then
              return true
            else if numPostponed' < numPostponed then
              loop
            -- If we cannot postpone anymore, `Config.univApprox := true`, but we haven't tried universe approximations yet,
            -- then try approximations before failing.
            else if !mayPostpone && (← getConfig).univApprox && !(← read).univApprox then
              withReader (fun ctx => { ctx with univApprox := true }) loop
            else
              trace[Meta.isLevelDefEq.postponed] "no progress solving pending is-def-eq level constraints"
              return mayPostpone
      loop

/--
  `checkpointDefEq x` executes `x` and process all postponed universe level constraints produced by `x`.
  We keep the modifications only if `processPostponed` return true and `x` returned `true`.

  If `mayPostpone == false`, all new postponed universe level constraints must be solved before returning.
  We currently try to postpone universe constraints as much as possible, even when by postponing them we
  are not sure whether `x` really succeeded or not.
-/
@[specialize] def checkpointDefEq (x : MetaM Bool) (mayPostpone : Bool := true) : MetaM Bool := do
  let s ← saveStateUncounted
  /-
    It is not safe to use the `isDefEq` cache between different `isDefEq` calls.
    Reason: different configuration settings, and result depends on the state of the `MetavarContext`
    We have tried in the past to track when the result was independent of the `MetavarContext` state
    but it was not effective. It is more important to cache aggressively inside of a single `isDefEq`
    call because some of the heuristics create many similar subproblems.
    See issue #1102 for an example that triggers an exponential blowup if we don't use this more
    aggressive form of caching.
  -/
  let st ← get
  unless sameFailureState st.cache.defEqTrans emptyDefEqCache do
    modifyDefEqTransientCache fun _ => emptyDefEqCache
  let postponed ← getResetPostponed
  let outer ← enterCheckpoint
  try
    let equal ← x
    leaveKept outer
    if equal then
      if (← processPostponed mayPostpone) then
        unless postponed.isEmpty do
          let newPostponed ← getPostponed
          if newPostponed.isEmpty then
            setPostponed postponed
          else
            setPostponed (postponed ++ newPostponed)
        return true
      else
        s.restore
        return false
    else
      s.restore
      return false
  catch ex =>
    leaveKept outer
    s.restore
    throw ex

/--
  Determines whether two universe level expressions are definitionally equal to each other.
-/
def isLevelDefEq (u v : Level) : MetaM Bool :=
  checkpointDefEq (mayPostpone := true) <| Meta.isLevelDefEqAux u v

/-- Whether a failure of `t =?= s` is remembered in this state. A remembered failure is charged the heartbeats kept with
it (as a recorded charge, `Lean.Turbo.charge`), as `lean` checks the unification again: what the failure took, less
the result of the `checkSystem` with which the finder checks the limit. -/
@[extern "lean_turbo_defeq_failure_find"]
private opaque defEqFailureFind (t s : @& Expr) (config extra : UInt64) (mctx : @& MetavarContext)
    (lctx : @& LocalContext) (insts : @& LocalInstances) (env : @& Environment) (opts : @& Options) : BaseIO Bool

@[extern "lean_turbo_defeq_failure_store"]
private opaque defEqFailureStore (t s : @& Expr) (config extra : UInt64) (mctx : @& MetavarContext)
    (lctx : @& LocalContext) (insts : @& LocalInstances) (env : @& Environment) (opts : @& Options)
    (onRepeat : Bool) (work : UInt64) : BaseIO Bool

/-- Whether the failure memo is on: off unless `LEANER_DEFEQ_FAILURE_MEMO=1`, read once by the native side (B763). Off,
nothing is computed for it: no key, no clean check, and no context held across a unification, which can make Lean copy
one it would update in place. Asked only in checked runs, as the memo's other natives are. -/
@[extern "lean_turbo_defeq_failure_memo_on"]
opaque defEqFailureMemoOn : BaseIO Bool

/-- Releases this thread's remembered failures. They hold objects of the run that made them, and no other
run has these objects to find them with. -/
@[extern "lean_turbo_defeq_failures_release"]
opaque releaseDefEqFailures : BaseIO Bool

@[extern "lean_turbo_hot_opts_find"]
private opaque hotOptsFind (opts : @& Options) : BaseIO UInt64

@[extern "lean_turbo_hot_opts_store"]
private opaque hotOptsStore (opts : @& Options) (packed : UInt64) : BaseIO Bool

@[inline] def isCheckedRun (opts : Options) : Bool :=
  opts.natNeZero Options.sharedScopeName

/-- Packed hot `MetaM` option flags for checked runs (`synthInstance.sharedScope != 0`).
Bit 0 is always 1 (non-zero sentinel); bits 1..9 cache hot `Options` lookups per `Options` pointer.
Costs no heartbeats so checked runs match plain runs' heartbeat counts. -/
def getHotMetaOpts (opts : Options) : BaseIO UInt64 := do
  let cached ← hotOptsFind opts
  if cached != 0 then return cached
  let start ← IO.getNumHeartbeats
  let mut bits : UInt64 := 1
  if opts.getBool `backward.isDefEq.lazyWhnfCore true then bits := bits ||| ((1 : UInt64) <<< 1)
  if opts.getBool `backward.isDefEq.respectTransparency true then bits := bits ||| ((1 : UInt64) <<< 2)
  if opts.getBool `backward.isDefEq.implicitBump true then bits := bits ||| ((1 : UInt64) <<< 3)
  if opts.getBool `backward.isDefEq.respectTransparency.types true then bits := bits ||| ((1 : UInt64) <<< 4)
  if opts.getBool `backward.isDefEq.throwOnStuckAfterApp false then bits := bits ||| ((1 : UInt64) <<< 5)
  if opts.getBool `smartUnfolding true then bits := bits ||| ((1 : UInt64) <<< 6)
  if opts.getBool `backward.whnf.reducibleClassField true then bits := bits ||| ((1 : UInt64) <<< 7)
  if opts.getBool `synthInstance.sharedDefEqWorkAdmission false then bits := bits ||| ((1 : UInt64) <<< 8)
  if opts.getBool `whnf.openTermCache false then bits := bits ||| ((1 : UInt64) <<< 9)
  discard <| hotOptsStore opts bits
  IO.setNumHeartbeats start
  return bits

@[inline] def getHotMetaOptsIfChecked (opts : Options) : BaseIO UInt64 :=
  if hasTurboRuntime then getHotMetaOpts opts else return 0

/-- Cross-version helper: whether a custom unfolding predicate is active in `ctx`. -/
@[inline] def Context.hasCustomCanUnfoldPredicate (ctx : Context) : Bool :=
  ctx.customCanUnfoldPredicate?.isSome

/-- Cross-version helper: packed transparency and unfolding predicate bits for `getUnfoldableConst?`. -/
@[inline] def Context.unfoldableSettingBits (ctx : Context) : UInt64 :=
  (ctx.config.transparency.toUInt64 <<< 1) ||| ctx.config.canUnfoldPredicateConfig.toBool.toUInt64

/-- Everything a unification reads besides its terms. A failure is found again in a per-thread table
while the very same objects are in place, on which it was a function of its terms. This repeats:
nested `checkpointDefEq`s empty the transient cache, so lazy unfolding compares the same terms again
after a failed attempt is rolled back, and metaprograms compare terms with whole lists of atoms. -/
structure DefEqFailureKey where
  config : UInt64
  extra : UInt64
  mctx : MetavarContext
  lctx : LocalContext
  insts : LocalInstances
  env : Environment
  opts : Options

/-- Whether the outcome of a unification in this context can be remembered: it holds no closure, and
nothing it records or unfolds by name. -/
@[inline] def Context.keepsDefEqFailures (ctx : Context) : Bool :=
  !ctx.hasCustomCanUnfoldPredicate && !ctx.trackZetaDelta && ctx.zetaDeltaSet.isEmpty

@[inline] def Context.defEqFailureExtra (ctx : Context) : UInt64 :=
  let flags := (ctx.univApprox.toUInt64 <<< 2) ||| (ctx.inTypeClassResolution.toUInt64 <<< 1) ||| ctx.cacheInferType.toUInt64
  (ctx.synthPendingDepth.toUInt64 <<< 3) ||| flags

/-- The key of a unification in this context, if its failure can be remembered: in a checked run, which alone remembers
failures (`DefEqFailureKey.note`), only while Meta's caches are clean (`cachesClean`). A failure that read an entry of
Lean's caches found under other settings, which Lean finds again until the caches are emptied, as `classical` empties
them, was found again afterward, where Lean computes the entry again and the unification can hold (B729). -/
def defEqFailureKey? : MetaM (Option DefEqFailureKey) := do
  let ctx ← read
  unless hasTurboRuntime && ctx.keepsDefEqFailures do return none
  unless ← defEqFailureMemoOn do return none
  unless ← cachesClean do return none
  return some { config := ctx.configKey, extra := ctx.defEqFailureExtra, mctx := ← getMCtx, lctx := ctx.lctx,
                insts := ctx.localInstances, env := ← getEnv, opts := ← getOptions }

def DefEqFailureKey.find (key : DefEqFailureKey) (t s : Expr) : BaseIO Bool :=
  defEqFailureFind t s key.config key.extra key.mctx key.lctx key.insts key.env key.opts

/-- Remembers a failure in a checked run: one that took work, and left the state as it found it, as a hit
will. The options of a trace or of diagnostics, which hits would not report to, are never remembered.
With `onRepeat`, the table takes it only when it is seen again. The table keeps `work`, which a check that finds it is
charged. -/
def DefEqFailureKey.note (key : DefEqFailureKey) (t s : Expr) (numPostponed work minWork : Nat)
    (onRepeat := false) : MetaM Unit := do
  unless work >= minWork && numPostponed == (← getNumPostponed) do return
  unless key.opts.natNeZero Options.sharedScopeName && !key.opts.hasTrace && !(← isDiagnosticsEnabled) do return
  unless sameFailureState key.mctx (← getMCtx) && sameFailureState key.env (← getEnv) do return
  -- Meta's caches may have been written under other settings meanwhile (B729).
  unless ← cachesClean do return
  discard <| defEqFailureStore t s key.config key.extra key.mctx key.lctx key.insts key.env key.opts onRepeat
    work.toUInt64

/-- A bit of `Context.defEqFailureExtra` that tells the failures of top-level unifications (`isExprDefEq`) from those of
the checks inside them (`isExprDefEqAuxImpl`), which keep what a different computation took. -/
@[inline] private def topLevelDefEqFailureBit : UInt64 := (1 : UInt64) <<< 63

/-- Whether a failure of `t =?= s` is remembered in this state, without building a key: metaprograms pose
millions of these. A remembered failure is charged what it took. Inline, so that asking allocates nothing. -/
@[inline] private def remembersDefEqFailure (t s : Expr) : MetaM Bool := do
  let ctx ← read
  unless ctx.keepsDefEqFailures do return false
  defEqFailureFind t s ctx.configKey (ctx.defEqFailureExtra ||| topLevelDefEqFailureBit) (← getMCtx) ctx.lctx
    ctx.localInstances (← getEnv) (← getOptions)

/-- Remembers, when it took 64 heartbeats or more, the failure of a top-level unification that started at `start`,
in the state it restored, without charging for it: in `BaseIO`, so that nothing is allocated after the counter is
restored. A repeat is charged one heartbeat less than the failure took, for the result of its `checkSystem`, which
takes the place of the check's own result. The options of a trace or of diagnostics, which repeats would not report
to, are never remembered. With `onRepeat`, the table takes it only when it is seen again. A unification during which
an instance problem was posed (`instanceProblemsPosedRef` moved from `posed`) read Lean's run cache, which the state
does not hold: a backtracking tactic restores the state and keeps the cache, which `MetaM`'s `modifyEnv` empties
(`classical` inside `first`). Its failure is not remembered (B723). Nor is one where Meta's caches, `cache` after the
unification, are not clean (`cachesCleanIn`): its caller asks only where they were clean before it, and then it read only
what Lean finds (B729). -/
private def noteTopLevelDefEqFailure (t s : Expr) (start posed : Nat) (config extra : UInt64) (mctx : MetavarContext)
    (lctx : LocalContext) (insts : LocalInstances) (env : Environment) (opts : Options) (diag : Bool) (cache : Cache) :
    BaseIO Unit := do
  let noted ← IO.getNumHeartbeats
  let work := noted - start
  if work >= 64 && !opts.hasTrace && !diag && posed == (← instanceProblemsPosedRef.get) then
    if ← cachesCleanIn env opts cache then
      discard <| defEqFailureStore t s config extra mctx lctx insts env opts (onRepeat := true) (work - 1).toUInt64
  IO.setNumHeartbeats noted

/-- `isExprDefEq` past the failure memo's lookup. A function of its own, called last, so that the result of the check
is what it returns in a checked run too: the note, which allocates nothing after the counter is restored, then costs
nothing at all. -/
private def isExprDefEqCore (t s : Expr) (checked : Bool) (clean : Bool) : MetaM Bool := do
  let start ← IO.getNumHeartbeats
  -- Not charged: Lean has no such count.
  let posed ← if checked then instanceProblemsPosedRef.get else pure 0
  if checked then IO.setNumHeartbeats start
  let result ← withReader (fun ctx => { ctx with defEqCtx? := some { lhs := t, rhs := s, lctx := ctx.lctx, localInstances := ctx.localInstances } }) do
    /-
    The following `resetDefEqPermCaches` is a workaround. Without it the test suite fails, and we probably cannot compile complex libraries such as Mathlib.
    TODO: investigate why we need this reset.
    Some conjectures:
    - It is not enough to check whether `t` and `s` do not contain metavariables. We would need to check the type
      of all local variables `t` and `s` depend on. If the local variables contain metavariables, the result of `isDefEq` may change if these
      variables are instantiated.
    - Related to the previous one: the operation
      ```lean
      _root_.Lean.MVarId.replaceLocalDeclDefEq (mvarId : MVarId) (fvarId : FVarId) (typeNew : Expr)
      ```
      is probably being misused. We are probably using it to replace a `type` with `typeNew` where these two types
      are definitionally equal IFF we can assign the metavariables in `type`.

    Possible fix: always generate new `FVarId`s when update the type of local variables.
    Drawback: this operation can be quite expensive, and we must evaluate whether it is worth doing to remove the following `reset`.

    Remark: the kernel does *not* update the type of variables in the local context.
    -/
    resetDefEqPermCaches
    noteEmptied true
    checkpointDefEq (mayPostpone := true) <| Meta.isExprDefEqAux t s
  if checked && !result then
    -- A failure restores the state of `checkpointDefEq`, the state the search started from.
    let ctx ← read
    -- Only where Meta's caches were clean when it started, and still are (B729).
    if ctx.keepsDefEqFailures && clean then
      noteTopLevelDefEqFailure t s start posed ctx.configKey (ctx.defEqFailureExtra ||| topLevelDefEqFailureBit)
        (← getMCtx) ctx.lctx ctx.localInstances (← getEnv) (← getOptions) (← readThe Core.Context).diag (← get).cache
  return result

/-- See `isDefEq`. -/
def isExprDefEq (t s : Expr) : MetaM Bool := do
  let opts ← getOptions
  if !opts.hasTrace && (sameFailureState t s || t == s) then
    resetDefEqCaches
    return true
  -- The memo's natives are read only in checked runs: the bootstrap compiler interprets this function. With the memo
  -- off, a checked run unifies as an unchecked one does.
  let checked ← if hasTurboRuntime && opts.natNeZero Options.sharedScopeName then defEqFailureMemoOn else pure false
  -- A failure is found again, and remembered, only while Meta's caches are clean (`cachesClean`, B729).
  let clean ← if checked then cachesCleanUnder opts else pure false
  if clean then
    if ← remembersDefEqFailure t s then
      -- Charged what the failure took: the heartbeat limit is checked, as checking the unification again checks it.
      checkSystem "isDefEq"
      resetDefEqCaches
      return false
  isExprDefEqCore t s checked clean

/--
  Determines whether two expressions are definitionally equal to each other.

  To control how metavariables are assigned and unified, metavariables and their context have a "depth".
  Given a metavariable `?m` and a `MetavarContext` `mctx`, `?m` is not assigned if `?m.depth != mctx.depth`.
  The combinator `withNewMCtxDepth x` will bump the depth while executing `x`.
  So, `withNewMCtxDepth (isDefEq a b)` is `isDefEq` without any mvar assignment happening
  whereas `isDefEq a b` will assign any metavariables of the current depth in `a` and `b` to unify them.

  For matching (where only mvars in `b` should be assigned), we create the term inside the `withNewMCtxDepth`.
  For an example, see [Lean.Meta.Simp.tryTheoremWithExtraArgs?](https://github.com/leanprover/lean4/blob/master/src/Lean/Meta/Tactic/Simp/Rewrite.lean#L100-L106)
 -/
abbrev isDefEq (t s : Expr) : MetaM Bool :=
  isExprDefEq t s

def isExprDefEqGuarded (a b : Expr) : MetaM Bool := do
  try isExprDefEq a b catch _ => return false

/-- Similar to `isDefEq`, but returns `false` if an exception has been thrown. -/
abbrev isDefEqGuarded (t s : Expr) : MetaM Bool :=
  isExprDefEqGuarded t s

def isDefEqNoConstantApprox (t s : Expr) : MetaM Bool :=
  approxDefEq <| isDefEq t s

/-- Similar to `isDefEq`, but ensures default transparency is used. -/
def isDefEqD (t s : Expr) : MetaM Bool :=
  withDefault <| isDefEq t s

/-- Similar to `isDefEq`, but ensures that only reducible definitions and instances can be reduced. -/
def isDefEqI (t s : Expr) : MetaM Bool :=
  withReducibleAndInstances <| isDefEq t s

set_option compiler.ignoreBorrowAnnotation true in
/--
Returns `true` if `mvarId := val` was successfully assigned.
This method uses the same assignment validation performed by `isDefEq`, but it does not check whether the types match.
-/
-- Remark: this method is implemented at `ExprDefEq`
@[extern "lean_checked_assign"]
opaque _root_.Lean.MVarId.checkedAssign (mvarId : MVarId) (val : Expr) : MetaM Bool

/--
  Eta expand the given expression.
  Example:
  ```
  etaExpand (mkConst ``Nat.add)
  ```
  produces `fun x y => Nat.add x y`
-/
def etaExpand (e : Expr) : MetaM Expr :=
  withDefault do forallTelescopeReducing (← inferType e) fun xs _ => mkLambdaFVars xs (mkAppN e xs)

/--
If `e` is of the form `?m ...` instantiate metavars
-/
def instantiateMVarsIfMVarApp (e : Expr) : MetaM Expr := do
  if e.getAppFn.isMVar then
    instantiateMVars e
  else
    return e

def instantiateMVarsProfiling (e : Expr) : MetaM Expr := do
  profileitM Exception s!"instantiate metavars" (← getOptions) do
  withTraceNode `Meta.instantiateMVars (fun _ => pure e) do
    instantiateMVars e

private partial def setAllDiagRanges (snap : Language.SnapshotTree) (pos endPos : Position) :
    BaseIO Language.SnapshotTree := do
  let msgLog := snap.element.diagnostics.msgLog
  let msgLog := { msgLog with unreported := msgLog.unreported.map fun diag =>
      { diag with pos, endPos } }
  return {
    element.diagnostics := (← Language.Snapshot.Diagnostics.ofMessageLog msgLog)
    children := (← snap.children.mapM fun task => return { task with
      stx? := none
      task := (← BaseIO.mapTask (t := task.task) (setAllDiagRanges · pos endPos)) })
  }

open Language

private structure RealizeValueResult where
  res?   : Except Exception Dynamic
  snap?  : Option SnapshotTree
deriving TypeName

/--
Realizes and caches a value for a given key with all environment objects derived from calling
`enableRealizationsForConst forConst` (fails if not called yet). If
this is the first environment branch passing the specific `key`, `realize` is called with the
environment and options at the time of calling `enableRealizationsForConst` if `forConst` is from
the current module and the state just after importing  otherwise, thus helping achieve deterministic
results despite the non-deterministic choice of which thread is tasked with realization. In other
words, the result of `realizeValue` is *as if* `realize` had been called immediately after
`enableRealizationsForConst forConst`, with most effects but the return value discarded (see below).
Whether two calls of `realizeValue` with different `forConst`s but the same `key` share the result
is undefined; in practice, the key should usually uniquely determine `forConst` by e.g. including it
as a field.

`realizeValue` cannot check what other data is captured in the `realize` closure,
so it is best practice to extract it into a separate function and pass only arguments uniquely
determined by `key`. Traces, diagnostics, and raw std stream
output of `realize` are reported at all callers via `Core.logSnapshotTask` (so that the location of
generated diagnostics is deterministic). Note that, as `realize` is run using the options at
declaration time of `forConst`, trace options must be set prior to that (or, for imported constants,
on the cmdline) in order to be active. If `realize` throws an exception, it is rethrown at all
callers.

CAVEAT: `realize` MUST NOT reference the current environment (the result of `getEnv`) in its result
to avoid creating an un-collectable promise cycle.
-/
def realizeValue [BEq α] [Hashable α] [TypeName α] [TypeName β] (forConst : Name) (key : α) (realize : MetaM β) :
    MetaM β := do
  let env ← getEnv
  if !env.areRealizationsEnabledForConst forConst then
    return (← realize)
  let coreCtx ← readThe Core.Context
  let coreCtx := {
    -- these fields should be invariant throughout the file
    fileName := coreCtx.fileName, fileMap := coreCtx.fileMap
    -- heartbeat limits inside `realizeAndReport` should be measured from this point on
    initHeartbeats := (← IO.getNumHeartbeats)
  }
  let res ← env.realizeValue forConst key (realizeAndReport (.mk <$> realize) coreCtx)
  let some res := res.get? RealizeValueResult | unreachable!
  if let some snap := res.snap? then
    let mut snap := snap
    -- localize diagnostics
    if let some range := (← getRef).getRange? then
      let fileMap ← getFileMap
      snap ← setAllDiagRanges snap (fileMap.toPosition range.start) (fileMap.toPosition range.stop)
    Core.logSnapshotTask <| .finished (stx? := none) snap
  match res.res? with
  | .ok dyn => dyn.get? β |>.getDM (unreachable!)
  | .error e => throw e
where
  -- similar to `wrapAsyncAsSnapshot` but not sufficiently so to share code
  realizeAndReport (realize : MetaM Dynamic) (coreCtx : Core.Context) env opts := do
    let coreCtx := { coreCtx with options := opts }
    let act :=
      IO.FS.withIsolatedStreams (isolateStderr := Core.stderrAsMessages.get opts) (do
        -- catch all exceptions
        let _ : MonadExceptOf _ MetaM := MonadAlwaysExcept.except
        observing do
          -- The scope at which `enableRealizationsForConst forConst` was called is essentially
          -- arbitrary, normalize here. As `realize` will not add new constants nor should it
          -- directly be connected to user input to be checked, be permissive.
          withoutExporting do
            realize)
        <* addTraceAsMessages
    let res? ← innerRun (act |>.run' |>.run coreCtx { env } |>.toBaseIO)
    let res ← match res? with
      | .ok ((output, res?), st) => pure {
        snap? := (← Core.mkSnapshot? output coreCtx st)
        res?
        : RealizeValueResult
      }
      | _ =>
        let _ : Inhabited RealizeValueResult := ⟨{
          snap? := (← Core.mkSnapshot? "" coreCtx { env })
          res?  := default
          : RealizeValueResult
        }⟩
        unreachable!
    return .mk (α := RealizeValueResult) res

private structure RealizeConstantResult where
  snap?  : Option SnapshotTree
  error? : Option Exception
deriving TypeName

/--
Makes the helper constant `constName` that is derived from `forConst` available in the environment.
`enableRealizationsForConst forConst` must have been called first on this environment branch. If
this is the first environment branch requesting `constName` to be realized (atomically), `realize`
is called with the environment and options at the time of calling `enableRealizationsForConst` if
`forConst` is from the current module and the state just after importing  otherwise, thus helping
achieve deterministic results despite the non-deterministic choice of which thread is tasked with
realization. In other words, the state after calling `realizeConst` is *as if* `realize` had been
called immediately after `enableRealizationsForConst forConst`, though the effects of this call are
visible only after calling `realizeConst`. See below for more details on the replayed effects.

`realizeConst` cannot check what other data is captured in the `realize` closure,
so it is best practice to extract it into a separate function and pay close attention to the passed
arguments, if any. `realize` must return with `constName` added to the environment,
at which point all callers of `realizeConst` with this `constName` will be unblocked
and have access to an updated version of their own environment containing any new constants
`realize` added, including recursively realized constants. Traces, diagnostics, and raw std stream
output are reported at all callers via `Core.logSnapshotTask` (so that the location of generated
diagnostics is deterministic). Note that, as `realize` is run using the options at declaration time
of `forConst`, trace options must be set prior to that (or, for imported constants, on the cmdline)
in order to be active. The environment extension state at the end of `realize` is available to each
caller via `EnvExtension.getState (asyncDecl := constName)`. If `realize` throws an exception or
fails to add `constName` to the environment, an appropriate diagnostic is reported to all callers
but no constants are added to the environment.
-/
def realizeConst (forConst : Name) (constName : Name) (realize : MetaM Unit) :
    MetaM Unit := do
  let env ← getEnv
  -- If `constName` is already known on this branch, avoid the trace node. We should not use
  -- `contains` as it could block as well as find realizations on other branches, which would lack
  -- the relevant local environment extension state when accessed on this branch.
  if env.containsOnBranch constName then
    return
  withTraceNode `Meta.realizeConst (fun _ => return constName) do
    let coreCtx ← readThe Core.Context
    let coreCtx := {
      -- these fields should be invariant throughout the file
      fileName := coreCtx.fileName, fileMap := coreCtx.fileMap
      -- heartbeat limits inside `realizeAndReport` should be measured from this point on
      initHeartbeats := (← IO.getNumHeartbeats)
    }
    let (env, exTask, dyn) ← env.realizeConst forConst constName (realizeAndReport coreCtx)
    -- Realizations cannot be cancelled as their result is shared across elaboration runs
    let exAct ← Core.wrapAsyncAsSnapshot (cancelTk? := none) fun
      | none => return
      | some ex => do
        logError <| ex.toMessageData (← getOptions)
    Core.logSnapshotTask {
      stx? := none
      task := (← BaseIO.mapTask (t := exTask) exAct)
      cancelTk? := none
    }
    if let some res := dyn.get? RealizeConstantResult then
      if let some snap := res.snap? then
        let mut snap := snap
        -- localize diagnostics
        if let some range := (← getRef).getRange? then
          let fileMap ← getFileMap
          snap ← setAllDiagRanges snap (fileMap.toPosition range.start) (fileMap.toPosition range.stop)
        Core.logSnapshotTask <| .finished (stx? := none) snap
      if let some e := res.error? then
        throw e
    setEnv env
where
  -- similar to `wrapAsyncAsSnapshot` but not sufficiently so to share code
  realizeAndReport (coreCtx : Core.Context) env opts := do
    let coreCtx := { coreCtx with
      options := opts
      maxHeartbeats := Core.getMaxHeartbeats opts
    }
    let act :=
      IO.FS.withIsolatedStreams (isolateStderr := Core.stderrAsMessages.get opts) (do
        -- catch all exceptions
        let _ : MonadExceptOf _ MetaM := MonadAlwaysExcept.except
        observing do
          -- Re-privatize private `constName` under the current module so that auxiliary
          -- declarations generated during realization get names scoped to the realizing module,
          -- not the original defining module. This prevents name collisions when the same
          -- constant is realized independently from two modules that are later imported together
          -- (diamond import pattern).
          let namePrefix :=
            if isPrivateName constName then mkPrivateName env constName else constName
          withDeclNameForAuxNaming namePrefix do
            withoutExporting (when := isPrivateName constName) do
              realize
          -- Meta code working on a non-exported declaration should usually do so inside
          -- `withoutExporting` but we're lenient here in case this call is the only one that needs
          -- the setting.
          if !((← getEnv).setExporting false).contains constName then
            throwError "Lean.Meta.realizeConst: {constName} was not added to the environment")
        <* addTraceAsMessages
    let res? ← innerRun (act |>.run' |>.run coreCtx { env } |>.toBaseIO)
    match res? with
    | .ok ((output, err?), st) => pure (st.env, .mk {
      snap?  := (← Core.mkSnapshot? output coreCtx st)
      error? := match err? with
        | .ok ()   => none
        | .error e => some e
      : RealizeConstantResult
    })
    | _ =>
      let _ : Inhabited (Environment × Dynamic) := ⟨env, .mk {
        snap?  := (← Core.mkSnapshot? "" coreCtx { env })
        error? := none
        : RealizeConstantResult
      }⟩
      unreachable!

end Meta

open Meta

namespace PPContext

def runCoreM {α : Type} (ppCtx : PPContext) (x : CoreM α) : IO α :=
  Prod.fst <$> x.toIO { options := ppCtx.opts, currNamespace := ppCtx.currNamespace
                        openDecls := ppCtx.openDecls
                        fileName := "<PrettyPrinter>", fileMap := default
                        diag     := getDiag ppCtx.opts }
                      { env := ppCtx.env, ngen := { namePrefix := `_pp_uniq } }

def runMetaM {α : Type} (ppCtx : PPContext) (x : MetaM α) : IO α :=
  ppCtx.runCoreM <| x.run' { lctx := ppCtx.lctx } { mctx := ppCtx.mctx }

end PPContext

/--
Turns a `MetaM MessageData` into a `MessageData.lazy` which will run the monadic value.
The optional array of expressions is used to set the `hasSyntheticSorry` fields, and should
comprise the expressions that are included in the message data.
-/
def MessageData.ofLazyM (f : MetaM MessageData) (es : Array Expr := #[]) : MessageData :=
  .lazy
    (f := fun ppctxt => do
      match (← ppctxt.runMetaM f |>.toBaseIO) with
      | .ok fmt => return fmt
      | .error ex => return m!"[Error pretty printing: {ex}]"
      )
    (hasSyntheticSorry := fun mvarctxt => es.any (fun a =>
        instantiateMVarsCore mvarctxt a |>.1.hasSyntheticSorry
    ))

builtin_initialize
  registerTraceClass `Meta.isLevelDefEq.postponed
  registerTraceClass `Meta.realizeConst

export Meta (MetaM)

end Lean
