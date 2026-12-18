import Lean
open Lean

/-!
Leaner compared expressions with an object that holds a table of 1 KB, and the kernel's recursive functions, into which
the compiler inlined the comparison, held that table at every level: a reduction nested n deep took about twice the
stack of Lean's kernel, which stopped with "(kernel) deep recursion detected" where Lean's checks the theorem (B866). This
file is run with a stack of 64 MB (`.lean.init.sh`), in which the kernels of Lean v4.33.0 to v4.35.0 check the theorem
below. It is added without elaborating it, so that the kernel alone reduces it.
-/

def slowCount (n : Nat) : Nat := Nat.rec 0 (fun _ acc => acc + 1) n

set_option maxRecDepth 100000000
set_option maxHeartbeats 0

run_cmd Elab.Command.liftCoreM do
  let n := mkNatLit 100000
  addDecl <| .thmDecl {
    name := `slowCountEq, levelParams := []
    type := mkApp3 (mkConst ``Eq [1]) (mkConst ``Nat) (mkApp (mkConst ``slowCount) n) n
    value := mkApp2 (mkConst ``Eq.refl [1]) (mkConst ``Nat) n }
