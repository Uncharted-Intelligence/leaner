import Lean
open Lean Meta Elab Tactic

/-! In a checked run (`synthInstance.sharedScope` nonzero), the unifier remembers failures, at the top level and
inside, and may take answers from a shared scope. Asking for a remembered failure, keying one and keeping it was
charged: `isDefEq x x` cost 2 heartbeats more than without the option, a failure 5 or 8 more, a check of deep terms
inside a unification 3 more for its key, and a remembered failure was charged what its check took with all of that
in it (B259 C2, C3, C8). Now a checked run counts what a plain run counts, and a remembered failure is charged what
the check it stands for counted, which differs from what checking again would count by the few heartbeats the check's
cache insertions shift (B309). Stock Lean does not read the option. -/

/-- The heartbeats of `x`, after which the state, the name generator included, is restored. -/
def heartbeatsOf (x : MetaM Unit) : MetaM Nat := do
  let s ← saveState
  let ngen ← getNGen
  let h0 ← IO.getNumHeartbeats
  try
    x
    return (← IO.getNumHeartbeats) - h0
  finally
    s.restore
    setNGen ngen

/-- Runs `x` under this very options object: a remembered failure is found only under the object it was kept under. -/
def withOptionsObject (opts : Options) (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := opts }) x

/-- The heartbeats of `x` in five rounds, plain and checked, after three rounds of warming up, in which a checked
run remembers the failures it sees twice. -/
def plainAndChecked (x : MetaM Unit) : MetaM (Array Nat × Array Nat) := do
  let plainOpts ← getOptions
  let checkedOpts := plainOpts.set `synthInstance.sharedScope (1 : Nat)
  for _ in [0:3] do
    discard <| withOptionsObject plainOpts (heartbeatsOf x)
    discard <| withOptionsObject checkedOpts (heartbeatsOf x)
  let mut plain := #[]
  let mut checked := #[]
  for _ in [0:5] do
    plain := plain.push (← withOptionsObject plainOpts (heartbeatsOf x))
    checked := checked.push (← withOptionsObject checkedOpts (heartbeatsOf x))
  return (plain, checked)

/-- Ignores its argument, so that unifying two applications first unifies the arguments, which may fail, and then
succeeds by unfolding. -/
def constZero (_ : List Nat) : Nat := 0

elab "check_defeq" : tactic => do
  let goal ← getMainGoal
  goal.withContext do
    let e ← instantiateMVars (← goal.getType)
    let lhs := e.appFn!.appArg!
    let some x := (← getLCtx).findFromUserName? `x | throwError "no x"
    let some y := (← getLCtx).findFromUserName? `y | throwError "no y"
    let x := x.toExpr
    let y := y.toExpr
    let nat := mkConst ``Nat
    -- Terms deeper than 8, which a check inside a unification keys its failures by.
    let xs ← mkListLit nat (List.replicate 20 x)
    let appendOne (z : Expr) : MetaM Expr := do mkAppM ``HAppend.hAppend #[xs, ← mkListLit nat [z]]
    let xsX ← appendOne x
    let xsY ← appendOne y
    let longer ← mkListLit nat (List.replicate 21 x)
    let constZeroX := mkApp (mkConst ``constZero) xsX
    let constZeroY := mkApp (mkConst ``constZero) xsY
    -- (row, whether a remembered failure may answer it)
    let rows : List (String × Bool × MetaM Unit) := [
      ("isDefEq lhs lhs", false, discard <| isDefEq lhs lhs),
      ("isDefEq (raw 1) (raw 2)", false, discard <| isDefEq (mkRawNatLit 1) (mkRawNatLit 2)),
      ("isDefEq 1 2", true, discard <| isDefEq (mkNatLit 1) (mkNatLit 2)),
      ("isDefEq Nat Bool", true, discard <| isDefEq nat (mkConst ``Bool)),
      ("isDefEq (xs ++ [x]) (x :: xs)", false, discard <| isDefEq xsX longer),
      ("isDefEq (xs ++ [x]) (xs ++ [y])", true, discard <| isDefEq xsX xsY),
      ("isDefEq (constZero (xs ++ [x])) (constZero (xs ++ [y]))", true, discard <| isDefEq constZeroX constZeroY)]
    let mut failures : Array MessageData := #[]
    for (name, remembered, row) in rows do
      let (plain, checked) ← plainAndChecked row
      let least := plain.foldl min plain[0]!
      -- Where a remembered failure may answer, it is charged what the check counted when it was kept, give or take a
      -- few heartbeats: the check it skips would have added its comparisons to the unifier's caches of the current
      -- unification, which a plain run's later insertions copy along other paths (after `isExprDefEqAux` on the deep
      -- failure, a plain run's cache holds 45 entries and a remembered failure's 1), and the second sighting, whose work
      -- the top-level memo keeps, met such remembered failures inside (B309). Bookkeeping charged as before this
      -- series cost 7 to 554 heartbeats on these rows. Elsewhere, the checked run counts what the plain run counts.
      let ok := if remembered then checked.all (fun c => c ≤ least + 4 && least ≤ c + 4)
        else checked.foldl min checked[0]! == least
      unless ok do
        failures := failures.push m!"{name}: {plain} heartbeats plain, {checked} checked"
    unless failures.isEmpty do
      throwError MessageData.joinSep failures.toList "\n"

example (x y : Nat) : x + 0 + 0 + 1 + 0 + 2 + 0 + 3 + 0 + 4 + 0 + 5 + 0 + 6 + 0 + 7 + 0 = x + 28 := by
  check_defeq
  omega
