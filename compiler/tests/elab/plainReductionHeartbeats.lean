import Lean

/-!
The functions below ask native code first, in a checked run (`library/weak_head.h`, `library/constant_facts.h`). In
plain `lean`, which answers them all itself, they must count what they count in Lean: where the question was asked in
the function itself, its compiled code kept no result's cell for the next, and each call counted one heartbeat more.
Each query below costs at most what it costs in Lean v4.33.0 to v4.35.0.
-/
open Lean Meta

set_option Elab.async false

/-- The heartbeats of `x` with empty caches. -/
def count (x : MetaM α) : MetaM Nat := do
  let mut counted := 0
  -- The first time, closed terms of the compiled code are made.
  for _ in [0:2] do
    let s ← saveState
    modify ({ · with cache := {} })
    modifyThe Core.State ({ · with cache := {} })
    let before ← IO.getNumHeartbeats
    discard x
    counted := (← IO.getNumHeartbeats) - before
    s.restore
  return counted

/-- The heartbeats of each function on `c` applied to variables: `whnfCore`, `whnf`, `unfoldDefinition?`,
`unfoldProjInst?` at the transparency of instances, `getStuckMVar?`; and on `c` alone: `unfoldDefinition?` and
`getFunInfo`. -/
def counts (c : Name) : MetaM (List Nat) := do
  -- Names of variables are hashed, so that a map of them costs more or less with their numbers.
  setNGen { namePrefix := `plain, idx := 1 }
  let info ← getConstInfo c
  let us := info.levelParams.map .param
  forallTelescope info.type fun xs _ => do
    let e := mkAppN (mkConst c us) xs
    return [← count (whnfCore e), ← count (whnf e), ← count (unfoldDefinition? e),
      ← withReducibleAndInstances <| count (unfoldProjInst? e), ← count (getStuckMVar? e),
      ← count (unfoldDefinition? (mkConst c us)), ← count (getFunInfo (mkConst c us))]

run_meta do
  -- The largest of Lean v4.33.0, v4.34.0 and v4.35.0.
  let lean : List (Name × List Nat) := [(``List.map, [7, 660, 647, 5, 2, 12, 11]),
    (``List.getLast, [7, 1437, 1426, 4, 2, 11, 11]), (``HAdd.hAdd, [7, 89, 65, 70, 2, 58, 11]),
    (``BEq.rec, [128, 134, 6, 5, 4, 2, 11]), (``Prod.fst, [7, 70, 48, 6, 2, 43, 11]),
    (``List.length_append, [4, 15, 6, 4, 2, 2, 11]), (``Option.getD, [7, 579, 66, 5, 2, 53, 11])]
  for (c, most) in lean do
    let here ← counts c
    unless (here.zip most).all (fun (n, l) => n ≤ l) do throwError "{c}: {here}, in Lean at most {most}"
