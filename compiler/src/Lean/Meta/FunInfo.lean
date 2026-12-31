/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Meta.InferType
import Lean.Meta.SharedScope
import Lean.Util.CollectFVars
import Lean.Util.SafeExponentiation
import Init.Data.Range.Polymorphic.Iterators

public section

namespace Lean.Meta

private structure FunInfoEnvCacheKey where
  c : Name
  ls : List Level
  maxArgs? : Option Nat
deriving BEq, Hashable, TypeName

private def funInfoLevel0 : Level := mkLevelParam (Name.mkNum `_funInfo 0)
private def funInfoLevel1 : Level := mkLevelParam (Name.mkNum `_funInfo 1)
private def funInfoLevelList0 : List Level := [funInfoLevel0]
private def funInfoLevelList00 : List Level := [funInfoLevel0, funInfoLevel0]
private def funInfoLevelList01 : List Level := [funInfoLevel0, funInfoLevel1]

/-- `u` with its universe parameters and metavariables named by position in `atoms`. -/
private def canonLevel (u : Level) (atoms : Array Level) : Level × Array Level :=
  match u with
  | .zero => (u, atoms)
  | .succ v =>
    let (v, atoms) := canonLevel v atoms
    (mkLevelSucc v, atoms)
  | .max v w =>
    let (v, atoms) := canonLevel v atoms
    let (w, atoms) := canonLevel w atoms
    (mkLevelMax v w, atoms)
  | .imax v w =>
    let (v, atoms) := canonLevel v atoms
    let (w, atoms) := canonLevel w atoms
    (mkLevelIMax v w, atoms)
  | _ =>
    let i := atoms.idxOf u
    let lvl := if i == 0 then funInfoLevel0 else if i == 1 then funInfoLevel1 else mkLevelParam (Name.mkNum `_funInfo i)
    (lvl, if i < atoms.size then atoms else atoms.push u)

private builtin_initialize funInfoSharingEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_FUN_INFO_SHARING") != some "1"

/-- The universe arguments `ls` of a constant, with their assigned metavariables instantiated, named by
position. A `FunInfo` holds no terms and does not read which parameter or unassigned metavariable a universe
is, only whether it is zero. -/
private def canonLevels (ls : List Level) : MetaM (List Level) := do
  match ls with
  | [u] =>
    let u ← if u.hasMVar then instantiateLevelMVars u else pure u
    match u with
    | .param _ | .mvar _ => return funInfoLevelList0
    | .zero => return [Level.zero]
    | _ =>
      let (u, _) := canonLevel u #[]
      return [u]
  | [u₁, u₂] =>
    let u₁ ← if u₁.hasMVar then instantiateLevelMVars u₁ else pure u₁
    let u₂ ← if u₂.hasMVar then instantiateLevelMVars u₂ else pure u₂
    match u₁, u₂ with
    | .param _, .param _ | .param _, .mvar _ | .mvar _, .param _ | .mvar _, .mvar _ =>
      return if u₁ == u₂ then funInfoLevelList00 else funInfoLevelList01
    | _, _ =>
      let (u₁, atoms) := canonLevel u₁ #[]
      let (u₂, _) := canonLevel u₂ atoms
      return [u₁, u₂]
  | _ =>
    let mut atoms := #[]
    let mut canon := #[]
    for u in ls do
      let u ← if u.hasMVar then instantiateLevelMVars u else pure u
      let (u, atoms') := canonLevel u atoms
      atoms := atoms'
      canon := canon.push u
    return canon.toList

/-- The `FunInfo` of the constant `c` kept by the run's shared scope, computed by `k` if it has none. `k`
realizes it in the environment of `c`, the same for all runs of the scope. -/
private def sharedFunInfo (c : Name) (ls : List Level) (maxArgs? : Option Nat) (k : MetaM FunInfo) : MetaM FunInfo := do
  let some scope ← cleanSharedScope? | k
  unless scope.env.contains c do return ← k
  -- `k` realizes the `FunInfo` in the environment of `c` for no heartbeats (`Environment.realizeValue`),
  -- so finding it here or keeping it is not charged either (`withoutHeartbeats`).
  withoutHeartbeats do
    let key := (c, ls, maxArgs?, (← read).configKey)
    if let some info := (← scope.funInfos.get)[key]? then return info
    let info ← k
    scope.funInfos.modify fun m => (if m.size < 65536 then m else {}).insert key info
    return info

/-- The bits of `Meta.Config`'s key (`Config.toKey`) that `whnf` reads besides the transparency, and that the
computation of a `FunInfo` can meet in a constant's type: `iota`, `beta` and `zeta` (bits 12–14), `etaStruct`
(17–18), `proj` (19–20), `zetaHave`, `zetaUnused` and the unfolding predicate (21–23). It reads neither the
unifier's settings nor `zetaDelta`: a constant's type mentions no local definition. -/
private def whnfConfigBits : UInt64 := 0xFE7000

/-- Whether `getFunInfoAux` computes here what it computes when `realizeValue` realizes it, in a fresh `MetaM`
with the default configuration, outside the exported scope: at transparency `default` (it raises any lower one
to `default`, so only `all` differs), with `whnf`'s default settings, no custom unfolding predicate, and
outside a module's public scope, where definitions that are not exposed do not unfold (B236). -/
private def realizedHere : MetaM Bool := do
  let ctx ← read
  return ctx.config.transparency != .all && !ctx.hasCustomCanUnfoldPredicate && !(← getEnv).isExporting &&
    (ctx.configKey &&& whnfConfigBits) == ((default : ConfigWithKey).key &&& whnfConfigBits)

/-- Whether `env` and `opts` agree with the imports' environment, in which the `FunInfo` of an imported constant is
realized, on what computing it reads that a run can change: the reducibility of imported declarations, which
`attribute [local irreducible] f`, `seal f` or a scoped attribute that `open` brings in change (the run's own
entries of `reducibilityExtraExt`), which of them are classes and their output parameters (`attribute [class] S`),
and the options `smartUnfolding`, `backward.whnf.reducibleClassField` and `exponentiation.threshold`, compared with
their defaults: a realization reads them as the imports were read, with the command line's options, which a checked run
leaves at their defaults.
The test of `LazyDiscrTree.searchContext?`. Also no trace class set: the computation traces in the run, and a
realization's traces are not the run's (B249). The run's own smart-unfolding definitions of imported constants are
`declaresImportedSmartUnfolding`'s. -/
private def agreesWithImports (env : Environment) (opts : Options) : Bool :=
  let imported (n : Name) := (env.getModuleIdxFor? n).isSome
  let changes {β : Type} (m : SMap Name β) : Bool := SMap.foldStage2 (fun acc n _ => acc || imported n) false m
  let classes := classExtension.getState env
  !opts.hasTrace && opts.getBool `smartUnfolding true && opts.getBool `backward.whnf.reducibleClassField true &&
    exponentiation.threshold.get opts == exponentiation.threshold.defValue &&
    !changes (reducibilityExtraExt.getState env) && !changes classes.outParamMap && !changes classes.outLevelParamMap

/-- The objects `agreesWithImports` read last, with its answer: it folds over the run's own attribute entries, and is
asked at every `FunInfo` of an imported constant at universe metavariables that misses the run's cache. Held, so
that their addresses are not reused while compared. -/
private builtin_initialize agreesWithImportsRef :
    IO.Ref (Option (SMap Name ReducibilityStatus × ClassState × Options × Bool)) ← IO.mkRef none

builtin_initialize Turbo.beforeRegionsFreed do agreesWithImportsRef.set none

/-- `agreesWithImports`, answered from `agreesWithImportsRef` when it read the same objects last. Not counted as
heartbeats: whether it read them last depends on what was asked before, with other options or in another
environment, in this command, in an earlier one, or on another thread, so that counting the fold that a miss runs
made a query cost more after a query with other options than after one with the same (B272). -/
private unsafe def agreesWithImportsCachedUnsafe (env : Environment) (opts : Options) : BaseIO Bool :=
    withoutHeartbeatsIO do
  let reducibility := reducibilityExtraExt.getState env
  let classes := classExtension.getState env
  if let some (r, c, o, agrees) ← agreesWithImportsRef.get then
    if ptrAddrUnsafe r == ptrAddrUnsafe reducibility && ptrAddrUnsafe c == ptrAddrUnsafe classes &&
        ptrAddrUnsafe o == ptrAddrUnsafe opts then
      return agrees
  let agrees := agreesWithImports env opts
  agreesWithImportsRef.set (some (reducibility, classes, opts, agrees))
  return agrees

@[implemented_by agreesWithImportsCachedUnsafe]
private def agreesWithImportsCached (env : Environment) (opts : Options) : BaseIO Bool :=
  return agreesWithImports env opts

/-- How the run gets the `FunInfo` of a constant at universe metavariables (`funInfoSource`, `canonFunInfo`). -/
private inductive FunInfoSource where
  /-- Realized in the constant's environment (`realizeValue`), drawing no name from the run's generator. -/
  | realize
  /-- Computed in the run, as Lean computes it. -/
  | compute
  /-- Computed in the run, as Lean computes it, on a name generator of its own (`withOwnNameGenerator`). -/
  | computeAside

/-- How many name generators `withOwnNameGenerator` has made in this process. -/
private builtin_initialize ownNameGeneratorsRef : IO.Ref Nat ← IO.mkRef 0

/-- `x` on a name generator of its own, whose prefix (`_funInfoNames.n`) no other generator of the process uses, and
the run's generator put back after it, so that the run draws the same names after `x` as after a `FunInfo` that is
realized. For a computation whose result holds none of the names it draws, as a `FunInfo` holds none. Making the
generator and putting the run's back are not charged as heartbeats: `lean` does neither. -/
private def withOwnNameGenerator (x : MetaM α) : MetaM α := do
  let heartbeats ← IO.getNumHeartbeats
  let n ← ownNameGeneratorsRef.modifyGet fun n => (n, n + 1)
  let saved ← getNGen
  setNGen { namePrefix := .num `_funInfoNames n }
  IO.setNumHeartbeats heartbeats
  try x finally
    let heartbeats ← IO.getNumHeartbeats
    setNGen saved
    IO.setNumHeartbeats heartbeats

