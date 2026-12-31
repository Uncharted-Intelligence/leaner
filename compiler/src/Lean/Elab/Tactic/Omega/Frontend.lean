/-
Copyright (c) 2023 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Kim Morrison
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Elab.Tactic.Omega.Core
public import Lean.Elab.Tactic.FalseOrByContra
import Lean.Elab.ConfigEval
public import Lean.Meta.Tactic.Simp.Attr
import Lean.Elab.Tactic.BuiltinTactic
import Init.Data.Int.Pow
import Init.Data.List.MapIdx
import Init.Data.Nat.Dvd

public section

/-!
# Frontend to the `omega` tactic.

See `Lean.Elab.Tactic.Omega` for an overview of the tactic.
-/

open Lean Meta Omega

namespace Lean.Elab.Tactic.Omega

/--
Allow elaboration of `OmegaConfig` arguments to tactics.
-/
declare_config_elab elabOmegaConfig Lean.Meta.Omega.OmegaConfig

/-- Match on the two defeq expressions for successor: `n+1`, `n.succ`. -/
def succ? (e : Expr) : Option Expr :=
  if !e.isApp then none
  else match_expr e with
  | Nat.succ n => some n
  | HAdd.hAdd _ _ _ _ a b =>
    if b == toExpr (1 : Nat) then some a else none
  | _ => none

/--
A partially processed `omega` context.

We have:
* a `Problem` representing the integer linear constraints extracted so far, and their proofs
* the unprocessed `facts : List Expr` taken from the local context,
* the unprocessed `disjunctions : List Expr`,
  which will only be split one at a time if we can't otherwise find a contradiction.

We begin with `facts := ← getLocalHyps` and `problem := .trivial`,
and progressively process the facts.

As we process the facts, we may generate additional facts
(e.g. about coercions and integer divisions).
To avoid duplicates, we maintain a `HashSet` of previously processed facts.
-/
structure MetaProblem where
  /-- An integer linear arithmetic problem. -/
  problem : Problem := {}
  /-- Pending facts which have not been processed yet. -/
  facts : List Expr := []
  /--
  Pending disjunctions, which we will case split one at a time if we can't get a contradiction.
  -/
  disjunctions : List Expr := []
  /-- Facts which have already been processed; we keep these to avoid duplicates. -/
  processedFacts : Std.HashSet Expr := ∅

private def mkOmegaNatCast (a : Expr) : Expr :=
  mkApp3 (.const ``Nat.cast [Level.zero]) Lean.Int.mkType Lean.Int.mkInstNatCast a

private def mkEvalExpr (lc : LinearCombo) (v : Expr) : Expr :=
  mkApp2 (.const ``LinearCombo.eval []) (toExpr lc) v

private def mkIntEqReflWithExpectedType (a b : Expr) : Expr :=
  mkExpectedPropHint (mkApp2 (.const ``Eq.refl [Level.one]) Lean.Int.mkType a) (Lean.mkIntEq a b)

private def mkIntListFrom (as : Array Expr) (start : Nat) : Expr := Id.run do
  let nilExpr := mkApp (.const ``List.nil [Level.zero]) Lean.Int.mkType
  let consFn := mkApp (.const ``List.cons [Level.zero]) Lean.Int.mkType
  let mut acc := nilExpr
  let mut i := as.size
  while i > start do
    i := i - 1
    acc := mkApp2 consFn as[i]! acc
  return acc

/-- Construct the `rfl` proof that `lc.eval atoms = e`. -/
def mkEvalRflProof (e : Expr) (lc : LinearCombo) : OmegaM Expr := do
  if (← getOptions).hasTrace then
    mkEqReflWithExpectedType e (mkApp2 (.const ``LinearCombo.eval []) (toExpr lc) (← atomsCoeffs))
  else
    return mkIntEqReflWithExpectedType e (mkEvalExpr lc (← atomsCoeffs))

/-- If `e : Expr` is the `n`-th atom, construct the proof that
`e = (coordinate n).eval atoms`. -/
def mkCoordinateEvalAtomsEq (e : Expr) (n : Nat) : OmegaM Expr := do
  if (← getOptions).hasTrace then
    if n < 10 then
      let atoms ← atoms
      let tail ← mkListLit (.const ``Int []) atoms[n<...*].toArray.toList
      let lem := .str ``LinearCombo s!"coordinate_eval_{n}"
      return ← mkEqSymm (mkAppN (.const lem []) (atoms[*...=n].toArray.push tail))
    else
      let atoms ← atomsCoeffs
      let n := toExpr n
      let eq ← mkEqReflWithExpectedType e (mkApp2 (.const ``Coeffs.get []) atoms n)
      return ← mkEqTrans eq (← mkEqSymm (mkApp2 (.const ``LinearCombo.coordinate_eval []) n atoms))
  if n < 10 then
    let as ← atoms
    let tail := mkIntListFrom as (n + 1)
    let lem := .str ``LinearCombo s!"coordinate_eval_{n}"
    let prf := mkAppN (.const lem []) (as[*...=n].toArray.push tail)
    let lhs := mkApp2 (.const ``LinearCombo.eval [])
      (mkApp (.const ``LinearCombo.coordinate []) (toExpr n)) (← atomsCoeffs)
    return mkApp4 (.const ``Eq.symm [Level.one]) Lean.Int.mkType lhs as[n]! prf
  else
    let atoms ← atomsCoeffs
    let nExpr := toExpr n
    let getExpr := mkApp2 (.const ``Coeffs.get []) atoms nExpr
    let evalExpr := mkApp2 (.const ``LinearCombo.eval [])
      (mkApp (.const ``LinearCombo.coordinate []) nExpr) atoms
    -- Construct the `rfl` proof that `e = (atoms.get? n).getD 0`
    let eq := mkIntEqReflWithExpectedType e getExpr
    let symm := mkApp4 (.const ``Eq.symm [Level.one]) Lean.Int.mkType evalExpr getExpr
      (mkApp2 (.const ``LinearCombo.coordinate_eval []) nExpr atoms)
    return mkApp6 (.const ``Eq.trans [Level.one]) Lean.Int.mkType e getExpr evalExpr eq symm

/-- Construct the linear combination (and its associated proof and new facts) for an atom. -/
def mkAtomLinearCombo (e : Expr) : OmegaM (LinearCombo × OmegaM Expr × List Expr) := do
  let (n, facts) ← lookup e
  return ⟨LinearCombo.coordinate n, mkCoordinateEvalAtomsEq e n, facts.getD ∅⟩

