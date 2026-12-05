import Lean
open Lean Elab Term Tactic Meta

/-! Library search (`exact?`) closes each candidate's subgoals with `solve_by_elim`, whose default lemmas `rfl`,
`trivial`, `congrFun` and `congrArg` are identifiers that Lean elaborates again at every goal. Leaner's lemma cache
elaborates them once per local context, in a checked run (info trees off, a shared scope), and serves that at the goals
after. That is what Lean computes only while identifiers elaborate as Lean's own elaborators elaborate them: a
command can register another elaborator for them, which can read other state. Below, `trivial` elaborates to
`qAll n` for the least `n` such that an unassigned metavariable has type `Q n`: Lean's search proves `Q 0 ∧ Q 1` with
`qAll 0` and then `qAll 1`, and a search served from the cache got `qAll 0` at the second goal too, and failed.
The elaborator is declared in this file, whose attribute entries Lean marks `isBuiltin` as it marks its own, so
the cache tells Lean's own elaborators by Lean's builtin table instead (B270). -/

elab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)

def Q (n : Nat) : Prop := n = n
theorem qAll (n : Nat) : Q n := rfl
attribute [irreducible] Q

@[term_elab ident] def trivialReadsGoals : TermElab := fun stx _ => do
  unless stx.getId.eraseMacroScopes == `trivial do throwUnsupportedSyntax
  let mut least : Option Nat := none
  for (m, d) in (← getMCtx).decls.toList do
    if ← m.isAssigned then continue
    let type ← instantiateMVars d.type
    if type.isAppOfArity ``Q 1 then
      if let some n := type.appArg!.nat? then
        least := some (match least with | some k => min k n | none => n)
  match least with
  | some n => return mkApp (mkConst ``qAll) (mkNatLit n)
  | none => throwUnsupportedSyntax

-- The options of a checked run's shared scope (`Lean.Turbo.Check.sharingInstances`); stock Lean ignores them.
run_cmd Command.modifyScope fun s =>
  let o := s.opts.set `synthInstance.stuckMemo true
  let o := o.set `synthInstance.sharedScope (1 : Nat)
  { s with opts := o.set `synthInstance.sharedDefEqWorkAdmission true }

#guard_msgs (drop info) in
example : Q 0 ∧ Q 1 := by
  noinfo exact?
