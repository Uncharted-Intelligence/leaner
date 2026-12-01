module
import Lean

/-! Kernel arity recognizers and literal typing: exact versus overapplied arithmetic,
opaque application spines, eagerReduce at both function and argument positions, mixed
literal types, repeated terms and cache growth. Numeral limits are covered by nat_size_limit. -/
open Lean

private def checkType (env : Environment) (e expected : Expr) : CoreM Unit := do
  match Kernel.check env {} e with
  | .ok actual => unless actual == expected do throwError "wrong kernel type"
  | .error _ => throwError "well-typed term rejected"

private def checkWhnf (env : Environment) (e expected : Expr) : CoreM Unit := do
  match Kernel.whnf env {} e with
  | .ok actual => unless actual == expected do throwError "wrong kernel normal form for {e}: expected {repr expected}, got {repr actual}"
  | .error _ => throwError "normalization failed"

run_cmd Lean.Elab.Command.liftCoreM do
  let nat := mkConst ``Nat
  let env ← getEnv
  for n in #[0, 1, 17, 2^64, 2^8192] do
    checkType env (mkRawNatLit n) nat
    checkType env (mkNatLit n) nat
  for s in #["", "x", "שלום Lean", String.ofList (List.replicate 2048 'a')] do
    checkType env (mkStrLit s) (mkConst ``String)
  for (op, expected) in #[(``Nat.add, 10), (``Nat.sub, 4), (``Nat.mul, 21),
      (``Nat.pow, 343), (``Nat.gcd, 1), (``Nat.mod, 1), (``Nat.div, 2),
      (``Nat.land, 3), (``Nat.lor, 7), (``Nat.xor, 4),
      (``Nat.shiftLeft, 56), (``Nat.shiftRight, 0)] do
    let e := mkApp2 (mkConst op) (mkRawNatLit 7) (mkRawNatLit 3)
    checkType env e nat
    checkWhnf env e (mkRawNatLit expected)
    if let .ok _ := Kernel.check env {} (mkApp e (mkRawNatLit 0)) then
      throwError "overapplied natural operation accepted"
  for z in #[mkConst ``Nat.zero, mkRawNatLit 0] do
    checkWhnf env (mkApp (mkConst ``Nat.succ) z) (mkRawNatLit 1)
    checkWhnf env (mkApp2 (mkConst ``Nat.add) z (mkRawNatLit 9)) (mkRawNatLit 9)
  for n in #[0, 17, 2^64] do
    let succ := mkApp (mkConst ``Nat.succ) (mkRawNatLit n)
    unless (Kernel.isDefEq env {} succ (mkRawNatLit (n + 1))).toOption == some true do
      throwError "successor equality rejected"
    unless (Kernel.isDefEq env {} succ (mkRawNatLit (n + 2))).toOption == some false do
      throwError "false successor equality accepted"
    if let .ok _ := Kernel.check env {} (mkApp succ (mkRawNatLit 0)) then
      throwError "overapplied successor accepted"
  checkWhnf env (mkApp2 (mkConst ``Nat.beq) (mkRawNatLit 7) (mkRawNatLit 7)) (mkConst ``Bool.true)
  checkWhnf env (mkApp2 (mkConst ``Nat.ble) (mkRawNatLit 7) (mkRawNatLit 3)) (mkConst ``Bool.false)
  for width in #[0, 1, 2, 3, 8, 16, 64, 128] do
    let name := Name.num `opaqueArity width
    let type := width.repeat (fun e => mkForall `x .default nat e) nat
    addDecl <| .axiomDecl { name, levelParams := [], type, isUnsafe := false }
    let env ← getEnv
    let f := mkConst name
    let args := (Array.range width).map mkRawNatLit
    let term := mkAppN f args
    checkType env f type
    checkType env term nat
    checkWhnf env term term
    let eagerArg := mkApp2 (mkConst ``eagerReduce [1]) nat term
    checkType env (mkApp (mkConst ``Nat.succ) eagerArg) nat
    checkWhnf env eagerArg term
    let eagerFn := mkApp2 (mkConst ``eagerReduce [1]) type f
    checkType env (mkAppN eagerFn args) nat
    checkType env (mkApp (mkConst ``Nat.succ) (mkAppN eagerFn args)) nat
    checkWhnf env (mkAppN eagerFn args) term
    if let .ok _ := Kernel.check env {} (mkApp term (mkRawNatLit 0)) then
      throwError "overapplied opaque function accepted"
    if let .ok _ := Kernel.check env {} (mkApp (mkConst ``Nat.succ) (mkStrLit "bad")) then
      throwError "wrong literal type accepted"
  let env ← getEnv
  for width in #[1, 7, 8, 9, 16, 33, 128] do
    let sum := (Array.range width).foldl
      (fun e i => mkApp2 (mkConst ``Nat.add) e (mkRawNatLit i)) (mkRawNatLit 0)
    let doubled := mkApp2 (mkConst ``Nat.add) sum sum
    checkType env doubled nat
    checkWhnf env doubled (mkRawNatLit (width * (width - 1)))
