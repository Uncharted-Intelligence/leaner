import Lean
open Lean Meta

/-! A file can declare the smart-unfolding definition of an imported constant (`DecidableEq._sunfold` below), which
Lean's `whnf` looks up by name (`unfoldDefinition?`): `DecidableEq` then stays folded in the file, and the `FunInfo`
of `instDecidableEqList` at a universe metavariable, which Lean computes in the file, has two parameters. Leaner
realized that `FunInfo` in the imports' environment, which has no such definition, unfolded `DecidableEq`, and found
four; the unifier skips a parameter it takes for a proof, so a proof Lean rejects was accepted (B246). -/

def DecidableEq._sunfold.{u} (α : Sort u) : Sort (max 1 u) := PUnit

-- A `match` on `Nat.beq`: `==` and `if` go through `DecidableEq`, which this file no longer unfolds.
run_meta do
  let arity := (← getFunInfo (mkConst ``instDecidableEqList [← mkFreshLevelMVar])).paramInfo.size
  match Nat.beq arity 2 with
  | true => pure ()
  | false => throwError "instDecidableEqList has {arity} parameters at a universe metavariable, where Lean finds 2"
