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
attributes. -/
@[extern "lean_turbo_unfoldable_find"]
private opaque unfoldableFind (constName : @& Name) (env : @& Environment) (setting : UInt64) :
    BaseIO (Option (Option ConstantInfo))

@[extern "lean_turbo_unfoldable_store"]
private opaque unfoldableStore (constName : @& Name) (env : @& Environment) (setting : UInt64)
    (answer : @& Option ConstantInfo) : BaseIO Bool

/-- What an answer of `getUnfoldableConst?` depends on besides the constant and the environment: the transparency
and which of the two predicates decides. Zero if the answer is not to be remembered: outside a checked run, or
where the caller supplies the predicate. -/
@[inline] private def unfoldableSetting : MetaM UInt64 := do
  -- The memo's natives are read only in checked runs: the bootstrap compiler interprets this function.
  unless (← getOptions).get `synthInstance.sharedScope (0 : Nat) != 0 do return 0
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
  if let some answer ← unfoldableFind constName env setting then return answer
  let answer ← getUnfoldableConstCore? constName
  discard <| unfoldableStore constName env setting answer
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
  unless (← getOptions).get `synthInstance.sharedScope (0 : Nat) != 0 do return find env
  if let some answer ← unfoldableFind declName env lookup then return answer
  let answer := find env
  discard <| unfoldableStore declName env lookup answer
  return answer

private def getUnfoldableConstNoExCore? (constName : Name) : MetaM (Option ConstantInfo) := do
  match (← getEnv).find? constName with
  | some (.thmInfo _)          => return none
  | some (info@(.defnInfo _)) => if (← canUnfold info) then return info else return none
  | some (.axiomInfo _)       => recordUnfoldAxiom constName; return none
  | _                         => return none

/--
As with `getUnfoldableConst?` but return `none` instead of failing if the constant is not found.
-/
def getUnfoldableConstNoEx? (constName : Name) : MetaM (Option ConstantInfo) := do
  let setting ← unfoldableSetting
  if setting == 0 || (← isDiagnosticsEnabled) then
    return ← getUnfoldableConstNoExCore? constName
  -- Offset by 16 (disjoint from `getUnfoldableConst?` settings 1..12 and `smartUnfoldingLookup` 32)
  -- so missing-constant `none` entries never mask `getUnfoldableConst?` unknown-constant errors.
  let noExSetting := setting + 16
  let env ← getEnv
  if let some answer ← unfoldableFind constName env noExSetting then return answer
  let answer ← getUnfoldableConstNoExCore? constName
  discard <| unfoldableStore constName env noExSetting answer
  return answer

end Meta
