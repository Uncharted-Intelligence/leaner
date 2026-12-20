import Lean
open Lean

/-!
Leaner's kernel nests fewer levels than Lean's on some paths: it substitutes a whole chain of `let`s at once, reduces an
unfolded definition applied to its arguments in place, and checks the arguments of an application in one loop. So at the
default `maxRecDepth` it checks declarations that the kernels of Lean v4.33.0 to v4.35.0 refuse with "(kernel) deep
recursion detected", such as the three below (docs/building.md, **Deep recursion**). Each is added without elaborating
it, so that the kernel alone checks it.
-/

-- `(let x := 0; let x := x; …; x) = 0`, with 9,000 `let`s after the first
run_cmd Elab.Command.liftCoreM do
  let mut e := mkBVar 0
  for _ in [0:9000] do e := mkLet `x (mkConst ``Nat) (mkBVar 0) e
  e := mkLet `x (mkConst ``Nat) (mkNatLit 0) e
  addDecl <| .thmDecl {
    name := `letChain, levelParams := []
    type := mkApp3 (mkConst ``Eq [1]) (mkConst ``Nat) e (mkNatLit 0)
    value := mkApp2 (mkConst ``Eq.refl [1]) (mkConst ``Nat) (mkNatLit 0) }

-- `(fun x₁ … x₉₀₀₀ => x₁) 0 … 0`
run_cmd Elab.Command.liftCoreM do
  let mut f := mkBVar (9000 - 1)
  for _ in [0:9000] do f := mkLambda `x .default (mkConst ``Nat) f
  let mut e := f
  for _ in [0:9000] do e := mkApp e (mkNatLit 0)
  addDecl <| .defnDecl {
    name := `wideApp, levelParams := [], type := mkConst ``Nat, value := e, hints := .opaque, safety := .safe }

def beqChain (n : Nat) : Bool := Nat.rec true (fun _ acc => Nat.beq (cond acc 1 0) 1) n

-- `beqChain 5000 = true`: Lean's kernel takes two levels for each step, Leaner's one
run_cmd Elab.Command.liftCoreM do
  let t := mkConst ``Bool.true
  addDecl <| .thmDecl {
    name := `beqChainEq, levelParams := []
    type := mkApp3 (mkConst ``Eq [1]) (mkConst ``Bool) (mkApp (mkConst ``beqChain) (mkNatLit 5000)) t
    value := mkApp2 (mkConst ``Eq.refl [1]) (mkConst ``Bool) t }
