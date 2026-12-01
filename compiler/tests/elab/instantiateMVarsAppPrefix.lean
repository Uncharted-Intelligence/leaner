module
import Lean

/-! Metavariable instantiation preserves closed application prefixes and handles
unresolved arguments, assigned universe variables and assigned function heads. -/
open Lean Meta
set_option maxRecDepth 10000
set_option maxHeartbeats 0

run_meta do
  let nat := mkConst ``Nat
  let arity := 128
  let mut type := nat
  for _ in [:arity] do type := mkForall `x .default nat type
  withLocalDeclD `f type fun f => do
    let m ← mkFreshExprMVar nat
    let mut spine := mkApp f m
    for _ in [1:arity-1] do spine := mkApp spine (mkNatLit 0)
    let left := mkApp spine (mkNatLit 1)
    let right := mkApp spine (mkNatLit 2)
    let input := mkApp2 (mkConst ``Nat.add) left right
    let unchanged ← instantiateMVars input
    unless unsafe ptrEq unchanged input do throwError "unassigned input was rebuilt"
    m.mvarId!.assign (mkNatLit 7)
    let result ← instantiateMVars input
    let expected := input.replace fun e => if e == m then some (mkNatLit 7) else none
    unless result == expected do throwError "incorrect prefix substitution"
    let .ok _ := Kernel.check (← getEnv) (← getLCtx) result
      | throwError "kernel rejected substituted expression"

run_meta do
  let nat := mkConst ``Nat
  let mut type := nat
  for _ in [:128] do type := mkForall `x .default nat type
  withLocalDeclD `f type fun f => do
    let mut spine := f
    for _ in [:127] do spine := mkApp spine (mkNatLit 0)
    let m ← mkFreshExprMVar nat
    let input := mkApp spine m
    unless unsafe ptrEq (← instantiateMVars input) input do
      throwError "unassigned argument changed the application"
    m.mvarId!.assign (mkNatLit 4)
    let result ← instantiateMVars input
    unless (unsafe ptrEq result.appFn! spine) && result.appArg! == mkNatLit 4 do
      throwError "closed prefix or argument changed"
    let .ok _ := Kernel.check (← getEnv) (← getLCtx) result
      | throwError "kernel rejected closed-prefix substitution"

run_meta do
  let u ← mkFreshLevelMVar
  let spine := mkApp2 (mkConst ``id [u]) (mkConst ``Nat) (mkNatLit 3)
  let input := mkApp2 (mkConst ``Nat.add) spine spine
  assignLevelMVar u.mvarId! Level.one
  let result ← instantiateMVars input
  unless result == mkApp2 (mkConst ``Nat.add)
      (mkApp2 (mkConst ``id [1]) (mkConst ``Nat) (mkNatLit 3))
      (mkApp2 (mkConst ``id [1]) (mkConst ``Nat) (mkNatLit 3)) do
    throwError "universe substitution changed"
  let .ok _ := Kernel.check (← getEnv) (← getLCtx) result
    | throwError "kernel rejected universe substitution"

-- An assigned function head still beta-reduces before its result is cached.
run_meta do
  let nat := mkConst ``Nat
  let m ← mkFreshExprMVar (← mkArrow nat nat)
  let application := mkApp m (mkNatLit 8)
  m.mvarId!.assign (mkLambda `x .default nat (mkBVar 0))
  unless (← instantiateMVars application) == mkNatLit 8 do
    throwError "assigned function head did not beta-reduce"
