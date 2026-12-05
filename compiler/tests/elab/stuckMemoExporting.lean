module
import Lean
open Lean Meta Elab Term

/-! The elaborator's memo of stuck instance problems (`synthInstance.stuckMemo`) skips a retry only in the scope of
the recorded attempt (B235): in a module's public scope (`Environment.isExporting`) a search does not see private
instances. `E 0 ?a` is stuck in the public scope (`instStuckMemoE : E 0 0` needs `?a := 0`) and found in the
private one (`instStuckMemoEPriv : E 0 b`); `F 0 ?a` is stuck in the private scope (`instStuckMemoFPriv : F 0 0`)
and has no instance in the public one. Lean and a checked run must give the same outcomes. -/

public class StuckMemoE (x : Nat) (b : Nat) : Prop where
public instance instStuckMemoE : StuckMemoE 0 0 := ⟨⟩
private instance (priority := high) instStuckMemoEPriv (b : Nat) : StuckMemoE 0 b := ⟨⟩

public class StuckMemoF (x : Nat) (b : Nat) : Prop where
private instance instStuckMemoFPriv : StuckMemoF 0 0 := ⟨⟩

/-- Runs `x` with the options of a Leaner checked run (`sharingInstances` in `Lean/Turbo/Check.lean`); stock
Lean ignores them. -/
def stuckMemoChecked (x : TermElabM α) : TermElabM α :=
  let opts (o : Options) : Options :=
    let o := o.set `synthInstance.sharedScope (1 : Nat)
    let o := o.set `synthInstance.stuckMemo true
    o.set `synthInstance.sharedDefEqWorkAdmission true
  withTheReader Core.Context (fun ctx => { ctx with options := opts ctx.options }) x

def stuckMemoOutcome (x : TermElabM Bool) : TermElabM String := do
  try
    return if ← x then "found" else "stuck"
  catch _ => return "failed"

/-- The outcomes of two attempts at `cls 0 ?a`: the first in the public scope if `publicFirst`, else in the
private one, the second in the other. -/
def stuckMemoScopes (cls : Name) (publicFirst : Bool) : TermElabM (List String) := do
  let a ← mkFreshExprMVar (mkConst ``Nat)
  let i ← mkFreshExprMVar (mkApp2 (mkConst cls) (mkNatLit 0) a) (kind := .synthetic)
  let r1 ← withExporting (isExporting := publicFirst) (stuckMemoOutcome (synthesizeInstMVarCore i.mvarId!))
  let r2 ← withExporting (isExporting := !publicFirst) (stuckMemoOutcome (synthesizeInstMVarCore i.mvarId!))
  return [r1, r2]

run_elab do
  for (cls, publicFirst, expected) in
      [(``StuckMemoE, true, ["stuck", "found"]), (``StuckMemoF, false, ["stuck", "failed"])] do
    let plain ← stuckMemoScopes cls publicFirst
    let checked ← stuckMemoChecked (stuckMemoScopes cls publicFirst)
    unless plain == expected && checked == expected do
      logError m!"{cls}: plain {plain}, checked {checked}, expected {expected} for both"
