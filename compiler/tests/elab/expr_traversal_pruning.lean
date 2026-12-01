module
import Lean

/-! Pruned abstraction and substitution preserve binder offsets and sharing. An unchanged
subtree that still contains variables must remain memoized, even when no variable matches. -/
open Lean Meta

private def dag (leaf : Expr) (height : Nat) : Expr := Id.run do
  let mut result := leaf
  for _ in [:height] do result := mkApp2 (mkConst `pair) result result
  return result

#eval show IO Unit from do
  let x := mkFVar ⟨`x⟩
  let y := mkFVar ⟨`y⟩
  let untouched := dag y 24
  let actual := untouched.abstract #[x]
  unless unsafe ptrEq untouched actual do throw <| IO.userError "unchanged DAG was rebuilt"
  let changed := (dag x 24).abstract #[x]
  unless changed == dag (mkBVar 0) 24 do throw <| IO.userError "shared abstraction changed"
  unless unsafe ptrEq changed.appFn!.appArg! changed.appArg! do
    throw <| IO.userError "abstraction lost sharing"
  let levelTerm := mkSort (.mvar ⟨`universe⟩)
  let universeOnly := dag levelTerm 24
  unless unsafe ptrEq universeOnly (universeOnly.abstract #[x]) do
    throw <| IO.userError "universe metavariable was abstracted"
  let mixed := mkLambda `a .default universeOnly (mkApp2 x universeOnly (mkBVar 0))
  let expected := mkLambda `a .default universeOnly (mkApp2 (mkBVar 1) universeOnly (mkBVar 0))
  unless mixed.abstract #[x] == expected do throw <| IO.userError "binder offset changed"
  let substitution := mkApp (mkConst `f) (mkBVar 2)
  let body := mkApp2 (mkConst `pair) (mkBVar 1) (mkBVar 1)
  let source := mkLambda `a .default universeOnly body
  let result := source.instantiateRev #[substitution]
  let lifted := mkApp (mkConst `f) (mkBVar 3)
  unless result == mkLambda `a .default universeOnly (mkApp2 (mkConst `pair) lifted lifted) do
    throw <| IO.userError "substitution under binder changed"
  unless unsafe ptrEq result.bindingBody!.appFn!.appArg! result.bindingBody!.appArg! do
    throw <| IO.userError "substitution lost sharing"
  for count in #[1, 8, 32] do
    let xs := (Array.range count).map fun i => mkFVar ⟨.num `v i⟩
    let expr := mkApp2 (mkConst `pair) mixed (mkMVar ⟨`expression⟩)
    unless expr.abstract xs == expr do throw <| IO.userError "unmatched variables changed"

run_meta do
  let x ← mkFreshFVarId
  let closed := dag (mkConst ``Nat) 24
  let tree := mkApp2 (mkConst `pair) closed (mkFVar x)
  unless fvarsOf tree #[] == #[x] do throwError "pruning lost a free variable"
  unless fvarsOf tree #[x, x] == #[x, x] do throwError "pruning changed the seeded order"
