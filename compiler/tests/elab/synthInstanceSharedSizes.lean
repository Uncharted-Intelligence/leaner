import Lean

/-! An answer's size, which `synthInstance.maxSize` limits, counts the answers its search consumed for it. For a
subgoal whose unused arguments the search removes, as in every subgoal `DecidableEq α` of an instance of
`DecidableEq` (which unfolds to `∀ a b, Decidable (a = b)`), Lean consumes the answers of the reduced subgoal twice
where that subgoal is new to the search, and once where it is not. So an answer's size depends on the search that
finds it, and searches made one after another in a shared scope must each decide at the limit as Lean's search does
(B385). Answers of subgoals are not shared (B402); failures are, but not those of a search that may have reached the
limit, which a search with another history can avoid. -/

open Lean Meta

def char : Expr := mkConst ``Char
def listOf (t : Expr) : Expr := mkApp (mkConst ``List [.zero]) t
def arrayOf (t : Expr) : Expr := mkApp (mkConst ``Array [.zero]) t
def optionOf (t : Expr) : Expr := mkApp (mkConst ``Option [.zero]) t
def prodOf (a b : Expr) : Expr := mkApp2 (mkConst ``Prod [.zero, .zero]) a b
def sumOf (a b : Expr) : Expr := mkApp2 (mkConst ``Sum [.zero, .zero]) a b
def decEqOf (t : Expr) : Expr := mkApp (mkConst ``DecidableEq [(.succ .zero)]) t
def beqOf (t : Expr) : Expr := mkApp (mkConst ``BEq [.zero]) t
def natToNat : Expr := mkForall `n .default (mkConst ``Nat) (mkConst ``Nat)

/-- `Char` inside `d` alternating `Array`s and `List`s, an `Array` innermost: `DecidableEq` of it has an answer of size
`2 ^ (d + 1) - 1` in a search of its own. -/
def nest : Nat → Expr
  | 0 => char
  | d + 1 => if d % 2 == 0 then arrayOf (nest d) else listOf (nest d)

def sharedOutcomes (scope : Nat) : IO Nat := do
  let some s := (← sharedSynthInstanceScopesRef.get).2.find? scope | return 0
  s.outcomeShards.foldlM (fun n shard => return n + (← shard.get).1) 0

/-- Whether an instance of `type` is found with the shared scope `scope`, under the size limit `maxSize?` if given. -/
def solve (scope : Nat) (maxSize? : Option Nat) (type : Expr) : CoreM Bool :=
  withOptions (fun o =>
      let o := synthInstance.sharedScope.set o scope
      match maxSize? with
      | some n => synthInstance.maxSize.set o n
      | none => o) do
    return (← (synthInstance? type).run').isSome

/-- Solves `types` in order in a new shared scope, and checks that each is found as `expected` says, as in Lean, where
each search starts from nothing; with `shares`, also that the scope kept an outcome for later searches after the first
problem. -/
def expectInOrder (maxSize? : Option Nat) (types : Array (Expr × Bool)) (shares := false) : CoreM Unit := do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  for (type, expected) in types, i in [0:types.size] do
    unless (← solve scope maxSize? type) == expected do
      throwError "{type} under maxSize {maxSize?}: expected {if expected then "an instance" else "none"}"
    if shares && i == 0 then
      unless (← sharedOutcomes scope) > 0 do throwError "nothing was shared"
  unregisterSharedSynthInstanceScope scope

-- At the default limit 128: `DecidableEq (nest 5 × nest 1)` has an answer of size 1 + 2 * 63 + 2 * 3 = 133, which Lean
-- drops, so it has none. The search for the first problem gives `DecidableEq (nest 5)` and `DecidableEq (nest 1)`
-- answers of smaller sizes, as it consumes them where their reduced subgoals are known; sharing them (before B402)
-- found an instance of the second problem. A search whose candidates may reach the limit in Lean's search keeps
-- nothing for later searches.
#eval expectInOrder none #[
  (beqOf (sumOf (sumOf (listOf char) (prodOf (nest 5) (nest 1))) natToNat), false),
  (decEqOf (prodOf (nest 5) (nest 1)), false)]

-- The same at a limit set lower: under 12, `DecidableEq (nest 3)` (size 15) has no instance, after a search that gave
-- `DecidableEq (Array Char)` and `DecidableEq (List Char)` answers of size 2 as well.
#eval expectInOrder (some 12) #[
  (beqOf (sumOf (optionOf (arrayOf (listOf char)))
    (listOf (sumOf (arrayOf char) (prodOf (mkConst ``Int) (mkConst ``Unit))))), false),
  (decEqOf (nest 3), false)]

-- Away from the limit: `DecidableEq (nest 4 × nest 1)` has an answer of size 69.
#eval expectInOrder none #[
  (beqOf (sumOf (sumOf (listOf char) (prodOf (nest 4) (nest 1))) natToNat), false),
  (decEqOf (prodOf (nest 4) (nest 1)), true),
  (decEqOf (prodOf (nest 1) (nest 4)), true)]

-- `nest 5 × nest 1` after `nest 4 × nest 1`, whose search found `DecidableEq (nest 4)` and `DecidableEq (nest 1)`.
#eval expectInOrder none #[
  (decEqOf (prodOf (nest 4) (nest 1)), true),
  (decEqOf (prodOf (nest 5) (nest 1)), false),
  (decEqOf (prodOf (nest 1) (nest 4)), true)]

-- Failures shared next to the limit: the first problem shares the failures of `BEq (Nat → Nat)`, which the third and
-- fifth pose beside `nest 5 × nest 1`, whose searches may reach the limit. Each decides as Lean does.
#eval expectInOrder (shares := true) none #[
  (beqOf natToNat, false),
  (decEqOf (prodOf (nest 4) (nest 1)), true),
  (beqOf (sumOf (prodOf (nest 5) (nest 1)) natToNat), false),
  (beqOf (sumOf (prodOf (nest 5) (nest 1)) (listOf char)), true),
  (beqOf (sumOf (sumOf (listOf char) (prodOf (nest 5) (nest 1))) natToNat), false),
  (decEqOf (prodOf (nest 5) (nest 1)), false)]
