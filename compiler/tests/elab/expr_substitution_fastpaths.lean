module
import Lean

/-! Differential checks for substitution shortcuts: empty substitutions, single-variable
terms, large indices, reversed/ranged substitutions, and shared terms under binders. -/
open Lean

private partial def referenceInstantiate (e : Expr) (xs : Array Expr) (rev : Bool)
    (offset : Nat := 0) : Expr :=
  match e with
  | .bvar i =>
    if i < offset then e
    else if i - offset < xs.size then
      let j := i - offset
      (xs[if rev then xs.size - j - 1 else j]!).liftLooseBVars 0 offset
    else mkBVar (i - xs.size)
  | .app f a => .app (referenceInstantiate f xs rev offset) (referenceInstantiate a xs rev offset)
  | .lam n t b bi => .lam n (referenceInstantiate t xs rev offset)
      (referenceInstantiate b xs rev (offset + 1)) bi
  | .forallE n t b bi => .forallE n (referenceInstantiate t xs rev offset)
      (referenceInstantiate b xs rev (offset + 1)) bi
  | .letE n t v b nd => .letE n (referenceInstantiate t xs rev offset)
      (referenceInstantiate v xs rev offset) (referenceInstantiate b xs rev (offset + 1)) nd
  | .mdata d b => .mdata d (referenceInstantiate b xs rev offset)
  | .proj n i b => .proj n i (referenceInstantiate b xs rev offset)
  | _ => e

#eval show IO Unit from do
  let shared := mkApp (mkBVar 1) (mkBVar 0)
  let terms := #[mkBVar 0, mkBVar 1, mkBVar 17, mkBVar (2^19), mkConst ``Nat,
    shared, mkApp shared shared,
    mkLambda `x .default (mkSort .zero) shared,
    mkForall `x .implicit (mkSort .zero) shared,
    mkLet `x (mkConst ``Nat) (mkBVar 0) (mkApp shared (mkBVar 2)),
    mkMData {} shared, mkProj `Prod 0 shared]
  for e in terms do
    for xs in #[#[], #[mkConst `a], #[mkBVar 2], #[shared, mkConst `b],
        #[mkBVar 0, mkBVar 2, mkConst `c]] do
      assert! e.instantiate xs == referenceInstantiate e xs false
      assert! e.instantiateRev xs == referenceInstantiate e xs true
      for b in [:xs.size + 1] do
        for t in [b:xs.size + 1] do
          let slice := xs.extract b t
          assert! e.instantiateRange b t xs == referenceInstantiate e slice false
          assert! e.instantiateRevRange b t xs == referenceInstantiate e slice true
    for x in #[mkBVar 0, shared, mkConst `a] do
      assert! e.instantiate1 x == referenceInstantiate e #[x] false
    assert! e.abstract #[] == e
    assert! e.abstractRange 0 #[mkFVar ⟨`x⟩] == e
  let x := mkFVar ⟨`x⟩
  let y := mkFVar ⟨`y⟩
  let m := mkMVar ⟨`x⟩
  let e := mkLambda `z .default (mkConst ``Nat) (mkApp2 x y m)
  let xs := #[x, y, m, x, mkFVar ⟨`unused⟩, y, m, x, y]
  let expected := mkLambda `z .default (mkConst ``Nat)
    (mkApp2 (mkBVar 2) (mkBVar 1) (mkBVar 3))
  assert! e.abstract xs == expected
