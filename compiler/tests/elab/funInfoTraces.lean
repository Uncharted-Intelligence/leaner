import Lean
open Lean Meta

/-! Lean computes the `FunInfo` of a constant at universe metavariables in the run, so its `whnf` calls trace with
`trace.Meta.whnf` and count unfoldings with `diagnostics`. Leaner realized it in the imports' environment, which
does neither in the run (B249). Each query asks for a constant no query before it asked for, at fresh universe
metavariables, so that the run's cache does not answer it. -/

-- The options are set around the query alone, so that the command reports neither traces nor counts.
run_meta do
  let before := (← getTraceState).traces.size
  withOptions (·.setBool `trace.Meta.whnf true) do
    discard <| getFunInfo (mkConst ``instDecidableEqProd [← mkFreshLevelMVar, ← mkFreshLevelMVar])
  let n := (← getTraceState).traces.size - before
  modifyTraceState fun _ => {}
  if n == 0 then throwError "getFunInfo traced nothing with trace.Meta.whnf"

run_meta do
  let count := fun (d : Diagnostics) => d.unfoldCounter.toList.foldl (fun (n : Nat) (_, c) => n + c) 0
  let before := count (← get).diag
  withOptions (·.setBool `diagnostics true) do
    discard <| getFunInfo (mkConst ``instDecidableEqSum [← mkFreshLevelMVar, ← mkFreshLevelMVar])
  if count (← get).diag == before then throwError "getFunInfo counted no unfolding with diagnostics"
