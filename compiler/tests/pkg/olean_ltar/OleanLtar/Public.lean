module

/-! A module of the module system: its data is split over `.olean`, `.olean.server` and
`.olean.private` files that share objects. -/

public def double (n : Nat) : Nat := 2 * n

public theorem double_eq (n : Nat) : double n = n + n := by
  unfold double; omega

private def helper (n : Nat) : Nat := double n + 1

private theorem helper_pos (n : Nat) : 0 < helper n := by
  unfold helper; omega
