module
import Lean

/-!
Soundness and regression tests for C++ kernel type-checker & inductive optimizations
(K2 `kernel_lctx`, K3 `const_cache`, K4 `inductive_reduce_rec` beta-iota fusion & cache,
K6-tc `is_def_eq`/offset/`reduce_nat`/proj gate, K7 `flat_expr_map` & `[false]` reuse,
K9 `add_inductive_fn` state reuse, K10 Myers jump pointers & multi-lambda closure trigger).
-/

open Lean Meta

set_option maxRecDepth 50000
set_option maxHeartbeats 0

namespace W2KernelTC

private def expectCheck (e expectedType : Expr) : MetaM Unit := do
  let env ← getEnv
  let lctx ← getLCtx
  let actual ← ofExceptKernelException <| Kernel.check env lctx e
  unless Kernel.isDefEqGuarded env lctx actual expectedType do
    throwError "unexpected checked type:\n  actual:   {actual}\n  expected: {expectedType}"

private def expectReject (label : String) (e : Expr) : MetaM Unit := do
  let env ← getEnv
  let lctx ← getLCtx
  if let .ok ty := Kernel.check env lctx e then
    throwError "{label}: kernel accepted malformed term with type {ty}"

private def expectDefEq (label : String) (a b : Expr) (expected : Bool) : MetaM Unit := do
  let env ← getEnv
  let lctx ← getLCtx
  let .ok r := Kernel.isDefEq env lctx a b
    | throwError "{label}: Kernel.isDefEq threw unexpectedly"
  unless r == expected do
    throwError "{label}: expected isDefEq={expected}, got {r}"

private def expectWhnf (label : String) (e expected : Expr) : MetaM Unit := do
  let env ← getEnv
  let lctx ← getLCtx
  let .ok _ := Kernel.check env lctx e
    | throwError "{label}: invalid input term"
  let .ok r := Kernel.whnf env lctx e
    | throwError "{label}: Kernel.whnf threw"
  unless Kernel.isDefEqGuarded env lctx r expected do
    throwError "{label}: whnf mismatch:\n  actual:   {r}\n  expected: {expected}"
  let .ok _ := Kernel.check env lctx r
    | throwError "{label}: whnf result failed Kernel.check"

/-! ### Helper declarations for K3, K4, K6-tc, K9 -/

structure MyUnit : Type where
  mk ::

structure PropBox (P : Prop) : Prop where
  val : P

inductive MyK : Nat → Nat → Prop where
  | refl (n : Nat) : MyK n n

inductive BinTree (α : Type u) : Type u where
  | leaf : α → BinTree α
  | node : BinTree α → BinTree α → BinTree α

-- K9: wide dependent structure (32 fields), mutual inductive, nested inductive
structure Wide32 (α : Type) where
  f00 : α
  f01 : α
  f02 : α
  f03 : α
  f04 : α
  f05 : α
  f06 : α
  f07 : α
  f08 : α
  f09 : α
  f10 : α
  f11 : α
  f12 : α
  f13 : α
  f14 : α
  f15 : α
  f16 : α
  f17 : α
  f18 : α
  f19 : α
  f20 : α
  f21 : α
  f22 : α
  f23 : α
  f24 : α
  f25 : α
  f26 : α
  f27 : α
  f28 : α
  f29 : α
  f30 : α
  f31 : α

mutual
  inductive EvenTree (α : Type u) : Type u where
    | tip : α → EvenTree α
    | mkE : OddTree α → EvenTree α
  inductive OddTree (α : Type u) : Type u where
    | mkO : EvenTree α → OddTree α
end

inductive RoseTree (α : Type u) : Type u where
  | node : α → List (RoseTree α) → RoseTree α

def defPair (n : Nat) : Nat × Nat := (n, n + 1)
def defFnPair (n : Nat) : (Nat → Nat) × Nat := (fun k => n + k, n)

-- K3: definition-returning-Prop gate (must not falsely trigger non-Prop fastpath or allow projection)
def myGate (_h : True) : Type := Prop

/-! ### K2: `kernel_lctx` deep telescopes, dead-let removal, open lctx, error materialization -/

