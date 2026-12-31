import Lean
open Lean Meta Elab

/-! A file can also declare the smart-unfolding definition of an imported constant on the nested branch of a theorem
that Lean elaborates asynchronously: below, the body of `theorem Function`, named like the imported namespace
`Function`, declares `Function.Injective._sunfold`, as a `where` clause of that theorem can. Lean's `whnf` finds it
(`Environment.find?` looks in nested branches), leaves `Function.Injective` folded, and computes the `FunInfo` of
`Function.injective_id` at a universe metavariable in the file, with one parameter. Leaner looked for such definitions
only among the file's own constants, not on their branches, realized that `FunInfo` in the imports' environment, which
unfolds `Function.Injective`, and found four; the unifier skips a parameter it takes for a proof, so a proof Lean
rejects could be accepted (B250). -/

def sunfoldBody.{u, v} {α : Sort u} {β : Sort v} (_f : α → β) : Prop := True

theorem Function : True := by
  run_tac do
    let info ← getConstInfoDefn ``sunfoldBody
    addDecl (.defnDecl { info with name := `Function.Injective._sunfold })
  trivial

run_meta do
  unless (← getEnv).contains `Function.Injective._sunfold do throwError "Function.Injective._sunfold is not declared"
  let arity := (← getFunInfo (mkConst ``Function.injective_id [← mkFreshLevelMVar])).paramInfo.size
  -- A `match` on `Nat.beq`, as in `funInfoSunfold.lean`.
  match Nat.beq arity 1 with
  | true => pure ()
  | false => throwError "Function.injective_id has {arity} parameters at a universe metavariable, where Lean finds 1"
