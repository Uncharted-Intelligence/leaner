/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module
prelude
public import Lean.Meta.Basic
public import Lean.Meta.Match.MatchPatternAttr
public section
namespace Lean.Meta

/--
Implements the `TransparencyMode` hierarchy for unfolding decisions.
See `TransparencyMode` and `ReducibilityStatus` for the design rationale.
-/
def canUnfoldDefault (cfg : Config) (info : ConstantInfo) : CoreM Bool := do
  match cfg.transparency with
  | .none => return false
  | .all  => return true
  | .default => return !(← isIrreducible info.name)
  | m =>
    let status ← getReducibilityStatus info.name
    if status == .reducible then
      return true
    else if status == .instanceReducible && (m == .instances || m == .implicit) then
      return true
    else if status == .implicitReducible && m == .implicit then
      return true
    else
      return false

/--
Alternative can-unfold predicate used inside `whnfMatcher`.
See module comment above `unfoldNestedDIte` in `Lean.Meta.WHNF`.
-/
def canUnfoldAtMatcher (cfg : Config) (info : ConstantInfo) : CoreM Bool := do
  if (← canUnfoldDefault cfg info) then
    return true
  /- Beyond what the normal transparency allows, we additionally unfold
     certain definitions to expose constructors in match discriminants. -/
  if hasMatchPatternAttribute (← getEnv) info.name then
    return true
  return info.name == ``OfNat.ofNat -- needed to reduce numeric literals in match discriminants
   || info.name == ``NatCast.natCast -- needed for `↑m` in match discriminants (pervasive in Int proofs)
   || info.name == ``Zero.zero || info.name == ``One.one -- needed for `0`/`1` in match discriminants
   || info.name == ``decEq
   || info.name == ``Nat.decEq
   || info.name == ``Char.ofNat   || info.name == ``Char.ofNatAux
   || info.name == ``String.decEq || info.name == ``List.hasDecEq
   || info.name == ``Fin.ofNat -- needed for Fin literal reduction in match discriminants
   || info.name == ``UInt8.ofNat  || info.name == ``UInt8.decEq
   || info.name == ``UInt16.ofNat || info.name == ``UInt16.decEq
   || info.name == ``UInt32.ofNat || info.name == ``UInt32.decEq
   || info.name == ``UInt64.ofNat || info.name == ``UInt64.decEq
   /- `Fin.ofNat` reduces to `⟨a % n, _⟩`, so we also need to unfold `%` (i.e., `HMod.hMod`
      and `Mod.mod`) to expose the `Fin.mk` constructor in match discriminants. -/
   || info.name == ``HMod.hMod || info.name == ``Mod.mod

def canUnfold (info : ConstantInfo) : MetaM Bool := do
  let ctx ← read
  let cfg ← getConfig
  match ctx.customCanUnfoldPredicate? with
  | some f => f cfg info
  | none =>
    match ctx.config.canUnfoldPredicateConfig with
    | .default => canUnfoldDefault cfg info
    | .atMatcher => canUnfoldAtMatcher cfg info

private def getUnfoldableConstCore? (constName : Name) : MetaM (Option ConstantInfo) := do
  let some ainfo := (← getEnv).findAsync? constName | throwUnknownConstantAt (← getRef) constName
  match ainfo.kind with
  | .thm => return none
  | .defn => if (← canUnfold ainfo.toConstantInfo) then return ainfo.toConstantInfo else return none
  | _ => return none

/-- What `getUnfoldableConst?` answered for this constant in this very environment under this setting, wrapped in
`some`, if the thread remembers it. `whnf` and the unifier ask for the constant at the head of every term they
look at, and an answer takes a search of the environment, of its asynchronous constants and of the reducibility
attributes. An answer found is charged the heartbeats kept with it (as a recorded charge, `Lean.Turbo.charge`): what
finding it took, less a result object that the caller allocates in place of the search's (`rememberUnfoldable`), so
that a repeat costs what `lean`'s search does. -/
@[extern "lean_turbo_unfoldable_find"]
private opaque unfoldableFind (constName : @& Name) (env : @& Environment) (setting : UInt64) :
    BaseIO (Option (Option ConstantInfo))

@[extern "lean_turbo_unfoldable_store"]
private opaque unfoldableStore (constName : @& Name) (env : @& Environment) (setting : UInt64)
    (answer : @& Option ConstantInfo) (work : UInt64) : BaseIO Bool