/-- Directly build `Eq.trans congr (Eq.symm eval)` over `Int` given the known sides `lhs = mid`
(for `congr`) and `rhs = mid` (for `eval`), without calling `inferType` or `whnfD`.
Callers check `(← getOptions).hasTrace` first to take Lean's `mkAppM`/`mkEqTrans`/`mkEqSymm` path
while a trace is on (B266). -/
@[inline] private def mkIntCongrTrans (lhs mid rhs congr eval : Expr) : Expr :=
  let symm := mkApp4 (.const ``Eq.symm [Level.one]) Lean.Int.mkType rhs mid eval
  mkApp6 (.const ``Eq.trans [Level.one]) Lean.Int.mkType lhs mid rhs congr symm

mutual

/--
Wrapper for `asLinearComboImpl`,
using a cache for previously visited expressions.

Gives a small (10%) speedup in testing.
I tried using a pointer based cache,
but there was never enough subexpression sharing to make it effective.
-/
partial def asLinearCombo (e : Expr) : OmegaM (LinearCombo × OmegaM Expr × List Expr) := do
  if let some (lc, prf) := (← getThe Cache).get? e then
    trace[omega] "Found in cache: {e}"
    return (lc, prf, ∅)
  let (lc, proof, r) ← asLinearComboImpl e
  modifyThe Cache fun cache => cache.insert e (lc, proof.run' (∅ : Std.HashMap ..))
  pure (lc, proof, r)

/--
Translates an expression into a `LinearCombo`.
Also returns:
* a proof that this linear combo evaluated at the atoms is equal to the original expression
* a list of new facts which should be recorded:
  * for each new atom `a` of the form `((x : Nat) : Int)`, the fact that `0 ≤ a`
  * for each new atom `a` of the form `x / k`, for `k` a positive numeral, the facts that
    `k * a ≤ x < (k + 1) * a`
  * for each new atom of the form `((a - b : Nat) : Int)`, the fact:
    `b ≤ a ∧ ((a - b : Nat) : Int) = a - b ∨ a < b ∧ ((a - b : Nat) : Int) = 0`

We also transform the expression as we descend into it:
* pushing coercions: `↑(x + y)`, `↑(x * y)`, `↑(x / k)`, `↑(x % k)`, `↑k`
* unfolding `emod`: `x % k` → `x - x / k`
-/
partial def asLinearComboImpl (e : Expr) : OmegaM (LinearCombo × OmegaM Expr × List Expr) := do
  trace[omega] "processing {e}"
  if let some i := e.int? then
    let lc := { const := i }
    return ⟨lc, mkEvalRflProof e lc, ∅⟩
  if !e.hasFVar && !e.hasMVar then
    if let some i := groundInt? e then
      let lc := { const := i }
      return ⟨lc, mkEvalRflProof e lc, ∅⟩
  if e.isFVar then
    if let some v ← e.fvarId!.getValue? then
      rewriteTo e v (mkIntEqReflWithExpectedType e v)
    else
      mkAtomLinearCombo e
  else if !e.isApp then
    mkAtomLinearCombo e
  else match_expr e with
  | HAdd.hAdd _ _ _ _ e₁ e₂ => do
    let (l₁, prf₁, facts₁) ← asLinearCombo e₁
    let (l₂, prf₂, facts₂) ← asLinearCombo e₂
    let l := l₁ + l₂
    let prf : OmegaM Expr := do
      let v ← atomsCoeffs
      let add_eval := mkApp3 (.const ``LinearCombo.add_eval []) (toExpr l₁) (toExpr l₂) v
      let h₁ ← prf₁
      let h₂ ← prf₂
      if (← getOptions).hasTrace then
        return ← mkEqTrans (← mkAppM ``Int.add_congr #[h₁, h₂]) (← mkEqSymm add_eval)
      let b := mkEvalExpr l₁ v
      let d := mkEvalExpr l₂ v
      let congr := mkApp6 (.const ``Int.add_congr []) e₁ b e₂ d h₁ h₂
      return mkIntCongrTrans (Lean.mkIntAdd e₁ e₂) (Lean.mkIntAdd b d) (mkEvalExpr l v) congr add_eval
    pure (l, prf, facts₁ ++ facts₂)
  | HSub.hSub _ _ _ _ e₁ e₂ => do
    let (l₁, prf₁, facts₁) ← asLinearCombo e₁
    let (l₂, prf₂, facts₂) ← asLinearCombo e₂
    let l := l₁ - l₂
    let prf : OmegaM Expr := do
      let v ← atomsCoeffs
      let sub_eval := mkApp3 (.const ``LinearCombo.sub_eval []) (toExpr l₁) (toExpr l₂) v
      let h₁ ← prf₁
      let h₂ ← prf₂
      if (← getOptions).hasTrace then
        return ← mkEqTrans (← mkAppM ``Int.sub_congr #[h₁, h₂]) (← mkEqSymm sub_eval)
      let b := mkEvalExpr l₁ v
      let d := mkEvalExpr l₂ v
      let congr := mkApp6 (.const ``Int.sub_congr []) e₁ b e₂ d h₁ h₂
      return mkIntCongrTrans (Lean.mkIntSub e₁ e₂) (Lean.mkIntSub b d) (mkEvalExpr l v) congr sub_eval
    pure (l, prf, facts₁ ++ facts₂)
  | Neg.neg _ _ e' => do
    let (l, prf, facts) ← asLinearCombo e'
    let l' := -l
    let prf' : OmegaM Expr := do
      let v ← atomsCoeffs
      let neg_eval := mkApp2 (.const ``LinearCombo.neg_eval []) (toExpr l) v
      let h ← prf
      if (← getOptions).hasTrace then
        return ← mkEqTrans (← mkAppM ``Int.neg_congr #[h]) (← mkEqSymm neg_eval)
      let b := mkEvalExpr l v
      let congr := mkApp3 (.const ``Int.neg_congr []) e' b h
      return mkIntCongrTrans (Lean.mkIntNeg e') (Lean.mkIntNeg b) (mkEvalExpr l' v) congr neg_eval
    pure (l', prf', facts)
  | HMul.hMul _ _ _ _ x y =>
    -- If we decide not to expand out the multiplication,
    -- we have to revert the `OmegaM` state so that any new facts about the factors
    -- can still be reported when they are visited elsewhere.
    let r? ← commitWhen do
      let (xl, xprf, xfacts) ← asLinearCombo x
      let (yl, yprf, yfacts) ← asLinearCombo y
      if xl.coeffs.isZero ∨ yl.coeffs.isZero then
        let l := LinearCombo.mul xl yl
        let prf : OmegaM Expr := do
          let v ← atomsCoeffs
          let h ← mkDecideProof (mkApp2 (.const ``Or [])
            (.app (.const ``Coeffs.isZero []) (toExpr xl.coeffs))
            (.app (.const ``Coeffs.isZero []) (toExpr yl.coeffs)))
          let mul_eval := mkApp4 (.const ``LinearCombo.mul_eval []) (toExpr xl) (toExpr yl) v h
          let h₁ ← xprf
          let h₂ ← yprf
          if (← getOptions).hasTrace then
            return ← mkEqTrans (← mkAppM ``Int.mul_congr #[h₁, h₂]) (← mkEqSymm mul_eval)
          let b := mkEvalExpr xl v
          let d := mkEvalExpr yl v
          let congr := mkApp6 (.const ``Int.mul_congr []) x b y d h₁ h₂
          return mkIntCongrTrans (Lean.mkIntMul x y) (Lean.mkIntMul b d) (mkEvalExpr l v) congr mul_eval
        pure (some (l, prf, xfacts ++ yfacts), true)
      else
        pure (none, false)
    match r? with
    | some r => pure r
    | none => mkAtomLinearCombo e
  | HMod.hMod _ _ _ _ n k =>
    match groundNat? k with
    | some k' => do
      let k' := toExpr (k' : Int)
      if (← getOptions).hasTrace then
        rewrite (← mkAppM ``HMod.hMod #[n, k']) (mkApp2 (.const ``Int.emod_def []) n k')
      else
        let lhs := Lean.mkIntMod n k'
        let rhs := Lean.mkIntSub n (Lean.mkIntMul k' (Lean.mkIntDiv n k'))
        rewriteTo lhs rhs (mkApp2 (.const ``Int.emod_def []) n k')
    | none => mkAtomLinearCombo e
  | HDiv.hDiv _ _ _ _ x z =>
    match groundInt? z with
    | some 0 => rewriteTo e (Lean.mkIntLit 0) (mkApp (.const ``Int.ediv_zero []) x)
    | some i => do
      let e' ← if (← getOptions).hasTrace then mkAppM ``HDiv.hDiv #[x, toExpr i] else pure (Lean.mkIntDiv x (toExpr i))
      if i < 0 then
        let negI := toExpr (-i)
        rewriteTo e' (Lean.mkIntNeg (Lean.mkIntDiv x negI)) (mkApp2 (.const ``Int.ediv_neg []) x negI)
      else
        mkAtomLinearCombo e'
    | _ => mkAtomLinearCombo e
  | Min.min _ _ a b =>
    if (← cfg).splitMinMax then
      rewrite e (mkApp2 (.const ``Int.min_def []) a b)
    else
      mkAtomLinearCombo e
  | Max.max _ _ a b =>
    if (← cfg).splitMinMax then
      rewrite e (mkApp2 (.const ``Int.max_def []) a b)
    else
      mkAtomLinearCombo e
  | HPow.hPow _ _ _ _ b k =>
    match succ? k with /- match for `e+1` and `e.succ` -/
    | none => mkAtomLinearCombo e
    | some k' =>
        match groundInt? b with
        | some _ => rewrite e (mkApp2 (.const ``Int.pow_succ []) b k')
        | none => mkAtomLinearCombo e
  | Nat.cast α i n =>
      match_expr α with
      | Int => handleNatCast e i n
      | _ => mkAtomLinearCombo e
  | Prod.fst α β p => match p with
    | .app (.app (.app (.app (.const ``Prod.mk [u, v]) _) _) x) y =>
      rewriteTo e x (mkApp4 (.const ``Prod.fst_mk [u, v]) α x β y)
    | _ => mkAtomLinearCombo e
  | Prod.snd α β p => match p with
    | .app (.app (.app (.app (.const ``Prod.mk [u, v]) _) _) x) y =>
      rewriteTo e y (mkApp4 (.const ``Prod.snd_mk [u, v]) α x β y)
    | _ => mkAtomLinearCombo e
  | Int.negSucc n =>
    rewriteTo e (Lean.mkIntNeg (Lean.mkIntAdd (mkOmegaNatCast n) (Lean.mkIntLit 1)))
      (mkApp (.const ``Int.negSucc_eq []) n)
  | _ => mkAtomLinearCombo e
where
  /--
  Apply a rewrite rule `rw : lhs = rhs` with known `rhs`, avoiding `inferType` and `whnfD`.
  -/
  rewriteTo (lhs rhs rw : Expr) : OmegaM (LinearCombo × OmegaM Expr × List Expr) := do
    trace[omega] "rewriting {lhs} to {rhs} via {rw}"
    let (lc, prf, facts) ← asLinearCombo rhs
    let prf' : OmegaM Expr := do
      let v ← atomsCoeffs
      let target := mkEvalExpr lc v
      return mkApp6 (.const ``Eq.trans [Level.one]) Lean.Int.mkType lhs rhs target rw (← prf)
    pure (lc, prf', facts)
  /--
  Apply a rewrite rule to an expression, and interpret the result as a `LinearCombo`.
  (We're not rewriting any subexpressions here, just the top level, for efficiency.)
  -/
  rewrite (lhs rw : Expr) : OmegaM (LinearCombo × OmegaM Expr × List Expr) := do
    trace[omega] "rewriting {lhs} via {rw} : {← inferType rw}"
    match (← inferType rw).eq? with
    | some (_, _lhs', rhs) =>
      let (lc, prf, facts) ← asLinearCombo rhs
      let prf' : OmegaM Expr := do mkEqTrans rw (← prf)
      pure (lc, prf', facts)
    | none => panic! "Invalid rewrite rule in 'asLinearCombo'"
  handleNatCast (e i n : Expr) : OmegaM (LinearCombo × OmegaM Expr × List Expr) := do
    match n with
    | .fvar h =>
      if let some v ← h.getValue? then
        let rhs := mkApp3 (.const ``Nat.cast [0]) Lean.Int.mkType i v
        rewriteTo e rhs (mkIntEqReflWithExpectedType e rhs)
      else
        mkAtomLinearCombo e
    | _ => if !n.isApp then mkAtomLinearCombo e else match_expr n with
    | Nat.succ n =>
      rewriteTo e (Lean.mkIntAdd (mkOmegaNatCast n) (Lean.mkIntLit 1))
        (.app (.const ``Int.natCast_succ []) n)
    | HAdd.hAdd _ _ _ _ a b =>
      rewriteTo e (Lean.mkIntAdd (mkOmegaNatCast a) (mkOmegaNatCast b))
        (mkApp2 (.const ``Int.natCast_add []) a b)
    | HMul.hMul _ _ _ _ a b =>
      let (lc, prf, r) ← rewriteTo e (Lean.mkIntMul (mkOmegaNatCast a) (mkOmegaNatCast b))
        (mkApp2 (.const ``Int.natCast_mul []) a b)
      -- Add the fact that the multiplication is non-negative.
      pure (lc, prf, r.insert (mkApp2 (.const ``Int.ofNat_mul_nonneg []) a b))
    | HDiv.hDiv _ _ _ _ a b =>
      rewriteTo e (Lean.mkIntDiv (mkOmegaNatCast a) (mkOmegaNatCast b))
        (mkApp2 (.const ``Int.natCast_ediv []) a b)
    | OfNat.ofNat _ n _ =>
      let rhs := mkApp3 (.const ``OfNat.ofNat [Level.zero]) Lean.Int.mkType n (.app (.const ``instOfNat []) n)
      rewriteTo e rhs (.app (.const ``Int.natCast_ofNat []) n)
    | HMod.hMod _ _ _ _ a b =>
      rewriteTo e (Lean.mkIntMod (mkOmegaNatCast a) (mkOmegaNatCast b))
        (mkApp2 (.const ``Int.natCast_emod []) a b)
    | HSub.hSub _ _ _ _ lhs c =>
      match_expr lhs with
      | HSub.hSub _ _ _ _ a b =>
        rewriteTo e (mkOmegaNatCast (Lean.mkNatSub a (Lean.mkNatAdd b c)))
          (mkApp3 (.const ``Int.ofNat_sub_sub []) a b c)
      | _ => mkAtomLinearCombo e
    | HPow.hPow _ _ _ _ a b =>
      match groundNat? a with
      | some _ => rewrite e (mkApp2 (.const ``Int.ofNat_pow []) a b)
      | none => mkAtomLinearCombo e
    | Prod.fst _ β p => match p with
      | .app (.app (.app (.app (.const ``Prod.mk [0, v]) _) _) x) y =>
        rewriteTo e (mkOmegaNatCast x) (mkApp3 (.const ``Int.ofNat_fst_mk [v]) β x y)
      | _ => mkAtomLinearCombo e
    | Prod.snd α _ p => match p with
      | .app (.app (.app (.app (.const ``Prod.mk [u, 0]) _) _) x) y =>
        rewriteTo e (mkOmegaNatCast y) (mkApp3 (.const ``Int.ofNat_snd_mk [u]) α x y)
      | _ => mkAtomLinearCombo e
    | Min.min _ _ a b => rewrite e (mkApp2 (.const ``Int.ofNat_min []) a b)
    | Max.max _ _ a b => rewrite e (mkApp2 (.const ``Int.ofNat_max []) a b)
    | Int.toNat n => rewrite e (mkApp (.const ``Int.toNat_eq_max []) n)
    | HShiftLeft.hShiftLeft _ _ _ _ a b =>
      rewrite e (mkApp2 (.const ``Int.ofNat_shiftLeft_eq []) a b)
    | HShiftRight.hShiftRight _ _ _ _ a b =>
      rewrite e (mkApp2 (.const ``Int.ofNat_shiftRight_eq_div_pow []) a b)
    | Int.natAbs n =>
      if (← cfg).splitNatAbs then
        rewrite e (mkApp (.const ``Int.ofNat_natAbs []) n)
      else
        mkAtomLinearCombo e
    | Fin.val n x =>
      handleFinVal e i n x
    | _ => mkAtomLinearCombo e
  handleFinVal (e i n x : Expr) : OmegaM (LinearCombo × OmegaM Expr × List Expr) := do
    match x with
    | .fvar h =>
      if let some v ← h.getValue? then
        let rhs := mkApp3 (.const ``Nat.cast [0]) Lean.Int.mkType i (mkApp2 (.const ``Fin.val []) n v)
        rewriteTo e rhs (mkIntEqReflWithExpectedType e rhs)
      else
        mkAtomLinearCombo e
    | _ => if !x.isApp then mkAtomLinearCombo e else match_expr x with
      | HAdd.hAdd _ _ _ _ a b =>
        rewrite e (mkApp3 (.const ``Fin.ofNat_val_add []) n a b)
      | HMul.hMul _ _ _ _ a b =>
        rewrite e (mkApp3 (.const ``Fin.ofNat_val_mul []) n a b)
      | HSub.hSub _ _ _ _ a b =>
        if n.nat?.isSome then
          -- Only do this rewrite if `n` is a numeral.
          rewrite e (mkApp3 (.const ``Fin.ofNat_val_sub []) n a b)
        else
          mkAtomLinearCombo e
      | OfNat.ofNat _ y _ =>
        match n.nat? with
        | some m =>
          -- Only do this rewrite if `n` is a nonzero numeral.
          if m = 0 then
            mkAtomLinearCombo e
          else
            match y with
            | .lit (.natVal y) =>
              rewrite e (mkApp4 (.const ``Fin.ofNat_val_natCast [])
                (toExpr (m - 1)) (toExpr y) (.lit (.natVal (y % m))) (← mkEqRefl (toExpr (y % m))))
            | _ =>
              -- This shouldn't happen, we obtained `y` from `OfNat.ofNat`
              mkAtomLinearCombo e
        | none => mkAtomLinearCombo e
      | _ => mkAtomLinearCombo e

end
namespace MetaProblem

/-- The trivial `MetaProblem`, with no facts to process and a trivial `Problem`. -/
def trivial : MetaProblem where
  problem := {}

instance : Inhabited MetaProblem := ⟨trivial⟩

/--
Add an integer equality to the `Problem`.

We solve equalities as they are discovered, as this often results in an earlier contradiction.
-/
def addIntEquality (p : MetaProblem) (h x : Expr) : OmegaM MetaProblem := do
  let (lc, prf, facts) ← asLinearCombo x
  let newFacts : List Expr := facts.filter (p.processedFacts.contains · = false)
  trace[omega] "Adding proof of {lc} = 0"
  pure <|
  { p with
    facts := newFacts ++ p.facts
    problem := ← (p.problem.addEquality lc.const lc.coeffs
      (some do
        let p ← prf
        if (← getOptions).hasTrace then
          mkEqTrans (← mkEqSymm p) h
        else
          let v ← atomsCoeffs
          let lhs := mkEvalExpr lc v
          let symm := mkApp4 (.const ``Eq.symm [Level.one]) Lean.Int.mkType x lhs p
          return mkApp6 (.const ``Eq.trans [Level.one]) Lean.Int.mkType lhs x (Lean.mkIntLit 0) symm h)) |>.solveEqualities }

/--
Add an integer inequality to the `Problem`.

We solve equalities as they are discovered, as this often results in an earlier contradiction.
-/
def addIntInequality (p : MetaProblem) (h y : Expr) : OmegaM MetaProblem := do
  let (lc, prf, facts) ← asLinearCombo y
  let newFacts : List Expr := facts.filter (p.processedFacts.contains · = false)
  trace[omega] "Adding proof of {lc} ≥ 0"
  pure <|
  { p with
    facts := newFacts ++ p.facts
    problem := ← (p.problem.addInequality lc.const lc.coeffs
      (some do
        let p ← prf
        if (← getOptions).hasTrace then
          mkAppM ``le_of_le_of_eq #[h, p]
        else
          let v ← atomsCoeffs
          return mkAppN (.const ``le_of_le_of_eq [Level.zero])
            #[Lean.Int.mkType, Lean.mkIntLit 0, y, mkEvalExpr lc v, Lean.Int.mkInstLE, h, p])) |>.solveEqualities }

/-- Given a fact `h` with type `¬ P`, return a more useful fact obtained by pushing the negation. -/
def pushNot (h P : Expr) : MetaM (Option Expr) := do
  let P ← whnfR P
  trace[omega] "pushing negation: {P}"
  match P with
  | .forallE _ t b _ =>
    if (← isProp t) && (← isProp b) then
     return some (mkApp4 (.const ``Decidable.and_not_of_not_imp []) t b
      (.app (.const ``Classical.propDecidable []) t) h)
    else
      return none
  | .app _ _ =>
    match_expr P with
    | LT.lt α _ x y => match_expr α with
      | Nat => return some (mkApp3 (.const ``Nat.le_of_not_lt []) x y h)
      | Int => return some (mkApp3 (.const ``Int.le_of_not_lt []) x y h)
      | Fin n => return some (mkApp4 (.const ``Fin.le_of_not_lt []) n x y h)
      | _ => return none
    | LE.le α _ x y => match_expr α with
      | Nat => return some (mkApp3 (.const ``Nat.lt_of_not_le []) x y h)
      | Int => return some (mkApp3 (.const ``Int.lt_of_not_le []) x y h)
      | Fin n => return some (mkApp4 (.const ``Fin.lt_of_not_le []) n x y h)
      | _ => return none
    | Eq α x y => match_expr α with
      | Nat => return some (mkApp3 (.const ``Nat.lt_or_gt_of_ne []) x y h)
      | Int => return some (mkApp3 (.const ``Int.lt_or_gt_of_ne []) x y h)
      | Fin n => return some (mkApp4 (.const ``Fin.lt_or_gt_of_ne []) n x y h)
      | _ => return none
    | Dvd.dvd α _ k x => match_expr α with
      | Nat => return some (mkApp3 (.const ``Nat.emod_pos_of_not_dvd []) k x h)
      | Int =>
        -- This introduces a disjunction that could be avoided by checking `k ≠ 0`.
        return some (mkApp3 (.const ``Int.emod_pos_of_not_dvd []) k x h)
      | _ => return none
    | Prod.Lex _ _ _ _ _ _ => return some (← mkAppM ``Prod.of_not_lex #[h])
    | Not P =>
      return some (mkApp3 (.const ``Decidable.of_not_not []) P
        (.app (.const ``Classical.propDecidable []) P) h)
    | And P Q =>
      return some (mkApp5 (.const ``Decidable.or_not_not_of_not_and []) P Q
        (.app (.const ``Classical.propDecidable []) P)
        (.app (.const ``Classical.propDecidable []) Q) h)
    | Or P Q =>
      return some (mkApp3 (.const ``and_not_not_of_not_or []) P Q h)
    | Iff P Q =>
      return some (mkApp5 (.const ``Decidable.and_not_or_not_and_of_not_iff []) P Q
        (.app (.const ``Classical.propDecidable []) P)
        (.app (.const ``Classical.propDecidable []) Q) h)
    | _ => return none
  | _ => return none

private def addIntEqDirect (p : MetaProblem) (h x y : Expr) : OmegaM (MetaProblem × Nat) := do
  match y.int? with
  | some 0 => return (← p.addIntEquality h x, 1)
  | _ => return (← p.addIntEquality (mkApp3 (.const ``Int.sub_eq_zero_of_eq []) x y h) (Lean.mkIntSub x y), 1)

private def addIntLeDirect (p : MetaProblem) (h x y : Expr) : OmegaM (MetaProblem × Nat) := do
  match x.int? with
  | some 0 => return (← p.addIntInequality h y, 1)
  | _ => return (← p.addIntInequality (mkApp3 (.const ``Int.sub_nonneg_of_le []) y x h) (Lean.mkIntSub y x), 1)

private def addIntLtDirect (p : MetaProblem) (h x y : Expr) : OmegaM (MetaProblem × Nat) := do
  let x1 := Lean.mkIntAdd x (Lean.mkIntLit 1)
  return (← p.addIntInequality
    (mkApp3 (.const ``Int.sub_nonneg_of_le []) y x1 (mkApp3 (.const ``Int.add_one_le_of_lt []) x y h))
    (Lean.mkIntSub y x1), 1)

private def addNatEqDirect (p : MetaProblem) (h x y : Expr) : OmegaM (MetaProblem × Nat) := do
  let ix := mkOmegaNatCast x
  let iy := mkOmegaNatCast y
  addIntEqDirect p (mkApp3 (.const ``Int.ofNat_congr []) x y h) ix iy

private def addNatLeDirect (p : MetaProblem) (h x y : Expr) : OmegaM (MetaProblem × Nat) := do
  let ix := mkOmegaNatCast x
  let iy := mkOmegaNatCast y
  return (← p.addIntInequality
    (mkApp3 (.const ``Int.sub_nonneg_of_le []) iy ix (mkApp3 (.const ``Int.ofNat_le_of_le []) x y h))
    (Lean.mkIntSub iy ix), 1)

private def addNatLtDirect (p : MetaProblem) (h x y : Expr) : OmegaM (MetaProblem × Nat) := do
  let ix := mkOmegaNatCast x
  let iy := mkOmegaNatCast y
  addIntLtDirect p (mkApp3 (.const ``Int.ofNat_lt_of_lt []) x y h) ix iy

private def addFinLeDirect (p : MetaProblem) (n h x y : Expr) : OmegaM (MetaProblem × Nat) := do
  let vx := mkApp2 (.const ``Fin.val []) n x
  let vy := mkApp2 (.const ``Fin.val []) n y
  addNatLeDirect p (mkApp4 (.const ``Fin.val_le_of_le []) n x y h) vx vy

private def addFinLtDirect (p : MetaProblem) (n h x y : Expr) : OmegaM (MetaProblem × Nat) := do
  let vx1 := Lean.mkNatAdd (mkApp2 (.const ``Fin.val []) n x) (toExpr (1 : Nat))
  let vy := mkApp2 (.const ``Fin.val []) n y
  addNatLeDirect p (mkApp4 (.const ``Fin.val_add_one_le_of_lt []) n x y h) vx1 vy

private partial def addFactWithType (p : MetaProblem) (h t : Expr) : OmegaM (MetaProblem × Nat) := do
  if ! p.problem.possible then
    return (p, 0)
  else
    let t ← instantiateMVars (← whnfR t)
    trace[omega] "adding fact: {t}"
    match t with
    | .forallE _ x y _ =>
      if ← pure t.isArrow <&&> isProp x <&&> isProp y then
        let h' := mkApp4 (.const ``Decidable.not_or_of_imp []) x y
          (.app (.const ``Classical.propDecidable []) x) h
        if (← cfg).splitDisjunctions then
          return ({ p with disjunctions := p.disjunctions.insert h' }, 1)
        else
          return (p, 0)
      else
        trace[omega] "rejecting forall: it's not an arrow, or not propositional"
        return (p, 0)
    | .app _ _ =>
      match_expr t with
      | Eq α x y =>
        match_expr α with
        | Int => addIntEqDirect p h x y
        | Nat => addNatEqDirect p h x y
        | Fin n =>
          let vx := mkApp2 (.const ``Fin.val []) n x
          let vy := mkApp2 (.const ``Fin.val []) n y
          addNatEqDirect p (mkApp4 (.const ``Fin.val_congr []) n x y h) vx vy
        | _ => pure (p, 0)
      | LE.le α _ x y =>
        match_expr α with
        | Int => addIntLeDirect p h x y
        | Nat => addNatLeDirect p h x y
        | Fin n => addFinLeDirect p n h x y
        | _ => pure (p, 0)
      | LT.lt α _ x y =>
        match_expr α with
        | Int => addIntLtDirect p h x y
        | Nat => addNatLtDirect p h x y
        | Fin n => addFinLtDirect p n h x y
        | _ => pure (p, 0)
      | GT.gt α _ x y =>
        match_expr α with
        | Int => addIntLtDirect p (mkApp3 (.const ``Int.lt_of_gt []) x y h) y x
        | Nat => addNatLtDirect p (mkApp3 (.const ``Nat.lt_of_gt []) x y h) y x
        | Fin n =>
          let vy1 := Lean.mkNatAdd (mkApp2 (.const ``Fin.val []) n y) (toExpr (1 : Nat))
          let vx := mkApp2 (.const ``Fin.val []) n x
          addNatLeDirect p (mkApp4 (.const ``Fin.val_add_one_le_of_gt []) n x y h) vy1 vx
        | _ => pure (p, 0)
      | GE.ge α _ x y =>
        match_expr α with
        | Int => addIntLeDirect p (mkApp3 (.const ``Int.le_of_ge []) x y h) y x
        | Nat => addNatLeDirect p (mkApp3 (.const ``Nat.le_of_ge []) x y h) y x
        | Fin n =>
          let vy := mkApp2 (.const ``Fin.val []) n y
          let vx := mkApp2 (.const ``Fin.val []) n x
          addNatLeDirect p (mkApp4 (.const ``Fin.val_le_of_ge []) n x y h) vy vx
        | _ => pure (p, 0)
      | Ne α x y =>
        match_expr α with
        | Int =>
          if (← cfg).splitDisjunctions then
            return ({ p with disjunctions := p.disjunctions.insert (mkApp3 (.const ``Int.lt_or_gt_of_ne []) x y h) }, 1)
          else
            return (p, 0)
        | Nat =>
          if (← cfg).splitDisjunctions then
            return ({ p with disjunctions := p.disjunctions.insert (mkApp3 (.const ``Nat.lt_or_gt_of_ne []) x y h) }, 1)
          else
            return (p, 0)
        | _ => pure (p, 0)
      | Dvd.dvd α _ k x =>
        match_expr α with
        | Int =>
          addIntEqDirect p (mkApp3 (.const ``Int.emod_eq_zero_of_dvd []) k x h) (Lean.mkIntMod x k) (Lean.mkIntLit 0)
        | Nat =>
          let h' := mkApp3 (.const ``Nat.mod_eq_zero_of_dvd []) k x h
          addFactWithType p h' (← inferType h')
        | _ => pure (p, 0)
      | Not P => do
        let P ← whnfR P
        match P with
        | .app _ _ =>
          match_expr P with
          | LT.lt α _ x y => match_expr α with
            | Nat => addNatLeDirect p (mkApp3 (.const ``Nat.le_of_not_lt []) x y h) y x
            | Int => addIntLeDirect p (mkApp3 (.const ``Int.le_of_not_lt []) x y h) y x
            | Fin n => addFinLeDirect p n (mkApp4 (.const ``Fin.le_of_not_lt []) n x y h) y x
            | _ => return (p, 0)
          | LE.le α _ x y => match_expr α with
            | Nat => addNatLtDirect p (mkApp3 (.const ``Nat.lt_of_not_le []) x y h) y x
            | Int => addIntLtDirect p (mkApp3 (.const ``Int.lt_of_not_le []) x y h) y x
            | Fin n => addFinLtDirect p n (mkApp4 (.const ``Fin.lt_of_not_le []) n x y h) y x
            | _ => return (p, 0)
          | Not P' =>
            let h' := mkApp3 (.const ``Decidable.of_not_not []) P'
              (.app (.const ``Classical.propDecidable []) P') h
            addFactWithType p h' P'
          | Or P₁ P₂ =>
            let h' := mkApp3 (.const ``and_not_not_of_not_or []) P₁ P₂ h
            let np₁ := mkApp (.const ``Not []) P₁
            let np₂ := mkApp (.const ``Not []) P₂
            let (p₁, n₁) ← addFactWithType p (mkApp3 (.const ``And.left []) np₁ np₂ h') np₁
            let (p₂, n₂) ← addFactWithType p₁ (mkApp3 (.const ``And.right []) np₁ np₂ h') np₂
            return (p₂, n₁ + n₂)
          | _ =>
            match ← pushNot h P with
            | none => return (p, 0)
            | some h' => addFactWithType p h' (← inferType h')
        | _ =>
          match ← pushNot h P with
          | none => return (p, 0)
          | some h' => addFactWithType p h' (← inferType h')
      | Prod.Lex _ _ _ _ _ _ =>
        let h' ← mkAppM ``Prod.of_lex #[h]
        addFactWithType p h' (← inferType h')
      | And t₁ t₂ => do
          let (p₁, n₁) ← addFactWithType p (mkApp3 (.const ``And.left []) t₁ t₂ h) t₁
          let (p₂, n₂) ← addFactWithType p₁ (mkApp3 (.const ``And.right []) t₁ t₂ h) t₂
          return (p₂, n₁ + n₂)
      | Exists α P =>
        let h' := mkApp3 (.const ``Exists.choose_spec [← getLevel α]) α P h
        addFactWithType p h' (← inferType h')
      | Subtype α P =>
        let h' := mkApp3 (.const ``Subtype.property [← getLevel α]) α P h
        addFactWithType p h' (← inferType h')
      | Iff P₁ P₂ =>
        let h' := mkApp4 (.const ``Decidable.and_or_not_and_not_of_iff [])
          P₁ P₂ (.app (.const ``Classical.propDecidable []) P₂) h
        if (← cfg).splitDisjunctions then
          return ({ p with disjunctions := p.disjunctions.insert h' }, 1)
        else
          return (p, 0)
      | Or _ _ =>
        if (← cfg).splitDisjunctions then
          return ({ p with disjunctions := p.disjunctions.insert h }, 1)
        else
          return (p, 0)
      | _ => pure (p, 0)
    | _ => pure (p, 0)

/--
Parse an `Expr` and extract facts, also returning the number of new facts found.
-/
partial def addFact (p : MetaProblem) (h : Expr) : OmegaM (MetaProblem × Nat) := do
  if ! p.problem.possible then
    return (p, 0)
  else
    addFactWithType p h (← inferType h)

/--
Process all the facts in a `MetaProblem`, returning the new problem, and the number of new facts.

This is partial because new facts may be generated along the way.
-/
partial def processFacts (p : MetaProblem) : OmegaM (MetaProblem × Nat) := do
  match p.facts with
  | [] => pure (p, 0)
  | h :: t =>
    if p.processedFacts.contains h then
      processFacts { p with facts := t }
    else
      let (p₁, n₁) ← MetaProblem.addFact { p with
        facts := t
        processedFacts := p.processedFacts.insert h } h
      let (p₂, n₂) ← p₁.processFacts
      return (p₂, n₁ + n₂)

end MetaProblem

/--
Helpful error message when omega cannot find a solution
-/
def formatErrorMessage (p : Problem) : OmegaM MessageData := do
  if p.possible then
    if p.isEmpty then
      return m!"No usable constraints found. You may need to unfold definitions so `omega` can see \
      linear arithmetic facts about `Nat` and `Int`, which may also involve multiplication, \
      division, and modular remainder by constants."
    else
      let as ← atoms
      return .ofLazyM (es := as) do
        let mask ← mentioned as p.constraints
        let names ← varNames mask
        return m!"a possible counterexample may satisfy the constraints\n" ++
          m!"{prettyConstraints names p.constraints}\nwhere\n{prettyAtoms names as mask}"
  else
    -- formatErrorMessage should not be used in this case
    return "it is trivially solvable"
where
  varNameOf (i : Nat) : String :=
    let c : Char := .ofNat ('a'.toNat + (i % 26))
    let suffix := if i < 26 then "" else s!"_{i / 26}"
    s!"{c}{suffix}"

  inScope (s : String) : MetaM Bool := do
    let n := .mkSimple s
    if (← resolveGlobalName n).isEmpty then
      if ((← getLCtx).findFromUserName? n).isNone then
        return false
    return true

  -- Assign ascending names a, b, c, …, z, a1 … to all atoms mentioned according to the mask
  -- but avoid names in the local or global scope
  varNames (mask : Array Bool) : MetaM (Array String) := do
    let mut names := #[]
    let mut next := 0
    for h : i in *...mask.size do
      if mask[i] then
        while ← inScope (varNameOf next) do next := next + 1
        names := names.push (varNameOf next)
        next := next + 1
      else
        names := names.push "(masked)"
    return names

  -- We sort the constraints; otherwise the order is dependent on details of the hashing
  -- and this can cause test suite output churn
  prettyConstraints (names : Array String) (constraints : Std.HashMap Coeffs Fact) : String :=
    constraints.toList
      |>.toArray
      |>.qsort (·.1 < ·.1)
      |>.map (fun ⟨coeffs, ⟨_, cst, _⟩⟩ => "  " ++ prettyConstraint (prettyCoeffs names coeffs) cst)
      |>.toList
      |> "\n".intercalate

  prettyConstraint (e : String) : Constraint → String
    | ⟨none, none⟩ => s!"{e} is unconstrained" -- should not happen in error messages
    | ⟨none, some y⟩ => s!"{e} ≤ {y}"
    | ⟨some x, none⟩ => s!"{e} ≥ {x}"
    | ⟨some x, some y⟩ =>
      if y < x then "∅" else -- should not happen in error messages
      s!"{x} ≤ {e} ≤ {y}"

  prettyCoeffs (names : Array String) (coeffs : Coeffs) : String :=
    coeffs.toList.zipIdx
      |>.filter (fun (c,_) => c ≠ 0)
      |>.mapIdx (fun j (c,i) =>
        (if j > 0 then if c > 0 then " + " else " - " else if c > 0 then "" else "- ") ++
        (if Int.natAbs c = 1 then names[i]! else s!"{c.natAbs}*{names[i]!}"))
      |> String.join

  mentioned (atoms : Array Expr) (constraints : Std.HashMap Coeffs Fact) : MetaM (Array Bool) := do
    let initMask := .replicate atoms.size false
    return constraints.fold (init := initMask) fun mask coeffs _ =>
      coeffs.zipIdx.foldl (init := mask) fun mask (c, i) =>
        if c = 0 then mask else mask.set! i true

  prettyAtoms (names : Array String) (atoms : Array Expr) (mask : Array Bool) : MessageData :=
    (Array.zip names atoms).toList.zipIdx
      |>.filter (fun (_, i) => mask.getD i false)
      |>.map (fun ((n, a),_) => m!" {n} := {a}")
      |> m!"\n".joinSep

mutual

/--
Split a disjunction in a `MetaProblem`, and if we find a new usable fact
call `omegaImpl` in both branches.
-/
partial def splitDisjunction (m : MetaProblem) : OmegaM Expr := do
  match m.disjunctions with
    | [] => throwError "omega could not prove the goal:\n{← formatErrorMessage m.problem}"
    | h :: t => do
      let hType ← whnfD (← inferType h)
      trace[omega] "Case splitting on {hType}"
      let_expr Or hType₁ hType₂ := hType | throwError "Unexpected disjunction {hType}"
      let p?₁ ← withoutModifyingState do withLocalDeclD `h₁ hType₁ fun h₁ => do
        withTraceNode `omega (msg := fun _ => do pure m!"Assuming fact:{indentExpr hType₁}") do
        let m₁ := { m with facts := [h₁], disjunctions := t }
        let (m₁, n) ← m₁.processFacts
        if 0 < n then
          let p₁ ← omegaImpl m₁
          let p₁ ← mkLambdaFVars #[h₁] p₁
          return some p₁
        else
          return none
      if let some p₁ := p?₁ then
         withLocalDeclD `h₂ hType₂ fun h₂ => do
          withTraceNode `omega (msg := fun _ => do pure m!"Assuming fact:{indentExpr hType₂}") do
          let m₂ := { m with facts := [h₂], disjunctions := t }
          let p₂ ← omegaImpl m₂
          let p₂ ← mkLambdaFVars #[h₂] p₂
          return mkApp6 (mkConst ``Or.elim) hType₁ hType₂ (mkConst ``False) h p₁ p₂
      else
        trace[omega] "No new facts found."
        splitDisjunction { m with disjunctions := t }

/-- Implementation of the `omega` algorithm, and handling disjunctions. -/
partial def omegaImpl (m : MetaProblem) : OmegaM Expr := do
  let (m, _) ← m.processFacts
  guard m.facts.isEmpty
  let p := m.problem
  trace[omega] "Extracted linear arithmetic problem:\nAtoms: {← atomsList}\n{p}"
  let p' ← if p.possible then p.elimination else pure p
  trace[omega] "After elimination:\nAtoms: {← atomsList}\n{p'}"
  match h₁ : p'.possible, h₂ : p'.proveFalse?, p'.proveFalse?_spec with
  | true, _, _ =>
    splitDisjunction m
  | false, .some prf, _ =>
    trace[omega] "Justification:\n{p'.explanation?.get}"
    let prf ← instantiateMVars (← prf)
    trace[omega] "omega found a contradiction, proving {← inferType prf}"
    return prf
  | false, none, h₃ => by simp [h₁, h₂] at h₃

end

/--
Given a collection of facts, try prove `False` using the omega algorithm,
and close the goal using that.
-/
def omega (facts : List Expr) (g : MVarId) (cfg : OmegaConfig := {}) : MetaM Unit :=
  g.withContext do
    let prf ← OmegaM.run (omegaImpl { facts }) cfg
    g.assign prf

open Lean Elab Tactic Parser.Tactic

/-- The `omega` tactic, for resolving integer and natural linear arithmetic problems. -/
def omegaTactic (cfg : OmegaConfig) : TacticM Unit := do
  -- Conservatively expect all of `Init.Omega` to be imported.
  recordExtraModUse (isMeta := false) `Init.Omega
  liftMetaFinishingTactic fun g => do
    if debug.terminalTacticsAsSorry.get (← getOptions) then
      g.admit
    else
      let some g ← g.falseOrByContra | return ()
      g.withContext do
        let type ← g.getType
        let g' ← mkFreshExprSyntheticOpaqueMVar type
        let hyps := (← getLocalHyps).toList
        trace[omega] "analyzing {hyps.length} hypotheses:\n{← hyps.mapM inferType}"
        omega hyps g'.mvarId! cfg
        -- Omega proofs are typically rather large, so hide them in a separate definition
        let e ← mkAuxTheorem type (← instantiateMVarsProfiling g') (zetaDelta := true)
        g.assign e

/-- The `omega` tactic, for resolving integer and natural linear arithmetic problems. This
`TacticM Unit` frontend with default configuration can be used as an Aesop rule, for example via
the tactic call `aesop (add 50% tactic Lean.Elab.Tactic.Omega.omegaDefault)`. -/
def omegaDefault : TacticM Unit := omegaTactic {}

@[builtin_tactic Lean.Parser.Tactic.omega]
def evalOmega : Tactic
  | `(tactic| omega%$tk $cfg:optConfig) => do
    -- Call `assumption` first, to avoid constructing unnecessary proofs.
    Meta.withReducibleAndInstances (evalAssumption tk) <|> do
    let cfg ← elabOmegaConfig cfg
    omegaTactic cfg
  | _ => throwUnsupportedSyntax

builtin_initialize bitvec_to_nat : SimpExtension ←
  registerSimpAttr `bitvec_to_nat
    "simp lemmas converting `BitVec` goals to `Nat` goals"
