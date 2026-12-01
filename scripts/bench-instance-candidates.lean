/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Synthetic high-fanout typeclass searches. Arguments: candidate count, repetitions,
rotation. Each timed search has fresh Meta state (no answer-cache hits). Timers exclude
imports, declaration registration and expected-result construction; include result checks.
The generated class/instance axioms isolate search mechanics, not proof elaboration. -/
open Lean Meta

private def fixture (width : Nat) (pattern : String) (poly : Bool) : MetaM (Expr × Name) := do
  let cls := Name.mkSimple ("CandidateBench_" ++ pattern)
  let u := if poly then mkLevelParam `u else 1
  let levels := if poly then [`u] else []
  let us := if poly then [u] else []
  addDecl <| .axiomDecl {
    name := cls, levelParams := levels,
    type := mkForall `α .default (mkSort u) (mkSort 1), isUnsafe := false }
  setEnv (← ofExcept <| addClass (← getEnv) cls)
  for i in [:width] do
    let name := Name.num cls i
    addDecl <| .axiomDecl {
      name, levelParams := levels,
      type := mkForall `α .default (mkSort u) (mkApp (mkConst cls us) (mkBVar 0)),
      isUnsafe := false }
    let priority := match pattern with
      | "mixed" => 100 + (i * 37) % 97
      | "reverse" => width - i
      | _ => 1000
    addInstance name .global priority
  let goal := mkApp (mkConst cls (if poly then [1] else [])) (mkConst ``Nat)
  let candidates ← (← getGlobalInstancesIndex).getUnify goal
  let sorted := candidates.insertionSort fun a b => a.priority < b.priority
  unless sorted.size == width do throwError "wrong fixture count"
  return (goal, sorted.back!.val.constName!)

private def search (goal : Expr) (expected : Name) : MetaM Nat := do
  let answer ← synthInstance goal
  unless answer.getAppFn.constName! == expected do throwError "wrong instance selected"
  unless !answer.hasMVar do throwError "unfinished answer"
  return (← getMCtx).lmvarCounter

private def generator (goal : Expr) (width : Nat) : MetaM Nat := do
  let mvar ← mkFreshExprMVar goal
  let some node ← SynthInstance.mkGeneratorNode? goal mvar | throwError "missing generator"
  unless node.instances.size == width do throwError "wrong generator candidate count"
  return node.mctx.lmvarCounter

private def runCases (width repeats rotation : Nat) : CoreM Unit := do
  let mut cases : Array (String × MetaM Nat) := #[]
  for pattern in #["uniform", "mixed", "reverse", "monomorphic"] do
    let (goal, expected) ← (fixture width pattern (pattern != "monomorphic")).run'
    let answer ← (synthInstance goal).run'
    if let .error _ := Kernel.check (← getEnv) {} answer then throwError "invalid benchmark answer"
    cases := cases.push ("synth_" ++ pattern, search goal expected)
    cases := cases.push ("generator_" ++ pattern, generator goal width)
  for i in [:cases.size] do
    let (label, action) := cases[(rotation + i) % cases.size]!
    let levels ← action.run'
    let start ← IO.monoNanosNow
    for _ in [:repeats] do discard <| action.run'
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats),
      ("level_mvars", toJson levels)]

public def main (args : List String) : IO Unit := do
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)
  (runCases args[0]!.toNat! args[1]!.toNat! args[2]!.toNat!).toIO'
    { fileName := "<instance-benchmark>", fileMap := default,
      options := ({} : Options).set `maxHeartbeats (0 : Nat) }
    { env }
