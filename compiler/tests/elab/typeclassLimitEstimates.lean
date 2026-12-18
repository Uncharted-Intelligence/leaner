import Lean
import Lean.Turbo.Check

/-!
What native code answers is charged an estimate of what Lean would count (`nativeWhnf.lean`, `constantFacts.lean`).
Recorded charges do not matter to a typeclass search at its default limit (B374), but these do: once it is past half of
the limit, `Lean.Turbo.noteEstimates` notes an overflow, after which the checker elaborates the proof again doing the
work, if the count would be past the limit did each estimate stand for half as much again.
-/
open Lean Meta

set_option Elab.async false

/-- The private declaration `x` of the module `m`. -/
elab "private_of% " m:ident x:ident : term => return mkConst (mkPrivateNameCore m.getId x.getId)

/-- Asks native code `n` times whether a constant with a large type is a proof, at other universes than the last time.
Lean would copy the type each time, for more than 700 heartbeats, so that nearly all that is counted is estimates. -/
def ask (n : Nat) : MetaM Unit := do
  let info ← getConstInfo ``Lean.Meta.Grind.Arith.Cutsat.EqCnstr.brecOn.go
  let es := #[1, 2].map fun i => mkConst info.name (info.levelParams.map fun _ => Level.ofNat i)
  for i in [0:n] do
    let answer ← fun ctx s _ cs =>
      (private_of% Lean.Meta.ExprDefEq Lean.Meta.isProofByDecls) es[i % 2]! ctx.nativeConfigKey ctx.lctx s cs
    unless answer == 0 do throwError "the constant is not answered: {answer}"

/-- Whether an overflow is noted of a search in which `x` is all that is charged. It counts `own` heartbeats of its own,
and has the limit `limit`, both in hundredths of what `x` counts. What is asked before the search is not its own. -/
def noted (x : MetaM Unit) (own limit : Nat) : MetaM Bool := do
  discard <| Turbo.setChargeLog true
  ask 50
  let init ← IO.getNumHeartbeats
  x
  let charge := (← IO.getNumHeartbeats) - init
  unless charge > 30000 do throwError "only {charge} heartbeats are charged"
  Turbo.noteEstimates init (init + charge * (100 + own) / 100) (charge * limit / 100)
  Turbo.setChargeLog false

run_meta do
  for (own, limit, expected) in [(0, 110, true), (0, 144, true), (0, 156, false), (100, 244, true), (100, 256, false),
      (900, 1044, true), (900, 1056, false)] do
    unless (← noted (ask 50) own limit) == expected do
      throwError "{own} % of its own, with a limit of {limit} %: {!expected}"
  -- A charge that is recorded, and no estimate.
  if ← noted (Turbo.charge 40000) 0 110 then throwError "a recorded charge is noted"

-- The sum of the estimates is kept between two such questions of a search, with the bound that it can have grown to.
run_meta do
  discard <| Turbo.setChargeLog true
  ask 10
  let init ← IO.getNumHeartbeats
  ask 10
  let ten := (← IO.getNumHeartbeats) - init
  for i in [2:20] do
    ask 10
    -- As much of its own as it is charged: past the limit, with the estimates half as much again, where `i` is 15. The
    -- bound is past it where `i` is 13, so that the sum is kept then.
    Turbo.noteEstimates init (init + 2 * i * ten) (37 * ten)
    let after ← private_of% Lean.Turbo.Check Lean.Turbo.overflowNoted
    if after != (i ≥ 15) then throwError "noted after {i} steps: {after}"
  discard <| Turbo.setChargeLog false
