/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Bounded kernel checks for inductive declarations with ordinary, proof, wide
application, recursive, and parameterized fields. Every declaration is checked. -/
open Lean

def makeDecl (name : Name) (size : Nat) (kind : Nat) : Declaration := Id.run do
  let nat := mkConst ``Nat
  let result := mkConst name
  let lhs := if kind == 2 then
    let f := (min 16 size).repeat (fun e => mkLambda `x .default nat e) (mkNatLit 0)
    mkAppN f (Array.replicate (min 16 size) (mkNatLit 0))
    else mkNatLit 0
  let eq := mkApp3 (mkConst ``Eq [.succ .zero]) nat lhs lhs
  let field := if kind == 0 then nat else if kind == 3 then result else eq
  let ctor := if kind == 4 then
    mkForall `α .default (mkSort 1) <|
      mkForall `child .default (mkApp result (mkBVar 0)) (mkApp result (mkBVar 1))
    else mkForall `field .default field result
  let type := if kind == 4 then mkForall `α .default (mkSort 1) (mkSort 1) else mkSort 1
  let ctors := (List.range size).map fun i => { name := .num (.str name "mk") i, type := ctor }
  return .inductDecl [] (if kind == 4 then 1 else 0) [{ name, type, ctors }] false

def runCase (label : String) (env : Kernel.Environment) (decl : Declaration)
    (repeats : Nat) : IO Unit := do
  let inputs ← IO.mkRef (env, decl)
  let start ← IO.monoNanosNow
  for _ in [:repeats] do
    let (base, declaration) ← inputs.get
    -- The native heartbeat limit covers the cumulative batch, not each declaration.
    let result ← match base.addDeclCore 100000000 1000 declaration none with
      | .ok result => pure result
      | .error ex => throw <| IO.userError s!"kernel rejected {label}: {← (ex.toMessageData {}).toString}"
    for name in declaration.getNames do
      unless result.constants.contains name && !base.constants.contains name do
        throw <| IO.userError s!"wrong kernel environment: {label}"
  let stop ← IO.monoNanosNow
  IO.println <| Json.compress <| Json.mkObj [("case", toJson label),
    ("ns", toJson (stop - start)), ("checks", toJson repeats)]

public def main (args : List String) : IO Unit := do
  let size ← IO.mkRef args[0]!.toNat!
  let repeats := args[1]!.toNat!
  let rotation := args[2]!.toNat!
  let env ← importModules #[{ module := `Init }] {} (trustLevel := 0) (loadExts := false)
  let labels := #["ordinary", "proof", "applications", "recursive", "parameterized"]
  let mut declarations := #[]
  for i in [:labels.size] do
    declarations := declarations.push (makeDecl (.str `KernelBench labels[i]!) (← size.get) i)
  for i in [:labels.size] do
    let index := (rotation + i) % labels.size
    runCase labels[index]! env.toKernelEnv declarations[index]! repeats
