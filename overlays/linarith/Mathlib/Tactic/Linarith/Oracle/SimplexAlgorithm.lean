/-
Copyright (c) 2024 Vasily Nesterov. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Vasily Nesterov
-/
-- Modified by Uncharted Intelligence for Leaner (see NOTICE).
module

public meta import Mathlib.Tactic.Linarith.Datatypes
public import Mathlib.Tactic.Linarith.Datatypes
public import Mathlib.Tactic.Linarith.Oracle.SimplexAlgorithm.PositiveVector

/-!
# The oracle based on Simplex Algorithm

This file contains hooks to enable the use of the Simplex Algorithm in `linarith`.
The algorithm's entry point is the function `Linarith.SimplexAlgorithm.findPositiveVector`.
See the file `PositiveVector.lean` for details of how the procedure works.
-/

public meta section

namespace Mathlib.Tactic.Linarith.SimplexAlgorithm

/-- Preprocess the goal to pass it to `Linarith.SimplexAlgorithm.findPositiveVector`. -/
def preprocess (matType : ℕ → ℕ → Type) [UsableInSimplexAlgorithm matType] (hyps : List Comp)
    (maxVar : ℕ) : matType (maxVar + 1) (hyps.length) × List Nat :=
  let values : List (ℕ × ℕ × ℚ) := hyps.foldlIdx (init := []) fun idx cur comp =>
    cur ++ comp.coeffs.map fun (var, c) => (var, idx, c)

  let strictIndexes := hyps.findIdxs (·.str == Ineq.lt)
  (ofValues values, strictIndexes)

/--
Extract the certificate from the `vec` found by `Linarith.SimplexAlgorithm.findPositiveVector`.
-/
def postprocess (vec : Array ℚ) : Std.HashMap ℕ ℕ :=
  let common_den : ℕ := vec.foldl (fun acc item => acc.lcm item.den) 1
  let vecNat : Array ℕ := vec.map (fun x : ℚ => (x * common_den).floor.toNat)
  (∅ : Std.HashMap Nat Nat).insertMany <| vecNat.zipIdx.filterMap
    fun ⟨item, idx⟩ => if item != 0 then some (idx, item) else none

/-- The hypotheses without those that repeat an earlier one, and for each one kept its place among all.

A hypothesis with the coefficients and strictness of an earlier one is a second copy of a column of the linear
program. Gaussian elimination, going through the columns from the left, never makes the copy basic: where the
first is basic the copy has no entry left below, and where the first depends on the columns before it so does
the copy. In the simplex algorithm the two have the same column while both are free, and Bland's rule takes the
one with the smaller index; once the first is basic the copy has coefficient zero in the objective and cannot
enter. So the copy stays at zero, every choice of a pivot falls on the same variable as without it, and the
solution is the one found without the copies, with zeros at their places. -/
def distinctHyps (hyps : List Comp) : List Comp × Array Nat := Id.run do
  let mut seen : Std.HashMap (Bool × Linexp) Unit := {}
  let mut kept := #[]
  let mut places := #[]
  let mut place := 0
  for comp in hyps do
    let key := (comp.str == Ineq.lt, comp.coeffs)
    unless seen.contains key do
      seen := seen.insert key ()
      kept := kept.push comp
      places := places.push place
    place := place + 1
  return (kept.toList, places)

/-- The solution `vec` over the hypotheses kept, as one over all `size` of them: zero at the copies. -/
def spread (vec : Array ℚ) (places : Array Nat) (size : Nat) : Array ℚ := Id.run do
  let mut full := Array.replicate size (0 : ℚ)
  for h : k in [:places.size] do
    full := full.set! places[k] vec[k]!
  return full

/-- The tableau of the simplex algorithm with every coefficient of a row in an array. Mathlib's sparse rows are hash
maps, and four in ten instructions of a pivot went to finding, inserting and erasing their entries. -/
structure DenseTableau where
  /-- The basic variables, as in `Tableau`. -/
  basic : Array Nat
  /-- The free variables, as in `Tableau`. -/
  free : Array Nat
  /-- The coefficients of each basic variable over the free ones. -/
  rows : Array (Array Rat)

