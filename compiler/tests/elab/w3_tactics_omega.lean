import Lean

/-!
Regression tests for Wave 3 core tactics & `omega` optimizations:
- `Omega/{OmegaM,Core,Frontend}.lean`
- `Meta/Tactic/Apply.lean`
- `Meta/Tactic/Rewrite.lean` & `Elab/Tactic/Rewrite.lean`
- `Meta/KAbstract.lean`
- `Meta/Tactic/{Rewrites,LibrarySearch}.lean`
- `Elab/Tactic/Induction.lean`
-/

open Lean Meta

/-! ## 1. Omega: multi-atom DAGs, Nat/Int/Fin, bmod, div/mod, rollback, isolation -/

section OmegaTests

-- 15+ variables (>10 atoms exercises both `n < 10` and `n ≥ 10` in `mkCoordinateEvalAtomsEq`,
-- `atomsCoeffs` cache, `fourierMotzkinFast`, and `Justification.proofMemo` DAG sharing).
example (a0 a1 a2 a3 a4 a5 a6 a7 a8 a9 a10 a11 a12 a13 a14 : Int)
    (h0 : a0 ≤ a1) (h1 : a1 ≤ a2) (h2 : a2 ≤ a3) (h3 : a3 ≤ a4) (h4 : a4 ≤ a5)
    (h5 : a5 ≤ a6) (h6 : a6 ≤ a7) (h7 : a7 ≤ a8) (h8 : a8 ≤ a9) (h9 : a9 ≤ a10)
    (h10 : a10 ≤ a11) (h11 : a11 ≤ a12) (h12 : a12 ≤ a13) (h13 : a13 ≤ a14)
    (h14 : a14 < a0) : False := by
  omega

-- Multi-atom Nat chain + casts + succ + ground arithmetic inside symbolic sums
example (a b : Nat) (h : a < b) : a + 1 ≤ b := by
  omega

example (x0 x1 x2 x3 x4 x5 x6 x7 x8 x9 x10 x11 : Nat)
    (h1 : x0 + x1 + x2 + x3 + x4 + x5 + (1 + 2 + 3 + 4 + 5) ≤ x6 + x7 + x8 + x9 + x10 + x11)
    (h2 : x6 + x7 + x8 + x9 + x10 + x11 < Nat.succ (x0 + x1 + x2 + x3 + x4 + x5 + 14)) :
    False := by
  omega

-- Nat subtraction chains, mul, div, mod, Prod.fst/snd, Int.negSucc, let fvars
example (a b c : Nat) (h1 : a - b - c = 0) (h2 : a > b + c) : False := by
  omega

example (a b : Nat) (h : 2 * a + 3 * b = 10) : (a * 2 + b * 3) % 5 = 0 := by
  omega

example (x : Int) (h : x = Int.negSucc 4) : x + 5 = 0 := by
  omega

example (a b : Nat) (h : (a, b).1 + (a, b).2 > 10) (ha : a ≤ 4) (hb : b ≤ 5) : False := by
  omega

example (a b : Int) (h : (a, b).1 - (a, b).2 = 0) : a = b := by
  omega

example (x : Nat) (h : x > 5) : True := by
  let y := x + 1
  let z : Int := y
  have : z ≥ 7 := by omega
  trivial

-- Int div/mod including zero and negative divisor
example (x : Int) : x / 0 = 0 ∧ x / 2 + x / (-2) = 0 := by
  omega

example (x : Int) (h : (3 : Int) ∣ x) : x % 3 = 0 := by
  omega

example (x : Nat) (h : 4 ∣ x) : x % 4 = 0 := by
  omega

-- Fin inequalities, negated inequalities, equalities, arithmetic
example (n : Nat) (a b : Fin n) (h1 : a < b) (h2 : ¬ a < b) : False := by
  omega

example (n : Nat) (a b : Fin n) (h1 : a ≤ b) (h2 : b ≤ a) : a = b := by
  omega

example (a b : Fin 7) (h : a.val + b.val = 6) : (a + b).val = 6 := by
  omega

-- Hard equality (`bmod` path)
example (x y : Nat) (h : 6 * x + 7 * y = 5) : False := by
  omega

