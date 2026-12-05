import Lean
open Lean Meta

/-! `getFunInfo` answers a repeat from the run's cache, which Lean keys by the function itself. Leaner
first renamed a constant's universes by position, so that the constant at other universes shares one
entry, and did so on every call: a hit on a universe-polymorphic constant cost 17 heartbeats where
Lean's costs 3. A search that asks for the same functions many times spent more than in Lean: the
first `exact?` after `import Lean` built its import tree for 1,534,578 heartbeats (Lean: 1,347,513),
and `maxHeartbeats 1850` stopped a proof that Lean accepts (B198). Now a hit costs what it costs in
Lean, and universes are renamed only on a miss. -/

/-- The heartbeats of `n` calls of `getFunInfo f` after a first one. -/
def hits (f : Expr) (n : Nat) : MetaM Nat := do
  discard <| getFunInfo f
  let h0 ← IO.getNumHeartbeats
  for _ in [0:n] do
    discard <| getFunInfo f
  return (← IO.getNumHeartbeats) - h0

run_meta do
  let plain ← hits (mkConst ``Nat.add) 1000
  let params ← hits (mkConst ``List.map [mkLevelParam `u, mkLevelParam `v]) 1000
  let mvars ← hits (mkConst ``List.map [← mkFreshLevelMVar, ← mkFreshLevelMVar]) 1000
  unless params < plain + 500 && mvars < plain + 500 do
    throwError "1,000 hits cost {plain} heartbeats for `Nat.add`, {params} for `List.map.\{u, v}` and \
      {mvars} for `List.map.\{?u, ?v}`"
