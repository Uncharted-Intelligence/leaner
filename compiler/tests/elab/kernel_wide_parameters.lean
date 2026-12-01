module
import Lean

/-! Kernel abstraction over a wide parameter context, including nested recursive
constructors and dependencies between parameter types. -/

inductive Wide (α0 α1 α2 α3 α4 α5 α6 α7 α8 α9 α10 α11 α12 α13 α14 α15 : Type) : Type where
  | leaf (x : α0) (y : α15)
  | node (children : List (Wide α0 α1 α2 α3 α4 α5 α6 α7 α8 α9 α10 α11 α12 α13 α14 α15))

example (x : Nat) : Wide Nat Nat Nat Nat Nat Nat Nat Nat Nat Nat Nat Nat Nat Nat Nat Nat := .leaf x x

inductive DependentWide (α : Type) (β : α → Type) (α2 α3 α4 α5 α6 α7 α8 α9 α10 α11 α12 α13 α14 α15 : Type) : Type where
  | leaf (x : α) (y : β x)
  | node (children : List (DependentWide α β α2 α3 α4 α5 α6 α7 α8 α9 α10 α11 α12 α13 α14 α15))
