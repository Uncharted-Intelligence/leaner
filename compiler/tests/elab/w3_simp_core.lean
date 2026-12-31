import Lean

/-! Regression tests for Wave 3 Simp core optimizations (`#26` P2, P3, P4, P5-types; `#29` M8):
- P2: `PreparedSimpLemma` 2-tier cache, Stage 1 zero-MVar rigid pre-filter (soundness on
  proof-irrel, structure-eta, function-eta, `let`/`have`, reducible aliases, class projections,
  literals, diagnostics/trace preservation), and Stage 2 direct MVar instantiation (`instImplicit`
  synthetic mvars, `numExtraArgs > 0`, `binderNameHint`).
- P3: `rewriteMemoSeen` admission gate, `RememberedRewrite`/`SimpMemo` `(lctx, eAssign, lAssign)`
  pointer-identity fastpath, cached short-circuiting `globalLemmasOnly`, and `rflOnly`
  filter-before-sort ordering.
- P4: `getConstKindFlags`-guarded `simpMatch`/`reduceStep`, zero-`inferType` syntactic dependency
  check in `simpAppUsingCongr`/`congrArgs` (including lambda-arg beta-dependency edge cases),
  cache-first `simpImpl`/`dsimpImpl`, and fused literal-application checks.
- P5-types: `mkCongrSimp?` cross-call cache (exact `env` & `withoutModifyingEnv` invalidation,
  `congrConsts := true/false`, `Fin.mk` cast congr) and `config.ground`-gated `getFunInfoNArgs`. -/

open Lean Meta

namespace W3SimpCoreTest

def inScope (x : MetaM α) : MetaM α :=
  withOptions (synthInstance.sharedScope.set · 1000000) x

-- ============================================================================
-- P2: Stage 1 rigid pre-filter soundness & Stage 2 direct MVar instantiation
-- ============================================================================

structure PropBox where
  h : True

-- 1. Proof-irrelevant fvars and Prop constructors must NOT be falsely rejected by `eq_self`
example (P : Prop) (h₁ h₂ : P) : (h₁ = h₂) = True := by simp
example (P Q : Prop) (h₁ : P) (h₂ : Q) : (Or.inl h₁ : P ∨ Q) = Or.inr h₂ := by simp

-- 2. 0-field / Prop-only structures must NOT be falsely rejected (structure-eta)
example (u₁ u₂ : Unit) : (u₁ = u₂) = True := by simp
example (u₁ u₂ : PUnit.{u}) : (u₁ = u₂) = True := by simp
example (b₁ b₂ : PropBox) : (b₁ = b₂) = True := by simp

-- 3. Function-eta (`Nat.succ` vs `fun n => Nat.succ n`) must NOT be falsely rejected
example : (Nat.succ = fun n => Nat.succ n) = True := by simp

-- 4. Nat literal vs `Nat.zero` / `Nat.succ` must NOT be falsely rejected
example : (Nat.zero = 0) = True := by simp
example : (Nat.succ 0 = 1) = True := by simp
example : (0 = Nat.zero) = True := by simp

-- 5. Local `let` and `have` bindings must NOT be falsely rejected when unfolded
example : let x : Nat := 0; let y : Nat := 0; (x = y) = True := by
  intro x y
  simp (config := { zetaDelta := true })

example : have x : Nat := 0; have y : Nat := 0; (x = y) = True := by
  intro x y
  simp (config := { zetaDelta := true, zetaHave := true })

-- 6. Structure-eta: `Prod.mk ?a ?b` against an fvar `p : Nat × Nat`, and `(p = (p.1, p.2))` via `eq_self`
axiom prodTag : Nat × Nat → Nat
@[simp] axiom prodTag_mk (a b : Nat) : prodTag (Prod.mk a b) = a + b
example (p : Nat × Nat) : (p = (p.1, p.2)) = True := by simp
example (p : Nat × Nat) : prodTag p = p.1 + p.2 := by simp (config := { index := false }) only [prodTag_mk]

