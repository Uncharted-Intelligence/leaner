/-! A subgoal that no instance matches comes back three times. Lean tries it again each time, and the
trace shows `no instances for S 7` three times; Leaner closes it at once when it comes back, except with a
trace on (B265). -/

class Q (n : Nat) : Prop
class R (n : Nat) : Prop
class S (n : Nat) : Prop
instance r0 : R 0 := ⟨⟩
instance qok [R 0] : Q 0 := ⟨⟩
instance q1 [S 7] [R 1] : Q 0 := ⟨⟩
instance q2 [S 7] [R 2] : Q 0 := ⟨⟩
instance q3 [S 7] [R 3] : Q 0 := ⟨⟩

/--
info: qok
---
trace: [Meta.synthInstance] ✅️ Q 0
  [Meta.synthInstance] ✅️ new goal Q 0
    [Meta.synthInstance.instances] #[@qok, @q1, @q2, @q3]
  [Meta.synthInstance.apply] ✅️ apply @q3 to Q 0
    [Meta.synthInstance.tryResolve] ✅️ Q 0 ≟ Q 0
    [Meta.synthInstance] ✅️ no instances for S 7
      [Meta.synthInstance.instances] #[]
  [Meta.synthInstance.apply] ✅️ apply @q2 to Q 0
    [Meta.synthInstance.tryResolve] ✅️ Q 0 ≟ Q 0
    [Meta.synthInstance] ✅️ no instances for S 7
      [Meta.synthInstance.instances] #[]
  [Meta.synthInstance.apply] ✅️ apply @q1 to Q 0
    [Meta.synthInstance.tryResolve] ✅️ Q 0 ≟ Q 0
    [Meta.synthInstance] ✅️ no instances for S 7
      [Meta.synthInstance.instances] #[]
  [Meta.synthInstance.apply] ✅️ apply @qok to Q 0
    [Meta.synthInstance.tryResolve] ✅️ Q 0 ≟ Q 0
    [Meta.synthInstance] ✅️ new goal R 0
      [Meta.synthInstance.instances] #[r0]
  [Meta.synthInstance.apply] ✅️ apply r0 to R 0
    [Meta.synthInstance.tryResolve] ✅️ R 0 ≟ R 0
    [Meta.synthInstance.answer] ✅️ R 0
  [Meta.synthInstance.resume] ✅️ propagating R 0 to subgoal R 0 of Q 0
    [Meta.synthInstance.resume] size: 1
    [Meta.synthInstance.answer] ✅️ Q 0
  [Meta.synthInstance] result qok
---
trace: [Meta.synthInstance] ✅️ OfNat Nat 0
  [Meta.synthInstance] ✅️ new goal OfNat Nat 0
    [Meta.synthInstance.instances] #[@Lean.Grind.Semiring.ofNat, @Zero.toOfNat0, instOfNatNat]
  [Meta.synthInstance.apply] ✅️ apply instOfNatNat to OfNat Nat 0
    [Meta.synthInstance.tryResolve] ✅️ OfNat Nat 0 ≟ OfNat Nat 0
    [Meta.synthInstance.answer] ✅️ OfNat Nat 0
  [Meta.synthInstance] result instOfNatNat 0
-/
#guard_msgs in
set_option trace.Meta.synthInstance true in
#synth Q 0
