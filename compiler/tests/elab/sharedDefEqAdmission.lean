import Lean
/-! Expensive comparisons enter the shared cache; configuration and let values keep distinct answers. -/
open Lean Meta
set_option maxRecDepth 10000
set_option maxHeartbeats 0
set_option synthInstance.sharedDefEqWorkAdmission true
namespace AdmissionHeavyControls
opaque carrier (n x y z : Nat) : Nat := n + x + y + z

def delayed (x : Expr) : Expr := Id.run do
  let id := mkLambda `a .default (mkConst ``Nat) (mkBVar 0)
  let mut e := x
  for _ in [:2048] do e := mkApp id e
  return e

def problem (beta : Bool) : MetaM Bool :=
  withConfig (fun c => { c with beta }) <|
  withLocalDeclD `x (mkConst ``Nat) fun x => do
    let f := mkConst ``carrier
    isDefEq (mkApp4 f (delayed x) x (mkNatLit 0) (mkNatLit 1))
      (mkApp4 f x x (mkNatLit 0) (mkNatLit 1))

def letProblem (value : Nat) : MetaM Bool :=
  withLetDecl `x (mkConst ``Nat) (mkNatLit value) fun x => do
    let f := mkConst ``carrier
    isDefEq (mkApp4 f (delayed x) (mkNatLit 0) (mkNatLit 0) (mkNatLit 1))
      (mkApp4 f (mkNatLit 0) (mkNatLit 0) (mkNatLit 0) (mkNatLit 1))

def runShared (scope : Nat) (x : MetaM α) : CoreM α :=
  withOptions (·.set `synthInstance.sharedScope scope) x.run'

def entries (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.defEqShards.foldlM (fun n shard => return n + (← shard.get).1) 0

#eval show CoreM Unit from do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    unless (← runShared scope (problem true)) do throwError "expensive equality failed"
    let count ← entries scope
    unless count > 0 do throwError "expensive equality was not admitted"
    unless (← runShared scope (problem true)) do throwError "cached equality failed"
    unless (← entries scope) == count do throwError "expensive equality was recomputed"
    for beta in [false, true, false, true] do
      let fresh ← runShared 0 (problem beta)
      unless (← runShared scope (problem beta)) == fresh do
        throwError "admission crossed a reduction setting"
    for value in [0, 1, 0, 1] do
      let fresh ← runShared 0 (letProblem value)
      unless fresh == (value == 0) do throwError "fresh let behavior changed"
      unless (← runShared scope (letProblem value)) == fresh do
        throwError "admission crossed a let value"
  finally unregisterSharedSynthInstanceScope scope
end AdmissionHeavyControls