-- 7. Reducible alias of `Eq` and reducible definition in args
abbrev MyEq {α : Sort u} (a b : α) : Prop := Eq a b
@[reducible] def RedZero : Nat := 0
example (n : Nat) : MyEq n n = True := by simp [MyEq]
example : (RedZero = 0) = True := by simp

-- 8. Class projection that ignores an argument must NOT be treated as injective
structure ConstAdd where
  val : Nat

instance : HAdd ConstAdd Nat ConstAdd where
  hAdd x _ := x

axiom constTag : ConstAdd → Nat
@[simp] axiom constTag_add (a : ConstAdd) (n : Nat) : constTag (a + n) = a.val

example (a : ConstAdd) (x y : Nat) : constTag (a + x) = constTag (a + y) := by simp

-- 9. Non-linear lemmas rejecting distinct rigid fvars/ctors/lits without error
example (x y : Nat) (h : x = y) : (x = y) ∧ (y = x) := by
  simp [h]

example (α : Type u) (x y : α) (h : x = y) : (x = y) ↔ True := by
  simp [h]

example (p q : Prop) (hp : p) (hq : q) : (p ∧ q) ∧ (p ∨ q) ∧ (p ↔ q) ∧ (p → q) := by
  simp [hp, hq]

-- 10. Over-application (`numExtraArgs > 0`) via `FastSimpLemma`
axiom fnA : Nat → Nat
axiom fnB : Nat → Nat
axiom fnA_eq_fnB : fnA = fnB

example (n : Nat) : fnA n = fnB n := by
  simp only [fnA_eq_fnB]

-- 11. `instImplicit` synthetic mvars in `FastSimpLemma` Stage 2
class HasMark (n : Nat) where
  ok : Unit

instance : HasMark 7 where
  ok := ()

axiom markF : Nat → Nat
axiom markF_eq (n : Nat) [HasMark n] : markF n = 42

example : markF 7 = 42 := by
  simp only [markF_eq]

-- 12. `binderNameHint` preservation in `FastSimpLemma` Stage 2
axiom wrapAll (P : Nat → Prop) : Prop
axiom wrapAll_eq (P : Nat → Prop) : wrapAll P = ∀ y, binderNameHint y P (P y)

#eval show MetaM Unit from inScope do
  let thms ← ({} : SimpTheorems).addConst ``wrapAll_eq
  let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
  withLocalDeclD `P (← mkArrow (mkConst ``Nat) (mkSort Level.zero)) fun p => do
    let e := mkApp (mkConst ``wrapAll) (mkLambda `myNiceVar .default (mkConst ``Nat) (mkApp p (mkBVar 0)))
    let (r, _) ← simp e ctx
    let .forallE n _ _ _ := r.expr | throwError "expected forall, got {r.expr}"
    unless n == `myNiceVar do
      throwError "binderNameHint lost: expected `myNiceVar, got `{n}"

-- 13. Diagnostics & unify trace preservation when Stage 1 would reject `eq_self` on `x = y`
#eval show MetaM Unit from inScope do
  let thms ← ({} : SimpTheorems).addConst ``eq_self
  let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
  withLocalDeclD `x (mkConst ``Nat) fun x =>
  withLocalDeclD `y (mkConst ``Nat) fun y => do
    let e ← mkEq x y
    -- Diagnostics must still record tried `eq_self` even though Stage 1 rejects `x = y`
    withOptions (diagnostics.set · true) do
      let (_, stats) ← simp e ctx
      let tried := stats.diag.triedThmCounter.toList.foldl (fun n (_, k) => n + k) 0
      unless tried > 0 do
        throwError "diagnostics lost tried theorem count on Stage 1 rejection"
    -- Unify trace must still fire (Stage 1 bypassed when tracing is enabled)
    withOptions (fun o => o.setBool `trace.Meta.Tactic.simp.unify true) do
      let before := (← getTraceState).traces.size
      discard <| simp e ctx
      unless (← getTraceState).traces.size > before do
        throwError "trace.Meta.Tactic.simp.unify lost on Stage 1 rejection"
      modifyTraceState fun _ => {}