/-- Whether the run would compute the `FunInfo` that is realized in the imports' environment for an imported constant
whose environment can realize values (see `funInfoSource`). -/
private def computesAsRealized : MetaM Bool := do
  if !(← realizedHere) || (← isDiagnosticsEnabled) then return false
  let env ← getEnv
  return (← agreesWithImportsCached env (← getOptions)) && !(← declaresImportedSmartUnfolding env)

/-- How the run gets the `FunInfo` of `c` at universe metavariables. It is realized where `realizeValue` realizes the
one the run would compute: `c` is imported, so that it is realized in the imports' environment, which agrees with the
run's on what the computation reads (`agreesWithImports`), and the run's configuration is the realization's
(`realizedHere`). A constant declared in the run's environment is realized in the environment right after its
declaration, which later attributes can change (`attribute [irreducible] D` makes a parameter of type `D` no longer a
proposition), and a realization in the imports' environment ignores the run's own attributes, so in either case the
run computes the `FunInfo`, as Lean computes it at universe metavariables (B238). So it does with diagnostics on, which
count the computation's unfoldings in the run (B249), and where the run may declare a smart-unfolding definition of an
imported constant (`declaresImportedSmartUnfolding`, B246), but there on a name generator of its own: that answer
depends on whether the run's theorems have ended, so on its task threads (with one, an earlier theorem's proof has not
ended when the next command asks), and the names the computation drew from the run's generator made the run's later
names, and so the compiled code's names in its `.olean`, depend on them too: `lean -j1` wrote another `.olean` than
`lean -j4`, and Lake's resident worker another than `lake --fresh` (B523). Whenever the proofs end, the `FunInfo` is
the one Lean computes. -/
private def funInfoSource (c : Name) : MetaM FunInfoSource := do
  let env ← getEnv
  unless (env.getModuleIdxFor? c).isSome && env.areRealizationsEnabledForConst c && (← realizedHere) do
    return .compute
  if (← isDiagnosticsEnabled) then return .compute
  unless (← agreesWithImportsCached env (← getOptions)) do return .compute
  return (if (← declaresImportedSmartUnfolding env) then .computeAside else .realize)

