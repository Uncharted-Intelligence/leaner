/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean
import all Lean.Turbo.Check

/-! Replay dependency diagnostics. Each collection must find both the type and body
dependencies, omit imported names, and deduplicate a shared DAG. Arguments: depth,
repetitions, rotation. Startup and input construction are outside the timers. -/
open Lean Lean.Turbo

public def main (args : List String) : IO Unit := do
  let depth ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let dag := (← depth.get).repeat (fun e => mkApp e e) (mkApp (mkConst `a) (mkConst `imported))
  let index := ({} : Std.HashMap Name Nat) |>.insert `a 0 |>.insert `b 1
  let cases : Array (String × Expr) := #[
    ("shared_dag", dag), ("small_control", mkConst `a),
    ("flat_control", mkApp (mkConst `a) (mkConst `imported))]
  for i in [:cases.size] do
    let (label, value) := cases[(rotation + i) % cases.size]!
    let ci : ConstantInfo := .thmInfo {
      name := `goal, levelParams := [], type := mkConst `b, value }
    let input ← IO.mkRef ci
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let deps := replayDependencies (← input.get) index
      unless deps.size == 2 && deps.contains 0 && deps.contains 1 do
        throw <| IO.userError s!"incorrect replay dependencies: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
