import Lean
open Lean Meta Elab Tactic

/-! Leaner reads the option `synthInstance.sharedScope` (the id of a checked run's shared scope, 0 for
none) at every unification, constant lookup, instance problem and `simp` rewrite, to decide whether its
memos apply. `Options.get` wraps a value it finds in `some`, and `maxHeartbeats` counts allocations, so
while the option was set, each read cost a heartbeat, even at 0, where nothing else changes: `simp` with
`Nat.add_zero` on a sum of 17 terms cost 230 heartbeats more with the option set to 0 than without it
(B259). The reads now allocate nothing (`Options.natNeZero`), so setting the option to 0 changes no
count. Stock Lean does not read the option. -/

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

def withOpts (f : Options → Options) (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := f ctx.options }) x

/-- The least heartbeats of `x` over five rounds, without the option and with it set to 0, after warming up. -/
def plainAndZero (x : MetaM Unit) : MetaM (Nat × Nat) := do
  let zero (o : Options) := o.set `synthInstance.sharedScope (0 : Nat)
  for _ in [0:3] do
    discard <| heartbeatsOf x
    discard <| withOpts zero (heartbeatsOf x)
  let mut plain := #[]
  let mut atZero := #[]
  for _ in [0:5] do
    plain := plain.push (← heartbeatsOf x)
    atZero := atZero.push (← withOpts zero (heartbeatsOf x))
  return (plain.foldl min plain[0]!, atZero.foldl min atZero[0]!)

elab "check_gates" : tactic => do
  let goal ← getMainGoal
  goal.withContext do
    let e ← instantiateMVars (← goal.getType)
    let lhs := e.appFn!.appArg!
    let some x := (← getLCtx).findFromUserName? `x | throwError "no x"
    let x := x.toExpr
    let nat := mkConst ``Nat
    let thms ← ({} : SimpTheorems).addConst ``Nat.add_zero
    let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
    let x1 ← mkAppM ``HAdd.hAdd #[x, mkNatLit 1]
    let hadd ← mkAppM ``HAdd #[nat, nat, ← mkFreshExprMVar (mkSort (.succ .zero))]
    let rows : List (String × MetaM Unit) := [
      ("isDefEq lhs lhs", discard <| isDefEq lhs lhs),
      ("isDefEq Nat Bool", discard <| isDefEq nat (mkConst ``Bool)),
      ("getUnfoldableConst? Nat.add", discard <| getUnfoldableConst? ``Nat.add),
      ("whnfD (x + 1)", discard <| whnfD x1),
      ("synthInstance? (HAdd Nat Nat ?)", do
        modifyCache fun c => { c with synthInstance := {} }
        discard <| synthInstance? hadd),
      ("simp", discard <| Meta.simp e ctx)]
    let mut failures : Array MessageData := #[]
    for (name, row) in rows do
      let (plain, atZero) ← plainAndZero row
      unless atZero == plain do
        failures := failures.push m!"{name}: {plain} heartbeats without `synthInstance.sharedScope`, {atZero} with it at 0"
    unless failures.isEmpty do
      throwError MessageData.joinSep failures.toList "\n"

example (x : Nat) : x + 0 + 0 + 1 + 0 + 2 + 0 + 3 + 0 + 4 + 0 + 5 + 0 + 6 + 0 + 7 + 0 = x + 28 := by
  check_gates
  omega