run_meta do
  let nat := mkConst ``Nat
  -- Deep dependent lambda & pi telescope (80 binders: crosses INLINE_BUCKETS=64 and buffer<32>)
  let n := 80
  let mut lamBody : Expr := mkBVar (n - 1) -- refers to outermost binder
  let mut piBody : Expr := nat
  for i in [:n] do
    let bi := if i % 2 == 0 then BinderInfo.default else BinderInfo.implicit
    lamBody := mkLambda (Name.num `x i) bi nat lamBody
    piBody  := mkForall (Name.num `x i) bi nat piBody
  expectCheck lamBody piBody

  -- Deep dependent `let` chain with dead intermediate lets:
  -- `let a := 5; let dead1 := a + 1; let b : Fin (a + 1) := ⟨0, Nat.zero_lt_succ a⟩; let dead2 := 99; b`
  -- Dropping `dead1` and `dead2` must preserve `a` and shift `b`'s type `#1 -> #0`.
  let finZero (x : Expr) : Expr :=
    mkApp2 (mkConst ``Fin.mk)
      (mkApp2 (mkConst ``Nat.add) x (mkRawNatLit 1))
      (mkRawNatLit 0)
  let finLt (x : Expr) : Expr :=
    mkApp (mkConst ``Nat.zero_lt_succ) x
  let bVal := mkApp (finZero (mkBVar 1)) (finLt (mkBVar 1))
  let bTy  := mkApp (mkConst ``Fin) (mkApp2 (mkConst ``Nat.add) (mkBVar 1) (mkRawNatLit 1))
  let term :=
    mkLet `a nat (mkRawNatLit 5) <|
      mkLet `dead1 nat (mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkRawNatLit 1)) <|
        mkLet `b bTy bVal <|
          mkLet `dead2 nat (mkRawNatLit 99) <|
            mkBVar 1
  let expectedTy :=
    mkLet `a nat (mkRawNatLit 5) <|
      mkApp (mkConst ``Fin) (mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkRawNatLit 1))
  expectCheck term expectedTy

  -- Open non-empty lctx with both local decl and let decl (exercises `kernel_lctx` base fallback)
  withLocalDeclD `x nat fun x =>
    withLetDecl `y nat (mkApp2 (mkConst ``Nat.add) x (mkRawNatLit 2)) fun y => do
      expectCheck y nat
      expectDefEq "open-let-zeta" y (mkApp2 (mkConst ``Nat.add) x (mkRawNatLit 2)) true
      let inner := mkLambda `z .default nat (mkApp2 (mkConst ``Nat.add) y (mkBVar 0))
      expectCheck inner (mkForall `z .default nat nat)
      -- Error path: materializes overlay + base lctx
      expectReject "open-let-bad-app" (mkApp inner (mkConst ``Bool.true))

  -- Error path with unbound fvar, ill-typed let value, ill-typed lambda domain
  expectReject "unbound-fvar" (mkLambda `x .default nat (mkFVar ⟨`w2_unbound_fvar⟩))
  expectReject "bad-let-val" (mkLet `x nat (mkConst ``Bool.true) (mkBVar 0))
  expectReject "bad-lam-dom" (mkLambda `x .default (mkRawNatLit 0) (mkBVar 0))

/-! ### K3: `const_cache` `is_prop`, `is_def_eq_proof_irrel`, `is_def_eq_unit_like`, table growth -/

run_meta do
  let nat := mkConst ``Nat
  let bool := mkConst ``Bool
  -- PUnit.{0} is Prop (proof-irrel), PUnit.{1} is Type (unit-like, NOT Prop)
  withLocalDeclD `p0 (mkConst ``PUnit [Level.zero]) fun p0 =>
    withLocalDeclD `q0 (mkConst ``PUnit [Level.zero]) fun q0 =>
      expectDefEq "punit0-prop-irrel" p0 q0 true
  withLocalDeclD `p1 (mkConst ``PUnit [Level.one]) fun p1 =>
    withLocalDeclD `q1 (mkConst ``PUnit [Level.one]) fun q1 =>
      expectDefEq "punit1-unit-like" p1 q1 true
  withLocalDeclD `u1 (mkConst ``MyUnit) fun u1 =>
    withLocalDeclD `u2 (mkConst ``MyUnit) fun u2 =>
      expectDefEq "myunit-unit-like" u1 u2 true

  -- Under-applied type formers & ill-typed Kernel.isDefEq inputs (must NOT crash or falsely accept)
  let eqNat := mkApp (mkConst ``Eq [Level.one]) nat
  let eqBool := mkApp (mkConst ``Eq [Level.one]) bool
  expectDefEq "underapplied-eq-same" eqNat eqNat true
  expectDefEq "underapplied-eq-diff" eqNat eqBool false
  expectDefEq "illtyped-nat-succ"
    (mkApp (mkConst ``Nat.succ) (mkConst ``Bool.true))
    (mkApp (mkConst ``Nat.succ) (mkConst ``Bool.false)) false
  expectDefEq "illtyped-nat-add"
    (mkApp2 (mkConst ``Nat.add) (mkConst ``Bool.true) (mkRawNatLit 1))
    (mkApp2 (mkConst ``Nat.add) (mkConst ``Bool.false) (mkRawNatLit 1)) false
  expectDefEq "sort-vs-type" (mkSort Level.zero) (mkSort Level.one) false
  expectDefEq "pi-vs-nat" (mkForall `x .default nat nat) nat false

  -- Definition-returning-Prop inductive: proof irrelevance applies and Bool projection is rejected
  let mut env ← getEnv
  let owner := `W2KernelTC.GateOwner
  let trueConst := mkConst ``True
  let gateConst := mkConst ``myGate
  let ownerTy := mkForall `h .default trueConst (mkApp gateConst (mkBVar 0))
  let ctorTy := mkForall `h .default trueConst <|
    mkForall `b .default bool (mkApp (mkConst owner) (mkBVar 1))
  let .ok env1 := env.addDeclCore 0 10000 (.inductDecl [] 1 [{
    name := owner, type := ownerTy,
    ctors := [{ name := .str owner "mk", type := ctorTy }]
  }] false) none
    | throwError "failed to add GateOwner"
  let ti := mkConst ``True.intro
  let pFalse := mkApp2 (mkConst (.str owner "mk")) ti (mkConst ``Bool.false)
  let pTrue  := mkApp2 (mkConst (.str owner "mk")) ti (mkConst ``Bool.true)
  unless (Kernel.isDefEq env1 {} pFalse pTrue).toOption == some true do
    throwError "GateOwner proofs must be definitionally equal by proof irrelevance"
  -- Projecting Bool out of Prop-inhabited GateOwner MUST be rejected
  let badProj := mkLambda `g .default (mkApp (mkConst owner) ti) (mkProj owner 0 (mkBVar 0))
  if let .ok _ := Kernel.check env1 {} badProj then
    throwError "kernel allowed projecting Bool out of GateOwner (Prop)!"

  -- Stress `const_cache` growth (> 80 distinct definitions unfolded in one `Kernel.isDefEq` call)
  let mut envGrow := env
  let mut prev := mkRawNatLit 42
  for i in [:90] do
    let dn := Name.str `W2KernelTC s!"chainDef{i}"
    let .ok next := envGrow.addDeclCore 0 10000 (.defnDecl {
      name := dn, levelParams := [], type := nat, value := prev,
      hints := .regular (i + 1).toUInt32, safety := .safe
    }) none
      | throwError "failed to add {dn}"
    envGrow := next
    prev := mkConst dn
  unless (Kernel.isDefEq envGrow {} prev (mkRawNatLit 42)).toOption == some true do
    throwError "const_cache growth delta chain failed"
  unless (Kernel.isDefEq envGrow {} prev (mkRawNatLit 43)).toOption == some false do
    throwError "const_cache growth delta chain false-accepted"

/-! ### K4: `inductive_reduce_rec` K-reduction, eta-struct, beta-iota fusion, poly recursor cache -/

run_meta do
  let nat := mkConst ``Nat
  let zero := mkRawNatLit 0
  let one := mkRawNatLit 1
  -- K-reduction on fvar proof `h : MyK n n`
  withLocalDeclD `n nat fun n =>
    withLocalDeclD `h (mkApp2 (mkConst ``MyK) n n) fun h => do
      let motive := mkLambda `m .default nat (mkLambda `k .default (mkApp2 (mkConst ``MyK) n (mkBVar 0)) nat)
      let recApp := mkAppN (mkConst ``MyK.rec [Level.one]) #[n, motive, one, n, h]
      expectWhnf "K-reduction-MyK" recApp one

  -- Eta-struct recursor on fvar `p : Nat × Nat` MUST reduce to `p.1 + p.2`
  withLocalDeclD `p (mkApp2 (mkConst ``Prod [Level.zero, Level.zero]) nat nat) fun p => do
    let motive := mkLambda `_ .default (mkApp2 (mkConst ``Prod [Level.zero, Level.zero]) nat nat) nat
    let minor := mkLambda `a .default nat (mkLambda `b .default nat (mkApp2 (mkConst ``Nat.add) (mkBVar 1) (mkBVar 0)))
    let recApp := mkAppN (mkConst ``Prod.rec [Level.one, Level.zero, Level.zero]) #[nat, nat, motive, minor, p]
    let expected := mkApp2 (mkConst ``Nat.add) (mkProj ``Prod 0 p) (mkProj ``Prod 1 p)
    expectWhnf "eta-struct-Prod-rec" recApp expected

  -- Prop-valued structure `PropBox True` MUST NOT eta-reduce on an fvar!
  withLocalDeclD `pb (mkApp (mkConst ``PropBox) (mkConst ``True)) fun pb => do
    let motive := mkLambda `_ .default (mkApp (mkConst ``PropBox) (mkConst ``True)) (mkConst ``True)
    let minor := mkLambda `v .default (mkConst ``True) (mkBVar 0)
    let recApp := mkAppN (mkConst ``PropBox.rec) #[mkConst ``True, motive, minor, pb]
    let .ok r := Kernel.whnf (← getEnv) (← getLCtx) recApp
      | throwError "PropBox.rec whnf threw"
    unless r == recApp do
      throwError "PropBox.rec unexpectedly eta-reduced Prop structure to {r}"

  -- Non-recursive bvar-spine fast path with extra trailing argument after major premise
  let boolFnRec :=
    mkAppN (mkConst ``Bool.rec [Level.one]) #[
      mkLambda `_ .default (mkConst ``Bool) (mkForall `x .default nat nat),
      mkLambda `x .default nat (mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkRawNatLit 10)),
      mkLambda `x .default nat (mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkRawNatLit 20)),
      mkConst ``Bool.true,
      mkRawNatLit 7
    ]
  expectWhnf "bool-rec-trailing-arg" boolFnRec (mkRawNatLit 27)

  -- Universe-polymorphic recursive recursor instantiated at multiple universe levels
  let treeSum (u : Level) (α : Expr) (a : Expr) : Expr :=
    let ty := mkApp (mkConst ``BinTree [u]) α
    let leaf := mkApp2 (mkConst ``BinTree.leaf [u]) α a
    let t := mkApp3 (mkConst ``BinTree.node [u]) α leaf (mkApp3 (mkConst ``BinTree.node [u]) α leaf leaf)
    let motive := mkLambda `_ .default ty nat
    let onLeaf := mkLambda `_ .default α one
    let onNode := mkLambda `_ .default ty <| mkLambda `_ .default ty <|
      mkLambda `l .default nat <| mkLambda `r .default nat <|
        mkApp2 (mkConst ``Nat.add) (mkBVar 1) (mkBVar 0)
    mkAppN (mkConst ``BinTree.rec [Level.one, u]) #[α, motive, onLeaf, onNode, t]
  expectWhnf "bintree-rec-u0" (treeSum Level.zero nat zero) (mkRawNatLit 3)
  expectWhnf "bintree-rec-u1" (treeSum Level.one (mkSort Level.one) nat) (mkRawNatLit 3)

/-! ### K6-tc: projection-head defeq (`MData`+`App`), all 15 `Nat` ops, multi-step offset, arity -/

run_meta do
  let nat := mkConst ``Nat
  -- Projection-head defeq (including `MData`-wrapped proj and proj applied to an argument)
  withLocalDeclD `n nat fun n => do
    let p1 := mkProj ``Prod 0 (mkApp (mkConst ``defPair) n)
    expectDefEq "proj-head-plain" p1 n true
    expectDefEq "proj-head-mdata" (mkMData {} p1) n true
    let pf := mkApp (mkMData {} (mkProj ``Prod 0 (mkApp (mkConst ``defFnPair) n))) (mkRawNatLit 3)
    expectDefEq "proj-head-mdata-app" pf (mkApp2 (mkConst ``Nat.add) n (mkRawNatLit 3)) true

  -- All 15 Nat kernel ops
  let checks : Array (String × Expr × Expr) := #[
    ("succ",       mkApp (mkConst ``Nat.succ) (mkConst ``Nat.zero), mkRawNatLit 1),
    ("add",        mkApp2 (mkConst ``Nat.add) (mkRawNatLit 17) (mkRawNatLit 25), mkRawNatLit 42),
    ("sub",        mkApp2 (mkConst ``Nat.sub) (mkRawNatLit 50) (mkRawNatLit 8), mkRawNatLit 42),
    ("mul",        mkApp2 (mkConst ``Nat.mul) (mkRawNatLit 6) (mkRawNatLit 7), mkRawNatLit 42),
    ("pow",        mkApp2 (mkConst ``Nat.pow) (mkRawNatLit 2) (mkRawNatLit 10), mkRawNatLit 1024),
    ("gcd",        mkApp2 (mkConst ``Nat.gcd) (mkRawNatLit 84) (mkRawNatLit 126), mkRawNatLit 42),
    ("mod",        mkApp2 (mkConst ``Nat.mod) (mkRawNatLit 100) (mkRawNatLit 58), mkRawNatLit 42),
    ("div",        mkApp2 (mkConst ``Nat.div) (mkRawNatLit 127) (mkRawNatLit 3), mkRawNatLit 42),
    ("beq-t",      mkApp2 (mkConst ``Nat.beq) (mkRawNatLit 42) (mkRawNatLit 42), mkConst ``Bool.true),
    ("beq-f",      mkApp2 (mkConst ``Nat.beq) (mkRawNatLit 42) (mkRawNatLit 41), mkConst ``Bool.false),
    ("ble-t",      mkApp2 (mkConst ``Nat.ble) (mkRawNatLit 41) (mkRawNatLit 42), mkConst ``Bool.true),
    ("ble-f",      mkApp2 (mkConst ``Nat.ble) (mkRawNatLit 43) (mkRawNatLit 42), mkConst ``Bool.false),
    ("land",       mkApp2 (mkConst ``Nat.land) (mkRawNatLit 0x3F) (mkRawNatLit 0x2A), mkRawNatLit 0x2A),
    ("lor",        mkApp2 (mkConst ``Nat.lor) (mkRawNatLit 0x20) (mkRawNatLit 0x0A), mkRawNatLit 0x2A),
    ("xor",        mkApp2 (mkConst ``Nat.xor) (mkRawNatLit 0x3F) (mkRawNatLit 0x15), mkRawNatLit 0x2A),
    ("shiftLeft",  mkApp2 (mkConst ``Nat.shiftLeft) (mkRawNatLit 21) (mkRawNatLit 1), mkRawNatLit 42),
    ("shiftRight", mkApp2 (mkConst ``Nat.shiftRight) (mkRawNatLit 84) (mkRawNatLit 1), mkRawNatLit 42)
  ]
  for (lbl, lhs, rhs) in checks do
    expectWhnf s!"nat-{lbl}" lhs rhs

  -- Multi-step `is_def_eq_offset`
  let mkSuccs (k : Nat) (base : Expr) : Expr := Id.run do
    let mut e := base
    for _ in [:k] do e := mkApp (mkConst ``Nat.succ) e
    return e
  withLocalDeclD `x nat fun x => do
    expectDefEq "offset-200-same" (mkSuccs 200 x) (mkSuccs 200 x) true
    expectDefEq "offset-5-vs-4" (mkSuccs 5 x) (mkSuccs 4 x) false
    expectDefEq "offset-5-vs-lit3" (mkSuccs 5 x) (mkRawNatLit 3) false
    expectDefEq "offset-lit3-vs-5" (mkRawNatLit 3) (mkSuccs 5 x) false
  expectDefEq "offset-150-add" (mkSuccs 150 (mkApp2 (mkConst ``Nat.add) (mkRawNatLit 1) (mkRawNatLit 2))) (mkRawNatLit 153) true
  expectDefEq "offset-lit-vs-150" (mkRawNatLit 153) (mkSuccs 150 (mkApp2 (mkConst ``Nat.add) (mkRawNatLit 1) (mkRawNatLit 2))) true
  expectDefEq "offset-zero-const" (mkConst ``Nat.zero) (mkRawNatLit 0) true
  expectDefEq "offset-succ-zero" (mkApp (mkConst ``Nat.succ) (mkConst ``Nat.zero)) (mkRawNatLit 1) true

  -- `is_def_eq_app` arity mismatch
  withLocalDeclD `f (mkForall `a .default nat (mkForall `b .default nat nat)) fun f => do
    expectDefEq "app-arity-mismatch" (mkApp f (mkRawNatLit 1)) (mkApp2 f (mkRawNatLit 1) (mkRawNatLit 2)) false

