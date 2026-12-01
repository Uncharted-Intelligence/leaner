module
import Lean

/-! Borrowed cache-key comparisons also work through boxed higher-order calls, preserving
the input options and key fields on equal and unequal paths. -/
open Lean Meta

@[noinline] private def indirect [BEq α] (eq : α → α → Bool) (a b : α) := eq a b

#eval show IO Unit from do
  for i in [:512] do
    let a : SharedCacheOptions := ⟨(({} : Options).set `borrowed.value i).setBool `borrowed.flag true⟩
    let b : SharedCacheOptions := ⟨(({} : Options).setBool `borrowed.flag true).set `borrowed.value i⟩
    let c : SharedCacheOptions := ⟨b.value.set `borrowed.value (i + 1)⟩
    unless a == a && a == b && !(a == c) do throw <| IO.userError "option equality changed"
    unless indirect sharedCacheOptionsBEq a a && indirect sharedCacheOptionsBEq a b &&
        !(indirect sharedCacheOptionsBEq a c) do throw <| IO.userError "boxed option equality changed"
    let key : SharedDefEqKey := {
      lhs := mkConst ``Nat, rhs := mkConst ``Bool, configKey := 0, options := a
      inTypeClassResolution := false, univApprox := false, synthPendingDepth := i
      localInsts := #[(`className, i)], decls := #[⟨mkConst ``Nat, none, .default⟩] }
    let equal := { key with options := b }
    let different := { key with options := c }
    unless key == equal && indirect BEq.beq key equal && !(indirect BEq.beq key different) do
      throw <| IO.userError "boxed key equality changed"
    unless key.localInsts == #[(`className, i)] && key.options.value.get `borrowed.value (0 : Nat) == i do
      throw <| IO.userError "comparison damaged a retained key"
