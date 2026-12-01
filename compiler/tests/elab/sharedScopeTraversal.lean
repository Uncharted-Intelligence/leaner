module
import Lean

/-! Shared-cache eligibility preserves traversal order, seeded free variables,
missing-constant rejection and local-declaration support across shared DAGs. -/
open Lean Meta

private partial def referenceFVars (e : Expr) (acc : Array FVarId) : Array FVarId :=
  if !e.hasFVar then acc else
  match e with
  | .fvar f => if acc.contains f then acc else acc.push f
  | .app f a => referenceFVars a (referenceFVars f acc)
  | .lam _ d b _ | .forallE _ d b _ => referenceFVars b (referenceFVars d acc)
  | .letE _ t v b _ => referenceFVars b (referenceFVars v (referenceFVars t acc))
  | .mdata _ b | .proj _ _ b => referenceFVars b acc
  | _ => acc

private partial def referenceConstants (env : Environment) : Expr → Bool
  | .const n _ => env.contains n
  | .app f a => referenceConstants env f && referenceConstants env a
  | .lam _ d b _ | .forallE _ d b _ => referenceConstants env d && referenceConstants env b
  | .letE _ t v b _ => referenceConstants env t && referenceConstants env v && referenceConstants env b
  | .mdata _ e | .proj _ _ e => referenceConstants env e
  | _ => true

run_cmd Lean.Elab.Command.liftTermElabM do
  let env ← getEnv
  let xs := (Array.range 40).map fun i => mkFVar ⟨Name.num `x i⟩
  let nat := mkConst ``Nat
  let mut term := xs.foldl mkApp nat
  for depth in [:10] do
    let wrapped := mkLet `x (mkForall `a .default xs[1]! xs[2]!)
      (mkLambda `a .default xs[3]! (mkBVar 0))
      (mkMData {} (mkProj ``Prod 0 term))
    for e in #[term, wrapped, mkApp term (mkConst `MissingConstant),
        mkApp (mkConst `MissingConstant) term, mkSort 1, mkBVar 0,
        mkMVar ⟨`m⟩, mkRawNatLit 7, mkStrLit "x"] do
      for seed in #[#[], #[xs[3]!.fvarId!, xs[0]!.fvarId!],
          #[xs[2]!.fvarId!, xs[2]!.fvarId!]] do
        unless fvarsOf e seed == referenceFVars e seed do
          throwError "free-variable order mismatch at {depth}"
      unless constantsIn env e == referenceConstants env e do
        throwError "constant eligibility mismatch at {depth}"
    term := mkApp term term
  withLocalDeclD `α (mkSort 1) fun α => do
    withLocalDeclD `x α fun x => do
      withLetDecl `y α x fun y => do
        let some (support, decls) ← sharedSupport? #[y.fvarId!] | throwError "support missing"
        unless support == #[y.fvarId!, α.fvarId!, x.fvarId!] do throwError "support order changed"
        unless decls == #[⟨mkBVar 1, some (mkBVar 0), .default⟩,
            ⟨mkSort 1, none, .default⟩, ⟨mkBVar 1, none, .default⟩] do
          throwError "wrong abstracted support"
  unless (← sharedSupport? #[⟨`missing⟩]).isNone do throwError "missing local declaration accepted"
  let colliding := ((Array.range 10000).map (fun i => Name.num `collision i)).filter
    (fun n => (hash n).toNat % 32 == 0) |>.extract 0 65
  unless colliding.size == 65 do throwError "not enough collision names"
  let ids := #[FVarId.mk .anonymous] ++ colliding.map FVarId.mk
  let collisionTerm := ids.foldl (fun e f => mkApp e (mkFVar f)) (mkConst ``Nat)
  let seed := #[ids[0]!, ids[3]!, ids[3]!]
  unless fvarsOf collisionTerm seed == referenceFVars collisionTerm seed do throwError "collision/anonymous handling changed"
  unless seed == #[ids[0]!, ids[3]!, ids[3]!] do throwError "seed array was mutated"
  unless !constantsIn env (mkApp collisionTerm (mkConst .anonymous)) do
    throwError "anonymous missing constant accepted"

-- Constants introduced after a shared scope was registered cannot become a cached
-- answer just because another constant-bearing subtree was visited earlier.
run_cmd Lean.Elab.Command.liftTermElabM do
  let base ← getEnv
  addDecl <| .axiomDecl {
    name := `NewAfterScope, levelParams := [], type := mkSort 1, isUnsafe := false }
  let shared := mkApp (mkConst ``List [0]) (mkConst ``Nat)
  let term := mkApp2 (mkConst ``Prod [0, 0]) shared (mkConst `NewAfterScope)
  unless !constantsIn base term && constantsIn (← getEnv) term do
    throwError "constant lookup reused a result across environments"