/-- `k`, failing where it logs a message, as `checkExponent` does about a power that it does not evaluate: Lean, which
computes the `FunInfo` in the run, logs it there, under the run's options (`warningAsError`), and a run that finds a
realized `FunInfo` logs nothing (B815). What `k` logged is dropped, as the run logs it. -/
private def loggingNothing (k : MetaM FunInfo) : MetaM FunInfo := do
  let log ← Core.getMessageLog
  tryCatchRuntimeEx
    (do
      let finfo ← k
      if (← Core.getMessageLog).hasUnreported then throwError "the computation logged a message"
      return finfo)
    fun ex => do
      Core.setMessageLog log
      throw ex

/-- What the thread keeps of the arguments of `fn`, an imported constant, the first `nargs?` of which are asked about,
as `realizeValue` realizes it (`library/constant_facts.h`): the same for every run, and at all universes that
`canonLevels` writes alike. With `fixed`, only where that is the same whatever the universe metavariables of `fn` are
assigned. -/
@[extern "lean_turbo_fun_info_find"]
private opaque keptFunInfo? (fn : @& Expr) (nargs? : @& Option Nat) (env : @& Environment)
    (mctx : @& MetavarContext) (fixed : Bool) : BaseIO (Option FunInfo)

/-- `keptFunInfo?` of `fn` at the present values of its universe metavariables, in a checked run. Not inlined: a run
that is not checked then counts what it did without this question. -/
@[noinline] private def keptHere? (fn : Expr) (nargs? : Option Nat) (opts : Options) (env : Environment)
    (mctx : MetavarContext) : BaseIO (Option FunInfo) :=
  if hasTurboRuntime && opts.natNeZero Options.sharedScopeName then keptFunInfo? fn nargs? env mctx false else return none

