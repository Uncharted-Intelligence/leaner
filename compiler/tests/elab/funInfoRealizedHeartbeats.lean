import Lean
open Lean Meta

/-!
The `FunInfo` of an imported constant at universe metavariables is realized once, and each query reads it after
checking that the run's environment and options agree with the imports' (`agreesWithImports`). The check folds over
the run's own attribute entries, and its answer is kept for the objects it read last. That fold was counted as
heartbeats, so a query cost more after a query with other options, in this command, an earlier one, or on another
thread, than after one with the same options: `List.map` 35 instead of 28 (B272). Every query below costs the same,
within the heartbeat or two by which Lean's own queries differ (174 or 175 in v4.35.0).
-/

/-- The heartbeats of one `FunInfo` query of `List.map` at fresh universe metavariables under the options `o`. -/
def query (o : Options) : MetaM Nat :=
  withTheReader Core.Context (fun ctx => { ctx with options := o }) do
    let us := [← mkFreshLevelMVar, ← mkFreshLevelMVar]
    let h0 ← IO.getNumHeartbeats
    discard <| getFunInfo (mkConst ``List.map us)
    return (← IO.getNumHeartbeats) - h0

run_meta do
  let a ← getOptions
  let b := a.setBool `pp.all true
  discard <| query a
  let afterA ← query a
  let other ← query b
  let afterOther ← query a
  let near (a b : Nat) := a ≤ b + 2 && b ≤ a + 2
  unless near afterA other && near afterA afterOther do
    throwError "a query cost {afterA} heartbeats after one with the same options, {other} with other options, and \
      {afterOther} after one with other options"
