import Lean
open Lean

/-! `Expr.abstract` abstracts free and meta variables only: any other entry of the array matches nothing, whether
the array is short (a linear scan) or has 8 entries or more (an index keyed by name). -/

/-- Constants `x0`, …, `x{n-1}`: not variables, though their names are those of the metavariables below. -/
def consts (n : Nat) : Array Expr := (List.range n).toArray.map fun i => mkConst (Name.mkSimple s!"x{i}")

def body : Expr := mkApp (mkConst `f) (mkMVar ⟨`x3⟩)

#guard body.abstract (consts 7) == body
#guard body.abstract (consts 8) == body
#guard body.abstract (consts 40) == body

/-- A projection, whose structure is named `x3`, and other terms that are not variables, before two that are. -/
def mixed (n : Nat) : Array Expr :=
  consts n ++ #[mkProj `x3 0 (mkConst `c), mkBVar 0, mkSort Level.zero, mkNatLit 3, mkFVar ⟨`a⟩, mkMVar ⟨`m⟩]

def body2 : Expr := mkApp3 (mkConst `g) (mkFVar ⟨`a⟩) (mkMVar ⟨`m⟩) (mkMVar ⟨`x3⟩)

#guard body2.abstract (mixed 1) == mkApp3 (mkConst `g) (mkBVar 1) (mkBVar 0) (mkMVar ⟨`x3⟩)
#guard body2.abstract (mixed 10) == mkApp3 (mkConst `g) (mkBVar 1) (mkBVar 0) (mkMVar ⟨`x3⟩)
#guard body2.abstract (mixed 50) == mkApp3 (mkConst `g) (mkBVar 1) (mkBVar 0) (mkMVar ⟨`x3⟩)
