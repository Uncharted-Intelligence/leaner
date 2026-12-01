module
import Lean

/-! Differential scalar lifting, lowering and abstraction checks, including binder offsets,
duplicate variable names, mixed free/meta variables, and truncated abstraction ranges. -/
open Lean

private partial def shift (e : Expr) (s d : Nat) (up : Bool) (offset := 0) : Expr :=
  match e with
  | .bvar i => if i < s + offset then e else mkBVar (if up then i + d else i - d)
  | .app f a => .app (shift f s d up offset) (shift a s d up offset)
  | .lam n t b bi => .lam n (shift t s d up offset) (shift b s d up (offset + 1)) bi
  | .forallE n t b bi => .forallE n (shift t s d up offset) (shift b s d up (offset + 1)) bi
  | .letE n t v b nd => .letE n (shift t s d up offset) (shift v s d up offset)
      (shift b s d up (offset + 1)) nd
  | .mdata md b => .mdata md (shift b s d up offset)
  | .proj n i b => .proj n i (shift b s d up offset)
  | _ => e

#eval show IO Unit from do
  for i in #[0, 1, 2, 7, 128, 2^19] do
    let v := mkBVar i
    let shared := mkApp v (mkBVar 0)
    for e in #[v, mkConst ``Nat, shared, mkApp shared shared,
        mkLambda `x .implicit (mkSort .zero) shared,
        mkForall `x .default shared (mkLambda `y .default shared shared),
        mkLet `x shared shared shared, mkMData {} shared, mkProj `Prod 1 shared] do
      for s in #[0, 1, 3, 128, 2^20] do
        for d in #[0, 1, 2, 64] do
          assert! e.liftLooseBVars s d == shift e s d true
          if s ≥ d then
            assert! e.lowerLooseBVars s d == shift e s d false
          else
            assert! e.lowerLooseBVars s d == e
  let x := mkFVar ⟨`same⟩
  let m := mkMVar ⟨`same⟩
  for width in #[0, 1, 7, 8, 16, 64] do
    let xs := (Array.range width).map fun i =>
      if i % 3 == 0 then x else if i % 3 == 1 then m else mkFVar ⟨.num `other i⟩
    for e in #[x, m, mkFVar ⟨`missing⟩, mkMVar ⟨`missing⟩] do
      for count in #[0, 1, 7, width, width + 3] do
        let n := min count xs.size
        let mut expected := e
        for j in [:n] do
          if xs[j]! == e then expected := mkBVar (n - j - 1)
        assert! e.abstractRange count xs == expected
      let expected := (e.abstractRange xs.size xs)
      assert! e.abstract xs == expected
