-- Two small facts about natural numbers, proved two ways.

theorem two_plus_two : 2 + 2 = 4 := by decide

theorem add_zero' (n : Nat) : n + 0 = n := rfl
