import Lean
open Lean Elab Tactic Meta

/-! A `simp` call that Leaner remembers in a checked run (`synthInstance.sharedScope`) is charged, when it
is made again, the heartbeats the call took, as `lean` simplifies the term again: the heartbeat limit sees
the work of stock Lean (docs/performance.md, "a repeat is charged what the attempt it repeats took").
Uncharged, the repeat cost about 10 heartbeats where the call took about 28,000, and a proof that stock
Lean rejects at `maxHeartbeats` was accepted. -/

/-- Runs `x` with the options of a Leaner checked run (`Lean.Turbo.Check.sharingInstances`); stock Lean
ignores both. -/
def checkedRun (x : TacticM α) : TacticM α :=
  withTheReader Core.Context (fun ctx => { ctx with options :=
      (ctx.options.set `synthInstance.sharedScope (1 : Nat)).set `extraModUses.record false }) x

/-- Simplifies the goal twice with `simp only [Nat.add_zero]` and fails unless the second call costs at
least half of the first. -/
elab "simp_repeat_charged" : tactic => checkedRun do
  let goal ← getMainGoal
  goal.withContext do
    let e ← instantiateMVars (← goal.getType)
    let thms ← ({} : SimpTheorems).addConst ``Nat.add_zero
    let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
    let h0 ← IO.getNumHeartbeats
    let (r₁, _) ← Meta.simp e ctx
    let h1 ← IO.getNumHeartbeats
    let (r₂, _) ← Meta.simp e ctx
    let h2 ← IO.getNumHeartbeats
    unless r₁.expr == r₂.expr do throwError "the repeat returned {r₂.expr}, the call {r₁.expr}"
    unless 2 * (h2 - h1) ≥ h1 - h0 do
      throwError "the repeat cost {h2 - h1} heartbeats, the call it repeats {h1 - h0}"

example (x : Nat) :
    x + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0
      + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 + 0 = x := by
  simp_repeat_charged
  simp only [Nat.add_zero]
