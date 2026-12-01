/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import all Lean.Turbo.Check
/-! Attribute preparation, candidate elaboration, replay, binding and axiom costs.
Diagnostic only: no JSON transport, and linter.all is disabled. Arguments are
CORPUS.jsonl IMPORT_MODULE REPEATS. All timed candidate results must validate. -/
open Lean Lean.Elab Lean.Turbo

def timed {α : Type} (r : IO.Ref (Array (String × Nat))) (label : String) (act : IO α) : IO α := do
  let start ← IO.monoNanosNow
  let v ← act
  let stop ← IO.monoNanosNow
  r.modify (·.push (label, stop - start))
  return v

def timedPure {α : Type} (r : IO.Ref (Array (String × Nat))) (label : String) (act : Unit → α) : IO α := do
  let start ← IO.monoNanosNow
  let v := act ()
  let stop ← IO.monoNanosNow
  r.modify (·.push (label, stop - start))
  return v

def fromExcept {α : Type} (v : Except String α) : IO α :=
  match v with
  | .ok a => pure a
  | .error e => throw (IO.userError e)

public def main (args : List String) : IO Unit := do
  let corpus := args[0]!
  let imports := args[1]!
  let count := args[2]!.toNat!
  unsafe enableInitializersExecution
  let opts := ({} : Options).setBool `autoImplicit false |>.setBool `relaxedAutoImplicit false
    |>.setBool `Elab.async false |>.setBool `linter.all false |>.set `maxHeartbeats (200000 : Nat)
  let env ← importModules #[{ module := imports.toName }] opts (leakEnv := true) (loadExts := true)
  let base := { Command.mkState env {} opts with infoState.enabled := false }
  let samples ← IO.mkRef #[]
  let mut rows : Array Request := #[]
  for line in (← IO.FS.readFile corpus).splitOn "\n" do
    if line.trimAscii.isEmpty then continue
    let json ← fromExcept (Json.parse line)
    if (json.getObjValAs? Bool "ok").toOption == some false then continue
    rows := rows.push (← fromExcept (fromJson? json))
  let contexts ← rows.mapM fun req => do
    let (result, prepared) ← timed samples "prepare" (prepare base req.target req.statement (req.header.getD ""))
    let some prepared := prepared | throw <| IO.userError (toString result.errors.toList)
    return (req, prepared)
  for _ in [:count] do
    for (req, prepared) in contexts do
      let expected := prepared.expected
      let run ← timed samples "candidate" (runText prepared.state req.cmd)
      let diagnostics ← timed samples "diagnostics" (diagnostics run)
      unless diagnostics.errors.isEmpty do throw (IO.userError (String.intercalate "\n" diagnostics.errors.toList))
      let names ← timedPure samples "names" (fun _ => addedNames prepared.checked run.state.env)
      let checked ← (timedPure samples "replay" (fun _ => replay prepared.checked run.state.env names) >>= fromExcept)
      let (boundEnv, bound) ← (timedPure samples "bind" (fun _ => bindStatement checked req.target.toName expected) >>= fromExcept)
      let axioms ← timedPure samples "axioms" (fun _ => axiomClosure boundEnv (names.push bound))
      unless axioms.all (fun a => [``propext, ``Classical.choice, ``Quot.sound].contains a) do
        throw (IO.userError "bad axioms")
  let values ← samples.get
  for label in ["prepare", "candidate", "diagnostics", "names", "replay", "bind", "axioms"] do
    let ns := values.foldl (fun sum (l,n) => if l == label then sum+n else sum) 0
    IO.println s!"{label}: {ns / 1000} us"