/-! ### K7: `[false]` must NEVER read `[true]` (`infer_only`), symmetric pair cache growth -/

run_meta do
  let nat := mkConst ``Nat
  -- An ill-typed application whose `infer_only=true` succeeds (`(fun _ : Nat => 0) true : Nat`),
  -- followed by `check` on a term referencing it: `check` MUST reject!
  let badApp := mkApp (mkLambda `x .default nat (mkRawNatLit 0)) (mkConst ``Bool.true)
  let sneaky := mkApp2 (mkConst ``Nat.add) badApp (mkRawNatLit 1)
  expectReject "k7-infer-only-must-not-pollute-check" sneaky
  -- Even within ONE `Kernel.check` call: first argument runs `is_def_eq` (which calls
  -- `infer_only=true` on `badApp` via `Eq.refl`), second argument type-checks `badApp` with
  -- `infer_only=false`. `[false]` MUST NEVER read `[true]`!
  let eqReflBad := mkApp2 (mkConst ``Eq.refl [Level.one]) nat badApp
  let pairWithBad := mkApp4 (mkConst ``Prod.mk [Level.zero, Level.zero])
    (mkApp3 (mkConst ``Eq [Level.one]) nat badApp badApp) nat eqReflBad badApp
  expectReject "k7-same-tc-state-infer-only-then-check" pairWithBad

  -- Stress `flat_expr_pair_set` symmetric lookup & growth (> 40 distinct pairs)
  withLocalDeclD `g (mkForall `x .default nat nat) fun g => do
    let mut lhs := mkRawNatLit 0
    let mut rhs := mkRawNatLit 0
    for i in [:40] do
      let a := mkApp g (mkApp2 (mkConst ``Nat.add) (mkRawNatLit i) (mkRawNatLit 1))
      let b := mkApp g (mkRawNatLit (i + 1))
      lhs := mkApp2 (mkConst ``Nat.add) lhs a
      rhs := mkApp2 (mkConst ``Nat.add) rhs b
    expectDefEq "pair-set-40-eq" lhs rhs true
    expectDefEq "pair-set-40-sym" rhs lhs true

/-! ### K9: Invalid inductive declarations must STILL be rejected -/

run_meta do
  let env ← getEnv
  let nat := mkConst ``Nat
  -- 1. Non-positive occurrence: `inductive BadPos | mk : (BadPos → Nat) → BadPos`
  let badPos : Declaration := .inductDecl [] 0 [{
    name := `W2KernelTC.BadPos, type := mkSort Level.one,
    ctors := [{
      name := `W2KernelTC.BadPos.mk,
      type := mkForall `f .default (mkForall `x .default (mkConst `W2KernelTC.BadPos) nat) (mkConst `W2KernelTC.BadPos)
    }]
  }] false
  if let .ok _ := env.addDeclCore 0 10000 badPos none then
    throwError "K9: accepted non-positive inductive"

  -- 2. Non-uniform parameter occurrence: `inductive BadParam (α : Type) | mk : BadParam Nat → BadParam α`
  let badParam : Declaration := .inductDecl [] 1 [{
    name := `W2KernelTC.BadParam,
    type := mkForall `α .default (mkSort Level.one) (mkSort Level.one),
    ctors := [{
      name := `W2KernelTC.BadParam.mk,
      type := mkForall `α .default (mkSort Level.one) <|
        mkForall `x .default (mkApp (mkConst `W2KernelTC.BadParam) nat) <|
          mkApp (mkConst `W2KernelTC.BadParam) (mkBVar 1)
    }]
  }] false
  if let .ok _ := env.addDeclCore 0 10000 badParam none then
    throwError "K9: accepted non-uniform parameter occurrence"

  -- 3. Universe too big: `inductive BadUniv : Type 0 | mk : Type 0 → BadUniv`
  let badUniv : Declaration := .inductDecl [] 0 [{
    name := `W2KernelTC.BadUniv, type := mkSort Level.one,
    ctors := [{
      name := `W2KernelTC.BadUniv.mk,
      type := mkForall `α .default (mkSort Level.one) (mkConst `W2KernelTC.BadUniv)
    }]
  }] false
  if let .ok _ := env.addDeclCore 0 10000 badUniv none then
    throwError "K9: accepted inductive with universe too big"