/-- Keeps `answer`, found for `declName` from the count `start` until now, without charging for keeping it: the store
allocates the `some` it keeps it in, and in `BaseIO`, nothing is allocated after the counter is restored. With
`resultReplaced`, a repeat allocates a result of its own in place of one that the search allocated, so it is charged one
heartbeat less than the search took. -/
private def rememberUnfoldable (declName : Name) (env : Environment) (setting : UInt64) (answer : Option ConstantInfo)
    (start : Nat) (resultReplaced : Bool) : BaseIO Unit := do
  let done ← IO.getNumHeartbeats
  let work := done - start
  discard <| unfoldableStore declName env setting answer (if resultReplaced then work - 1 else work).toUInt64
  IO.setNumHeartbeats done

/-- What an answer of `getUnfoldableConst?` depends on besides the constant and the environment: the transparency
and which of the two predicates decides. Zero if the answer is not to be remembered: outside a checked run, or
where the caller supplies the predicate. -/
@[inline] private def unfoldableSetting : MetaM UInt64 := do
  -- The memo's natives are read only in checked runs: the bootstrap compiler interprets this function.
  unless hasTurboRuntime && (← getOptions).natNeZero Options.sharedScopeName do return 0
  let ctx ← read
  if ctx.hasCustomCanUnfoldPredicate then return 0
  return (1 : UInt64) + ctx.unfoldableSettingBits

/--
Look up a constant name, returning the `ConstantInfo`
if it is a def/theorem that should be unfolded at the current reducibility settings,
or `none` otherwise.

This is part of the implementation of `whnf`.
External users wanting to look up names should be using `Lean.getConstInfo`.
-/
def getUnfoldableConst? (constName : Name) : MetaM (Option ConstantInfo) := do
  let setting ← unfoldableSetting
  if setting == 0 then return ← getUnfoldableConstCore? constName
  let env ← getEnv
  -- A repeat returns a result object of its own, where the search returned its own (`resultReplaced`).
  if let some answer ← unfoldableFind constName env setting then return answer
  let start ← IO.getNumHeartbeats
  let answer ← getUnfoldableConstCore? constName
  rememberUnfoldable constName env setting answer start (resultReplaced := true)
  return answer

/-- The setting under which the memo keeps the smart unfolding definition of a constant. The settings of
`getUnfoldableConst?` are below it. -/
def smartUnfoldingLookup : UInt64 := 32

/-- `find (← getEnv)`, a question about `declName`. A checked run remembers the answer for the very environment
under `lookup`, which tells the questions about one constant apart; `find` must read nothing but the environment.
A constant that is not there takes the longest search, through the asynchronous constants, each time. -/
@[inline] def findRemembered? (lookup : UInt64) (declName : Name) (find : Environment → Option ConstantInfo) :
    MetaM (Option ConstantInfo) := do
  let env ← getEnv
  -- The memo's natives are read only in checked runs: the bootstrap compiler interprets this function.
  unless hasTurboRuntime && (← getOptions).natNeZero Options.sharedScopeName do return find env
  if let some answer ← unfoldableFind declName env lookup then return answer
  let start ← IO.getNumHeartbeats
  let answer := find env
  rememberUnfoldable declName env lookup answer start (resultReplaced := false)
  return answer

private def getUnfoldableConstNoExCore? (constName : Name) : MetaM (Option ConstantInfo) := do
  match (← getEnv).find? constName with
  | some (.thmInfo _)          => return none
  | some (info@(.defnInfo _)) => if (← canUnfold info) then return info else return none
  | some (.axiomInfo _)       => recordUnfoldAxiom constName; return none
  | _                         => return none

/-- Setting for `getUnfoldableConstNoEx?`: offset by 16 (disjoint from `getUnfoldableConst?`
settings 1..12 and `smartUnfoldingLookup` 32) so missing-constant `none` entries never mask
`getUnfoldableConst?` unknown-constant errors. Returns 0 outside checked runs, when diagnostics
are enabled (so `recordUnfoldAxiom` is not skipped), or when a custom predicate is installed. -/
@[inline] private def unfoldableSettingNoEx : MetaM UInt64 := do
  -- The memo's natives are read only in checked runs: the bootstrap compiler interprets this function.
  unless hasTurboRuntime && (← getOptions).natNeZero Options.sharedScopeName do return 0
  if (← readThe Core.Context).diag then return 0
  let ctx ← read
  if ctx.hasCustomCanUnfoldPredicate then return 0
  return (17 : UInt64) + ctx.unfoldableSettingBits

/--
As with `getUnfoldableConst?` but return `none` instead of failing if the constant is not found.
-/
def getUnfoldableConstNoEx? (constName : Name) : MetaM (Option ConstantInfo) := do
  let setting ← unfoldableSettingNoEx
  if setting == 0 then return ← getUnfoldableConstNoExCore? constName
  let env ← getEnv
  if let some answer ← unfoldableFind constName env setting then return answer
  let start ← IO.getNumHeartbeats
  let answer ← getUnfoldableConstNoExCore? constName
  rememberUnfoldable constName env setting answer start (resultReplaced := true)
  return answer

end Meta
