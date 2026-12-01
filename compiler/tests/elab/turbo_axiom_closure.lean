module
import Lean
import all Lean.Turbo.Check

/-! Axiom closure agrees with Lean's collector for local dependency diamonds,
unused declarations, duplicate roots, and imported classical theorems. -/
open Lean Lean.Turbo

axiom customProposition : Prop
axiom customEvidence : customProposition
theorem leftBranch : customProposition := customEvidence
theorem rightBranch : customProposition := leftBranch
theorem rootBranch : customProposition := rightBranch
theorem unrelated : True := True.intro

run_meta do
  let cases := #[#[], #[`rootBranch], #[`leftBranch, `rightBranch, `rootBranch, `rootBranch],
    #[`rootBranch, `unrelated, ``Classical.em], #[`unrelated]]
  for names in cases do
    let mut expected : NameSet := {}
    for n in names do
      for ax in ← collectAxioms n do expected := expected.insert ax
    let actual := axiomClosure (← getEnv) names
    assert! actual == expected.toArray.qsort Name.lt