/-- A sparse row as an array of `width` coefficients. -/
def denseRow (width : Nat) (row : Std.HashMap Nat Rat) : Array Rat :=
  row.fold (fun r j v => r.set! j v) (Array.replicate width 0)

/-- The same tableau on dense rows. -/
def DenseTableau.ofSparse (t : Tableau SparseMatrix) : DenseTableau :=
  ⟨t.basic, t.free, t.mat.data.map (denseRow t.free.size)⟩

namespace DenseTableau

@[inline] def get (t : DenseTableau) (i j : Nat) : Rat := t.rows[i]![j]!

/-- `row - coef * pivot`, computed as `subtractRow` does on sparse rows: only where `pivot` is not zero, each
coefficient in one step. -/
def subtractScaled (row pivot : Array Rat) (coef : Rat) : Array Rat := Id.run do
  let mut row := row
  for h : k in [:pivot.size] do
    if pivot[k].num != 0 then row := row.modify k (·.subMul coef pivot[k])
  return row

/-- The exiting row after the pivot: `-1` at the entering variable, and all of it over `-intersectCoef`. -/
def exitRow (row : Array Rat) (enterIdx : Nat) (intersectCoef : Rat) : Array Rat :=
  (row.set! enterIdx (-1)).map fun v => if v.num != 0 then v / (-intersectCoef) else v

/-- `doPivotOperation`: expresses the entering variable through the exiting one in every row. -/
def pivot (t : DenseTableau) (exitIdx enterIdx : Nat) : DenseTableau := Id.run do
  let ⟨basic, free, rows⟩ := t
  let pivotRow := rows[exitIdx]!
  let intersectCoef := pivotRow[enterIdx]!
  let mut rows := rows
  for i in [:rows.size] do
    if i == exitIdx then continue
    let coef := rows[i]![enterIdx]! / intersectCoef
    rows := rows.modify i fun row =>
      (if coef != 0 then subtractScaled row pivotRow coef else row).set! enterIdx coef
  rows := rows.modify exitIdx (exitRow · enterIdx intersectCoef)
  return ⟨basic.set! exitIdx free[enterIdx]!, free.set! enterIdx basic[exitIdx]!, rows⟩

/-- `checkSuccess`: the objective is positive and no basic variable is negative. -/
def succeeded (t : DenseTableau) : Bool :=
  let last := t.free.size - 1
  t.get 0 last > 0 && t.rows.all fun row => row[last]! ≥ 0

/-- `chooseEnteringVar`: of the free variables with a positive coefficient in the objective, the one with the
smallest index. -/
def entering? (t : DenseTableau) : Option Nat := Id.run do
  let mut best : Option Nat := none
  for i in [:t.free.size - 1] do
    if t.get 0 i > 0 && best.all (t.free[i]! < t.free[·]!) then best := some i
  return best

/-- `chooseExitingVar`: the basic variable that limits the entering one most, of equals the one with the smallest
index. -/
def exiting (t : DenseTableau) (enterIdx : Nat) : Nat := Id.run do
  let last := t.free.size - 1
  let mut best : Option (Nat × Rat) := none
  for i in [1:t.basic.size] do
    if t.get i enterIdx >= 0 then continue
    let coef := -t.get i last / t.get i enterIdx
    let better := match best with
      | none => true
      | some (b, least) => coef < least || (coef == least && t.basic[i]! < t.basic[b]!)
    if better then best := some (i, coef)
  return (best.map (·.1)).get!

/-- `runSimplexAlgorithm`: the tableau of a solution, or `none` if there is none. -/
def run (t : DenseTableau) : Lean.CoreM (Option DenseTableau) := do
  let mut t := t
  while !t.succeeded do
    Lean.Core.checkSystem decl_name%.toString
    let some enterIdx := t.entering? | return none
    t := t.pivot (t.exiting enterIdx) enterIdx
  return some t

/-- `extractSolution`. -/
def solution (t : DenseTableau) : Array Rat := Id.run do
  let mut ans := Array.replicate (t.basic.size + t.free.size - 3) (0 : Rat)
  for i in [1:t.basic.size] do
    ans := ans.set! (t.basic[i]! - 2) (t.get i (t.free.size - 1))
  return ans

end DenseTableau

