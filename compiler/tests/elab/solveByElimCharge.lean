import Lean
open Lean Elab Tactic Meta SolveByElim

/-! `solve_by_elim` in Leaner elaborates its lemmas and the local hypotheses once per local context, rather
than at every goal of its search as Lean does. A goal served from them is charged the heartbeats of the
elaboration it skips, so the search saves time, not heartbeats, and a heartbeat limit that stops Lean's
search stops it too, in plain and in checked runs. Uncharged, the search below took 61% of the heartbeats
of Lean's (1,082,322 against 1,765,472), and a proof that stock Lean rejects at `maxHeartbeats 1600` was
accepted. The searches run with info trees off, as in a checked run: with them on, the lemmas are elaborated at
every goal, as in Lean. -/

/-- Runs `x` with the shared instance scope of a Leaner checked run set (`Lean.Turbo.Check.sharingInstances`);
stock Lean ignores it. -/
elab "checked " t:tactic : tactic =>
  withTheReader Core.Context
      (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope (1 : Nat) }) do
    evalTactic t

/-- The heartbeats `x` takes; the state is restored afterwards. -/
def heartbeatsOf (x : TacticM Unit) : TacticM Nat := do
  let s ← saveState
  let h0 ← IO.getNumHeartbeats
  x
  let h1 ← IO.getNumHeartbeats
  s.restore
  return h1 - h0

/-- Whether `x` stops at a limit of `max` heartbeats; the state is restored afterwards. -/
def stopsAt (max : Nat) (x : TacticM Unit) : TacticM Bool := do
  let s ← saveState
  let stopped ← tryCatchRuntimeEx
    (withCurrHeartbeats <| withTheReader Core.Context (fun ctx => { ctx with maxHeartbeats := max }) do
      x
      pure false)
    fun e => if e.isMaxHeartbeat then pure true else throw e
  s.restore
  return stopped

/-- Runs `solveByElim` and Lean's search (`backtrack` with `applyLemmas`, which elaborates the lemmas at
every goal) with the given lemmas on the main goal, and fails unless `solveByElim` is charged the heartbeats
Lean's search takes to within a quarter, and a limit of three quarters of them stops both. -/
elab "solve_by_elim_charged " "[" ts:term,* "]" : tactic => withEnableInfoTree false do
  let g ← getMainGoal
  let (lemmas, ctx) ← mkAssumptionSet false false ts.getElems.toList [] #[]
  let cfg : SolveByElimConfig := {}
  let ours : TacticM Unit := do
    let _ ← solveByElim cfg lemmas ctx [g]
  let lean : TacticM Unit := do
    let cfg := cfg.processOptions
    let _ ← Lean.Meta.Tactic.Backtrack.backtrack cfg `Meta.Tactic.solveByElim (applyLemmas cfg lemmas ctx) [g]
  let o ← heartbeatsOf ours
  let l ← heartbeatsOf lean
  unless 4 * o ≥ 3 * l && 4 * o ≤ 5 * l do
    throwError "solve_by_elim was charged {o} heartbeats, Lean's search takes {l}"
  let max := 3 * l / 4
  unless ← stopsAt max lean do
    throwError "Lean's search did not stop at {max} heartbeats, three quarters of the {l} it takes"
  unless ← stopsAt max ours do
    throwError "solve_by_elim did not stop at {max} heartbeats, three quarters of the {l} Lean's search takes"

variable (a b c d e z1 z2 z3 z4 z5 w1 w2 w3 w4 w5 : Prop)

-- Twenty lemmas that never apply, and two chains of hypotheses that lead nowhere before the one that
-- proves the goal: the search elaborates the lemmas at each of its goals.
example
    (u1 u1' : z1 → e) (u2 u2' : z2 → z1) (u3 u3' : z3 → z2) (u4 u4' : z4 → z3) (u5 u5' : z5 → z4)
    (h1 : a → b) (h2 : b → c) (h3 : c → d) (h4 : d → e) (ha : a)
    (v1 v1' : w1 → e) (v2 v2' : w2 → w1) (v3 v3' : w3 → w2) (v4 v4' : w4 → w3) (v5 v5' : w5 → w4) : e := by
  solve_by_elim_charged [Nat.le_refl, Nat.succ_le_succ, Nat.zero_le, Or.inl, Or.inr, And.intro, Iff.intro,
    Nat.lt_irrefl, Nat.le_succ, Nat.le_trans, Nat.lt_of_lt_of_le, List.nil_append, List.append_nil,
    Nat.add_comm, Nat.mul_comm, Nat.add_zero, Nat.zero_add, Nat.succ_ne_zero, Bool.not_not, Option.some_ne_none]
  exact h4 (h3 (h2 (h1 ha)))

example
    (u1 u1' : z1 → e) (u2 u2' : z2 → z1) (u3 u3' : z3 → z2) (u4 u4' : z4 → z3) (u5 u5' : z5 → z4)
    (h1 : a → b) (h2 : b → c) (h3 : c → d) (h4 : d → e) (ha : a)
    (v1 v1' : w1 → e) (v2 v2' : w2 → w1) (v3 v3' : w3 → w2) (v4 v4' : w4 → w3) (v5 v5' : w5 → w4) : e := by
  checked solve_by_elim_charged [Nat.le_refl, Nat.succ_le_succ, Nat.zero_le, Or.inl, Or.inr, And.intro,
    Iff.intro, Nat.lt_irrefl, Nat.le_succ, Nat.le_trans, Nat.lt_of_lt_of_le, List.nil_append, List.append_nil,
    Nat.add_comm, Nat.mul_comm, Nat.add_zero, Nat.zero_add, Nat.succ_ne_zero, Bool.not_not, Option.some_ne_none]
  exact h4 (h3 (h2 (h1 ha)))
