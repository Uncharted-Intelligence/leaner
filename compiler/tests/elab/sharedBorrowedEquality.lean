module
import Lean

/-! Borrowed cache-key comparisons also work through boxed higher-order calls, preserving
the input options and key fields on equal and unequal paths. -/
open Lean Meta

@[noinline] private def indirect [BEq α] (eq : α → α → Bool) (a b : α) := eq a b

#eval show CoreM Unit from do
  let env ← getEnv
  let some problem ← mkSharedProblem (mkConst ``Nat) (mkConst ``Bool) #[] true {} {} env env | throwError "no key"
  let some other ← mkSharedProblem (mkConst ``Nat) (mkConst ``Int) #[] true {} {} env env | throwError "no key"
  for i in [:512] do
    let a : SharedCacheOptions := ⟨(({} : Options).set `borrowed.value i).setBool `borrowed.flag true⟩
    let b : SharedCacheOptions := ⟨(({} : Options).setBool `borrowed.flag true).set `borrowed.value i⟩
    let c : SharedCacheOptions := ⟨b.value.set `borrowed.value (i + 1)⟩
    unless a == a && a == b && !(a == c) do throwError "option equality changed"
    unless indirect sharedCacheOptionsBEq a a && indirect sharedCacheOptionsBEq a b &&
        !(indirect sharedCacheOptionsBEq a c) do throwError "boxed option equality changed"
    let key : SharedDefEqKey := {
      problem, configKey := 0, options := a, inTypeClassResolution := false, univApprox := false
      synthPendingDepth := i }
    let equal := { key with options := b }
    unless key == equal && indirect BEq.beq key equal do throwError "key equality changed"
    let deeper := { key with synthPendingDepth := i + 1 }
    for different in #[{ key with options := c }, { key with problem := other }, deeper] do
      unless !(key == different) && !(indirect BEq.beq key different) do throwError "boxed key equality changed"
    unless indirect SharedProblem.beq problem problem && !(indirect SharedProblem.beq problem other) do
      throwError "boxed equality of problems changed"
    unless #[key.problem.lhs, key.problem.rhs].contains (mkConst ``Bool) &&
        key.options.value.get `borrowed.value (0 : Nat) == i do
      throwError "comparison damaged a retained key"
