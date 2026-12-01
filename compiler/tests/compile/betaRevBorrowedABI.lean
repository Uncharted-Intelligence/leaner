module
import Lean

/-! Call the exported beta reducer with the borrowed-array ABI used by precompiled
metaprograms. The argument array must remain valid across repeated native calls. -/
open Lean

@[extern "l_Lean_Expr_betaRev"]
private opaque legacyBeta (f : Expr) (args : @& Array Expr) (zeta preserve : Bool) : Expr

public def main : IO Unit := do
  let value := mkNatLit (← IO.monoNanosNow)
  let args := #[value]
  let scratch ← IO.mkRef (#[] : Array Expr)
  for i in [:1000] do
    let f := mkLambda `x .default (mkConst ``Nat) (.bvar 0)
    unless legacyBeta f args false false == value do
      throw <| IO.userError "legacy beta ABI returned the wrong value"
    scratch.set #[mkNatLit i]
    unless args[0]! == value do
      throw <| IO.userError "legacy beta ABI corrupted its borrowed arguments"
