module
import Lean

/-! Subgoals with no candidate instances are complete failures, including when other
branches produce an answer. Their memoized failure must not survive a new local instance. -/

open Lean Meta
namespace EmptyInstanceGoals

class Missing (α : Type) : Prop where
class Answer (α : Type) where
  value : Nat

instance (priority := 2000) first [Missing α] : Answer α := ⟨7⟩
instance (priority := 1900) second [Missing α] : Answer α := ⟨8⟩
instance (priority := 1800) third [Missing α] : Answer α := ⟨9⟩
instance (priority := 1) fallback : Answer Nat := ⟨42⟩

private def expectValue (type : Expr) (expected : Nat) : MetaM Unit := do
  let answer ← synthInstance type
  check answer
  let value ← whnf (mkProj ``Answer 0 answer)
  unless ← isDefEq value (mkNatLit expected) do
    throwError "wrong instance selected: {value}, expected {expected}"

-- In a checked run (`synthInstance.sharedScope` nonzero), where a search keeps its failed subgoals and the memo
-- remembers them: a search without a shared scope keeps none (`mainWithFailures`).
#eval show CoreM Unit from withTheReader Core.Context
    (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope (1 : Nat) }) (do
  let target := mkApp (mkConst ``Answer) (mkConst ``Nat)
  let missing := mkApp (mkConst ``Missing) (mkConst ``Nat)
  let outcome ← withNewMCtxDepth <| SynthInstance.mainWithFailures target 128
  unless outcome.result?.isSome do throwError "fallback instance was not found"
  unless outcome.failed.contains missing do
    throwError "complete no-candidate subgoal was omitted from failures"
  expectValue target 42
  withLocalDeclD `available missing fun available =>
    withNewLocalInstances #[available] 0 <| expectValue target 7
  let other := mkApp (mkConst ``Answer) (mkConst ``Bool)
  unless (← synthInstance? other).isNone do throwError "unsatisfied prerequisite was accepted"
  withLocalDeclD `available (mkApp (mkConst ``Missing) (mkConst ``Bool)) fun available =>
    withNewLocalInstances #[available] 0 <| expectValue other 7
  : MetaM Unit).run'

end EmptyInstanceGoals
