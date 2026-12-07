import Lean

/-! A checked run remembers whether a constant is unfolded, for the very environment and the transparency
setting it was asked in. These tests ask again after changing one of the things the answer depends on, and
compare every answer with the one given outside a checked run, where nothing is remembered. -/

open Lean Meta

def plain (n : Nat) : Nat := n + 1
@[reducible] def easy (n : Nat) : Nat := n + 1
@[irreducible] def hard (n : Nat) : Nat := n + 1
theorem fact : plain 0 = 1 := rfl
instance plainInstance : Inhabited Nat := ⟨plain 0⟩

def inScope (scope : Nat) (x : CoreM α) : CoreM α :=
  withOptions (synthInstance.sharedScope.set · scope) x

def runChecked (x : MetaM α) : CoreM α := do
  let scope ← registerSharedSynthInstanceScope (← getEnv)
  try inScope scope x.run'
  finally unregisterSharedSynthInstanceScope scope

/-- The name of the constant that is unfolded, if it is. -/
def unfolded? (declName : Name) : MetaM (Option Name) :=
  return (← getUnfoldableConst? declName).map (·.name)

/-- Asks three times, and expects `expected` each time. -/
def expect (what : String) (declName : Name) (expected : Option Name) : MetaM Unit :=
  for round in [0:3] do
    let actual ← unfolded? declName
    unless actual == expected do
      throwError "{what}, {declName}, round {round}: expected {expected}, got {actual}"

def modes : List TransparencyMode := [.all, .default, .reducible, .instances, .none, .implicit]

def samples : List Name :=
  [``plain, ``easy, ``hard, ``fact, ``plainInstance, ``Nat.add, ``Nat.succ, ``Nat.rec, ``Char.ofNat, ``Nat.decEq, ``id]

