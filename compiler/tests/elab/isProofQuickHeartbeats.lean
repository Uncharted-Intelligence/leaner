import Lean
open Lean Meta

/-!
`isProof`, `isProp` and `isType` answer quickly for an application of a constant by looking at the
constant's type at the given universe levels, which Lean instantiates through its per-constant cache
(`instantiateTypeLevelParams`), so a repeated question costs a few heartbeats. Leaner substituted the
levels again at every call instead, which cost more than in Lean (B261): 20,000 `isProof` questions
cost 122,730 heartbeats in Lean and 282,048 in Leaner, which ran out of the limit below where Lean
does not. Each question below costs at most what it costs in Lean v4.33.0 to v4.35.0.
-/

def askMany (n : Nat) (e : Expr) : MetaM Unit := do
  for _ in [0:n] do discard <| isProof e
  discard <| isDefEq e e

def e : MetaM Expr := do mkEqRefl (← mkAppM ``HAdd.hAdd #[mkNatLit 1, mkNatLit 2])

/-- info: done -/
#guard_msgs in
set_option maxHeartbeats 220 in
run_meta do
  askMany 20000 (← e)
  logInfo "done"

/-- The heartbeats of `n` calls of `k`, after a first call. -/
def heartbeatsOf (n : Nat) (k : MetaM Unit) : MetaM Nat := do
  k
  let h0 ← IO.getNumHeartbeats
  for _ in [0:n] do k
  return (← IO.getNumHeartbeats) - h0

run_meta do
  let a ← mkAppM ``HAdd.hAdd #[mkNatLit 1, mkNatLit 2]
  let r ← mkEqRefl a
  let p ← mkEq a a
  let checks : List (String × MetaM Unit × Nat) := [
    ("isProof (1 + 2)", discard <| isProof a, 4),
    ("isProof (Eq.refl (1 + 2))", discard <| isProof r, 6),
    ("isProp (1 + 2 = 1 + 2)", discard <| isProp p, 4),
    ("isType (1 + 2 = 1 + 2)", discard <| isType p, 3)]
  for (name, k, perCall) in checks do
    let hb ← heartbeatsOf 1000 k
    unless hb ≤ perCall * 1000 + 100 do
      throwError "1,000 calls of {name} cost {hb} heartbeats; Lean's cost {perCall} each"
