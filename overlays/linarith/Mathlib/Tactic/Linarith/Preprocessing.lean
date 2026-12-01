/-
Copyright (c) 2020 Robert Y. Lewis. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Robert Y. Lewis
-/
-- Modified by Uncharted Intelligence for Leaner (see NOTICE).
module

public meta import Mathlib.Control.Basic
public meta import Mathlib.Lean.Meta.Tactic.Rewrite
public meta import Mathlib.Tactic.Linarith.Datatypes
public meta import Mathlib.Util.AtomM
public import Mathlib.Tactic.CancelDenoms.Core
public import Mathlib.Tactic.Linarith.Datatypes
public import Mathlib.Tactic.Zify

/-!
# Linarith preprocessing

This file contains methods used to preprocess inputs to `linarith`.

In particular, `linarith` works over comparisons of the form `t R 0`, where `R ∈ {<,≤,=}`.
It assumes that expressions in `t` have integer coefficients and that the type of `t` has
well-behaved subtraction.

## Implementation details

A `GlobalPreprocessor` is a function `List Expr → TacticM (List Expr)`. Users can add custom
preprocessing steps by adding them to the `LinarithConfig` object. `Linarith.defaultPreprocessors`
is the main list, and generally none of these should be skipped unless you know what you're doing.
-/

public meta section

namespace Mathlib.Tactic.Linarith

/-! ### Preprocessing -/

open Lean
open Elab Tactic Meta
open Qq
open Std (TreeSet)

/-- Processor that recursively replaces `P ∧ Q` hypotheses with the pair `P` and `Q`. -/
partial def splitConjunctions : Preprocessor where
  description := "split conjunctions"
  transform := aux
