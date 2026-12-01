/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Repeated kernel validation of datatypes with wide parameter contexts. The nested
case exercises abstraction while constructing auxiliary inductive declarations.
Arguments: parameter count, repetitions, rotation. Every declaration is checked. -/
open Lean

def wideDecl (name : Name) (width : Nat) (nested recursive : Bool) : Declaration := Id.run do
  let params := (Array.range width).map (fun i => mkBVar (width - i - 1))
  let result := mkAppN (mkConst name) params
  let field := if nested then mkApp (mkConst ``List [.zero]) result
    else if recursive then result else mkConst ``Nat
  let body := mkForall `field .default field (result.liftLooseBVars 0 1)
  let bind := fun e => mkForall `α .default (mkSort 1) e
  return .inductDecl [] width [{
    name, type := width.repeat bind (mkSort 1)
    ctors := [{ name := name ++ `mk, type := width.repeat bind body }] }] false

public def main (args : List String) : IO Unit := do
  let width ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let env ← importModules #[{ module := `Init }] {} (trustLevel := 0) (loadExts := false)
  let cases := #[("wide_plain", false, false), ("wide_recursive", false, true),
    ("wide_nested", true, true)]
  for i in [:cases.size] do
    let (label, nested, recursive) := cases[(rotation + i) % cases.size]!
    let decl := wideDecl (.str `WideBench label) (← width.get) nested recursive
    let input ← IO.mkRef (env.toKernelEnv, decl)
    let start ← IO.monoNanosNow
    for _ in [:repeats] do
      let (base, declaration) ← input.get
      match base.addDeclCore 100000000 1000 declaration none with
      | .error ex => throw <| IO.userError s!"kernel rejected {label}: {← (ex.toMessageData {}).toString}"
      | .ok checked =>
        unless declaration.getNames.all (fun n => checked.constants.contains n && !base.constants.contains n) do
          throw <| IO.userError s!"wrong declarations: {label}"
    let stop ← IO.monoNanosNow
    IO.println <| Json.compress <| Json.mkObj [
      ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
