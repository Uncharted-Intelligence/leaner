/-! `omega` builds the proof of each linear combination's congruence step with `mkAppM`, `mkEqTrans` and
`mkEqSymm`, which `trace.Meta.appBuilder` shows. Leaner builds the same terms directly, except with a trace
on (B266). -/

/--
trace: [Meta.appBuilder] ✅️ f: Lean.Omega.Int.sub_congr, xs: [id (Eq.refl 0), Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0]
  [Meta.appBuilder.result] Lean.Omega.Int.sub_congr (id (Eq.refl 0)) (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0)
[Meta.appBuilder] ✅️ f: le_of_le_of_eq, xs: [Int.sub_nonneg_of_le h2,
     Eq.trans (Lean.Omega.Int.sub_congr (id (Eq.refl 0)) (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0))
       (Eq.symm (Lean.Omega.LinearCombo.sub_eval { } { coeffs := [1] } (Lean.Omega.Coeffs.ofList [x])))]
  [Meta.appBuilder.result] le_of_le_of_eq (Int.sub_nonneg_of_le h2)
        (Eq.trans (Lean.Omega.Int.sub_congr (id (Eq.refl 0)) (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0))
          (Eq.symm (Lean.Omega.LinearCombo.sub_eval { } { coeffs := [1] } (Lean.Omega.Coeffs.ofList [x]))))
[Meta.appBuilder] ✅️ f: Lean.Omega.Int.neg_congr, xs: [Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0]
  [Meta.appBuilder.result] Lean.Omega.Int.neg_congr (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0)
[Meta.appBuilder] ✅️ f: Lean.Omega.Int.add_congr, xs: [Eq.trans
       (Lean.Omega.Int.neg_congr (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0))
       (Eq.symm (Lean.Omega.LinearCombo.neg_eval { coeffs := [1] } (Lean.Omega.Coeffs.ofList [x]))),
     id (Eq.refl 1)]
  [Meta.appBuilder.result] Lean.Omega.Int.add_congr
        (Eq.trans (Lean.Omega.Int.neg_congr (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0))
          (Eq.symm (Lean.Omega.LinearCombo.neg_eval { coeffs := [1] } (Lean.Omega.Coeffs.ofList [x]))))
        (id (Eq.refl 1))
[Meta.appBuilder] ✅️ f: Lean.Omega.Int.sub_congr, xs: [id (Eq.refl 0),
     Eq.trans
       (Lean.Omega.Int.add_congr
         (Eq.trans (Lean.Omega.Int.neg_congr (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0))
           (Eq.symm (Lean.Omega.LinearCombo.neg_eval { coeffs := [1] } (Lean.Omega.Coeffs.ofList [x]))))
         (id (Eq.refl 1)))
       (Eq.symm (Lean.Omega.LinearCombo.add_eval { coeffs := [-1] } { const := 1 } (Lean.Omega.Coeffs.ofList [x])))]
  [Meta.appBuilder.result] Lean.Omega.Int.sub_congr (id (Eq.refl 0))
        (Eq.trans
          (Lean.Omega.Int.add_congr
            (Eq.trans (Lean.Omega.Int.neg_congr (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0))
              (Eq.symm (Lean.Omega.LinearCombo.neg_eval { coeffs := [1] } (Lean.Omega.Coeffs.ofList [x]))))
            (id (Eq.refl 1)))
          (Eq.symm (Lean.Omega.LinearCombo.add_eval { coeffs := [-1] } { const := 1 } (Lean.Omega.Coeffs.ofList [x]))))
[Meta.appBuilder] ✅️ f: le_of_le_of_eq, xs: [Int.sub_nonneg_of_le (Int.add_one_le_of_lt h),
     Eq.trans
       (Lean.Omega.Int.sub_congr (id (Eq.refl 0))
         (Eq.trans
           (Lean.Omega.Int.add_congr
             (Eq.trans (Lean.Omega.Int.neg_congr (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0))
               (Eq.symm (Lean.Omega.LinearCombo.neg_eval { coeffs := [1] } (Lean.Omega.Coeffs.ofList [x]))))
             (id (Eq.refl 1)))
           (Eq.symm
             (Lean.Omega.LinearCombo.add_eval { coeffs := [-1] } { const := 1 } (Lean.Omega.Coeffs.ofList [x])))))
       (Eq.symm (Lean.Omega.LinearCombo.sub_eval { } { const := 1, coeffs := [-1] } (Lean.Omega.Coeffs.ofList [x])))]
  [Meta.appBuilder.result] le_of_le_of_eq (Int.sub_nonneg_of_le (Int.add_one_le_of_lt h))
        (Eq.trans
          (Lean.Omega.Int.sub_congr (id (Eq.refl 0))
            (Eq.trans
              (Lean.Omega.Int.add_congr
                (Eq.trans (Lean.Omega.Int.neg_congr (Eq.symm Lean.Omega.LinearCombo.coordinate_eval_0))
                  (Eq.symm (Lean.Omega.LinearCombo.neg_eval { coeffs := [1] } (Lean.Omega.Coeffs.ofList [x]))))
                (id (Eq.refl 1)))
              (Eq.symm
                (Lean.Omega.LinearCombo.add_eval { coeffs := [-1] } { const := 1 } (Lean.Omega.Coeffs.ofList [x])))))
          (Eq.symm (Lean.Omega.LinearCombo.sub_eval { } { const := 1, coeffs := [-1] } (Lean.Omega.Coeffs.ofList [x]))))
[Meta.appBuilder] ✅️ f: Decidable.decide, xs: [{ lowerBound := some 1, upperBound := some 0 }.isImpossible = true,
     <not-available>]
  [Meta.appBuilder.result] decide ({ lowerBound := some 1, upperBound := some 0 }.isImpossible = true)
[Meta.appBuilder] ✅️ f: of_decide_eq_true, xs: [id (Eq.refl true)]
  [Meta.appBuilder.result] of_decide_eq_true (id (Eq.refl true))
-/
#guard_msgs in
set_option trace.Meta.appBuilder true in
example (x : Int) (h : -x < 0) (h2 : x ≤ 0) : False := by omega
