import Lean
open Lean Meta

/-! A hit in `mkAppM`'s memo (`library/used_constants.cpp`) compares the key it is asked with the stored one, and a
comparison is charged a heartbeat per node, as `Expr.equal` is. The app memo's key holds its term twice, and a hit
compared it twice (B241): arguments equal to the stored ones but other objects cost twice what comparing them costs.
They now cost it once more than the same objects do. Stock Lean, which has no memo, builds the application again. -/

/-- `Nat.succ` applied `n` times to `Nat.zero`, made anew at every call. -/
@[noinline] def succChain (n : Nat) : BaseIO Expr := do
  let mut e := mkConst ``Nat.zero
  for _ in [0:n] do
    e := mkApp (mkConst ``Nat.succ) e
  return e

@[noinline] def equalIO (a b : Expr) : BaseIO Bool := pure (a.equal b)

/-- The heartbeats `x` takes. -/
def heartbeatsOf (x : MetaM Expr) : MetaM Nat := do
  let start ← IO.getNumHeartbeats
  discard x
  return (← IO.getNumHeartbeats) - start

run_meta withOptions (·.set `synthInstance.sharedScope (1000000 : Nat)) do
  let stored ← succChain 300
  -- The first call notes the key, the second keeps what it built, and the ones after find it.
  for _ in [0:3] do discard <| mkAppM ``id #[stored]
  let same ← heartbeatsOf (mkAppM ``id #[stored])
  let other ← succChain 300
  let equal ← heartbeatsOf (mkAppM ``id #[other])
  let copy ← succChain 300
  let start ← IO.getNumHeartbeats
  unless ← equalIO other copy do throwError "the chains differ"
  let compare := (← IO.getNumHeartbeats) - start
  unless equal ≤ same + compare + 8 do
    throwError "with equal arguments mkAppM took {equal} heartbeats, with the same ones {same}; comparing them \
      takes {compare}"
