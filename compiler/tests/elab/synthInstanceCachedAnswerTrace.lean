import Lean
open Lean Meta

/-! An instance problem without metavariables answered from the cache: Lean unifies the problem with the
answer's type again (`assignOutParams`), which `trace.Meta.isDefEq` shows. Leaner skips that check, except
with a trace on (B264). -/

-- The second request for `Inhabited Nat` is answered from the cache. Lean checks the cached answer
-- against the type again (`assignOutParams`), which `trace.Meta.isDefEq` shows.
/-- trace: [Meta.isDefEq] ✅️ Inhabited Nat =?= Inhabited Nat -/
#guard_msgs in
run_meta do
  let ty := mkApp (mkConst ``Inhabited [.succ .zero]) (mkConst ``Nat)
  discard <| synthInstance ty
  withOptions (·.setBool `trace.Meta.isDefEq true) do
    discard <| synthInstance ty
