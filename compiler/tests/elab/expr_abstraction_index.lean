module
import Lean

/-! Indexed abstraction agrees with a binder-aware linear reference across table sizes,
duplicate and colliding names, anonymous free/meta variables, and truncated ranges. -/
open Lean

private partial def reference (e : Expr) (xs : Array Expr) (offset := 0) : Expr :=
  match e with
  | .fvar .. | .mvar .. => Id.run do
    let mut result := e
    for i in [:xs.size] do
      if xs[i]! == e then result := mkBVar (offset + xs.size - i - 1)
    return result
  | .app f a => .app (reference f xs offset) (reference a xs offset)
  | .lam n t b bi => .lam n (reference t xs offset) (reference b xs (offset + 1)) bi
  | .forallE n t b bi => .forallE n (reference t xs offset) (reference b xs (offset + 1)) bi
  | .letE n t v b nd => .letE n (reference t xs offset) (reference v xs offset)
      (reference b xs (offset + 1)) nd
  | .mdata md b => .mdata md (reference b xs offset)
  | .proj n i b => .proj n i (reference b xs offset)
  | _ => e

#eval show IO Unit from do
  let x := mkFVar ⟨.anonymous⟩
  let m := mkMVar ⟨.anonymous⟩
  let shared := mkApp2 x m (mkBVar 0)
  let terms := #[x, m, mkFVar ⟨`missing⟩, shared, mkApp shared shared,
    mkLambda `x .implicit shared shared, mkForall `x .default shared shared,
    mkLet `x shared shared shared, mkMData {} shared, mkProj `Prod 0 shared]
  for width in #[0, 1, 7, 8, 9, 15, 16, 17, 32, 65, 256] do
    let xs := (Array.range width).map fun i =>
      if i % 4 == 0 then x else if i % 4 == 1 then m
      else if i % 4 == 2 then mkFVar ⟨.num `v i⟩ else mkMVar ⟨.num `v i⟩
    for term in terms.push (mkAppN (mkConst `f) xs) do
      for count in #[0, 7, width, width + 3] do
        let expected := reference term (xs.extract 0 count)
        assert! term.abstractRange count xs == expected
      assert! term.abstract xs == reference term xs
  let mut colliding := #[]
  let mut i := 0
  while colliding.size < 64 do
    let name := Name.num `collision i
    if name.hash &&& 255 == 0 then colliding := colliding.push (mkFVar ⟨name⟩)
    i := i + 1
  for width in #[8, 16, 17, 32, 64] do
    let xs := colliding.extract 0 width
    let term := mkLambda `x .default (mkSort 1) (mkAppN (mkConst `f) xs)
    assert! term.abstract xs == reference term xs
