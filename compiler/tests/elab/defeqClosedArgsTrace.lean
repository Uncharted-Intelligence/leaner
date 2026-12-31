import Lean
open Lean Meta

/-! Leaner's unifier skips an argument that is the same closed term on both sides, which cannot assign a
metavariable. Lean unifies it anyway, and `trace.Meta.isDefEq` shows the step, so with a trace on Leaner
unifies it too (B262). -/

def f (n m : Nat) : Nat := n + m

-- Two applications of the definition `f` whose first arguments are the very same closed term.
/--
info: true
---
trace: [Meta.isDefEq] ✅️ f 2 1 =?= f 2 (Nat.add 0 1)
  [Meta.isDefEq] ✅️ 2 =?= 2
  [Meta.isDefEq] ✅️ 1 =?= Nat.add 0 1
    [Meta.isDefEq] ✅️ 1 =?= 1
      [Meta.isDefEq] ✅️ Nat =?= Nat
-/
#guard_msgs in
run_meta do
  let c := mkNatLit 2
  let t := mkApp2 (mkConst ``f) c (mkNatLit 1)
  let s := mkApp2 (mkConst ``f) c (mkApp2 (mkConst ``Nat.add) (mkNatLit 0) (mkNatLit 1))
  let r ← withOptions (·.setBool `trace.Meta.isDefEq true) <| isDefEq t s
  logInfo m!"{r}"
