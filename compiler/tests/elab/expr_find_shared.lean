module
import Lean

/-! Shared-expression traversal preserves first-match order, partial-application
handling, and pruning in Expr.find? and Expr.findExt?. The kernel's offset-aware
visitor must revisit a shared constructor field at a different binder depth. -/
open Lean

#eval show IO Unit from do
  let f := mkConst `f
  let a := mkConst `a
  let b := mkConst `b
  let partialApp := mkApp f a
  let full := mkApp partialApp b
  let shared := mkApp full full
  assert! (shared.find? (· == partialApp)) == some partialApp
  assert! (shared.findExt? fun e => if e == partialApp then .found else .visit) == none
  assert! (shared.find? fun e => e == a || e == b) == some a
  assert! (shared.findExt? fun e => if e == a || e == b then .found else .visit) == some a
  assert! (full.findExt? fun e => if e == full then .done else if e == a then .found else .visit) == none
  let pair := mkApp (mkApp f (mkLambda `x .default a b)) b
  assert! (pair.findExt? fun e => if e.isLambda then .done else if e == b then .found else .visit) == some b
  let depth ← IO.mkRef 200
  let dag := (← depth.get).repeat (fun e => mkApp e e) full
  assert! (dag.find? (· == b)) == some b
  assert! (dag.find? (· == mkConst `absent)) == none
  assert! (dag.findExt? fun e => if e == b then .found else .visit) == some b
  assert! (dag.findExt? fun _ => .visit) == none

/- The kernel refuses this type: under `x`, the shared field's occurrence is applied to `x`, not to the
parameter. Lean 4.34 and later find that occurrence; Lean 4.33 refuses the nested occurrence earlier, for the
local variable in its parameter. -/
run_meta do
  let name := `TraversalOffset
  let type := mkForall `α .default (mkSort 1) (mkSort 1)
  let occurrence := mkApp (mkConst name) (mkBVar 0)
  let field := mkApp (mkConst ``List [.zero]) occurrence
  let ctor := mkForall `α .default (mkSort 1) <|
    mkForall `x .default field <|
      mkForall `y .default field (mkApp (mkConst name) (mkBVar 2))
  let refusal := if Lean.version.minor < 34 then
      "(kernel) invalid nested inductive datatype 'List', nested inductive datatypes parameters cannot contain local variables."
    else
      "(kernel) invalid occurrence of datatype 'TraversalOffset' being declared: it must be applied to the parameters and universe levels of the mutual declaration"
  try
    addDecl <| .inductDecl [] 1 [
      { name, type, ctors := [{ name := `TraversalOffset.mk, type := ctor }] }] false
    throwError "the kernel accepted an occurrence that is not applied to the parameters"
  catch e =>
    let said ← e.toMessageData.toString
    unless said == refusal do throwError "expected the kernel's refusal `{refusal}`, got `{said}`"