/-- A tableau of more coefficients than this keeps Mathlib's sparse rows. -/
def denseLimit : Nat := 262144

/-- `findPositiveVector`, with the simplex algorithm on dense rows for a tableau that is not too large. Gaussian
elimination stays on sparse rows: it runs on the problem as stated, which is large and mostly zeros. The pivots
and the arithmetic are the same, so the vector is; `LEANER_DISABLE_LINARITH_DENSE=1` keeps the sparse rows. -/
def positiveVector {n m : Nat} (A : SparseMatrix n m) (strictIndexes : List Nat) : Lean.Meta.MetaM (Array Rat) := do
  let init ← Gauss.getTableau (stateLP A strictIndexes)
  let sparse := init.basic.size * init.free.size > denseLimit ||
    (← IO.getEnv "LEANER_DISABLE_LINARITH_DENSE") == some "1"
  if sparse then
    let res ← runSimplexAlgorithm.run init
    if res.fst.isOk then return extractSolution res.snd else throwError "Simplex Algorithm failed"
  let some t ← (DenseTableau.ofSparse init).run | throwError "Simplex Algorithm failed"
  return t.solution

/-- The certificate of the simplex algorithm over the hypotheses as given. -/
def certificateOfAll (hyps : List Comp) (maxVar : ℕ) : Lean.Meta.MetaM (Std.HashMap ℕ ℕ) := do
  let (A, strictIndexes) := preprocess SparseMatrix hyps maxVar
  return postprocess (← findPositiveVector A strictIndexes)

/-- The same certificate, found over the distinct hypotheses, by the simplex algorithm on dense rows. -/
def certificateOfDistinct (hyps : List Comp) (maxVar : ℕ) : Lean.Meta.MetaM (Std.HashMap ℕ ℕ) := do
  let (kept, places) := distinctHyps hyps
  let (A, strictIndexes) := preprocess SparseMatrix kept maxVar
  return postprocess (spread (← positiveVector A strictIndexes) places hyps.length)

/-- Finds the certificate both ways and writes to `path` whether the two, or the two failures, are the same. -/
def shadowCertificate (path : String) (hyps : List Comp) (maxVar : ℕ) : Lean.Meta.MetaM (Std.HashMap ℕ ℕ) := do
  let distinct ← try some <$> certificateOfDistinct hyps maxVar catch _ => pure none
  let all ← try some <$> certificateOfAll hyps maxVar catch _ => pure none
  let sorted (c : Option (Std.HashMap ℕ ℕ)) := c.map fun c => c.toArray.qsort (·.1 < ·.1)
  let line := if sorted distinct == sorted all then "same certificate\n" else "DIFF certificate\n"
  (← IO.FS.Handle.mk path .append).putStr line
  let some found := distinct | throwError "Simplex Algorithm failed"
  return found

/-- The certificate over the distinct hypotheses; over all of them with
`LEANER_DISABLE_LINARITH_DISTINCT=1`, and both ways, compared, with `LEANER_SHADOW_LINARITH=FILE`. -/
def sparseCertificate (hyps : List Comp) (maxVar : ℕ) : Lean.Meta.MetaM (Std.HashMap ℕ ℕ) := do
  if (← IO.getEnv "LEANER_DISABLE_LINARITH_DISTINCT") == some "1" then return ← certificateOfAll hyps maxVar
  let some path ← IO.getEnv "LEANER_SHADOW_LINARITH" | certificateOfDistinct hyps maxVar
  shadowCertificate path hyps maxVar

end SimplexAlgorithm

open SimplexAlgorithm

/-- An oracle that uses the Simplex Algorithm. -/
def CertificateOracle.simplexAlgorithmSparse : CertificateOracle where
  produceCertificate hyps maxVar := sparseCertificate hyps maxVar

/--
The same oracle as `CertificateOracle.simplexAlgorithmSparse`, but uses dense matrices. Works faster
on dense states.
-/
def CertificateOracle.simplexAlgorithmDense : CertificateOracle where
  produceCertificate hyps maxVar := do
    let (A, strictIndexes) := preprocess DenseMatrix hyps maxVar
    let vec ← findPositiveVector A strictIndexes
    return postprocess vec

end Mathlib.Tactic.Linarith
