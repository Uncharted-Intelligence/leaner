module
import all Lean.Turbo.Check
import all Lean.Environment
/-! Inductive replay must regenerate constructors and recursors, reject forged metadata,
and reject extra axioms rather than skipping declarations from certification deltas. -/
open Lean Lean.Turbo

private def require (ok : Bool) (message : String) : IO Unit :=
  unless ok do throw <| IO.userError message

private def rejected (base env : Environment) (names : Array Name) (rl := false) : IO Bool := do
  try
    discard <| replayAll base env names rl
    return false
  catch _ => return true

public def main : IO Unit := do
  unsafe enableInitializersExecution
  let base ← importModules #[{ module := `Lean }] {} (loadExts := true)
  let ctors := [{ name := `CiColor.red, type := mkConst `CiColor : Constructor },
                { name := `CiColor.green, type := mkConst `CiColor }]
  let decl : Declaration := .inductDecl [] 0 [{ name := `CiColor, type := mkSort 1, ctors }] false
  let env ← IO.ofExcept <| (base.addDeclCore 0 1000 decl none).mapError (fun _ => "fixture failed")
  let names := #[`CiColor.rec, `CiColor.green, `CiColor.red, `CiColor]
  discard <| replayAll base env names
  let some (.ctorInfo ctor) := env.find? `CiColor.red | throw <| IO.userError "missing constructor"
  let forged := Environment.ofKernelEnv (env.toKernelEnv.add (.ctorInfo { ctor with type := mkConst ``False }))
  require (← rejected base forged names) "forged constructor accepted"
  let some (.recInfo recursor) := env.find? `CiColor.rec | throw <| IO.userError "missing recursor"
  let forged := Environment.ofKernelEnv (env.toKernelEnv.add (.recInfo { recursor with type := mkConst ``False }))
  require (← rejected base forged names) "forged recursor accepted"
  let extra := Environment.ofKernelEnv (env.toKernelEnv.add (.axiomInfo {
    name := `cheat, type := mkConst ``False, levelParams := [], isUnsafe := false }))
  discard <| replayAll base extra (names.push `cheat)
  require (← rejected base extra (names.push `cheat) true) "unused axiom accepted"
  IO.println "PASS: inductive constructor and recursor integrity"
