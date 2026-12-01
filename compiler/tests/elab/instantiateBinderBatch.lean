module
import Lean

/-! Compare binder instantiation with successive single substitutions, including reduction
boundaries, partial application, open arguments, metavariables and error behavior. -/
open Lean Meta
set_option maxRecDepth 10000
set_option maxHeartbeats 0

private partial def reference (lambda : Bool) (e : Expr) (args : Array Expr) : MetaM Expr :=
  go 0 e
where
  go (i : Nat) (e : Expr) : MetaM Expr := do
    if h : i < args.size then
      match (← whnf e) with
      | .lam _ _ b _ =>
        if lambda then go (i+1) (b.instantiate1 args[i])
        else throwError "invalid instantiateForall, too many parameters"
      | .forallE _ _ b _ =>
        if !lambda then go (i+1) (b.instantiate1 args[i])
        else throwError "invalid instantiateLambda, too many parameters"
      | _ =>
        if lambda then throwError "invalid instantiateLambda, too many parameters"
        else throwError "invalid instantiateForall, too many parameters"
    else return e

private def outcome (action : MetaM Expr) : MetaM (Except String Expr) := do
  try return .ok (← action)
  catch ex => return .error (← ex.toMessageData.toString)

private def compare (lambda : Bool) (e : Expr) (args : Array Expr) : MetaM Unit := do
  let state ← saveState
  let expected ← outcome (reference lambda e args)
  restoreState state
  let actual ← outcome ((if lambda then instantiateLambda else instantiateForall) e args)
  match actual, expected with
  | .ok a, .ok b => unless a == b do throwError "binder instantiation diverged"
  | .error a, .error b => unless a == b do throwError "binder instantiation error diverged"
  | _, _ => throwError "binder instantiation outcome diverged"

def batchLambda (n : Nat) : Nat → Nat := fun x => n + x
def batchForall (n : Nat) : Prop := ∀ x : Nat, n + x = x + n

private def binderCount : Expr → Nat
  | .lam _ _ b _ | .forallE _ _ b _ => binderCount b + 1
  | .mdata _ b | .letE _ _ _ b _ => binderCount b
  | _ => 0

run_meta do
  let nat := mkConst ``Nat
  let seeds := #[mkBVar 0, mkBVar 1, mkBVar 4, mkNatLit 9,
    mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkBVar 1)]
  for lambda in #[false, true] do
    let bind := if lambda then mkLambda else mkForall
    for seed in seeds do
      let terms := #[seed, bind `x .default nat seed,
        bind `x .implicit nat (bind `y .strictImplicit nat seed),
        bind `x .default nat (mkMData {} (bind `y .default nat seed)),
        bind `x .default nat (mkLet `y nat (mkBVar 0) (bind `z .default nat seed)),
        bind `α .implicit (mkSort 1) (bind `x .default (mkBVar 0) seed)]
      for e in terms do
        for args in #[#[], #[mkNatLit 7], #[mkBVar 0], #[mkBVar 0, mkBVar 2],
            #[mkNatLit 7, mkNatLit 3], #[mkNatLit 7, mkNatLit 3, mkNatLit 2]] do
          -- WHNF deliberately panics on a bare loose variable; do not overapply open terms.
          if args.size <= binderCount e || (!e.hasLooseBVars && args.all (!·.hasLooseBVars)) then
            compare lambda e args
    for mode in #[TransparencyMode.reducible, .default, .all] do
      withTransparency mode do
        let name := if lambda then ``batchLambda else ``batchForall
        for args in #[#[], #[mkNatLit 1], #[mkNatLit 1, mkNatLit 2],
            #[mkNatLit 1, mkNatLit 2, mkNatLit 3]] do
          compare lambda (mkConst name) args
    let body := if lambda then mkBVar 1 else
      mkApp3 (mkConst ``Eq [1]) nat (mkBVar 1) (mkBVar 0)
    let e := bind `x .default nat (bind `y .default nat body)
    let m ← mkFreshExprMVar (← inferType e)
    m.mvarId!.assign e
    compare lambda m #[mkNatLit 2, mkNatLit 4]
    withConfig (fun cfg => { cfg with zeta := false }) do
      compare lambda (mkLet `v nat (mkNatLit 3) e) #[mkNatLit 2]
    let assignedType ← mkFreshExprMVar (mkSort 1)
    assignedType.mvarId!.assign nat
    compare lambda (bind `x .default assignedType e) #[mkNatLit 2, mkNatLit 3]
  let identity := mkLambda `x .default nat (mkBVar 0)
  compare true (mkLambda `f .default (← mkArrow nat nat) (mkBVar 0)) #[identity, mkNatLit 6]
  let p := mkForall `x .default nat (mkApp3 (mkConst ``Eq [1]) nat (mkBVar 0) (mkBVar 0))
  compare false (mkForall `P .default (mkSort 0) (mkBVar 0)) #[p, mkNatLit 6]

run_meta do
  let n := 512
  let nat := mkConst ``Nat
  let args := (List.range n).toArray.map mkNatLit
  let mut sum := mkNatLit 0
  for i in [:n] do sum := mkApp2 (mkConst ``Nat.add) (mkBVar i) sum
  for lambda in #[false, true] do
    let bind := if lambda then mkLambda else mkForall
    let mut e := if lambda then sum else mkApp3 (mkConst ``Eq [1]) nat sum (mkNatLit 0)
    for _ in [:n] do e := bind `x .default nat e
    let start ← IO.getNumHeartbeats
    let result ← (if lambda then instantiateLambda else instantiateForall) e args
    let allocations := (← IO.getNumHeartbeats) - start
    unless !result.hasLooseBVars do throwError "uninstantiated variable"
    unless allocations < 16 * n do
      throwError "binder instantiation exceeded linear allocation budget: {allocations}"
    let .ok _ := Kernel.check (← getEnv) (← getLCtx) result | throwError "kernel rejected result"
