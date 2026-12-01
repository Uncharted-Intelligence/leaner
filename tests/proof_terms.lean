module
import all Lean.Turbo.Check
/-! Check the native proof API, target registration boundary and checked export callback. -/
open Lean Lean.Elab Lean.Turbo

public def main : IO Unit := do
  unsafe enableInitializersExecution
  let opts := ({} : Options).setBool `autoImplicit false |>.setBool `relaxedAutoImplicit false
    |>.setBool `Elab.async false
  let env ← importModules #[{ module := `Lean }] opts (leakEnv := true) (loadExts := true)
  let base := Command.mkState env {} opts
  let (result, some prepared) ← prepare base "t" "base = 4" "def base : Nat := 4"
    | throw <| IO.userError "preparation failed"
  assert! result.ok
  let stx ← IO.ofExcept <| Parser.runParserCategory prepared.state.env `term "rfl"
  let ctx := Parser.mkInputContext "rfl" "<test>"
  let context : Command.Context := { fileName := ctx.fileName, fileMap := ctx.fileMap, snap? := none, cancelTk? := none }
  let .ok (value, state) ← ((elaborateProof prepared stx).run context |>.run prepared.state).toIO'
    | throw <| IO.userError "elaboration failed"
  assert! !state.env.contains `t
  let (_, checked, names) ← IO.ofExcept <| validateProof prepared state.env value
  assert! names == #[`t]
  assert! checked.contains `t
  assert! !checked.contains `_turbo_bound && !checked.contains `_turbo_expected
  let called ← IO.mkRef false
  let result ← checkProof prepared "rfl" fun env names => do
    called.set true
    assert! names == #[`base, `t]
    let some (.thmInfo target) := env.find? `t | throw <| IO.userError "missing exported theorem"
    assert! target.type == prepared.expected.mentioned.type
    -- The callback's declarations can be independently replayed into the original base.
    discard <| IO.ofExcept <| replay base.env env names
  assert! result.ok && (← called.get)
  called.set false
  let bad ← checkProof prepared "by exact False.elim" fun _ _ => called.set true
  assert! !bad.ok && !(← called.get)
  assert! !prepared.state.env.contains `t && !prepared.checked.contains `t
  IO.println "proof-term native API and checked callback passed"
