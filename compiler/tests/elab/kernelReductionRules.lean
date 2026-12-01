module
import Lean

/-! Repeated specialization of definition bodies preserves argument order, universe
instances, applications, projections, dependent binders and fallback cases. -/
open Lean Meta
set_option maxRecDepth 20000
set_option maxHeartbeats 0

run_meta do
  let nat := mkConst ``Nat
  for arity in #[1, 7, 8, 16, 64, 257] do
    for kind in [:4] do
      let name := Name.num (.num `RuleTest arity) kind
      let mut type := nat
      let body := if kind == 0 then mkBVar (arity-1)
        else if kind == 1 then mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkBVar (arity-1))
        else if kind == 2 then mkMData {} (mkBVar (arity-1))
        else mkLet `tmp nat (mkBVar (arity-1)) (mkBVar 0)
      let mut value := body
      for _ in [:arity] do
        type := mkForall `x .default nat type
        value := mkLambda `x .default nat value
      addDecl <| .defnDecl { name, levelParams := [], type, value, hints := .regular 0, safety := .safe }
      let mut sum := mkRawNatLit 0
      let mut expected := 0
      for i in [:48] do
        let args := (Array.replicate arity (mkRawNatLit 3)).set! 0 (mkRawNatLit i)
        sum := mkApp2 (mkConst ``Nat.add) sum (mkAppN (mkConst name) args)
        expected := expected + i + (if kind == 1 then (if arity == 1 then i else 3) else 0)
      let env ← getEnv
      let .ok _ := Kernel.check env {} sum | throwError "invalid rule fixture"
      let .ok actual := Kernel.whnf env {} sum | throwError "rule reduction failed"
      unless actual == mkRawNatLit expected do throwError "wrong rule result: {arity}/{kind}"
      let bad := mkAppN (mkConst name) ((Array.replicate arity (mkRawNatLit 0)).set! 0 (mkConst ``True.intro))
      let .error _ := Kernel.check env {} bad | throwError "invalid argument accepted"

universe u
def rulePoly (α : Type u) (a b c d e f g h : α) : α := a
example : rulePoly Nat 1 2 3 4 5 6 7 8 = 1 := rfl
example : rulePoly Bool true false false false false false false false = true := rfl
def ruleDependent (n : Nat) (a b c d e f g h : Fin (n+1)) := a
example (a b : Fin 4) : ruleDependent 3 a b b b b b b b = a := rfl
def ruleProjection (a b c d e f g h : Nat × Nat) := a.2
example : ruleProjection (1, 9) (2, 2) (3, 3) (4, 4) (5, 5) (6, 6) (7, 7) (8, 8) = 9 := rfl
opaque ruleOpaque (a b c d e f g h : Nat) : Nat := a
example : ruleOpaque 1 2 3 4 5 6 7 8 = ruleOpaque 1 2 3 4 5 6 7 8 := rfl

run_meta do
  let nat := mkConst ``Nat
  let mut type := nat
  let mut value := mkBVar 0
  for _ in [:140] do value := mkApp2 (mkConst ``Nat.add) value (mkRawNatLit 1)
  for _ in [:8] do
    type := mkForall `x .default nat type
    value := mkLambda `x .default nat value
  addDecl <| .defnDecl { name := `RuleBudget, levelParams := [], type, value, hints := .regular 0, safety := .safe }
  let mut sum := mkRawNatLit 0
  let mut expected := 0
  for i in [:48] do
    sum := mkApp2 (mkConst ``Nat.add) sum
      (mkAppN (mkConst `RuleBudget) ((Array.replicate 8 (mkRawNatLit 0)).set! 7 (mkRawNatLit i)))
    expected := expected + i + 140
  let .ok actual := Kernel.whnf (← getEnv) {} sum | throwError "rule-budget fallback failed"
  unless actual == mkRawNatLit expected do throwError "rule-budget fallback changed the result"
