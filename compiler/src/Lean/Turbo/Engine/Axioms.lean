/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
import Lean.CoreM
import Lean.Util.CollectAxioms

public section
open Lean
namespace Lean.Turbo.Engine
/-! Unified fast axiom closure with native constant collection and a per-worker imported-axiom
bitmask cache. Imported constants belong to immutable `.olean` modules whose transitive axiom
closures never change for a given `EnvironmentHeader.moduleData` array. -/
private instance : MonadEnv (StateM Environment) where
  getEnv := get
  modifyEnv := modify

/-- Distinct constants `e` refers to, collected by `library/used_constants.cpp`. -/
@[extern "lean_turbo_expr_used_constants"]
opaque usedConstants (e : @& Expr) : Array Name

/-- The constants `collectAxioms` walks from `ci`: its type, its value and, for an inductive type,
its constructors. -/
def constantDeps (ci : ConstantInfo) : Array Name :=
  match ci with
  | .quotInfo _ => #[]
  | .inductInfo v => usedConstants v.type ++ v.ctors
  | .defnInfo v => usedConstants v.type ++ usedConstants v.value
  | .thmInfo v => usedConstants v.type ++ usedConstants v.value
  | .opaqueInfo v => usedConstants v.type ++ usedConstants v.value
  | .axiomInfo v => usedConstants v.type
  | .ctorInfo v => usedConstants v.type
  | .recInfo v => usedConstants v.type

-- Bitmask for the four ubiquitous axioms so common Mathlib closures avoid NameSet/qsort churn.
private def axiomBit : Name → UInt8
  | ``propext => 1
  | ``sorryAx => 2
  | ``Classical.choice => 4
  | ``Quot.sound => 8
  | _ => 0

private def packAxioms (axs : Array Name) : UInt8 × Array Name := Id.run do
  let mut mask : UInt8 := 0
  let mut extras : Array Name := #[]
  for a in axs do
    let b := axiomBit a
    if b != 0 then mask := mask ||| b
    else extras := extras.push a
  return (mask, extras)

/-- Materialize sorted `Array Name` matching `Name.lt`. Note `Name.lt` orders 1-component names
before 2-component names: `propext < sorryAx < Classical.choice < Quot.sound`. -/
private def unpackAxioms (mask : UInt8) (extras : NameSet) : Array Name := Id.run do
  if extras.isEmpty then
    let mut out : Array Name := Array.mkEmpty 4
    if (mask &&& 1) != 0 then out := out.push ``propext
    if (mask &&& 2) != 0 then out := out.push ``sorryAx
    if (mask &&& 4) != 0 then out := out.push ``Classical.choice
    if (mask &&& 8) != 0 then out := out.push ``Quot.sound
    return out
  let mut all := extras
  if (mask &&& 1) != 0 then all := all.insert ``propext
  if (mask &&& 2) != 0 then all := all.insert ``sorryAx
  if (mask &&& 4) != 0 then all := all.insert ``Classical.choice
  if (mask &&& 8) != 0 then all := all.insert ``Quot.sound
  return all.toArray.qsort Name.lt

private structure ImportedAxiomCache where
  /-- Owning `env.header.moduleData` pins its address so it cannot be recycled and stays
  pointer-identical across every `addDeclCore` / `ofKernelEnv` / `replay` descendant. -/
  moduleData : Array ModuleData := #[]
  entries : Std.HashMap Name (UInt8 × Array Name) := {}
  deriving Inhabited

private def importedAxiomCacheCapacity : Nat := 65536

private builtin_initialize importedAxiomCacheRef : IO.Ref ImportedAxiomCache ← IO.mkRef {}

builtin_initialize Turbo.beforeRegionsFreed do importedAxiomCacheRef.set {}

private unsafe def sameModuleDataUnsafe (a b : Array ModuleData) : Bool := ptrEq a b

@[implemented_by sameModuleDataUnsafe]
private def sameModuleData (_a _b : Array ModuleData) : Bool := false

