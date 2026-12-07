import ParserEntries.Syntax
import Lean

/-!
The parser extension entries of a module Leaner builds are those upstream Lean writes, so that stock
Lean can import the module: it read the entries Leaner 0.7.0 wrote instead, `lazyParserInfo`, as
`parser` entries with another field taken for the priority, and crashed comparing the priorities of
`lowFoo` and `highFoo`. What importing a parser without evaluating it needs is in
`lazyParserInfoExt`, which stock Lean skips and Leaner's import uses.
-/

example : myfoo = 2 := rfl
example : mybar = 3 := rfl
example : (1 +++ 2) = 5 := rfl

open Lean Parser ParserExtension in
run_meta do
  let env ← getEnv
  let some idx := env.getModuleIdx? `ParserEntries.Syntax | throwError "ParserEntries.Syntax is not imported"
  let mut parsers := #[]
  for entry in parserExtension.ext.getModuleEntries env idx do
    let .global entry := entry | throwError "unexpected scoped entry"
    match entry with
    | .token .. | .kind .. | .category .. => pure ()
    | .parser _ declName _ => parsers := parsers.push declName
    | _ => throwError "a parser extension entry that upstream Lean does not know"
  unless parsers == #[`lowFoo, `highFoo, `plainBar, `tripleAdd] do
    throwError "unexpected parser entries {parsers}"
  let categories := (parserExtension.getState env).categories
  for declName in parsers do
    let some info := findLazyParserInfo? env declName | throwError "nothing recorded for {declName}"
    -- What was recorded is what evaluating the declaration gives.
    let (leading, p) ← (mkParserOfConstant categories declName { env, opts := ← getOptions } : IO _)
    unless info.leading == leading && toString info.firstTokens == toString p.info.firstTokens &&
        info.tokens == p.info.collectTokens [] &&
        info.kinds == (p.info.collectKinds {}).toList.map (·.1) do
      throwError "what was recorded for {declName} is not what evaluating it gives"
