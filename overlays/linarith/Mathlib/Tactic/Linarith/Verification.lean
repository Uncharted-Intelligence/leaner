/-
Copyright (c) 2020 Robert Y. Lewis. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Robert Y. Lewis
-/
-- Modified by Uncharted Intelligence for Leaner (see NOTICE).
module

public meta import Mathlib.Tactic.Linarith.Datatypes
public meta import Mathlib.Util.Qq
public import Mathlib.Tactic.Linarith.Parsing
public meta import Mathlib.Tactic.Linarith.Preprocessing

/-!
# Deriving a proof of false

`linarith` uses an untrusted oracle to produce a certificate of unsatisfiability.
It needs to do some proof reconstruction work to turn this into a proof term.
This file implements the reconstruction.

## Main declarations

The public facing declaration in this file is `proveFalseByLinarith`.
-/

public meta section

open Lean Elab Tactic Meta

namespace Qq

variable {u : Level}

/-- Typesafe conversion of `n : ℕ` to `Q($α)`. -/
def ofNatQ (α : Q(Type $u)) (_ : Q(Semiring $α)) (n : ℕ) : Q($α) :=
  match n with
  | 0 => q(0 : $α)
  | 1 => q(1 : $α)
  | k+2 =>
    have lit : Q(ℕ) := mkRawNatLit n
    have k : Q(ℕ) := mkRawNatLit k
    haveI : $lit =Q $k + 2 := ⟨⟩
    q(OfNat.ofNat $lit)

end Qq

namespace Mathlib.Tactic.Linarith

open Ineq
open Qq

/-! ### Auxiliary functions for assembling proofs -/

/-- A typesafe version of `mulExpr`. -/
def mulExpr' {u : Level} (n : ℕ) {α : Q(Type $u)} (inst : Q(Semiring $α)) (e : Q($α)) : Q($α) :=
  if n = 1 then e else
    let n := ofNatQ α inst n
    q($n * $e)

/--
`mulExpr n e` creates an `Expr` representing `n*e`.
When elaborated, the coefficient will be a native numeral of the same type as `e`.
-/
def mulExpr (n : ℕ) (e : Expr) : MetaM Expr := do
  let ⟨_, α, e⟩ ← inferTypeQ' e
  let inst : Q(Semiring $α) ← synthInstanceQ q(Semiring $α)
  return mulExpr' n inst e

/-- A type-safe analogue of `addExprs`. -/
def addExprs' {u : Level} {α : Q(Type $u)} (_inst : Q(AddMonoid $α)) : List Q($α) → Q($α)
  | []   => q(0)
  | h::t => go h t
where
  /-- Inner loop for `addExprs'`. -/
  go (p : Q($α)) : List Q($α) → Q($α)
  | [] => p
  | [q] => q($p + $q)
  | q::t => go q($p + $q) t

/-- `addExprs L` creates an `Expr` representing the sum of the elements of `L`, associated left. -/
def addExprs : List Expr → MetaM Expr
  | [] => return q(0) -- This may not be of the intended type; use with caution.
  | L@(h::_) => do
    let ⟨_, α, _⟩ ← inferTypeQ' h
    let inst : Q(AddMonoid $α) ← synthInstanceQ q(AddMonoid $α)
    -- This is not type safe; we just assume all the `Expr`s in the tail have the same type:
    return addExprs' inst L

/--
If our goal is to add together two inequalities `t1 R1 0` and `t2 R2 0`,
`addIneq R1 R2` produces the strength of the inequality in the sum `R`,
along with the name of a lemma to apply in order to conclude `t1 + t2 R 0`.
-/
def addIneq : Ineq → Ineq → (Name × Ineq)
  | eq, eq => (``Linarith.eq_of_eq_of_eq, eq)
  | eq, le => (``Linarith.le_of_eq_of_le, le)
  | eq, lt => (``Linarith.lt_of_eq_of_lt, lt)
  | le, eq => (``Linarith.le_of_le_of_eq, le)
  | le, le => (``Linarith.add_nonpos, le)
  | le, lt => (``Linarith.add_lt_of_le_of_neg, lt)
  | lt, eq => (``Linarith.lt_of_lt_of_eq, lt)
  | lt, le => (``Linarith.add_lt_of_neg_of_le, lt)
  | lt, lt => (``Linarith.add_neg, lt)

