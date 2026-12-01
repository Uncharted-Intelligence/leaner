module
import Lean
/-! The native admission hints have an unboxed BaseIO ABI and never provide equality results. -/
open Lean
@[extern "lean_turbo_defeq_admission_probe"]
private opaque probe (a b : @& Expr) (config : UInt64) : BaseIO UInt8
@[extern "lean_turbo_defeq_admission_note"]
private opaque note (a b : @& Expr) (config work : UInt64) : BaseIO Bool
public def main : IO Unit := do
  let f := mkConst ``Nat.add
  let a := mkApp2 f (mkFVar ⟨`x⟩) (mkNatLit 1)
  let b := mkApp2 f (mkFVar ⟨`y⟩) (mkNatLit 2)
  let a' := mkApp2 f (mkFVar ⟨`z⟩) (mkNatLit 1)
  let b' := mkApp2 f (mkFVar ⟨`w⟩) (mkNatLit 2)
  let config := (3929743861 : UInt64)
  unless (← probe a b config) == 0 do throw <| IO.userError "fresh hint is not unknown"
  unless !(← note a b config 0) do throw <| IO.userError "cheap comparison was admitted"
  unless (← probe a b config) == 1 do throw <| IO.userError "cheap advice has the wrong ABI"
  for _ in [:30] do
    unless (← probe a b config) == 1 do throw <| IO.userError "cheap advice expired too early"
  unless (← probe a b config) == 0 do throw <| IO.userError "cheap advice was not reconsidered"
  unless (← note a b config 4096) do throw <| IO.userError "costly comparison was not admitted"
  unless (← probe b a config) == 2 do throw <| IO.userError "costly advice has the wrong ABI"
  unless (← probe a' b' config) == 2 do throw <| IO.userError "renamed locals lost the shape hint"
  unless (← probe a b (config + 1)) == 0 do throw <| IO.userError "config hint was conflated"
