module
import Lean
import all Lean.Turbo.Check

/-! Native constant collection matches the reference traversal's distinct names and order.
Exercise inline/heap capacity transitions, collisions, repeated structural names, every Expr
constructor, projections, and shared DAGs. -/
open Lean Lean.Turbo

@[noinline] private def freshName (i : Nat) : Name := .num (.str .anonymous "constant") i

#eval show IO Unit from do
  let leaf := mkConst `leaf
  let dag := (10).repeat (fun e => mkApp e e) leaf
  for e in #[mkBVar 0, mkFVar ⟨`x⟩, mkMVar ⟨`m⟩, mkSort 1, mkNatLit 7,
      mkConst .anonymous, leaf, mkProj `Prod 0 leaf, mkMData {} dag,
      mkLambda `x .default (mkConst `domain) dag,
      mkForall `x .implicit (mkConst `domain) dag,
      mkLet `x (mkConst `type) (mkConst `value) dag] do
    assert! usedConstants e == e.getUsedConstants
  for width in #[1, 8, 15, 16, 17, 31, 32, 33, 64, 257, 1024] do
    let names := (Array.range width).map (fun i => Name.num `constant i)
    let exprs := names.map mkConst
    let term := mkAppN (mkConst .anonymous) (exprs ++ exprs.reverse ++ exprs)
    assert! usedConstants term == term.getUsedConstants
    assert! usedConstants term == #[Name.anonymous] ++ names
    -- Reconstruct names so equality cannot depend on pointer identity.
    let duplicates := (Array.range width).map fun i => mkConst (freshName i)
    let nested := mkApp term (mkAppN (mkConst `other) duplicates)
    assert! usedConstants nested == nested.getUsedConstants
  -- Force a long probe chain, then growth and rehashing of that chain.
  let mut colliding := #[]
  for i in [:10000] do
    let n := freshName i
    if n.hash.toNat % 64 == 0 then colliding := colliding.push n
    if colliding.size == 65 then break
  assert! colliding.size == 65
  let term := mkAppN leaf ((colliding ++ colliding.reverse).map mkConst)
  assert! usedConstants term == #[`leaf] ++ colliding
