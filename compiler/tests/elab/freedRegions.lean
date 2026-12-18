import Lean
open Lean Meta

/-!
A checked run numbers the settings that Meta's caches were written under, and holds the environment and the options of
those seen last. Where a program imports modules of its own and frees them (`withImportModules`), letting go of such an
environment later read freed memory, and the process died in whatever it did next. Now the memos that can hold an
environment, or objects of one, are emptied before a region is freed (B844).
-/

def natE : Expr := mkConst ``Nat

/-- Runs `x` as a checked run does, in a scope of its own. -/
def runChecked (x : MetaM α) : CoreM α := do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try withOptions (fun o => (synthInstance.sharedScope.set o scope).insert `synthInstance.stuckMemo true) x.run'
  finally unregisterSharedSynthInstanceScope scope

/-- Writes to Meta's caches. -/
def writes (n : Nat) : MetaM Unit := do
  discard <| inferType (mkApp (mkConst ``Nat.succ) (← mkFreshExprMVar natE))
  discard <| whnf (mkApp (mkConst ``Nat.succ) (mkNatLit n))
  withLocalDeclD `x natE fun x => do
    discard <| isDefEq (mkNatAdd x (mkNatLit n)) (mkApp (mkConst ``Nat.succ) x)

unsafe def inFreedEnvironment (imports : Array Import) (n : Nat) : IO Unit :=
  withImportModules imports {} fun env => do
    let act : CoreM Unit := do
      addDecl <| .defnDecl {
        name := `freedStep, levelParams := [], type := .forallE `n natE natE .default, safety := .safe
        hints := .regular 1, value := .lam `n natE (mkApp (mkConst ``Nat.succ) (.bvar 0)) .default }
      runChecked (writes n)
    discard <| act.toIO { fileName := "", fileMap := default } { env }

#eval show CoreM Unit from do
  for round in [0:10] do
    unsafe inFreedEnvironment #[{ module := if round % 2 == 0 then `Init else `Std.Data.HashMap }] round
    for i in [0:40] do
      withOptions (·.insert `test.settings (.ofNat i)) do runChecked (writes i)