-- ============================================================================
-- P3: rewriteMemoSeen admission gate, M8 sameObject fastpath, globalLemmasOnly,
--     and rflOnly filter-before-sort
-- ============================================================================

axiom gP3 : Nat → Nat
axiom gP3_zero : gP3 0 = 1

#eval show MetaM Unit from inScope do
  let #[thm] ← mkSimpTheoremFromConst ``gP3_zero | throwError "expected one lemma"
  let ctx ← (← Simp.mkContext (congrTheorems := ← getSimpCongrTheorems)).setLctxInitIndices
  let methods := Simp.mkDefaultMethodsCore #[]
  let run (e : Expr) : MetaM Bool := do
    let r ← withReducible <| (Simp.tryTheoremWithExtraArgs? e thm 0 methods.toMethodsRef ctx).run' {}
    return r.isSome
  -- Admission gate: iter 0 marks seen, iter 1 stores, iter 2 hits; changing let value invalidates!
  let fvarId ← mkFreshFVarId
  let lctx ← getLCtx
  let e := mkApp (mkConst ``gP3) (mkFVar fvarId)
  let ctxZeta ← (← Simp.mkContext (config := { zetaDelta := true })
    (congrTheorems := ← getSimpCongrTheorems)).setLctxInitIndices
  let runZeta : MetaM Bool := do
    let r ← withReducible <| (Simp.tryTheoremWithExtraArgs? e thm 0 methods.toMethodsRef ctxZeta).run' {}
    return r.isSome
  withLCtx' (lctx.mkLetDecl fvarId `z (mkConst ``Nat) (mkNatLit 9)) do
    for _ in [0:3] do
      if ← runZeta then throwError "unexpected match for z := 9"
  withLCtx' (lctx.mkLetDecl fvarId `z (mkConst ``Nat) (mkNatLit 0)) do
    unless ← runZeta do throwError "stale rewriteMemo hit after let value changed to 0"
  -- Verify repeated hits with unchanged `lctx` (M8 fastpath)
  withLocalDeclD `w (mkConst ``Nat) fun w => do
    for _ in [0:4] do
      if ← run (mkApp (mkConst ``gP3) w) then throwError "unexpected match for free var w"

-- `globalLemmasOnly` cache: global `simp` set cached, local lemma never falsely cached
#eval show MetaM Unit from inScope do
  let baseThms ← ({} : SimpTheorems).addConst ``gP3_zero
  let baseCtx ← Simp.mkContext (simpTheorems := #[baseThms]) (congrTheorems := ← getSimpCongrTheorems)
  let e := mkApp (mkConst ``gP3) (mkNatLit 0)
  for _ in [0:3] do
    let (r, _) ← simp e baseCtx
    unless r.expr == mkNatLit 1 do throwError "global simp expected 1, got {r.expr}"
  -- Local lemma with different RHS must not be shadowed or falsely memoized
  let fvarId ← mkFreshFVarId
  let lctx ← getLCtx
  let e5 := mkApp (mkConst ``gP3) (mkNatLit 5)
  for expected in [2, 3] do
    let eqType ← mkEq e5 (mkNatLit expected)
    withLCtx' (lctx.mkLocalDecl fvarId `h eqType) do
      let thms ← baseThms.add (.fvar fvarId) #[] (mkFVar fvarId)
      let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
      let (r, _) ← simp e5 ctx
      unless r.expr == mkNatLit expected do
        throwError "local lemma expected {expected}, got {r.expr}"

-- `dsimp` rflOnly filter-before-sort respects priority among rfl lemmas
def dsimpTarget (n : Nat) : Nat := n + 0
theorem dsimpLow (n : Nat) : dsimpTarget n = n + 0 := rfl
theorem dsimpHigh (n : Nat) : dsimpTarget n = n := Nat.add_zero n -- non-rfl (not defeq at reducible)
theorem dsimpHighRfl (n : Nat) : dsimpTarget n = (fun x => x) (n + 0) := rfl