/-- Pure axiom closure over `names` using native `usedConstants` and an `Array` worklist. -/
def axiomClosurePure (env : Environment) (names : Array Name) : Array Name := Id.run do
  if names.isEmpty then return #[]
  let mut mask : UInt8 := 0
  let mut extras : NameSet := {}
  let mut visited : Std.HashSet Name := Std.HashSet.emptyWithCapacity (max 32 (names.size * 2))
  let mut stack : Array Name := Array.mkEmpty (max 32 (names.size * 2))
  for n in names do
    let (seen, nextVisited) := visited.containsThenInsert n
    visited := nextVisited
    if !seen then stack := stack.push n
  let kenv := env.toKernelEnv
  while !stack.isEmpty do
    let n := stack.back!
    stack := stack.pop
    if (env.getModuleIdxFor? n).isSome then
      for a in Id.run ((Lean.collectAxioms n : StateM Environment (Array Name)).run' env) do
        let b := axiomBit a
        if b != 0 then mask := mask ||| b
        else extras := extras.insert a
    else if let some ci := kenv.find? n then
      if ci matches .axiomInfo _ then
        let b := axiomBit n
        if b != 0 then mask := mask ||| b
        else extras := extras.insert n
      for d in constantDeps ci do
        let (seen, nextVisited) := visited.containsThenInsert d
        visited := nextVisited
        if !seen then stack := stack.push d
  return unpackAxioms mask extras

/-- Fast IO axiom closure over `names`, caching imported constants' transitive axioms per warm
environment in `importedAxiomCacheRef`. Local (non-imported) constants are never cached across calls. -/
def axiomClosureIO (env : Environment) (names : Array Name) : IO (Array Name) := do
  if names.isEmpty then return #[]
  let modData := env.header.moduleData
  let cache ← importedAxiomCacheRef.get
  let useCache := !modData.isEmpty && sameModuleData cache.moduleData modData
  let mut entries := if useCache then cache.entries else {}
  let mut added : Array (Name × (UInt8 × Array Name)) := #[]
  let mut mask : UInt8 := 0
  let mut extras : NameSet := {}
  let mut visited : Std.HashSet Name := Std.HashSet.emptyWithCapacity (max 32 (names.size * 2))
  let mut stack : Array Name := Array.mkEmpty (max 32 (names.size * 2))
  for n in names do
    let (seen, nextVisited) := visited.containsThenInsert n
    visited := nextVisited
    if !seen then stack := stack.push n
  let kenv := env.toKernelEnv
  while !stack.isEmpty do
    let n := stack.back!
    stack := stack.pop
    if (env.getModuleIdxFor? n).isSome then
      match entries[n]? with
      | some (m, ex) =>
        mask := mask ||| m
        for a in ex do extras := extras.insert a
      | none =>
        let axs := Id.run ((Lean.collectAxioms n : StateM Environment (Array Name)).run' env)
        let packed := packAxioms axs
        mask := mask ||| packed.1
        for a in packed.2 do extras := extras.insert a
        entries := entries.insert n packed
        added := added.push (n, packed)
    else if let some ci := kenv.find? n then
      if ci matches .axiomInfo _ then
        let b := axiomBit n
        if b != 0 then mask := mask ||| b
        else extras := extras.insert n
      for d in constantDeps ci do
        let (seen, nextVisited) := visited.containsThenInsert d
        visited := nextVisited
        if !seen then stack := stack.push d
  if !modData.isEmpty && !added.isEmpty then
    importedAxiomCacheRef.modify fun c => Id.run do
      let mut m :=
        if sameModuleData c.moduleData modData && c.entries.size + added.size ≤ importedAxiomCacheCapacity then
          c.entries
        else
          Std.HashMap.emptyWithCapacity (max 256 (added.size * 2))
      for (k, v) in added do
        m := m.insert k v
      return { moduleData := modData, entries := m }
  return unpackAxioms mask extras

def collectAxiomsOf (env : Environment) (c : Name) : IO (Array Name) :=
  axiomClosureIO env #[c]

def collectAxiomsOfExpr (env : Environment) (e : Expr) : IO (Array Name) :=
  axiomClosureIO env (usedConstants e)

def collectAxiomsOfExprs (env : Environment) (es : Array Expr) : IO (Array Name) := do
  let mut roots : Array Name := #[]
  for e in es do
    roots := roots ++ usedConstants e
  axiomClosureIO env roots

/-- The axiom allowlist used only by the opt-in strict policy, on every checking path. -/
def trustedAxioms : Array Name := #[``propext, ``Classical.choice, ``Quot.sound]

def untrustedAxioms (axioms : Array Name) : Array Name :=
  axioms.filter fun a => !trustedAxioms.contains a
end Lean.Turbo.Engine
