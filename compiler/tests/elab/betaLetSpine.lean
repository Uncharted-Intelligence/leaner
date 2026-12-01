module
import Lean

/-! Differential checks for native beta reduction and batched let substitution,
including open terms, binder capture, metadata and partial/over-application. -/
open Lean Meta

private partial def referenceBeta (f : Expr) (args : Array Expr)
    (zeta preserve : Bool) : Expr :=
  if args.isEmpty then f else
  let rec go (e : Expr) (i : Nat) : Expr :=
    let finish := fun _ : Unit =>
      let n := args.size - i
      Expr.mkAppRevRange (e.instantiateRange n args.size args) 0 n args
    match e with
    | .lam _ _ b _ =>
      if i + 1 < args.size then go b (i+1) else b.instantiate args
    | .letE _ _ v b _ =>
      if zeta && i < args.size then go (b.instantiate1 v) i else finish ()
    | .mdata _ b => if preserve then finish () else go b i
    | _ => finish ()
  go f 0

private def check (e : Expr) : IO Unit := do
  for args in #[#[], #[mkNatLit 7], #[mkBVar 0], #[mkBVar 2, mkBVar 0],
      #[mkNatLit 9, mkBVar 1, mkNatLit 3]] do
    for zeta in #[false, true] do
      for preserve in #[false, true] do
        unless e.betaRev args zeta preserve == referenceBeta e args zeta preserve do
          throw <| IO.userError s!"beta mismatch: {e}, {args}, {zeta}, {preserve}"

#eval show IO Unit from do
  let nat := mkConst ``Nat
  let seeds := #[mkBVar 0, mkBVar 1, mkBVar 2, mkBVar 8, mkNatLit 0,
    mkApp2 (mkConst ``Nat.add) (mkBVar 1) (mkBVar 0),
    mkMVar ⟨`unassigned⟩, mkFVar ⟨`local⟩]
  for seed in seeds do
    let terms := #[seed, mkLambda `x .default nat seed,
      mkLambda `x .implicit nat (mkLambda `y .default (mkBVar 0) seed),
      mkLet `x nat (mkBVar 0) seed, mkMData {} seed]
    for term in terms do
      for value in seeds do
        let wrapped := mkLet `a nat value (mkLet `b (mkBVar 0) (mkBVar 0) term)
        check wrapped
        check (mkLambda `outer .default nat wrapped)
        check (mkMData {} wrapped)
        check (mkLet `a nat value (mkMData {} (mkLet `b nat (mkBVar 0) term)))
        check (mkLet `a nat value (mkLambda `x .default nat (mkLet `b nat (mkBVar 1) term)))
  for n in #[1, 2, 16, 129, 512] do
    let args := (List.range n).toArray.map (fun i => mkBVar (n-i))
    let mut e := mkLambda `y .default nat (mkAppN (mkConst `f) args)
    for i in [:n] do
      e := mkLet `x nat (mkNatLit i) e (nondep := i % 2 == 0)
    check e

run_meta do
  let nat := mkConst ``Nat
  let body := mkLambda `x .default (mkBVar 0) (mkBVar 0)
  let f := mkLambda `α .implicit (mkSort (.succ .zero))
    (mkLet `β (mkSort (.succ .zero)) (mkBVar 0)
      (mkLet `γ (mkSort (.succ .zero)) (mkBVar 0) body))
  let result := f.betaRev #[mkNatLit 7, nat] true
  unless result == mkNatLit 7 && (← inferType result) == nat do
    throwError "dependent beta reduction failed"
  let m ← mkFreshExprMVar (← inferType f)
  m.mvarId!.assign f
  unless (← instantiateMVars (mkApp2 m nat (mkNatLit 7))) == result do
    throwError "metavariable beta reduction disagrees"

#eval show IO Unit from do
  let n := 512
  let args := (List.range n).toArray.map (fun i => mkBVar (n-i))
  let mut e := mkLambda `y .default (mkConst ``Nat) (mkAppN (mkConst `f) args)
  for i in [:n] do
    e := mkLet `x (mkConst ``Nat) (mkNatLit i) e
  let start ← IO.getNumHeartbeats
  let result := e.betaRev #[mkNatLit 7] true
  -- Force the result before reading the allocation count. No wall-clock threshold.
  unless result.isApp && !result.hasLooseBVars do
    throw <| IO.userError "invalid let-spine result"
  let allocations := (← IO.getNumHeartbeats) - start
  unless allocations < 32 * n do
    throw <| IO.userError s!"beta reduction exceeded linear allocation budget: {allocations}"

#eval show IO Unit from do
  let mut e := mkNatLit 3
  for _ in [:10000] do
    e := mkLambda `x .default (mkConst ``Nat) e
  unless e.betaRev (Array.replicate 10000 (mkNatLit 7)) == mkNatLit 3 do
    throw <| IO.userError "deep lambda spine failed"

run_meta do
  let nat := mkConst ``Nat
  let mut value := mkNatLit 3
  let mut type := nat
  for _ in [:10000] do
    value := mkLambda `x .default nat value
    type := mkForall `x .default nat type
  let m ← mkFreshExprMVar type
  m.mvarId!.assign value
  let result ← instantiateMVars (mkAppN m (Array.replicate 10000 (mkNatLit 7)))
  unless result == mkNatLit 3 do
    throwError "deep native lambda spine failed"