/-! ### K10: `closure_reducer` Myers skew-binary jumps & multi-lambda trigger -/

run_meta do
  let nat := mkConst ``Nat
  -- Deep 500-binding `let` chain referencing offsets across every skew-binary jump boundary
  let depth := 500
  let offsets := #[0, 1, 2, 3, 6, 7, 14, 15, 30, 31, 62, 63, 126, 127, 254, 255, 499]
  let mut body := mkRawNatLit 0
  let mut expectedSum := 0
  for off in offsets do
    body := mkApp2 (mkConst ``Nat.add) body (mkBVar off)
    expectedSum := expectedSum + (depth - 1 - off)
  let mut chain := body
  for i in [:depth] do
    let v := depth - 1 - i
    chain := mkLet (Name.num `v v) nat (mkRawNatLit v) chain
  expectWhnf "k10-myers-500-let-chain" chain (mkRawNatLit expectedSum)

  -- Multi-lambda trigger (10 lambdas followed by `let` chain, applied to 10 args)
  let mut multiLamBody :=
    mkLet `s1 nat (mkApp2 (mkConst ``Nat.add) (mkBVar 9) (mkBVar 0)) <|
      mkLet `s2 nat (mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkBVar 5)) <|
        mkApp2 (mkConst ``Nat.add) (mkBVar 0) (mkBVar 2)
  for i in [:10] do
    multiLamBody := mkLambda (Name.num `a (9 - i)) .default nat multiLamBody
  let mut multiApp := multiLamBody
  for i in [:10] do
    multiApp := mkApp multiApp (mkRawNatLit (i + 1))
  -- a0=1, a1=2, ..., a9=10
  -- Under 10 lams: bvar 9 = a0 (1), bvar 0 = a9 (10) -> s1 = 11
  -- Under +1 let (s1): bvar 0 = s1 (11), bvar 5 = a5 (6) -> s2 = 17
  -- Under +2 lets (s1, s2): bvar 0 = s2 (17), bvar 2 = a9 (10) -> 27
  expectWhnf "k10-multi-lambda-let" multiApp (mkRawNatLit 27)

  -- Ill-typed discarded argument in multi-lambda-let MUST STILL be rejected by `Kernel.check`
  let badMulti := mkApp3
    (mkLambda `a .default nat <| mkLambda `b .default nat <| mkLambda `c .default nat <|
      mkLet `x nat (mkBVar 2) (mkBVar 0))
    (mkRawNatLit 1) (mkConst ``Bool.true) (mkRawNatLit 3)
  expectReject "k10-multi-lambda-bad-arg" badMulti

end W2KernelTC