example (x y : Int) (h1 : 2 * x + 4 * y = 1) : False := by
  omega

-- Negations, conjunctions, disjunctions, implications, double negation, De Morgan
example (x y : Int) (h : ¬ (x < y ∨ y < x)) : x = y := by
  omega

example (x y : Nat) (h : ¬ ¬ (x ≤ y)) (h2 : y < x) : False := by
  omega

example (x y : Int) (h : x ≤ y → y < x) : y < x := by
  omega

-- Non-linear multiplication rollback (`commitWhen`) + subsequent linear use
example (x y z : Int) (h1 : x * y ≤ z) (h2 : z < x * y) : False := by
  omega

-- Unsolvable problem fails cleanly and does not poison subsequent `omega` calls (cache isolation)
example (x y : Int) (h : x < y) : x ≤ y := by
  fail_if_success (have : y < x := by omega)
  omega

-- Fourier-Motzkin elimination producing a DAG of combined bounds (diamond structure)
example (a b c d e f : Int)
    (h1 : a + b ≤ c + d) (h2 : c + d ≤ e + f)
    (h3 : a - b ≤ c - d) (h4 : c - d ≤ e - f)
    (h5 : e ≤ a - 1) : False := by
  omega

end OmegaTests

/-! ## 2. Apply: single-telescope fastpath, arrow/whnf targets, dependent mvars, lazy errors -/

section ApplyTests

private def MyLeFn {α β} [LE β] (f g : α → β) : Prop := ∀ i, f i ≤ g i

private theorem my_le_trans {α : Type} [LE α] (trans : ∀ {a b c : α}, a ≤ b → b ≤ c → a ≤ c)
    {a b c : α} (h1 : a ≤ b) (h2 : b ≤ c) : a ≤ c :=
  trans h1 h2

-- Non-forall target (single-telescope fastpath)
example (a b c : Nat) (h1 : a ≤ b) (h2 : b ≤ c) : a ≤ c := by
  apply Nat.le_trans
  · exact h1
  · exact h2

-- Target unfolding to forall via `whnfD` (must NOT take 0-arg fastpath!)
example (f g h : Nat → Nat) (h1 : MyLeFn f g) (h2 : MyLeFn g h) : MyLeFn f h := by
  have step : ∀ {u v w : Nat → Nat}, MyLeFn u v → MyLeFn v w → MyLeFn u w :=
    fun h1 h2 i => Nat.le_trans (h1 i) (h2 i)
  apply step
  · exact h1
  · exact h2

-- Negation target (`¬ P` unfolds via `whnfD` to `P → False`)
example (P Q : Prop) (h : P → Q) (hnq : ¬ Q) : ¬ P := by
  apply fun hp => hnq (h hp)

-- Direct forall target
example (P : Nat → Prop) (h : ∀ n, P n) : ∀ n, P n := by
  apply h

-- Dependent vs non-dependent goal ordering (`partitionDependentMVars` O(k) path)
private theorem multiDep {α : Type} (P : α → Prop) (Q : α → Prop) (R : Prop)
    (x : α) (_ : P x) (_ : Q x) (_ : R) : P x ∧ Q x ∧ R :=
  ⟨‹_›, ‹_›, ‹_›⟩

example (P Q : Nat → Prop) (R : Prop) (hP : P 7) (hQ : Q 7) (hR : R) : P 7 ∧ Q 7 ∧ R := by
  apply multiDep P Q R
  · exact hP
  · exact hQ
  · exact hR

-- Failure error message still renders accurately via lazy `throwApplyError` (including mvar userNames!)
set_option pp.mvars.anonymous false in
#eval show MetaM Unit from do
  let goal ← mkFreshExprMVar (mkNatEq (toExpr (1 : Nat)) (toExpr (2 : Nat)))
  let e ← mkConstWithFreshMVarLevels ``rfl
  try
    let _ ← goal.mvarId!.apply e
    throwError "expected apply to fail"
  catch ex =>
    let msg ← ex.toMessageData.toString
    unless (msg.splitOn "could not unify").length > 1 do
      throwError "unexpected apply error message: {msg}"
    unless (msg.splitOn "?a = ?a").length > 1 do
      throwError "expected lazy apply error to preserve `?a = ?a` mvar name, got:\n{msg}"

