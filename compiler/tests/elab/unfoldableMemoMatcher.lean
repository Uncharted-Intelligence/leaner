import Lean

/-! A checked run remembers whether a constant is unfolded, for the very environment and the transparency
setting it was asked in, and for the predicate for matchers (`Meta.Config.canUnfoldPredicateConfig`, which
Lean has since 4.34; the rest is in `unfoldableMemo.lean`). These tests ask again after changing one of the
things the answer depends on, and compare every answer with the one given outside a checked run, where nothing
is remembered. -/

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

def atMatcher (x : MetaM α) : MetaM α :=
  withConfig (fun c => { c with canUnfoldPredicateConfig := .atMatcher }) x

/-- Every sample under every transparency and both predicates, in one checked run, against a fresh search. -/
def checkSettings : CoreM Unit := do
  let ask (declName : Name) (mode : TransparencyMode) (matcher : Bool) : MetaM (Option Name) :=
    withTransparency mode <| (if matcher then atMatcher else id) <| unfolded? declName
  let mut fresh := #[]
  for declName in samples do
    for mode in modes do
      for matcher in [false, true] do
        fresh := fresh.push (← (ask declName mode matcher).run')
  unless fresh.any (·.isSome) && fresh.any (·.isNone) do throwError "the samples do not tell the settings apart"
  runChecked do
    for _ in [0:2] do
      let mut i := 0
      for declName in samples do
        for mode in modes do
          for matcher in [false, true] do
            withTransparency mode <| (if matcher then atMatcher else id) <|
              expect s!"{repr mode}, matcher {matcher}" declName fresh[i]!
            i := i + 1

#eval checkSettings

/-- The predicate for matchers unfolds what the transparency alone does not. -/
def checkPredicate : CoreM Unit := runChecked do
  for _ in [0:2] do
    withTransparency .instances <| expect "instances" ``Char.ofNat none
    withTransparency .instances <| atMatcher <| expect "instances at a matcher" ``Char.ofNat (some ``Char.ofNat)

#eval checkPredicate
