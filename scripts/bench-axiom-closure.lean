/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean
import all Lean.Turbo.Check

/-! Axiom-closure diagnostics over independently kernel-checked declarations.
Arguments: dependency depth, repetitions, rotation. Setup is outside the timers. -/
open Lean Lean.Turbo

public def main (args : List String) : IO Unit := do
  let depth ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let base ← importModules #[{ module := `Init }] {} (trustLevel := 0) (loadExts := false)
  let mut env := base.toKernelEnv
  let truth := mkConst ``True
  let mut names := #[`ClosureBench.axiom]
  let mut decls : Array Declaration := #[.axiomDecl {
    name := names[0]!, type := truth, levelParams := [], isUnsafe := false }]
  for i in [: (← depth.get)] do
    let name := Name.num `ClosureBench i
    decls := decls.push (.thmDecl {
      name, type := truth, levelParams := [], value := mkConst names.back! })
    names := names.push name
  for d in decls do
    match env.addDeclCore 100000000 1000 d none with
    | .error ex => throw <| IO.userError s!"invalid setup: {← (ex.toMessageData {}).toString}"
    | .ok checked => env := checked
  let finalEnv := Environment.ofKernelEnv env
  let cases := #[("chain", #[names.back!]), ("duplicate_roots", names ++ names),
    ("single_control", #[names[0]!])]
  for i in [:cases.size] do
    let (label, roots) := cases[(rotation + i) % cases.size]!
    let input ← IO.mkRef (finalEnv, roots)
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let (ctx, roots) ← input.get
      unless axiomClosure ctx roots == #[`ClosureBench.axiom] do
        throw <| IO.userError s!"incorrect axiom closure: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
