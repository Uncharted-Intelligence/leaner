import Lean
open Lean Meta Elab Term Command

/-! The elaborator's stuck memo (`stuckUnchanged` in `Lean/Elab/Term/TermElabM.lean`, on with
`synthInstance.stuckMemo`, which a checked run sets) skips the retry of an instance problem whose last
attempt got stuck while nothing the search reads has changed. It compared the metavariable, the depth
and the instantiated type only, but the search also reads the environment's instances, which
`open … in` changes for a part of a term, and the types of the type's metavariables. A checked run
then kept a problem pending where Lean's retry answers it, and accepted declarations that Lean
rejects. It now also compares those (B218). -/

/-- Elaborates the command with the options a checked run sets. -/
elab "checked " c:command : command =>
  withScope (fun s => { s with opts := ((s.opts.set `synthInstance.sharedScope (4242 : Nat)).set
    `synthInstance.stuckMemo true).set `synthInstance.sharedDefEqWorkAdmission true }) (elabCommand c)

/-- Elaborates the command and fails unless it logs an error, which is dropped: Lean rejects it. -/
elab "rejected " c:command : command => do
  let saved := (← get).messages
  modify fun s => { s with messages := {} }
  let msgs ← Lean.Elab.Tactic.GuardMsgs.runAndCollectMessages c
  modify fun s => { s with messages := saved }
  unless msgs.hasErrors do throwError "accepted, where Lean rejects it"

class E (α : Type) : Prop where
instance (priority := high) instEAll (α : Type) : E α := ⟨⟩
@[default_instance] instance (priority := low) instEDef : E Nat := ⟨⟩
namespace X
scoped instance (priority := 20000) instENat : E Nat := ⟨⟩
end X
def useE {α : Type} [E α] : Nat := 0

/-! `useE`'s problem `E ?α` is first attempted inside `open X in`, where the scoped `X.instENat` makes
the search stuck on `?α =?= Nat`. Outside the scope, Lean's retry finds `instEAll ?α`, which leaves
`α` undetermined: an error. The memo answered the retry as stuck, so the default instance solved it
with `α := Nat`, and the declaration was accepted. -/

rejected def fooPlain : Nat := open X in useE
rejected checked def fooChecked : Nat := open X in useE
rejected checked theorem stmtChecked : (open X in useE) = 0 := rfl
rejected checked theorem proofChecked : True := by
  have _h : (open X in useE) = 0 := rfl
  trivial

class D (x : Nat) (b : Nat) : Prop where
instance instD (y b : Nat) : D y b := ⟨⟩

class E2 (α : Type) : Prop where
instance instE2Nat : E2 Nat := ⟨⟩
/-- Not an instance until `newInstance` registers it. -/
theorem instE2All (α : Type) : E2 α := ⟨⟩

def withChecked (x : TermElabM α) : TermElabM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := (((ctx.options.set
    `synthInstance.sharedScope (4242 : Nat)).set `synthInstance.stuckMemo true).set
      `synthInstance.sharedDefEqWorkAdmission true) }) x

def outcome (x : TermElabM Bool) : TermElabM String := do
  try
    return if ← x then "found" else "stuck"
  catch _ => return "failed"

/-- `D ?x ?a` with `?x : ?T` is stuck on `?T =?= Nat`; after `?T := Nat` the instantiated type is the
same, and Lean finds `instD`. -/
def mvarType : TermElabM (List String) := do
  let T ← mkFreshTypeMVar
  let x ← mkFreshExprMVar T
  let a ← mkFreshExprMVar (mkConst ``Nat)
  let i ← mkFreshExprMVar (mkApp2 (mkConst ``D) x a) (kind := .synthetic)
  let r1 ← outcome (synthesizeInstMVarCore i.mvarId!)
  T.mvarId!.assign (mkConst ``Nat)
  let r2 ← outcome (synthesizeInstMVarCore i.mvarId!)
  return [r1, r2]

/-- `E2 ?α` is stuck on `?α =?= Nat` (`instE2Nat`); after the instance `instE2All` is added, as
`open … in` adds a scoped one, Lean finds it for the same type. -/
def newInstance : TermElabM (List String) := do
  let env ← getEnv
  try
    let α ← mkFreshExprMVar (mkSort (.succ .zero))
    let i ← mkFreshExprMVar (mkApp (mkConst ``E2) α) (kind := .synthetic)
    let r1 ← outcome (synthesizeInstMVarCore i.mvarId!)
    addInstance ``instE2All .global 2000
    let r2 ← outcome (synthesizeInstMVarCore i.mvarId!)
    return [r1, r2]
  finally
    setEnv env

run_elab do
  let mut wrong : Array String := #[]
  for (name, test) in [("mvarType", mvarType), ("newInstance", newInstance)] do
    let lean ← test
    let ours ← withChecked test
    unless lean == ["stuck", "found"] && ours == lean do
      wrong := wrong.push s!"{name}: a checked run answers {ours}, Lean {lean}"
  unless wrong.isEmpty do throwError String.intercalate "\n" wrong.toList
