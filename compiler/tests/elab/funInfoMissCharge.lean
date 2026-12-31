import Lean
open Lean Meta

/-! `getFunInfo` answers a miss on a constant without universe metavariables as Lean does: it realizes the
answer in the constant's environment, for no heartbeats, and keeps it under the function itself, so that a
first query costs the same at universe parameters as at any other universe levels. Leaner named the
universes of every miss by position and kept the answer under that second key as well: a first query at
universe parameters cost 6 heartbeats per universe and 8 more than in Lean (`List.map.{u, v}`: 30, against
12 at universe zero and 10 in Lean), and a declaration that asks for many universe-polymorphic functions
spent more heartbeats than Lean (B208). Leaner now names the universes only of a constant with universe
metavariables, whose answer Lean computes in the run, and only when the constant's environment can realize
the answer: the recursor of a local inductive type has no realization context, and naming its universes was
charged on top of Lean's computation. -/

inductive FunInfoMissCharge.T.{u} (α : Sort u) : Sort (max 1 u) where
  | mk : α → FunInfoMissCharge.T α

/-- The heartbeats of a first query of `getFunInfo f`, after emptying the run's `FunInfo` cache (`all`:
every cache of the run), so that keeping the answer costs the same for every function. -/
def firstQuery (f : Expr) (all := false) : MetaM Nat := do
  if all then modifyCache fun _ => {} else modifyCache fun c => { c with funInfo := {} }
  let h0 ← IO.getNumHeartbeats
  discard <| getFunInfo f
  return (← IO.getNumHeartbeats) - h0

run_meta do
  -- The first query of a run does one-time work.
  discard <| firstQuery (mkConst ``Nat.add)
  let mut failures : Array MessageData := #[]
  for c in [``id, ``List.map, ``Prod.mk, ``Function.comp, ``List.zipWith] do
    let ps := (← getConstInfo c).levelParams
    let atParams ← firstQuery (mkConst c (ps.map mkLevelParam))
    let atZero ← firstQuery (mkConst c (ps.map fun _ => .zero))
    unless atParams ≤ atZero + 2 do
      failures := failures.push m!"a first query of `{c}` cost {atParams} heartbeats at universe \
        parameters and {atZero} at universe zero"
  let rec_ := ``FunInfoMissCharge.T.rec
  unless (← getEnv).areRealizationsEnabledForConst rec_ do
    let ps := (← getConstInfo rec_).levelParams
    let atMVars ← firstQuery (mkConst rec_ (← ps.mapM fun _ => mkFreshLevelMVar)) (all := true)
    let atParams ← firstQuery (mkConst rec_ (ps.map mkLevelParam)) (all := true)
    unless atMVars ≤ atParams + 8 do
      failures := failures.push m!"a first query of `{rec_}` cost {atMVars} heartbeats at universe \
        metavariables and {atParams} at universe parameters"
  unless failures.isEmpty do
    throwError MessageData.joinSep failures.toList "\n"
