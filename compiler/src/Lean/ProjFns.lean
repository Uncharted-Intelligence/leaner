/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.EnvExtension

public section

namespace Lean

/--
Given a structure `S`, Lean automatically creates an auxiliary definition (projection function)
for each field. This structure caches information about these auxiliary definitions.
-/
structure ProjectionFunctionInfo where
  /-- Constructor associated with the auxiliary projection function. -/
  ctorName : Name
  /-- Number of parameters in the structure -/
  numParams : Nat
  /-- The field index associated with the auxiliary projection function. -/
  i : Nat
  /-- `true` if the structure is a class. -/
  fromClass : Bool
  deriving Inhabited, Repr

builtin_initialize projectionFnInfoExt : MapDeclarationExtension ProjectionFunctionInfo ← mkMapDeclarationExtension

def addProjectionFnInfo (env : Environment) (projName : Name) (ctorName : Name) (numParams : Nat) (i : Nat) (fromClass : Bool) : Environment :=
  projectionFnInfoExt.insert env projName { ctorName, numParams, i, fromClass }

namespace Environment

/-- Leaner (S247b): the compiled code of `getProjectionFnInfo?`, under the C name of stock's function: the module's
entries of `projectionFnInfoExt` are searched through `Kernel.importedEntriesFind` (S212), where
`MapDeclarationExtension.find?`, whose compiled code is stock's (B788), bisects them. `getProjectionFnInfo?` keeps
stock's definition, which the kernel and the elaborator see; `@[extern]` makes its calls run this code. -/
@[export l_Lean_Environment_getProjectionFnInfo_x3f]
private def getProjectionFnInfoImported? (env : Environment) (projName : Name) : Option ProjectionFunctionInfo :=
  match env.getModuleIdxFor? projName with
  | some modIdx =>
    match Kernel.importedEntriesFind (projectionFnInfoExt.getModuleEntries (level := .exported) env modIdx)
        (projName, default) with
    | some e => some e.2
    | none   => none
  | none => (projectionFnInfoExt.getState (asyncMode := projectionFnInfoExt.toEnvExtension.asyncMode)
      (asyncDecl := projName) env).find? projName

@[extern "l_Lean_Environment_getProjectionFnInfo_x3f"]
def getProjectionFnInfo? (env : Environment) (projName : Name) : Option ProjectionFunctionInfo :=
  projectionFnInfoExt.find? env projName

def isProjectionFn (env : Environment) (declName : Name) : Bool :=
  projectionFnInfoExt.contains env declName

/-- If `projName` is the name of a projection function, return the associated structure name -/
def getProjectionStructureName? (env : Environment) (projName : Name) : Option Name :=
  match env.getProjectionFnInfo? projName with
  | none          => none
  | some projInfo =>
    match env.find? projInfo.ctorName with
    | some (ConstantInfo.ctorInfo val) => some val.induct
    | _ => none

end Environment

def isProjectionFn [MonadEnv m] [Monad m] (declName : Name) : m Bool :=
  return (← getEnv).isProjectionFn declName

def getProjectionFnInfo? [MonadEnv m] [Monad m] (declName : Name) : m (Option ProjectionFunctionInfo) :=
  return (← getEnv).getProjectionFnInfo? declName

/--
Auxiliary parent projection created when a parent structure cannot be represented as a subobject
(e.g., due to diamond inheritance). Unlike regular projections, these construct the parent value
from individual fields rather than extracting a single field.
Example: `AddMonoid'.toAddZero'` when `AddZero'` cannot be a subobject of `AddMonoid'`.
-/
structure AuxParentProjectionInfo where
  /-- Number of parameters in the child structure. -/
  numParams : Nat
  /-- `true` if the child structure is a class. -/
  fromClass : Bool
  deriving Inhabited, Repr

builtin_initialize auxParentProjInfoExt : MapDeclarationExtension AuxParentProjectionInfo ← mkMapDeclarationExtension

def addAuxParentProjectionInfo (env : Environment) (projName : Name) (numParams : Nat) (fromClass : Bool) : Environment :=
  auxParentProjInfoExt.insert env projName { numParams, fromClass }

namespace Environment

def getAuxParentProjectionInfo? (env : Environment) (projName : Name) : Option AuxParentProjectionInfo :=
  auxParentProjInfoExt.find? env projName

end Environment

def getAuxParentProjectionInfo? [MonadEnv m] [Monad m] (declName : Name) : m (Option AuxParentProjectionInfo) :=
  return (← getEnv).getAuxParentProjectionInfo? declName

end Lean
