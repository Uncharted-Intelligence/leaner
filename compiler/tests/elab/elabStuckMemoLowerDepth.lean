import Lean
open Lean Meta Elab Term

/-! The elaborator's memo of instance problems that got stuck (`stuckUnchanged` in `Lean/Elab/Term/TermElabM.lean`,
checked runs) compares a problem with its metavariables abstracted, their types included. `abstractMVars`
abstracts those of the current depth only: above depth 0, a problem can mention one of a lower depth, whose type
the search reads too and the comparison did not (B244). `S244Typ ?r` with `?r : ?T` of the outer depth is stuck
while `?T` is unknown, and Lean finds `s244TypInst ?r` once `?T := Nat`; the memo replayed the first attempt. Such
problems are no longer remembered there, and the Meta memo of stuck searches, which the second attempt can reach
too, keys them with the types of their lower-depth metavariables (B243). -/

class S244Typ (n : Nat) : Prop
instance s244TypInst (n : Nat) : S244Typ n := ⟨⟩

/-- The options of a Leaner checked run (`sharingInstances` in `Lean/Turbo/Check.lean`); stock Lean ignores them. -/
def checkedOptions (o : Options) : Options :=
  let o := o.set `synthInstance.stuckMemo true
  let o := o.set `synthInstance.sharedScope (1 : Nat)
  o.set `synthInstance.sharedDefEqWorkAdmission true

def checked (x : TermElabM α) : TermElabM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := checkedOptions ctx.options }) x

/-- Whether `synthesizeInstMVarCore` solves `S244Typ ?r` at a new depth before and after `?T := Nat`. -/
def lowerType : TermElabM (List Bool) := do
  let T ← mkFreshExprMVar (mkSort levelOne)
  let r ← mkFreshExprMVar T
  withNewMCtxDepth do
    let i ← mkFreshExprMVar (mkApp (mkConst ``S244Typ) r) (kind := .synthetic)
    let first ← synthesizeInstMVarCore i.mvarId!
    T.mvarId!.assign (mkConst ``Nat)
    let second ← synthesizeInstMVarCore i.mvarId!
    return [first, second]

run_elab do
  let plain ← withoutModifyingState lowerType
  let memo ← withoutModifyingState (checked lowerType)
  unless plain == [false, true] && memo == plain do
    throwError "solved before and after ?T := Nat: {plain}, in a checked run {memo}"
