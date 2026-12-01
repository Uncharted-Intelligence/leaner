import Mathlib
/-! Check reducible-first fun_prop, original-search fallback, custom discharging and rejection. -/
set_option Elab.async false
set_option trace.Meta.Tactic.fun_prop.fast true

@[fun_prop] def ZeroAtZero (f : ℕ → ℕ) : Prop := f 0 = 0

def hiddenZero : ℕ := 0
def zeroFunction (_k n : ℕ) : ℕ := n
@[fun_prop] theorem zeroFunction_rule : ZeroAtZero (zeroFunction hiddenZero) := rfl

-- Matching hiddenZero with 0 needs the original transparency.
example : ZeroAtZero (zeroFunction 0) := by fun_prop
example : Continuous (fun x : ℝ => x * x) := by fun_prop
example (x : ℝ) (hx : x ≠ 0) : ContinuousAt (fun x : ℝ => 1 / x) x := by
  fun_prop (disch := assumption)

example : True := by
  fail_if_success
    have : ZeroAtZero (fun _ => 1) := by fun_prop
  trivial
