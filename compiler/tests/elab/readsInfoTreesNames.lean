import Lean.Turbo.Check

/-! The checker keeps info trees for a text that names what reads them (`Lean.Turbo.readsInfoTrees`), which it finds in
one pass over the text's bytes (`TextNames.occursIn`, S320): any occurrence of a name counts, as `splitOn` finds it. -/
open Lean.Turbo

/-! Each name, alone, at the start, in the middle and at the end of a text. -/
#guard #["says", "try?", "∎", "#info_trees", "hint", "InfoTree", "infoTree", "InfoState", "infoState", "TryThis",
  "ServerInfo", "deriving", "Deriving", "verso", "Verso", "DocStringOf"].all fun name =>
    readsInfoTrees name && readsInfoTrees s!"{name} x" && readsInfoTrees s!"x {name} y" && readsInfoTrees s!"x {name}"

/-! Inside another name, a comment or a string: it counts. -/
#guard readsInfoTrees "theorem t : True := by simp? says trivial"
#guard readsInfoTrees "-- try? finds it"
#guard readsInfoTrees "namespace Mathlib.Deriving.Countable"
#guard readsInfoTrees "def hints := 0"
#guard readsInfoTrees "#eval \"InfoTree\""
#guard readsInfoTrees "match snap.elabSnap.infoTreeSnap.get.infoTree? with"

/-! After a partial match: `∈` and `∎` share their first two bytes. -/
#guard readsInfoTrees "sasays"
#guard readsInfoTrees "InfoStatInfoState"
#guard readsInfoTrees "∈∎"
#guard readsInfoTrees "hhint"

/-! None: a name cut short, another case, characters with the same first bytes, the empty text. -/
#guard !readsInfoTrees ""
#guard !readsInfoTrees "theorem t : 1 = 1 := rfl"
#guard !readsInfoTrees "say"
#guard !readsInfoTrees "InfoTre"
#guard !readsInfoTrees "∈ ∉ ∘"
#guard !readsInfoTrees "Says Hint TRY? VERSO deriVing"
#guard !readsInfoTrees "try ?"

/-! A code suggester of the text's own for documentation: Lean runs it with no info trees, where the checker leaves none
out (`Lean.Turbo.withInfoTreesNotLeftOut`, B972). -/
#guard !readsInfoTrees "open Lean Elab Term Doc in\n@[doc_code_suggestions]\ndef f (_ : StrLit) : DocM (Array CodeSuggestion) := pure #[]"

/-! An empty name occurs nowhere, as `splitOn` finds it nowhere. -/
#guard (TextNames.ofArray #["", "ab"]).occursIn "xaby"
#guard !(TextNames.ofArray #[""]).occursIn "xaby"
#guard !(TextNames.ofArray #[]).occursIn "xaby"
#guard (TextNames.ofArray #["aab"]).occursIn "aaab"
#guard (TextNames.ofArray #["ab", "b"]).occursIn "b"

/-! As `splitOn` tells it, on every text of up to three pieces of the names and of characters that share their bytes. -/
#guard Id.run do
  let names := #["says", "∎", "aab", "InfoState", "try?"]
  let pieces := #["", "sa", "ys", "says", "∎", "∈", "a", "aa", "b", "Info", "State", "InfoStat", "e", "try", "?"]
  let mut texts := #[""]
  for _ in [0:3] do
    texts := texts.flatMap fun t => pieces.map (t ++ ·)
  return texts.all fun t =>
    (TextNames.ofArray names).occursIn t == names.any fun name => (t.splitOn name).length > 1
