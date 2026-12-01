module
import Lean

/-! Kernel reduction of suspended beta/let bindings preserves lexical environments,
binder capture, partial applications, metadata, and invalid-proof rejection. -/
open Lean Meta
set_option maxRecDepth 50000
set_option maxHeartbeats 0

private def compare (e expected : Expr) : MetaM Unit := do
  let env ← getEnv
  let lctx ← getLCtx
  let .ok _ := Kernel.check env lctx e | throwError "invalid test input: {e}"
  let .ok result := Kernel.whnf env lctx e | throwError "normalization failed"
  if let .lit (.natVal _) := expected then
    unless result == expected do throwError "wrong literal normal form"
  unless Kernel.isDefEqGuarded env lctx result expected do
    throwError "normalization mismatch: {result} vs {expected}"
  let .ok _ := Kernel.check env lctx result | throwError "invalid reduced result"

run_meta do
  let nat := mkConst ``Nat
  let seven := mkRawNatLit 7
  for n in #[0, 1, 2, 31, 128, 512, 1024, 4097] do
    let mut e := seven
    for _ in [:n] do
      e := mkApp (mkLambda `x .default nat
        (mkLet `y nat (mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkBVar 0)) e)) seven
    compare e seven
  -- The argument closure belongs to its creation environment, not its use environment.
  let e := mkApp (mkLambda `x .default nat
    (mkApp (mkLambda `f .default (mkForall `z .default nat nat)
      (mkApp (mkLambda `x .default nat (mkApp (mkBVar 1) (mkBVar 0)))
        (mkRawNatLit 99)))
      (mkLambda `z .default nat (mkBVar 1)))) seven
  compare e seven
  let partialTerm := mkApp (mkLambda `x .default nat
    (mkLet `y nat (mkBVar 0) (mkLambda `z .default nat (mkBVar 1)))) seven
  compare partialTerm (mkLambda `z .default nat seven)
  compare (mkApp partialTerm (mkRawNatLit 3)) seven
  -- Substitution below a binder must lift references to surrounding variables.
  withLocalDeclD `outer nat fun x => do
    compare (mkApp (mkLambda `x .default nat
      (mkLet `y nat (mkBVar 0) (mkLambda `z .default nat (mkBVar 1)))) x)
      (mkLambda `z .default nat x)
  let annotated := mkMData {} (mkApp (mkLambda `x .default nat
    (mkMData {} (mkLet `y nat (mkBVar 0) (mkBVar 0)))) seven)
  compare annotated seven
  let dependent := mkApp (mkLambda `α .default (mkSort 1)
    (mkLet `β (mkSort 1) (mkBVar 0)
      (mkLambda `x .default (mkBVar 0) (mkBVar 0)))) nat
  compare dependent (mkLambda `x .default nat (mkBVar 0))
  -- Materializing this captured chain exceeds the force budget and must fall back.
  let fnType := mkForall `x .default nat nat
  let identity := mkLambda `x .default nat (mkBVar 0)
  let mut captured := mkBVar 0
  for _ in [:80] do
    captured := mkLet `f fnType
      (mkLambda `x .default nat (mkApp (mkBVar 1) (mkBVar 0))) captured
  compare (mkLet `f fnType identity captured) identity
  -- The reducer may discard an argument; the checker must still reject its bad type.
  let bad := mkApp (mkLambda `x .default nat
    (mkLet `y nat (mkBVar 0) seven)) (mkConst ``True.intro)
  let .error _ := Kernel.check (← getEnv) (← getLCtx) bad
    | throwError "ill-typed discarded argument accepted"
  let .ok false := Kernel.isDefEq (← getEnv) (← getLCtx) annotated (mkRawNatLit 8)
    | throwError "unequal values accepted"

example (n : Nat) : (let x := n; (fun y : Nat => let z := y; z) x) = n := rfl
example (α : Type) (x : α) : (let y := x; (fun z : α => z) y) = x := rfl

private partial def generate (depth seed : Nat) (values : Array Nat) : Expr × Nat := Id.run do
  let nat := mkConst ``Nat
  if depth == 0 then
    if values.isEmpty || seed % 3 == 0 then return (mkRawNatLit (seed % 17), seed % 17)
    let i := seed % values.size
    return (mkBVar (values.size - i - 1), values[i]!)
  let (a, av) := generate (depth-1) (seed * 1664525 + 1013904223) values
  if seed % 4 == 0 then
    let (b, bv) := generate (depth-1) (seed * 22695477 + 1) values
    return (mkApp2 (mkConst ``Nat.add) a b, av+bv)
  if seed % 4 == 1 then return (mkMData {} a, av)
  let (b, bv) := generate (depth-1) (seed * 1103515245 + 12345) (values.push av)
  if seed % 4 == 2 then return (mkLet `x nat a b, bv)
  return (mkApp (mkLambda `x .default nat b) a, bv)

run_meta do
  for seed in [:1000] do
    let (e, value) := generate 6 seed #[]
    compare e (mkRawNatLit value)