where
  /-- Implementation of the `splitConjunctions` preprocessor. -/
  aux (proof : Expr) : MetaM (List Expr) := do
    match (← instantiateMVars (← inferType proof)).getAppFnArgs with
    | (``And, #[_, _]) =>
      pure ((← aux (← mkAppM ``And.left #[proof])) ++
        (← aux (← mkAppM ``And.right #[proof])))
    | _ => pure [proof]

/--
Removes any expressions that are not proofs of inequalities, equalities, or negations thereof.
Negations are pushed into inequalities when possible.
-/
partial def filterComparisons : Preprocessor where
  description := "filter terms that are not proofs of comparisons"
  transform h := do
    let tp ← instantiateMVars (← inferType h)
    try
      match tp.not? with
      | some p => match (← p.ineq?).1 with
        | .le => return [← mkAppM ``lt_of_not_ge #[h]]
        | .lt => return [← mkAppM ``le_of_not_gt #[h]]
        | .eq => return []
      | none =>
        _ ← tp.ineq?
        return [h]
    catch _ =>
      return []

section natToInt

open Zify

/--
`isNatProp tp` is true iff `tp` is an inequality or equality between natural numbers
or the negation thereof.
-/
partial def isNatProp (e : Expr) : MetaM Bool := succeeds do
  let (_, _, .const ``Nat [], _, _) ← e.ineqOrNotIneq? | failure

/-- If `e` is of the form `((n : ℕ) : C)`, `isNatCoe e` returns `⟨n, C⟩`. -/
def isNatCoe (e : Expr) : Option (Expr × Expr) :=
  match e.getAppFnArgs with
  | (``Nat.cast, #[target, _, n]) => some ⟨n, target⟩
  | _ => none

/--
`getNatComparisons e` returns a list of all subexpressions of `e` of the form `((t : ℕ) : C)`.
-/
partial def getNatComparisons (e : Expr) : List (Expr × Expr) :=
  match isNatCoe e with
  | some x => [x]
  | none => match e.getAppFnArgs with
    | (``HAdd.hAdd, #[_, _, _, _, a, b]) => getNatComparisons a ++ getNatComparisons b
    | (``HMul.hMul, #[_, _, _, _, a, b]) => getNatComparisons a ++ getNatComparisons b
    | (``HSub.hSub, #[_, _, _, _, a, b]) => getNatComparisons a ++ getNatComparisons b
    | (``Neg.neg, #[_, _, a]) => getNatComparisons a
    | _ => []

/-- If `e : ℕ`, returns a proof of `0 ≤ (e : C)`. -/
def mkNatCastNonnegProof? (p : Expr × Expr) : MetaM (Option Expr) :=
  match p with
  | ⟨e, target⟩ => try commitIfNoEx (mkAppM ``natCast_nonneg #[target, e])
    catch e => do
      trace[linarith] "Got exception when using cast {e.toMessageData}"
      return none

@[deprecated (since := "2026-05-27")] alias mk_natCast_nonneg_prf := mkNatCastNonnegProof?

/--
If `h` is an equality or inequality between natural numbers,
`natToInt` lifts this inequality to the integers.
It also adds the facts that the integers involved are nonnegative.
To avoid adding the same nonnegativity facts many times, it is a global preprocessor.
-/
def natToInt : GlobalBranchingPreprocessor where
  description := "move nats to ints"
  transform g l := do
    -- `zifyProof` builds its `simp` context, from the `zify_simps` and `push_cast` sets of the environment, for
    -- every hypothesis; one context serves them all.
    let ctxRef ← IO.mkRef (none : Option Simp.Context)
    let l ← l.mapM fun h => do
      let t ← whnfR (← instantiateMVars (← inferType h))
      if ← isNatProp t then
        let ctx ← match ← ctxRef.get with
          | some ctx => pure ctx
          | none =>
            let (some r, _) ← Term.TermElabM.run' (run_for g (mkZifyContext none)) | throwError "zifyProof failed on {h}"
            ctxRef.set (some r.ctx)
            pure r.ctx
        let (r, _) ← simp t ctx
        let (h', t') ← applySimpResultToProp' h t r
        if ← succeeds t'.ineqOrNotIneq? then
          pure h'
        else
          -- `zifyProof` turned our comparison into something that wasn't a comparison
          -- probably replacing `n = n` with `True`, because of
          -- https://github.com/leanprover-community/mathlib4/issues/741
          -- so we just keep the original hypothesis.
          pure h
      else
        pure h
    withNewMCtxDepth <| AtomM.run .reducible do
    let nonnegs ← l.foldlM (init := ∅) fun (es : TreeSet (Nat × Nat) lexOrd.compare) h => do
      try
        let (_, _, a, b) ← (← inferType h).ineq?
        let getIndices (p : Expr × Expr) : AtomM (ℕ × ℕ) := do
          return ((← AtomM.addAtom p.1).1, (← AtomM.addAtom p.2).1)
        let indices_a ← (getNatComparisons a).mapM getIndices
        let indices_b ← (getNatComparisons b).mapM getIndices
        pure <| (es.insertMany indices_a).insertMany indices_b
      catch _ => pure es
    let atoms : Array Expr := (← get).atoms
    let nonnegProofs : List Expr ← nonnegs.toList.filterMapM fun p => do
      mkNatCastNonnegProof? (atoms[p.1]!, atoms[p.2]!)
    pure [(g, nonnegProofs ++ l)]

end natToInt

section strengthenStrictInt

/--
If `pf` is a proof of a strict inequality `(a : ℤ) < b`,
`mkNonstrictIntProof pf` returns a proof of `a + 1 ≤ b`,
and similarly if `pf` proves a negated weak inequality.
-/
def mkNonstrictIntProof? (pf : Expr) : MetaM (Option Expr) := do
  match ← (← inferType pf).ineqOrNotIneq? with
  | (true, Ineq.lt, .const ``Int [], a, b) =>
    return mkApp (← mkAppM ``Iff.mpr #[← mkAppOptM ``Int.add_one_le_iff #[a, b]]) pf
  | (false, Ineq.le, .const ``Int [], a, b) =>
    return mkApp (← mkAppM ``Iff.mpr #[← mkAppOptM ``Int.add_one_le_iff #[b, a]])
      (← mkAppM ``lt_of_not_ge #[pf])
  | _ => return none

@[deprecated (since := "2026-05-27")] alias mkNonstrictIntProof := mkNonstrictIntProof?

/-- `strengthenStrictInt h` turns a proof `h` of a strict integer inequality `t1 < t2`
into a proof of `t1 ≤ t2 + 1`. -/
def strengthenStrictInt : Preprocessor where
  description := "strengthen strict inequalities over int"
  transform h := return [(← mkNonstrictIntProof? h).getD h]

end strengthenStrictInt

section compWithZero

/--
`rearrangeComparison e` takes a proof `e` of an equality, inequality, or negation thereof,
and turns it into a proof of a comparison `_ R 0`, where `R ∈ {=, ≤, <}`.
-/
partial def rearrangeComparison? (e : Expr) : MetaM (Option Expr) := do
  match ← (← inferType e).ineq? with
  | (Ineq.le, _) => try? <| mkAppM ``Linarith.sub_nonpos_of_le #[e]
  | (Ineq.lt, _) => try? <| mkAppM ``Linarith.sub_neg_of_lt #[e]
  | (Ineq.eq, _) => try? <| mkAppM ``sub_eq_zero_of_eq #[e]

@[deprecated (since := "2026-05-27")] alias rearrangeComparison := rearrangeComparison?

/--
`compWithZero h` takes a proof `h` of an equality, inequality, or negation thereof,
and turns it into a proof of a comparison `_ R 0`, where `R ∈ {=, ≤, <}`.
-/
def compWithZero : Preprocessor where
  description := "make comparisons with zero"
  transform e := return (← rearrangeComparison? e).toList

end compWithZero

section cancelDenoms

theorem without_one_mul {M : Type*} [MulOneClass M] {a b : M} (h : 1 * a = b) : a = b := by
  rwa [one_mul] at h

/--
`normalizeDenominatorsLHS h lhs` assumes that `h` is a proof of `lhs R 0`.
It creates a proof of `lhs' R 0`, where all numeric division in `lhs` has been cancelled.
-/
def normalizeDenominatorsLHS (h lhs : Expr) : MetaM Expr := do
  let mut (v, lhs') ← CancelDenoms.derive lhs
  if v = 1 then
    -- `lhs'` has a `1 *` out front, but `mkSingleCompZeroOf` has a special case
    -- where it does not produce `1 *`. We strip it off here:
    lhs' ← mkAppM ``without_one_mul #[lhs']
  let (_, h'') ← mkSingleCompZeroOf v h
  try
    h''.rewriteType lhs'
  catch e =>
    dbg_trace
      s!"Error in Linarith.normalizeDenominatorsLHS: {← e.toMessageData.toString}"
    throw e

/--
`cancelDenoms pf` assumes `pf` is a proof of `t R 0`. If `t` contains the division symbol `/`,
it tries to scale `t` to cancel out division by numerals.
-/
def cancelDenoms : Preprocessor where
  description := "cancel denominators"
  transform := fun pf => (do
      let (_, lhs) ← parseCompAndExpr (← inferType pf)
      guard <| lhs.containsConst <| fun n =>
        n = ``HDiv.hDiv || n = ``Div.div || n = ``Inv.inv || n == ``OfScientific.ofScientific
      pure [← normalizeDenominatorsLHS pf lhs])
    <|> return [pf]
end cancelDenoms

section nlinarith

/-! ### Applying a lemma to arguments of a known shape

`nlinarith` multiplies every pair of its hypotheses, with `mkAppM`: the unifier then shows for every pair anew
that the order and the zero of the hypotheses are those of the lemma, by unfolding instances. What `mkAppM`
returned for one pair is a pattern for every pair whose types differ from its types only in the operands. -/

/-- How `mkAppM` applied a lemma to arguments whose types have one shape. -/
structure AppPattern where
  /-- The lemma. -/
  lemmaName : Name
  /-- The lemma at the universe levels it was applied at. -/
  fn : Expr
  /-- All arguments of the application it was built from. -/
  args : Array Expr
  /-- For each explicit argument: its position in `args`, the head and the arguments of its type, and for each
  of those the position in `args` of the operand it is, if it is one. -/
  explicit : Array (Nat × Expr × Array Expr × Array (Option Nat))
  /-- The local declarations and assignments the arguments depend on: the pattern holds while these are the same
  objects, in any tactic block of the run. -/
  reads : Lean.Meta.ObjectReads

/-- The binder types of `type` with their kinds. Bound variables refer to the binders before. -/
private partial def rawBinders (type : Expr) (acc : Array (Expr × BinderInfo) := #[]) :
    Array (Expr × BinderInfo) :=
  match type with
  | .forallE _ d b bi => rawBinders b (acc.push (d, bi))
  | _ => acc

/-- Whether binder `q` is an operand: implicit, mentioned by no binder but explicit ones, so that no other
argument depends on its value, and not the head of one of their types, as a relation `R` in `R a 0` is. -/
private def isOperand (binders : Array (Expr × BinderInfo)) (q : Nat) : Bool :=
  (binders[q]!.2 == .implicit || binders[q]!.2 == .strictImplicit) &&
    (List.range binders.size).all fun r =>
      r ≤ q || (if binders[r]!.2.isExplicit then binders[r]!.1.getAppFn != .bvar (r - 1 - q)
        else !binders[r]!.1.hasLooseBVar (r - 1 - q))

/-- For the type of explicit binder `p`, given as `type`: for each argument of `type`, the operand it is, if any.
Where `type` has the head and arity of the binder's type, its arguments are the binder's, and an operand is a
bound variable there. Otherwise, as `x ≥ 0` for `0 ≤ a`, an argument is the operand whose value it is, bound
before `p`; `AppPattern.holdsForAllOperands` decides whether the type is the binder's for every value. An
argument equal to the values of two operands names the first, and where that is wrong the pattern is rejected
there too; a pair whose values differ gives another. -/
private def operandSlots (binders : Array (Expr × BinderInfo)) (args : Array Expr) (p : Nat) (type : Expr) :
    Array (Option Nat) :=
  let d := binders[p]!.1
  if d.getAppFn.isConst && d.getAppFn.constName? == type.getAppFn.constName? && d.getAppNumArgs == type.getAppNumArgs then
    d.getAppArgs.map fun
      | .bvar i => if isOperand binders (p - 1 - i) then some (p - 1 - i) else none
      | _ => none
  else
    let operands := (List.range p).filter (isOperand binders ·)
    type.getAppArgs.map fun a => operands.find? fun q => args[q]! == a

/-- The shapes of the types of the explicit arguments, at these positions among the binders. -/
private def explicitShapes (binders : Array (Expr × BinderInfo)) (args : Array Expr) (positions : Array Nat)
    (types : Array Expr) : Option (Array (Nat × Expr × Array Expr × Array (Option Nat))) :=
  (positions.zip types).mapM fun (pos, type) => do
    guard type.getAppFn.isConst
    return (pos, type.getAppFn, type.getAppArgs, operandSlots binders args pos type)

/-- The binders of the lemma `fn`, at its universe levels, for `count` arguments. -/
private def lemmaBinders (lemmaName : Name) (fn : Expr) (count : Nat) : MetaM (Array (Expr × BinderInfo)) := do
  let info ← getConstInfo lemmaName
  return (rawBinders (info.type.instantiateLevelParams info.levelParams fn.constLevels!)).extract 0 count

/-- Whether the lemma's hypotheses are the types of the pattern whatever the operands. This is checked with
variables in their place: definitional equality is closed under substitution, so it then holds for any. -/
private def AppPattern.holdsForAllOperands (p : AppPattern) (binders : Array (Expr × BinderInfo)) :
    MetaM Bool := do
  let slots := p.explicit.flatMap fun (_, _, _, slotOf) => slotOf.filterMap id
  let operands := ((List.range p.args.size).filter (slots.contains ·)).toArray
  let decls ← operands.mapM fun q => return (`x, ← inferType p.args[q]!)
  withLocalDeclsDND decls fun vars => do
    let args := (operands.zip vars).foldl (fun args (q, v) => args.set! q v) p.args
    p.explicit.allM fun (pos, head, typeArgs, slotOf) => do
      let expected := binders[pos]!.1.instantiateRev (args.extract 0 pos)
      let given := mkAppN head <| (typeArgs.zip slotOf).map fun (a, slot) => (slot.map (args[·]!)).getD a
      withAtLeastTransparency .default (isDefEq expected given)

/-- The pattern of `result`, which `mkAppM lemmaName xs` returned for arguments of these `types`. -/
private def AppPattern.ofResult? (lemmaName : Name) (xs types : Array Expr) (result : Expr) :
    MetaM (Option AppPattern) := do
  let (fn, args) := (result.getAppFn, result.getAppArgs)
  unless fn.isConstOf lemmaName && !result.hasMVar && types.all (!·.hasMVar) do return none
  let binders ← lemmaBinders lemmaName fn args.size
  let positions := ((List.range binders.size).filter (binders[·]!.2.isExplicit)).toArray
  unless binders.size == args.size && positions.size == xs.size do return none
  unless (positions.zip xs).all fun (pos, x) => args[pos]! == x do return none
  let some explicit := explicitShapes binders args positions types | return none
  -- The arguments an application keeps from the pattern: not the explicit ones, not the operands.
  let replaced := positions ++ explicit.flatMap fun (_, _, _, slotOf) => slotOf.filterMap id
  let fixed := (List.range args.size).filterMap fun q => if replaced.contains q then none else some args[q]!
  let some reads := Lean.Meta.readsOf? (← getLCtx) (← getMCtx) fixed.toArray | return none
  let pattern : AppPattern := { lemmaName, fn, args, explicit, reads }
  return if ← pattern.holdsForAllOperands binders then some pattern else none

/-- The arguments of the pattern with the operands of `type`, the type of the explicit argument of this
shape. `none` if `type` has another shape, or gives an operand two values. -/
private def AppPattern.withOperandsOf (args : Array Expr) (assigned : Array Bool) (type : Expr)
    (shape : Nat × Expr × Array Expr × Array (Option Nat)) : Option (Array Expr × Array Bool) := do
  let (_, head, typeArgs, slotOf) := shape
  guard (type.getAppFn == head && type.getAppNumArgs == typeArgs.size)
  let mut (args, assigned) := (args, assigned)
  for a in type.getAppArgs, old in typeArgs, slot in slotOf do
    match slot with
    | none => guard (a == old)
    | some q =>
      if assigned[q]! then guard (args[q]! == a)
      else (args, assigned) := (args.set! q a, assigned.set! q true)
  return (args, assigned)

/-- The application of the lemma to `xs`, of these `types`, if they have the shape of the pattern. -/
def AppPattern.apply? (p : AppPattern) (xs types : Array Expr) : Option Expr := do
  guard (xs.size == p.explicit.size)
  let mut (args, assigned) := (p.args, Array.replicate p.args.size false)
  for x in xs, type in types, shape in p.explicit do
    (args, assigned) ← AppPattern.withOperandsOf args assigned type shape
    args := args.set! shape.1 x
  return mkAppN p.fn args

/-- Whether lemmas are applied by pattern here: in a checked run without traces. -/
private def appliesPatterns : MetaM Bool := do
  let opts ← getOptions
  if opts.get `synthInstance.sharedScope (0 : Nat) == 0 || opts.hasTrace then return false
  return (← IO.getEnv "LEANER_DISABLE_LINARITH_PATTERNS").isNone

/-- Logs to the file named by `LEANER_SHADOW_LINARITH` whether an application built by pattern is the one
`mkAppM` builds, which is then returned. -/
private def shadowApp (lemmaName : Name) (xs : Array Expr) (built : Expr) : MetaM Expr := do
  let some path ← IO.getEnv "LEANER_SHADOW_LINARITH" | return built
  let computed ← mkAppM lemmaName xs
  let line := if computed == built then "same pattern" else s!"DIFF pattern {lemmaName} {xs}"
  IO.FS.withFile path .append (·.putStrLn line)
  return computed

/-- `mkAppM lemmaName xs`, without unification when a pattern of this shape is known whose declarations are in
place. -/
def mkAppMVia (lemmaName : Name) (xs : Array Expr) : StateT (Array AppPattern) MetaM Expr := do
  let types ← xs.mapM (inferType ·)
  unless xs.any (·.hasMVar) || types.any (·.hasMVar) do
    for p in ← get do
      if p.lemmaName == lemmaName && p.reads.holds (← getLCtx) (← getMCtx) then
        if let some built := p.apply? xs types then return ← shadowApp lemmaName xs built
  let result ← mkAppM lemmaName xs
  if (← get).size < 128 then
    if let some p ← AppPattern.ofResult? lemmaName xs types result then modify (·.push p)
  return result

/-- The patterns found under one environment and the local instances in scope, which `mkAppM` reads too; a proof
calls `nlinarith` many times, in one tactic block after another. Each pattern names the declarations it depends
on, and those of another block or another run are other objects. -/
initialize knownPatterns : IO.Ref (Option (Environment × LocalInstances × Array AppPattern)) ← IO.mkRef none

private unsafe def sameObjectUnsafe {α : Type} (a b : @& α) : Bool := ptrEq a b

@[implemented_by sameObjectUnsafe]
private def sameObject {α : Type} (_a _b : @& α) : Bool := false

/-- The patterns known under the current environment and local instances. -/
def loadPatterns : MetaM (Array AppPattern) := do
  let some (env, insts, patterns) ← knownPatterns.get | return #[]
  unless sameObject env (← getEnv) && insts == (← read).localInstances do return #[]
  return patterns

/-- `x` with the patterns known in this run, which keeps those it finds for the calls after it. -/
def withKnownPatterns (x : StateT (Array AppPattern) MetaM α) : MetaM α := do
  let (r, patterns) ← x.run (← loadPatterns)
  knownPatterns.set (some (← getEnv, (← read).localInstances, patterns))
  return r

/--
`findSquares s e` collects all terms of the form `a ^ 2` and `a * a` that appear in `e`
and adds them to the set `s`.
A pair `(i, true)` is added to `s` when `atoms[i]^2` appears in `e`,
and `(i, false)` is added to `s` when `atoms[i]*atoms[i]` appears in `e`. -/
partial def findSquares (s : TreeSet (Nat × Bool) lexOrd.compare) (e : Expr) :
    AtomM (TreeSet (Nat × Bool) lexOrd.compare) :=
  -- Completely traversing the expression is non-ideal,
  -- as we can descend into expressions that could not possibly be seen by `linarith`.
  -- As a result we visit expressions with bvars, which then cause panics.
  -- Ideally this preprocessor would be reimplemented so it only visits things that could be atoms.
  -- In the meantime we just bail out if we ever encounter loose bvars.
  if e.hasLooseBVars then return s else
  match e.getAppFnArgs with
  | (``HPow.hPow, #[_, _, _, _, a, b]) => match b.numeral? with
    | some 2 => do
      let s ← findSquares s a
      let (ai, _) ← AtomM.addAtom a
      return (s.insert (ai, true))
    | _ => e.foldlM findSquares s
  | (``HMul.hMul, #[_, _, _, _, a, b]) => do
    let (ai, _) ← AtomM.addAtom a
    let (bi, _) ← AtomM.addAtom b
    if ai = bi then do
      let s ← findSquares s a
      return (s.insert (ai, false))
    else
      e.foldlM findSquares s
  | _ => e.foldlM findSquares s

/-- Get proofs of `-x^2 ≤ 0` and `-(x*x) ≤ 0`, when those terms appear in `ls` -/
private def nlinarithGetSquareProofs (ls : List Expr) : MetaM (List Expr) :=
  withTraceNode `linarith (fun _ => return m!" finding squares") do
  -- find the squares in `AtomM` to ensure deterministic behavior
  let s ← AtomM.run .reducible do
    let si ← ls.foldrM (fun h s' => do findSquares s' (← instantiateMVars (← inferType h))) ∅
    si.toList.mapM fun (i, is_sq) => return ((← get).atoms[i]!, is_sq)
  let new_es ← s.filterMapM fun (e, is_sq) =>
    observing? <| mkAppM (if is_sq then ``sq_nonneg else ``mul_self_nonneg) #[e]
  let new_es ← compWithZero.globalize.transform new_es
  trace[linarith] "found:{indentD <| toMessageData s}"
  linarithTraceProofs "so we added proofs" new_es
  return new_es

/-- `rearrangeComparison?` for the products, with their lemmas applied by pattern. -/
private def rearrangeProduct? (e : Expr) : StateT (Array AppPattern) MetaM (Option Expr) := do
  match ← (← inferType e).ineq? with
  | (Ineq.le, _) => try? <| mkAppMVia ``Linarith.sub_nonpos_of_le #[e]
  | (Ineq.lt, _) => try? <| mkAppMVia ``Linarith.sub_neg_of_lt #[e]
  | (Ineq.eq, _) => try? <| mkAppMVia ``sub_eq_zero_of_eq #[e]

/-- The product of two comparisons with zero, applying `app` to a lemma and the two proofs. -/
private def productOf {m : Type → Type} [Monad m] (app : Name → Array Expr → m Expr)
    (posa : Ineq) (a : Expr) (posb : Ineq) (b : Expr) : m Expr :=
  match posa, posb with
  | Ineq.eq, _ => app ``zero_mul_eq #[a, b]
  | _, Ineq.eq => app ``mul_zero_eq #[a, b]
  | Ineq.lt, Ineq.lt => app ``mul_pos_of_neg_of_neg #[a, b]
  | Ineq.lt, Ineq.le => do
      let a ← app ``le_of_lt #[a]
      app ``mul_nonneg_of_nonpos_of_nonpos #[a, b]
  | Ineq.le, Ineq.lt => do
      let b ← app ``le_of_lt #[b]
      app ``mul_nonneg_of_nonpos_of_nonpos #[a, b]
  | Ineq.le, Ineq.le => app ``mul_nonneg_of_nonpos_of_nonpos #[a, b]

/-- The products of the comparisons, compared with zero, their lemmas applied by pattern. -/
private def productsByPattern (comps : List (Ineq × Expr)) : MetaM (List Expr) := do
  let build : StateT (Array AppPattern) MetaM (List Expr) := do
    let products ← comps.mapDiagM fun (⟨posa, a⟩ : Ineq × Expr) ⟨posb, b⟩ =>
      try some <$> productOf mkAppMVia posa a posb b catch _ => pure none
    products.reduceOption.foldrM (fun e ret => do return (← rearrangeProduct? e).toList ++ ret) []
  withKnownPatterns build

/--
Get proofs for products of inequalities from `ls`.

Note that the length of the resulting list is proportional to `ls.length^2`, which can make a large
amount of work for the linarith oracle.
-/
private def nlinarithGetProductsProofs (ls : List Expr) : MetaM (List Expr) :=
  withTraceNode `linarith (fun _ => return m!" adding product terms") do
  let with_comps ← ls.mapM (fun e => do
    let tp ← inferType e
    try
      let ⟨ine, _⟩ ← parseCompAndExpr tp
      pure (ine, e)
    catch _ => pure (Ineq.lt, e))
  if ← appliesPatterns then return ← productsByPattern with_comps
  let products ← with_comps.mapDiagM fun (⟨posa, a⟩ : Ineq × Expr) ⟨posb, b⟩ =>
    try some <$> productOf mkAppM posa a posb b catch _ => pure none
  compWithZero.globalize.transform products.reduceOption

/-- The hypotheses without those whose statement repeats an earlier one's, in a checked run. `nlinarith` finds a
square for every squared term of its hypotheses, also where a hint already states it, and multiplies all pairs,
so that a copy of a hypothesis brings a copy of every product it is in. A linear form is read off the statement:
a copy has the form of the first, each product with a copy that of the same product with the first, which comes
before it, and the oracle gives a copy no weight. The proof is the one found with the copies. -/
private def distinctStatements (hs : List Expr) : MetaM (List Expr) := do
  unless (← appliesPatterns) && (← IO.getEnv "LEANER_DISABLE_LINARITH_DISTINCT").isNone do return hs
  let mut seen : Std.HashSet Expr := {}
  let mut kept := #[]
  for h in hs do
    let statement ← instantiateMVars (← inferType h)
    unless seen.contains statement do
      seen := seen.insert statement
      kept := kept.push h
  return kept.toList

/--
`nlinarithExtras` is the preprocessor corresponding to the `nlinarith` tactic.

* For every term `t` such that `t^2` or `t*t` appears in the input, adds a proof of `t^2 ≥ 0`
  or `t*t ≥ 0`.
* For every pair of comparisons `t1 R1 0` and `t2 R2 0`, adds a proof of `t1*t2 R 0`.

This preprocessor is typically run last, after all inputs have been canonized.
-/
def nlinarithExtras : GlobalPreprocessor where
  description := "nonlinear arithmetic extras"
  transform ls := do
    let new_es ← nlinarithGetSquareProofs ls
    let all ← distinctStatements (new_es ++ ls)
    let products ← nlinarithGetProductsProofs all
    return (all ++ products)

end nlinarith

section removeNe
/--
`removeNeAux` case splits on any proof `h : a ≠ b` in the input,
turning it into `a < b ∨ a > b`, provided the type has a `LinearOrder` instance.
This produces `2^n` branches when there are `n` such hypotheses in the input.
-/
partial def removeNeAux : MVarId → List Expr → MetaM (List Branch) := fun g hs => do
  let some (e, α, a, b) ← hs.findSomeM? (fun e : Expr => do
    let some (α, a, b) := (← instantiateMVars (← inferType e)).ne?' | return none
    unless (← synthInstance? (← mkAppM ``LinearOrder #[α])).isSome do return none
    return some (e, α, a, b)) | return [(g, hs)]
  let [ng1, ng2] ← g.apply (← mkAppOptM ``Or.elim #[none, none, ← g.getType,
      ← mkAppOptM ``lt_or_gt_of_ne #[α, none, a, b, e]]) | failure
  let do_goal : MVarId → MetaM (List Branch) := fun g => do
    let (f, h) ← g.intro1
    h.withContext do
      let ls ← removeNeAux h <| hs.removeAll [e]
      return ls.map (fun b : Branch => (b.1, (.fvar f)::b.2))
  return ((← do_goal ng1) ++ (← do_goal ng2))

@[deprecated (since := "2026-06-06")] alias removeNe_aux := removeNeAux

/--
`removeNe` case splits on any proof `h : a ≠ b` in the input, turning it into `a < b ∨ a > b`,
by calling `linarith.removeNeAux`, provided the type has a `LinearOrder` instance.
This produces `2^n` branches when there are `n` such hypotheses in the input.
-/
def removeNe : GlobalBranchingPreprocessor where
  description := "case split on ≠"
  transform := removeNeAux
end removeNe

/-- Definition overridden in `Mathlib.Tactic.Linarith.NNRealPreprocessor`. -/
initialize nnrealToRealTransform : IO.Ref (List Expr → MetaM (List Expr)) ← IO.mkRef pure

/--
If `h` is an equality or inequality between NNReals, `nnrealToReal` lifts this inequality to the
Reals. It also adds the facts that the reals involved are nonnegative. To avoid adding the same
nonnegativity facts many times, it is a global preprocessor. This preprocessor does nothing unless
`Mathlib.Tactic.Linarith.NNRealPreprocessor` is imported -/
def nnrealToReal : GlobalPreprocessor where
  description := "move nnreals to reals"
  transform l := do (← nnrealToRealTransform.get) l

/--
The default list of preprocessors, in the order they should typically run.
-/
def defaultPreprocessors : List GlobalBranchingPreprocessor :=
  [filterComparisons, nnrealToReal, natToInt, strengthenStrictInt,
    compWithZero, cancelDenoms]

/--
`preprocess pps l` takes a list `l` of proofs of propositions.
It maps each preprocessor `pp ∈ pps` over this list.
The preprocessors are run sequentially: each receives the output of the previous one.
Note that a preprocessor may produce multiple or no expressions from each input expression,
so the size of the list may change.
-/
def preprocess (pps : List GlobalBranchingPreprocessor) (g : MVarId) (l : List Expr) :
    MetaM (List Branch) := do
  withTraceNode `linarith (fun _ => return m!"Running preprocessors") <|
    g.withContext <|
      pps.foldlM (init := [(g, l)]) fun ls pp => do
        return (← ls.mapM fun (g, l) => do pp.process g l).flatten

end Mathlib.Tactic.Linarith
