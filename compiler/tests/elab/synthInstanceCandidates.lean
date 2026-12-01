module
import Lean

/-! Candidate preparation preserves universe polymorphism, failed-branch isolation,
local precedence, synthesis order and stable priority ties. The public `getInstances`
API still returns instances with fresh universe metavariables. -/
open Lean Meta
namespace CandidateTests

class C (α : Sort u) where
  tag : Nat
class Missing (α : Sort u) : Prop where

instance fallback (α : Sort u) : C α := ⟨1⟩
instance (priority := 2000) failing (α : Sort u) [Missing α] : C α := ⟨2⟩
example : C.tag (α := Nat) = 1 := rfl
example : C.tag (α := Type 3) = 1 := rfl
example : C.tag (α := True) = 1 := rfl
example (α : Sort u) : C.tag (α := α) = 1 := rfl
example (α : Sort u) [c : C α] : C.tag (α := α) = c.tag := rfl

class Pick (α : Sort u) (β : outParam (Type v)) where
  tag : Nat
instance low (α : Sort u) : Pick α Nat := ⟨3⟩
instance (priority := 2000) high (α : Sort u) : Pick α String := ⟨4⟩
class Good (α : Type u) where
instance : Good Nat := ⟨⟩
class Done (α : Sort u) where
  tag : Nat
instance finish (α : Sort u) [p : Pick α β] [Good β] : Done α := ⟨p.tag⟩
-- A downstream subgoal rejects the first answer and resumes the earlier generator.
example : Done.tag (α := Nat) = 3 := rfl
example : Done.tag (α := Type 2) = 3 := rfl
example (α : Sort u) : Done.tag (α := α) = 3 := rfl

class Univ (α : Sort u) (β : outParam (Sort v)) where
  map : α → β
instance univ (α : Type u) : Univ α (ULift.{v} α) := ⟨ULift.up⟩
example (x : Nat) : (Univ.map x : ULift.{4} Nat).down = x := rfl
example (x : Type 2) : (Univ.map x : ULift.{5} (Type 2)).down = x := rfl

run_cmd Lean.Elab.Command.liftTermElabM do
  let goal := mkApp (mkConst ``C [1]) (mkConst ``Nat)
  let first ← SynthInstance.getInstances goal
  let second ← SynthInstance.getInstances goal
  for a in first, b in second do
    unless a.val.constLevels!.all Level.isMVar do throwError "public API left level parameters"
    unless a.val != b.val do throwError "public API reused universe metavariables"
    discard <| inferType a.val
  withLocalDeclD `local (mkForall `α .default (mkSort 1)
      (mkApp (mkConst ``C [1]) (mkBVar 0))) fun localInst => do
    withNewLocalInstances #[localInst] 0 do
      let answer ← synthInstance goal
      unless answer.getAppFn == localInst do throwError "polymorphic local instance lost precedence"
  -- Generic instance entries at all these widths share one trie leaf. Compare the
  -- exact order with an independent reference, including ties.
  for width in #[0, 1, 8, 31, 32, 33, 64, 257] do
    let cls := Name.num `CandidateTests.Order width
    let u := mkLevelParam `u
    addDecl <| .axiomDecl {
      name := cls, levelParams := [`u],
      type := mkForall `α .default (mkSort u) (mkSort 1), isUnsafe := false }
    setEnv (← ofExcept <| addClass (← getEnv) cls)
    for i in [:width] do
      let name := Name.num cls i
      addDecl <| .axiomDecl {
        name, levelParams := [`u],
        type := mkForall `α .default (mkSort u) (mkApp (mkConst cls [u]) (mkBVar 0)),
        isUnsafe := false }
      addInstance name .global (10 + (i * 37) % 17)
    let type := mkApp (mkConst cls [1]) (mkConst ``Nat)
    let raw ← (← getGlobalInstancesIndex).getUnify type
    let expected := (raw.insertionSort (fun a b => a.priority < b.priority)).map (·.val.constName!)
    let actual ← SynthInstance.getInstances type
    unless actual.map (·.val.constName!) == expected do throwError "unstable priority order: {width}"
    if width > 0 then
      let answer ← synthInstance type
      unless answer.getAppFn.constName! == expected.back! do throwError "wrong priority winner"

end CandidateTests
