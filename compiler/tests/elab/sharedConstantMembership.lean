module
import Lean

/-! Positive constant membership must respect exact environments, rollback, private visibility,
name collisions and bounded-cache eviction. Negative answers must not survive new declarations. -/
open Lean Meta

private axiom membershipPrivate : Nat

#eval show CoreM Unit from do
  let base ← getEnv
  let names := (Array.range 600).map fun i => Name.num `MembershipFixture i
  for name in names do
    unless !constantsIn (← getEnv) (mkConst name) do throwError "missing constant accepted"
    addDecl <| .axiomDecl { name, levelParams := [], type := mkConst ``Nat, isUnsafe := false }
  let extended ← getEnv
  for pass in [:3] do
    for name in (if pass % 2 == 0 then names else names.reverse) do
      unless constantsIn extended (mkConst name) do throwError "present constant lost"
  let joined := names.foldl (fun e name => mkApp e (mkConst name)) (mkConst ``Nat.add)
  unless constantsIn extended joined do throwError "collision or eviction lost membership"
  unless !constantsIn base joined do throwError "extension membership crossed rollback"
  unless constantsIn extended joined do throwError "restored extension was rejected"
  let positive := names[0]!
  let some absent := ((Array.range 8192).map fun i => Name.num `MembershipCollision i).find?
      (fun name => (hash name).toNat % 256 == (hash positive).toNat % 256)
    | throwError "collision fixture missing"
  unless constantsIn extended (mkConst positive) do throwError "positive fixture missing"
  unless !constantsIn extended (mkConst absent) do throwError "hash collision accepted a missing name"
  let missing := mkApp joined (mkConst `MembershipMissing)
  unless !constantsIn extended missing do throwError "missing constant accepted after warmup"
  addDecl <| .axiomDecl {
    name := `MembershipMissing, levelParams := [], type := mkConst ``Nat, isUnsafe := false }
  unless constantsIn (← getEnv) missing do throwError "negative answer survived declaration"
  let privateName := ``membershipPrivate
  for exporting in [false, true, false, true] do
    withExporting (isExporting := exporting) do
      let env ← getEnv
      for expr in #[mkConst privateName, mkApp (mkConst ``Nat.succ) (mkConst privateName)] do
        unless constantsIn env expr == env.contains privateName do
          throwError "private membership crossed exporting mode"
  setEnv base
