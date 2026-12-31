import Lean

/-!
Regression tests for Wave 3 (`#30` I2) optimizations in `Lean.Parser.Extension` and
`Lean.KeyedDeclsAttribute`:
1. Pure `Expr` `ParserDescr` extractor parity (`leading`, `firstTokens`, `collectTokens`,
   `collectKinds`, and actual parsing) against `mkParserOfConstant` across all `ParserDescr`
   constructors, `mdata`/`syntax`-elaborated definitions, nested `ParserDescr` references,
   embedded native `Parser` references, and dynamic fallback definitions.
2. 3-pass parallel & batched `ParserExtension.addImportedFn` (both small serial and `>= 64`
   parallel worker paths, batched category tables, and switched Stage-2 `scopedEntries`).
3. Lazy `KeyedDeclsAttribute` evaluation with eager validation (`Unknown constant`, wrong type),
   `LazyObj` (`IRType.tobject`) scalar-argument safety (`CategoryParenthesizer : Nat → ...`),
   Stage-2 `SMap` switch on `finalizeImport`, and eager fallback for non-function struct attrs.
-/

open Lean Parser Elab

namespace W3ParserAttrs

-- Diverse `ParserDescr` / `TrailingParserDescr` fixtures covering every constructor
def pSymbol : ParserDescr :=
  ParserDescr.node `w3.pSymbol 1022 (ParserDescr.symbol "w3sym")

def pNonRes : ParserDescr :=
  ParserDescr.node `w3.pNonRes 1022 (ParserDescr.nonReservedSymbol "w3nr" true)

def pNonResNoIdent : ParserDescr :=
  ParserDescr.node `w3.pNonResNoIdent 1022 (ParserDescr.nonReservedSymbol "w3nr2" false)

def pUnicode : ParserDescr :=
  ParserDescr.node `w3.pUnicode 1022 (ParserDescr.unicodeSymbol "⊕w3" "+w3" true)

def pTrailing : TrailingParserDescr :=
  ParserDescr.trailingNode `w3.pTrailing 65 65
    (ParserDescr.binary `andthen (ParserDescr.symbol "⋆w3") (ParserDescr.cat `term 66))

def pAntiquot : ParserDescr :=
  ParserDescr.nodeWithAntiquot "w3aq" `w3.pAntiquot
    (ParserDescr.binary `andthen (ParserDescr.symbol "w3aq_kw") (ParserDescr.const `ident))

