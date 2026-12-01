module
import Lean

/-! Shared-cache support must instantiate declarations in the current metavariable
context after backtracking, including nested expression and universe assignments. -/
open Lean Meta

run_cmd Lean.Elab.Command.liftTermElabM do
  let m ← mkFreshExprMVar (mkSort 1)
  let saved ← getMCtx
  m.mvarId!.assign (mkConst ``Nat)
  unless (← instantiateDeclExpr m) == mkConst ``Nat do throwError "first assignment lost"
  -- Repeated calls in the same context may reuse the result.
  unless (← instantiateDeclExpr m) == mkConst ``Nat do throwError "cached assignment lost"
  setMCtx saved
  m.mvarId!.assign (mkConst ``Bool)
  unless (← instantiateDeclExpr m) == mkConst ``Bool do throwError "stale expression assignment"
  setMCtx saved
  unless (← instantiateDeclExpr m) == m do throwError "unassigned metavariable was replaced"

run_cmd Lean.Elab.Command.liftTermElabM do
  let inner ← mkFreshExprMVar (mkSort 1)
  let outer ← mkFreshExprMVar (mkSort 1)
  let listOf := mkApp (mkConst ``List [0])
  outer.mvarId!.assign (listOf inner)
  let saved ← getMCtx
  inner.mvarId!.assign (mkConst ``Nat)
  unless (← instantiateDeclExpr outer) == listOf (mkConst ``Nat) do
    throwError "nested assignment lost"
  -- Instantiation may compress the outer assignment; restore both assignment tables.
  setMCtx saved
  inner.mvarId!.assign (mkConst ``Bool)
  unless (← instantiateDeclExpr outer) == listOf (mkConst ``Bool) do
    throwError "stale nested assignment"

run_cmd Lean.Elab.Command.liftTermElabM do
  let u ← mkFreshLevelMVar
  let type := mkSort u
  let saved ← getMCtx
  assignLevelMVar u.mvarId! 1
  unless (← instantiateDeclExpr type) == mkSort 1 do throwError "universe assignment lost"
  setMCtx saved
  assignLevelMVar u.mvarId! 2
  unless (← instantiateDeclExpr type) == mkSort 2 do throwError "stale universe assignment"

run_cmd Lean.Elab.Command.liftTermElabM do
  let type ← mkFreshExprMVar (mkSort 1)
  withLocalDeclD `x type fun x => do
    let saved ← getMCtx
    type.mvarId!.assign (mkConst ``Nat)
    let some (_, first) ← sharedSupport? #[x.fvarId!] | throwError "first support missing"
    unless first == #[⟨mkConst ``Nat, none, .default⟩] do throwError "first support type changed"
    setMCtx saved
    type.mvarId!.assign (mkConst ``Bool)
    let some (_, second) ← sharedSupport? #[x.fvarId!] | throwError "second support missing"
    unless second == #[⟨mkConst ``Bool, none, .default⟩] do throwError "support retained stale type"

-- Reusing a support must validate transitive declarations, not just its seed.
run_cmd Lean.Elab.Command.liftTermElabM do
  let base ← getLCtx
  let x ← mkFreshFVarId
  let y ← mkFreshFVarId
  let one := base.mkLetDecl x `x (mkConst ``Nat) (mkRawNatLit 1)
  let two := base.mkLetDecl x `x (mkConst ``Nat) (mkRawNatLit 2)
  let one := one.mkLetDecl y `y (mkConst ``Nat) (mkFVar x)
  let two := two.mkLetDecl y `y (mkConst ``Nat) (mkFVar x)
  for (ctx, n) in #[(one, 1), (two, 2), (one, 1)] do
    withLCtx ctx #[] do
      for _ in [:2] do
        let some (support, decls) ← sharedSupport? #[y] | throwError "support missing"
        unless support == #[y, x] && (decls[1]?.bind (·.value?)) == some (mkRawNatLit n) do
          throwError "transitive support retained a stale let value"
      withLocalDeclD `unrelated (mkConst ``Bool) fun _ => do
        let some (_, decls) ← sharedSupport? #[y] | throwError "extended support missing"
        unless (decls[1]?.bind (·.value?)) == some (mkRawNatLit n) do
          throwError "unrelated context extension changed support"
  withLCtx base #[] do
    unless (← sharedSupport? #[y]).isNone do throwError "removed declaration reused"
