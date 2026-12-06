import Lean
open Lean Meta Elab Tactic

/-! In a checked run (`synthInstance.sharedScope` nonzero), `getUnfoldableConst?` and the lookup of a smart unfolding
definition remember their answers for the environment object. Keeping an answer was charged (the `some` the memo keeps
it in), and a remembered answer of `getUnfoldableConst?` was charged what its search took and its own result object
besides (B259 C4, C5): `getUnfoldableConst? Nat.add` cost 12 heartbeats checked against 10 plain. Now an answer costs
what the plain run's search costs, whether it is remembered or found and kept. Stock Lean does not read the option. -/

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

/-- Runs `x` under this very options object. -/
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

/-- Structural recursion, so `countDown` has a smart unfolding definition, which unfolding it looks up. -/
def countDown : Nat → Nat
  | 0 => 0
  | n + 1 => countDown n

/-- No recursion, so no smart unfolding definition: looking for one searches the environment and finds nothing. -/
def constZero (_ : Nat) : Nat := 0

theorem constZero_eq (n : Nat) : constZero n = 0 := rfl

elab "check_unfoldable" : tactic => do
  unless (← getEnv).contains (mkSmartUnfoldingNameFor ``countDown) do
    throwError "`countDown` has no smart unfolding definition"
  let three := mkNatLit 3
  let rows : List (String × MetaM Unit) := [
    ("getUnfoldableConst? Nat.add", discard <| getUnfoldableConst? ``Nat.add),
    ("getUnfoldableConst? constZero_eq (a theorem)", discard <| getUnfoldableConst? ``constZero_eq),
    ("unfoldDefinition? (countDown 3)", discard <| unfoldDefinition? (mkApp (mkConst ``countDown) three)),
    ("unfoldDefinition? (constZero 3)", discard <| unfoldDefinition? (mkApp (mkConst ``constZero) three))]
  let mut failures : Array MessageData := #[]
  for (name, row) in rows do
    -- In the same environment, a checked run's answers are remembered ones after the warm-up; in a new environment
    -- object, each round's answers are found and kept.
    for (answers, setup) in [("remembered", pure ()), ("kept", freshEnv)] do
      let (plain, checked) ← plainAndChecked setup row
      unless checked.foldl min checked[0]! == plain.foldl min plain[0]! do
        failures := failures.push m!"{name}, answers {answers}: {plain} heartbeats plain, {checked} checked"
  unless failures.isEmpty do
    throwError MessageData.joinSep failures.toList "\n"

example : True := by
  check_unfoldable
  trivial
