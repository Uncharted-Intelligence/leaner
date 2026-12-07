import Lean
open Lean Meta

/-! A checked run records the extra module uses that `shake` reads, as `lean` does, and each recording makes a new
environment. The run's memos key their entries by the environment, and none of them reads those uses, so a recording
in a checked run keeps what they hold (B211): a remembered unification failure is found again after a recording, and
after a second one, and one remembered after a recording is found too. Any other change of the environment, and a
recording outside a checked run, still hides them. -/

def memoEnvAliasDef : Nat := 1

/-- Runs `x` with the shared instance scope of a Leaner checked run set; stock Lean ignores it. -/
def checked (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope (1 : Nat) }) x

/-- Remembers, as a checked run does, that `Nat =?= Bool` failed in the current state, and returns how to ask for
it again in the environment of the moment. -/
def remember : MetaM (MetaM Bool) := checked do
  let some key ← defEqFailureKey? | throwError "this context keeps no failure"
  let (t, s) := (mkConst ``Nat, mkConst ``Bool)
  key.note t s (← getNumPostponed) 0 0
  return do DefEqFailureKey.find { key with env := ← getEnv } t s

/-- Records the use of a module that no command of this file uses. -/
def recordNew (mod : Name) : MetaM Unit :=
  recordExtraModUse mod (isMeta := false)

/-- Whether the failure is found: where it was remembered, after a recording, after a second one, after a
reducibility attribute is set, and after a declaration is added; then one remembered after the recordings, after
both changes. The recordings are made in a checked run if `inRun`. -/
def scenario (tag : Name) (inRun : Bool) : MetaM (List Bool) := do
  discard <| releaseDefEqFailures
  let record (mod : Name) : MetaM Unit := if inRun then checked (recordNew mod) else recordNew mod
  let found ← remember
  let r0 ← found
  record (tag ++ `First)
  let r1 ← found
  record (tag ++ `Second)
  let r2 ← found
  let found2 ← remember
  setReducibilityStatus ``memoEnvAliasDef .reducible
  let r3 ← found
  addDecl (.axiomDecl { name := tag ++ `ax, levelParams := [], type := mkConst ``Nat, isUnsafe := false })
  let r4 ← found
  let r5 ← found2
  discard <| releaseDefEqFailures
  return [r0, r1, r2, r3, r4, r5]

run_meta do
  let ours ← scenario `MemoEnvAlias.Checked true
  unless ours == [true, true, true, false, false, false] do
    throwError "recorded in a checked run: {toString ours}, expected found three times, then hidden by the attribute and the declaration"
  let plain ← scenario `MemoEnvAlias.Plain false
  unless plain == [true, false, false, false, false, false] do
    throwError "recorded outside a checked run: {toString plain}, expected found, then hidden by every change"
