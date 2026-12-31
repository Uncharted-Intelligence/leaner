/-! Declarations of several kinds, with extension entries: what an `.olean` file holds. -/

structure Point where
  x : Nat
  y : Nat
  deriving Repr, BEq

def Point.add (p q : Point) : Point := ⟨p.x + q.x, p.y + q.y⟩

instance : Add Point := ⟨Point.add⟩

@[simp] theorem Point.add_x (p q : Point) : (p + q).x = p.x + q.x := rfl

theorem Point.add_x_comm (p q : Point) : (p + q).x = (q + p).x := by
  simp [Nat.add_comm]

syntax "origin%" : term
macro_rules | `(origin%) => `(Point.mk 0 0)
