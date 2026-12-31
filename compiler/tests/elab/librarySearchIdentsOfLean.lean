import Lean
open Lean Elab Term Meta

/-! The guard of library search's lemma cache (`LibrarySearch.identsElaborateAsLean`, B276) holds in a file that
registers no elaborator or macro for identifiers: Lean's own entries reach the environment as the very objects of the
builtin tables when the process made its first environment, so the cache still serves. An elaborator that a command
registers turns it off. A test of Leaner's: Lean has no such guard. -/

run_meta do
  unless ← LibrarySearch.identsElaborateAsLean do
    throwError "the guard does not hold in a file that registers no elaborator or macro for identifiers"

@[term_elab ident] def other : TermElab := fun _ _ => throwUnsupportedSyntax

run_meta do
  if ← LibrarySearch.identsElaborateAsLean then
    throwError "the guard holds after a command registered an elaborator for identifiers"
