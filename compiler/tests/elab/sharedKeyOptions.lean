import Lean
open Lean Meta

/-! Shared instance answers and the memos of a checked run are keyed by the options without those that no
search, unification or reduction reads (S57): `pp.macroStack`, which `mkCoe` sets around a coercion's search,
`backward.privateInPublic`, set for a theorem's body, and `checkVariableBinders`, set for a trusted header's
`variable` commands. The same problem in a statement and in its proof, or in a header and in a candidate, is then
one problem, as it is to Lean's cache, which keys no options. Options that a search reads still separate keys. -/

def keyNumber (opts : Options) : MetaM Nat :=
  return (← sharedCacheOptionsNumbered opts).2

run_meta do
  let base ← getOptions
  let n ← keyNumber base
  let mut wrong : Array String := #[]
  let all := ((base.setBool `pp.macroStack false).setBool `backward.privateInPublic false).setBool
    `checkVariableBinders false
  for (name, o) in [("pp.macroStack", base.setBool `pp.macroStack false),
      ("backward.privateInPublic", base.setBool `backward.privateInPublic false),
      ("checkVariableBinders", base.setBool `checkVariableBinders false), ("all three", all)] do
    unless (← keyNumber o) == n do wrong := wrong.push s!"{name} separates keys"
  for (name, o) in [("synthInstance.maxSize", base.set `synthInstance.maxSize (64 : Nat)),
      ("synthInstance.maxHeartbeats", base.set `synthInstance.maxHeartbeats (100 : Nat)),
      ("maxRecDepth", base.set `maxRecDepth (100 : Nat)),
      ("backward.synthInstance.canonInstances", base.setBool `backward.synthInstance.canonInstances false)] do
    if (← keyNumber o) == n then wrong := wrong.push s!"{name} does not separate keys"
  -- The options themselves are kept: a run reads them as it did.
  unless (all.getBool `pp.macroStack true) == false do wrong := wrong.push "the run's options changed"
  unless wrong.isEmpty do throwError String.intercalate "\n" wrong.toList
