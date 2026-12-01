module
import Lean

/-! Differential and allocation checks for batched simplifier lambda opening.
Domains are simplified in order, with the same local declarations and metadata boundaries. -/
open Lean Meta Simp

set_option maxRecDepth 10000
set_option maxHeartbeats 0

private partial def reference (e : Expr) (k : Array Expr → Expr → SimpM α) : SimpM α :=
  go #[] e
where
  go (xs : Array Expr) (e : Expr) : SimpM α := do
    match e with
    | .lam n d b c => withLocalDecl n c (← Simp.dsimp d) fun x => go (xs.push x) (b.instantiate1 x)
    | e => k xs e

private def collect (xs : Array Expr) (body : Expr) : SimpM (Array Expr × Expr × Array BinderInfo) := do
  let types ← xs.mapM fun x => return (← inferType x).abstract xs
  let infos ← xs.mapM fun x => return (← x.fvarId!.getDecl).binderInfo
  return (types, body.abstract xs, infos)

run_meta do
  let nat := mkConst ``Nat
  let fin := mkApp (mkConst ``Fin) (mkApp (mkConst ``Nat.succ) (mkBVar 0))
  let dependent := mkLambda `n .default nat <| mkLambda `i .implicit fin <|
    mkLambda `h .default (mkApp3 (mkConst ``Eq [1]) nat (mkBVar 1) (mkBVar 1)) (mkBVar 1)
  let instanceBinder := mkLambda `α .implicit (mkSort 1) <|
    mkLambda `inst .instImplicit (mkApp (mkConst ``Inhabited [0]) (mkBVar 0)) (mkBVar 0)
  let shared := mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkBVar 0)
  let nested := mkLambda `x .default nat (mkLambda `x .strictImplicit nat (mkApp2 (mkConst ``Nat.add) shared shared))
  let reducedDomain := mkLambda `α .implicit (mkSort 1) <|
    mkLambda `x .default (mkApp2 (mkConst ``id [2]) (mkSort 1) (mkBVar 0)) (mkBVar 0)
  let polymorphic := mkLambda `α .implicit (mkSort (.succ (.param `u))) <|
    mkLambda `x .default (mkBVar 0) (mkBVar 0)
  let assignedType ← mkFreshExprMVar (mkSort 1)
  assignedType.mvarId!.assign nat
  let mut large := mkBVar 31
  for i in [:32] do large := mkLambda (.num `x i) .default nat large
  let ctx ← Simp.mkContext
  let methods ← Simp.mkDefaultMethods
  for e in #[nat, dependent, instanceBinder, nested, reducedDomain, polymorphic, large,
      mkLambda `x .default assignedType (mkLambda `y .default assignedType (mkBVar 1)),
      mkMData {} dependent,
      mkLambda `outer .default nat (mkMData {} nested),
      mkLambda `outer .default nat (mkLet `z nat (mkBVar 0) nested),
      mkLambda `outer .default nat (mkLambda `inner .default nat (mkBVar 4))] do
    let state ← saveState
    let (expected, _) ← SimpM.run ctx (methods := methods) (k := reference e collect)
    restoreState state
    let (actual, _) ← SimpM.run ctx (methods := methods) (k := lambdaTelescopeDSimp e collect)
    unless actual == expected do throwError "lambda opening changed declarations or body"

-- A custom domain simplifier observes the same instantiated inputs and local contexts.
run_meta do
  let log ← IO.mkRef #[]
  let methods : Methods := { dpre := fun e => do
    let decls := (← getLCtx).decls.toArray.filterMap id
    let fvars := decls.map (·.toExpr)
    log.modify (·.push (e.abstract fvars, decls.map fun d => (d.type.abstract fvars, d.binderInfo)))
    return .continue }
  let ctx ← Simp.mkContext
  let e := mkLambda `α .implicit (mkSort 1) <|
    mkLambda `x .default (mkBVar 0) <|
    mkLambda `h .default (mkApp3 (mkConst ``Eq [1]) (mkBVar 1) (mkBVar 0) (mkBVar 0)) (mkBVar 1)
  let state ← saveState
  let (expected, _) ← SimpM.run ctx (methods := methods) (k := reference e collect)
  let expectedLog ← log.get
  log.set #[]
  restoreState state
  let (actual, _) ← SimpM.run ctx (methods := methods) (k := lambdaTelescopeDSimp e collect)
  unless actual == expected && (← log.get) == expectedLog do
    throwError "custom domain simplification changed"

-- The body mentions every binder, exposing repeated rebuilding of the remaining telescope.
run_meta do
  let n := 256
  let nat := mkConst ``Nat
  let mut body := mkNatLit 0
  for i in [:n] do body := mkApp2 (mkConst ``Nat.add) (mkBVar i) body
  let mut e := body
  for _ in [:n] do e := mkLambda `x .default nat e
  let ctx ← Simp.mkContext
  let methods ← Simp.mkDefaultMethods
  let start ← IO.getNumHeartbeats
  let (_, _) ← SimpM.run ctx (methods := methods) (k := lambdaTelescopeDSimp e fun xs result => do
    unless xs.size == n && !result.hasLooseBVars do throwError "invalid opened telescope")
  let allocations := (← IO.getNumHeartbeats) - start
  unless allocations < 150 * n do
    throwError "lambda opening exceeded linear allocation budget: {allocations}"

example (n : Nat) : (fun x : Nat => fun y : Fin (x + 1) => y) n = id := by rfl
example : (fun x : Nat => fun y : Nat => x + 0 + y) = fun x y => x + y := by simp
example : (fun (α : Type) (x : α) => id x) = fun _ x => x := by simp
example : (fun x : Nat => fun y : Nat => 0 + x + y) = fun x y => x + y := by simp
example : (fun (n : Nat) (i : Fin (n + 1)) => 0 + i.val) = fun _ i => i.val := by simp
