module
import Lean

/-! Open-term WHNF caching must preserve local declarations, assignments, backtracking,
reduction configuration, and zeta-delta tracking. -/

open Lean Meta

set_option whnf.openTermCache true

private def idNat (x : Expr) : Expr := mkApp2 (mkConst ``id [1]) (mkConst ``Nat) x

set_option whnf.openTermCache false in
run_cmd Lean.Elab.Command.liftTermElabM do
  resetCache
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    unless (← whnf (idNat n)) == n do throwError "uncached reduction changed"

run_cmd Lean.Elab.Command.liftTermElabM do
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    let e := idNat n
    unless (← whnf e) == n do throwError "incorrect open reduction"
    unless (← whnf e) == n do throwError "incorrect cached reduction"
    withCanUnfoldPred (fun _ _ => pure false) do
      unless (← whnf e) == e do throwError "custom unfolding predicate was skipped"

run_cmd Lean.Elab.Command.liftTermElabM do
  let f ← mkFreshFVarId
  let base ← getLCtx
  let x := mkFVar f
  let e := idNat x
  let one := base.mkLetDecl f `x (mkConst ``Nat) (mkRawNatLit 1)
  let two := base.mkLetDecl f `x (mkConst ``Nat) (mkRawNatLit 2)
  withLCtx one #[] do
    unless (← whnf e) == mkRawNatLit 1 do throwError "first local value lost"
  withLCtx two #[] do
    unless (← whnf e) == mkRawNatLit 2 do throwError "stale local value"
  withLCtx one #[] do
    unless (← whnf e) == mkRawNatLit 1 do throwError "restored local value lost"
    withConfig (fun c => { c with zetaDelta := false }) do
      unless (← whnf e) == x do throwError "stale reduction configuration"
    withTrackingZetaDelta do
      unless (← whnf e) == mkRawNatLit 1 do throwError "tracked reduction changed"
      unless (← getZetaDeltaFVarIds).contains f do throwError "zeta tracking was skipped"

run_cmd Lean.Elab.Command.liftTermElabM do
  let m ← mkFreshExprMVar (mkConst ``Nat)
  withLetDecl `x (mkConst ``Nat) m fun x => do
    let e := idNat x
    let saved ← getMCtx
    m.mvarId!.assign (mkRawNatLit 3)
    unless (← whnf e) == mkRawNatLit 3 do throwError "first assignment lost"
    discard <| whnf e
    setMCtx saved
    m.mvarId!.assign (mkRawNatLit 4)
    unless (← whnf e) == mkRawNatLit 4 do throwError "stale assignment after backtracking"
    setMCtx saved
    unless (← whnf e) == m do throwError "unassigned metavariable was replaced"
