module
import Lean

/-! Kernel same-definition comparison preserves dependent types, partial and over
application, universes, metadata, let scopes and failed equality controls. -/
open Lean Meta
set_option maxRecDepth 10000
set_option maxHeartbeats 0
universe u
def pruningIgnore (_ : Nat) : Nat := 7
def pruningKeep (x : Nat) (_ : Nat) : Nat := x
def pruningType (α : Type u) (_ : Nat) : Type u := α
def pruningDependent (n : Nat) : Fin (n+1) → Nat := fun x => x.val
def pruningOver (_ : Nat) : Nat → Nat := fun x => x
opaque pruningOpaque (n : Nat) : Nat := n

private def checkPair (a b : Expr) (expected : Bool) : MetaM Unit := do
  let env ← getEnv
  let lctx ← getLCtx
  let .ok _ := Kernel.check env lctx a | throwError "invalid left input"
  let .ok _ := Kernel.check env lctx b | throwError "invalid right input"
  let .ok result := Kernel.isDefEq env lctx a b | throwError "equality failed"
  unless result == expected do throwError "wrong equality: {a} vs {b}"

run_meta do
  let nat := mkConst ``Nat
  let zero := mkRawNatLit 0
  let one := mkRawNatLit 1
  let two := mkRawNatLit 2
  checkPair (mkApp (mkConst ``pruningIgnore) one) (mkApp (mkConst ``pruningIgnore) two) true
  checkPair (mkApp2 (mkConst ``pruningKeep) one zero) (mkApp2 (mkConst ``pruningKeep) two zero) false
  checkPair (mkApp2 (mkConst ``pruningKeep) one zero) (mkApp2 (mkConst ``pruningKeep) one two) true
  checkPair (mkApp (mkConst ``pruningKeep) one) (mkApp (mkConst ``pruningKeep) two) false
  checkPair (mkApp (mkConst ``pruningOver) one) (mkApp (mkConst ``pruningOver) two) true
  checkPair (mkApp2 (mkConst ``pruningOver) one zero) (mkApp2 (mkConst ``pruningOver) two one) false
  checkPair (mkApp (mkConst ``pruningDependent) one) (mkApp (mkConst ``pruningDependent) two) false
  checkPair (mkApp2 (mkConst ``pruningType [0]) nat one) (mkApp2 (mkConst ``pruningType [0]) nat two) true
  checkPair (mkApp2 (mkConst ``pruningType [0]) nat one) (mkApp2 (mkConst ``pruningType [0]) (mkConst ``Bool) one) false
  checkPair (mkApp (mkConst ``pruningOpaque) one) (mkApp (mkConst ``pruningOpaque) two) false
  for n in #[1, 16, 63, 64, 65, 128] do
    let name := .num `PruningWide n
    let mut type := nat
    let mut value := mkBVar (n-1)
    for _ in [:n] do
      type := mkForall `x .default nat type
      value := mkLambda `x .default nat value
    addDecl <| .defnDecl { name, levelParams := [], type, value, hints := .regular 0, safety := .safe }
    let spine := mkAppN (mkConst name) (Array.replicate (n-1) zero)
    checkPair (mkApp spine zero) (mkApp spine (mkApp2 (mkConst ``Nat.add) zero zero)) true
    let a := mkAppN (mkConst name) (Array.replicate n one)
    checkPair a (mkAppN (mkConst name) ((Array.replicate n zero).set! 0 one)) true
    checkPair a (mkAppN (mkConst name) (Array.replicate n zero)) false
  let value := mkLambda `x .default nat (mkMData {} (mkLet `y nat (mkBVar 0) (mkBVar 0)))
  addDecl <| .defnDecl { name := `PruningMetadata, levelParams := [], type := mkForall `x .default nat nat, value, hints := .regular 0, safety := .safe }
  checkPair (mkApp (mkConst `PruningMetadata) one) (mkApp (mkConst `PruningMetadata) two) false
  -- A shared variable node denotes different parameters at different binder depths.
  let shared := mkBVar 1
  let body := mkApp2 (mkConst ``Nat.add) shared (mkLet `z nat zero shared)
  let value := mkLambda `a .default nat (mkLambda `b .default nat body)
  addDecl <| .defnDecl { name := `PruningSharedDepth, levelParams := [], type := mkForall `a .default nat (mkForall `b .default nat nat), value, hints := .regular 0, safety := .safe }
  checkPair (mkApp2 (mkConst `PruningSharedDepth) zero one) (mkApp2 (mkConst `PruningSharedDepth) zero two) false
  checkPair (mkApp2 (mkConst `PruningSharedDepth) one zero) (mkApp2 (mkConst `PruningSharedDepth) two zero) false
  -- Exhausting the support walk must retain arguments, including late occurrences.
  let mut body := mkBVar 0
  for _ in [:1100] do body := mkApp2 (mkConst ``Nat.add) body zero
  addDecl <| .defnDecl { name := `PruningBudget, levelParams := [], type := mkForall `x .default nat nat, value := mkLambda `x .default nat body, hints := .regular 0, safety := .safe }
  checkPair (mkApp (mkConst `PruningBudget) one) (mkApp (mkConst `PruningBudget) two) false
  let .error _ := Kernel.check (← getEnv) (← getLCtx) (mkApp (mkConst ``pruningIgnore) (mkConst ``True.intro))
    | throwError "invalid argument accepted"

example : pruningIgnore (3+4) = pruningIgnore 100 := rfl
example (n m : Nat) : pruningKeep n m = n := rfl
example (α : Type u) (n m : Nat) : pruningType α n = pruningType α m := rfl
