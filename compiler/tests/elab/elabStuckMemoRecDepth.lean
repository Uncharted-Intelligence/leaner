import Lean
open Lean Meta Elab Term

/-! The elaborator's memo of instance problems that got stuck (`stuckUnchanged` in `Lean/Elab/Term/TermElabM.lean`,
checked runs) skips an attempt that repeats a stuck one. A repetition that starts deeper than the attempt can reach
`maxRecDepth` where the attempt did not, and Lean's search then fails with 'maximum recursion depth has been
reached': a numeral's `OfNat ?α 5`, first met where it is written, is attempted again by a `▸` nested deep in the
same term (`synthesizeSyntheticMVars`). The memo answered with the attempt's outcome, so a checked run accepted
what Lean rejects, with `--no-shared-instances` too (B327). A repetition is skipped only where it starts no
deeper, under the same limit. -/

/-- A checked run's options with `--no-shared-instances` (`sharingOpts` in `Lean/Turbo/Check.lean`, without a scope):
the memo alone. Stock Lean ignores the option. Shared answers save recursion as well, as docs/performance.md says. -/
def checked (x : TermElabM α) : TermElabM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.stuckMemo true }) x

/-- `synthesizeInstMVarCore` on `i`, started at recursion depth `depth` under the limit `limit`: `some` whether it
solved `i`, `none` where it reached the limit. -/
def attemptAt (i : MVarId) (depth limit : Nat) : TermElabM (Option Bool) :=
  withTheReader Core.Context (fun ctx => { ctx with currRecDepth := depth, maxRecDepth := limit }) do
    tryCatchRuntimeEx (some <$> synthesizeInstMVarCore i) fun e =>
      if e.isMaxRecDepth then return none else throw e

/-- `OfNat ?α 5`, stuck while `?α` is unknown: attempted far from the limit, again there, then at the limit, then
far from it again. -/
def attempts : TermElabM (List (Option Bool)) := do
  let u ← mkFreshLevelMVar
  let α ← mkFreshExprMVar (mkSort (mkLevelSucc u))
  let i ← mkFreshExprMVar (mkApp2 (mkConst ``OfNat [u]) α (mkRawNatLit 5)) (kind := .synthetic)
  let limit := 1000
  let first ← attemptAt i.mvarId! 10 limit
  let again ← attemptAt i.mvarId! 10 limit
  let deep ← attemptAt i.mvarId! limit limit
  let back ← attemptAt i.mvarId! 10 limit
  return [first, again, deep, back]

run_elab do
  let plain ← withoutModifyingState attempts
  let memo ← withoutModifyingState (checked attempts)
  unless plain == [some false, some false, none, some false] && memo == plain do
    throwError "far from the limit, again, at the limit, far again: {plain}, in a checked run {memo}"
