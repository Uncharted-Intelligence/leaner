import Lean
open Lean Meta Elab Term

/-! The elaborator's memo of instance problems that got stuck (`stuckUnchanged` in `Lean/Elab/Term/TermElabM.lean`,
checked runs) skips an attempt that repeats a stuck one. A repetition that starts deeper than the attempt can reach
`maxRecDepth` where the attempt did not, and Lean's search then fails with 'maximum recursion depth has been
reached': a numeral's `OfNat ?α 5`, first met where it is written, is attempted again by a `▸` nested deep in the
same term (`synthesizeSyntheticMVars`). The memo answered with the attempt's outcome, so a checked run accepted
what Lean rejects, with `--no-shared-instances` too (B327). A repetition is skipped only where it starts no
deeper, under the same limit. An attempt that starts above its limit never reaches it (`withIncRecDepth` compares
for equality), so it is not recorded: a repetition below the limit, such as one under a term-level
`set_option maxRecDepth` nested less deeply, can reach it (B331). -/

/-- A checked run's options with `--no-shared-instances` (`sharingOpts` in `Lean/Turbo/Check.lean`, without a scope):
the memo alone. Stock Lean ignores the option. Shared answers save recursion as well, as docs/performance.md says. -/
def checked (x : TermElabM α) : TermElabM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.stuckMemo true }) x

/-- `synthesizeInstMVarCore` on `i`, started at recursion depth `depth` under the limit `limit`: `some` whether it
solved `i`, `none` where it reached the limit, at once or inside the search, which reports it as a failure to
synthesize. -/
def attemptAt (i : MVarId) (depth limit : Nat) : TermElabM (Option Bool) :=
  withTheReader Core.Context (fun ctx => { ctx with currRecDepth := depth, maxRecDepth := limit }) do
    tryCatchRuntimeEx (some <$> synthesizeInstMVarCore i) fun e => do
      if e.isMaxRecDepth || ((← e.toMessageData.toString).splitOn "maximum recursion depth").length > 1 then
        return none
      throw e

/-- A fresh instance problem `OfNat ?α 5`, stuck while `?α` is unknown. -/
def stuckProblem : TermElabM MVarId := do
  let u ← mkFreshLevelMVar
  let α ← mkFreshExprMVar (mkSort (mkLevelSucc u))
  return (← mkFreshExprMVar (mkApp2 (mkConst ``OfNat [u]) α (mkRawNatLit 5)) (kind := .synthetic)).mvarId!

/-- `OfNat ?α 5` attempted far from the limit, again there, then at the limit, then far from it again; another one
attempted above the limit, which it never reaches, then just below it; and a third far from the limit, then under a
limit just above where it starts. -/
def attempts : TermElabM (List (Option Bool)) := do
  let limit := 1000
  let i ← stuckProblem
  let first ← attemptAt i 10 limit
  let again ← attemptAt i 10 limit
  let deep ← attemptAt i limit limit
  let back ← attemptAt i 10 limit
  let j ← stuckProblem
  let above ← attemptAt j (limit + 50) limit
  let below ← attemptAt j (limit - 1) limit
  let k ← stuckProblem
  let loose ← attemptAt k 10 limit
  let tight ← attemptAt k 10 11
  return [first, again, deep, back, above, below, loose, tight]

run_elab do
  let plain ← withoutModifyingState attempts
  let memo ← withoutModifyingState (checked attempts)
  unless plain == [some false, some false, none, some false, some false, none, some false, none] && memo == plain do
    throwError "far from the limit, again, at the limit, far again; above the limit, below it; far from the limit, \
      under a limit just above: {plain}, in a checked run {memo}"
