import Lean
open Lean Meta

/-! The linarith overlay (`overlays/linarith`) is compiled separately, and calls these functions of Leaner's: their
signatures stay. When `readsOf?` took a bound on its walk for `simp`'s rewrite memo, the overlay stopped building
(B358), and one built before the change would have called it with an argument missing. -/

example : LocalContext → MetavarContext → Array Expr → Option ObjectReads := readsOf?
example : ObjectReads → LocalContext → MetavarContext → Bool := ObjectReads.holds
example : IO.Ref Nat := Simp.simpLCtxReadsRef