/-- Every sample under every transparency, in one checked run, against a fresh search. (With the predicate for
matchers as well, which Lean has since 4.34: `unfoldableMemoMatcher.lean`.) -/
def checkSettings : CoreM Unit := do
  let ask (declName : Name) (mode : TransparencyMode) : MetaM (Option Name) :=
    withTransparency mode <| unfolded? declName
  let mut fresh := #[]
  for declName in samples do
    for mode in modes do
      fresh := fresh.push (← (ask declName mode).run')
  unless fresh.any (·.isSome) && fresh.any (·.isNone) do throwError "the samples do not tell the settings apart"
  runChecked do
    for _ in [0:2] do
      let mut i := 0
      for declName in samples do
        for mode in modes do
          withTransparency mode <| expect s!"{repr mode}" declName fresh[i]!
          i := i + 1

#eval checkSettings

/-- One constant, asked under one transparency after another. -/
def checkTransparency : CoreM Unit := runChecked do
  for _ in [0:2] do
    withReducible <| expect "reducible" ``plain none
    withDefault <| expect "default" ``plain (some ``plain)
    withReducible <| expect "reducible" ``easy (some ``easy)
    withDefault <| expect "default" ``hard none
    withTransparency .all <| expect "all" ``hard (some ``hard)

#eval checkTransparency

/-- A predicate of the caller's decides every time, and what it says is not kept for others. -/
def checkCallerPredicate : CoreM Unit := runChecked do
  expect "default" ``plain (some ``plain)
  withCanUnfoldPred (fun _ _ => pure false) <| expect "refusing predicate" ``plain none
  expect "default again" ``plain (some ``plain)
  withReducible <| expect "reducible" ``plain none
  withReducible <| withCanUnfoldPred (fun _ _ => pure true) <| expect "accepting predicate" ``plain (some ``plain)
  withReducible <| expect "reducible again" ``plain none

#eval checkCallerPredicate

/-- An answer is for the environment it was given in: an attribute changes it, and the old environment has the
old answer. -/
def checkEnvironment : CoreM Unit := runChecked do
  expect "before" ``plain (some ``plain)
  let before ← getEnv
  setIrreducibleAttribute ``plain
  expect "irreducible" ``plain none
  withReducible <| expect "irreducible, reducible setting" ``plain none
  let after ← getEnv
  withEnv before <| expect "the environment before" ``plain (some ``plain)
  withEnv after <| expect "the environment after" ``plain none
  setReducibleAttribute ``plain
  withReducible <| expect "reducible" ``plain (some ``plain)
  setEnv before

#eval checkEnvironment

/-- A constant that does not exist is an error each time. -/
def checkUnknown : CoreM Unit := runChecked do
  for _ in [0:3] do
    let failed ← try discard <| getUnfoldableConst? `noSuchConstant; pure false catch _ => pure true
    unless failed do throwError "an unknown constant was answered"

#eval checkUnknown

/-- More constants than the memo holds, twice over, under two settings: each answer is the fresh one. -/
def checkMany : CoreM Unit := do
  let names := (← getEnv).constants.fold (init := #[]) fun acc n _ => if acc.size < 30000 then acc.push n else acc
  let fresh ← (names.mapM fun n => do return (← withDefault (unfolded? n), ← withReducible (unfolded? n))).run'
  unless names.size == 30000 && fresh.any (·.1.isSome) && fresh.any (·.2.isSome) do throwError "too few constants"
  runChecked do
    for round in [0:2] do
      for h : i in [:names.size] do
        let got := (← withDefault (unfolded? names[i]), ← withReducible (unfolded? names[i]))
        unless got == fresh[i]! do throwError "{names[i]}, round {round}: expected {fresh[i]!}, got {got}"

#eval checkMany

/-- A question of the caller's is remembered for the constant, the environment and the kind of question. -/
def checkLookup : CoreM Unit := do
  let env ← getEnv
  let (a, b) := (env.find? ``plain, env.find? ``easy)
  let ask (lookup : UInt64) (answer : Option ConstantInfo) : MetaM (Option Name) :=
    return (← findRemembered? lookup ``hard fun _ => answer).map (·.name)
  unless (← (ask 40 a).run') == some ``plain && (← (ask 40 b).run') == some ``easy do
    throwError "an answer was remembered outside a checked run"
  runChecked do
    unless (← ask 40 a) == some ``plain do throwError "the first answer"
    unless (← ask 40 b) == some ``plain do throwError "the answer was not remembered"
    unless (← ask 41 b) == some ``easy do throwError "another kind of question got the answer"
    unless (← ask 41 none) == some ``easy && (← ask 40 none) == some ``plain do throwError "the two kinds"
    unless (← ask 42 none) == none && (← ask 42 a) == none do throwError "no constant was not remembered"
    setIrreducibleAttribute ``plain
    unless (← ask 40 b) == some ``easy do throwError "another environment got the answer"
    setEnv env
    unless (← ask 40 none) == some ``plain do throwError "the first environment lost its answer"

#eval checkLookup

def count : Nat → Nat
  | 0 => 0
  | n + 1 => count n + 1

/-- Unfolding looks for the smart unfolding definition of a constant: the result is the same when the answer is
remembered. -/
def checkSmartUnfolding : CoreM Unit := do
  let terms := #[mkApp (mkConst ``count) (mkNatLit 3), mkApp (mkConst ``plain) (mkNatLit 3)]
  let fresh ← (terms.mapM (unfoldDefinition? ·)).run'
  unless fresh.all (·.isSome) do throwError "nothing was unfolded"
  unless (← getEnv).contains (mkSmartUnfoldingNameFor ``count) && !(← getEnv).contains (mkSmartUnfoldingNameFor ``plain) do
    throwError "the samples do not differ in their smart unfolding definitions"
  runChecked do
    for round in [0:3] do
      unless (← terms.mapM (unfoldDefinition? ·)) == fresh do throwError "round {round}: unfolding differs"

#eval checkSmartUnfolding

/-- Asking again takes less work than asking, and is charged about what asking cost: a remembered answer is charged
what its attempt cost (`Lean.Turbo.charge`), so that the count stays about what `lean` counts. `withWork` runs `x` with
this thread's log of recorded charges on, and returns the heartbeats it counted and whether its work alone, the count
less the charges, was at most `max`: an overflow noted at the limit `max` sets the log's flag when the work alone is
within it. -/
def checkWork : CoreM Unit := do
  let names := (← getEnv).constants.fold (init := #[]) fun acc n _ => if acc.size < 2000 then acc.push n else acc
  let withWork (max : Nat) (x : MetaM Unit) : MetaM (Nat × Bool) := do
    discard <| Lean.Turbo.setChargeLog true
    let start ← IO.getNumHeartbeats
    x
    let count := (← IO.getNumHeartbeats) - start
    Lean.Turbo.noteOverflow start (start + count) max
    return (count, ← Lean.Turbo.setChargeLog false)
  let (first, again, lessWork) ← runChecked do
    let ask := names.forM fun n => discard <| getUnfoldableConst? n
    let (first, _) ← withWork 0 ask
    let (again, lessWork) ← withWork (first / 2) ask
    return (first, again, lessWork)
  unless lessWork do throwError "asking again took more than half of {first} without the charges"
  unless again * 10 ≥ first * 9 do throwError "asking again was charged {again} against {first}"

#eval checkWork
