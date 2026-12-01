module
import Lean

/-! Check native equality against a direct structural reference on bounded trees,
including shared application spines, binder metadata and long flat applications. -/
open Lean

private partial def equalTree (strict : Bool) (a b : Expr) : Bool :=
  match a, b with
  | .bvar i, .bvar j => i == j
  | .fvar i, .fvar j => i == j
  | .mvar i, .mvar j => i == j
  | .sort u, .sort v => u == v
  | .const n us, .const m vs => n == m && us == vs
  | .lit x, .lit y => x == y
  | .app f a, .app g b => equalTree strict f g && equalTree strict a b
  | .lam n t b i, .lam m u c j | .forallE n t b i, .forallE m u c j =>
    (!strict || (n == m && i == j)) && equalTree strict t u && equalTree strict b c
  | .letE n t v b d, .letE m u w c e =>
    d == e && (!strict || n == m) && equalTree strict t u && equalTree strict v w && equalTree strict b c
  | .mdata x a, .mdata y b => x == y && equalTree strict a b
  | .proj n i a, .proj m j b => n == m && i == j && equalTree strict a b
  | _, _ => false

@[noinline] private def dag (depth : Nat) (leaf : Expr) : Expr :=
  depth.repeat (fun e => mkApp e e) leaf

@[noinline] private def flat (depth : Nat) : Expr :=
  depth.repeat (fun e => mkApp e (mkBVar 0)) (mkConst `f)

#eval show IO Unit from do
  let ty := mkSort 1
  let leaves := #[mkBVar 0, mkBVar 1, mkConst `a, mkConst `b, mkConst `a [.param `u],
    mkSort 0, ty, mkFVar ⟨`x⟩, mkMVar ⟨`x⟩, mkNatLit 3, mkStrLit "x",
    mkLambda `x .default ty (mkBVar 0), mkLambda `y .default ty (mkBVar 0),
    mkLambda `x .implicit ty (mkBVar 0), mkForall `x .default ty (mkBVar 0),
    mkForall `y .implicit ty (mkBVar 0), .letE `x ty ty (mkBVar 0) false,
    .letE `y ty ty (mkBVar 0) false, .letE `x ty ty (mkBVar 0) true,
    .mdata {} ty, .proj `P 0 ty, .proj `P 1 ty, .proj `Q 0 ty]
  let values := leaves ++ leaves.map (dag 3) ++ leaves.map (fun e => mkApp (dag 2 e) e)
  for a in values do
    for b in values do
      assert! (a == b) == equalTree false a b
      assert! Expr.equal a b == equalTree true a b
  let size ← IO.mkRef 12000
  let left := flat (← size.get)
  let right := flat (← size.get)
  assert! left == right
  assert! Expr.equal left right
  assert! mkApp left (mkBVar 0) != mkApp right (mkBVar 1)
