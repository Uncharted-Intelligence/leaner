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

/-- `fn` with the universe arguments of a constant named by position, if it has any to name. A `FunInfo`
holds no terms and does not read which parameter or unassigned metavariable a universe is, only whether it
is zero; and elaboration keeps making constants with fresh universe metavariables, each a miss by its own
name. -/
private def canonFn? (fn : Expr) : MetaM (Option Expr) := do
  let .const c ls := fn | return none
  unless funInfoSharingEnabled && (fn.hasLevelParam || fn.hasLevelMVar) do return none
  let mut atoms := #[]
  let mut canon := #[]
  for u in ls do
    let (u, atoms') := canonLevel (← instantiateLevelMVars u) atoms
    atoms := atoms'
    canon := canon.push u
  return some (.const c canon.toList)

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

/-- Looks `fn` up by Lean's key, `fn` itself, so that a hit costs what it costs in Lean: naming the universes
first (`canonFn?`) allocates, and a search that asks for the same functions many times spent more heartbeats
than Lean (B198). On a miss, the `FunInfo` of `fn` with its universes named by position, which other
universe arguments may have computed already, computed by `k` if not, and kept under both keys. -/
@[inline] private def checkFunInfoCache (fn : Expr) (maxArgs? : Option Nat) (k : Expr → MetaM FunInfo) : MetaM FunInfo := do
  let key ← mkInfoCacheKey fn maxArgs?
  match (← get).cache.funInfo.find? key with
  | some finfo => return finfo
  | none       => do
    let canon? ← canonFn? fn
    let canonKey? ← canon?.mapM (mkInfoCacheKey · maxArgs?)
    let finfo ← match canonKey?.bind ((← get).cache.funInfo.find? ·) with
      | some finfo => pure finfo
      | none =>
        let fn := canon?.getD fn
        let finfo ← match fn with
          | .const c ls =>
            -- If `fn` is only a single constant, we can share the result with any thread that can see `c`
            -- as well.
            if ls.any (·.hasMVar) then
              -- However, if any level mvars are present, other threads should not be able to encounter
              -- the same `fn` and sharing would just waste time. (`canonFn?` leaves none when sharing.)
              k fn
            else if funInfoSharingEnabled then
              sharedFunInfo c ls maxArgs? (realizeValue c { c, ls, maxArgs? : FunInfoEnvCacheKey } (k fn))
            else
              realizeValue c { c, ls, maxArgs? : FunInfoEnvCacheKey } (k fn)
          | _ => k fn
        if let some canonKey := canonKey? then
          modify fun s => { s with cache := { s.cache with funInfo := s.cache.funInfo.insert canonKey finfo } }
        pure finfo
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
