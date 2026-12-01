-- `example`s are checked too, though they declare nothing.

example : [1, 2, 3].length = 3 := rfl

theorem reverse_twice (xs : List Nat) : xs.reverse.reverse = xs := by simp
