module
import Lean.Turbo.Check

/-! Paired benchmark fixture: concurrent preparations with shared or distinct trusted headers.
Each preparation replays its header and every proof binds to its prepared statement. -/

open Lean Lean.Elab Lean.Turbo

public def main (args : List String) : IO Unit := do
  unsafe enableInitializersExecution
  let mode := args.headD "shared"
  let epochs := (args[1]?.getD "8").toNat!.max 1
  let declarations := (args[2]?.getD "128").toNat!.max 1
  let lanes := 2
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)
  let base := Command.mkState env {} (Options.empty.setBool `Elab.async false)
  setReuseConfig { headerCache := 64 }
  let header := String.intercalate "\n" ((List.range declarations).map fun n =>
    s!"def context_{n} (x : Nat) : Nat := x + {n}")
  let start ← IO.monoNanosNow
  for epoch in [:epochs] do
    clearHeaderCache
    let gate ← IO.Promise.new
    let tasks ← (List.range lanes).mapM fun lane => IO.asTask (prio := .dedicated) do
      discard <| IO.wait gate.result?
      let header := if mode == "shared" then header else s!"def lane_{lane} : Nat := {lane}\n" ++ header
      let n := epoch * lanes + lane
      let (result, prepared) ← prepare base "t" s!"{n} = {n}" header
      unless result.ok do throw <| IO.userError s!"preparation failed: {result.errors}"
      let some prepared := prepared | throw <| IO.userError "missing preparation"
      let result ← checkProof prepared "rfl"
      unless result.ok && result.axioms.isEmpty do
        throw <| IO.userError s!"proof failed: {result.errors}, axioms {result.axioms}"
    gate.resolve ()
    for task in tasks do discard <| IO.ofExcept (← IO.wait task)
  let elapsed := (← IO.monoNanosNow) - start
  IO.println (Json.mkObj [("warm_ns", toJson elapsed), ("proofs", toJson (epochs * lanes)),
    ("lanes", toJson lanes), ("mode", toJson mode), ("ok", toJson true)]).compress