/-- Keeps `info`, which `realizeValue` gave, for `keptFunInfo?`. -/
@[extern "lean_turbo_fun_info_keep"]
private opaque keepFunInfo (fn : @& Expr) (nargs? : @& Option Nat) (env : @& Environment)
    (mctx : @& MetavarContext) (info : @& FunInfo) : BaseIO Unit

/-- `keepFunInfo` in a checked run. Not inlined, as `keptHere?`. -/
@[noinline] private def keepHere (fn : Expr) (nargs? : Option Nat) (opts : Options) (env : Environment)
    (mctx : MetavarContext) (info : FunInfo) : BaseIO Unit :=
  if hasTurboRuntime && opts.natNeZero Options.sharedScopeName then keepFunInfo fn nargs? env mctx info else return ()

/-- `keepHere` where the realization logged no message, which the run logs at every query: `before` is the number of the
run's snapshot tasks before it. -/
@[noinline] private def keepUnlogged (fn : Expr) (nargs? : Option Nat) (before : Nat) (s : Core.State) (opts : Options)
    (mctx : MetavarContext) (info : FunInfo) : BaseIO Unit :=
  if s.snapshotTasks.size == before then keepHere fn nargs? opts s.env mctx info else return ()

/-- The `FunInfo` of the constant `fn`, which has no universe metavariables, that `realizeValue` realizes with `k`, kept
for `keptFunInfo?` in a checked run. -/
private def realizedFunInfo (fn : Expr) (key : FunInfoEnvCacheKey) (k : MetaM FunInfo) : MetaM FunInfo := do
  let before := (← getThe Core.State).snapshotTasks.size
  let finfo ← realizeValue key.c key k
  keepUnlogged fn key.maxArgs? before (← getThe Core.State) (← getOptions) (← getMCtx) finfo
  return finfo

/-- The `FunInfo` of `c` at the universes `ls` that `realizeValue` realizes with `k`, kept by the run's shared scope
(`sharedFunInfo`) and, in a checked run, for `keptFunInfo?` as that of `fn`, or `none` where the realization failed.
`realizeValue` keeps the failure and throws it again at every later query, which then computes the `FunInfo` in the run
too, as Lean does at every query. -/
private def realizedFunInfo? (fn : Expr) (c : Name) (ls : List Level) (maxArgs? : Option Nat) (k : MetaM FunInfo) :
    MetaM (Option FunInfo) := do
  let k := realizeValue c { c, ls, maxArgs? : FunInfoEnvCacheKey } (loggingNothing k)
  -- Interrupts are thrown on (`tryCatchRuntimeEx`).
  tryCatchRuntimeEx
    (do
      let finfo ← sharedFunInfo c ls maxArgs? k
      keepHere fn maxArgs? (← getOptions) (← getEnv) (← getMCtx) finfo
      return some finfo)
    fun _ => return none

