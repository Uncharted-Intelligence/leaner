module
import Lean

/-! Function dependency information agrees with direct free-variable membership.
A shared expression DAG must not cause exponential allocation during collection. -/
open Lean Meta
set_option maxRecDepth 10000
set_option maxHeartbeats 0

private def dependencies (xs : Array Expr) (e : Expr) : Array Nat := Id.run do
  let mut result := #[]
  for i in [:xs.size] do
    if e.containsFVar xs[i]!.fvarId! then result := result.push i
  return result

private def compare (f : Expr) (maxArgs? : Option Nat := none) : MetaM Unit := do
  let actual ← getFunInfo f maxArgs?
  withAtLeastTransparency .default do
    forallBoundedTelescope (← inferType f) maxArgs? fun xs body => do
      let expected ← xs.mapM fun x => return dependencies xs (← inferType x)
      let resultDeps := dependencies xs body
      unless actual.resultDeps == resultDeps && actual.paramInfo.size == xs.size do
        throwError "function result dependencies differ"
      for i in [:xs.size] do
        let hasFwd := resultDeps.contains i || expected.any (·.contains i)
        unless actual.paramInfo[i]!.backDeps == expected[i]! &&
            actual.paramInfo[i]!.hasFwdDeps == hasFwd do
          throwError "parameter dependencies differ at {i}"

run_meta do
  for name in #[``Nat.add, ``Fin.mk, ``Eq.refl, ``List.map, ``Prod.mk, ``GetElem.getElem] do
    let f ← mkConstWithFreshMVarLevels name
    for limit in #[none, some 0, some 1, some 2, some 5] do compare f limit
  let nat := mkConst ``Nat
  withLocalDeclD `outside nat fun outside => do
    let types := #[
      mkForall `x .default nat (mkForall `y .default nat nat),
      mkForall `n .implicit nat (mkForall `i .default
        (mkApp (mkConst ``Fin) (mkBVar 0)) nat),
      mkForall `n .default nat (mkApp (mkConst ``Fin) (mkBVar 0)),
      mkForall `x .default (mkApp (mkConst ``Fin) outside) nat,
      mkForall `α .implicit (mkSort 1) (mkForall `x .default (mkBVar 0) (mkBVar 1))]
    for type in types do
      withLocalDeclD `f type fun f => do
        compare f
        compare f (some 1)

run_meta do
  let nat := mkConst ``Nat
  let mut index := mkBVar 0
  for _ in [:18] do index := mkApp2 (mkConst ``Nat.add) index index
  let type := mkForall `n .default nat (mkForall `i .default (mkApp (mkConst ``Fin) index) nat)
  withLocalDeclD `f type fun f => do
    let start ← IO.getNumHeartbeats
    let info ← getFunInfo f
    let allocations := (← IO.getNumHeartbeats) - start
    unless info.paramInfo[1]!.backDeps == #[0] && info.paramInfo[0]!.hasFwdDeps do
      throwError "shared domain dependencies changed"
    unless allocations < 10000 do
      throwError "dependency collection exceeded DAG allocation budget: {allocations}"