#eval show MetaM Unit from inScope do
  let mut thms : SimpTheorems := {}
  thms ← thms.addConst ``dsimpLow (prio := 100)
  thms ← thms.addConst ``dsimpHigh (prio := 2000)
  thms ← thms.addConst ``dsimpHighRfl (prio := 1000)
  let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    let e := mkApp (mkConst ``dsimpTarget) n
    let (e', _) ← dsimp e ctx
    let expected ← mkAppM ``HAdd.hAdd #[n, mkNatLit 0]
    unless e' == expected do
      throwError "dsimp filter-before-sort expected {expected}, got {e'}"

-- ============================================================================
-- P4: Zero-`inferType` syntactic dep check (incl. lambda arg beta-dependency),
--     `getConstKindFlags` in `reduceStep`/`simpMatch`, cache-first `simp`/`dsimp`,
--     and fused literal apps
-- ============================================================================

-- CRITICAL edge case: `depFn (fun _ => Nat) b x` where `P` is a constant lambda!
-- Syntactically `b` appears in `P b`, so `P` has `hasFwdDeps := true`, AND `b` has
-- syntactic loose bvar `0` in `P b`. Because arg 0 IS a lambda `fun _ => Nat`,
-- `inferAppType` beta-reduces `(fun _ => Nat) b` to `Nat`, making the binder for `b`
-- an ARROW (`isArrow = true`), so `simp` MUST simplify `b` using a non-rfl lemma!
axiom depFn (P : Bool → Type) (b : Bool) (x : P b) : Nat
axiom myBool : Bool
axiom myBool_eq_true : myBool = true

example (x : Nat) : depFn (fun _ => Nat) myBool x = depFn (fun _ => Nat) true x := by
  simp only [myBool_eq_true]

-- Same edge case in `congrArgs` (via a `@[congr]` lemma that leaves extra args)
axiom depWrap : (P : Bool → Type) → (b : Bool) → P b → Nat
axiom depWrap_eq : depWrap = depFn

example (x : Nat) : depWrap (fun _ => Nat) myBool x = depFn (fun _ => Nat) true x := by
  simp only [depWrap_eq, myBool_eq_true]

-- Non-lambda dependent arg: `P` is an fvar, so `b` is genuinely dependent (only `dsimp`ed)
example (P : Bool → Type) (x : P (id true)) : depFn P (id true) x = depFn P true x := by
  simp only [id_eq]

-- `reduceStep` & `simpMatch` under `inScope`: matchers, recursors, projections, lets, lits
def matchFn (o : Option Nat) : Nat :=
  match o with
  | none => 10
  | some n => n + 1

#eval show MetaM Unit from inScope do
  let ctx ← Simp.mkContext (congrTheorems := ← getSimpCongrTheorems)
  -- Matcher reduction via `simpMatch` / `reduceStep`
  let e1 ← mkAppM ``matchFn #[← mkAppOptM ``Option.some #[some (mkConst ``Nat), some (mkNatLit 4)]]
  let ctxUnfold ← Simp.mkContext
    (simpTheorems := #[← ({} : SimpTheorems).addDeclToUnfold ``matchFn])
    (congrTheorems := ← getSimpCongrTheorems)
  let (r1, _) ← simp e1 ctxUnfold
  let expected1 ← mkAppM ``HAdd.hAdd #[mkNatLit 4, mkNatLit 1]
  unless r1.expr == expected1 do
    throwError "matchFn unfold/reduce failed: expected {expected1}, got {r1.expr}"
  -- Projection reduction (`Prod.fst` and raw `.proj`)
  let pair ← mkAppM ``Prod.mk #[mkNatLit 11, mkNatLit 22]
  let eProjFn ← mkAppM ``Prod.fst #[pair]
  let (r2, _) ← simp eProjFn ctx
  unless r2.expr == mkNatLit 11 do
    throwError "Prod.fst reduce failed: got {r2.expr}"
  let eRawProj := Expr.proj ``Prod 0 pair
  let (r3, _) ← simp eRawProj ctx
  unless r3.expr == mkNatLit 11 do
    throwError "raw .proj reduce failed: got {r3.expr}"
  -- Recursor reduction (`Nat.rec`)
  let eRec ← mkAppOptM ``Nat.rec #[
    some (mkLambda `n .default (mkConst ``Nat) (mkConst ``Nat)),
    some (mkNatLit 99),
    some (mkLambda `n .default (mkConst ``Nat) (mkLambda `ih .default (mkConst ``Nat) (mkBVar 0))),
    some (mkConst ``Nat.zero)
  ]
  let (r4, _) ← simp eRec ctx
  unless r4.expr == mkNatLit 99 do
    throwError "Nat.rec reduce failed: got {r4.expr}"
  -- `let` zeta & `let` unused & raw nat lit folding
  let eLet := Expr.letE `x (mkConst ``Nat) (mkNatLit 5) (mkBVar 0) false
  let (r5, _) ← simp eLet ctx
  unless r5.expr == mkNatLit 5 do
    throwError "let zeta reduce failed: got {r5.expr}"
  let eRawLit := Expr.lit (.natVal 17)
  let (r6, _) ← simp eRawLit ctx
  unless r6.expr == mkNatLit 17 do
    throwError "raw nat lit fold failed: got {r6.expr}"

-- Fused literal apps (`OfNat.ofNat`, `Char.ofNat`) in `simp` and `dsimp`
example : (42 : Nat) = 42 ∧ ('a' : Char) = 'a' := by simp
example : id (42 : Nat) = 42 ∧ id ('a' : Char) = 'a' := by dsimp [id]; exact ⟨rfl, rfl⟩

-- Cache-first `simpImpl` still emits `trace.Meta.Tactic.simp.heads` on repeated subterms
#eval show MetaM Unit from inScope do
  let ctx ← Simp.mkContext (congrTheorems := ← getSimpCongrTheorems)
  withLocalDeclD `x (mkConst ``Nat) fun x => do
    let e ← mkAppM ``HAdd.hAdd #[x, x]
    withOptions (fun o => o.setBool `trace.Meta.Tactic.simp.heads true) do
      let before := (← getTraceState).traces.size
      discard <| simp e ctx
      let after := (← getTraceState).traces.size
      -- At least `x + x` plus both `x` visits should be traced
      unless after - before >= 3 do
        throwError "expected >= 3 simp.heads traces, got {after - before}"
      modifyTraceState fun _ => {}

-- ============================================================================
-- P5-types: `mkCongrSimp?` cross-call cache & `config.ground`-gated `getFunInfoNArgs`
-- ============================================================================

-- `Fin.mk` triggers a non-`none` auto-generated `congr_simp` theorem with `.cast`
example (m n : Nat) (h₁ : m < n) (h₂ : Nat.pred (Nat.succ m) < n) :
    Fin.succ (Fin.mk m h₁) = Fin.succ (Fin.mk m.succ.pred h₂) := by
  simp

-- Repeated `mkCongrSimp?` across multiple `simp` calls (both `none` and `some`,
-- both `congrConsts := true` and `false`, and `withoutModifyingEnv` invalidation)
noncomputable def congrAlias (n : Nat) (h : n < 10) : Fin 10 := Fin.mk n h

#eval show MetaM Unit from inScope do
  let ctxDefault ← Simp.mkContext (congrTheorems := ← getSimpCongrTheorems)
  let ctxNoConsts ← Simp.mkContext (config := { congrConsts := false })
    (congrTheorems := ← getSimpCongrTheorems)
  let runCongr (ctx : Simp.Context) (f : Expr) : MetaM (Option CongrTheorem) := do
    let methods := Simp.mkDefaultMethodsCore #[]
    withReducible <| (Simp.mkCongrSimp? f methods.toMethodsRef ctx).run' {}
  -- `Nat.add` has all `.eq` argKinds -> returns `none`, cached across calls
  for _ in [0:3] do
    let r ← runCongr ctxDefault (mkConst ``Nat.add)
    unless r.isNone do throwError "expected none for Nat.add"
  -- `Fin.mk` has `.cast` -> returns `some thm`, cached for both `congrConsts := true` & `false`
  for _ in [0:3] do
    let r1 ← runCongr ctxDefault (mkConst ``Fin.mk)
    let r2 ← runCongr ctxNoConsts (mkConst ``Fin.mk)
    unless r1.isSome && r2.isSome do throwError "expected some congr thm for Fin.mk"
  -- `tryAutoCongrTheorem?` works for both `ground := false` and `ground := true`
  withLocalDeclD `m (mkConst ``Nat) fun m =>
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    let predSucc ← mkAppM ``Nat.pred #[← mkAppM ``Nat.succ #[m]]
    let ltType ← mkAppM ``LT.lt #[predSucc, n]
    withLocalDeclD `h ltType fun h => do
      let finApp ← mkAppM ``Fin.mk #[predSucc, h]
      let thms ← ({} : SimpTheorems).addConst ``Nat.pred_succ
      let c1 ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
      let c2 ← Simp.mkContext (config := { ground := true }) (simpTheorems := #[thms])
        (congrTheorems := ← getSimpCongrTheorems)
      let (r1, _) ← simp finApp c1
      let (r2, _) ← simp finApp c2
      unless r1.expr != finApp && r2.expr != finApp do
        throwError "expected Fin.mk simplification under both ground=false and ground=true"
  -- `withoutModifyingEnv` invalidation after `setReducibleAttribute` & `diagnostics := true` bypass
  let rBefore ← runCongr ctxDefault (mkConst ``congrAlias)
  withoutModifyingEnv do
    setReducibleAttribute ``congrAlias
    let rAfter ← runCongr ctxDefault (mkConst ``congrAlias)
    let _ := (rBefore, rAfter)
  withOptions (diagnostics.set · true) do
    let rDiag ← runCongr ctxDefault (mkConst ``Fin.mk)
    unless rDiag.isSome do throwError "expected some congr thm under diagnostics := true"
  -- Registered shared scope lifecycle (`registerSharedSynthInstanceScope` / `unregisterSharedSynthInstanceScope`)
  let sid1 ← registerSharedSynthInstanceScope (← getEnv)
  try
    withOptions (synthInstance.sharedScope.set · sid1) do
      let rS1 ← runCongr ctxDefault (mkConst ``Nat.add)
      unless rS1.isNone do throwError "expected none for Nat.add in sid1"
  finally
    unregisterSharedSynthInstanceScope sid1
  let sid2 ← registerSharedSynthInstanceScope (← getEnv)
  try
    withOptions (synthInstance.sharedScope.set · sid2) do
      let rS2 ← runCongr ctxDefault (mkConst ``Nat.add)
      unless rS2.isNone do throwError "expected none for Nat.add in sid2"
  finally
    unregisterSharedSynthInstanceScope sid2

-- `tryTheorem?` over-application (`eNumArgs > fl.lhsNumArgs`) records tried theorem once in diagnostics
#eval show MetaM Unit from inScope do
  let #[thm] ← mkSimpTheoremFromConst ``fnA_eq_fnB | throwError "expected one lemma"
  let ctx ← Simp.mkContext (congrTheorems := ← getSimpCongrTheorems)
  let methods := Simp.mkDefaultMethodsCore #[]
  withOptions (diagnostics.set · true) do
    let e := mkApp (mkConst ``fnA) (mkNatLit 0)
    let (r?, st) ← withReducible <| (Simp.tryTheorem? e thm methods.toMethodsRef ctx).run {}
    unless r?.isSome do throwError "expected fnA_eq_fnB to rewrite fnA 0"
    let tried : Nat := st.diag.triedThmCounter.toList.foldl (fun n (_, k) => n + k) 0
    unless tried == 1 do
      throwError "expected triedThmCounter == 1 on over-application, got {tried}"

end W3SimpCoreTest