/-- The `FunInfo` of `fn`, the constant `c` at the universe arguments `ls`, which have metavariables. Lean
computes it in the run, counted, and elaboration keeps making constants with fresh universe metavariables,
each a miss by its own name. Leaner looks it up by `c` with its universes named by position
(`canonLevels`), which a query at other metavariables may have answered already, and otherwise realizes it
in the environment of `c` for no heartbeats, as Lean realizes the `FunInfo` of a constant without universe
metavariables, and keeps it under that key too. Only where the realization computes what the run would
(`funInfoSource`): otherwise, as for a constant whose environment cannot realize values (a recursor of a
local inductive type, say), `fn` is computed as Lean computes it, as it is when sharing is off. So it is where
the realization fails: it runs under the `maxRecDepth` of the options the imports were read with (512 by default)
and Lean's default `maxHeartbeats` (200000), counted from its own start, and a file that raises them computes in
the run a `FunInfo` that Lean finds and the realization does not (B252). Inlined, so that `getFunInfoAux` does not
build `k` as a closure on every query, hits included. -/
@[inline] private def canonFunInfo (fn : Expr) (c : Name) (ls : List Level) (maxArgs? : Option Nat)
    (k : Expr → MetaM FunInfo) : MetaM FunInfo := do
  unless funInfoSharingEnabled do return ← k fn
  match ← funInfoSource c with
  | .compute => return ← k fn
  | .computeAside => return ← withOwnNameGenerator (k fn)
  | .realize => pure ()
  match ← keptHere? fn maxArgs? (← getOptions) (← getEnv) (← getMCtx) with
  | some finfo => return finfo
  | none =>
    let ls ← canonLevels ls
    let canonFn := mkConst c ls
    let key ← mkInfoCacheKey canonFn maxArgs?
    if let some finfo := (← get).cache.funInfo.find? key then return finfo
    let some finfo ← realizedFunInfo? fn c ls maxArgs? (k canonFn) | k fn
    -- Leaner: what it was written under (`noteCacheWriting`, B733).
    noteCacheWriting 1
    modify fun s => { s with cache := { s.cache with funInfo := s.cache.funInfo.insert key finfo } }
    noteCacheWritten 1
    return finfo

/-- Lean's lookup, by the function itself. A hit costs what it costs in Lean (B198), and so does a miss on a
function without universe metavariables, which takes Lean's path, keys included: naming the universes of
every miss by position and keeping its answer under a second key as well cost a first query at universe
parameters 6 heartbeats per universe and 8 more than Lean's, and any other first query 1 or 2 more (B208).
Only a constant with universe metavariables, whose `FunInfo` Lean computes in the run, takes
`canonFunInfo`. -/
@[inline] private def checkFunInfoCache (fn : Expr) (maxArgs? : Option Nat) (k : Expr → MetaM FunInfo) : MetaM FunInfo := do
  let key ← mkInfoCacheKey fn maxArgs?
  match (← get).cache.funInfo.find? key with
  | some finfo =>
    noteFound 1 key
    return finfo
  | none       => do
    let asked ← instancesAsked
    let outer ← enterKept
    let begun ← beginToFind
    let finfo ← match fn with
      | .const c ls =>
        -- If `fn` is only a single constant, we can share the result with any thread that can see `c`
        -- as well.
        if ls.any (·.hasMVar) then
          -- However, if any level mvars are present, other threads should not be able to encounter
          -- the same `fn` and sharing would just waste time. (Leaner shares `c` with its universes named
          -- by position instead.)
          canonFunInfo fn c ls maxArgs? k
        else
          realizedFunInfo fn { c, ls, maxArgs? } (k fn)
      | _ => k fn
    leaveKept outer
    -- Leaner: what it was written under (`noteCacheWriting`, B733).
    noteCacheWriting 1
    modify fun s => { s with cache := { s.cache with funInfo := s.cache.funInfo.insert key finfo } }
    noteCacheWritten 1
    noteCacheAsked 1 asked
    noteKept 1 key begun
    return finfo

@[inline] private def whenHasVar {α} (e : Expr) (deps : α) (k : α → α) : α :=
  if e.hasFVar then k deps else deps

/-- The indices of the parameters `fvars` that `e` mentions, in increasing order: Lean's traversal, which visits a
term once per path through it. -/
private def collectDeps (fvars : Array Expr) (e : Expr) : Array Nat :=
  let rec visit (e : Expr) (deps : Array Nat) : Array Nat :=
    match e with
    | .app f a         => whenHasVar e deps (visit a ∘ visit f)
    | .forallE _ d b _ => whenHasVar e deps (visit b ∘ visit d)
    | .lam _ d b _     => whenHasVar e deps (visit b ∘ visit d)
    | .letE _ t v b _  => whenHasVar e deps (visit b ∘ visit v ∘ visit t)
    | .proj _ _ e      => visit e deps
    | .mdata _ e       => visit e deps
    | .fvar ..         =>
      match fvars.idxOf? e with
      | none   => deps
      | some i => if deps.contains i then deps else deps.push i
    | _ => deps
  let deps := visit e #[]
  deps.qsort (fun i j => i < j)

