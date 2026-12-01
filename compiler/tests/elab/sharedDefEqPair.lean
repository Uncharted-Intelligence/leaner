module
import Lean
import all Lean.Meta.ExprDefEq

/-! Shared defeq keys reuse instance support as their stable prefix. Compare fused
expression walks with separate walks, including binders and eligibility boundaries. -/
open Lean Meta

class PairKeyInstance (x y : Nat) where
  value : Nat

private def referenceKey? (t s : Expr) : MetaM (Option SharedDefEqKey) := do
  if t.approxDepth < 4 && s.approxDepth < 4 then return none
  let some scope ← sharedScope? | return none
  let localInsts ← getLocalInstances
  let seeds := localInsts.foldl (fun acc li => fvarsOf li.fvar acc) #[]
  let some (baseSupport, _) ← sharedSupport? seeds | return none
  let extra := (fvarsOf s (fvarsOf t #[])).filter (!baseSupport.contains ·)
  let some (support, decls) ← sharedSupport? (if extra.isEmpty then seeds else seeds ++ extra)
    | return none
  unless decls.all (fun d => constantsIn scope.env d.type && d.value?.all (constantsIn scope.env)) do
    return none
  unless constantsIn scope.env t && constantsIn scope.env s do return none
  let fvars := support.map mkFVar
  let lhs := t.abstract fvars
  let rhs := s.abstract fvars
  let (lhs, rhs) := if Expr.quickLt lhs rhs then (lhs, rhs) else (rhs, lhs)
  let localInsts := localInsts.map fun li =>
    (li.className, (support.findIdx? (· == li.fvar.fvarId!)).getD 0)
  let ctx ← read
  return some {
    lhs, rhs, configKey := ctx.configKey, options := ⟨← getOptions⟩,
    inTypeClassResolution := ctx.inTypeClassResolution, univApprox := ctx.univApprox,
    synthPendingDepth := ctx.synthPendingDepth, localInsts, decls }

private def verify (t s : Expr) : MetaM Unit := do
  let expected ← referenceKey? t s
  let actual := (← sharedDefEqSlot? t s).map (·.key)
  unless actual == expected do throwError "fused traversal changed the shared defeq key"

run_cmd Lean.Elab.Command.liftTermElabM do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try
    withOptions (synthInstance.sharedScope.set · scope) do
      withLocalDeclD `x (mkConst ``Nat) fun x =>
      withLocalDeclD `y (mkConst ``Nat) fun y =>
      withLocalDeclD `z (mkConst ``Nat) fun z =>
      withLetDecl `w (mkConst ``Nat) z fun w =>
      withLocalDeclD `inst (mkApp2 (mkConst ``PairKeyInstance) x y) fun inst =>
      withNewLocalInstances #[inst] 0 do
        let add := mkApp2 (mkConst ``Nat.add)
        let mut shared := add x y
        let mut terms := #[x, y, z, w, mkNatLit 0, add x y, add y x,
          add z (add x y), add w (add y x)]
        for _ in [:14] do
          shared := add shared shared
          terms := terms.push shared
        let lambda := mkLambda `z .default (mkConst ``Nat) (add (mkBVar 0) shared)
        terms := terms ++ #[lambda, mkForall `z .default (mkConst ``Nat) (add shared (mkBVar 0)),
          mkLet `z (mkConst ``Nat) shared (add (mkBVar 0) y), mkMData {} lambda,
          mkProj ``Prod 0 (mkApp2 (mkConst ``Prod.mk [Level.zero, Level.zero]) x shared),
          add (mkConst `MissingPairedConstant) shared]
        for t in terms do
          for s in terms do
            verify t s
        withCanUnfoldPred (fun _ _ => pure true) do verify shared shared
        withTrackingZetaDelta do verify shared shared
  finally unregisterSharedSynthInstanceScope scope
