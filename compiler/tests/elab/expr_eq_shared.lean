module
import Lean

/-! Expression equality must preserve shared-subexpression and binder-sensitive
behavior when its pair cache combines lookup with insertion. -/
open Lean

private def dag (depth : Nat) (leaf : Expr) : Expr :=
  depth.repeat (fun e => mkApp e e) leaf

#eval show IO Unit from do
  let depth ← IO.mkRef 80
  let left := dag (← depth.get) (mkLambda `x .default (mkConst ``Nat) (mkBVar 0))
  let same := dag (← depth.get) (mkLambda `x .default (mkConst ``Nat) (mkBVar 0))
  let renamed := dag (← depth.get) (mkLambda `y .default (mkConst ``Nat) (mkBVar 0))
  let implicit := dag (← depth.get) (mkLambda `x .implicit (mkConst ``Nat) (mkBVar 0))
  let different := dag (← depth.get) (mkLambda `x .default (mkConst ``Nat) (mkBVar 1))
  for _ in [:3] do
    assert! left == same
    assert! Expr.equal left same
    assert! left == renamed
    assert! !(Expr.equal left renamed)
    assert! left == implicit
    assert! !(Expr.equal left implicit)
    assert! left != different
    assert! !(Expr.equal left different)