/-- How many visits of `collectDeps.visit` on `e` are left of `budget`, 0 once it runs out. Allocates nothing. -/
private partial def visitsLeft (e : Expr) (budget : Nat) : Nat :=
  if budget == 0 then 0 else
  match e with
  | .app f a         => if e.hasFVar then visitsLeft a (visitsLeft f (budget - 1)) else budget - 1
  | .forallE _ d b _ => if e.hasFVar then visitsLeft b (visitsLeft d (budget - 1)) else budget - 1
  | .lam _ d b _     => if e.hasFVar then visitsLeft b (visitsLeft d (budget - 1)) else budget - 1
  | .letE _ t v b _  => if e.hasFVar then visitsLeft b (visitsLeft v (visitsLeft t (budget - 1))) else budget - 1
  | .proj _ _ e      => visitsLeft e (budget - 1)
  | .mdata _ e       => visitsLeft e (budget - 1)
  | _                => budget - 1

/-- `collectDeps` by the free variables of `e`, each read once. -/
private def collectDepsOnce (fvars : Array Expr) (e : Expr) : BaseIO (Array Nat) := do
  let used := collectFVars {} e
  let mut deps := #[]
  for fvarId in used.fvarIds do
    if let some i := fvars.idxOf? (mkFVar fvarId) then
      deps := deps.push i
  return deps.qsort (· < ·)

/-- `collectDeps`, as Lean computes it and charges it, on a term that its traversal visits at most 4096 times. A term
whose subterms are shared is visited once per path, exponentially often in how deeply the sharing nests (65,654
heartbeats for a 16-fold nest of `Nat.add` in Lean, funInfoDependencies.lean), so beyond that budget each free variable
is read once instead (`collectDepsOnce`), outside the heartbeat count, which then counts less than Lean's. Counting
the visits first allocates nothing, so the cost of the common case is Lean's (B273). -/
@[inline] private def collectDepsCounted (fvars : Array Expr) (e : Expr) : MetaM (Array Nat) :=
  if visitsLeft e 4096 != 0 then
    return collectDeps fvars e
  else
    withoutHeartbeatsIO (collectDepsOnce fvars e)

/-- Update `hasFwdDeps` fields using new `backDeps` -/
private def updateHasFwdDeps (pinfo : Array ParamInfo) (backDeps : Array Nat) : Array ParamInfo :=
  backDeps.foldl (init := pinfo) fun pinfo i =>
    pinfo.modify i fun info =>
      if info.hasFwdDeps then info else { info with hasFwdDeps := true }

/-- Fast syntactic filter for `isDecInst` before falling back to `forallTelescopeReducing`.
Avoids allocating a `LocalContext` and running `whnf` on inductive/type-var parameters. -/
private def isDecInstQuick (e : Expr) : MetaM Bool := do
  let rec peel : Expr → Expr
    | .forallE _ _ b _ => peel b
    | .mdata _ b => peel b
    | b => b
  let b := peel e
  match b with
  | .sort .. | .lit .. | .lam .. | .bvar .. => return false
  | .fvar fvarId =>
    if (← fvarId.isLetVar (allowNondep := true)) then
      forallTelescopeReducing e fun _ type => return type.isAppOf ``Decidable
    else
      return false
  | .const c _ =>
    if c == ``Decidable then return true
    if (← getEnv).find? c matches some (.inductInfo _) then return false
    forallTelescopeReducing e fun _ type => return type.isAppOf ``Decidable
  | .app .. =>
    match b.getAppFn with
    | .const c _ =>
      if c == ``Decidable then return true
      if (← getEnv).find? c matches some (.inductInfo _) then return false
      forallTelescopeReducing e fun _ type => return type.isAppOf ``Decidable
    | .bvar .. => return false
    | .fvar fvarId =>
      if (← fvarId.isLetVar (allowNondep := true)) then
        forallTelescopeReducing e fun _ type => return type.isAppOf ``Decidable
      else
        return false
    | _ => forallTelescopeReducing e fun _ type => return type.isAppOf ``Decidable
  | _ => forallTelescopeReducing e fun _ type => return type.isAppOf ``Decidable

