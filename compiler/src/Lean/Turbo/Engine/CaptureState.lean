/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude

public section
open Lean
namespace Lean.Turbo.Engine
/--
The elaboration scope a declaration was opened in.

The goals alone do not determine how a later tactic elaborates. `open Nat` makes
`succ_le_succ` resolve; `set_option maxRecDepth 8000` decides whether `decide`
gets to finish; `set_option maxHeartbeats`, `simp.maxSteps`,
`synthInstance.maxSize` and every other budget a tactic consults live here too.
A search applies its tactics to a state one request at a time, and each of those
requests has to elaborate in the scope its declaration was written in, or the
theorem's own header does not reach its own proof.

Captured inside the tactic rather than after the command, so that a
`set_option ... in theorem ...` -- which is scoped to that one command and popped
as soon as it finishes -- is still in effect at the point it is read.
-/
structure CapturedScope where
  opts          : Options
  currNamespace : Name
  openDecls     : List OpenDecl
  /-- The universe names a tactic may write: the declaration's own and those of `universe` commands. -/
  levelNames    : List Name := []
  /-- Whether the declaration's tactic block has info trees: those of its command, or, for a theorem's proof that `lean`
  elaborates in a task, the task's, which starts with them (`elabMutualDef`, B937, B953). -/
  infoTrees     : Bool := true
  deriving Inhabited

/-- Where `turbo_capture` deposits the environment, goals, metavariable
context and scope it saw. The declaration is elaborated as `nonrec`, so the
environment and local context contain its preamble and header auxiliaries but
do not expose the declaration being proved as a recursive hypothesis. -/
initialize capturedState :
    IO.Ref (Option (Environment × List MVarId × MetavarContext × CapturedScope)) ←
  IO.mkRef none


end Lean.Turbo.Engine