/--
`mkLTZeroProof coeffs pfs` takes a list of proofs of the form `tᵢ Rᵢ 0`,
paired with coefficients `cᵢ`.
It produces a proof that `∑cᵢ * tᵢ R 0`, where `R` is as strong as possible.
-/
def mkLTZeroProof : List (Expr × ℕ) → MetaM Expr
  | [] => throwError "no linear hypotheses found"
  | [(h, c)] => do
      let (_, t) ← mkSingleCompZeroOf c h
      return t
  | ((h, c)::t) => do
      let (iq, h') ← mkSingleCompZeroOf c h
      let (_, t) ← t.foldlM (fun pr ce ↦ step pr.1 pr.2 ce.1 ce.2) (iq, h')
      return t
where
  /--
  `step c pf npf coeff` assumes that `pf` is a proof of `t1 R1 0` and `npf` is a proof
  of `t2 R2 0`. It uses `mkSingleCompZeroOf` to prove `t1 + coeff*t2 R 0`, and returns `R`
  along with this proof.
  -/
  step (c : Ineq) (pf npf : Expr) (coeff : ℕ) : MetaM (Ineq × Expr) := do
    let (iq, h') ← mkSingleCompZeroOf coeff npf
    let (nm, niq) := addIneq c iq
    return (niq, ← mkAppM nm #[pf, h'])

/-- If `prf` is a proof of `t R s`, `leftOfIneqProof prf` returns `t`. -/
def leftOfIneqProof (prf : Expr) : MetaM Expr := do
  let (_, _, t, _) ← (← inferType prf).ineq?
  return t

/-- If `prf` is a proof of `t R s`, `typeOfIneqProof prf` returns the type of `t`. -/
def typeOfIneqProof (prf : Expr) : MetaM Expr := do
  let (_, ty, _) ← (← inferType prf).ineq?
  return ty

/--
`mkNegOneLtZeroProof tp` returns a proof of `-1 < 0`,
where the numerals are natively of type `tp`.
-/
def mkNegOneLtZeroProof (tp : Expr) : MetaM Expr := do
  let zero_lt_one ← mkAppOptM ``Linarith.zero_lt_one #[tp, none, none, none]
  mkAppM `neg_neg_of_pos #[zero_lt_one]

/--
`addNegEqProofsIdx l` inspects a list `l` of pairs `(h, i)` where `h` proves
`tᵢ Rᵢ 0` and `i` records the original index of the hypothesis. For each
equality proof `t = 0` in the list, it appends a proof of `-t = 0` with the
same index `i`. All other entries are preserved.
-/
def addNegEqProofsIdx : List (Expr × Nat) → MetaM (List (Expr × Nat))
  | [] => return []
  | (⟨h, i⟩::tl) => do
    let (iq, t) ← parseCompAndExpr (← inferType h)
    match iq with
    | Ineq.eq => do
      let nep :=
        mkAppN (← mkAppM `Iff.mpr #[← mkAppOptM ``neg_eq_zero #[none, none, t]]) #[h]
      let tl ← addNegEqProofsIdx tl
      return (h, i)::(nep, i)::tl
    | _ => return (h, i) :: (← addNegEqProofsIdx tl)

/-- Whether proofs are built by pattern here: in a checked run without traces, as for the products. -/
def buildsByPattern : MetaM Bool := do
  let opts ← getOptions
  if opts.get `synthInstance.sharedScope (0 : Nat) == 0 || opts.hasTrace then return false
  return (← IO.getEnv "LEANER_DISABLE_LINARITH_PATTERNS").isNone

/-- `mkSingleCompZeroOf`, with the lemma that scales a comparison applied by pattern. -/
def mkSingleCompZeroOfVia (c : Nat) (h : Expr) : StateT (Array AppPattern) MetaM (Ineq × Expr) := do
  if c ≤ 1 then return ← mkSingleCompZeroOf c h
  let tp ← inferType h
  let (iq, _) ← parseCompAndExpr tp
  let (_, tp, _) ← tp.ineq?
  let cpos : Q(Prop) ← mkAppM ``GT.gt #[(← tp.ofNat c), (← tp.ofNat 0)]
  let ex ← synthesizeUsingTactic' cpos (← `(tactic| norm_num))
  return (iq, ← mkAppMVia iq.toConstMulName #[h, ex])

/-- `mkLTZeroProof`, with the lemmas that scale and add comparisons applied by pattern: a certificate uses the
same few lemmas on comparisons of one type, and `mkAppM` unified each anew. -/
def mkLTZeroProofVia (pfs : List (Expr × ℕ)) : StateT (Array AppPattern) MetaM Expr := do
  let (h, c) :: rest := pfs | throwError "no linear hypotheses found"
  let first ← mkSingleCompZeroOfVia c h
  let step (pr : Ineq × Expr) (ce : Expr × ℕ) : StateT (Array AppPattern) MetaM (Ineq × Expr) := do
    let (iq, h') ← mkSingleCompZeroOfVia ce.2 ce.1
    let (nm, niq) := addIneq pr.1 iq
    return (niq, ← mkAppMVia nm #[pr.2, h'])
  return (← rest.foldlM step first).2

/-- `fun t => Iff.mpr (neg_eq_zero : -t = 0 ↔ t = 0)` over `type`, built as `addNegEqProofsIdx` builds it for one
`t`, with a variable in its place: neither the type nor its instance depends on `t`. -/
def negEqProofOver (type : Expr) : MetaM Expr :=
  withLocalDeclD `t type fun x => do
    mkLambdaFVars #[x] (← mkAppM `Iff.mpr #[← mkAppOptM ``neg_eq_zero #[none, none, x]])

/-- Writes to the file named by `LEANER_SHADOW_LINARITH` whether `built` is the proof of `-t = 0` that
`addNegEqProofsIdx` builds. -/
def shadowNegEq (t h built : Expr) : MetaM Unit := do
  let some path ← IO.getEnv "LEANER_SHADOW_LINARITH" | return
  let direct := mkAppN (← mkAppM `Iff.mpr #[← mkAppOptM ``neg_eq_zero #[none, none, t]]) #[h]
  (← IO.FS.Handle.mk path .append).putStr (if direct == built then "same negation\n" else "DIFF negation\n")

/-- `addNegEqProofsIdx`, with the proof of `-t = 0` built once for each type and applied to every `t`. Every
product with an equation is an equation, so a call negates many. -/
def addNegEqProofsIdxVia (l : List (Expr × Nat)) : MetaM (List (Expr × Nat)) := do
  let mut over : Std.HashMap Expr Expr := {}
  let mut out := #[]
  for (h, i) in l do
    out := out.push (h, i)
    let (iq, t) ← parseCompAndExpr (← inferType h)
    unless iq matches Ineq.eq do continue
    let type ← inferType t
    let fn ← match over[type]? with
      | some fn => pure fn
      | none => negEqProofOver type
    over := over.insert type fn
    let nep := mkAppN (fn.beta #[t]) #[h]
    shadowNegEq t h nep
    out := out.push (nep, i)
  return out.toList

/--
`proveEqZeroUsing tac e` tries to use `tac` to construct a proof of `e = 0`.
-/
def proveEqZeroUsing (tac : TacticM Unit) (e : Expr) : MetaM Expr := do
  let ⟨u, α, e⟩ ← inferTypeQ' e
  let _h : Q(Zero $α) ← synthInstanceQ q(Zero $α)
  synthesizeUsing' q($e = 0) tac

/-! #### The main method -/

/-- `(← g.rewrite e heq).eqProof`, the two sides of its type, and `eNew`: the proof `congrArg (fun _a => e[_a]) heq`
of `e[lhs] = e[rhs]`, with the occurrences of `heq`'s left side abstracted as `rewrite` abstracts them (`kabstract`
under `Rewrite.Config`'s transparency), without the checks a user's `rewrite` needs: the motive `fun _a => _a R 0` is
type correct and does not depend on `_a`, the equation has no metavariables to postpone, and the search for
metavariables in its proof, `ring`'s whole term, is spared. The left side is `e` with `lhs` in the place of the
occurrences, which can differ from `e` in its instances (`ring` builds `lhs` from its own); it is the side that
`mkAppM` reads off the proof's type. -/
def rewriteProof (g : MVarId) (e heq : Expr) : MetaM (Expr × Expr × Expr) := g.withContext do
  let some (α, lhs, rhs) ← matchEq? (← instantiateMVars (← inferType heq)) | throwError "linarith: not an equation"
  let e ← instantiateMVars e
  let eAbst ← withConfig (fun oldConfig => { ({} : Rewrite.Config), oldConfig with }) <| kabstract e lhs
  unless eAbst.hasLooseBVars do throwError "linarith: the sum is not in its comparison"
  let eNew ← instantiateMVars (eAbst.instantiate1 rhs)
  let eNew ← if rhs.hasBinderNameHint then eNew.resolveBinderNameHint else pure eNew
  let eType ← inferType e
  let motive := Lean.mkLambda `_a BinderInfo.default α eAbst
  let proof := mkApp6 (.const ``congrArg [← getLevel α, ← getLevel eType]) α eType lhs rhs motive heq
  return (proof, ← instantiateMVars (eAbst.instantiate1 lhs), eNew)

/--
`proveFalseByLinarith` is the main workhorse of `linarith`.
Given a list `l` of proofs of `tᵢ Rᵢ 0`,
it tries to derive a contradiction from `l` and use this to produce a proof of `False`.

`oracle : CertificateOracle` is used to search for a certificate of unsatisfiability.

The returned certificate is a map `m` from hypothesis indices to natural number coefficients.
If our set of hypotheses has the form `{tᵢ Rᵢ 0}`,
then the elimination process should have guaranteed that
1.\ `∑ (m i)*tᵢ = 0`,
with at least one `i` such that `m i > 0` and `Rᵢ` is `<`.

We have also that
2.\ `∑ (m i)*tᵢ < 0`,
since for each `i`, `(m i)*tᵢ ≤ 0` and at least one is strictly negative.
So we conclude a contradiction `0 < 0`.

It remains to produce proofs of (1) and (2). (1) is verified by calling the provided `discharger`
tactic, which is typically `ring`. We prove (2) by folding over the set of hypotheses.

`transparency : TransparencyMode` controls the transparency level with which atoms are identified.
-/
def proveFalseByLinarith (transparency : TransparencyMode) (oracle : CertificateOracle)
    (discharger : TacticM Unit) : MVarId → List Expr → MetaM (Expr × List Nat)
  | _, [] => throwError "no args to linarith"
  | g, l@(h::_) => do
      Lean.Core.checkSystem decl_name%.toString
      -- for the elimination to work properly, we must add a proof of `-1 < 0` to the list,
      -- along with negated equality proofs.
      let lidx := l.zipIdx
      let byPattern ← buildsByPattern
      let l' ← detailTrace "addNegEqProofs" <|
        if byPattern then addNegEqProofsIdxVia lidx else addNegEqProofsIdx lidx
      let inputsTagged : List (Expr × Option Nat) ←
        detailTrace "mkNegOneLtZeroProof" <|
          return ((← mkNegOneLtZeroProof (← typeOfIneqProof h)), none) ::
            (l'.reverse.map fun ⟨e, i⟩ => (e, some i))
      let inputs := inputsTagged.map Prod.fst
      trace[linarith.detail] "inputs:{indentD <| toMessageData (← inputs.mapM inferType)}"
      let (comps, max_var) ← detailTrace "linearFormsAndMaxVar" <|
        linearFormsAndMaxVar transparency inputs
      trace[linarith.detail] "comps:{indentD <| toMessageData comps}"
      -- perform the elimination and fail if no contradiction is found.
      let certificate : Std.HashMap Nat Nat ←
        withTraceNode `linarith (fun _ => return m!" Invoking oracle") do
          let certificate ←
            try
              oracle.produceCertificate comps max_var
            catch e =>
              trace[linarith] e.toMessageData
              throwError "linarith failed to find a contradiction"
          trace[linarith] "found a contradiction: {certificate.toList}"
          return certificate
      let (sm, zip, idxs) ←
        withTraceNode `linarith (fun _ => return m!" Building final expression") do
          let enum_inputs := inputsTagged.zipIdx
          -- construct a list pairing nonzero coeffs with the proof of their corresponding
          -- comparison and track the original index
          let used := enum_inputs.filterMap fun ⟨⟨e, orig?⟩, n⟩ =>
            (certificate[n]?).map fun c => (e, c, orig?)
          let zip := used.map fun ⟨e, c, _⟩ => (e, c)
          let mls ← used.mapM fun ⟨e, c, _⟩ => do mulExpr c (← leftOfIneqProof e)
          -- `sm` is the sum of input terms, scaled to cancel out all variables.
          let sm ← addExprs mls
          -- let sm ← instantiateMVars sm
          trace[linarith] "{indentD sm}\nshould be both 0 and negative"
          let idxs :=
            (used.foldl (fun acc (_, _, orig?) =>
                match orig? with
                | some i => i :: acc
                | none => acc) []).eraseDups
          return (sm, zip, idxs)
      -- we prove that `sm = 0`, typically with `ring`.
      let sm_eq_zero ← detailTrace "proveEqZeroUsing" <| proveEqZeroUsing discharger sm
      -- we also prove that `sm < 0`
      let sm_lt_zero ← detailTrace "mkLTZeroProof" <|
        if byPattern then withKnownPatterns (mkLTZeroProofVia zip) else mkLTZeroProof zip
      let pf ← detailTrace "Linarith.lt_irrefl" do
        -- this is a contradiction.
        let pftp ← inferType sm_lt_zero
        let (nep, eOld, eNew) ← rewriteProof g pftp sm_eq_zero
        -- `mkAppM ``Eq.mp #[nep, sm_lt_zero]`: the two propositions are the sides of `nep`'s type, which `mkAppM`
        -- takes from it; the left one is `pftp` only up to instances.
        let pf' := mkApp4 (.const ``Eq.mp [levelZero]) eOld eNew nep sm_lt_zero
        mkAppM ``Linarith.lt_irrefl #[pf']
      return (pf, idxs)
where
  /-- Log `f` under `linarith.detail`, with the provided name. -/
  detailTrace {α} (s : String) (f : MetaM α) : MetaM α :=
    withTraceNode `linarith.detail (fun _ => return m!"{s}") f

end Mathlib.Tactic.Linarith
