module
import Lean

/-! `isProofQuick` and `isPropQuick` instantiate the universe parameters of a constant's type only in
the sorts and the conclusion they inspect. On the environment's universe-polymorphic constants
applied to up to six arguments, at levels that make sorts propositions, types or neither, they must
agree with the previous definitions over the fully instantiated type, copied below. -/
open Lean Meta

private inductive Result where
  | false | true | undef | bvar (idx : Nat)
  deriving BEq

private def Result.ofLBool : LBool → Result
  | .false => .false
  | .true => .true
  | .undef => .undef

private def Result.toLBool : Result → LBool
  | .false => .false
  | .true => .true
  | _ => .undef

private def checkProp : Expr → Result
  | .sort u => if u.isNeverZero then .false else if u.isZero then .true else .undef
  | .app (.const ``outParam _) a => checkProp a
  | _ => .undef

private def refArrowProposition : Expr → Nat → MetaM Result
  | .forallE _ t b _, n+1 => return step (← refArrowProposition b n) t
  | .letE _ t _ b _,  n   => return step (← refArrowProposition b n) t
  | .mdata _ e,       n   => refArrowProposition e n
  | .bvar idx,        0   => return .bvar idx
  | type,             0   => return .ofLBool (← isPropQuick type)
  | _,                _   => return .undef
where
  step (r : Result) (binderType : Expr) : Result :=
    match r with
    | .bvar 0 => checkProp binderType
    | .bvar (idx+1) => .bvar idx
    | r => r

private def isAlwaysZero : Level → Bool
  | .zero .. => true
  | .max u v => isAlwaysZero u && isAlwaysZero v
  | .imax _ u => isAlwaysZero u
  | _ => false

private def refArrowProp : Expr → Nat → MetaM LBool
  | .sort u,          0   => return (isAlwaysZero (← instantiateLevelMVars u)).toLBool
  | .forallE ..,      0   => return .false
  | .forallE _ _ b _, n+1 => refArrowProp b n
  | .letE _ _ _ b _,  n   => refArrowProp b n
  | .mdata _ e,       n   => refArrowProp e n
  | _,                _   => return .undef

private def levelArgs (n : Nat) (m : Level) : List (List Level) :=
  [ List.replicate n .zero,
    List.replicate n (.succ .zero),
    List.replicate n (.param `a),
    (List.range n).map fun i => if i % 2 == 0 then .imax (.param `a) .zero else .max .zero (.succ .zero),
    List.replicate n m ]

#eval show MetaM Unit from do
  let m ← mkFreshLevelMVar
  let mut checked : Nat := 0
  for (_, ci) in (← getEnv).constants.map₁.toList do
    if ci.levelParams.isEmpty then continue
    for us in levelArgs ci.levelParams.length m do
      let type := ci.type.instantiateLevelParams ci.levelParams us
      for arity in [0:7] do
        let e := mkAppN (.const ci.name us) (.replicate arity (mkConst ``Nat.zero))
        unless (← isProofQuick e) == (← refArrowProposition type arity).toLBool do
          throwError "isProofQuick differs for {ci.name} with {us} at arity {arity}"
        unless (← isPropQuick e) == (← refArrowProp type arity) do
          throwError "isPropQuick differs for {ci.name} with {us} at arity {arity}"
        checked := checked + 1
    if checked > 300000 then break
  unless checked > 100000 do throwError "too few comparisons: {checked}"
