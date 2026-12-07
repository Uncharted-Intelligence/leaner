import Lean
open Lean Meta Elab Term

/-! The elaborator's memo of stuck instance problems (`synthInstance.stuckMemo`) skips a retry only under the
local declarations the recorded attempt read (B232). A restore can undo an assignment inside one of them and a
later step make another, with the free variable and the problem's type unchanged: here the let value of
`x : Nat := ?v`. With `?v := 0` the problem `D x ?a` is stuck (`instD : D 0 0` needs `?a := 0`); after a restore
and `?v := 1`, Lean fails (`D`) or finds `instD2One : D2 1 b` (`D2`), and so does a checked run. -/

class StuckMemoD (x : Nat) (b : Nat) : Prop where
instance instStuckMemoD : StuckMemoD 0 0 := ⟨⟩

class StuckMemoD2 (x : Nat) (b : Nat) : Prop where
instance instStuckMemoD2Zero : StuckMemoD2 0 0 := ⟨⟩
instance instStuckMemoD2One (b : Nat) : StuckMemoD2 1 b := ⟨⟩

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

/-- The outcomes of the two attempts: with `?v := 0`, then after a restore with `?v := 1`. -/
def stuckMemoLetValue (cls : Name) : TermElabM (List String) := do
  let v ← mkFreshExprMVar (mkConst ``Nat)
  withLetDecl `x (mkConst ``Nat) v fun x => do
    let a ← mkFreshExprMVar (mkConst ``Nat)
    let i ← mkFreshExprMVar (mkApp2 (mkConst cls) x a) (kind := .synthetic)
    let s ← saveState
    v.mvarId!.assign (mkNatLit 0)
    let r1 ← stuckMemoOutcome (synthesizeInstMVarCore i.mvarId!)
    s.restore
    v.mvarId!.assign (mkNatLit 1)
    let r2 ← stuckMemoOutcome (synthesizeInstMVarCore i.mvarId!)
    return [r1, r2]

run_elab do
  for (cls, expected) in [(``StuckMemoD, ["stuck", "failed"]), (``StuckMemoD2, ["stuck", "found"])] do
    let plain ← stuckMemoLetValue cls
    let checked ← stuckMemoChecked (stuckMemoLetValue cls)
    unless plain == expected && checked == expected do
      logError m!"{cls}: plain {plain}, checked {checked}, expected {expected} for both"