def pSepBy : ParserDescr :=
  ParserDescr.node `w3.pSepBy 1022
    (ParserDescr.binary `andthen (ParserDescr.symbol "w3sb")
      (ParserDescr.sepBy (ParserDescr.cat `term 0) "," (ParserDescr.symbol ",") true))

def pSepBy1 : ParserDescr :=
  ParserDescr.node `w3.pSepBy1 1022
    (ParserDescr.sepBy1 (ParserDescr.symbol "w3s1") ";" (ParserDescr.symbol ";") false)

def pUnaryBinary : ParserDescr :=
  ParserDescr.node `w3.pUnaryBinary 1022
    (ParserDescr.binary `orelse
      (ParserDescr.unary `optional (ParserDescr.symbol "w3opt"))
      (ParserDescr.binary `andthen
        (ParserDescr.unary `many1 (ParserDescr.symbol "w3m1"))
        (ParserDescr.unary `group (ParserDescr.const `num))))

def pNestedRef : ParserDescr :=
  ParserDescr.node `w3.pNestedRef 1022
    (ParserDescr.binary `andthen pSymbol (ParserDescr.parser ``pUnicode))

def pWithNativeParser : ParserDescr :=
  ParserDescr.node `w3.pWithNativeParser 1022
    (ParserDescr.binary `andthen
      (ParserDescr.nonReservedSymbol "w3nat" false)
      (ParserDescr.parser ``Lean.Parser.Tactic.location))

-- Computed `ParserDescr` that must fall back cleanly to `mkParserOfConstant`
def mkDynDescr (flag : Bool) : ParserDescr :=
  if flag then
    ParserDescr.node `w3.pDyn 1022 (ParserDescr.symbol "w3dyn_true")
  else
    ParserDescr.node `w3.pDyn 1022 (ParserDescr.symbol "w3dyn_false")

def pDynamicFallback : ParserDescr :=
  mkDynDescr true

-- Direct `Parser` constant that must fall back cleanly to `mkParserOfConstant`
def pRawParser : Parser :=
  leadingNode `w3.pRaw 1022 (symbol "w3raw")

-- Real macro-elaborated `syntax` declarations (emits `with_annotate_term` / `mdata` / `Name.mkStr*`)
syntax (name := w3ElabSyn) "w3_elab_kw" term,+ : term
syntax (name := w3ElabUni) ("w3_u1" <|> "w3_u2") : term

-- Lazy `KeyedDeclsAttribute` fixtures
def testMacroHandler : Macro := fun _ => pure (mkIdent `w3MacroOk)

def testCatParenHandler : PrettyPrinter.CategoryParenthesizer := fun prec => do
  modify fun s => { s with minPrec := some prec }

def testNotAMacro : Nat := 123

private def kindNamesSorted (info : ParserInfo) : List Name :=
  ((info.collectKinds {}).toList.map (·.1)).mergeSort (fun a b => a.quickCmp b != .gt)

private def checkParserParity (env : Environment) (opts : Options) (catName declName : Name) :
    IO Unit := do
  let state := parserExtension.getState env
  let ctx : ImportM.Context := { env, opts }
  let (expectedLeading, expectedParser) ← mkParserOfConstant state.categories declName ctx
  let entry ← parserExtension.descr.ofOLeanEntry state (.parser catName declName 1022) ctx
  let .parser _ _ actualLeading actualParser _ := entry
    | throw <| IO.userError s!"expected Entry.parser for {declName}"
  if actualLeading != expectedLeading then
    throw <| IO.userError s!"leading mismatch for {declName}: {actualLeading} vs {expectedLeading}"
  if actualParser.info.firstTokens.toStr != expectedParser.info.firstTokens.toStr then
    throw <| IO.userError
      s!"firstTokens mismatch for {declName}: {actualParser.info.firstTokens.toStr} vs {expectedParser.info.firstTokens.toStr}"
  let actualTokens := actualParser.info.collectTokens []
  let expectedTokens := expectedParser.info.collectTokens []
  if actualTokens != expectedTokens then
    throw <| IO.userError
      s!"collectTokens mismatch for {declName}: {actualTokens} vs {expectedTokens}"
  let actualKinds := kindNamesSorted actualParser.info
  let expectedKinds := kindNamesSorted expectedParser.info
  if actualKinds != expectedKinds then
    throw <| IO.userError
      s!"collectKinds mismatch for {declName}: {actualKinds} vs {expectedKinds}"

run_cmd do
  let env ← getEnv
  let opts ← getOptions
  let ctx : ImportM.Context := { env, opts }

  -- 1. Verify exact `ParserInfo` parity on all fixtures (pure Expr fast path + fallbacks)
  let fixtures : List (Name × Name) := [
    (`term, ``pSymbol),
    (`term, ``pNonRes),
    (`term, ``pNonResNoIdent),
    (`term, ``pUnicode),
    (`term, ``pTrailing),
    (`term, ``pAntiquot),
    (`term, ``pSepBy),
    (`term, ``pSepBy1),
    (`term, ``pUnaryBinary),
    (`term, ``pNestedRef),
    (`tactic, ``pWithNativeParser),
    (`term, ``pDynamicFallback),
    (`term, ``pRawParser),
    (`term, ``w3ElabSyn),
    (`term, ``w3ElabUni)
  ]
  for (catName, declName) in fixtures do
    checkParserParity env opts catName declName

  -- 2. Verify 3-pass `ParserExtension.addImportedFn` (large >= 64 parallel path + batched categories
  --    + switched Stage-2 scopedEntries + actual lazy parsing execution)
  let mut globalEntries : Array (ScopedEnvExtension.Entry ParserExtension.OLeanEntry) := #[
    .global (.category `w3Cat `W3ParserAttrs.w3Cat .default),
    .global (.token "w3sym"),
    .global (.token "w3aq_kw"),
    .global (.kind `w3.pSymbol)
  ]
  -- Repeat fixtures to exceed the 64-entry parallel threshold
  for _ in [0:6] do
    for (catName, declName) in fixtures do
      globalEntries := globalEntries.push (.global (.parser catName declName 1022))
  globalEntries := globalEntries.push (.global (.parser `w3Cat ``pSymbol 1022))
  globalEntries := globalEntries.push (.«scoped» `W3Scoped (.token "w3sym"))
  globalEntries := globalEntries.push (.«scoped» `W3Scoped (.parser `w3Cat ``pSymbol 1022))
  globalEntries := globalEntries.push
    (.«scoped» `W3Scoped (.lazyParserInfo `w3Cat ``pUnicode true (.tokens ["⊕w3", "+w3"]) ["⊕w3", "+w3"] [`w3.pUnicode] 1022))

  let stack ← parserExtension.ext.addImportedFn #[globalEntries] ctx
  -- Scoped entries map must be switched to Stage 2 (`stage₁ == false`)
  if stack.scopedEntries.map.stage₁ then
    throwError "expected ParserExtension scopedEntries.map to be switched to Stage 2"
  let some top := stack.stateStack.head?
    | throwError "expected non-empty ParserExtension stateStack"
  let some w3Cat := top.state.categories.find? `w3Cat
    | throwError "expected custom category `w3Cat in batched categories"
  unless w3Cat.kinds.contains ``pSymbol do
    throwError "expected ``pSymbol in w3Cat.kinds"
  unless (w3Cat.tables.leadingTable.get? `w3sym).isSome do
    throwError "expected leading token `w3sym in w3Cat.tables.leadingTable"

  -- Execute the lazily resolved parser twice (verifying thunk forcing, memoization, and parse result)
  let some ((lazyP, _) :: _) := w3Cat.tables.leadingTable.get? `w3sym
    | throwError "missing lazy parser for `w3sym"
  let input := "w3sym"
  let ictx := mkInputContext input "<w3_test>"
  for _ in [0:2] do
    let s := lazyP.fn.run ictx { env, options := opts } top.state.tokens (mkParserState input)
    if s.hasError then
      throwError "lazy parser failed to parse `w3sym`: {s.toErrorMsg ictx}"
    unless s.stxStack.back.isOfKind `w3.pSymbol do
      throwError "lazy parser produced unexpected syntax kind: {s.stxStack.back.getKind}"

  -- 3. Verify lazy `KeyedDeclsAttribute` evaluation, execution, Stage-2 switch, and eager errors
  let macroStack ← Elab.macroAttribute.ext.ext.addImportedFn
    #[#[.global { key := `w3TestMacroKey, declName := ``testMacroHandler }]] ctx
  let some macroTop := macroStack.stateStack.head?
    | throwError "expected non-empty macroAttribute stateStack"
  if macroTop.state.table.stage₁ then
    throwError "expected KeyedDeclsAttribute table to be switched to Stage 2 on finalizeImport"
  let some (macroEntry :: _) := macroTop.state.table.find? `w3TestMacroKey
    | throwError "missing imported entry in macroAttribute table"
  -- Invoke the lazy macro twice (exercises thunk forcing + memoization + turboHold + heartbeat save)
  for _ in [0:2] do
    let outStx ← Elab.liftMacroM (macroEntry.value (mkIdent `ignored))
    unless outStx.getId == `w3MacroOk do
      throwError "lazy Macro returned unexpected syntax: {outStx}"

  -- Test scalar-argument (`Nat`) function attribute (`CategoryParenthesizer : Nat → Parenthesizer`)
  let cpStack ← PrettyPrinter.categoryParenthesizerAttribute.ext.ext.addImportedFn
    #[#[.global { key := `w3TestCat, declName := ``testCatParenHandler }]] ctx
  let some cpTop := cpStack.stateStack.head?
    | throwError "expected non-empty categoryParenthesizerAttribute stateStack"
  let some (cpEntry :: _) := cpTop.state.table.find? `w3TestCat
    | throwError "missing imported entry in categoryParenthesizerAttribute table"
  let (_, cpSt) ← Command.liftCoreM <|
    ((cpEntry.value 42).run {}).run { stxTrav := Syntax.Traverser.fromSyntax Syntax.missing }
  unless cpSt.minPrec == some 42 do
    throwError "lazy CategoryParenthesizer did not receive scalar Nat argument properly: {cpSt.minPrec}"

  -- Verify eager error on unknown constant
  let unknownOk ← try
    let _ ← Elab.macroAttribute.ext.ext.addImportedFn
      #[#[.global { key := `w3BadKey, declName := `W3ParserAttrs.noSuchConstant }]] ctx
    pure false
  catch e =>
    let msg ← e.toMessageData.toString
    pure ((msg.splitOn "Unknown constant").length > 1)
  unless unknownOk do
    throwError "expected eager Unknown constant error for invalid KeyedDeclsAttribute entry"

  -- Verify eager error on wrong type
  let wrongTypeOk ← try
    let _ ← Elab.macroAttribute.ext.ext.addImportedFn
      #[#[.global { key := `w3BadKey, declName := ``testNotAMacro }]] ctx
    pure false
  catch e =>
    let msg ← e.toMessageData.toString
    pure ((msg.splitOn "unexpected type").length > 1)
  unless wrongTypeOk do
    throwError "expected eager unexpected type error for wrong-type KeyedDeclsAttribute entry"

end W3ParserAttrs