private def getFunInfoInRun (fn : Expr) (maxArgs? : Option Nat) : MetaM FunInfo :=
  checkFunInfoCache fn maxArgs? fun fn => do
    let fnType ← inferType fn
    withAtLeastTransparency TransparencyMode.default do
      forallBoundedTelescope fnType maxArgs? fun fvars type => do
        let mut paramInfo := #[]
        let mut higherOrderOutParams : FVarIdSet := {}
        for h : i in *...fvars.size do
          let fvar := fvars[i]
          let decl ← getFVarLocalDecl fvar
          let backDeps ← collectDepsCounted fvars decl.type
          let dependsOnHigherOrderOutParam :=
            !higherOrderOutParams.isEmpty
            && Option.isSome (decl.type.find? fun e => e.isFVar && higherOrderOutParams.contains e.fvarId!)
          let className? ← isClass? decl.type
          /-
          **Note**: We use `isClass? decl.type` instead of relying solely on binder annotations
          (`[...]`) because users sometimes use implicit binders for class types when the instance
          is already available from context. For example:
          ```
          structure OrdSet (α : Type) [Hashable α] [BEq α] where ...
          def OrdSet.insert {_ : Hashable α} {_ : BEq α} (s : OrdSet α) (a : α) : OrdSet α := ...
          ```
          Here, `Hashable` and `BEq` are classes, but implicit binders are used because the
          instances come from `OrdSet`'s parameters.

          However, we also require the binder to be non-explicit because structures extending
          classes use explicit binders for their constructor parameters:
          ```
          structure MyGroupTopology (α : Type) extends MyTopology α, IsContinuousMul α
          -- Constructor type:
          -- MyGroupTopology.mk (toMyTopology : MyTopology α) (toIsContinuousMul : IsContinuousMul α) : ...
          ```
          These explicit parameters should not be treated as instances for automation purposes.

          -/
          let isInstance := className?.isSome && !decl.binderInfo.isExplicit
          paramInfo := updateHasFwdDeps paramInfo backDeps
          paramInfo := paramInfo.push {
            backDeps, dependsOnHigherOrderOutParam, isInstance
            binderInfo := decl.binderInfo
            isProp     := (← isProp decl.type)
            isDecInst  := (← isDecInstQuick decl.type)
          }
          if isInstance then
            /- Collect higher order output parameters of this class IF `isInstance` is `true` -/
            let some className := className? | unreachable!
            /- Collect higher order output parameters of this class IF `isInstance` is `true` -/
            if let some outParamPositions := getOutParamPositions? (← getEnv) className then
              unless outParamPositions.isEmpty do
                let args := decl.type.getAppArgs
                for h2 : i in *...args.size do
                  if outParamPositions.contains i then
                    let arg := args[i]
                    if let some idx := fvars.idxOf? arg then
                      if (← whnf (← inferType arg)).isForall then
                        paramInfo := paramInfo.modify idx fun info => { info with higherOrderOutParam := true }
                        higherOrderOutParams := higherOrderOutParams.insert arg.fvarId!
        let resultDeps ← collectDepsCounted fvars type
        paramInfo := updateHasFwdDeps paramInfo resultDeps
        return { resultDeps, paramInfo }

/-- `getFunInfoInRun`, unless the thread keeps the answer (`keptFunInfo?`), which a checked run asks for first. It is
asked for here, as the code of Lean's lookup, which every query runs, then counts Lean's heartbeats. -/
private def getFunInfoAux (fn : Expr) (maxArgs? : Option Nat) : MetaM FunInfo := do
  if fn.isConst && hasTurboRuntime && (← getOptions).natNeZero Options.sharedScopeName then
    if let some finfo ← keptFunInfo? fn maxArgs? (← getEnv) (← getMCtx) true then
      if ← pure !fn.hasLevelMVar <||> computesAsRealized then return finfo
  getFunInfoInRun fn maxArgs?

def getFunInfo (fn : Expr) (maxArgs? : Option Nat := none) : MetaM FunInfo :=
  getFunInfoAux fn maxArgs?

def getFunInfoNArgs (fn : Expr) (nargs : Nat) : MetaM FunInfo :=
  getFunInfoAux fn (some nargs)

def FunInfo.getArity (info : FunInfo) : Nat :=
  info.paramInfo.size

end Lean.Meta
