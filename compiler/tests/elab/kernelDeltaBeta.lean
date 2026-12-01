module
import Lean

/-! Fused delta/beta reduction agrees with reducing an explicitly unfolded body.
Cover universe instantiation, partial/over-application, open local arguments,
metadata, let boundaries, recursors and constructor projections. -/
open Lean Meta
set_option maxRecDepth 10000
set_option maxHeartbeats 0

universe u v
def deltaIdentity (α : Sort u) (x : α) := x
def deltaDependent (α : Sort u) (β : α → Sort v) (f : (a : α) → β a) (x : α) := f x
def deltaLet (n : Nat) := let x := n; fun m : Nat => x + m
def deltaProj (p : Nat × Nat) (n : Nat) := p.1 + n
def deltaRec (n : Nat) := match n with | 0 => 7 | m+1 => m
def deltaOver (f : Nat → Nat) := f
opaque deltaOpaque (n : Nat) : Nat := n

private def compare (name : Name) (levels : List Level) (args : Array Expr) : MetaM Unit := do
  let info ← getConstInfo name
  let value := info.value!.instantiateLevelParams info.levelParams levels
  let original := mkAppN (mkConst name levels) args
  let expanded := mkAppN value args
  let env ← getEnv
  let lctx ← getLCtx
  let .ok t₁ := Kernel.check env lctx original | throwError "invalid test input {name}"
  let .ok t₂ := Kernel.check env lctx expanded | throwError "invalid expanded input {name}"
  let .ok a := Kernel.whnf env lctx original | throwError "delta normalization failed"
  let .ok b := Kernel.whnf env lctx expanded | throwError "expanded normalization failed"
  unless a == b do throwError "delta/beta normalization changed {name}"
  unless Kernel.isDefEqGuarded env lctx t₁ t₂ && Kernel.isDefEqGuarded env lctx original expanded do
    throwError "delta/beta definitional equality failed"
  let .ok _ := Kernel.check env lctx a | throwError "invalid normalization result"

run_meta do
  let nat := mkConst ``Nat
  let seven := mkNatLit 7
  withLocalDeclD `x nat fun x => do
    for arg in #[x, seven] do
      for count in [:3] do compare ``deltaIdentity [1] (#[nat, arg].extract 0 count)
      for count in [:3] do compare ``deltaLet [] (#[arg, seven].extract 0 count)
      compare ``deltaRec [] #[arg]
      compare ``deltaOver [] #[mkConst ``Nat.succ, arg]
      let pair := mkApp4 (mkConst ``Prod.mk [0,0]) nat nat arg seven
      compare ``deltaProj [] #[pair, arg]
    let β := mkLambda `x .default nat (mkApp (mkConst ``Fin) (mkApp (mkConst ``Nat.succ) (mkBVar 0)))
    withLocalDeclD `f (mkForall `x .default nat (mkApp β (mkBVar 0))) fun f => do
      for count in [:5] do compare ``deltaDependent [1,1] (#[nat, β, f, x].extract 0 count)
  -- Insert metadata and a let between lambdas without changing its meaning.
  let value := mkLambda `x .implicit nat
    (mkMData {} (mkLet `y nat (mkBVar 0)
      (mkLambda `z .default nat (mkApp2 (mkConst ``Nat.add) (mkBVar 1) (mkBVar 0)))))
  let type ← inferType value
  addDecl <| .defnDecl { name := `deltaMetadata, levelParams := [], type, value, hints := .regular 0, safety := .safe }
  for count in [:3] do compare `deltaMetadata [] (#[seven, mkNatLit 2].extract 0 count)
  let env ← getEnv
  let lctx ← getLCtx
  unless Kernel.isDefEqGuarded env lctx (mkApp2 (mkConst ``deltaIdentity [1]) nat seven) seven do
    throwError "identity equality failed"
  if Kernel.isDefEqGuarded env lctx (mkApp (mkConst ``deltaRec) (mkNatLit 0)) (mkNatLit 8) then
    throwError "invalid equality accepted"
  if let .ok _ := Kernel.check env lctx (mkApp (mkConst ``deltaRec) (mkConst ``True.intro)) then
    throwError "ill-typed application accepted"
  -- Opaque definitions still use the kernel's original reduction policy.
  let opaqueApp := mkApp (mkConst ``deltaOpaque) seven
  let .ok opaqueResult := Kernel.whnf env lctx opaqueApp | throwError "opaque normalization failed"
  unless opaqueResult == opaqueApp do throwError "opaque declaration unfolded"

example (α : Type u) (x : α) : deltaIdentity α x = x := rfl
example (n m : Nat) : deltaLet n m = n + m := rfl
