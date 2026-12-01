module
import Lean
import all Lean.Turbo.Check

/-! Replay dependency collection must include type and opaque-body dependencies,
deduplicate shared DAGs, and exclude imported names outside the candidate index. -/
open Lean Lean.Turbo

private def referenceDependencies (ci : ConstantInfo) (index : Std.HashMap Name Nat) :
    Std.HashSet Nat := Id.run do
  let visit n deps := match index[n]? with
    | some i => deps.insert i
    | none => deps
  let deps := ci.type.foldConsts ({} : Std.HashSet Nat) visit
  return match ci.value? (allowOpaque := true) with
    | some value => value.foldConsts deps visit
    | none => deps

#eval show IO Unit from do
  let index := ({} : Std.HashMap Name Nat) |>.insert `a 0 |>.insert `b 1 |>.insert `c 2
  let shared := (128 : Nat).repeat (fun e => mkApp e e) (mkApp (mkConst `b) (mkConst `outside))
  let values : Array ConstantInfo := #[
    .axiomInfo { name := `goal, levelParams := [], type := mkConst `a, isUnsafe := false },
    .thmInfo { name := `goal, levelParams := [], type := mkConst `a, value := shared },
    .opaqueInfo {
      name := `goal, levelParams := [], type := mkConst `c
      value := mkApp shared (mkConst `a), isUnsafe := false, all := [`goal] }]
  for ci in values do
    let expected := referenceDependencies ci index
    let actual := replayDependencies ci index
    assert! actual.size == expected.size
    assert! actual.toArray.all expected.contains
