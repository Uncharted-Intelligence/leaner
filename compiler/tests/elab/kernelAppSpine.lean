import Lean

/-! Checked application spines retain dependent domains, reduction at telescope boundaries,
shared partial applications, and rejection of malformed arguments at every position. -/

open Lean

private def dependent (α : Type) (x : α) (β : α → Type) (y : β x) : β x := y
private abbrev HiddenArrow (α : Type) := α → α
private def hidden (α : Type) : HiddenArrow α := id
private def sevenFin : Fin 7 := ⟨3, by decide⟩
private def eightFin : Fin 8 := ⟨3, by decide⟩

private def checkedType (e : Expr) : CoreM Expr := do
  ofExceptKernelException <| Kernel.check (← getEnv) {} e

private def expectType (e type : Expr) : CoreM Unit := do
  unless Kernel.isDefEqGuarded (← getEnv) {} (← checkedType e) type do
    throwError "unexpected checked type"

private def expectRejected (e : Expr) : CoreM Unit := do
  if let .ok _ := Kernel.check (← getEnv) {} e then
    throwError "kernel accepted a malformed application"

#eval show CoreM Unit from do
  let nat := mkConst ``Nat
  let seven := mkRawNatLit 7
  let family := mkLambda `x .default nat nat
  let partialApp := mkApp3 (mkConst ``dependent) nat seven family
  let left := mkApp partialApp (mkRawNatLit 9)
  let right := mkApp partialApp (mkRawNatLit 10)
  expectType left nat
  expectType right nat
  expectType (mkApp4 (mkConst ``Prod.mk [0, 0]) nat nat left right)
    (mkApp2 (mkConst ``Prod [0, 0]) nat nat)
  expectType (mkApp2 (mkConst ``hidden) nat seven) nat
  expectRejected (mkApp2 (mkConst ``hidden) nat (mkConst ``Bool.true))
  expectRejected (mkApp4 (mkConst ``dependent) nat (mkConst ``Bool.true)
    family seven)
  expectRejected (mkApp partialApp (mkConst ``Bool.true))
  let dependentFamily := mkLambda `n .default nat (mkApp (mkConst ``Fin) (mkBVar 0))
  let dependentPartial := mkApp3 (mkConst ``dependent) nat seven dependentFamily
  expectType (mkApp dependentPartial (mkConst ``sevenFin)) (mkApp (mkConst ``Fin) seven)
  expectRejected (mkApp dependentPartial (mkConst ``eightFin))

#eval show CoreM Unit from do
  let count := 128
  let nat := mkConst ``Nat
  let mut sum := mkRawNatLit 0
  for i in [:count] do
    sum := mkApp2 (mkConst ``Nat.add) sum (mkBVar i)
  let result := mkApp3 (mkConst ``Eq [1]) nat sum sum
  let mut type := result
  for _ in [:count] do
    type := mkForall `x .default nat type
  addDecl <| .axiomDecl { name := `kernelAppSpineWide, levelParams := [], type, isUnsafe := false }
  let args := (Array.range count).map mkRawNatLit
  let application := mkAppN (mkConst `kernelAppSpineWide) args
  expectType application (result.instantiateRev args)
  expectRejected <| mkAppN (mkConst `kernelAppSpineWide) (args.set! 0 (mkConst ``Bool.true))
  expectRejected <| mkAppN (mkConst `kernelAppSpineWide) (args.set! 63 (mkConst ``Bool.true))
  expectRejected <| mkAppN (mkConst `kernelAppSpineWide) (args.set! 127 (mkConst ``Bool.true))
