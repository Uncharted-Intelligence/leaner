/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura, Sebastian Ullrich
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Parser.Basic
public import Lean.ScopedEnvExtension
import Lean.BuiltinDocAttr
import Init.System.Platform

public section

/-! Extensible parsing via attributes -/

namespace Lean
namespace Parser

builtin_initialize builtinTokenTable : IO.Ref TokenTable ← IO.mkRef {}

/- Global table with all SyntaxNodeKind's -/
builtin_initialize builtinSyntaxNodeKindSetRef : IO.Ref SyntaxNodeKindSet ← IO.mkRef {}

def registerBuiltinNodeKind (k : SyntaxNodeKind) : IO Unit :=
  builtinSyntaxNodeKindSetRef.modify fun s => s.insert k

builtin_initialize
  registerBuiltinNodeKind choiceKind
  registerBuiltinNodeKind identKind
  registerBuiltinNodeKind strLitKind
  registerBuiltinNodeKind numLitKind
  registerBuiltinNodeKind scientificLitKind
  registerBuiltinNodeKind charLitKind
  registerBuiltinNodeKind nameLitKind
  registerBuiltinNodeKind fieldIdxKind
  registerBuiltinNodeKind hexnumKind
  registerBuiltinNodeKind interpolatedStrKind

builtin_initialize builtinParserCategoriesRef : IO.Ref ParserCategories ← IO.mkRef {}

private def throwParserCategoryAlreadyDefined {α} (catName : Name) : ExceptT String Id α :=
  throw s!"parser category `{catName}` has already been defined"

private def addParserCategoryCore (categories : ParserCategories) (catName : Name) (initial : ParserCategory) : Except String ParserCategories :=
  if categories.contains catName then
    throwParserCategoryAlreadyDefined catName
  else
    pure $ categories.insert catName initial

/-- All builtin parser categories are Pratt's parsers -/

private def addBuiltinParserCategory (catName declName : Name) (behavior : LeadingIdentBehavior) : IO Unit := do
  let categories ← builtinParserCategoriesRef.get
  let categories ← IO.ofExcept $ addParserCategoryCore categories catName { declName, behavior }
  builtinParserCategoriesRef.set categories

namespace ParserExtension

inductive OLeanEntry where
  | token     (val : Token) : OLeanEntry
  | kind      (val : SyntaxNodeKind) : OLeanEntry
  | category  (catName : Name) (declName : Name) (behavior : LeadingIdentBehavior)
  | parser    (catName : Name) (declName : Name) (prio : Nat) : OLeanEntry
  /--
  A parser whose declaration is evaluated only when its category is first parsed, with `leading`
  and `firstTokens` recorded at declaration time. Only read: Leaner 0.7.0 and earlier wrote it and
  `lazyParserInfo`, which stock Lean, not knowing them, misreads as `parser` entries, with another
  field taken for the priority. Leaner now writes `parser`, and what importing the parser without
  evaluating it needs goes to `lazyParserInfoExt`.
  -/
  | lazyParser (catName : Name) (declName : Name) (leading : Bool) (firstTokens : FirstTokens)
      (prio : Nat) : OLeanEntry
  /--
  `lazyParser` with the parser's tokens and syntax node kinds recorded as well, so that the lazy
  parser's `ParserInfo` reports them the way the evaluated parser's does (tactic documentation
  reads them off the parsing tables). Only read, like `lazyParser`.
  -/
  | lazyParserInfo (catName : Name) (declName : Name) (leading : Bool) (firstTokens : FirstTokens)
      (tokens : List Token) (kinds : List SyntaxNodeKind) (prio : Nat) : OLeanEntry
  deriving Inhabited

inductive Entry where
  | token     (val : Token) : Entry
  | kind      (val : SyntaxNodeKind) : Entry
  | category  (catName : Name) (declName : Name) (behavior : LeadingIdentBehavior)
  | parser    (catName : Name) (declName : Name) (leading : Bool) (p : Parser) (prio : Nat) : Entry
  deriving Inhabited

def Entry.toOLeanEntry : Entry → OLeanEntry
  | token v             => OLeanEntry.token v
  | kind v              => OLeanEntry.kind v
  | category c d b      => OLeanEntry.category c d b
  | parser c d _ _ prio => OLeanEntry.parser c d prio

structure State where
  tokens      : TokenTable := {}
  kinds       : SyntaxNodeKindSet := {}
  categories  : ParserCategories := {}
  deriving Inhabited

end ParserExtension

open ParserExtension in
abbrev ParserExtension := ScopedEnvExtension OLeanEntry Entry State

private def ParserExtension.mkInitial : IO ParserExtension.State := do
  let tokens     ← builtinTokenTable.get
  let kinds      ← builtinSyntaxNodeKindSetRef.get
  let categories ← builtinParserCategoriesRef.get
  pure { tokens := tokens, kinds := kinds, categories := categories }

private def addTokenConfig (tokens : TokenTable) (tk : Token) : Except String TokenTable := do
  if tk == "" then throw "invalid empty symbol"
  else match tokens.find? tk with
    | none   => pure $ tokens.insert tk tk
    | some _ => pure tokens

def throwUnknownParserCategory {α} (catName : Name) : ExceptT String Id α :=
  throw s!"unknown parser category `{catName}`"

abbrev getCategory (categories : ParserCategories) (catName : Name) : Option ParserCategory :=
  categories.find? catName

def addLeadingParser (categories : ParserCategories) (catName declName : Name) (p : Parser) (prio : Nat) : Except String ParserCategories :=
  match getCategory categories catName with
  | none     =>
    throwUnknownParserCategory catName
  | some cat =>
    let kinds := cat.kinds.insert declName
    let addTokens (tks : List Token) : Except String ParserCategories :=
      let tks    := tks.map Name.mkSimple
      let tables := tks.eraseDups.foldl (init := cat.tables) fun tables tk =>
        { tables with leadingTable := tables.leadingTable.insert tk (p, prio) }
      pure $ categories.insert catName { cat with kinds, tables }
    match p.info.firstTokens with
    | FirstTokens.tokens tks    => addTokens tks
    | FirstTokens.optTokens tks => addTokens tks
    | _ =>
      let tables := { cat.tables with leadingParsers := (p, prio) :: cat.tables.leadingParsers }
      pure $ categories.insert catName { cat with kinds, tables }

private def addTrailingParserAux (tables : PrattParsingTables) (p : TrailingParser) (prio : Nat) : PrattParsingTables :=
  let addTokens (tks : List Token) : PrattParsingTables :=
    let tks := tks.map fun tk => Name.mkSimple tk
    tks.eraseDups.foldl (init := tables) fun tables tk =>
      { tables with trailingTable := tables.trailingTable.insert tk (p, prio) }
  match p.info.firstTokens with
  | FirstTokens.tokens tks    => addTokens tks
  | FirstTokens.optTokens tks => addTokens tks
  | _                         => { tables with trailingParsers := (p, prio) :: tables.trailingParsers }

def addTrailingParser (categories : ParserCategories) (catName declName : Name) (p : TrailingParser) (prio : Nat) : Except String ParserCategories :=
  match getCategory categories catName with
  | none     => throwUnknownParserCategory catName
  | some cat =>
    let kinds := cat.kinds.insert declName
    let tables := addTrailingParserAux cat.tables p prio
    pure $ categories.insert catName { cat with kinds, tables }

def addParser (categories : ParserCategories) (catName declName : Name)
    (leading : Bool) (p : Parser) (prio : Nat) : Except String ParserCategories := do
  match leading, p with
  | true, p  => addLeadingParser categories catName declName p prio
  | false, p => addTrailingParser categories catName declName p prio

def addParserTokens (tokenTable : TokenTable) (info : ParserInfo) : Except String TokenTable :=
  let newTokens := info.collectTokens []
  newTokens.foldlM addTokenConfig tokenTable

private def updateBuiltinTokens (info : ParserInfo) (declName : Name) : IO Unit := do
  let tokenTable ← builtinTokenTable.swap {}
  match addParserTokens tokenTable info with
  | Except.ok tokenTable => builtinTokenTable.set tokenTable
  | Except.error msg     => throw (IO.userError s!"invalid builtin parser `{privateToUserName declName}`, {msg}")

def ParserExtension.addEntryImpl (s : State) (e : Entry) : State :=
  match e with
  | Entry.token tk =>
    match addTokenConfig s.tokens tk with
    | Except.ok tokens => { s with tokens }
    | Except.error e   => panic! s!"ParserExtension.addEntryImpl: {e}"
  | Entry.kind k =>
    { s with kinds := s.kinds.insert k }
  | Entry.category catName declName behavior =>
    if s.categories.contains catName then s
    else { s with
           categories := s.categories.insert catName { declName, behavior } }
  | Entry.parser catName declName leading parser prio =>
    match addParser s.categories catName declName leading parser prio with
    | Except.ok categories => { s with categories }
    | Except.error e       => panic! s!"ParserExtension.addEntryImpl: {e}"

