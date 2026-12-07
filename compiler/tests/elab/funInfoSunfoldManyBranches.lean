import Lean
open Lean Meta

/-! Leaner computes the `FunInfo` of an imported constant at universe metavariables in the file, as Lean does,
when the file declares the smart-unfolding definition of an imported constant, which a theorem's branch can do too, so
it reads the constants on the branches of the file's theorems (B250b). A branch's list of constants goes on with the
file's constants before its theorem, each with its own branch, so reading every list to its end reads the branches of
earlier theorems again, once for each later theorem: Leaner's first such reading never finished on a file of a few
dozen theorems, such as `lake/resident/Worker.lean`, and stopped this one at its first query. -/

theorem branch1 : True := aux where aux : True := trivial
theorem branch2 : True := aux where aux : True := trivial
theorem branch3 : True := aux where aux : True := trivial
theorem branch4 : True := aux where aux : True := trivial
theorem branch5 : True := aux where aux : True := trivial
theorem branch6 : True := aux where aux : True := trivial
theorem branch7 : True := aux where aux : True := trivial
theorem branch8 : True := aux where aux : True := trivial
theorem branch9 : True := aux where aux : True := trivial
theorem branch10 : True := aux where aux : True := trivial
theorem branch11 : True := aux where aux : True := trivial
theorem branch12 : True := aux where aux : True := trivial
theorem branch13 : True := aux where aux : True := trivial
theorem branch14 : True := aux where aux : True := trivial
theorem branch15 : True := aux where aux : True := trivial
theorem branch16 : True := aux where aux : True := trivial
theorem branch17 : True := aux where aux : True := trivial
theorem branch18 : True := aux where aux : True := trivial
theorem branch19 : True := aux where aux : True := trivial
theorem branch20 : True := aux where aux : True := trivial
theorem branch21 : True := aux where aux : True := trivial
theorem branch22 : True := aux where aux : True := trivial
theorem branch23 : True := aux where aux : True := trivial
theorem branch24 : True := aux where aux : True := trivial
theorem branch25 : True := aux where aux : True := trivial
theorem branch26 : True := aux where aux : True := trivial
theorem branch27 : True := aux where aux : True := trivial
theorem branch28 : True := aux where aux : True := trivial
theorem branch29 : True := aux where aux : True := trivial
theorem branch30 : True := aux where aux : True := trivial
theorem branch31 : True := aux where aux : True := trivial
theorem branch32 : True := aux where aux : True := trivial
theorem branch33 : True := aux where aux : True := trivial
theorem branch34 : True := aux where aux : True := trivial
theorem branch35 : True := aux where aux : True := trivial
theorem branch36 : True := aux where aux : True := trivial
theorem branch37 : True := aux where aux : True := trivial
theorem branch38 : True := aux where aux : True := trivial
theorem branch39 : True := aux where aux : True := trivial
theorem branch40 : True := aux where aux : True := trivial
theorem branch41 : True := aux where aux : True := trivial
theorem branch42 : True := aux where aux : True := trivial
theorem branch43 : True := aux where aux : True := trivial
theorem branch44 : True := aux where aux : True := trivial
theorem branch45 : True := aux where aux : True := trivial
theorem branch46 : True := aux where aux : True := trivial
theorem branch47 : True := aux where aux : True := trivial
theorem branch48 : True := aux where aux : True := trivial

run_meta do
  -- Wait for every theorem's branch, so that each branch is read.
  for i in List.range 48 do
    discard <| getConstInfo (.mkSimple s!"branch{i + 1}")
  let arity := (← getFunInfo (mkConst ``List.map [← mkFreshLevelMVar, ← mkFreshLevelMVar])).paramInfo.size
  unless arity == 4 do
    throwError "List.map has {arity} parameters at universe metavariables, where Lean finds 4"
