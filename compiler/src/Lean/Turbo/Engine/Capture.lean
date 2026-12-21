/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public meta import Lean.Turbo.Engine.Prelude
public import Lean.Turbo.Engine.CaptureState
public meta import Lean.Turbo.Engine.CaptureState

public section

/-
A sentinel tactic used to lift the initial goal out of a declaration.

Reconstructing a theorem's opening goal by hand means re-deriving what the
elaborator already computes: which binders are introduced, under what names,
with which instances resolved and universes assigned. Rather than reimplement
that, `turbo_capture` is placed where the proof would go and records the
state the elaborator hands it. The elaborator remains the definition of what
the initial goal is.

This module must be *imported into the runtime environment* (not merely linked
into the binary), because the environment the server elaborates against is the
one built by `processHeader`. See `TacticServer.defaultImports`.
-/

open Lean Elab Tactic

namespace Lean.Turbo.Engine

/--
Turn the synthetic theorem used to capture an opening goal into a `nonrec`
declaration without reparsing or rewriting its user-provided signature.

Lean normally installs the theorem being elaborated as a hidden local auxiliary
so recursive definitions can refer to themselves. A later search tactic could
therefore close the goal with `exact <theorem-being-proved>`, even though that
name is absent from the persistent environment. `nonrec` disables precisely
that local recursive binding while preserving declarations created while
elaborating the theorem header. The recursive case handles the command parser's
representation of `set_option ... in theorem ...`.

The final child of `declModifiers` is the recursion modifier; replacing that
child preserves attributes, visibility, safety and every other modifier.
-/
private meta partial def forceNonrecTheorem (raw : Syntax) : MacroM Syntax := do
  if raw.isOfKind ``Lean.Parser.Command.declaration then
    if raw[1].getKind == ``Lean.Parser.Command.example then
      -- An anonymous `example` has no declaration name and therefore cannot
      -- acquire the hidden recursive binding this macro removes from theorems.
      return raw
    unless raw[1].getKind == ``Lean.Parser.Command.theorem do
      Macro.throwError "expected a theorem or anonymous example declaration"
    let mods := raw[0]
    let nonrecMods ← `(Lean.Parser.Command.declModifiersT| nonrec)
    let recIdx := mods.getNumArgs - 1
    let nonrecIdx := nonrecMods.raw.getNumArgs - 1
    return raw.setArg 0 (mods.setArg recIdx nonrecMods.raw[nonrecIdx])
  else if raw.isOfKind ``Lean.Parser.Command.in then
    -- Both `set_option ... in` and scoped commands such as `open ... in` use
    -- this wrapper. Preserve the wrapper and transform only its declaration.
    return raw.setArg 2 (← forceNonrecTheorem raw[2])
  else
    -- Mathlib's `lemma` and similar theorem aliases are command macros. Expand
    -- one layer and then enforce `nonrec` on the theorem declaration they
    -- produce; this keeps the tactic server compatible with the helper-node
    -- declarations emitted by LeanArchitect.
    match ← expandMacro? raw with
    | some expanded => forceNonrecTheorem expanded
    | none =>
      Macro.throwError
        "expected a theorem-like declaration, optionally wrapped in a scoped command"

syntax (name := turboNonrecCommand) "#turbo_nonrec " command : command

macro_rules
  | `(#turbo_nonrec $cmd:command) => forceNonrecTheorem cmd.raw

syntax (name := turboCapture) "turbo_capture" : tactic

/-- Record the current goal state, then discharge the goals.

The snapshot is taken *before* admitting: `admit` assigns `sorryAx` and so
mutates the context. `MetavarContext` is persistent, so the value captured here
is unaffected by anything the surrounding elaboration does afterwards.

The goals are admitted rather than left open so the enclosing declaration
finishes elaborating instead of cascading errors. Its final environment is
discarded by the caller; the environment captured inside this tactic survives. -/
@[tactic turboCapture]
meta def evalLeanpoolCapture : Tactic := fun _ => do
  let env ← getEnv
  let gs ← getGoals
  let mctx ← getMCtx
  -- Read here, not from the `Command.State` afterwards: a `set_option ... in`
  -- wrapping the declaration is popped the moment the command ends, and this is
  -- inside it.
  let scope : CapturedScope := {
    opts          := ← getOptions
    currNamespace := ← getCurrNamespace
    openDecls     := ← getOpenDecls
    levelNames    := ← Term.getLevelNames
    infoTrees     := (← getInfoState).enabled }
  capturedState.set (some (env, gs, mctx, scope))
  for g in gs do
    unless (← g.isAssigned) do
      g.admit (synthetic := false)
  setGoals []

end Lean.Turbo.Engine
