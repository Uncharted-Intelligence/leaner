/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import all Lean.Turbo.Check

/-! Diagnostic proof-term phase attribution with the same independent validation
gates as checkProof. No transport or acceptance callback is timed. Linters are
disabled. One untimed warm pass precedes samples; preparation is reported once.
Arguments: proof-term corpus, import module, repeats. -/
open Lean Lean.Elab Lean.Turbo

abbrev Samples := IO.Ref (Array (String × Nat))

def timed {α : Type} (samples : Samples) (label : String) (action : IO α) : IO α := do
  let start ← IO.monoNanosNow
  let value ← action
  let stop ← IO.monoNanosNow
  samples.modify (·.push (label, stop - start))
  return value

def pureTimed {α : Type} (samples : Samples) (label : String) (action : Unit → α) : IO α := do
  let start ← IO.monoNanosNow
  let value := action ()
  let stop ← IO.monoNanosNow
  samples.modify (·.push (label, stop - start))
  return value

def validateTimed (samples : Samples) (prepared : PreparedTheorem)
    (env : Environment) (value : Expr) : IO Unit := do
  if env.contains prepared.target then throw (IO.userError "target already registered")
  let names ← pureTimed samples "auxiliary_names" (fun _ => addedNames prepared.checked env)
  let checked ← IO.ofExcept (← pureTimed samples "auxiliary_replay" (fun _ => replay prepared.checked env names))
  let checked ← IO.ofExcept (← pureTimed samples "target_kernel" (fun _ => kernelAdd checked (.thmDecl {
    name := prepared.target, levelParams := prepared.expected.levelParams,
    type := prepared.expected.type, value })))
  let axioms ← pureTimed samples "axioms" (fun _ => axiomClosure checked (names.push prepared.target))
  unless axioms.all (fun n => [``propext, ``Classical.choice, ``Quot.sound].contains n) do
    throw (IO.userError "untrusted axioms")

def checkTimed (samples : Samples) (prepared : PreparedTheorem) (proof : String) : IO Unit := do
  let stx ← IO.ofExcept (← pureTimed samples "proof_parse" (fun _ =>
    Parser.runParserCategory prepared.state.env `term proof "<proof>"))
  if let some error := syntaxError? stx then throw (IO.userError error)
  let ctx := Parser.mkInputContext proof "<proof>"
  let context : Command.Context := {
    fileName := ctx.fileName, fileMap := ctx.fileMap, snap? := none, cancelTk? := none }
  let result ← timed samples "proof_elaboration"
    (((elaborateProof prepared stx).run context |>.run prepared.state).toIO')
  match result with
  | .error e => throw (IO.userError (← e.toMessageData.toString))
  | .ok (value, state) =>
    let result ← timed samples "diagnostics" (diagnostics { state, messages := state.messages })
    unless result.errors.isEmpty do throw (IO.userError (toString result.errors))
    validateTimed samples prepared state.env value

def loadContexts (base : Command.State) (samples : Samples) (path : String) := do
  let mut contexts : Array (PreparedTheorem × String) := #[]
  for line in (← IO.FS.readFile path).splitOn "\n" do
    if line.trimAscii.isEmpty then continue
    let json ← IO.ofExcept (Json.parse line)
    if (json.getObjValAs? Bool "ok").toOption == some false then continue
    let get (key : String) := IO.ofExcept (json.getObjValAs? String key)
    let target ← get "target"
    let statement ← get "statement"
    let header := (json.getObjValAs? String "header").toOption.getD ""
    let (result, prepared) ← timed samples "prepare" (prepare base target statement header)
    let some prepared := prepared | throw (IO.userError (toString result.errors))
    contexts := contexts.push (prepared, ← get "proof")
  return contexts

def printSamples (samples : Samples) (goals repeats : Nat) : IO Unit := do
  let values ← samples.get
  for label in ["prepare", "proof_parse", "proof_elaboration", "diagnostics",
      "auxiliary_names", "auxiliary_replay", "target_kernel", "axioms"] do
    let rows := values.filter (fun (name, _) => name == label)
    let total := rows.foldl (fun sum (_, ns) => sum + ns) 0
    IO.println <| Json.compress <| Json.mkObj [
      ("phase", toJson label), ("total_ns", toJson total), ("samples", toJson rows.size),
      ("goals", toJson goals), ("repeats", toJson repeats)]

public def main (args : List String) : IO Unit := do
  let repeats := args[2]!.toNat!
  unsafe enableInitializersExecution
  let opts := ({} : Options).setBool `autoImplicit false |>.setBool `relaxedAutoImplicit false
    |>.setBool `Elab.async false |>.setBool `linter.all false |>.set `maxHeartbeats (200000 : Nat)
  let env ← importModules #[{ module := args[1]!.toName }] opts (leakEnv := true) (loadExts := true)
  let base := { Command.mkState env {} opts with infoState.enabled := false }
  let samples ← IO.mkRef #[]
  let contexts ← loadContexts base samples args[0]!
  let warm ← IO.mkRef #[]
  for (prepared, proof) in contexts do checkTimed warm prepared proof
  for _ in [:repeats] do
    for (prepared, proof) in contexts do checkTimed samples prepared proof
  printSamples samples contexts.size repeats
