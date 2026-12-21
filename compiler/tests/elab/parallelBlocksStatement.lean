import Lean.Turbo.ParallelBlocks

/-! A helper's report settles only a block of the statement it was made for. Report files are named by the worker's
pid, the session and the block's number, and a worker the pool ended (a crash, a time limit) can leave one its
helper wrote: a later worker of the pool given the same pid read it for its own block of that number, and the block's
theorem was given a proof of another statement, unchecked until the kernel refused the whole proof at the end
(B605). Elaboration in the engine skips the kernel's check of what it adds (`debug.skipKernelTC`), as here. -/
open Lean Elab Term Meta Lean.Turbo.ParallelBlocks

set_option debug.skipKernelTC true in
#eval show TermElabM Unit from do
  let type ← mkEq (mkNatLit 1) (mkNatLit 2)
  let goal ← mkFreshExprMVar type
  let p : Pending := { index := 0, auxName := .num (.num `probe._pb 1) 0, decl := (← goal.mvarId!.getDecl), fvars := #[], type,
                       params := [], msgAt := 0, rerun := fun _ => pure () }
  -- The report of a block that states `True`.
  let settled ← settleFromReport p { heartbeats := 0, messages := #[], proof? := some (mkConst ``True.intro, #[]) }
  if settled then throwError "a report made for another statement settled the block"
  if (← getEnv).contains p.auxName then throwError "the block's theorem was given a proof of another statement"
