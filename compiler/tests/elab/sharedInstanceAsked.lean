import Lean
open Lean Elab Command Meta

/-! A reduction can ask for an instance: to reduce the cast `Eq.rec x h`, Lean unifies the type of `h` with that of
`rfl`, where a unification hint applies only if there is an instance. Its result then depends on the local instances and
on how deeply `synthPending` is nested, and Lean's caches keep it without either. A checked run noted neither of what it
shared with other requests:

* for a subgoal whose candidates the step that posed it looked up, only of that step (B811): a subgoal that failed where
  `synthPending` was refused failed in later requests, at any depth;
* for a search that found the reduction in the cache, nothing (B812): what was found with an instance was found without
  it, and the other way round.

Proofs that Lean accepts were rejected, and with `fail_if_success` some that it rejects were accepted. -/

/-- Elaborates the commands up to `endOfScope` as one checked worker does, one request after another: in one shared
scope registered for the current environment, with the options the checker sets, and with proofs elaborated in order. -/
elab "checkedInOneScope " cs:command* "endOfScope" : command => do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    for c in cs do
      withScope (fun s => { s with opts := (((s.opts.set `synthInstance.sharedScope scope).set
        `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true).set `Elab.async false })
        (elabCommand c)
  finally
    unregisterSharedSynthInstanceScope scope

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

/-! ## Where `synthPending` is refused -/

namespace Depth

class Wit (n : Nat) where out : Nat
instance witZero : Wit 0 := ⟨5⟩

def a (_ : Nat) : Nat := 5
def b (_ : Nat) : Nat := 5
theorem hab : a 0 = b 0 := rfl
/-- A hint whose constraint is stuck on its instance argument until `synthPending` finds it. -/
unif_hint hintAB [inst : Wit 0] where
  (@Wit.out 0 inst) ≟ 5
  ⊢ a 0 ≟ b 0
attribute [irreducible] a b

class Pick (α : Type) where v : Nat
instance pickNat : Pick Nat := ⟨1⟩
/-- `Nat`, where `synthPending` may still be called: not at the depth `maxSynthPendingDepth + 1`. -/
abbrev T : Type := Eq.rec (motive := fun _ _ => Type) Nat hab

class D2 (n : Nat) where out : Nat
instance d2 [Pick T] : D2 1 := ⟨1⟩
class D1 (n : Nat) where out : Nat
instance d1 [i : D2 1] : D1 (no_index (@D2.out 1 i)) := ⟨5⟩
class C0 (n : Nat) where v : Nat
instance c0 [i : D1 1] : C0 (no_index (@D1.out 1 i)) := ⟨0⟩

-- The first proof searches `D2 1` and its subgoal `Pick T` two levels deep, where they fail.
checkedInOneScope
theorem first : True := trivial
theorem deep : True := by first | (have _h : C0 5 := inferInstance; trivial) | trivial
theorem pick : Nonempty (Pick T) := ⟨inferInstance⟩
endOfScope

checkedInOneScope
theorem first' : True := trivial
theorem deep' : True := by first | (have _h : C0 5 := inferInstance; trivial) | trivial
theorem two : Nonempty (D2 1) := ⟨inferInstance⟩
endOfScope

checkedInOneScope
theorem first'' : True := trivial
theorem deep'' : True := by first | (have _h : C0 5 := inferInstance; trivial) | trivial
rejected theorem noPick : True := by
  fail_if_success (have _h : Pick T := inferInstance)
  trivial
endOfScope

end Depth

/-! ## Where the reduction is found in the cache -/

namespace Cached

class Wit (n : Nat) where out : Nat

def a (_ : Nat) : Nat := 5
def b (_ : Nat) : Nat := 5
theorem hab : a 0 = b 0 := rfl

section
local instance witOne : Wit 1 := ⟨5⟩
/-- A hint that applies only where there is an instance of `Wit 1`. -/
unif_hint hintAB [_inst : Wit 1] where
  ⊢ a 0 ≟ b 0
end
attribute [irreducible] a b

class Pick (α : Type) where v : Nat
class Along (α : Type) where v : Nat
instance pickNat : Pick Nat := ⟨1⟩
instance alongPick {α : Type} [Pick α] : Along α := ⟨2⟩

/-- `Nat` where `hintAB` applies, and stuck where it does not. -/
abbrev T : Type := (Eq.rec (motive := fun _ _ => Type × Type) (Nat, Nat) hab).1

-- `Along T` reduces `T` without an instance of `Wit 1`, and its subgoal `Pick T` finds the result in the cache.
checkedInOneScope
theorem first : True := trivial
theorem without : True := by first | (have _h : Along T := inferInstance; trivial) | trivial
theorem along : ∀ [Wit 1], Nonempty (Along T) := by intro _; exact ⟨inferInstance⟩
endOfScope

checkedInOneScope
theorem first' : True := trivial
theorem without' : True := by first | (have _h : Along T := inferInstance; trivial) | trivial
rejected theorem noAlong : ∀ [Wit 1], True := by
  intro _
  fail_if_success (have _h : Along T := inferInstance)
  trivial
endOfScope

-- The other way round: `Pick T` reduces `T` with the instance, and `Along T` finds the result.
checkedInOneScope
theorem first'' : True := trivial
theorem withInstance : ∀ [Wit 1], Nonempty (Along T) := by
  intro _
  have _h : True := (fun (_ : Pick T) => trivial) inferInstance
  exact ⟨inferInstance⟩
rejected theorem alongWithout : Nonempty (Along T) := ⟨inferInstance⟩
endOfScope

end Cached

/-! ## Comparisons that found the reduction in the cache

A search with an instance of `Wit 1` compares `Pick T` with `Pick Nat` after it has reduced `T`. The comparison asks for
no instance, and what is kept of it names none. -/

namespace Compared
open Cached (Wit Pick Along T)

/-- `x` in a run as the checker sets it, except that the scope keeps every comparison, whatever it cost. -/
def runIn (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (fun o => (synthInstance.sharedScope.set o scope).set `synthInstance.sharedDefEqWorkAdmission false) x.run'

/-- `Pick T =?= Pick Nat`, as a search compares them. -/
def unifies : MetaM Bool :=
  withConfig (fun c => { c with
    isDefEqStuckEx := true, transparency := .instances, foApprox := true, ctxApprox := true, constApprox := false
    univApprox := false }) <|
  withReader (fun c => { c with inTypeClassResolution := true }) <|
    isDefEq (mkApp (mkConst ``Pick) (mkConst ``T)) (mkApp (mkConst ``Pick) (mkConst ``Nat))

run_meta
  if ← unifies then throwError "`Pick T` is `Pick Nat` without an instance of `Wit 1`"
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    let found ← runIn scope <| withLocalDecl `w .instImplicit (mkApp (mkConst ``Wit) (mkNatLit 1)) fun _ =>
      return (← synthInstance? (mkApp (mkConst ``Along) (mkConst ``T))).isSome
    unless found do throwError "no instance of `Along T` with one of `Wit 1`"
    if ← runIn scope unifies then throwError "`Pick T` is `Pick Nat` after a run with an instance of `Wit 1`"
  finally
    unregisterSharedSynthInstanceScope scope

end Compared
