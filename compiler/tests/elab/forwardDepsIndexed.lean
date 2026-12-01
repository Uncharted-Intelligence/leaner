module
import Lean

/-! Compare indexed forward dependencies with the original ordered array scan.
Exercise threshold boundaries, holes, let policies, ordering and metavariable dependencies. -/
open Lean Meta
set_option maxRecDepth 10000
set_option maxHeartbeats 0

namespace Lean.MetavarContext.MkBinding
private def reference (lctx : LocalContext) (toRevert : Array Expr) (generalizeNondepLet := true) : M (Array Expr) := do
  if toRevert.size == 0 then
    pure toRevert
  else
    if (← preserveOrder) then
      -- Make sure toRevert[j] does not depend on toRevert[i] for j < i
      toRevert.size.forM fun i _ => do
        let fvar := toRevert[i]
        i.forM fun j _ => do
          let prevFVar := toRevert[j]
          let prevDecl := lctx.getFVar! prevFVar
          if (← localDeclDependsOn prevDecl fvar.fvarId! (generalizeNondepLet := generalizeNondepLet)) then
            throw (Exception.revertFailure (← getMCtx) lctx toRevert prevDecl.userName.toString)
    let newToRevert      := if (← preserveOrder) then toRevert else Array.mkEmpty toRevert.size
    let firstDeclToVisit := toRevert.foldl (init := lctx.getFVar! toRevert[0]!) fun d x =>
      let curr := lctx.getFVar! x
      if curr.index < d.index then curr else d
    let initSize         := newToRevert.size
    lctx.foldlM (init := newToRevert) (start := firstDeclToVisit.index) fun (newToRevert : Array Expr) decl => do
      if initSize.any fun i _ => decl.fvarId == newToRevert[i]!.fvarId! then
        return newToRevert
      else if toRevert.any fun x => decl.fvarId == x.fvarId! then
        return newToRevert.push decl.toExpr
      else if (← findLocalDeclDependsOn decl (newToRevert.any fun x => x.fvarId! == ·) (generalizeNondepLet := generalizeNondepLet)) then
        return newToRevert.push decl.toExpr
      else
        return newToRevert

end Lean.MetavarContext.MkBinding

private def compare (roots : Array Expr) (keep gen : Bool) : MetaM Unit := do
  let state ← saveState
  let run (f : MetaM (Array Expr)) : MetaM (Except String (Array Expr)) := do
    try return .ok (← f)
    catch ex => return .error (← ex.toMessageData.toString)
  let expected ← run (liftMkBindingM fun ctx =>
    MetavarContext.MkBinding.reference ctx.lctx roots gen
      { preserveOrder := keep, quotContext := ctx.quotContext })
  let expectedMCtx ← getMCtx
  restoreState state
  set state.meta
  let actual ← run (collectForwardDeps roots keep gen)
  match actual, expected with
  | .ok a, .ok b => unless a == b do throwError "forward dependency result changed"
  | .error a, .error b => unless a == b do throwError "forward dependency exception changed"
  | _, _ => throwError "forward dependency outcome changed"
  unless (← getMCtx).eAssignment.toList == expectedMCtx.eAssignment.toList do
    throwError "forward dependency assignment effects changed"

run_meta do
  let nat := mkConst ``Nat
  for n in #[1, 16, 63, 64, 65, 128] do
    let mut lctx ← getLCtx
    let mut xs := #[]
    for i in [:n] do
      let id ← mkFreshFVarId
      if i % 3 == 0 || i == 0 then
        lctx := lctx.mkLocalDecl id `n nat
      else if i % 3 == 1 then
        lctx := lctx.mkLetDecl id `v nat (mkApp (mkConst ``Nat.succ) xs[i-1]!) (nondep := i % 2 == 0)
      else
        lctx := lctx.mkLocalDecl id `h (mkApp (mkConst ``Fin) xs[i-1]!)
      xs := xs.push (mkFVar id)
    -- A hole before the selected suffix must not affect starting indices.
    let dead ← mkFreshFVarId
    lctx := (lctx.mkLocalDecl dead `dead nat).erase dead
    withLCtx lctx #[] do
      for roots in #[#[], #[xs[0]!], #[xs[n-1]!], xs, xs.reverse,
          #[xs[0]!, xs[0]!], xs.filter fun x => (lctx.getFVar! x).index % 3 == 0] do
        for keep in #[false, true] do
          for gen in #[false, true] do compare roots keep gen
  -- Unassigned, assigned and delayed metavariables retain may-dependency behavior.
  withLocalDeclD `n nat fun n => do
    let unassigned ← mkFreshExprMVar nat
    let assigned ← mkFreshExprMVar nat
    assigned.mvarId!.assign n
    let pending ← mkFreshExprMVar nat
    let delayed ← mkFreshExprMVar nat
    assignDelayedMVar delayed.mvarId! #[] pending.mvarId!
    let mut lctx ← getLCtx
    for e in #[unassigned, assigned, delayed] do
      let id ← mkFreshFVarId
      lctx := lctx.mkLocalDecl id `i (mkApp (mkConst ``Fin) e)
    for _ in [:70] do
      let id ← mkFreshFVarId
      lctx := lctx.mkLocalDecl id `unused nat
    withLCtx lctx #[] do
      for gen in #[false, true] do
        compare #[n] false gen
        compare #[n] true gen
    pending.mvarId!.assign n
    withLCtx lctx #[] do compare #[n] false true

example (n : Nat) (i : Fin n) (h : i.val < n) : i.val < n := by
  revert n
  intro n i h
  exact h
