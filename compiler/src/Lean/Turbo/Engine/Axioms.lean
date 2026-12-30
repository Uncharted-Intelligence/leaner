/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
import Lean.Util.CollectAxioms

public section
open Lean
namespace Lean.Turbo.Engine
/-! Use the pinned compiler's precomputed imported axiom closures. -/
private instance : MonadEnv (StateM Environment) where
  getEnv := get
  modifyEnv := modify

def collectAxiomsOf (env : Environment) (c : Name) : IO (Array Name) :=
  pure ((Lean.collectAxioms c : StateM Environment (Array Name)).run' env)

def collectAxiomsOfExpr (env : Environment) (e : Expr) : IO (Array Name) := do
  let mut axioms := #[]
  for c in e.getUsedConstants do
    for a in ← collectAxiomsOf env c do
      unless axioms.contains a do axioms := axioms.push a
  return axioms.qsort Name.lt

/-- The axiom allowlist used only by the opt-in strict policy, on every checking path. -/
def trustedAxioms : Array Name := #[``propext, ``Classical.choice, ``Quot.sound]

def untrustedAxioms (axioms : Array Name) : Array Name :=
  axioms.filter fun a => !trustedAxioms.contains a
end Lean.Turbo.Engine