end ApplyTests

/-! ## 3. KAbstract & Rewrite: DAG memo, binder names, spine head, occs, fused check, lazy error -/

section RewriteKAbstractTests

private def dbl (n : Nat) : Nat := n + n

-- Equation theorem rewrite in `Elab/Tactic/Rewrite.lean`
example (n : Nat) : dbl n = n + n := by
  rw [dbl]

-- `occs` selection (`kabstractOccs` path with rollback)
example (a b : Nat) (h : a = b) : a + a + a = a + b + a := by
  rw (config := { occs := .pos [2] }) [h]

-- Deep DAG `kabstract` (`approxDepth >= 6` hits `kabstractAllMemo`) + binder-name preservation (`ExprStructEq`)
private opaque dagOp (x y : Nat) : Nat

#eval show MetaM Unit from do
  withLocalDeclD `a (mkConst ``Nat) fun a => do
    withLocalDeclD `b (mkConst ``Nat) fun b => do
      -- Non-FVar pattern `a + 1` ensures we hit `kabstractAllMemo` rather than the `p.isFVar` shortcut!
      let pat := mkNatAdd a (toExpr (1 : Nat))
      -- Build a shared DAG of depth 18 (would blow up exponentially without memoization!)
      let mut dag := pat
      for _ in *...18 do
        dag := mkApp2 (mkConst ``dagOp) dag dag
      let abst ← kabstract dag pat
      unless abst.hasLooseBVars do
        throwError "expected kabstract on DAG to abstract `a + 1`"
      let replaced := abst.instantiate1 b
      let mut expected := b
      for _ in *...18 do
        expected := mkApp2 (mkConst ``dagOp) expected expected
      unless replaced == expected do
        throwError "kabstract DAG result mismatch"

      -- Verify `ExprStructEq` key preserves distinct binder names (`x` vs `y`) on deep terms!
      let body1 := mkApp2 (mkConst ``dagOp) (mkBVar 0) dag
      let lamX := Expr.lam `x (mkConst ``Nat) body1 .default
      let lamY := Expr.lam `y (mkConst ``Nat) body1 .default
      let natArrow ← mkArrow (mkConst ``Nat) (mkConst ``Nat)
      let pair := mkApp4 (mkConst ``Prod.mk [0, 0]) natArrow natArrow lamX lamY
      let pairAbst ← kabstract pair pat
      let lamX' := pairAbst.appFn!.appArg!
      let lamY' := pairAbst.appArg!
      match lamX', lamY' with
      | .lam nx _ _ _, .lam ny _ _ _ =>
        unless nx == `x && ny == `y do
          throwError "kabstract memo lost binder names: got {nx} and {ny}"
      | _, _ => throwError "unexpected abstracted pair structure"

-- High-arity application spine prefix matching
private opaque wideFn (a b c d e f : Nat) : Nat

#eval show MetaM Unit from do
  withLocalDeclD `x (mkConst ``Nat) fun x => do
    let partialApp := mkApp3 (mkConst ``wideFn) x x x
    let fullApp := mkApp3 partialApp x x x
    let abst ← kabstract fullApp partialApp
    unless abst == mkApp3 (mkBVar 0) x x x do
      throwError "kabstract failed on partial application spine: {abst}"

-- Lazy `addPPExplicitToExposeDiff` on rewrite failure + motive error on dependent rewrite
#eval show MetaM Unit from do
  withLocalDeclD `a (mkConst ``Nat) fun a =>
    withLocalDeclD `b (mkConst ``Nat) fun b =>
      withLocalDeclD `h (mkNatEq a b) fun h => do
        let g ← mkFreshExprMVar (mkNatEq b b)
        try
          let _ ← g.mvarId!.rewrite (mkNatEq b b) h
          throwError "expected rewrite to fail when pattern is absent"
        catch ex =>
          let msg ← ex.toMessageData.toString
          unless (msg.splitOn "Did not find an occurrence").length > 1 do
            throwError "unexpected rewrite failure message: {msg}"

