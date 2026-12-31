import Lean
open Lean Elab Term Tactic Meta

/-! Library search's lemma cache serves `solve_by_elim`'s default lemmas only while identifiers elaborate as Lean's
own elaborators elaborate them (`librarySearchIdentElab.lean`, B270). It told Lean's own by the names in Lean's
builtin table, which any code can write: a request of a pool that wrote it let the next request's own elaborator pass
for Lean's. Below, a command writes the table, adding a name, and the elaborator registered after it under that name
elaborates `trivial` to `qAll n` for the least `n` such that an unassigned metavariable has type `Q n`. Lean's search
proves `Q 0 ∧ Q 1` with `qAll 0` and then `qAll 1`; a search served from the cache got `qAll 0` at the second goal
too, and failed (B276). Lean's own are now the entries of the tables when the process made its first environment. -/

elab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)

def Q (n : Nat) : Prop := n = n
theorem qAll (n : Nat) : Q n := rfl
attribute [irreducible] Q

run_cmd (termElabAttribute.tableRef.modify fun t =>
  let e : KeyedDeclsAttribute.AttributeEntry TermElab :=
    { key := identKind, declName := `trivialReadsGoals, value := fun _ _ => throwUnsupportedSyntax, isBuiltin := true }
  t.insert identKind (e :: t.findD identKind []) : IO Unit)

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
