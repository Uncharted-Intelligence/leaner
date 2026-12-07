/-!
`solve_by_elim` tries to close each subgoal that applying a lemma leaves with `inferInstance`, and Lean's
`synthInstance?` traces that attempt even when the subgoal's type is no class (it fails with "type class instance
expected"). Leaner skipped the attempt for a type that is no class, so it traced nothing here and allocated less, which
`maxHeartbeats` counts (B257).
-/

/--
trace: [Meta.synthInstance] 💥️ p
  [Meta.synthInstance] 💥️ type class instance expected
        p
[Meta.synthInstance] 💥️ q
  [Meta.synthInstance] 💥️ type class instance expected
        q
-/
#guard_msgs in
set_option trace.Meta.synthInstance true in
example (p q r : Prop) (hp : p) (hq : q) (h : p → q → r) : r := by
  solve_by_elim
