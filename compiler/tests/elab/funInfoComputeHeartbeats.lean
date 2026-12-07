import Lean
open Lean Meta

/-!
The function information of a free variable, a lambda, or a constant whose information is not realized is
computed in the command that asks, and counted, in Lean and in Leaner. Leaner collected each parameter's
dependencies through a set of visited subterms, which spares a type whose subterms are shared the exponential
traversal of Lean (`funInfoDependencies.lean`) but allocated more than Lean's traversal on every ordinary type, so
the information cost more heartbeats than in Lean: `List.map` 159 instead of 140, `Prod.map` 249 instead of 218
(B273). Leaner now runs Lean's traversal while it visits at most 4096 subterms. Each query below costs at most what
it costs in Lean v4.33.0 to v4.35.0.
-/

/-- The heartbeats of `getFunInfo` on a local function with the type of `c` at universe 0. -/
def query (c : Name) : MetaM Nat := do
  let info ← getConstInfo c
  let ty := info.type.instantiateLevelParams info.levelParams (info.levelParams.map fun _ => Level.zero)
  withLocalDeclD `f ty fun f => do
    let h0 ← IO.getNumHeartbeats
    discard <| getFunInfo f
    return (← IO.getNumHeartbeats) - h0

run_meta do
  -- Lean's cost of a second query, the largest of v4.33.0, v4.34.0 and v4.35.0.
  let lean : List (Name × Nat) := [(``List.map, 145), (``List.foldl, 162), (``Array.foldlM, 471),
    (``Function.comp, 166), (``Eq.mpr, 118), (``HAdd.hAdd, 212), (``List.zipWith, 216), (``Nat.rec, 184),
    (``Array.mapIdx, 159), (``Prod.map, 221)]
  for (c, cost) in lean do
    discard <| query c
    let hb ← query c
    unless hb ≤ cost + 2 do
      throwError "the function information of a local {c} cost {hb} heartbeats; Lean's costs {cost}"
