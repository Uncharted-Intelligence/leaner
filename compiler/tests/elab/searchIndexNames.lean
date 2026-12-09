import Lean.Turbo.Check

/-! A pool builds Lean's library-search indexes before it forks when a request names a search tactic
(`Lean.Turbo.searchIndexesUsed`, LibrarySearch's index first, Rewrites' second). Only a name that is a token of its
own outside comments counts: one in a comment, or inside a longer name, runs no search, and building an index for it
cost a whole file's group about 1.7 s of CPU (S110). -/
open Lean.Turbo

/-! Searches, at any token boundary. -/
#guard searchIndexesUsed "theorem t : 0 < 1 := by exact?" == (true, false)
#guard searchIndexesUsed "exact?" == (true, false)
#guard searchIndexesUsed "example : 0 < 1 := by\n  apply? using h" == (true, false)
#guard searchIndexesUsed "example : 0 < 1 := exact?%" == (true, false)
#guard searchIndexesUsed "example (h : a = b) : b = a := by rw? at h" == (false, true)
#guard searchIndexesUsed "example : True := by try?" == (true, false)
#guard searchIndexesUsed "example : True := by\n  ·exact?" == (true, false)
#guard searchIndexesUsed "example : True := by first | rfl | (exact?)" == (true, false)
#guard searchIndexesUsed "example : True := by\n  /- a comment -/exact?" == (true, false)
#guard searchIndexesUsed "example : α := by\n  exact?;rw?" == (true, true)
#guard searchIndexesUsed "theorem foo' : True := by exact?" == (true, false)

/-! A name in a string literal counts: code can parse the string and run it as a tactic. -/
#guard searchIndexesUsed "#eval \"exact?\"" == (true, false)
#guard searchIndexesUsed "#eval s!\"{x} rw?\"" == (false, true)

/-! Inside a longer name: no search. -/
#guard searchIndexesUsed "def entry? := 0\ndef bodyEntry? := 1" == (false, false)
#guard searchIndexesUsed "register_try?_tactic foo" == (false, false)
#guard searchIndexesUsed "namespace Mathlib.Tactic.Erw?" == (false, false)
#guard searchIndexesUsed "example : 0 < 1 := by rw??" == (false, false)
#guard searchIndexesUsed "def exact?' := 0\ndef try?x := 1" == (false, false)

/-! In a comment, a docstring or a nested comment: no search. -/
#guard searchIndexesUsed "example : 0 < 1 := by decide -- exact? finds it too" == (false, false)
#guard searchIndexesUsed "/- apply? and rw?, /- nested -/ still a comment -/ example : True := trivial" == (false, false)
#guard searchIndexesUsed "/-- Docstring: try `exact?`. -/ theorem t : True := trivial" == (false, false)
#guard searchIndexesUsed "/-! rw? -/\n-- try?\n" == (false, false)

/-! A comment marker inside a string, a raw string or a character literal begins no comment. -/
#guard searchIndexesUsed "example : \"--\" = \"--\" := by exact?" == (true, false)
#guard searchIndexesUsed "example : \"/-\" = \"\" := by exact?\n-- -/" == (true, false)
#guard searchIndexesUsed "example : \"\\\"--\" = \"\" := by exact?" == (true, false)
#guard searchIndexesUsed "#eval r#\"x\"-- \"# ++ \"\" ; example : True := by exact?" == (true, false)
#guard searchIndexesUsed "#eval r\"\\\" ++ \"--\" ; example : True := by exact?" == (true, false)
#guard searchIndexesUsed "#eval '\"'\n-- exact? in a comment" == (false, false)
#guard searchIndexesUsed "#eval '\\''\n-- exact? in a comment" == (false, false)
#guard searchIndexesUsed "#eval 'α'\n-- exact? in a comment" == (false, false)
-- A quote that begins no character literal of Lean's forms skips nothing.
#guard searchIndexesUsed "example := by\n  have h := '\\q exact? '" == (true, false)

/-! A tactic server's step: `hint` and `observe` search the library too, as tokens of their own. -/
#guard searchIndexesUsed "hint" (step := true) == (true, false)
#guard searchIndexesUsed "observe h : 0 < 1" (step := true) == (true, false)
#guard searchIndexesUsed "observe? h : 0 < 1" (step := true) == (true, false)
#guard searchIndexesUsed "observe? h : 0 < 1" == (false, false)
#guard searchIndexesUsed "exact hint_lemma" (step := true) == (false, false)
#guard searchIndexesUsed "rw? at h" (step := true) == (false, true)
#guard searchIndexesUsed "hint" == (false, false)
#guard searchIndexesUsed "simp? says simp" == (false, false)
