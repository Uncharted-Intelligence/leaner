import Mathlib.Tactic.Linarith

/-! With this overlay a checked run finds again what a `linarith` preprocessor returned for a hypothesis, while
everything that read is the same object: the preprocessor, the hypothesis, the local declarations it depends on,
the local instances, environment and options. The first tests change each of them while the hypothesis stays an
equal term, and expect the result to change with it. The overlay also applies the lemmas of `nlinarith`'s
products by pattern: the next tests compare that with `mkAppM`, where it applies and where it must not. And it
runs the simplex algorithm over the distinct hypotheses: the last tests compare its certificates with those of
Mathlib's dense oracle, which runs over all of them. -/

open Lean Meta Mathlib.Tactic.Linarith

def inScope (x : MetaM α) : MetaM α :=
  withOptions (synthInstance.sharedScope.set · 1000000) x

/-- Returns its hypothesis, and counts in `calls` how often it runs. -/
def counting (calls : IO.Ref Nat) : Preprocessor where
  description := "count"
  transform e := do
    calls.modify (· + 1)
    return [e]

def run (pp : Preprocessor) (e : Expr) (times : Nat := 3) : MetaM (List Expr) := do
  let mut last := []
  for _ in [0:times] do
    last ← pp.globalize.transform [e]
  return last

/-- Runs `pp` three times on `e` and expects it to have computed `expected` times. -/
def expectCalls (what : String) (calls : IO.Ref Nat) (expected : Nat) (pp : Preprocessor) (e : Expr) : MetaM Unit := do
  calls.set 0
  discard <| run pp e
  unless (← calls.get) == expected do throwError "{what}: expected {expected} computations, got {← calls.get}"

def intLe (a b : Int) : Expr := mkApp4 (mkConst ``LE.le [Level.zero]) (mkConst ``Int) (mkConst ``Int.instLEInt) (toExpr a) (toExpr b)
def intLt (a b : Int) : Expr := mkApp4 (mkConst ``LT.lt [Level.zero]) (mkConst ``Int) (mkConst ``Int.instLTInt) (toExpr a) (toExpr b)

/-- Only a checked run remembers, and it computes once. -/
def remembers : MetaM Unit :=
  withLocalDeclD `h (intLe 1 2) fun h => do
    let calls ← IO.mkRef 0
    let pp := counting calls
    expectCalls "outside a checked run" calls 3 pp h
    inScope <| expectCalls "in a checked run" calls 1 pp h

#eval remembers

/-- The same hypothesis under a preprocessor that is another object, although an equal one. -/
def otherPreprocessor : MetaM Unit :=
  withLocalDeclD `h (intLe 1 2) fun h => inScope do
    let calls ← IO.mkRef 0
    let (pp, twin) := (counting calls, { counting calls with description := "count again" })
    expectCalls "the first" calls 1 pp h
    expectCalls "its twin" calls 1 twin h
    expectCalls "the first again" calls 0 pp h

#eval otherPreprocessor

/-- The same free variable under a local context that gives it another type. -/
def otherDeclaration : MetaM Unit := inScope do
  let fvarId ← mkFreshFVarId
  let lctx ← getLCtx
  let typeOfResult (type : Expr) : MetaM Expr :=
    withLCtx' (lctx.mkLocalDecl fvarId `h type) do
      let [r] ← run compWithZero (mkFVar fvarId) | throwError "expected one result"
      whnfR (← inferType r)
  let le ← typeOfResult (intLe 1 2)
  let lt ← typeOfResult (intLt 1 2)
  unless le.isAppOf ``LE.le && lt.isAppOf ``LT.lt do throwError "expected `≤` then `<`, got {le} and {lt}"

#eval otherDeclaration

/-- A hypothesis whose type holds an assigned metavariable, assigned something else after a rollback. -/
def otherAssignment : MetaM Unit := inScope do
  let type ← mkFreshExprMVar (mkSort Level.zero)
  withLocalDeclD `h type fun h => do
    let typeOfResult (assigned : Expr) : MetaM Expr := do
      let saved ← saveState
      type.mvarId!.assign assigned
      let [r] ← run compWithZero h | throwError "expected one result"
      let t ← whnfR (← inferType r)
      saved.restore
      return t
    let le ← typeOfResult (intLe 1 2)
    let lt ← typeOfResult (intLt 1 2)
    unless le.isAppOf ``LE.le && lt.isAppOf ``LT.lt do throwError "expected `≤` then `<`, got {le} and {lt}"

#eval otherAssignment

/-- A hypothesis whose type holds a metavariable without an assignment is computed every time. -/
def openMetavariable : MetaM Unit := inScope do
  let calls ← IO.mkRef 0
  let type ← mkFreshExprMVar (mkSort Level.zero)
  withLocalDeclD `h type fun h =>
    expectCalls "with a metavariable" calls 3 (counting calls) h

#eval openMetavariable

/-- The same hypothesis in another environment. -/
def otherEnvironment : MetaM Unit :=
  withLocalDeclD `h (intLe 1 2) fun h => inScope do
    let calls ← IO.mkRef 0
    let pp := counting calls
    expectCalls "the environment" calls 1 pp h
    withoutModifyingEnv do
      addDecl <| .axiomDecl { name := `checkAxiom, levelParams := [], type := mkConst ``True, isUnsafe := false }
      expectCalls "another environment" calls 1 pp h

#eval otherEnvironment

/-- The same hypothesis under other options. -/
def otherOptions : MetaM Unit :=
  withLocalDeclD `h (intLe 1 2) fun h => inScope do
    let calls ← IO.mkRef 0
    let pp := counting calls
    expectCalls "the options" calls 1 pp h
    withOptions (·.set `checkOption (1 : Nat)) <| expectCalls "other options" calls 1 pp h

#eval otherOptions

/-- The same hypothesis with one more local instance in scope. -/
def otherLocalInstances : MetaM Unit :=
  withLocalDeclD `h (intLe 1 2) fun h => inScope do
    let calls ← IO.mkRef 0
    let pp := counting calls
    expectCalls "the instances" calls 1 pp h
    withLocalDecl `inst .instImplicit (mkApp (mkConst ``Inhabited [Level.one]) (mkConst ``Int)) fun _ =>
      expectCalls "one more instance" calls 1 pp h

