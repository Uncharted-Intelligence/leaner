import Lean
open Lean Meta Elab Command

/-! The memos of a checked run that return terms (the memo of `simp`'s rewrites, and until S55 `simp`'s whole-call
memo and `mkAppM`'s) compare their key terms with binder annotations, as Lean's `Expr.equal` does (B229). A term that
differs from a remembered one only in a binder annotation gets its own result, with its own binders, as in Lean: a
second `simp` on `∀ x, P (x + 0)` was handed the result for `∀ {x}, P (x + 0)`, and `exact h` with `h : ∀ {x}, P x`
then closed a goal that Lean rejects. -/

axiom memoBinderInfoP : Nat → Prop

/-- Runs `x` with the shared instance scope of a Leaner checked run set, if `checked`; stock Lean ignores it. -/
def memoBinderInfoRun (checked : Bool) (x : MetaM α) : MetaM α :=
  if checked then withOptions (fun o => o.set `synthInstance.sharedScope (1 : Nat)) x else x

def memoBinderInfoContext (lemmas : Array Name) : MetaM Simp.Context := do
  let mut thms : SimpTheorems := {}
  for lemma in lemmas do
    thms ← thms.addConst lemma
  let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
  ctx.setLctxInitIndices

/-- `∀ x, P (x + 0)` with the binder annotation `bi`. -/
def memoBinderInfoTerm (bi : BinderInfo) : Expr :=
  .forallE `x (mkConst ``Nat)
    (mkApp (mkConst ``memoBinderInfoP) (mkApp2 (mkConst ``Nat.add) (.bvar 0) (mkNatLit 0))) bi

def memoBinderInfoOf : Expr → Option BinderInfo
  | .forallE _ _ _ bi | .lam _ _ _ bi => some bi
  | _ => none

/-- `simp` on `∀ {x}, P (x + 0)`, then on `∀ x, P (x + 0)`, each with a context of equal data. -/
def memoBinderInfoSimp : MetaM (List (Option BinderInfo)) := do
  let (r1, _) ← simp (memoBinderInfoTerm .implicit) (← memoBinderInfoContext #[``Nat.add_zero])
  let (r2, _) ← simp (memoBinderInfoTerm .default) (← memoBinderInfoContext #[``Nat.add_zero])
  return [memoBinderInfoOf r1.expr, memoBinderInfoOf r2.expr]

/-- `mkAppM ``id #[fun {x} => x]` three times (an application is kept once it is asked for again), then
`mkAppM ``id #[fun x => x]`: the binder annotation of each result's argument. -/
def memoBinderInfoMkAppM : MetaM (List (Option BinderInfo)) := do
  let nat := mkConst ``Nat
  let mut out := []
  for _ in [0:3] do
    out := out ++ [memoBinderInfoOf (← mkAppM ``id #[.lam `x nat (.bvar 0) .implicit]).appArg!]
  out := out ++ [memoBinderInfoOf (← mkAppM ``id #[.lam `x nat (.bvar 0) .default]).appArg!]
  return out

run_meta do
  for checked in [false, true] do
    let s ← memoBinderInfoRun checked memoBinderInfoSimp
    unless s == [some .implicit, some .default] do
      logError m!"simp (checked run: {checked}): {repr s}, expected each result to keep its term's binder"
    let m ← memoBinderInfoRun checked memoBinderInfoMkAppM
    unless m == [some .implicit, some .implicit, some .implicit, some .default] do
      logError m!"mkAppM (checked run: {checked}): {repr m}, expected each result to keep its argument's binder"

run_cmd modifyScope fun s =>
  let o := s.opts.set `synthInstance.stuckMemo true
  let o := o.set `synthInstance.sharedScope (1 : Nat)
  let o := o.set `synthInstance.sharedDefEqWorkAdmission true
  { s with opts := o }

/-- With the options of a checked run (`sharingInstances` in `Lean/Turbo/Check.lean`), the second `simp` leaves
`∀ x, P x` explicit, so `exact h` fails there, as in Lean. -/
theorem memoBinderInfoTargets (P : Nat → Prop) (h : ∀ {x : Nat}, P x) :
    (∀ {x : Nat}, P (x + 0)) ∧ (∀ x : Nat, P (x + 0)) := by
  constructor
  · simp only [Nat.add_zero]
    exact h
  · simp only [Nat.add_zero]
    fail_if_success exact h
    exact fun _ => h