/-- Parser aliases for making `ParserDescr` extensible -/
inductive AliasValue (α : Type) where
  | const  (p : α)
  | unary  (p : α → α)
  | binary (p : α → α → α)

abbrev AliasTable (α) := NameMap (AliasValue α)

def registerAliasCore {α} (mapRef : IO.Ref (AliasTable α)) (aliasName : Name) (value : AliasValue α) : IO Unit := do
  unless (← initializing) do throw ↑"aliases can only be registered during initialization"
  if (← mapRef.get).contains aliasName then
    throw ↑s!"alias `{aliasName}` has already been declared"
  mapRef.modify (·.insert aliasName value)

def getAlias {α} (mapRef : IO.Ref (AliasTable α)) (aliasName : Name) : IO (Option (AliasValue α)) := do
  return (← mapRef.get).find? aliasName

def getConstAlias {α} (mapRef : IO.Ref (AliasTable α)) (aliasName : Name) : IO α := do
  match (← getAlias mapRef aliasName) with
  | some (AliasValue.const v)  => pure v
  | some (AliasValue.unary _)  => throw ↑s!"parser `{aliasName}` is not a constant, it takes one argument"
  | some (AliasValue.binary _) => throw ↑s!"parser `{aliasName}` is not a constant, it takes two arguments"
  | none   => throw ↑s!"parser `{aliasName}` was not found"

def getUnaryAlias {α} (mapRef : IO.Ref (AliasTable α)) (aliasName : Name) : IO (α → α) := do
  match (← getAlias mapRef aliasName) with
  | some (AliasValue.unary v) => pure v
  | some _ => throw ↑s!"parser `{aliasName}` does not take one argument"
  | none   => throw ↑s!"parser `{aliasName}` was not found"

def getBinaryAlias {α} (mapRef : IO.Ref (AliasTable α)) (aliasName : Name) : IO (α → α → α) := do
  match (← getAlias mapRef aliasName) with
  | some (AliasValue.binary v) => pure v
  | some _ => throw ↑s!"parser `{aliasName}` does not take two arguments"
  | none   => throw ↑s!"parser `{aliasName}` was not found"

abbrev ParserAliasValue := AliasValue Parser

structure ParserAliasInfo where
  declName : Name := .anonymous
  /-- Number of syntax nodes produced by this parser. `none` means "sum of input sizes". -/
  stackSz? : Option Nat := some 1
  /-- Whether arguments should be wrapped in `group(·)` if they do not produce exactly one syntax node. -/
  autoGroupArgs : Bool := stackSz?.isSome

builtin_initialize parserAliasesRef : IO.Ref (NameMap ParserAliasValue) ← IO.mkRef {}
builtin_initialize parserAlias2kindRef : IO.Ref (NameMap SyntaxNodeKind) ← IO.mkRef {}
builtin_initialize parserAliases2infoRef : IO.Ref (NameMap ParserAliasInfo) ← IO.mkRef {}

def getParserAliasInfo (aliasName : Name) : IO ParserAliasInfo := do
  return (← parserAliases2infoRef.get).getD aliasName {}

-- Later, we define macro `register_parser_alias` which registers a parser, formatter and parenthesizer
def registerAlias (aliasName declName : Name) (p : ParserAliasValue) (kind? : Option SyntaxNodeKind := none) (info : ParserAliasInfo := {}) : IO Unit := do
  registerAliasCore parserAliasesRef aliasName p
  if let some kind := kind? then
    parserAlias2kindRef.modify (·.insert aliasName kind)
  parserAliases2infoRef.modify (·.insert aliasName { info with declName })

instance : Coe Parser ParserAliasValue := { coe := AliasValue.const }
instance : Coe (Parser → Parser) ParserAliasValue := { coe := AliasValue.unary }
instance : Coe (Parser → Parser → Parser) ParserAliasValue := { coe := AliasValue.binary }

def isParserAlias (aliasName : Name) : IO Bool := do
  match (← getAlias parserAliasesRef aliasName) with
  | some _ => pure true
  | _      => pure false

def getSyntaxKindOfParserAlias? (aliasName : Name) : IO (Option SyntaxNodeKind) :=
  return (← parserAlias2kindRef.get).find? aliasName

def ensureUnaryParserAlias (aliasName : Name) : IO Unit :=
  discard $ getUnaryAlias parserAliasesRef aliasName

def ensureBinaryParserAlias (aliasName : Name) : IO Unit :=
  discard $ getBinaryAlias parserAliasesRef aliasName

def ensureConstantParserAlias (aliasName : Name) : IO Unit :=
  discard $ getConstAlias parserAliasesRef aliasName

unsafe def mkParserOfConstantUnsafe (constName : Name) (compileParserDescr : ParserDescr → ImportM Parser) : ImportM (Bool × Parser) := do
  let env  := (← read).env
  let opts := (← read).opts
  match env.find? constName with
  | none      => throw ↑s!"Unknown constant `{constName}`"
  | some info =>
    match info.type with
    | Expr.const `Lean.Parser.TrailingParser _ =>
      let p ← IO.ofExcept $ env.evalConst Parser opts constName
      pure ⟨false, p⟩
    | Expr.const `Lean.Parser.Parser _ =>
      let p ← IO.ofExcept $ env.evalConst Parser opts constName
      pure ⟨true, p⟩
    | Expr.const `Lean.ParserDescr _ =>
      let d ← IO.ofExcept $ env.evalConst ParserDescr opts constName
      let p ← compileParserDescr d
      pure ⟨true, p⟩
    | Expr.const `Lean.TrailingParserDescr _ =>
      let d ← IO.ofExcept $ env.evalConst TrailingParserDescr opts constName
      let p ← compileParserDescr d
      pure ⟨false, p⟩
    | _ => throw ↑s!"unexpected parser type at `{constName}` (`ParserDescr`, `TrailingParserDescr`, `Parser` or `TrailingParser` expected)"

@[implemented_by mkParserOfConstantUnsafe]
opaque mkParserOfConstantAux (constName : Name) (compileParserDescr : ParserDescr → ImportM Parser) : ImportM (Bool × Parser)

partial def compileParserDescr (categories : ParserCategories) (d : ParserDescr) : ImportM Parser :=
  let rec visit : ParserDescr → ImportM Parser
    | ParserDescr.const n                             => getConstAlias parserAliasesRef n
    | ParserDescr.unary n d                           => return (← getUnaryAlias parserAliasesRef n) (← visit d)
    | ParserDescr.binary n d₁ d₂                      => return (← getBinaryAlias parserAliasesRef n) (← visit d₁) (← visit d₂)
    | ParserDescr.node k prec d                       => return leadingNode k prec (← visit d)
    | ParserDescr.nodeWithAntiquot n k d              => return withCache k (nodeWithAntiquot n k (← visit d) (anonymous := true))
    | ParserDescr.sepBy p sep psep trail              => return sepBy (← visit p) sep (← visit psep) trail
    | ParserDescr.sepBy1 p sep psep trail             => return sepBy1 (← visit p) sep (← visit psep) trail
    | ParserDescr.trailingNode k prec lhsPrec d       => return trailingNode k prec lhsPrec (← visit d)
    | ParserDescr.symbol tk                           => return symbol tk
    | ParserDescr.nonReservedSymbol tk includeIdent   => return nonReservedSymbol tk includeIdent
    | ParserDescr.unicodeSymbol tk asciiTk preserve   => return unicodeSymbol tk asciiTk preserve
    | ParserDescr.parser constName                    => do
      let (_, p) ← mkParserOfConstantAux constName visit;
      pure p
    | ParserDescr.cat catName prec                    =>
      match getCategory categories catName with
      | some _ => pure $ categoryParser catName prec
      | none   => IO.ofExcept $ throwUnknownParserCategory catName
  visit d

def mkParserOfConstant (categories : ParserCategories) (constName : Name) : ImportM (Bool × Parser) :=
  mkParserOfConstantAux constName (compileParserDescr categories)

structure ParserAttributeHook where
  /-- Called after a parser attribute is applied to a declaration. -/
  postAdd (catName : Name) (declName : Name) (builtin : Bool) : AttrM Unit

builtin_initialize parserAttributeHooks : IO.Ref (List ParserAttributeHook) ← IO.mkRef {}

def registerParserAttributeHook (hook : ParserAttributeHook) : IO Unit := do
  parserAttributeHooks.modify fun hooks => hook::hooks

def runParserAttributeHooks (catName : Name) (declName : Name) (builtin : Bool) : AttrM Unit := do
  let hooks ← parserAttributeHooks.get
  hooks.forM fun hook => hook.postAdd catName declName builtin

