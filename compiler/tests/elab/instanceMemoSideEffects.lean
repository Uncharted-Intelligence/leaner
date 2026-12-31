import Lean
open Lean Meta

/-! What a checked run does beyond Lean's search to key and keep its instance memos is not charged
(`withoutHeartbeats`), so it must leave nothing behind that Lean's later work would read cheaper. It
instantiated the types of the declarations a search can read and of the problem's metavariables, and
kept the metavariable context in which that had compressed chains of assignments (`?T := ?U` with
`?U := Nat` became `?T := Nat`): Lean's own later instantiations then cost fewer heartbeats than in a
run without it (B214). Now that context is dropped: after each problem below, `?T` is assigned as
Lean's search leaves it. -/

class E (n : Nat) : Prop where
class E2 {α : Type} (a : α) : Prop where

/-- Runs `x` with the shared instance scope of a Leaner checked run set. -/
def checked (x : MetaM α) : MetaM α :=
  withTheReader Core.Context (fun ctx => { ctx with options := ctx.options.set `synthInstance.sharedScope (1 : Nat) }) x

/-- A fresh `?T := ?U` with `?U := Nat`, and what `?T` is assigned after `x ?T`. -/
def chain (x : Expr → MetaM Unit) : MetaM String := do
  modify fun s => { s with cache := {} }
  let T ← mkFreshTypeMVar
  let U ← mkFreshTypeMVar
  T.mvarId!.assign U
  U.mvarId!.assign (mkConst ``Nat)
  x T
  return match ← getExprMVarAssignment? T.mvarId! with
    | some (.mvar _) => "a metavariable"
    | some e => toString e
    | none => "nothing"

/-- `E x` with `x : ?T` fails; a checked run keeps the failure with the declarations its search can read. -/
def declType : MetaM String := chain fun T =>
  withLocalDeclD `x T fun x => discard <| trySynthInstance (mkApp (mkConst ``E) x)

/-- `@E2 Nat ?a` with `?a : ?T` fails; a checked run keys the problem with its metavariables abstracted,
their types included. -/
def mvarType : MetaM String := chain fun T => do
  let a ← mkFreshExprMVar T
  discard <| trySynthInstance (mkApp2 (mkConst ``E2) (mkConst ``Nat) a)

run_meta do
  for (name, test) in [("declType", declType), ("mvarType", mvarType)] do
    let lean ← test
    let ours ← checked test
    unless ours == lean do throwError "{name}: after a checked run's search `?T` is assigned {ours}, after Lean's {lean}"
