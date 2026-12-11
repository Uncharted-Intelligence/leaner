import Lean.Turbo.ParallelBlocks

/-! A block a helper proved, whose report cannot settle it in the parent, leaves nothing there: the parent then
proves the block itself, as in one process. A report whose proof names a constant the parent lacks (a lemma Lean's
cache of auxiliary lemmas made under another name there) had its theorem added all the same, so that the parent's
own proof of the block failed as a constant already declared, which refused a correct proof (B552). Elaboration in
the engine skips the kernel's check of what it adds (`debug.skipKernelTC`), as here. -/
open Lean Elab Term Meta Lean.Turbo.ParallelBlocks

set_option debug.skipKernelTC true in
#eval show TermElabM Unit from do
  let type := Lean.mkConst ``True
  let goal ← mkFreshExprMVar type
  let p : Pending := { index := 0, auxName := .num (.num `probe._pb 1) 0, decl := (← goal.mvarId!.getDecl), fvars := #[], type,
                       params := [], msgAt := 0, rerun := fun _ => pure () }
  let messages ← Core.getMessageLog
  let settled ← settleFromReport p { heartbeats := 0, messages := #[], proof? := some (Lean.mkConst `probe._simp_7, #[]),
                                     statement := type.hash }
  if settled then throwError "a proof that names a missing constant settled its block"
  if (← getEnv).contains p.auxName then throwError "the block's theorem was added, though its report did not settle it"
  unless (← Core.getMessageLog).toList.length == messages.toList.length do
    throwError "a report that did not settle its block left messages"
