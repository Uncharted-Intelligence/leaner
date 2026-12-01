/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module
import Lean

/-! Shared-cache eligibility on actual expression DAGs. Arguments: depth, repetitions,
rotation. Timers exclude import/setup and include answer checks. `cached_synth` resets
Meta state each time but uses one guarded shared scope. This fork-only API has no
upstream equivalent. The DAG cases are stress inputs, not a representative corpus. -/
open Lean Meta

private def supportContext (nat leaf term : Expr) : MetaM (Meta.Context × Meta.State × Array FVarId) :=
  withLocalDeclD `n nat fun n => do
    let type := mkApp (mkConst ``Fin) (term.replaceFVar leaf n)
    go type 8 #[]
where
  go (type : Expr) (count : Nat) (seeds : Array FVarId) : MetaM (Meta.Context × Meta.State × Array FVarId) := do
    match count with
    | 0 => return (← read, ← get, seeds)
    | count + 1 => withLocalDeclD `x type fun x => go type count (seeds.push x.fvarId!)

private def runCases (depth repeats rotation : Nat) : CoreM Unit := do
  let nat := mkConst ``Nat
  let opName := `SharedBench.op
  addDecl <| .axiomDecl {
    name := opName, levelParams := [],
    type := mkForall `x .default nat (mkForall `y .default nat nat), isUnsafe := false }
  let env ← getEnv
  let op := mkConst opName
  let leaf := mkFVar ⟨`n⟩
  let shared := depth.repeat (fun t => mkApp2 op t t) (mkRawNatLit 1)
  let openShared := depth.repeat (fun t => mkApp2 op t t) leaf
  let absent := mkApp2 op shared (mkConst `SharedBench.missing)
  let flat := (Array.range (depth * 8)).foldl
    (fun e i => mkApp2 op e (mkFVar ⟨Name.num `x i⟩)) (mkRawNatLit 1)
  let flatExpected := (Array.range (depth * 8)).map fun i => FVarId.mk (Name.num `x i)
  let flatClosed := (Array.range (depth * 8)).foldl
    (fun e i => mkApp2 op e (mkRawNatLit i)) (mkRawNatLit 1)
  let query := mkApp (mkConst ``Inhabited [1])
    (mkApp (mkConst ``Fin) (mkApp (mkConst ``Nat.succ) shared))
  let (supportCtx, supportState, seeds) ← (supportContext nat leaf openShared).run'
  let support : CoreM (Option (Array FVarId × Array (Expr × Option Expr))) :=
    (sharedSupport? seeds).run' supportCtx supportState
  let expectedSupport ← support
  unless expectedSupport.any (fun (ids, _) => ids.size == 9) do throwError "wrong support fixture"
  let scope ← registerSharedSynthInstanceScope env
  let entries : IO Nat := do
    let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope
      | throw <| IO.userError "shared scope missing"
    s.shards.foldlM (fun n shard => return n + (← shard.get).1) 0
  let synth : CoreM Expr := withOptions (synthInstance.sharedScope.set · scope) do
    (synthInstance query).run'
  try
    let expected ← synth
    let initialEntries ← entries
    unless initialEntries > 0 do throwError "warmup did not populate the shared cache"
    if let .error _ := Kernel.check env {} expected then throwError "invalid cached answer"
    let input ← IO.mkRef (shared, openShared, absent, flat, flatClosed)
    let cases : Array (String × CoreM Unit) := #[
      ("constants_dag", do
        let (term, _, _, _, _) ← input.get
        unless constantsIn env term do throwError "existing constant rejected"),
      ("constants_missing", do
        let (_, _, term, _, _) ← input.get
        unless !constantsIn env term do throwError "missing constant accepted"),
      ("fvars_dag", do
        let (_, term, _, _, _) ← input.get
        unless fvarsOf term #[] == #[leaf.fvarId!] do throwError "wrong DAG variables"),
      ("fvars_flat", do
        let (_, _, _, term, _) ← input.get
        unless fvarsOf term #[] == flatExpected do throwError "wrong flat variables"),
      ("constants_flat", do
        let (_, _, _, _, term) ← input.get
        unless constantsIn env term do throwError "flat constant rejected"),
      ("support_dag", do
        unless (← support) == expectedSupport do throwError "wrong shared support"),
      ("cached_synth", do
        unless (← synth) == expected do throwError "wrong cached instance")]
    for i in [:cases.size] do
      let (label, action) := cases[(rotation + i) % cases.size]!
      action
      let start ← IO.monoNanosNow
      for _ in [:repeats] do action
      let stop ← IO.monoNanosNow
      IO.println <| Json.compress <| Json.mkObj [
        ("case", toJson label), ("ns", toJson (stop - start)), ("checks", toJson repeats)]
    unless (← entries) == initialEntries do throwError "timed searches missed the shared cache"
  finally
    unregisterSharedSynthInstanceScope scope

public def main (args : List String) : IO Unit := do
  unsafe enableInitializersExecution
  let env ← importModules #[{ module := `Lean }] {} (loadExts := true)
  (runCases args[0]!.toNat! args[1]!.toNat! args[2]!.toNat!).toIO'
    { fileName := "<scope-benchmark>", fileMap := default,
      options := ({} : Options).set `maxHeartbeats (0 : Nat) }
    { env }