builtin_initialize
  registerBuiltinAttribute {
    name  := `run_builtin_parser_attribute_hooks
    descr := "explicitly run hooks normally activated by builtin parser attributes"
    add   := fun decl stx _ => do
      Attribute.Builtin.ensureNoArgs stx
      runParserAttributeHooks Name.anonymous decl (builtin := true)
  }

builtin_initialize
  registerBuiltinAttribute {
    name  := `run_parser_attribute_hooks
    descr := "explicitly run hooks normally activated by parser attributes"
    add   := fun decl stx _ => do
      Attribute.Builtin.ensureNoArgs stx
      runParserAttributeHooks Name.anonymous decl (builtin := false)
  }

/-- While held, this thread does not see a `--turbo` worker's cancellation or deadline; plain `lean` has
neither. -/
@[extern "lean_turbo_hold"] private opaque turboHold (on : Bool) : BaseIO Unit

@[inline] private def turboHoldSafe (on : Bool) : BaseIO Unit :=
  if !hasTurboRuntime then pure () else turboHold on

/--
What importing a parser declaration without evaluating it needs (see `mkLazyParser`): whether the
parser is leading, its first tokens, and the tokens and syntax node kinds its `ParserInfo` reports.
-/
structure LazyParserInfo where
  declName    : Name
  leading     : Bool
  firstTokens : FirstTokens
  tokens      : List Token
  kinds       : List SyntaxNodeKind
  deriving Inhabited

/--
The `LazyParserInfo` of the parsers a module registers, sorted by declaration name. It is kept apart
from the parser extension, whose entries stay those of upstream Lean: stock Lean skips the entries
of an extension it does not know, and so imports the modules Leaner writes, while it misreads a
parser extension entry of a kind it does not know.
-/
builtin_initialize lazyParserInfoExt :
    PersistentEnvExtension LazyParserInfo LazyParserInfo (Array LazyParserInfo) ←
  registerPersistentEnvExtension {
    mkInitial       := pure #[]
    addImportedFn   := fun _ => pure #[]
    addEntryFn      := Array.push
    exportEntriesFn := fun infos => infos.qsort (Name.quickLt ·.declName ·.declName)
  }

/-- What the module declaring `declName` recorded about it with `lazyParserInfoExt`. -/
def findLazyParserInfo? (env : Environment) (declName : Name) : Option LazyParserInfo := do
  let modIdx ← env.getModuleIdxFor? declName
  (lazyParserInfoExt.getModuleEntries env modIdx).binSearch { (default : LazyParserInfo) with declName }
    (Name.quickLt ·.declName ·.declName)

/--
Evaluates the parser declaration on first use. Imported parsers are numerous and mostly unused by
any given file, and evaluating interpreted parser descriptions eagerly dominated the import cost of
large libraries. The parsing tables only need the recorded first tokens. The evaluation costs no
heartbeats, as Lean evaluates the parser at import, before any command counts them.
-/
private unsafe def mkLazyParserUnsafe (ctx : ImportM.Context) (categories : ParserCategories)
    (declName : Name) (firstTokens : FirstTokens) (tokens : List Token)
    (kinds : List SyntaxNodeKind) : Parser :=
  let parser : Thunk (Except String Parser) := Thunk.mk fun _ => unsafeBaseIO do
    let heartbeats ← IO.getNumHeartbeats
    turboHoldSafe true
    let res ← (mkParserOfConstant categories declName ctx).toBaseIO
    turboHoldSafe false
    IO.setNumHeartbeats heartbeats
    match res with
    | .ok (_, p) => return .ok p
    | .error e => return .error s!"failed to initialize parser `{declName}`: {e}"
  { info := {
      firstTokens
      collectTokens := fun tks => tokens ++ tks
      collectKinds := fun s => kinds.foldl (fun s k => s.insert k) s }
    fn := fun c s =>
      match parser.get with
      | .ok p => p.fn c s
      | .error msg => s.mkUnexpectedError msg }

@[implemented_by mkLazyParserUnsafe]
private opaque mkLazyParser (ctx : ImportM.Context) (categories : ParserCategories)
    (declName : Name) (firstTokens : FirstTokens) (tokens : List Token)
    (kinds : List SyntaxNodeKind) : Parser

private def dummyParserFn : ParserFn := fun _ s => s

private partial def getAppFnArgsMData (e : Expr) : Expr × Array Expr :=
  go e []
where
  go (e : Expr) (acc : List Expr) : Expr × Array Expr :=
    match e.consumeMData with
    | .app f a => go f (a :: acc)
    | fn => (fn, acc.toArray)

private def exprToString? (e : Expr) : Option String :=
  match e.consumeMData with
  | .lit (.strVal s) => some s
  | _ => none

private def exprToBool? (e : Expr) : Option Bool :=
  match e.consumeMData with
  | .const ``Bool.true _ => some true
  | .const ``Bool.false _ => some false
  | _ => none

private partial def exprToNat? (e : Expr) : Option Nat :=
  let e := e.consumeMData
  match e with
  | .lit (.natVal n) => some n
  | .const ``Nat.zero _ => some 0
  | _ =>
    let (fn, args) := getAppFnArgsMData e
    match fn, args with
    | .const ``Nat.succ _, #[a] => (exprToNat? a).map (· + 1)
    | .const ``OfNat.ofNat _, #[_, n, _] =>
      match n.consumeMData with
      | .lit (.natVal v) => some v
      | _ => none
    | _, _ => none

private partial def exprToName? (e : Expr) : Option Name :=
  let e := e.consumeMData
  match e with
  | .const ``Lean.Name.anonymous _ => some .anonymous
  | _ =>
    let (fn, args) := getAppFnArgsMData e
    match fn, args with
    | .const ``Lean.Name.str _, #[p, s]
    | .const ``Lean.Name.mkStr _, #[p, s] =>
      match exprToName? p, exprToString? s with
      | some p, some s => some (.str p s)
      | _, _ => none
    | .const ``Lean.Name.num _, #[p, n]
    | .const ``Lean.Name.mkNum _, #[p, n] =>
      match exprToName? p, exprToNat? n with
      | some p, some n => some (.num p n)
      | _, _ => none
    | .const ``Lean.Name.mkSimple _, #[s]
    | .const ``Lean.Name.mkStr1 _, #[s] =>
      (exprToString? s).map Name.mkStr1
    | .const ``Lean.Name.mkStr2 _, #[s1, s2] => do
      return Name.mkStr2 (← exprToString? s1) (← exprToString? s2)
    | .const ``Lean.Name.mkStr3 _, #[s1, s2, s3] => do
      return Name.mkStr3 (← exprToString? s1) (← exprToString? s2) (← exprToString? s3)
    | .const ``Lean.Name.mkStr4 _, #[s1, s2, s3, s4] => do
      return Name.mkStr4 (← exprToString? s1) (← exprToString? s2) (← exprToString? s3) (← exprToString? s4)
    | .const ``Lean.Name.mkStr5 _, #[s1, s2, s3, s4, s5] => do
      return Name.mkStr5 (← exprToString? s1) (← exprToString? s2) (← exprToString? s3) (← exprToString? s4) (← exprToString? s5)
    | .const ``Lean.Name.mkStr6 _, #[s1, s2, s3, s4, s5, s6] => do
      return Name.mkStr6 (← exprToString? s1) (← exprToString? s2) (← exprToString? s3) (← exprToString? s4) (← exprToString? s5) (← exprToString? s6)
    | .const ``Lean.Name.mkStr7 _, #[s1, s2, s3, s4, s5, s6, s7] => do
      return Name.mkStr7 (← exprToString? s1) (← exprToString? s2) (← exprToString? s3) (← exprToString? s4) (← exprToString? s5) (← exprToString? s6) (← exprToString? s7)
    | .const ``Lean.Name.mkStr8 _, #[s1, s2, s3, s4, s5, s6, s7, s8] => do
      return Name.mkStr8 (← exprToString? s1) (← exprToString? s2) (← exprToString? s3) (← exprToString? s4) (← exprToString? s5) (← exprToString? s6) (← exprToString? s7) (← exprToString? s8)
    | .const ``Lean.Name.append _, #[p, q] => do
      return (← exprToName? p) ++ (← exprToName? q)
    | _, _ => none

