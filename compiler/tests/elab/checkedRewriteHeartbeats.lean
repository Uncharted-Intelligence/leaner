import Lean
open Lean Meta Elab Tactic

/-! In a checked run (`synthInstance.sharedScope` nonzero), `simp` remembers what applying a lemma to a term came to.
Looking for a repeat, walking what an attempt read and keeping it were charged, about 18 heartbeats an attempt on
`x + 0` and 48 on a sum of 17 terms, growing with the term and the local context; a repeat that applied its lemma was
charged its use of the lemma twice (B259 C6, C11). Now neither looking nor keeping is charged: an attempt costs what
it costs in a plain run, whether it is a repeat or is kept. Only attempts of 64 heartbeats or more are kept, and the
walk is bounded by the attempt's heartbeats. Stock Lean does not read the option. -/

/-- The heartbeats of `x`, run after `setup`; then the state, the name generator included, is restored. -/
def heartbeatsAfter (setup x : MetaM Unit) : MetaM Nat := do
  let s ← saveState
  let ngen ← getNGen
  try
    setup
    let h0 ← IO.getNumHeartbeats
    x
    return (← IO.getNumHeartbeats) - h0
  finally
    s.restore
    setNGen ngen

/-- Runs `x` under this very options object: a repeat is found only under the object it was kept under. -/
def withOptionsObject (opts : Options) (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := opts }) x

/-- The environment as a new object: the memos keep answers for an environment object, so they have none for it. -/
def freshEnv : MetaM Unit := do
  let env ← getEnv
  setEnv (env.setMainModule env.mainModule)

/-- The heartbeats of `x` after `setup` in five rounds, plain and checked, after three rounds of warming up. -/
def plainAndChecked (setup x : MetaM Unit) : MetaM (Array Nat × Array Nat) := do
  let plainOpts ← getOptions
  let checkedOpts := plainOpts.set `synthInstance.sharedScope (1 : Nat)
  for _ in [0:3] do
    discard <| withOptionsObject plainOpts (heartbeatsAfter setup x)
    discard <| withOptionsObject checkedOpts (heartbeatsAfter setup x)
  let mut plain := #[]
  let mut checked := #[]
  for _ in [0:5] do
    plain := plain.push (← withOptionsObject plainOpts (heartbeatsAfter setup x))
    checked := checked.push (← withOptionsObject checkedOpts (heartbeatsAfter setup x))
  return (plain, checked)

/-- A lemma whose left side repeats a variable: matching it against `a + b` unifies `a` with `b`, which fails late
when they differ only deep inside. -/
theorem add_self_eq (n : Nat) : n + n = 2 * n := by omega

elab "check_rewrite" : tactic => do
  let goal ← getMainGoal
  goal.withContext do
    let e ← instantiateMVars (← goal.getType)
    let lhs := e.appFn!.appArg!
    let some x := (← getLCtx).findFromUserName? `x | throwError "no x"
    let x := x.toExpr
    let addZero ← ({} : SimpTheorems).addConst ``Nat.add_zero
    let addSelf ← ({} : SimpTheorems).addConst ``add_self_eq
    let methods := Simp.mkDefaultMethodsCore #[]
    let x0 ← mkAppM ``HAdd.hAdd #[x, mkNatLit 0]
    -- `lhs` with its last `+ 0` replaced by `+ 1`: it differs from `lhs` only at the end.
    let lhs' ← mkAppM ``HAdd.hAdd #[lhs.appFn!.appArg!, mkNatLit 1]
    let sum ← mkAppM ``HAdd.hAdd #[lhs, lhs']
    let rewrite (thms : SimpTheorems) (t : Expr) : MetaM Unit := do
      let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
      discard <| Simp.SimpM.run ctx {} methods (Simp.rewrite? t thms.post thms.erased "post" false)
    let rows : List (String × MetaM Unit) := [
      ("rewrite? (x + 0) by Nat.add_zero (applies, under 64 heartbeats)", rewrite addZero x0),
      ("rewrite? lhs by Nat.add_zero (applies)", rewrite addZero lhs),
      ("rewrite? (lhs + lhs') by add_self_eq (fails deep inside)", rewrite addSelf sum)]
    let mut failures : Array MessageData := #[]
    for (name, row) in rows do
      -- In the same environment, a checked run repeats attempts it kept in the warm-up; in a new environment object,
      -- each round's attempts are made and kept.
      for (attempts, setup) in [("repeated", pure ()), ("kept", freshEnv)] do
        let (plain, checked) ← plainAndChecked setup row
        unless checked.foldl min checked[0]! == plain.foldl min plain[0]! do
          failures := failures.push m!"{name}, attempts {attempts}: {plain} heartbeats plain, {checked} checked"
    unless failures.isEmpty do
      throwError MessageData.joinSep failures.toList "\n"

example (x : Nat) : x + 0 + 0 + 1 + 0 + 2 + 0 + 3 + 0 + 4 + 0 + 5 + 0 + 6 + 0 + 7 + 0 = x + 28 := by
  check_rewrite
  omega
