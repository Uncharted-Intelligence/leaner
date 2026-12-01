module
import Lean

/-! Shared instance answers must preserve private-instance visibility when exporting mode changes. -/

open Lean Meta

public class SharedVisibilityGoal : Prop where
  trivial : True

private instance : SharedVisibilityGoal := ⟨True.intro⟩

def checkVisibility (scope : Nat) (exporting : Bool) : CoreM Bool :=
  withExporting (isExporting := exporting) <|
    withOptions (fun opts => opts.set `synthInstance.sharedScope scope) <|
      (return (← synthInstance? (mkConst ``SharedVisibilityGoal)).isSome : MetaM Bool).run'

#eval show CoreM Unit from do
  unless (← getEnv).header.isModule do throwError "module environment expected"
  let privateResult ← checkVisibility 0 false
  let publicResult ← checkVisibility 0 true
  unless privateResult && !publicResult do throwError "fresh visibility behavior changed"
  for first in [false, true] do
    let scope ← registerSharedSynthInstanceScope (← getEnv)
    try
      for exporting in [first, !first] do
        let result ← checkVisibility scope exporting
        unless result == !exporting do
          throwError "shared instance crossed private/public visibility (first={first}, current={exporting})"
    finally unregisterSharedSynthInstanceScope scope