mutual
/--
Extracts `ParserInfo` directly from the kernel `Expr` of a `ParserDescr` / `TrailingParserDescr`
definition, avoiding IR-interpreter evaluation and `ParserFn` closure construction for stock
`.olean` `OLeanEntry.parser` entries. Returns `none` on any unrecognized constructor or non-literal
argument so the caller falls back seamlessly to `mkParserOfConstant`.
-/
private partial def evalParserDescrExprInfo?
    (ctx : ImportM.Context) (aliases : NameMap ParserAliasValue) (catSkeleton : ParserCategories)
    (fuel : Nat) (e : Expr) (cache : Std.HashMap Name ParserInfo) :
    IO (Option ParserInfo × Std.HashMap Name ParserInfo) := do
  match fuel with
  | 0 => return (none, cache)
  | fuel + 1 =>
    let (fn, args) := getAppFnArgsMData e
    match fn, args with
    | .const ``ParserDescr.const _, #[nExpr] =>
      let some n := exprToName? nExpr | return (none, cache)
      match aliases.find? n with
      | some (.const p) => return (some p.info, cache)
      | _ => return (none, cache)
    | .const ``ParserDescr.unary _, #[nExpr, dExpr] =>
      let some n := exprToName? nExpr | return (none, cache)
      match aliases.find? n with
      | some (.unary f) =>
        match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel dExpr cache with
        | (some dInfo, cache) =>
          return (some (f { info := dInfo, fn := dummyParserFn }).info, cache)
        | (none, cache) => return (none, cache)
      | _ => return (none, cache)
    | .const ``ParserDescr.binary _, #[nExpr, d1Expr, d2Expr] =>
      let some n := exprToName? nExpr | return (none, cache)
      match n with
      | `andthen =>
        if !aliases.contains `andthen then
          return (none, cache)
        match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel d1Expr cache with
        | (some i1, cache) =>
          match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel d2Expr cache with
          | (some i2, cache) => return (some (andthenInfo i1 i2), cache)
          | (none, cache) => return (none, cache)
        | (none, cache) => return (none, cache)
      | `orelse =>
        if !aliases.contains `orelse then
          return (none, cache)
        match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel d1Expr cache with
        | (some i1, cache) =>
          match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel d2Expr cache with
          | (some i2, cache) => return (some (orelseInfo i1 i2), cache)
          | (none, cache) => return (none, cache)
        | (none, cache) => return (none, cache)
      | _ =>
        match aliases.find? n with
        | some (.binary f) =>
          match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel d1Expr cache with
          | (some i1, cache) =>
            match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel d2Expr cache with
            | (some i2, cache) =>
              return (some (f { info := i1, fn := dummyParserFn } { info := i2, fn := dummyParserFn }).info, cache)
            | (none, cache) => return (none, cache)
          | (none, cache) => return (none, cache)
        | _ => return (none, cache)
    | .const ``ParserDescr.node _, #[kExpr, _precExpr, dExpr] =>
      let some k := exprToName? kExpr | return (none, cache)
      match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel dExpr cache with
      | (some dInfo, cache) => return (some (nodeInfo k dInfo), cache)
      | (none, cache) => return (none, cache)
    | .const ``ParserDescr.trailingNode _, #[kExpr, _precExpr, _lhsPrecExpr, dExpr] =>
      let some k := exprToName? kExpr | return (none, cache)
      match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel dExpr cache with
      | (some dInfo, cache) => return (some (nodeInfo k dInfo), cache)
      | (none, cache) => return (none, cache)
    | .const ``ParserDescr.nodeWithAntiquot _, #[nExpr, kExpr, dExpr] =>
      let some n := exprToString? nExpr | return (none, cache)
      let some k := exprToName? kExpr | return (none, cache)
      match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel dExpr cache with
      | (some dInfo, cache) =>
        return (some (nodeWithAntiquot n k { info := dInfo, fn := dummyParserFn } (anonymous := true)).info, cache)
      | (none, cache) => return (none, cache)
    | .const ``ParserDescr.sepBy _, #[pExpr, sepExpr, psepExpr, _trailExpr] =>
      let some sep := exprToString? sepExpr | return (none, cache)
      match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel pExpr cache with
      | (some pInfo, cache) =>
        match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel psepExpr cache with
        | (some psepInfo, cache) =>
          return (some (sepBy { info := pInfo, fn := dummyParserFn } sep { info := psepInfo, fn := dummyParserFn } false).info, cache)
        | (none, cache) => return (none, cache)
      | (none, cache) => return (none, cache)
    | .const ``ParserDescr.sepBy1 _, #[pExpr, sepExpr, psepExpr, _trailExpr] =>
      let some sep := exprToString? sepExpr | return (none, cache)
      match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel pExpr cache with
      | (some pInfo, cache) =>
        match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel psepExpr cache with
        | (some psepInfo, cache) =>
          return (some (sepBy1 { info := pInfo, fn := dummyParserFn } sep { info := psepInfo, fn := dummyParserFn } false).info, cache)
        | (none, cache) => return (none, cache)
      | (none, cache) => return (none, cache)
    | .const ``ParserDescr.symbol _, #[tkExpr] =>
      let some tk := exprToString? tkExpr | return (none, cache)
      return (some (symbolInfo tk.trimAscii.toString), cache)
    | .const ``ParserDescr.nonReservedSymbol _, #[tkExpr, incExpr] =>
      let some tk := exprToString? tkExpr | return (none, cache)
      let some inc := exprToBool? incExpr | return (none, cache)
      return (some (nonReservedSymbolInfo tk.trimAscii.toString inc), cache)
    | .const ``ParserDescr.unicodeSymbol _, #[tkExpr, asciiExpr, _preserveExpr] =>
      let some tk := exprToString? tkExpr | return (none, cache)
      let some ascii := exprToString? asciiExpr | return (none, cache)
      return (some (unicodeSymbolInfo tk.trimAscii.toString ascii.trimAscii.toString), cache)
    | .const ``ParserDescr.cat _, #[catExpr, _precExpr] =>
      let some catName := exprToName? catExpr | return (none, cache)
      match getCategory catSkeleton catName with
      | some _ => return (some ({} : ParserInfo), cache)
      | none => return (none, cache)
    | .const ``ParserDescr.parser _, #[constExpr] =>
      let some constName := exprToName? constExpr | return (none, cache)
      evalConstParserInfo? ctx aliases catSkeleton fuel constName (allowParser := true) cache
    | .const constName [], #[] =>
      evalConstParserInfo? ctx aliases catSkeleton fuel constName (allowParser := false) cache
    | _, _ => return (none, cache)

private partial def evalConstParserInfo?
    (ctx : ImportM.Context) (aliases : NameMap ParserAliasValue) (catSkeleton : ParserCategories)
    (fuel : Nat) (constName : Name) (allowParser : Bool) (cache : Std.HashMap Name ParserInfo) :
    IO (Option ParserInfo × Std.HashMap Name ParserInfo) := do
  if let some info := cache[constName]? then
    return (some info, cache)
  if ctx.env.header.isModule && getIRPhases ctx.env constName == .runtime then
    return (none, cache)
  match ctx.env.find? constName with
  | some (.defnInfo defn) =>
    match defn.type with
    | .const `Lean.ParserDescr _
    | .const `Lean.TrailingParserDescr _ =>
      match ← evalParserDescrExprInfo? ctx aliases catSkeleton fuel defn.value cache with
      | (some info, cache) => return (some info, cache.insert constName info)
      | (none, cache) =>
        match ← (mkParserOfConstant catSkeleton constName ctx).toBaseIO with
        | .ok (_, p) => return (some p.info, cache.insert constName p.info)
        | .error _ => return (none, cache)
    | .const `Lean.Parser.Parser _
    | .const `Lean.Parser.TrailingParser _ =>
      if !allowParser then
        return (none, cache)
      match ← (mkParserOfConstant catSkeleton constName ctx).toBaseIO with
      | .ok (_, p) => return (some p.info, cache.insert constName p.info)
      | .error _ => return (none, cache)
    | _ => return (none, cache)
  | some info =>
    match info.type with
    | .const `Lean.ParserDescr _
    | .const `Lean.TrailingParserDescr _ =>
      match ← (mkParserOfConstant catSkeleton constName ctx).toBaseIO with
      | .ok (_, p) => return (some p.info, cache.insert constName p.info)
      | .error _ => return (none, cache)
    | .const `Lean.Parser.Parser _
    | .const `Lean.Parser.TrailingParser _ =>
      if !allowParser then
        return (none, cache)
      match ← (mkParserOfConstant catSkeleton constName ctx).toBaseIO with
      | .ok (_, p) => return (some p.info, cache.insert constName p.info)
      | .error _ => return (none, cache)
    | _ => return (none, cache)
  | none => return (none, cache)
end

private def extractStockParserInfo?
    (ctx : ImportM.Context) (aliases : NameMap ParserAliasValue) (catSkeleton : ParserCategories)
    (declName : Name) (cache : Std.HashMap Name ParserInfo) :
    IO (Option (Bool × ParserInfo) × Std.HashMap Name ParserInfo) := do
  match ctx.env.find? declName with
  | some (.defnInfo defn) =>
    let leading? := match defn.type with
      | .const `Lean.ParserDescr _ => some true
      | .const `Lean.TrailingParserDescr _ => some false
      | _ => none
    let some leading := leading? | return (none, cache)
    if ctx.env.header.isModule && getIRPhases ctx.env declName == .runtime then
      return (none, cache)
    if let some info := cache[declName]? then
      return (some (leading, info), cache)
    match ← evalParserDescrExprInfo? ctx aliases catSkeleton 128 defn.value cache with
    | (some info, cache) => return (some (leading, info), cache.insert declName info)
    | (none, cache) => return (none, cache)
  | _ => return (none, cache)

