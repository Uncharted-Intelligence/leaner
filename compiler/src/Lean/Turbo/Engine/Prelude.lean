/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init.System.Platform
public import Init.Data.String.Legacy
public import Init.Data.String.Modify
public import Lean.Elab.Frontend
public import Lean.Elab.Tactic
public import Lean.Util
public import Lean.Compiler
public import Lean.LoadDynlib

public section

namespace Lean.Turbo.Engine
open Lean

/-- Lean's kernel check of `decl`, adding it to `env`, with no heartbeat limit and a recursion depth
of 1000. -/
def kernelAdd (env : Environment) (decl : Declaration) : Except Kernel.Exception Environment :=
  env.addDeclCore 0 1000 decl none

/-- Module data holding exactly `constants`: no imports, extra names or extension entries. -/
def moduleDataOf (constants : Array ConstantInfo) : ModuleData :=
  { isModule := false, imports := #[], constNames := constants.map (·.name), constants,
    extraConstNames := #[], entries := #[] }

end Lean.Turbo.Engine
