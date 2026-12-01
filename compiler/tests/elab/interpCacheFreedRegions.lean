module
import Lean

/-! The interpreter keeps the IR and plain constant values of imported declarations per thread across
interpreter instances. Entries made for an environment whose compacted regions `withImportModules`
then frees must never be touched again, while interpreting against another environment. -/
open Lean

private def interpreted : Options := Options.empty.set `interpreter.prefer_native false

private unsafe def evalInterpreted (env : Environment) : IO Nat := do
  let digits ← IO.ofExcept <| env.evalConst (Nat → Nat → List Char) interpreted ``Nat.toDigits (checkMeta := false)
  let range ← IO.ofExcept <| env.evalConst (Nat → List Nat) interpreted ``List.range (checkMeta := false)
  let width ← IO.ofExcept <| env.evalConst Nat interpreted ``Std.Format.defWidth (checkMeta := false)
  return (range 100).foldl (· + ·) 0 + (digits 10 12345).length + width

private unsafe def run : CoreM Nat := do
  let mut total := 0
  for _ in [0:3] do
    total := total + (← withImportModules #[{ module := `Init }] {} evalInterpreted)
    total := total + (← evalInterpreted (← getEnv))
  return total

/-- info: 30450 -/
#guard_msgs in
#eval unsafe run
