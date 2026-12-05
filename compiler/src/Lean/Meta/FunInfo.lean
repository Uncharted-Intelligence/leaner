/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Meta.InferType
-- Leaner: the run's own constants (`Environment.asyncConsts`), for `declaresImportedSmartUnfolding`
import all Lean.Environment
import Lean.Meta.SharedScope
import Lean.Util.CollectFVars
import Init.Data.Range.Polymorphic.Iterators

public section

namespace Lean.Meta

private structure FunInfoEnvCacheKey where
  c : Name
  ls : List Level
  maxArgs? : Option Nat
deriving BEq, Hashable, TypeName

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
    (mkLevelParam (Name.mkNum `_funInfo i), if i < atoms.size then atoms else atoms.push u)

private builtin_initialize funInfoSharingEnabled : Bool ←
  return (← IO.getEnv "LEANER_DISABLE_FUN_INFO_SHARING") != some "1"

/-- The universe arguments `ls` of a constant, with their assigned metavariables instantiated, named by
position. A `FunInfo` holds no terms and does not read which parameter or unassigned metavariable a universe
is, only whether it is zero. -/
private def canonLevels (ls : List Level) : MetaM (List Level) := do
  let mut atoms := #[]
  let mut canon := #[]
  for u in ls do
    let (u, atoms') := canonLevel (← instantiateLevelMVars u) atoms
    atoms := atoms'
    canon := canon.push u
  return canon.toList

/-- The `FunInfo` of the constant `c` kept by the run's shared scope, computed by `k` if it has none. `k`
realizes it in the environment of `c`, the same for all runs of the scope. -/
private def sharedFunInfo (c : Name) (ls : List Level) (maxArgs? : Option Nat) (k : MetaM FunInfo) : MetaM FunInfo := do
  let some scope ← sharedScope? | k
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
and the options `smartUnfolding` and `backward.whnf.reducibleClassField`, compared with their defaults: a realization
reads them as the imports were read, with the command line's options, which a checked run leaves at their defaults.
The test of `LazyDiscrTree.searchContext?`. Also no trace class set: the computation traces in the run, and a
realization's traces are not the run's (B249). The run's own smart-unfolding definitions of imported constants are
`declaresImportedSmartUnfolding`'s. -/
private def agreesWithImports (env : Environment) (opts : Options) : Bool :=
  let imported (n : Name) := (env.getModuleIdxFor? n).isSome
  let changes {β : Type} (m : SMap Name β) : Bool := SMap.foldStage2 (fun acc n _ => acc || imported n) false m
  let classes := classExtension.getState env
  !opts.hasTrace && opts.getBool `smartUnfolding true && opts.getBool `backward.whnf.reducibleClassField true &&
    !changes (reducibilityExtraExt.getState env) && !changes classes.outParamMap && !changes classes.outLevelParamMap

/-- The objects `agreesWithImports` read last, with its answer: it folds over the run's own attribute entries, and is
asked at every `FunInfo` of an imported constant at universe metavariables that misses the run's cache. Held, so
that their addresses are not reused while compared. -/
private builtin_initialize agreesWithImportsRef :
    IO.Ref (Option (SMap Name ReducibilityStatus × ClassState × Options × Bool)) ← IO.mkRef none

private unsafe def agreesWithImportsCachedUnsafe (env : Environment) (opts : Options) : BaseIO Bool := do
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

/-- Whether `n` is `c._sunfold` for an imported `c` (`mkSmartUnfoldingNameFor c`), a smart-unfolding definition whose
presence makes `whnf` leave `c` folded where the imports alone unfold it (`unfoldDefinition?`). -/
private def isImportedSmartUnfolding (env : Environment) (n : Name) : Bool :=
  match n with
  | .str c s => s == "_sunfold" && (env.getModuleIdxFor? c).isSome
  | _ => false

/-- The run's own constants, newest first, for which `declaresImportedSmartUnfolding` last found an answer that cannot
change, with that answer: a finished branch's constants do not change, and a run only adds constants, so the next list
usually extends this one. An answer that a branch not yet finished makes `true` is not kept. Held, so that the
addresses compared are not reused. -/
private builtin_initialize smartUnfoldingRef : IO.Ref (List AsyncConst × Bool) ← IO.mkRef ([], false)

/-- `declaresImportedSmartUnfolding`, reading each list of constants once. A branch's list (`commitConst`'s
`nestedConsts`) is the list it started from, the run's list after its constant, extended by the constants the branch
declared, so it is read only up to there: reading every branch's list to its end reads the branches of the constants
before it again, once for each later constant whose branch reaches them, exponentially often in the number of the
run's theorems (a file of 14 theorems took more than 25 s). A reading also stops at a list it read already, which a
branch that did not start from its constant's list can reach, and at the list read last (`smartUnfoldingRef`), whose
answer is known. Not counted as heartbeats: how much it reads depends on what was read before, in this run or in
another one. -/
private unsafe def declaresImportedSmartUnfoldingUnsafe (env : Environment) : BaseIO Bool := withoutHeartbeatsIO do
  let cs := env.asyncConsts.revList
  let (last, lastAnswer) ← smartUnfoldingRef.get
  if ptrAddrUnsafe cs == ptrAddrUnsafe last then return lastAnswer
  -- The lists still to read, each with the list after the constant whose branch it is, where its reading stops.
  let mut todo : Array (List AsyncConst × List AsyncConst) := #[(cs, [])]
  let mut seen : Std.HashSet USize := {}
  repeat
    let some (l, stop) := todo.back? | break
    todo := todo.pop
    let mut l := l
    repeat
      let c :: rest := l | break
      let addr := ptrAddrUnsafe l
      if addr == ptrAddrUnsafe last then
        if lastAnswer then
          smartUnfoldingRef.set (cs, true)
          return true
        break
      if addr == ptrAddrUnsafe stop || seen.contains addr then break
      seen := seen.insert addr
      if isImportedSmartUnfolding env c.constInfo.name then
        smartUnfoldingRef.set (cs, true)
        return true
      unless ← IO.hasFinished c.aconstsImpl do return true
      todo := todo.push (((c.aconstsImpl.get.get? AsyncConsts).getD default).revList, rest)
      l := rest
  smartUnfoldingRef.set (cs, false)
  return false

/-- Whether the run may declare the smart-unfolding definition `c._sunfold` of an imported `c` (`def MySort._sunfold`),
which the imports' environment, where the `FunInfo` of an imported constant is realized, lacks: Lean's `whnf` then
leaves `c` folded in the run, and a parameter whose type unfolds through `c` to a proposition is not one there (B246).
Structural recursion declares `f._sunfold` only for its own `f`. Every constant the run declares is in its
`asyncConsts` (`Lean.addDecl` puts there even those it adds synchronously; after importing, `base` holds none of the
run's), or on the branch of one of them: a constant that the body of a theorem elaborated asynchronously declares
(`where`, `let rec`, a metaprogram) is on that theorem's branch, and Lean's `whnf` finds it there (`Environment.find?`
looks in the branch of the run's constant whose name, without its private prefix, is the longest prefix of the name it
looks up, and waits for that branch to finish). Which of the run's names may hold one cannot be told from the names
without reading every imported name (a private imported constant's user name, or a prefix of an imported name that is
neither a namespace nor a constant: `registerNamePrefixes` registers none for a name whose last component starts with
`_`, and a theorem's `where` clauses register theirs on its branch only), so the implementation
(`declaresImportedSmartUnfoldingUnsafe`) reads the constants of every finished branch, its own branches' included
(B250, B250b), and counts a branch that has not finished as declaring one: the run then computes the `FunInfo`, as
Lean does, whose `whnf` would wait for the branch. This model says that the run may always declare one, which only
makes the run compute what Lean computes. -/
@[implemented_by declaresImportedSmartUnfoldingUnsafe]
private def declaresImportedSmartUnfolding (_env : Environment) : BaseIO Bool :=
  return true

/-- Whether the `FunInfo` of `c` that `realizeValue` realizes is the one the run would compute: `c` is imported, so
that it is realized in the imports' environment, which agrees with the run's on what the computation reads
(`agreesWithImports`), and the run's configuration is the realization's (`realizedHere`). A constant declared in the
run's environment is realized in the environment right after its declaration, which later attributes can change
(`attribute [irreducible] D` makes a parameter of type `D` no longer a proposition), and a realization in the
imports' environment ignores the run's own attributes, so in either case the run computes the `FunInfo`, as Lean
computes it at universe metavariables (B238). So it does where the run declares a smart-unfolding definition of an
imported constant (`declaresImportedSmartUnfolding`, B246), and with diagnostics on, which count the computation's
unfoldings in the run (B249). -/
private def realizedAsHere (c : Name) : MetaM Bool := do
  let env ← getEnv
  unless (env.getModuleIdxFor? c).isSome && env.areRealizationsEnabledForConst c && (← realizedHere) do
    return false
  if (← isDiagnosticsEnabled) then return false
  unless (← agreesWithImportsCached env (← getOptions)) do return false
  return !(← declaresImportedSmartUnfolding env)

/-- The `FunInfo` of `c` at the universes `ls` that `realizeValue` realizes with `k`, kept by the run's shared scope
(`sharedFunInfo`), or `none` where the realization failed. `realizeValue` keeps the failure and throws it again at every
later query, which then computes the `FunInfo` in the run too, as Lean does at every query. -/
private def realizedFunInfo? (c : Name) (ls : List Level) (maxArgs? : Option Nat) (k : MetaM FunInfo) :
    MetaM (Option FunInfo) :=
  -- Interrupts are thrown on (`tryCatchRuntimeEx`).
  tryCatchRuntimeEx (some <$> sharedFunInfo c ls maxArgs? (realizeValue c { c, ls, maxArgs? : FunInfoEnvCacheKey } k))
    fun _ => return none

/-- The `FunInfo` of `fn`, the constant `c` at the universe arguments `ls`, which have metavariables. Lean
computes it in the run, counted, and elaboration keeps making constants with fresh universe metavariables,
each a miss by its own name. Leaner looks it up by `c` with its universes named by position
(`canonLevels`), which a query at other metavariables may have answered already, and otherwise realizes it
in the environment of `c` for no heartbeats, as Lean realizes the `FunInfo` of a constant without universe
metavariables, and keeps it under that key too. Only where the realization computes what the run would
(`realizedAsHere`): otherwise, as for a constant whose environment cannot realize values (a recursor of a
local inductive type, say), `fn` is computed as Lean computes it, as it is when sharing is off. So it is where
the realization fails: it runs under the `maxRecDepth` of the options the imports were read with (512 by default)
and Lean's default `maxHeartbeats` (200000), counted from its own start, and a file that raises them computes in
the run a `FunInfo` that Lean finds and the realization does not (B252). Inlined, so that `getFunInfoAux` does not
build `k` as a closure on every query, hits included. -/
@[inline] private def canonFunInfo (fn : Expr) (c : Name) (ls : List Level) (maxArgs? : Option Nat)
    (k : Expr → MetaM FunInfo) : MetaM FunInfo := do
  unless funInfoSharingEnabled && (← realizedAsHere c) do
    return ← k fn
  let ls ← canonLevels ls
  let canonFn := mkConst c ls
  let key ← mkInfoCacheKey canonFn maxArgs?
  if let some finfo := (← get).cache.funInfo.find? key then return finfo
  let some finfo ← realizedFunInfo? c ls maxArgs? (k canonFn) | k fn
  modify fun s => { s with cache := { s.cache with funInfo := s.cache.funInfo.insert key finfo } }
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
  | some finfo => return finfo
  | none       => do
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
          realizeValue c { c, ls, maxArgs? : FunInfoEnvCacheKey } (k fn)
      | _ => k fn
    modify fun s => { s with cache := { s.cache with funInfo := s.cache.funInfo.insert key finfo } }
    return finfo

private def indexFVars (fvars : Array Expr) : Std.HashMap FVarId Nat := Id.run do
  let mut indices : Std.HashMap FVarId Nat := {}
  for h : i in [:fvars.size] do
    indices := indices.insert fvars[i].fvarId! i
  return indices

@[inline] private def findParamIndex (fvars : Array Expr)
    (indices : Thunk (Std.HashMap FVarId Nat)) (fvarId : FVarId) : Option Nat :=
  if fvars.size <= 8 then fvars.idxOf? (mkFVar fvarId) else indices.get[fvarId]?

private def collectDeps (fvars : Array Expr) (indices : Thunk (Std.HashMap FVarId Nat))
    (e : Expr) : Array Nat := Id.run do
  if !e.hasFVar then return #[]
  if let .fvar fvarId := e then
    return match findParamIndex fvars indices fvarId with
      | some i => #[i]
      | none => #[]
  let used := collectFVars {} e
  let mut deps := #[]
  for fvarId in used.fvarIds do
    if let some i := findParamIndex fvars indices fvarId then
      deps := deps.push i
  return deps.qsort (· < ·)

/-- Update `hasFwdDeps` fields using new `backDeps` -/
private def updateHasFwdDeps (pinfo : Array ParamInfo) (backDeps : Array Nat) : Array ParamInfo :=
  backDeps.foldl (init := pinfo) fun pinfo i =>
    pinfo.modify i fun info =>
      if info.hasFwdDeps then info else { info with hasFwdDeps := true }

private def getFunInfoAux (fn : Expr) (maxArgs? : Option Nat) : MetaM FunInfo :=
  checkFunInfoCache fn maxArgs? fun fn => do
    let fnType ← inferType fn
    withAtLeastTransparency TransparencyMode.default do
      forallBoundedTelescope fnType maxArgs? fun fvars type => do
        let mut paramInfo := #[]
        let fvarIndices := Thunk.mk fun _ => indexFVars fvars
        let mut higherOrderOutParams : FVarIdSet := {}
        for h : i in *...fvars.size do
          let fvar := fvars[i]
          let decl ← getFVarLocalDecl fvar
          let backDeps := collectDeps fvars fvarIndices decl.type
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
            isDecInst  := (← forallTelescopeReducing decl.type fun _ type => return type.isAppOf ``Decidable)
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
        let resultDeps := collectDeps fvars fvarIndices type
        paramInfo := updateHasFwdDeps paramInfo resultDeps
        return { resultDeps, paramInfo }

def getFunInfo (fn : Expr) (maxArgs? : Option Nat := none) : MetaM FunInfo :=
  getFunInfoAux fn maxArgs?

def getFunInfoNArgs (fn : Expr) (nargs : Nat) : MetaM FunInfo :=
  getFunInfoAux fn (some nargs)

def FunInfo.getArity (info : FunInfo) : Nat :=
  info.paramInfo.size

end Lean.Meta