set_option linter.unusedVariables false in
example (P : (n : Nat) → Fin n → Prop) (n m : Nat) (h : n = m) (v : Fin n) (hp : P n v) : True := by
  fail_if_success (rw [h] at hp)
  trivial

end RewriteKAbstractTests

/-! ## 4. Rewrites & LibrarySearch: subexpression dedup, cached SolveByElim, rfl reuse, pre-filter -/

section RewritesLibrarySearchTests

-- Verify `getSubexpressionMatches` deduplicates repeated subexpressions
#eval show MetaM Unit from do
  withLocalDeclD `x (mkConst ``Nat) fun x => do
    let countRef ← IO.mkRef (0 : Nat)
    let big := mkNatAdd (mkNatAdd x x) (mkNatAdd x x)
    let _ ← Rewrites.getSubexpressionMatches (fun _ => do
      countRef.modify (· + 1)
      return #[()]) big
    let calls ← countRef.get
    -- Unique subexpressions in `(x + x) + (x + x)` should be far fewer than un-deduplicated tree nodes
    let rawCountRef ← IO.mkRef (0 : Nat)
    let rec countRaw : Expr → MetaM Unit
      | .app f a => do rawCountRef.modify (· + 1); countRaw f; countRaw a
      | _ => rawCountRef.modify (· + 1)
    countRaw big
    let rawCalls ← rawCountRef.get
    unless calls < rawCalls do
      throwError "expected getSubexpressionMatches dedup ({calls} < {rawCalls})"

-- Verify `Rewrites.findRewrites` finds rewriting lemmas and closes with `stopAtRfl := true`
#eval show MetaM Unit from do
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    let target := mkNatEq (mkNatAdd n (toExpr (0 : Nat))) n
    let g ← mkFreshExprMVar target
    let modRef ← Rewrites.createModuleTreeRef
    let results ← Rewrites.findRewrites #[] modRef g.mvarId! target (stopAtRfl := true)
    match results with
    | [r] =>
      unless r.rfl? do
        throwError "expected rfl-closable rewrite result"
    | _ =>
      throwError "expected single rfl rewrite result for `n + 0 = n`, got {results.length}"

-- Verify `LibrarySearch.librarySearch` still finds direct lemmas
#eval show MetaM Unit from do
  withLocalDeclD `n (mkConst ``Nat) fun n => do
    let target := mkNatEq (mkNatAdd n (toExpr (0 : Nat))) n
    let g ← mkFreshExprMVar target
    let res ← LibrarySearch.librarySearch g.mvarId!
    unless res.isNone do
      throwError "expected librarySearch to close `n + 0 = n`"

end RewritesLibrarySearchTests

/-! ## 5. Induction & Cases: single `introN`, `@` explicit modifier, too-many-vars, infoState guards -/

section InductionTests

private inductive MyTree (α : Type) where
  | leaf : MyTree α
  | node {tag : Nat} (val : α) (l r : MyTree α) : MyTree α

-- Implicit field skipped without `@`, named with `@`
example (t : MyTree Nat) : True := by
  cases t with
  | leaf => trivial
  | node v l r => trivial

example (t : MyTree Nat) : True := by
  cases t with
  | leaf => trivial
  | @node tag v l r => trivial

-- 0 variable names provided (skips explicit field counting)
example (t : MyTree Nat) : True := by
  cases t with
  | leaf => trivial
  | node => trivial

-- Too many variable names must still fail with exact error
set_option linter.unusedVariables false in
example (t : MyTree Nat) : True := by
  fail_if_success (cases t with | leaf => trivial | node a b c d => trivial)
  fail_if_success (cases t with | leaf => trivial | @node a b c d e => trivial)
  trivial

-- Induction with generalizing + dependent index
private inductive MyVec (α : Type) : Nat → Type where
  | nil : MyVec α 0
  | cons {n : Nat} (h : α) (t : MyVec α n) : MyVec α (n + 1)

example (n : Nat) (v : MyVec Nat n) : n = n := by
  induction v with
  | nil => rfl
  | cons _ _ ih => exact congrArg (· + 1) ih

-- Wildcard alternative + `induction` without `with`
example (n : Nat) : n + 0 = n := by
  induction n
  · rfl
  · rfl

end InductionTests