private def resolveStockParser
    (ctx : ImportM.Context) (aliases : NameMap ParserAliasValue) (catSkeleton : ParserCategories)
    (catName declName : Name) (prio : Nat) (cache : Std.HashMap Name ParserInfo) :
    IO (ParserExtension.Entry × Std.HashMap Name ParserInfo) := do
  match ← extractStockParserInfo? ctx aliases catSkeleton declName cache with
  | (some (leading, info), cache) =>
    let firstTokens := info.firstTokens
    let tokens := info.collectTokens []
    let kinds := (info.collectKinds {}).toList.map (·.1)
    let p := mkLazyParser ctx catSkeleton declName firstTokens tokens kinds
    return (ParserExtension.Entry.parser catName declName leading p prio, cache)
  | (none, cache) =>
    let (leading, p) ← mkParserOfConstant catSkeleton declName ctx
    return (ParserExtension.Entry.parser catName declName leading p prio, cache)

private def resolveStockParserRange
    (ctx : ImportM.Context) (aliases : NameMap ParserAliasValue) (catSkeleton : ParserCategories)
    (jobs : Array (Name × Name × Nat)) (start stop : Nat) : IO (Array ParserExtension.Entry) := do
  let mut out := Array.emptyWithCapacity (stop - start)
  let mut cache : Std.HashMap Name ParserInfo := {}
  let mut i := start
  while i < stop do
    let (catName, declName, prio) := jobs[i]!
    let (entry, cache') ← resolveStockParser ctx aliases catSkeleton catName declName prio cache
    cache := cache'
    out := out.push entry
    i := i + 1
  return out

private def addParserTokensToTable (table : TokenMap (Parser × Nat)) (tks : List Token)
    (p : Parser) (prio : Nat) : TokenMap (Parser × Nat) :=
  match tks with
  | [] => table
  | [tk] => table.insert (Name.mkSimple tk) (p, prio)
  | [tk1, tk2] =>
    if tk1 == tk2 then
      table.insert (Name.mkSimple tk1) (p, prio)
    else
      let table := table.insert (Name.mkSimple tk1) (p, prio)
      table.insert (Name.mkSimple tk2) (p, prio)
  | _ =>
    let tks := tks.map Name.mkSimple
    tks.eraseDups.foldl (init := table) fun table tk =>
      table.insert tk (p, prio)

private def addParserToCategory (cat : ParserCategory) (declName : Name) (leading : Bool)
    (p : Parser) (prio : Nat) : ParserCategory :=
  let kinds := cat.kinds.insert declName
  let tables :=
    if leading then
      match p.info.firstTokens with
      | .tokens tks | .optTokens tks =>
        { cat.tables with leadingTable := addParserTokensToTable cat.tables.leadingTable tks p prio }
      | _ =>
        { cat.tables with leadingParsers := (p, prio) :: cat.tables.leadingParsers }
    else
      match p.info.firstTokens with
      | .tokens tks | .optTokens tks =>
        { cat.tables with trailingTable := addParserTokensToTable cat.tables.trailingTable tks p prio }
      | _ =>
        { cat.tables with trailingParsers := (p, prio) :: cat.tables.trailingParsers }
  { cat with kinds, tables }

private inductive GlobalParserPlanItem where
  | resolved (jobIdx : Nat)
  | lazy (catName declName : Name) (leading : Bool) (firstTokens : FirstTokens)
         (tokens : List Token) (kinds : List SyntaxNodeKind) (prio : Nat)

private inductive ScopedParserPlanItem where
  | direct (entry : ParserExtension.Entry)
  | resolved (jobIdx : Nat)
  | lazy (catName declName : Name) (leading : Bool) (firstTokens : FirstTokens)
         (tokens : List Token) (kinds : List SyntaxNodeKind) (prio : Nat)

/--
3-pass parallel & batched `addImportedFn` for `parserExtension`:
1. Pass 1 (serial): applies `token`, `kind`, and `category` entries, building a lightweight
   `catSkeleton` (category names only, avoiding pinning historical `PrattParsingTables` in lazy
   parsers) and collecting stock `OLeanEntry.parser` resolution jobs.
2. Pass 2 (parallel when large): resolves stock `OLeanEntry.parser` entries using the pure `Expr`
   `ParserDescr` extractor (falling back to `mkParserOfConstant`).
3. Pass 3 (serial, batched): updates each `ParserCategory` in a mutable `Std.HashMap` and flushes
   to `ParserCategories` once per category, while bulk-building `scopedEntries` into a switched
   `SMap`.
-/
private def ParserExtension.addImportedFn
    (as : Array (Array (ScopedEnvExtension.Entry ParserExtension.OLeanEntry))) :
    ImportM (ScopedEnvExtension.StateStack ParserExtension.OLeanEntry ParserExtension.Entry ParserExtension.State) := do
  let ctx ← read
  let initState ← ParserExtension.mkInitial
  let aliases ← parserAliasesRef.get
  let mut tokens := initState.tokens
  let mut kinds := initState.kinds
  let (initCatMap, initCatSkeleton) :=
    initState.categories.foldl
      (init := (({} : Std.HashMap Name ParserCategory), ({} : ParserCategories)))
      fun (cm, sk) catName cat =>
        (cm.insert catName cat, sk.insert catName { declName := cat.declName, behavior := cat.behavior })
  let mut catMap := initCatMap
  let mut catSkeleton := initCatSkeleton
  let mut toResolve : Array (Name × Name × Nat) := #[]
  let mut globalPlan : Array GlobalParserPlanItem := #[]
  let mut scopedPlans : Std.HashMap Name (Array ScopedParserPlanItem) := {}

  -- Pass 1: apply non-parser entries and collect parser jobs
  for a in as do
    for e in a do
      match e with
      | .global oe =>
        match oe with
        | .token tk =>
          match addTokenConfig tokens tk with
          | .ok tks => tokens := tks
          | .error err =>
            let _ : Unit := panic! s!"ParserExtension.addEntryImpl: {err}"
            pure ()
        | .kind k =>
          kinds := kinds.insert k
        | .category catName declName behavior =>
          if !catMap.contains catName then
            let cat : ParserCategory := { declName, behavior }
            catMap := catMap.insert catName cat
            catSkeleton := catSkeleton.insert catName cat
        | .parser catName declName prio =>
          if let some info := findLazyParserInfo? ctx.env declName then
            globalPlan := globalPlan.push (.lazy catName declName info.leading info.firstTokens info.tokens info.kinds prio)
          else
            let jobIdx := toResolve.size
            toResolve := toResolve.push (catName, declName, prio)
            globalPlan := globalPlan.push (.resolved jobIdx)
        | .lazyParser catName declName leading firstTokens prio =>
          globalPlan := globalPlan.push (.lazy catName declName leading firstTokens [] [] prio)
        | .lazyParserInfo catName declName leading firstTokens tks ks prio =>
          globalPlan := globalPlan.push (.lazy catName declName leading firstTokens tks ks prio)
      | .«scoped» ns oe =>
        let item : ScopedParserPlanItem := match oe with
          | .token tk => .direct (.token tk)
          | .kind k => .direct (.kind k)
          | .category c d b => .direct (.category c d b)
          | .parser catName declName prio =>
            if let some info := findLazyParserInfo? ctx.env declName then
              .lazy catName declName info.leading info.firstTokens info.tokens info.kinds prio
            else
              .resolved toResolve.size
          | .lazyParser catName declName leading firstTokens prio =>
            .lazy catName declName leading firstTokens [] [] prio
          | .lazyParserInfo catName declName leading firstTokens tks ks prio =>
            .lazy catName declName leading firstTokens tks ks prio
        if let .parser catName declName prio := oe then
          if (findLazyParserInfo? ctx.env declName).isNone then
            toResolve := toResolve.push (catName, declName, prio)
        scopedPlans := scopedPlans.alter ns fun
          | some arr => some (arr.push item)
          | none => some #[item]

  -- Pass 2: resolve stock `OLeanEntry.parser` entries (parallel for large imports)
  let resolved : Array ParserExtension.Entry ←
    if toResolve.size == 0 then
      pure #[]
    else if toResolve.size < 64 then
      resolveStockParserRange ctx aliases catSkeleton toResolve 0 toResolve.size
    else
      let hw := max 1 (System.Platform.Internal.getHardwareConcurrency ()).toNat
      let numWorkers := min (min hw 8) ((toResolve.size + 31) / 32)
      if numWorkers ≤ 1 then
        resolveStockParserRange ctx aliases catSkeleton toResolve 0 toResolve.size
      else
        let chunk := (toResolve.size + numWorkers - 1) / numWorkers
        let mut tasks : Array (Task (Except IO.Error (Array ParserExtension.Entry))) :=
          Array.emptyWithCapacity numWorkers
        let mut start := 0
        while start < toResolve.size do
          let stop := min (start + chunk) toResolve.size
          let s := start
          let e := stop
          tasks := tasks.push (← IO.asTask (resolveStockParserRange ctx aliases catSkeleton toResolve s e))
          start := stop
        let mut acc := Array.emptyWithCapacity toResolve.size
        for t in tasks do
          let part ← IO.ofExcept t.get
          acc := acc ++ part
        pure acc

  -- Pass 3: batched per-category table update and bulk scopedEntries construction
  for item in globalPlan do
    let (catName, declName, leading, p, prio) := match item with
      | .resolved jobIdx =>
        match resolved[jobIdx]! with
        | .parser c d l p pr => (c, d, l, p, pr)
        | _ => unreachable!
      | .lazy c d l ft tks ks pr =>
        (c, d, l, mkLazyParser ctx catSkeleton d ft tks ks, pr)
    if catMap.contains catName then
      catMap := catMap.alter catName fun
        | some cat => some (addParserToCategory cat declName leading p prio)
        | none => none
    else
      let _ : Unit := panic! s!"ParserExtension.addEntryImpl: unknown parser category `{catName}`"
      pure ()

  let mut categories : ParserCategories := {}
  for (catName, cat) in catMap do
    categories := categories.insert catName cat

  let mut scopedMap : Std.HashMap Name (PArray ParserExtension.Entry) :=
    Std.HashMap.emptyWithCapacity scopedPlans.size
  for (ns, items) in scopedPlans do
    let mut entries := Array.emptyWithCapacity items.size
    for item in items do
      let entry : ParserExtension.Entry := match item with
        | .direct e => e
        | .resolved jobIdx => resolved[jobIdx]!
        | .lazy c d l ft tks ks pr =>
          .parser c d l (mkLazyParser ctx catSkeleton d ft tks ks) pr
      entries := entries.push entry
    scopedMap := scopedMap.insert ns (Lean.Array.toPArray' entries)

  let state : ParserExtension.State := { tokens, kinds, categories }
  let scopedEntries : ScopedEnvExtension.ScopedEntries ParserExtension.Entry :=
    { map := SMap.fromHashMap scopedMap false }
  return { stateStack := [{ state }], scopedEntries }

private def ParserExtension.OLeanEntry.toEntry (s : State) : OLeanEntry → ImportM Entry
  | token tk       => return Entry.token tk
  | kind k         => return Entry.kind k
  | category c d l => return Entry.category c d l
  | parser catName declName prio => do
    let ctx ← read
    -- A module Leaner wrote recorded what the parser needs to be imported without evaluating it;
    -- one stock Lean wrote did not.
    if let some info := findLazyParserInfo? ctx.env declName then
      return Entry.parser catName declName info.leading
        (mkLazyParser ctx s.categories declName info.firstTokens info.tokens info.kinds) prio
    let aliases ← parserAliasesRef.get
    let (entry, _) ← resolveStockParser ctx aliases s.categories catName declName prio {}
    return entry
  | lazyParser catName declName leading firstTokens prio => do
    return Entry.parser catName declName leading
      (mkLazyParser (← read) s.categories declName firstTokens [] []) prio
  | lazyParserInfo catName declName leading firstTokens tokens kinds prio => do
    return Entry.parser catName declName leading
      (mkLazyParser (← read) s.categories declName firstTokens tokens kinds) prio

private unsafe def registerParserExtensionUnsafe
    (descr : ScopedEnvExtension.Descr ParserExtension.OLeanEntry ParserExtension.Entry ParserExtension.State) :
    IO ParserExtension := do
  let ext ← registerPersistentEnvExtension {
    name              := descr.name
    mkInitial         := ScopedEnvExtension.mkInitial descr
    addImportedFn     := ParserExtension.addImportedFn
    addEntryFn        := ScopedEnvExtension.addEntryFn descr
    exportEntriesFnEx := ScopedEnvExtension.exportEntriesFn descr
    statsFn           := fun s => format "number of local entries: " ++ format s.newEntries.length
    asyncMode         := .mainOnly
  }
  let ext : ParserExtension := { descr := descr, ext := ext }
  scopedEnvExtensionsRef.modify fun exts => exts.push (unsafeCast ext)
  return ext

@[implemented_by registerParserExtensionUnsafe]
private opaque registerParserExtension
    (descr : ScopedEnvExtension.Descr ParserExtension.OLeanEntry ParserExtension.Entry ParserExtension.State) :
    IO ParserExtension

builtin_initialize parserExtension : ParserExtension ←
  registerParserExtension {
    mkInitial       := ParserExtension.mkInitial
    addEntry        := ParserExtension.addEntryImpl
    toOLeanEntry    := ParserExtension.Entry.toOLeanEntry
    ofOLeanEntry    := ParserExtension.OLeanEntry.toEntry
  }

def getParserCategory? (env : Environment) (catName : Name) : Option ParserCategory :=
  (parserExtension.getState env).categories.find? catName

def isParserCategory (env : Environment) (catName : Name) : Bool :=
  getParserCategory? env catName |>.isSome

def addParserCategory (env : Environment) (catName declName : Name) (behavior : LeadingIdentBehavior) : Except String Environment := do
  if isParserCategory env catName then
    throwParserCategoryAlreadyDefined catName
  else
    return parserExtension.addEntry env <| ParserExtension.Entry.category catName declName behavior

def leadingIdentBehavior (env : Environment) (catName : Name) : LeadingIdentBehavior :=
  match getCategory (parserExtension.getState env).categories catName with
  | none     => LeadingIdentBehavior.default
  | some cat => cat.behavior

unsafe def evalParserConstUnsafe (declName : Name) (evalFallback? : Option ParserFn := none) : ParserFn := fun ctx s => unsafeBaseIO do
  let categories := (parserExtension.getState ctx.env).categories
  match (← (mkParserOfConstant categories declName { env := ctx.env, opts := ctx.options }).toBaseIO) with
  | .ok (_, p) =>
    -- We should manually register `p`'s tokens before invoking it as it might not be part of any syntax category (yet)
    return adaptUncacheableContextFn (fun ctx => { ctx with tokens := p.info.collectTokens [] |>.foldl (fun tks tk => tks.insert tk tk) ctx.tokens }) p.fn ctx s
  | .error e   =>
    if let some evalFallback := evalFallback? then
      return evalFallback ctx s
    else
      return s.mkUnexpectedError e.toString

@[implemented_by evalParserConstUnsafe]
opaque evalParserConst (declName : Name) (evalFallback? : Option ParserFn := none) : ParserFn

register_builtin_option internal.parseQuotWithCurrentStage : Bool := {
  defValue := false
  descr    := "(Lean bootstrapping) use parsers from the current stage inside quotations"
}

/-- Interpret `declName` if possible and inside a quotation, or else run `p`. The `ParserInfo` will always be taken from `p`. -/
def evalInsideQuot (declName : Name) : Parser → Parser := withFn fun f c s =>
  if c.quotDepth > 0 && !c.suppressInsideQuot && internal.parseQuotWithCurrentStage.get c.options && c.env.contains declName then
    adaptUncacheableContextFn (fun ctx =>
      { ctx with options := ctx.options.set `interpreter.prefer_native false })
      -- HACK: silently fall back to running compiled `f` on eval error, otherwise parser imported
      -- but not meta imported can lead to silent backtracking and confusing errors such as
      -- "unexpected token `by`". Note that the above `contains` already sets a silent fallback for
      -- "not imported at all".
      (evalParserConst (evalFallback? := some f) declName) c s
  else
    f c s

def addBuiltinParser (catName : Name) (declName : Name) (leading : Bool) (p : Parser) (prio : Nat) : IO Unit := do
  let p := evalInsideQuot declName p
  let categories ← builtinParserCategoriesRef.get
  let categories ← IO.ofExcept $ addParser categories catName declName leading p prio
  builtinParserCategoriesRef.set categories
  builtinSyntaxNodeKindSetRef.modify p.info.collectKinds
  updateBuiltinTokens p.info declName

def addBuiltinLeadingParser (catName : Name) (declName : Name) (p : Parser) (prio : Nat) : IO Unit :=
  addBuiltinParser catName declName true p prio

def addBuiltinTrailingParser (catName : Name) (declName : Name) (p : TrailingParser) (prio : Nat) : IO Unit :=
  addBuiltinParser catName declName false p prio

def mkCategoryAntiquotParser (kind : Name) : Parser :=
  mkAntiquot kind.toString kind (isPseudoKind := true)

-- helper decl to work around inlining issue https://github.com/leanprover/lean4/commit/3f6de2af06dd9a25f62294129f64bc05a29ea912#r41340377
@[inline] private def mkCategoryAntiquotParserFn (kind : Name) : ParserFn :=
  (mkCategoryAntiquotParser kind).fn

def categoryParserFnImpl (catName : Name) : ParserFn := fun ctx s =>
  let catName := if catName == `syntax then `stx else catName -- temporary Hack
  let categories := (parserExtension.getState ctx.env).categories
  match getCategory categories catName with
  | some cat =>
    prattParser catName cat.tables cat.behavior (mkCategoryAntiquotParserFn catName) ctx s
  | none     => s.mkUnexpectedError ("unknown parser category '" ++ toString catName ++ "'")

builtin_initialize
  categoryParserFnRef.set categoryParserFnImpl

def addToken (tk : Token) (kind : AttributeKind) : AttrM Unit := do
  -- Recall that `ParserExtension.addEntry` is pure, and assumes `addTokenConfig` does not fail.
  -- So, we must run it here to handle exception.
  discard <| ofExcept <| addTokenConfig (parserExtension.getState (← getEnv)).tokens tk
  parserExtension.add (ParserExtension.Entry.token tk) kind

def addSyntaxNodeKind (env : Environment) (k : SyntaxNodeKind) : Environment :=
  parserExtension.addEntry env <| ParserExtension.Entry.kind k

def isValidSyntaxNodeKind (env : Environment) (k : SyntaxNodeKind) : Bool :=
  let kinds := (parserExtension.getState env).kinds
  -- accept any constant in stage 1 (i.e. when compiled by stage 0) so that
  -- we can add a built-in parser and its elaborator in the same stage
  kinds.contains k || (Internal.isStage0 () && env.contains k)

def getSyntaxNodeKinds (env : Environment) : List SyntaxNodeKind :=
  let kinds := (parserExtension.getState env).kinds
  kinds.foldl (fun ks k _ => k::ks) []

def getTokenTable (env : Environment) : TokenTable :=
  (parserExtension.getState env).tokens

set_option linter.unusedVariables.funArgs false in
-- Note: `crlfToLf` preserves logical line and column numbers for each character.
def mkInputContext (input : String) (fileName : String)
    (normalizeLineEndings := true)
    (endPos := input.rawEndPos)
    (endPos_valid : endPos ≤ input.rawEndPos := by simp) :
    InputContext :=
  let text := FileMap.ofString input
  let next := if normalizeLineEndings then
    -- Convert the stop position to a line/column position so crlf translation doesn't invalidate it
    let endPos' := text.toPosition endPos
    let text := FileMap.ofString text.source.crlfToLf
    (text, text.ofPosition endPos')
  else
    (text, endPos)
  let text := next.1
  let endPos' := next.2
  if h : endPos' ≤ text.source.rawEndPos then
    .mk text.source fileName (fileMap := text) (endPos := endPos') (endPos_valid := h)
  else
    .mk text.source fileName (fileMap := text)

def mkParserState (input : String) : ParserState :=
  { cache := initCacheForInput input }

/-- convenience function for testing -/
def runParserCategory (env : Environment) (catName : Name) (input : String) (fileName := "<input>") : Except String Syntax :=
  let p := andthenFn whitespace (categoryParserFnImpl catName)
  let ictx := mkInputContext input fileName
  let s := p.run ictx { env, options := {} } (getTokenTable env) (mkParserState input)
  if !s.allErrors.isEmpty  then
    Except.error (s.toErrorMsg ictx)
  else if ictx.atEnd s.pos then
    Except.ok s.stxStack.back
  else
    Except.error ((s.mkError "end of input").toErrorMsg ictx)

def declareBuiltinParser (addFnName : Name) (catName : Name) (declName : Name) (prio : Nat) : CoreM Unit :=
  let val := mkAppN (mkConst addFnName) #[toExpr catName, toExpr declName, mkConst declName, mkRawNatLit prio]
  declareBuiltin declName val

def declareLeadingBuiltinParser (catName : Name) (declName : Name) (prio : Nat) : CoreM Unit :=
  declareBuiltinParser `Lean.Parser.addBuiltinLeadingParser catName declName prio

def declareTrailingBuiltinParser (catName : Name) (declName : Name) (prio : Nat) : CoreM Unit :=
  declareBuiltinParser `Lean.Parser.addBuiltinTrailingParser catName declName prio

def getParserPriority (args : Syntax) : Except String Nat :=
  match args.getNumArgs with
  | 0 => pure 0
  | 1 => match (args.getArg 0).isNatLit? with
    | some prio => pure prio
    | none => throw s!"Invalid parser attribute: Numeral expected, but found `{args.getArg 0}`"
  | _ => throw "Invalid parser attribute: No argument or numeral expected"

private def BuiltinParserAttribute.add (attrName : Name) (catName : Name)
    (declName : Name) (stx : Syntax) (kind : AttributeKind) : AttrM Unit := do
  let prio ← Attribute.Builtin.getPrio stx
  unless kind == AttributeKind.global do throwAttrMustBeGlobal attrName kind
  let decl ← getConstInfo declName
  match decl.type with
  | Expr.const `Lean.Parser.TrailingParser _ =>
    declareTrailingBuiltinParser catName declName prio
  | Expr.const `Lean.Parser.Parser _ =>
    declareLeadingBuiltinParser catName declName prio
  | _ => throwError "Unexpected type for parser declaration: Parsers must have type `Parser` or \
    `TrailingParser`, but `{.ofConstName declName}` has type{indentExpr decl.type}"
  declareBuiltinDocStringAndRanges declName
  runParserAttributeHooks catName declName (builtin := true)

/--
The parsing tables for builtin parsers are "stored" in the extracted source code.
-/
def registerBuiltinParserAttribute (attrName declName : Name)
    (behavior := LeadingIdentBehavior.default) (ref : Name := by exact decl_name%) : IO Unit := do
  let .str ``Lean.Parser.Category s := declName
    | throw (IO.userError "`declName` should be in Lean.Parser.Category")
  let catName := Name.mkSimple s
  addBuiltinParserCategory catName declName behavior
  registerBuiltinAttribute {
    ref             := ref
    name            := attrName
    descr           := "Builtin parser"
    add             := fun declName stx kind => liftM $ BuiltinParserAttribute.add attrName catName declName stx kind
    applicationTime := AttributeApplicationTime.afterCompilation
  }

private def ParserAttribute.add (_attrName : Name) (catName : Name) (declName : Name) (stx : Syntax) (attrKind : AttributeKind) : AttrM Unit := do
  let prio ← Attribute.Builtin.getPrio stx
  let env ← getEnv
  let categories := (parserExtension.getState env).categories
  let p ← mkParserOfConstant categories declName
  let leading    := p.1
  let parser     := p.2
  let tokens     := parser.info.collectTokens []
  tokens.forM fun token => do
    try
      addToken token attrKind
    catch
      | Exception.error _   msg => throwError "invalid parser `{.ofConstName declName}`, {msg}"
      | ex => throw ex
  let kinds := parser.info.collectKinds {}
  kinds.forM fun kind _ => modifyEnv fun env => addSyntaxNodeKind env kind
  let entry := ParserExtension.Entry.parser catName declName leading parser prio
  match addParser categories catName declName leading parser prio with
  | Except.error ex => throwError ex
  | Except.ok _     =>
    parserExtension.add entry attrKind
    modifyEnv (lazyParserInfoExt.addEntry · {
      declName, leading, tokens
      firstTokens := parser.info.firstTokens
      kinds := kinds.toList.map (·.1) })
  runParserAttributeHooks catName declName (builtin := false)

def mkParserAttributeImpl (attrName catName : Name) (ref : Name := by exact decl_name%) : AttributeImpl where
  ref                       := ref
  name                      := attrName
  descr                     := "parser"
  add declName stx attrKind := ParserAttribute.add attrName catName declName stx attrKind
  applicationTime           := AttributeApplicationTime.afterCompilation

/-- A builtin parser attribute that can be extended by users. -/
def registerBuiltinDynamicParserAttribute (attrName catName : Name) (ref : Name := by exact decl_name%) : IO Unit := do
  registerBuiltinAttribute (mkParserAttributeImpl attrName catName ref)

builtin_initialize
  registerAttributeImplBuilder `parserAttr fun ref args =>
    match args with
    | [DataValue.ofName attrName, DataValue.ofName catName] => pure $ mkParserAttributeImpl attrName catName ref
    | _ => throw "invalid parser attribute implementation builder arguments"

def registerParserCategory (env : Environment) (attrName catName : Name)
    (behavior := LeadingIdentBehavior.default) (ref : Name := by exact decl_name%) : IO Environment := do
  let env ← IO.ofExcept $ addParserCategory env catName ref behavior
  registerAttributeOfBuilder env `parserAttr ref [DataValue.ofName attrName, DataValue.ofName catName]

-- declare `term_parser` here since it is used everywhere via antiquotations

builtin_initialize registerBuiltinParserAttribute `builtin_term_parser ``Category.term

builtin_initialize registerBuiltinDynamicParserAttribute `term_parser `term

-- declare `command_parser` to break cyclic dependency
builtin_initialize registerBuiltinParserAttribute `builtin_command_parser ``Category.command

builtin_initialize registerBuiltinDynamicParserAttribute `command_parser `command

@[inline] def commandParser (rbp : Nat := 0) : Parser :=
  categoryParser `command rbp

private def withNamespaces (ids : Array Name) (addOpenSimple : Bool) : ParserFn → ParserFn := adaptUncacheableContextFn fun c =>
  let c := ids.foldl (init := c) fun c id =>
    let nss := ResolveName.resolveNamespace c.env c.currNamespace c.openDecls id
    let (env, openDecls) := nss.foldl (init := (c.env, c.openDecls)) fun (env, openDecls) ns =>
      let openDecls := if addOpenSimple then OpenDecl.simple ns [] :: openDecls else openDecls
      let env := parserExtension.activateScoped env ns
      (env, openDecls)
    { c with env, openDecls }
  let tokens := parserExtension.getState c.env |>.tokens
  { c with tokens }

def withOpenDeclFnCore (openDeclStx : Syntax) (p : ParserFn) : ParserFn := fun c s =>
  if openDeclStx.getKind == `Lean.Parser.Command.openSimple then
    withNamespaces (openDeclStx[0].getArgs.map fun stx => stx.getId) (addOpenSimple := true) p c s
  else if openDeclStx.getKind == `Lean.Parser.Command.openScoped then
    withNamespaces (openDeclStx[1].getArgs.map fun stx => stx.getId) (addOpenSimple := false) p c s
  else if openDeclStx.getKind == `Lean.Parser.Command.openOnly then
    -- It does not activate scoped attributes, nor affects namespace resolution
    p c s
  else if openDeclStx.getKind == `Lean.Parser.Command.openHiding then
    -- TODO: it does not activate scoped attributes, but it affects namespaces resolution of open decls parsed by `p`.
    p c s
  else
    p c s

/-- If the parsing stack is of the form `#[.., openCommand]`, we process the open command, and execute `p` -/
def withOpenFn (p : ParserFn) : ParserFn := fun c s =>
  if s.stxStack.size > 0 then
    let stx := s.stxStack.back
    if stx.getKind == `Lean.Parser.Command.open then
      withOpenDeclFnCore stx[1] p c s
    else
      p c s
  else
    p c s


@[inline] def withOpen : Parser → Parser := withFn withOpenFn

/-- If the parsing stack is of the form `#[.., openDecl]`, we process the open declaration, and execute `p` -/
def withOpenDeclFn (p : ParserFn) : ParserFn := fun c s =>
  if s.stxStack.size > 0 then
    let stx := s.stxStack.back
    withOpenDeclFnCore stx p c s
  else
    p c s

@[inline] def withOpenDecl : Parser → Parser := withFn withOpenDeclFn

/--
Converts the syntax of a value from a `set_option` to a `DataValue`, matching the forms accepted by
the `optionValue` parser. Returns `none` for an unrecognized value, in which case the option is left
unchanged during parsing and the error is reported during elaboration.
-/
private def optionValueToDataValue? (val : Syntax) : Option DataValue :=
  if let some s := val.isStrLit? then some (.ofString s)
  else if let some n := val.isNatLit? then some (.ofNat n)
  else if let .atom _ "true" := val then some (.ofBool true)
  else if let .atom _ "false" := val then some (.ofBool false)
  else none

/-- Sets the option named by `nameStx` to the value parsed from `valStx` in the parser context. -/
private def withSetOptionValueFnCore (nameStx valStx : Syntax) (p : ParserFn) : ParserFn :=
  match optionValueToDataValue? valStx with
  | some v =>
    adaptUncacheableContextFn (insertOption v) p
  | none => p
where
  insertOption v c := { c with
    options := c.options.insert nameStx.getId.eraseMacroScopes v
  }

/--
If the parsing stack's last element is a `set_option` command, then its value is set in the context
while parsing `p`.
-/
def withSetOptionFn (p : ParserFn) : ParserFn := fun c s =>
  if s.stxStack.size > 0 then
    let stx := s.stxStack.back
    if stx.getKind == `Lean.Parser.Command.set_option then
      withSetOptionValueFnCore stx[1] stx[3] p c s
    else
      p c s
  else
    p c s

@[inline] def withSetOption : Parser → Parser := withFn withSetOptionFn

/--
If the parsing stack ends with an the option name and value, then the option is set in the context
while parsing `p`. The value is the top of the stack and the name is the identifier two entries
below it.
-/
def withSetOptionValueFn (p : ParserFn) : ParserFn := fun c s =>
  let sz := s.stxStack.size
  if sz ≥ 3 then
    withSetOptionValueFnCore (s.stxStack.get! (sz - 3)) s.stxStack.back p c s
  else
    p c s

@[inline] def withSetOptionValue : Parser → Parser := withFn withSetOptionValueFn

/--
Helper environment extension that gives us access to built-in aliases in pure parser functions.
-/
builtin_initialize aliasExtension : EnvExtension (NameMap ParserAliasValue) ←
  registerEnvExtension parserAliasesRef.get

/-- Result of resolving a parser name. -/
inductive ParserResolution where
  /-- Reference to a category. -/
  | category (cat : Name)
  /--
  Reference to a parser declaration in the environment.  A `(Trailing)ParserDescr` if `isDescr` is
  true.
  -/
  | parser (decl : Name) (isDescr : Bool)
  /--
  Reference to a parser alias. Note that as aliases are built-in, a corresponding declaration may
  not be in the environment (yet).
  -/
  | alias (p : ParserAliasValue)

/-- Resolve the given parser name and return a list of candidates. -/
private def resolveParserNameCore (env : Environment) (opts : Options) (currNamespace : Name)
    (openDecls : List OpenDecl) (ident : Ident) : List ParserResolution := Id.run do
  let ⟨.ident (val := val) (preresolved := pre) ..⟩ := ident | return []

  let rec isParser (name : Name) : Option Bool :=
    (env.find? name).bind fun ci =>
      match ci.type with
      | .const ``Parser _ | .const ``TrailingParser _ => some false
      | .const ``ParserDescr _ | .const ``TrailingParserDescr _ => some true
      | _ => none

  for pre in pre do
    if let .decl n [] := pre then
      if let some isDescr := isParser n then
        return [.parser n isDescr]

  let erased := val.eraseMacroScopes

  if isParserCategory env erased then
    return [.category erased]

  let resolved ← ResolveName.resolveGlobalName env opts currNamespace openDecls val |>.filterMap fun
    | (name, []) => (isParser name).map fun isDescr => .parser name isDescr
    | _ => none
  unless resolved.isEmpty do
    return resolved

  -- Aliases are considered global declarations and so should be tried after scope-aware resolution
  if let some alias := aliasExtension.getState env |>.find? erased then
    return [.alias alias]

  return []

/-- Resolve the given parser name and return a list of candidates. -/
def ParserContext.resolveParserName (ctx : ParserContext) (id : Ident) (unsetExporting := false) : List ParserResolution :=
  let env := if unsetExporting then ctx.env.setExporting false else ctx.env
  Parser.resolveParserNameCore env ctx.options ctx.currNamespace ctx.openDecls id

/-- Resolve the given parser name and return a list of candidates. -/
def resolveParserName (id : Ident) : CoreM (List ParserResolution) :=
  return resolveParserNameCore (← getEnv) (← getOptions) (← getCurrNamespace) (← getOpenDecls) id

def parserOfStackFn (offset : Nat) : ParserFn := fun ctx s => Id.run do
  let stack := s.stxStack
  if stack.size < offset + 1 then
    return s.mkUnexpectedError ("failed to determine parser using syntax stack, stack is too small")
  let parserName@(.ident ..) := stack.get! (stack.size - offset - 1)
    | s.mkUnexpectedError ("failed to determine parser using syntax stack, the specified element on the stack is not an identifier")
  let iniSz := s.stackSize
  let s ← match ctx.resolveParserName ⟨parserName⟩ (unsetExporting := true) with
    | [.category cat] =>
      categoryParserFn cat ctx s
    | [.parser parserName _] =>
      adaptUncacheableContextFn (fun ctx =>
        -- static quotations such as `(e) do not use the interpreter unless the above option is set,
        -- so for consistency neither should dynamic quotations using this function
        { ctx with options := ctx.options.set `interpreter.prefer_native (!internal.parseQuotWithCurrentStage.get ctx.options) })
        (evalParserConst parserName) ctx s
    | [.alias alias] =>
      match alias with
      | .const p => p.fn ctx s
      | _ =>
        return s.mkUnexpectedError s!"parser alias {parserName}, must not take parameters"
    | _::_::_ => return s.mkUnexpectedError s!"ambiguous parser name {parserName}"
    | [] => return s.mkUnexpectedError s!"unknown parser {parserName}"
  if !s.hasError && s.stackSize != iniSz + 1 then
    return s.mkUnexpectedError "expected parser to return exactly one syntax object"
  s

def parserOfStack (offset : Nat) (prec : Nat := 0) : Parser where
  fn := adaptCacheableContextFn ({ · with prec }) (parserOfStackFn offset)

end Parser
end Lean
