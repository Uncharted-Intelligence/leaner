module
import Lean

/-! Reused universe substitutions bind all inputs and survive unrelated environment
extensions without retaining results for changed bodies or parameter mappings. -/
open Lean Meta
set_option maxRecDepth 20000
set_option maxHeartbeats 0

run_meta do
  for generation in [:3] do
    let p := Name.num `valueLevel generation
    let name := Name.num `ValueReuse generation
    let mut type := mkConst ``Nat
    let mut value := mkRawNatLit generation
    for _ in [:192] do
      type := mkForall `α .default (mkSort (.param p)) type
      value := mkLambda `α .default (mkSort (.param p)) value
    addDecl <| .defnDecl { name, levelParams := [p], type, value, hints := .regular 0, safety := .safe }
    for i in [:24] do
      let levels := [Level.ofNat (i % 3 + 1)]
      let env ← getEnv
      let expected := value.instantiateLevelParams [p] levels
      let .ok actual := Kernel.whnf env {} (mkConst name levels)
        | throwError "universe instantiation failed"
      unless actual == expected do throwError "stale universe substitution"
      let .ok _ := Kernel.check env {} (mkConst name levels)
        | throwError "valid universe instance rejected"
      let other := Name.num (.num `UnrelatedValue generation) i
      addDecl <| .defnDecl {
        name := other, levelParams := [], type := mkConst ``Nat,
        value := mkRawNatLit i, hints := .regular 0, safety := .safe }
    let .error _ := Kernel.check (← getEnv) {} (mkConst name [])
      | throwError "universe arity check skipped"

run_meta do
  let mut type := mkConst ``Nat
  let mut value := mkRawNatLit 7
  for i in [:192] do
    let sort := mkSort (.param (if i % 2 == 0 then `u else `v))
    type := mkForall `α .default sort type
    value := mkLambda `α .default sort value
  for (name, ps) in #[(`ValueOrderUV, [`u, `v]), (`ValueOrderVU, [`v, `u])] do
    addDecl <| .defnDecl { name, levelParams := ps, type, value, hints := .regular 0, safety := .safe }
  for _ in [:8] do
    for (name, ps) in #[(`ValueOrderUV, [`u, `v]), (`ValueOrderVU, [`v, `u])] do
      let .ok actual := Kernel.whnf (← getEnv) {} (mkConst name [1, 2])
        | throwError "parameter mapping failed"
      unless actual == value.instantiateLevelParams ps [1, 2] do
        throwError "universe parameter mapping omitted from cache key"
