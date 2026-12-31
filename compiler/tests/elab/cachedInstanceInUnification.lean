/-!
An instance that a run has found before comes from its cache. Lean then still unifies the instance's type with the
problem's, which empties its caches of comparisons. Leaner returned before that where the types are the same term, so
that a unification which had asked for the instance went on with results from before an assignment (B849).
-/

class Bundle (β : Type) where
  carrier : Type
instance : Bundle Unit := ⟨Nat⟩
def f1 (_ : Type) : Nat := 0

/- `f1` makes the unifier compare `Bundle.carrier ?β` with `Nat`, which fails while `?β` is open. Then `?β` is `Unit`,
the second `EmptyCollection (List Nat)` comes from the cache, and the comparison is made anew. -/
example (R : List Nat → Nat → Type → List Nat → Type → Prop)
    (h : ∀ {β : Type} [i : Bundle β] [j : EmptyCollection (List Nat)] [k : EmptyCollection (List Nat)],
      R (@EmptyCollection.emptyCollection (List Nat) j) (f1 (@Bundle.carrier β i)) β
        (@EmptyCollection.emptyCollection (List Nat) k) (@Bundle.carrier β i)) :
    R [] (f1 Nat) Unit [] Nat := by
  apply h

/- With the first of them only, which is searched for before `f1` is met, nothing is unified in between. -/
example (R : List Nat → Nat → Type → Type → Prop)
    (h : ∀ {β : Type} [i : Bundle β] [j : EmptyCollection (List Nat)],
      R (@EmptyCollection.emptyCollection (List Nat) j) (f1 (@Bundle.carrier β i)) β (@Bundle.carrier β i)) :
    R [] (f1 Nat) Unit Nat := by
  fail_if_success apply h
  exact @h Unit _ _