#eval otherLocalInstances

axiom checkF : Nat → Nat
axiom checkPlain : checkF 0 = 1
axiom checkAvoiding (x : Nat) (h : x = 0 → False) : checkF x = 1

/-- Rewrites the statement of its hypothesis with `simp` and this theorem, counting in `calls`. -/
def simplifying (calls : IO.Ref Nat) (thm : Name) : Preprocessor where
  description := "simp"
  transform e := do
    calls.modify (· + 1)
    let thms ← ({} : SimpTheorems).addConst thm
    let ctx ← Simp.mkContext (simpTheorems := #[thms]) (congrTheorems := ← getSimpCongrTheorems)
    let (r, _) ← simp (← inferType e) ctx
    return [← mkExpectedTypeHint e r.expr]

/-- A preprocessor whose `simp` tries to discharge a side goal by an assumption reads hypotheses it was not
given, whether one fits or not: its result is not remembered. One whose `simp` has no side goal is. -/
def assumptionsAreRead : MetaM Unit := inScope do
  let calls ← IO.mkRef 0
  withLocalDeclD `y (mkConst ``Nat) fun y => do
    let statement ← mkEq (mkApp (mkConst ``checkF) y) (mkNatLit 2)
    withLocalDeclD `h statement fun h => do
      let avoiding ← mkArrow (← mkEq y (mkNatLit 0)) (mkConst ``False)
      let pp := simplifying calls ``checkAvoiding
      withLocalDeclD `hy avoiding fun _ => expectCalls "an assumption fits" calls 3 pp h
      expectCalls "none fits" calls 3 pp h
  let plain ← mkEq (mkApp (mkConst ``checkF) (mkNatLit 0)) (mkNatLit 2)
  withLocalDeclD `h plain fun h => expectCalls "no side goal" calls 1 (simplifying calls ``checkPlain) h

#eval assumptionsAreRead

/-! ### Lemmas applied by pattern

`nlinarith` applies a few lemmas to every pair of its hypotheses. `mkAppMVia` builds such an application from
an earlier one for arguments of the same shape, and must return what `mkAppM` returns, or fail where it fails. -/

set_option linter.unusedVariables false
set_option linter.unusedTactic false

theorem checkTwice {a : Int} (_ : a ≤ 0) (_ : a ≤ 0) : True := trivial
theorem checkInner {a : Int} (_ : a ≤ 0) (_ : a + 1 ≤ 1) : True := trivial
theorem checkDependent {n : Nat} [NeZero n] (_ : 0 < n) : True := trivial

abbrev PatternM := StateT (Array AppPattern) MetaM

/-- `mkAppMVia`, which must agree with `mkAppM`: the same term, or a failure where it fails. -/
def viaAgrees (what : String) (lemmaName : Name) (xs : Array Expr) : PatternM Unit := do
  let expected? ← try some <$> (mkAppM lemmaName xs : MetaM Expr) catch _ => pure none
  let actual? ← try some <$> mkAppMVia lemmaName xs catch _ => pure none
  unless actual? == expected? do throwError "{what}: `mkAppMVia` gave {actual?}, `mkAppM` {expected?}"

def expectPatterns (what : String) (expected : Nat) : PatternM Unit := do
  unless (← get).size == expected do throwError "{what}: expected {expected} patterns, got {(← get).size}"

/-- Proofs of `t ≤ 0`, `t < 0` and `t = 0` from hypotheses of these forms. -/
def comparisons (le lt eq : Expr) : MetaM (Expr × Expr × Expr) :=
  return (← mkAppM ``Mathlib.Tactic.Linarith.sub_nonpos_of_le #[le],
    ← mkAppM ``Mathlib.Tactic.Linarith.sub_neg_of_lt #[lt], ← mkAppM ``sub_eq_zero_of_eq #[eq])

/-- Every lemma of `nlinarith`'s products: one pattern each, and the terms of `mkAppM` for other operands. -/
example (x y z w : Int) (h1 : x ≤ y) (h2 : z < w) (h3 : x = w) (h4 : z ≤ x) (h5 : y < x) (h6 : y = z) : True := by
  run_tac do
    let get (n : Name) : MetaM Expr := return (← getLocalDeclFromUserName n).toExpr
    let (a, b, c) ← comparisons (← get `h1) (← get `h2) (← get `h3)
    let (a', b', c') ← comparisons (← get `h4) (← get `h5) (← get `h6)
    let cases : Array (Name × Array Expr × Array Expr) := #[
      (``mul_nonneg_of_nonpos_of_nonpos, #[a, a'], #[a', a]), (``mul_pos_of_neg_of_neg, #[b, b'], #[b', b']),
      (``le_of_lt, #[b], #[b']), (``Mathlib.Tactic.Linarith.zero_mul_eq, #[c, a], #[c', a']),
      (``Mathlib.Tactic.Linarith.mul_zero_eq, #[a, c], #[a', c']),
      (``Mathlib.Tactic.Linarith.sub_nonpos_of_le, #[← get `h1], #[← get `h4]), (``sub_eq_zero_of_eq, #[← get `h3], #[← get `h6])]
    for (lemmaName, first, second) in cases do
      (do viaAgrees s!"{lemmaName}, first" lemmaName first
          expectPatterns s!"{lemmaName}" 1
          viaAgrees s!"{lemmaName}, second" lemmaName second
          expectPatterns s!"{lemmaName}, again" 1 : PatternM Unit).run' #[]
  trivial

/-- A pattern serves its own lemma only, and only hypotheses of its relation. -/
example (x y : Int) (h1 : x < y) (h2 : x ≤ y) : True := by
  run_tac do
    let lt := (← getLocalDeclFromUserName `h1).toExpr
    let le := (← getLocalDeclFromUserName `h2).toExpr
    (do viaAgrees "le_of_lt" ``le_of_lt #[lt]
        viaAgrees "another lemma of the same shape" ``Mathlib.Tactic.Linarith.sub_neg_of_lt #[lt]
        viaAgrees "another relation" ``le_of_lt #[le] : PatternM Unit).run' #[]
  trivial

/-- Hypotheses that differ in their relation alone. -/
example (x y : Int) (h1 : x = y) (h2 : x ≠ y) : True := by
  run_tac do
    let eq := (← getLocalDeclFromUserName `h1).toExpr
    let ne := (← getLocalDeclFromUserName `h2).toExpr
    (do viaAgrees "an equation" ``le_of_eq #[eq]
        expectPatterns "an equation" 1
        viaAgrees "its negation" ``le_of_eq #[ne] : PatternM Unit).run' #[]
  trivial

/-- The same lemma at another type: what is not an operand must be the same, or the pattern does not apply. -/
example (x y : Int) (m n : Nat) (h1 : x < y) (h2 : m < n) : True := by
  run_tac do
    let overInt := (← getLocalDeclFromUserName `h1).toExpr
    let overNat := (← getLocalDeclFromUserName `h2).toExpr
    (do viaAgrees "over Int" ``le_of_lt #[overInt]
        viaAgrees "over Nat" ``le_of_lt #[overNat]
        expectPatterns "two types" 2 : PatternM Unit).run' #[]
  trivial

/-- An operand that two hypotheses share must have one value. -/
example (x y : Int) (h1 : x ≤ 0) (h2 : y ≤ 0) : True := by
  run_tac do
    let hx := (← getLocalDeclFromUserName `h1).toExpr
    let hy := (← getLocalDeclFromUserName `h2).toExpr
    (do viaAgrees "one value" ``checkTwice #[hx, hx]
        viaAgrees "two values" ``checkTwice #[hx, hy] : PatternM Unit).run' #[]
  trivial

/-- An operand inside another term: the shape of a type does not show it, so there is no pattern. -/
example (x y : Int) (h1 : x ≤ 0) (h2 : x + 1 ≤ 1) (h3 : y ≤ 0) : True := by
  run_tac do
    let hx := (← getLocalDeclFromUserName `h1).toExpr
    let inner := (← getLocalDeclFromUserName `h2).toExpr
    let hy := (← getLocalDeclFromUserName `h3).toExpr
    (do viaAgrees "the same operand" ``checkInner #[hx, inner]
        viaAgrees "another operand" ``checkInner #[hy, inner] : PatternM Unit).run' #[]
  trivial

/-- An implicit argument an instance depends on is no operand: with another value the instance is another. -/
example (h2 : 0 < 2) (h3 : 0 < 3) : True := by
  run_tac do
    let two := (← getLocalDeclFromUserName `h2).toExpr
    let three := (← getLocalDeclFromUserName `h3).toExpr
    (do viaAgrees "two" ``checkDependent #[two]
        viaAgrees "three" ``checkDependent #[three] : PatternM Unit).run' #[]
  trivial

/-- A hypothesis stated with `≥` has the type of `0 ≤ a` for every operand: a pattern of its own shape. -/
example (x y z w : Int) (h1 : x ≥ 0) (h2 : y ≥ 0) (h3 : 0 ≤ z) (h4 : w ≥ 0) : True := by
  run_tac do
    let get (n : Name) : MetaM Expr := return (← getLocalDeclFromUserName n).toExpr
    let (hx, hy, hz, hw) := (← get `h1, ← get `h2, ← get `h3, ← get `h4)
    (do viaAgrees "both ≥" ``mul_nonneg #[hx, hy]
        expectPatterns "both ≥" 1
        viaAgrees "both ≥, other operands" ``mul_nonneg #[hy, hw]
        expectPatterns "both ≥, other operands" 1
        viaAgrees "≥ and ≤" ``mul_nonneg #[hx, hz]
        expectPatterns "≥ and ≤" 2
        viaAgrees "≤ and ≥" ``mul_nonneg #[hz, hw]
        expectPatterns "≤ and ≥" 3
        viaAgrees "≥ and ≤ again" ``mul_nonneg #[hw, hz]
        expectPatterns "≥ and ≤ again" 3 : PatternM Unit).run' #[]
  trivial

/-- The patterns of a call serve the calls after it under the same environment and local instances, while the
declarations they depend on are in place; another local instance or another environment starts afresh. -/
example (x y : Int) (h1 : x ≥ 0) (h2 : y ≥ 0) : True := by
  run_tac do
    let hx := (← getLocalDeclFromUserName `h1).toExpr
    let hy := (← getLocalDeclFromUserName `h2).toExpr
    withKnownPatterns (do viaAgrees "first call" ``mul_nonneg #[hx, hy]; expectPatterns "first call" 1 : PatternM Unit)
    withKnownPatterns (do expectPatterns "second call" 1; viaAgrees "second call" ``mul_nonneg #[hy, hx]
                          expectPatterns "second call, served" 1 : PatternM Unit)
    -- A pattern depends on no operand: one made in a block with a variable of its own serves a block without it.
    let zero := mkNatLit 0
    withLocalDeclD `z (mkConst ``Nat) fun z => do
      let hz ← mkAppM ``Nat.lt_succ_self #[z]
      withKnownPatterns (do viaAgrees "a new variable" ``le_of_lt #[hz]; expectPatterns "a new variable" 2 : PatternM Unit)
    withKnownPatterns (do viaAgrees "the variable gone" ``le_of_lt #[← mkAppM ``Nat.lt_succ_self #[zero]]
                          expectPatterns "the variable gone" 2 : PatternM Unit)
    withEnv ((← getEnv).registerNamespace `Linarith.PatternCheck) do
      unless (← loadPatterns).isEmpty do throwError "another environment got the patterns"
    withLocalDecl `inst .instImplicit (mkApp (mkConst ``Inhabited [Level.one]) (mkConst ``Int)) fun _ => do
      unless (← loadPatterns).isEmpty do throwError "other local instances got the patterns"
    withKnownPatterns (do expectPatterns "third call" 2 : PatternM Unit)
    -- A pattern whose instance is a local declaration holds while that declaration is the same object.
    withLocalDeclD `m (mkConst ``Nat) fun m => do
    withLocalDecl `inst .instImplicit (← mkAppM ``NeZero #[m]) fun inst => do
    withLocalDeclD `hm (← mkAppM ``LT.lt #[zero, m]) fun hm => do
      withKnownPatterns (do viaAgrees "a local instance" ``checkDependent #[hm]; expectPatterns "a local instance" 1 : PatternM Unit)
      unless (← loadPatterns).any fun p => p.args.any (· == inst) do throwError "the pattern does not hold the local instance"
      let anew := (← getLCtx).modifyLocalDecl inst.fvarId! fun d => d.setType d.type
      withLCtx anew (← getLocalInstances) do
        unless (← loadPatterns).size == 1 do throwError "the same instances in another object lost the patterns"
        (do viaAgrees "the declaration anew" ``checkDependent #[hm]; expectPatterns "the declaration anew" 2 : PatternM Unit).run' (← loadPatterns)
  trivial

/-- A hypothesis multiplied with itself has one value for two operands, and still gives a pattern. -/
example (x y : Int) (h1 : x ≤ 0) (h2 : y ≤ 0) : True := by
  run_tac do
    let hx := (← getLocalDeclFromUserName `h1).toExpr
    let hy := (← getLocalDeclFromUserName `h2).toExpr
    (do viaAgrees "squared" ``mul_nonneg_of_nonpos_of_nonpos #[hx, hx]
        expectPatterns "squared" 1
        viaAgrees "two operands" ``mul_nonneg_of_nonpos_of_nonpos #[hx, hy]
        expectPatterns "two operands" 1 : PatternM Unit).run' #[]
  trivial

/-- `nlinarith` itself, whose products are built by pattern in a checked run. -/
example (x y : Int) (h1 : 0 ≤ x) (h2 : 0 ≤ y) (h3 : x ≤ 3) : 0 ≤ x * y + x * (3 - x) := by
  nlinarith [mul_nonneg h1 h2, mul_nonneg h1 (sub_nonneg.mpr h3)]

/-- In a checked run `nlinarith` multiplies the hypotheses with distinct statements: of two with one statement it
keeps the first, and outside a checked run it keeps both, as Mathlib does. -/
example (x y : Int) (h1 : x ≤ 0) (h1' : x ≤ 0) (h2 : y ≤ 0) : True := by
  run_tac do
    let hyps ← [`h1, `h1', `h2].mapM fun n => return (← getLocalDeclFromUserName n).toExpr
    let statements (hs : List Expr) : MetaM (List Expr) := hs.mapM fun h => do instantiateMVars (← inferType h)
    let plain ← nlinarithExtras.transform hyps
    let checked ← inScope <| nlinarithExtras.transform hyps
    unless plain.length == 3 + 6 do throwError "expected three hypotheses and six products, got {plain.length}"
    unless checked.length == 2 + 3 do throwError "expected two hypotheses and three products, got {checked.length}"
    unless checked.take 2 == [hyps[0]!, hyps[2]!] do throwError "expected the first of the two copies, got {checked.take 2}"
    let kept ← statements checked
    unless kept.eraseDups.length == kept.length do throwError "two of the hypotheses kept have one statement"
    unless (← statements plain).eraseDups == kept.eraseDups do throwError "a statement was lost"
  trivial

/-- The linear forms of the overlay, which finds again the form of a term it has parsed in the call, are those of
Mathlib's `toCompFold`, which parses every term anew. -/
def formsAgree (what : String) (proofs : List Expr) : MetaM Unit := do
  let (comps, maxVar) ← linearFormsAndMaxVar .reducible proofs
  let (reference, _, monomials) ← toCompFold .reducible [] (← proofs.mapM inferType) Std.TreeMap.empty
  unless (repr comps).pretty == (repr reference).pretty && maxVar == monomials.size - 1 do
    throwError "{what}: {repr comps} with {maxVar} variables, against {repr reference}"

def work (x : MetaM Unit) : MetaM Nat := do
  let start ← IO.getNumHeartbeats
  x
  return (← IO.getNumHeartbeats) - start

/-- Every product holds its two factors, which are parsed once for all of them. -/
example (x y z : Int) (h1 : x - y ≤ 0) (h2 : y * z - 1 ≤ 0) (h3 : (x + z) ^ 2 - 4 < 0) (h4 : 0 - x * (y + 2 * z) = 0)
    (h5 : (x - 2 * y + 3 * z) ^ 2 - (y - z) ^ 2 ≤ 0) (h6 : -x + -(y * z) + 3 ≤ 0) : True := by
  run_tac do
    let hyps ← [`h1, `h2, `h3, `h4, `h5, `h6].mapM fun n => return (← getLocalDeclFromUserName n).toExpr
    let all ← inScope <| nlinarithExtras.transform hyps
    formsAgree "products" all
    formsAgree "the hypotheses twice" (hyps ++ hyps)
    let statements ← all.mapM fun h => (inferType h : MetaM Expr)
    let anew ← work (discard <| toCompFold .reducible [] statements Std.TreeMap.empty)
    let remembered ← work (discard <| linearFormsAndMaxVar .reducible all)
    unless remembered * 10 < anew * 8 do throwError "expected less work: {remembered} against {anew}"
  trivial

/-- The proofs built for a certificate by pattern are those `mkAppM` builds: the negation of every equation, and
the sum of the scaled comparisons. -/
example (x y : Int) (q : Rat) (h1 : x - y = 0) (h2 : y - 3 = 0) (h3 : x - 5 < 0) (h4 : 2 * x - y ≤ 0)
    (h5 : q - 1 = 0) : True := by
  run_tac do
    let hyps ← [`h1, `h2, `h3, `h4].mapM fun n => return (← getLocalDeclFromUserName n).toExpr
    let mixed := (hyps ++ [(← getLocalDeclFromUserName `h5).toExpr]).zipIdx
    let negated ← inScope <| addNegEqProofsIdxVia mixed
    unless negated == (← addNegEqProofsIdx mixed) do throwError "the negated equations differ: {negated}"
    unless negated.length == 8 do throwError "expected three negated equations, got {negated.length} proofs"
    let weighted := [(hyps[2]!, 3), (hyps[3]!, 2), (hyps[0]!, 1), (hyps[1]!, 4), (hyps[3]!, 5)]
    let sum ← inScope <| (mkLTZeroProofVia weighted).run' #[]
    unless sum == (← mkLTZeroProof weighted) do throwError "the sums differ: {sum}"
  trivial

/-- A known atom is found where comparing finds it: at the first atom it is definitionally equal to. -/
example (x y : Int) : True := by
  run_tac do
    let x := (← getLocalDeclFromUserName `x).toExpr
    let y := (← getLocalDeclFromUserName `y).toExpr
    let sum ← mkAppM ``HAdd.hAdd #[x, y]
    let indices : MetaM (List Nat) := Mathlib.Tactic.AtomM.run .reducible do
      [x, sum, y, sum, x, y, sum].mapM fun e => return (← Mathlib.Tactic.AtomM.addAtom e).1
    let compared ← indices
    let known ← inScope indices
    unless known == [0, 1, 2, 1, 0, 2, 1] && known == compared do throwError "atoms at {known}, compared at {compared}"
  trivial

/-- Monomials from a fixed sequence of numbers: up to four variables among five, with powers up to three. -/
def sampleMonoms (seed count : Nat) : Array Monom := Id.run do
  let mut state := seed
  let mut monoms := #[]
  for _ in [0:count] do
    let mut monom : Monom := {}
    for _ in [0:4] do
      state := (state * 1103515245 + 12345) % 2147483648
      if state % 3 != 0 then monom := monom.insert ((state / 3) % 5) ((state / 15) % 3 + 1)
    monoms := monoms.push monom
  return monoms

-- The overlay compares monomials in one pass; Mathlib does by `Monom.lt` and equality.
#eval show MetaM Unit from do
  let monoms := sampleMonoms 7 60
  let mut orders : Array Ordering := #[]
  for a in monoms do
    for b in monoms do
      let reference := if a.lt b then Ordering.lt else if a == b then .eq else .gt
      unless compare a b == reference do throwError "{a.toList} against {b.toList}: {repr (compare a b)}, not {repr reference}"
      unless orders.contains reference do orders := orders.push reference
  unless orders.size == 3 do throwError "the samples do not show every order"

/-- `∑ coeffs R 0` over the atoms `1, 2, …`, as the oracle is given it. -/
def comp (strict : Bool) (coeffs : List (Nat × Int)) : Comp :=
  { str := if strict then Mathlib.Ineq.lt else Mathlib.Ineq.le, coeffs }

/-- The certificate of the overlay's oracle is that of the dense oracle, or both find none. -/
def certificatesAgree (what : String) (hyps : List Comp) (maxVar : Nat) : MetaM (Option (Array (Nat × Nat))) := do
  let found (oracle : CertificateOracle) : MetaM (Option (Array (Nat × Nat))) := do
    try return some ((← oracle.produceCertificate hyps maxVar).toArray.qsort (·.1 < ·.1)) catch _ => return none
  let distinct ← found CertificateOracle.simplexAlgorithmSparse
  let all ← found CertificateOracle.simplexAlgorithmDense
  unless distinct == all do throwError "{what}: {distinct} over distinct hypotheses, {all} over all"
  return all

-- A copy of a hypothesis gets no weight: the certificate names the first of each.
#eval show MetaM Unit from do
  let less := comp true [(1, 1), (2, -1)]
  let more := comp false [(1, -1), (2, 1)]
  let found ← certificatesAgree "copies" [less, less, more, more] 2
  unless found == some #[(0, 1), (2, 1)] do throwError "expected the first of each, got {found}"

-- A strict hypothesis is no copy of one that is not, with the same coefficients: only it gives `0 < 0`.
#eval show MetaM Unit from do
  let weak := comp false [(1, 1), (2, -1)]
  let strict := comp true [(1, 1), (2, -1)]
  let back := comp false [(1, -1), (2, 1)]
  let found ← certificatesAgree "strictness" [weak, strict, back] 2
  unless found == some #[(1, 1), (2, 1)] do throwError "expected the strict hypothesis, got {found}"
  unless (← certificatesAgree "no certificate" [weak, weak, back, back] 2) == none do
    throwError "expected no certificate without a strict hypothesis"

/-- Hypotheses from a fixed sequence of numbers, a third of them copies of earlier ones. -/
def sampleHyps (seed count : Nat) : List Comp := Id.run do
  let mut state := seed
  let mut hyps : Array Comp := #[]
  for _ in [0:count] do
    state := (state * 1103515245 + 12345) % 2147483648
    if state % 3 == 0 && hyps.size > 0 then
      hyps := hyps.push hyps[(state / 3) % hyps.size]!
    else
      let coeff (k : Nat) : Int := ((state / 7 ^ k) % 5 : Nat) - 2
      let coeffs := [(1, coeff 1), (2, coeff 2), (3, coeff 3), (4, coeff 4)].filter (·.2 != 0)
      hyps := hyps.push (comp (state % 2 == 0) coeffs)
  return hyps.toList

#eval show MetaM Unit from do
  let mut found : Nat := 0
  for seed in [1:41] do
    if (← certificatesAgree s!"sample {seed}" (sampleHyps seed 14) 4).isSome then found := found + 1
  unless 5 ≤ found && found ≤ 35 do throwError "expected certificates for some samples and none for others: {found} of 40"

/-! ### The simplex algorithm on dense rows -/

open Mathlib.Tactic.Linarith.SimplexAlgorithm

/-- The tableau of a sample problem as Gaussian elimination leaves it to the simplex algorithm. -/
def sampleTableau (seed count maxVar : Nat) : MetaM (Tableau SparseMatrix) := do
  let (A, strictIndexes) := preprocess SparseMatrix (sampleHyps seed count) maxVar
  Gauss.getTableau (stateLP A strictIndexes)

/-- The entries of a sparse tableau, row by row. -/
def entries (t : Tableau SparseMatrix) : Array (Array Rat) :=
  (Array.range t.basic.size).map fun i => (Array.range t.free.size).map fun j => t.mat[(i, j)]!

/-- The value of a step of Mathlib's algorithm, or `none` where it found the problem infeasible. -/
def value? : Except SimplexAlgorithmException α → Option α
  | .ok a => some a
  | .error _ => none

/-- One step of Mathlib's simplex algorithm on `t`, and of the overlay's on `d`: the same choices and the same
tableau after the pivot, or both at an end. -/
def stepAgrees (what : String) (t : Tableau SparseMatrix) (d : DenseTableau) :
    MetaM (Option (Tableau SparseMatrix × DenseTableau)) := do
  let (ok, _) ← (checkSuccess (matType := SparseMatrix)).run t
  unless value? ok == some d.succeeded do throwError "{what}: success {value? ok} against {d.succeeded}"
  if d.succeeded then return none
  let (enter, _) ← (chooseEnteringVar (matType := SparseMatrix)).run t
  match value? enter, d.entering? with
  | none, none => return none
  | some enterIdx, some enterIdx' =>
    unless enterIdx == enterIdx' do throwError "{what}: entering {enterIdx} against {enterIdx'}"
    let (exit, _) ← (chooseExitingVar (matType := SparseMatrix) enterIdx).run t
    let exitIdx := d.exiting enterIdx
    unless value? exit == some exitIdx do throwError "{what}: exiting {value? exit} against {exitIdx}"
    let (_, t') ← (doPivotOperation (matType := SparseMatrix) exitIdx enterIdx).run t
    let d' := d.pivot exitIdx enterIdx
    unless t'.basic == d'.basic && t'.free == d'.free && entries t' == d'.rows do
      throwError "{what}: the tableaus differ after the pivot of {exitIdx} and {enterIdx}"
    return some (t', d')
  | _, _ => throwError "{what}: no entering variable on one side"

-- Every choice and every pivot of the two algorithms agree, step by step, on the tableaus of sample problems.
#eval show MetaM Unit from do
  let mut steps : Nat := 0
  for seed in [1:31] do
    let t ← sampleTableau seed 14 4
    let mut pair := some (t, DenseTableau.ofSparse t)
    for step in [0:400] do
      let some (t, d) := pair | break
      pair ← stepAgrees s!"sample {seed}, step {step}" t d
      steps := steps + 1
    if let some (_, d) := pair then throwError "sample {seed} did not end in 400 steps: {d.basic}"
  unless steps ≥ 100 do throwError "too few steps to tell: {steps}"

-- The solution read from a solved tableau is Mathlib's.
#eval show MetaM Unit from do
  let mut solved : Nat := 0
  for seed in [31:61] do
    let t ← sampleTableau seed 14 4
    let (res, t') ← (runSimplexAlgorithm (matType := SparseMatrix)).run t
    let d' ← (DenseTableau.ofSparse t).run
    match res, d' with
    | .ok (), some d' =>
      unless extractSolution t' == d'.solution do throwError "sample {seed}: the solutions differ"
      solved := solved + 1
    | .error _, none => pure ()
    | _, _ => throwError "sample {seed}: solved on one side only"
  unless solved ≥ 5 do throwError "too few solved samples to tell: {solved}"

/-- The certificate over the distinct hypotheses, found on dense rows, is the one Mathlib's sparse rows find over all
of them, or neither finds one. -/
def largeCertificatesAgree (what : String) (hyps : List Comp) (maxVar : Nat) : MetaM Bool := do
  let found (certificate : List Comp → Nat → MetaM (Std.HashMap Nat Nat)) : MetaM (Option (Array (Nat × Nat))) := do
    try return some ((← certificate hyps maxVar).toArray.qsort (·.1 < ·.1)) catch _ => return none
  let distinct ← found certificateOfDistinct
  let all ← found certificateOfAll
  unless distinct == all do throwError "{what}: {distinct} on dense rows, {all} on Mathlib's"
  return distinct.isSome

-- Larger problems take many pivots; the certificates stay Mathlib's.
#eval show MetaM Unit from do
  let mut found : Nat := 0
  for seed in [41:61] do
    if ← largeCertificatesAgree s!"large sample {seed}" (sampleHyps seed 40) 6 then found := found + 1
  unless 1 ≤ found do throwError "expected certificates for some large samples: {found}"

/-! `nlinarith`'s products wait: `runLinarith` tries the facts without the extras preprocessor first, and runs it
on a branch only when they do not refute. -/

/-- A preprocessor by name, with `run` counting its runs and `extra` appended to the facts. -/
def namedExtras (name : Name) (run : IO.Ref Nat) (extra : List Expr := []) : GlobalBranchingPreprocessor where
  name := name
  description := "test"
  transform g l := do run.modify (· + 1); return [(g, l ++ extra)]

#eval show MetaM Unit from do
  let run ← IO.mkRef 0
  let extras := namedExtras ``nlinarithExtras run
  let other := namedExtras `other run
  let (first, deferred) ← deferredExtras [other, extras]
  unless first.length == 1 && deferred.any (·.name == ``nlinarithExtras) do throwError "the extras at the end are not deferred"
  let (first, deferred) ← deferredExtras [extras, other]
  unless first.length == 2 && deferred.isNone do throwError "a preprocessor after the extras is deferred"
  let (first, deferred) ← deferredExtras []
  unless first.isEmpty && deferred.isNone do throwError "nothing to defer in an empty list"

/-- Refutes only with at least `need` facts, assigning `m`, and spends `burn` heartbeats on its first call. -/
def refuting (calls : IO.Ref Nat) (need : Nat) (m : MVarId) (burn : Nat := 0) (g : MVarId) (es : List (Expr × Nat)) :
    MetaM (Nat × Nat) := do
  calls.modify (· + 1)
  m.assign (mkNatLit es.length)
  if (← calls.get) == 1 then IO.addHeartbeats burn
  unless need ≤ es.length do throwError "too few facts"
  return ((← IO.getNumHeartbeats) - (← readThe Core.Context).initHeartbeats, (← g.getType).approxDepth.toNat)

#eval show MetaM Unit from do
  let g ← mkFreshExprMVar (mkConst ``False)
  let facts := [mkNatLit 1, mkNatLit 2]
  -- The extras do not run when the facts refute, and the result is the first attempt's.
  let calls ← IO.mkRef 0; let ran ← IO.mkRef 0
  let m ← mkFreshExprMVar (mkConst ``Nat)
  let (_, _) ← withDeferred (refuting calls 2 m.mvarId!) (namedExtras `pp ran [mkNatLit 3]) g.mvarId! facts
  unless (← calls.get) == 1 && (← ran.get) == 0 do throwError "the extras ran although the facts refuted"
  unless (← instantiateMVars m) == mkNatLit 2 do throwError "the first attempt's assignment is lost"
  -- When they do not, the extras run once and the second attempt sees their facts, with the first rolled back.
  let calls ← IO.mkRef 0; let ran ← IO.mkRef 0
  let m ← mkFreshExprMVar (mkConst ``Nat)
  let (_, _) ← withDeferred (refuting calls 3 m.mvarId!) (namedExtras `pp ran [mkNatLit 3]) g.mvarId! facts
  unless (← calls.get) == 2 && (← ran.get) == 1 do throwError "expected two attempts and one run of the extras"
  unless (← instantiateMVars m) == mkNatLit 3 do throwError "the failed attempt's assignment is not rolled back"
  -- The heartbeats of the failed attempt are given back to the second.
  let calls ← IO.mkRef 0; let ran ← IO.mkRef 0
  let m ← mkFreshExprMVar (mkConst ``Nat)
  let (used, _) ← withDeferred (refuting calls 3 m.mvarId! (burn := 5000000)) (namedExtras `pp ran [mkNatLit 3]) g.mvarId! facts
  unless used < 5000000 do throwError "the second attempt is charged the first's {used} heartbeats"
  -- Without the deferral the attempt is charged.
  let calls ← IO.mkRef 0
  let (used, _) ← refuting calls 3 m.mvarId! (burn := 5000000) g.mvarId! (facts.zipIdx ++ [(mkNatLit 3, 2)])
  unless 5000000 ≤ used do throwError "heartbeats are not counted at all: {used}"
  -- An error of the second attempt is the one reported.
  let calls ← IO.mkRef 0; let ran ← IO.mkRef 0
  let m ← mkFreshExprMVar (mkConst ``Nat)
  try
    discard <| withDeferred (refuting calls 9 m.mvarId!) (namedExtras `pp ran [mkNatLit 3]) g.mvarId! facts
    throwError "an attempt that cannot refute succeeded"
  catch e =>
    unless (← e.toMessageData.toString) == "too few facts" do throw e

-- The products are needed here: the second attempt proves it.
example (a b : Rat) (ha : 0 ≤ a) (hb : 0 ≤ b) : 0 ≤ a * b := by nlinarith
-- Not here: the hint is the product, and the first attempt proves it.
example (a b : Rat) (ha : 0 ≤ a) (hb : 0 ≤ b) : 0 ≤ a * b := by nlinarith [mul_nonneg ha hb]
-- Over the naturals, through `zify`, with products.
example (n : ℕ) (h : 2 ≤ n) : 4 ≤ n * n := by nlinarith
-- The failure is reported as Mathlib reports it.
/--
error: linarith failed to find a contradiction
a : ℚ
a✝ : a ^ 3 < 0
⊢ False
failed
-/
#guard_msgs in
example (a : Rat) : 0 ≤ a ^ 3 := by nlinarith

/-! The proof of `t R 0 = 0 R 0` from `t = 0` is the one `rewrite` builds, binder names included, and so is the
rewritten proposition, for a sum and for a sum that contains the same sum again; and `Eq.mp` of that proof and a proof
of the comparison is the term `mkAppM` builds, also where the comparison's sum is the equation's with another
instance of `+`, as `ring`'s sum and the certificate's are (the left side of the proof's type is then not the
comparison itself). -/
#eval show MetaM Unit from do
  withLocalDeclD `x (mkConst ``Int) fun x => withLocalDeclD `y (mkConst ``Int) fun y => do
    let sum ← mkAdd x y
    let nested ← mkAdd (← mkAdd sum x) sum
    let int := mkConst ``Int
    let distrib ← synthInstance (← mkAppM ``Distrib #[int])
    let viaDistrib := mkApp2 (mkConst ``instHAdd [levelZero]) int (mkApp2 (mkConst ``Distrib.toAdd [levelZero]) int distrib)
    let other := mkAppN (mkConst ``HAdd.hAdd [levelZero, levelZero, levelZero]) #[int, int, int, viaDistrib, x, y]
    for (t, compared) in [(sum, sum), (nested, nested), (sum, other)] do
      let zero ← mkAppOptM ``OfNat.ofNat #[int, mkRawNatLit 0, none]
      let comparison ← mkLt compared zero
      withLocalDeclD `h (← mkEq t zero) fun h => withLocalDeclD `lt comparison fun lt => do
        let g ← mkFreshExprMVar (mkConst ``False)
        let e ← inferType lt
        let r ← g.mvarId!.rewrite e h
        let (proof, eOld, eNew) ← rewriteProof g.mvarId! e h
        unless r.eqProof.equal proof do throwError "the rewrite proof differs:{indentExpr r.eqProof}\nagainst{indentExpr proof}"
        unless r.eNew.equal eNew do throwError "the rewritten proposition differs: {r.eNew} against {eNew}"
        unless r.mvarIds.isEmpty do throwError "the rewrite left goals"
        if !compared.equal t && eOld.equal e then throwError "the comparison's sum is the equation's: nothing is checked"
        let expected ← mkAppM ``Eq.mp #[r.eqProof, lt]
        let built := mkApp4 (.const ``Eq.mp [levelZero]) eOld eNew proof lt
        unless expected.equal built do throwError "`Eq.mp` differs:{indentExpr expected}\nagainst{indentExpr built}"

/-! `norm_num`'s `derive` remembers, in a checked run, what it came to for a closed term: the result, or that no
extension applied. An entry holds while the term's declarations, the local instances, the options and the
environment are the same objects; a term with metavariables is not remembered, and nothing is outside a checked run. -/

open Mathlib.Meta.NormNum in
/-- `derive` on `e : ℚ`, as a result or `none`, and the size of the memo afterwards. -/
def derived (e : Expr) : MetaM (Option Result' × Nat) := do
  let r : Option Result' ← try some <$> (derive (u := Level.zero) (α := mkConst ``Rat) e : MetaM Result') catch _ => pure none
  return (r, (← deriveMemosRef.get).table.size)

open Mathlib.Meta.NormNum in
def sameResult : Option Result' → Option Result' → Bool
  | some (.isNat i l p), some (.isNat i' l' p') => i == i' && l == l' && p == p'
  | some (.isNNRat i q n d p), some (.isNNRat i' q' n' d' p') => i == i' && q == q' && n == n' && d == d' && p == p'
  | none, none => true
  | _, _ => false

open Mathlib.Meta.NormNum in
#eval show MetaM Unit from do
  let two ← mkAppOptM ``OfNat.ofNat #[mkConst ``Rat, mkRawNatLit 2, none]
  let three ← mkAppOptM ``OfNat.ofNat #[mkConst ``Rat, mkRawNatLit 3, none]
  let sum ← mkAdd two three
  -- Outside a checked run nothing is remembered.
  deriveMemosRef.set {}
  let (r, n) ← derived sum
  unless r.isSome && n == 0 do throwError "remembered outside a checked run: {n}"
  inScope do
    -- A result is remembered and found again as the same terms; a failure too.
    -- `2 + 3`, and the `2` and `3` the extension asks about, make three entries.
    let (r1, n1) ← derived sum
    let (r2, n2) ← derived sum
    unless n1 == 3 && n2 == 3 && sameResult r1 r2 && r1.isSome do throwError "a result is not found again: {n1} {n2}"
    withLocalDeclD `x (mkConst ``Rat) fun x => do
      let (f1, n3) ← derived x
      let (f2, n4) ← derived x
      unless f1.isNone && f2.isNone && n3 == 4 && n4 == 4 do throwError "a failure is not found again: {n3} {n4}"
      -- The entry of a term reads the declaration of `x`: it holds for the same object and not for another.
      let some memo := (← deriveMemosRef.get).table[(false, x)]? | throwError "no entry for x"
      unless memo.reads.holds (← getLCtx) (← getMCtx) do throwError "the entry does not hold where it was made"
      let anew := (← getLCtx).modifyLocalDecl x.fvarId! fun d => d.setType d.type
      if memo.reads.holds anew (← getMCtx) then throwError "the entry holds under another declaration of x"
      -- A term with a metavariable is not remembered.
      let m ← mkFreshExprMVar (mkConst ``Rat)
      let (_, n5) ← derived (← mkAdd m two)
      unless n5 == 4 do throwError "a term with a metavariable is remembered: {n5}"
    -- Another environment drops the entries.
    withEnv ((← getEnv).registerNamespace `NormNum.MemoCheck) do
      let (_, n6) ← derived sum
      unless n6 == 3 do throwError "entries of another environment are kept: {n6}"

/-! `natToInt` builds `zify`'s simp context once for all the hypotheses of a call: the proofs it returns are those
`zifyProof` returns with a context of its own, and the nonnegativity facts follow them. -/
#eval show MetaM Unit from do
  withLocalDeclD `n (mkConst ``Nat) fun n => withLocalDeclD `m (mkConst ``Nat) fun m => do
    let le ← mkAppM ``LE.le #[mkNatLit 2, n]
    let lt ← mkAppM ``LT.lt #[m, ← mkAdd n (mkNatLit 1)]
    withLocalDeclD `h1 le fun h1 => withLocalDeclD `h2 lt fun h2 => do
      let g ← mkFreshExprMVar (mkConst ``False)
      let [(_, out)] ← natToInt.transform g.mvarId! [h1, h2] | throwError "natToInt branched"
      let mut expected := #[]
      for (h, t) in [(h1, le), (h2, lt)] do
        let (some (h', _), _) ← Lean.Elab.Term.TermElabM.run' (Lean.Elab.Tactic.run_for g.mvarId! (Mathlib.Tactic.Zify.zifyProof none h t))
          | throwError "zifyProof failed"
        expected := expected.push h'
      let lifted := out.toArray.extract (out.length - 2) out.length
      unless lifted.size == 2 && (lifted.zip expected).all (fun (a, b) => a.equal b) do
        throwError "the lifted proofs differ from zifyProof's:{indentD (toMessageData lifted)}\nagainst{indentD (toMessageData expected)}"
      unless out.length > 2 do throwError "no nonnegativity facts were added"

/-! `ring`'s `eval` remembers, in a checked run, the normal form of a closed subterm for the run that computed it: the
entries name the atoms they depend on and the declarations the term reads, and hold only under the same objects;
nothing is kept outside a checked run. -/
open Qq Mathlib.Tactic.Ring Mathlib.Tactic.Ring.Common in
/-- Normalizes `e : ℚ` twice in one run with one `RingCompute`: whether the two proofs are the same terms, and the
number of entries after each. -/
def evaluating (e : Expr) : MetaM (Bool × Nat × Nat) := do
  let sα : Q(CommSemiring Rat) := q(inferInstance)
  Mathlib.Tactic.AtomM.run .reducible do
    let c ← mkCache sα
    let rc := ringCompute c
    let r1 ← eval rcℕ rc c (e : Q(Rat))
    let n1 := (← evalMemosRef.get).table.size
    let r2 ← eval rcℕ rc c (e : Q(Rat))
    return (r1.proof == r2.proof && r1.expr == r2.expr, n1, (← evalMemosRef.get).table.size)

open Mathlib.Tactic.Ring.Common in
#eval show MetaM Unit from do
  withLocalDeclD `x (mkConst ``Rat) fun x => withLocalDeclD `y (mkConst ``Rat) fun y => do
    let e ← mkAdd (← mkMul x y) (← mkMul x y)
    evalMemosRef.set {}
    let (same, n1, n2) ← evaluating e
    unless same && n1 == 0 && n2 == 0 do throwError "entries outside a checked run: {n1} {n2}"
    inScope do
      let (same, n1, n2) ← evaluating e
      unless same && n1 > 0 && n2 == n1 do throwError "the second evaluation is not found again: {n1} {n2} {same}"
      let entries := (← evalMemosRef.get).table.toArray.map (·.2)
      unless entries.any (·.atoms.size > 0) do throwError "no entry names an atom"
      unless entries.all (·.reads.holds (← getLCtx) (← getMCtx)) do throwError "an entry does not hold where it was made"
      let anew := (← getLCtx).modifyLocalDecl x.fvarId! fun d => d.setType d.type
      if entries.all (·.reads.holds anew (← getMCtx)) then throwError "every entry holds under another declaration of x"
      -- Another run has another `RingCompute`: its entries are its own.
      let (same, m1, m2) ← evaluating e
      unless same && m1 > n1 && m2 == m1 do throwError "another run's entries: {m1} {m2}"
      -- Another environment drops the entries.
      withEnv ((← getEnv).registerNamespace `Ring.MemoCheck) do
        let (_, k1, _) ← evaluating e
        unless k1 ≤ n1 do throwError "entries of another environment are kept: {k1}"
