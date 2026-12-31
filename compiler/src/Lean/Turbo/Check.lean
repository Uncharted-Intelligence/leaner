/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Elab.Frontend
public import Lean.Turbo.Policy
import Lean.Turbo.ReductionFacts
import Lean.Turbo.SharedTerms
import Lean.Elab.DeclUtil
import all Lean.Elab.Command  -- for `recordUsedSyntaxKinds`
import Lean.Elab.MutualDef
import Lean.Util.CollectAxioms
import Lean.Replay
import Lean.Meta.SynthInstance
import Lean.Meta.UnificationHint
import Lean.Meta.Tactic.LibrarySearch
import Lean.Meta.Tactic.Rewrites
import Init.Data.String.Legacy
import Lean.Turbo.ParallelBlocks
import Lean.Compiler.InitAttr
import Lean.Compiler.MetaAttr
import Lean.Linter.Deprecated
import Std.Sync.Mutex
import Std.Sync.RecursiveMutex
import Std.Sync.SharedMutex
public import Lean.Turbo.Engine.Axioms

/-! Resident checking. Each call starts from the warm
command state. All new declarations are replayed through the kernel, and the
target proof is checked against a separately elaborated trusted statement. -/

public section
namespace Lean.Turbo
open Elab

/-- The distinct constants `e` refers to, collected by a native traversal (see
`library/used_constants.cpp`). `Expr.getUsedConstants` keeps its visited set in a Lean hash map,
which dominates the axiom check of the large proof terms decision procedures produce. -/
private def usedConstants (e : Expr) : Array Name :=
  Lean.Turbo.Engine.usedConstants e

structure Request where
  id : String
  cmd : String
  target : String
  statement : String
  header : Option String := none
  deriving FromJson

structure Result where
  ok : Bool := false
  errors : Array String := #[]
  warnings : Array String := #[]
  /-- The check was stopped by its supervisor's cancellation signal. -/
  canceled : Bool := false
  /-- The check was stopped by its wall-clock deadline. -/
  timedOut : Bool := false
  decls : Array String := #[]
  axioms : Array String := #[]
  badAxioms : Array String := #[]
  usedSorry : Bool := false
  /-- The constants that a whole file added, its `example`s' included, hold an axiom of its own, declared with `axiom`
  or by a metaprogram's `addDecl`; set once Lean's kernel took all of the file (`checkFile`, B505). -/
  declaredAxiom : Bool := false
  policy : Option String := none
  elapsedMs : Nat := 0
  msSetup : Nat := 0
  msElab : Nat := 0
  msDecls : Nat := 0
  msAxioms : Nat := 0
  /-- The heartbeats that the candidate's elaboration was charged, when `LEANER_ROW_HEARTBEATS` is set. -/
  heartbeats : Option Nat := none
  /-- Recorded charges alone made the candidate overflow a heartbeat limit, and it was elaborated again without shared
  instances, which decided (`elaborateDoingTheWork`). -/
  rechecked : Bool := false
  /-- The verdict rests on an elaboration (the candidate's, the trusted header's or the statement's) that overflowed a
  heartbeat limit through recorded charges and was not elaborated again doing the work, for want of time or because
  the check was being stopped: a rejection that may be false, or an acceptance refused (`elaborateDoingTheWork`). The
  check is then undecided, a timeout (`markInterrupted`; B281, B288). -/
  unsettled : Bool := false
  /-- The binding of the target is undecided: Lean's elaborator would decide it only deeper than Leaner lets it recurse
  (`deeperText`). Set where the binding's exception is caught, which a candidate's errors never reach, and cleared where
  a deadline or a cancellation stopped the check, which is then its reason (`markInterrupted`). Reports tell such a
  timeout by this flag, not by the text of the first error, which in an unsettled run is the candidate's own (B884). -/
  undecidedBinding : Bool := false

/-- The references in which a file's or a request's commands can keep state for the commands after them, outside Lean's
command state: those that the imported libraries made with `initialize` (an `[init]` declaration of type `IO.Ref` or
`ST.Ref`, or the reference of one of type `Std.Mutex` (B479), `Std.RecursiveMutex` or `Std.SharedMutex` (B486), or the
reference that is the state of an environment extension it registered, of type `EnvExtension (IO.Ref _)` (B502),
named directly or through an `abbrev` (B487), in a module outside `Init`, `Std`, `Lean` and `Lake`), in which Mathlib
keeps a file's own state (`#allow_unused_tactic`, the `linter.minImports` linter, whether `linter.style.header` found
the file imported in its library's root, the index of imported lemmas that `rw??` builds and extends as it searches)
and the hooks of its tactics (`ring_nf`'s cleanup, `linarith`'s preprocessing), Lean's
own registries that code can add to after the imports (`leanRegistries`), its settings that `lean` sets once, as it
starts (`leanSettings`), its other public references that what is elaborated later reads, which code can write
directly (`leanPublicRefs`), and the caches that its library suggestions build on first use (`leanSuggestionCaches`). A
process that checks one file or request after another keeps what each leaves in them,
where `lean` begins every file with the values that the imports left. Each is listed with that value, recorded by the
first `resetLibraryRefs`. A value is held as a `Nat`, a type whose values may be scalars, and is only put back or
compared by its address, never read. -/
private builtin_initialize libraryRefs : IO.Ref (Option (Array (IO.Ref Nat × Nat))) ← IO.mkRef none

/-- Lean's own registries that a file's or a request's code can add to after the imports, because the function that
adds to each does not refuse to run outside initialization, by name, as not every one is on every supported Lean:
the linters (`addLinter`, B472), the internal exception names (`registerInternalExceptionId`), the hooks of parser
attributes, the multigoal tactics of `linter.unnecessarySeqFocus`, the tactic kinds that
`linter.extra.unreachableTactic` does not look into (`addIgnoreTacticKind`, a reference of an `initialize` of Lean's
own, which `importedLibraryRefs` leaves out with the others of Lean's modules), the handlers of `linter.missingDocs`,
the options of environment linters, docstring roles and checks, the attribute builders, the builtin declaration ranges
and incremental elaborators, and the registries that the imports of a module read (builtin parsers and tokens, linter
sets, the unused-variable linter's ignore functions) (B473), and the other registries of docstrings: their code blocks,
directives, commands and suggestions, the builtin docstrings and the Markdown renderers, the last three private
(B512). Those that such a function refuses to add to outside initialization (options, attributes, environment
extensions, parser aliases, ...) are not listed. -/
private def leanRegistries : Array Name :=
  #[`Lean.Elab.Command.lintersRef, `Lean.Elab.Command.moduleLintersRef, `Lean.Elab.Command.statefulLintersRef,
    `Lean.internalExceptionsRef, `Lean.Parser.parserAttributeHooks,
    `Lean.Linter.Extra.UnnecessarySeqFocus.multigoalKindsRef,
    `Lean.Linter.Extra.UnreachableTactic.ignoreTacticKindsRef, `Lean.Linter.MissingDocs.builtinHandlersRef,
    `Lean.Linter.envLinterOptionsRef, `Lean.Doc.builtinDocRoles, `Lean.Doc.DeferredCheck.builtinHandlers,
    `Lean.attributeImplBuilderTableRef, `Lean.builtinDeclRanges, `Lean.Elab.builtinIncrementalElabs,
    `Lean.Parser.builtinTokenTable, `Lean.Parser.builtinSyntaxNodeKindSetRef, `Lean.Parser.builtinParserCategoriesRef,
    `Lean.Linter.builtinLinterSetsRef, `Lean.Linter.builtinUnusedVariablesIgnoreFnsRef,
    `Lean.Doc.builtinDocCodeBlocks, `Lean.Doc.builtinDocDirectives, `Lean.Doc.builtinDocCommands,
    `Lean.Doc.builtinCodeSuggestions, `Lean.Doc.builtinCodeBlockSuggestions,
    mkPrivateNameCore `Lean.DocString.Extension `Lean.builtinDocStrings,
    mkPrivateNameCore `Lean.DocString.Markdown `Lean.Doc.builtinInlineMdRenderers,
    mkPrivateNameCore `Lean.DocString.Markdown `Lean.Doc.builtinBlockMdRenderers]

/-- Lean's own settings that a file's or a request's code can change after the imports and that `lean` sets once, as it
starts: the search path (`initSearchPath`, `searchPathRef.set`), which `findOLean` and `importModules` read (B476), and
the generator that `IO.rand` draws from (`IO.setRandSeed`), which `lean` seeds at random, an `initialize` of `Init`'s
that `importedLibraryRefs` leaves out with the others of Lean's modules (B478). -/
private def leanSettings : Array Name :=
  #[`Lean.searchPathRef, `IO.stdGenRef]

/-- Lean's other public references that the elaboration of a later file or request reads, and that a file's or a
request's own code can write directly (`#eval Lean.compileDeclsRef.set …`, allowed outside `--strict`), whether or not
the function that adds to one refuses to run outside initialization (B504): the compiler that definitions, `#eval` and
`native_decide` call, the deriving handlers and the classes `deriving` accepts, the scoped extensions that `open`,
`namespace` and `section` activate, the maps from attribute names to `simp`, simproc, label, `sym_simp` and `grind`
sets, the declarations of the builtin simprocs and `cbv` simprocs and `grind`'s builtin propagators, the parser,
formatter and parenthesizer aliases that `syntax` reads, the inherited trace options, the hooks that run tactic and
`case` blocks (which Leaner's parallel blocks set before the first `resetLibraryRefs`), and whether the search tactics'
import trees serve many requests (set as `lean --turbo` starts). Those that Lean reads only when it makes an
environment from the imports (the attribute map, the pretty printers, the category parser, the reserved-name
predicates, the builtin simprocs and `cbv` simprocs themselves) are not listed: what code writes there after the
imports reaches nothing checked later. -/
private def leanPublicRefs : Array Name :=
  #[`Lean.compileDeclsRef, `Lean.Elab.derivingHandlersRef, `Lean.Elab.Term.derivableRef, `Lean.scopedEnvExtensionsRef,
    `Lean.Meta.simpExtensionMapRef, `Lean.Meta.Simp.simprocExtensionMapRef, `Lean.labelExtensionMapRef,
    `Lean.Meta.Sym.Simp.symSimpExtensionMapRef, `Lean.Meta.Grind.extensionMapRef,
    `Lean.Meta.Simp.builtinSimprocDeclsRef, `Lean.Meta.Tactic.Cbv.builtinCbvSimprocDeclsRef,
    `Lean.Meta.Grind.builtinPropagatorsRef, `Lean.Parser.parserAliasesRef, `Lean.Parser.parserAlias2kindRef,
    `Lean.Parser.parserAliases2infoRef, `Lean.PrettyPrinter.Formatter.formatterAliasesRef,
    `Lean.PrettyPrinter.Parenthesizer.parenthesizerAliasesRef, `Lean.inheritedTraceOptions,
    `Lean.Elab.Term.tacticBlockHookRef, `Lean.Elab.Tactic.caseBlockHookRef,
    `Lean.Meta.LazyDiscrTree.sharedImportTreesRef]

/-- The caches that Lean's library suggestions build on first use and keep for the rest of the process (`grind
+suggestions`, `try?`, `simp?`, `solve_by_elim +suggestions`): on v4.35.0 the relevant constants of the imported theorems,
their symbol frequencies and the "sine qua non" triggers; on v4.33.0 and v4.34.0 the frequencies, the triggers, and the
symbol frequencies of the file's own theorems, cached when first asked for. `lean FILE` begins without them, and here a
file or request found those of the ones checked before: the frequencies of another file's theorems, which rank the
suggestions, and caches that code can see filled (Lean's own test of v4.35.0's that they are built only when asked
for). Under a second elaboration (`elaborateDoingTheWork`), which MetaM work in a task's thread brings on (the variables
it reads are not known there), a command found them as its first elaboration left them, and that test failed (B889).
Each file and request now begins with them as the imports left them and builds them again where it asks, as `lean`
does; only those that ask for suggestions pay for it. They are private to their modules, on every supported Lean. -/
private def leanSuggestionCaches : Array Name :=
  #[mkPrivateNameCore `Lean.LibrarySuggestions.SymbolFrequency `Lean.LibrarySuggestions.importedRelevantConstantsRef,
    mkPrivateNameCore `Lean.LibrarySuggestions.SymbolFrequency `Lean.LibrarySuggestions.symbolFrequencyMapRef,
    mkPrivateNameCore `Lean.LibrarySuggestions.SymbolFrequency `Lean.LibrarySuggestions.localSymbolFrequencyMapRef,
    mkPrivateNameCore `Lean.LibrarySuggestions.SineQuaNon `Lean.LibrarySuggestions.SineQuaNon.sineQuaNonTriggersRef]

/-- `type` with the reducible definitions at its head unfolded, at most `fuel` of them, so that the type of an
`initialize` that names a reference or a mutex through an `abbrev` is seen as one, as Lean's own `IO.Ref`, an `abbrev`
of `ST.Ref`, is (B487). A plain `def` is not unfolded, so Batteries' once-per-file `Cache` (a cache of imported data
in `lean`, reused by every file and request of one set of imports here) stays out. -/
private def unfoldReducibleHead (env : Environment) (type : Expr) : (fuel : Nat) → Expr
  | 0 => type
  | fuel + 1 =>
    match type.getAppFn with
    | .const n us =>
      if getReducibilityStatusCore env n matches .reducible then
        match env.find? n with
        | some (.defnInfo d) =>
          if d.levelParams.length == us.length then
            unfoldReducibleHead env ((d.value.instantiateLevelParams d.levelParams us).beta type.getAppArgs) fuel
          else type
        | _ => type
      else type
    | _ => type

private unsafe def importedLibraryRefsUnsafe (env : Environment) : IO (Array (IO.Ref Nat × Nat)) := do
  let env' := env.setExporting false
  let mut refs := #[]
  for mod in env.header.modules, modIdx in 0...env.header.modules.size do
    if [`Init, `Std, `Lean, `Lake].any (·.isPrefixOf mod.module) then continue
    -- The declarations whose initializers the import ran (`runInitAttrForMod`), and only those.
    let entries := regularInitAttr.ext.getModuleEntries env modIdx
    let entries := entries ++ (regularInitAttr.ext.getModuleIREntries env modIdx).filter (!entries.contains ·)
    for (decl, initDecl) in entries do
      if initDecl.isAnonymous then continue
      if mod.irPhases == .runtime && getIRPhases env decl == .runtime then continue
      let some ci := env'.find? decl | continue
      let type := unfoldReducibleHead env' ci.type 8
      if type.isAppOf ``IO.Ref || type.isAppOf ``ST.Ref then
        if let .ok ref := env.evalConst (checkMeta := false) (IO.Ref Nat) {} decl then
          refs := refs.push (ref, ← ref.get)
      else if type.isAppOfArity ``EnvExtension 1 &&
          (let state := unfoldReducibleHead env' type.appArg! 8; state.isAppOf ``IO.Ref || state.isAppOf ``ST.Ref) then
        -- An environment extension whose state is a reference: every environment made from the imported one holds that
        -- same reference, and what a file or request puts in it stays for the ones after it (B502).
        if let .ok ext := env.evalConst (checkMeta := false) (EnvExtension (IO.Ref Nat)) {} decl then
          let _ : Inhabited (IO.Ref Nat) := ⟨← IO.mkRef 0⟩
          let ref := ext.getState env (asyncMode := .local)
          refs := refs.push (ref, ← ref.get)
      else
        -- A mutex holds its value in a reference, which `atomically` hands to what it runs (B479), and so do the
        -- recursive and the shared mutex (B486).
        let take : Std.AtomicT Nat IO (IO.Ref Nat) := fun ref => pure ref
        let ref? ← if type.isAppOf ``Std.Mutex then
            match env.evalConst (checkMeta := false) (Std.Mutex Nat) {} decl with
            | .ok mutex => some <$> mutex.atomically take
            | .error _ => pure none
          else if type.isAppOf ``Std.RecursiveMutex then
            match env.evalConst (checkMeta := false) (Std.RecursiveMutex Nat) {} decl with
            | .ok mutex => some <$> mutex.atomically take
            | .error _ => pure none
          else if type.isAppOf ``Std.SharedMutex then
            match env.evalConst (checkMeta := false) (Std.SharedMutex Nat) {} decl with
            | .ok mutex => some <$> mutex.atomically take
            | .error _ => pure none
          else pure none
        if let some ref := ref? then
          refs := refs.push (ref, ← ref.get)
  for decl in leanRegistries ++ leanSettings ++ leanPublicRefs ++ leanSuggestionCaches do
    -- Only a reference is read as one, on every supported Lean.
    let some ci := env'.find? decl | continue
    let type := unfoldReducibleHead env' ci.type 8
    unless type.isAppOf ``IO.Ref || type.isAppOf ``ST.Ref do continue
    if let .ok ref := env.evalConst (checkMeta := false) (IO.Ref Nat) {} decl then
      refs := refs.push (ref, ← ref.get)
  return refs

@[implemented_by importedLibraryRefsUnsafe]
private opaque importedLibraryRefs (env : Environment) : IO (Array (IO.Ref Nat × Nat))

/-- Puts back the values that the references of `libraryRefs` held once the imports were loaded, which the first call,
made before any file or request is checked, records from `env`: so each file, and each trusted header, begins with
them, as each `lean FILE` does, whatever the files and requests that the process checked before put there. -/
def resetLibraryRefs (env : Environment) : IO Unit := do
  match ← libraryRefs.get with
  | some refs => for (ref, value) in refs do ref.set value
  | none => libraryRefs.set (some (← importedLibraryRefs env))

/-- The values that the references of `libraryRefs` hold now, in their order: what a trusted header left in them for
what is checked after it (`Run.library`). Empty before `resetLibraryRefs` recorded the references. -/
def libraryState : IO (Array Nat) := do
  let some refs ← libraryRefs.get | return #[]
  refs.mapM fun (ref, _) => ref.get

/-- Puts in the references of `libraryRefs` the values that `libraryState` returned, or, given none, those that the
imports left. -/
def setLibraryState (values : Array Nat) : IO Unit := do
  let some refs ← libraryRefs.get | return
  for h : i in [0:refs.size] do
    let (ref, imported) := refs[i]
    ref.set (if h : i < values.size then values[i] else imported)

private unsafe def libraryDiffersUnsafe (values : Array Nat) : IO Bool := do
  let some refs ← libraryRefs.get | return false
  for h : i in [0:refs.size] do
    let (ref, imported) := refs[i]
    if !ptrEq (← ref.get) (if h : i < values.size then values[i] else imported) then return true
  return false

/-- Whether a reference of `libraryRefs` holds another value than the one that `setLibraryState values` puts in it:
whether code wrote in them since. -/
@[implemented_by libraryDiffersUnsafe]
opaque libraryDiffers (values : Array Nat) : IO Bool

private unsafe def libraryChangedUnsafe : IO Bool := do
  let some refs ← libraryRefs.get | return false
  refs.anyM fun (ref, imported) => return !ptrEq (← ref.get) imported

/-- Whether a reference of `libraryRefs` holds another value than the one that the imports left in it. -/
@[implemented_by libraryChangedUnsafe]
opaque libraryChanged : IO Bool

structure Run where
  state : Command.State
  messages : MessageLog := {}
  error : Option String := none
  policy : Option String := none
  /-- Every command of the run is a scope command (`isScopeCommand`); read for trusted headers. -/
  scopeOnly : Bool := true
  /-- The command set its own cancellation token: `lean` then elaborates no further command, not even the end of
  input (`parseCmd`), so the run ends there. -/
  ended : Bool := false
  /-- The run is not settled (`Result.unsettled`, `elaborateDoingTheWork`). -/
  unsettled : Bool := false
  /-- For a trusted header's run, and each step of it that another header can start from, what it left in the
  libraries' references (`libraryState`), which what is checked after it begins with (`setLibraryState`, B472); empty
  for other runs. -/
  library : Array Nat := #[]
  /-- For a trusted header's run, its `variable` commands that Lean checks when it declares them and the run has not
  checked yet, each with the state before it and its position (`checkVariableCommands`); empty once the run ends. -/
  uncheckedVariables : Array (Syntax × Command.State × String.Pos.Raw) := #[]
  /-- A command that may change what the trusted header's variables are elaborated in followed some of them, so the run
  checked them where Lean checks them (`checkVariableCommands`), and the statement reports none of their errors, as a
  theorem reports none (`elaborateExpected`, B759). -/
  variablesChecked : Bool := false
  /-- Tracks whether the header's `variable` binders have already been validated for this cached
  header state so repeated `type_of%` statements sharing the header skip `runTermElabMCore`. -/
  varsValidated? : Option (IO.Ref Bool) := none

/-- The commands that change only the scope they are elaborated in: `namespace`, `section`, `end`,
`open`, `variable`, `universe` and `set_option` (with the same syntax kinds on every supported Lean).
A trusted header made of them leaves nothing but its state, so elaborating it again from the same state
gives the same state: the header can be elaborated once for all its statements. Its `variable` binders are
recorded, not elaborated (`runText`), except where Lean elaborates them as the header runs (`variable
[x]` making an existing variable instance-implicit) and where a later command may change what they are elaborated in
(`checkVariableCommands`): such trusted binder code then runs once per worker instead of once per statement. -/
private def isScopeCommand (stx : Syntax) : Bool :=
  [``Parser.Command.«namespace», ``Parser.Command.«section», ``Parser.Command.«end»,
   ``Parser.Command.«open», ``Parser.Command.«variable», ``Parser.Command.«universe»,
   ``Parser.Command.«set_option»].any stx.isOfKind

private def isSetOptionKind : Name → Bool
  | .str _ s => s.endsWith "set_option" || s.endsWith "setOption"
  | _ => false

private def optionName? (stx : Syntax) : Option Name := do
  let .node _ kind args := stx | none
  guard (isSetOptionKind kind)
  args.findSome? fun a => if a.isIdent then some a.getId else none

private def setsToFalse (stx : Syntax) : Bool :=
  stx.getArgs.any fun a => match a with
    | .atom _ v => v.trimAscii == "false"
    | .node _ _ args => args.any fun b => match b with
      | .atom _ v => v.trimAscii == "false"
      | _ => false
    | _ => false

private def isForbiddenOptionName (n : Name) : Bool :=
  n.getRoot == `debug || n == `Elab.async || n == `autoImplicit || n == `relaxedAutoImplicit

private partial def forbiddenOption? (stx : Syntax) : Option Name :=
  let here := (optionName? stx).filter fun n => !setsToFalse stx && isForbiddenOptionName n
  here.orElse fun _ => stx.getArgs.findSome? forbiddenOption?

/-- Avoid double `FileMap.ofString` + `crlfToLf` when the input contains no `\r`. -/
def mkFastInputContext (src : String) (fileName : String) : Parser.InputContext :=
  Parser.mkInputContext src fileName (normalizeLineEndings := src.contains '\r')

/-- Join asynchronous elaboration before deciding whether a request succeeded. -/
def completedMessages (state : Command.State) : MessageLog :=
  if state.snapshotTasks.isEmpty then state.messages else
    let tree : Language.SnapshotTree := .mk { diagnostics := .empty } state.snapshotTasks
    tree.getAll.foldl (fun messages snap => messages ++ snap.diagnostics.msgLog) state.messages

/-- Whether every task of `tree` has ended, waiting for them until the check's deadline or cancellation
(`Turbo.waitEnded`). A task may never end, and `getAll`, which `completedMessages` and the snapshots' messages read,
would wait for it until the worker was killed: a check ends at its deadline instead. -/
private def treeEnded (tree : Language.SnapshotTree) : BaseIO Bool := do
  Turbo.waitEnded (← tree.waitAll)

/-- `treeEnded` for the snapshot tasks that `state` logged, which `completedMessages` reads. -/
private def tasksEnded (state : Command.State) : BaseIO Bool :=
  if state.snapshotTasks.isEmpty then return true
  else treeEnded (.mk { diagnostics := .empty } state.snapshotTasks)

/-- The standard error as a stream that takes what it is given and does not fail. It is the engine's log,
whose reader may be gone, and nothing written there is a verdict: a write that fails must not fail the
check, the recovery or the run that had something to say. -/
def logStream : BaseIO IO.FS.Stream := do
  let log ← IO.getStderr
  return { log with
    flush := try log.flush catch _ => pure ()
    write := fun bytes => try log.write bytes catch _ => pure ()
    putStr := fun text => try log.putStr text catch _ => pure () }

/-- A line of the engine's log. Within `Lean.Turbo` this is what `IO.eprintln` names. -/
protected def IO.eprintln [ToString α] (line : α) : IO Unit := do
  (← logStream).putStrLn (toString line)

/-- `x` with the standard streams checked code may have: nothing to read, and the log to write to. The
requests and the verdicts are on the real ones. -/
def withCandidateStreams (x : IO α) : IO α := do
  let log ← logStream
  IO.withStdin (IO.FS.Stream.ofBuffer (← IO.mkRef {})) <| IO.withStdout log <| IO.withStderr log x

@[inline] private def byteAt (s : String) (i : Nat) : UInt8 :=
  if h : (⟨i⟩ : String.Pos.Raw) < s.rawEndPos then s.getUTF8Byte ⟨i⟩ h else 0

/-- Hash a trimmed raw substring slice without copying the entire command string. -/
private def hashSubstringTrimmed (ss : Substring.Raw) : UInt64 := Id.run do
  let s := ss.str
  let sz := s.utf8ByteSize
  let mut lo := min ss.startPos.byteIdx sz
  let mut hi := min ss.stopPos.byteIdx sz
  while lo < hi do
    let b := byteAt s lo
    if b == 32 || b == 9 || b == 10 || b == 13 then lo := lo + 1 else break
  while lo < hi do
    let b := byteAt s (hi - 1)
    if b == 32 || b == 9 || b == 10 || b == 13 then hi := hi - 1 else break
  let mut h : UInt64 := 14695981039346656037
  let mut i := lo
  while i < hi do
    h := (h ^^^ (byteAt s i).toUInt64) * 1099511628211
    i := i + 1
  return h

/-- `Command.elabCommandTopLevel` without the linters. Batch verdicts do not report linter
advice, and even with every linter disabled the per-command linter setup (state snapshots,
trace nodes and promises) cost a few percent of a short check. The quotation context, partial
syntax error suppression and per-command message reset match the top-level elaborator. So do the
modules that declare the command's syntax, recorded in the environment when it ends, unless no
command follows it (`last`): recorded first within a later proof, one would empty the caches of
`MetaM` there (`modifyEnv`), with types in them that make Lean refuse the proof (B838). -/
def elabCommandUnlinted (stx : Syntax) (last := false) (hasMissingKnownFalse : Bool := false) :
    Command.CommandElabM Unit := withRef stx do
  let suppress ←
    if hasMissingKnownFalse then pure false
    else pure (stx.hasMissing && !Command.showPartialSyntaxErrors.get (← getOptions))
  withReader ({ · with suppressElabErrors := suppress }) do
  let ss? := stx.getSubstring? (withLeading := false) (withTrailing := false)
  Command.withInitQuotContext (ss?.map hashSubstringTrimmed) do
  modify fun st => { st with messages := {}, infoState := { enabled := st.infoState.enabled } }
  try Command.elabCommand stx finally unless last do Command.recordUsedSyntaxKinds stx

/-- What a run knows of its free variables (`known_variables` in `library/shared_keys.h`): what their declarations said
where it first read them (`Meta.noteDeclRead`), and what rests on them in Lean's caches (`Meta.noteKept`). In a state of
the run these hold what was found under those declarations, or lack what Lean's own searches would have left there, and
nothing in them tells. -/
private opaque KnownVariables : NonemptyType

/-- What is kept of a candidate's elaboration of one command. -/
private structure CandidateSnap where
  /-- The candidate's text. -/
  source : String
  snapshot : Language.DynamicSnapshot
  /-- What the run knew of its variables at the end of the command. -/
  variables : KnownVariables.type

/--
Elaboration snapshots of the previous candidates' commands in one trusted context, by command
position. Handed to the elaborator as `Command.Context.snap?`, they let a candidate reuse the
previous one's results where the incremental elaborator's own rules allow it: a declaration header
whose syntax, positions included, equals the previous candidate's restores that header's elaboration
state instead of elaborating it again, an identical body restores its result, and a tactic block
restores the state after its longest identical prefix. Every candidate of a trusted context starts
from the same immutable command state, which is what the elaborator assumes of a previous document
version; the kernel replay of each accepted candidate is unaffected.
-/
private abbrev CandidateSnaps := IO.Ref (Std.HashMap Nat (Array CandidateSnap))

private instance : Nonempty KnownVariables.type := KnownVariables.property

/-- What this thread's run knows of its variables, for a run that goes on from a state of this one. -/
@[extern "lean_turbo_known_variables"] private opaque knownVariables : BaseIO KnownVariables.type
/-- Has this thread's run know what the run of `variables` knew at a state, once it goes on from this state
(`Turbo.noteResumed`, B825, B852). -/
@[extern "lean_turbo_inherit_variables"]
private opaque inheritVariables (variables : @& KnownVariables.type) : BaseIO Unit
/-- A run begins on this thread, which knows nothing of its variables, and is to know what it reads of them if
`watched`. -/
@[extern "lean_turbo_start_command"] private opaque forgetVariables (watched : Bool) : BaseIO Unit

/-- What checks reuse between the candidates of a trusted context. Set once per process
(`setReuseConfig`); forked workers inherit it. -/
structure ReuseConfig where
  /-- Share the answers to closed instance problems between a context's candidates. -/
  sharedInstances : Bool := true
  /-- How many recent candidates' snapshots a context keeps per command position. A candidate is
  offered the one sharing the longest source prefix with it, so the elaborator can restore the
  state after their longest identical prefix of commands, headers and tactics. -/
  candidateSnapshots : Nat := 4
  /-- End a candidate at its first error, which rejects it, instead of elaborating the rest to report
  more. Accepted candidates are checked as ever. -/
  stopAtFirstError : Bool := false
  /-- Exact trusted headers retained across statements; zero preserves per-statement elaboration. -/
  headerCache : Nat := 0
  /-- Without `headerCache`, still share the trusted headers made only of scope commands
  (`isScopeCommand`) across statements: such a header leaves nothing but the state it elaborates
  to, so sharing it changes nothing a check can observe. -/
  scopeHeaders : Bool := true
  /-- Parsed command checkpoints kept per cached header; zero disables partial-header reuse. -/
  headerPrefixes : Nat := 0
  /-- Run Lean's linters on every checked command, as `lean` does on a file, and report their warnings. -/
  linters : Bool := false
  deriving Inhabited

builtin_initialize reuseConfigRef : IO.Ref ReuseConfig ← IO.mkRef {}

def setReuseConfig (config : ReuseConfig) : IO Unit := reuseConfigRef.set config

/-- Resets what this thread knows of its free variables for a new run (`forgetVariables`, B831). -/
def forgetThreadVariables (opts : Options) : IO Unit :=
  forgetVariables opts.keepsCacheMemos

/-- Forgets the instance problems that earlier elaborations found stuck (`synthInstance.stuckMemo`, which
checked runs turn on). The table is one per process and keyed by metavariable ids, which are unique only
within a run: every run starts from its warm state's name generator, so a later request's problem can
have an earlier request's id and type while other instances are in scope, and a restored candidate
snapshot reuses an earlier candidate's ids. An entry spares only the rounds of one elaboration from
retrying a problem nothing has changed, so every command, statement and proof starts without one. Nor does what is known
of an earlier elaboration's variables (`knownVariables`) tell of those of the next one, which have the same ids, and
whose caches hold nothing yet (B831). Only one that shares answers or keeps memos (with the options `opts`) is watched: a
whole file's and a candidate's second elaboration do neither. -/
def forgetStuckInstances (opts : Options) : IO Unit := do
  Term.stuckInstancesRef.set {}
  forgetVariables opts.keepsCacheMemos

/-- One checked command: through Lean's top-level elaborator, which runs the linters, when they are asked for,
given `cmds`, the commands before it, as `lean` gives them (a terminal command's module linters read them). In a
whole file (`Lean.Turbo.fileExamples`), an interruption that neither the checker's deadline or cancellation
(`Lean.Turbo.interrupted`) nor its stop mode (`Term.stoppedMessagesRef`) made, which the file's own code threw,
is dropped, as `lean`'s `withLoggingExceptions` drops it: the command ends there with what it did, and the file
goes on. Unless the command's cancellation token was set first by something other than the command's own code on its
thread (`setElsewhere`): code that `lean` runs in a task, such as a theorem's proof or the linters, which the checker
runs at once (`Turbo.runEmulated`), or another thread. `lean`'s command may then have gone on past the point where the
checker's was interrupted, and logged more, so the check fails. -/
private def elabCheckedCommand (stx : Syntax) (cmds : Array Syntax := #[]) (setElsewhere : BaseIO Bool := pure false)
    (last := false) (hasMissingKnownFalse : Bool := false) : Command.CommandElabM Unit := do
  -- Whether `lean` hands the command no incremental snapshot: where `internal.cmdlineSnapshots` is on in the scope
  -- (`doElab`). `lean` turns it on for a file unless its command line sets it or it saves the file's snapshots
  -- (`runFrontend`), and a `set_option` changes it for the commands after it. A whole file's scope holds it as in
  -- `lean` (`withKernelChecks`); a candidate's is on unless the candidate or its header turns it off. Without a
  -- snapshot the elaborator elaborates the sequence that a macro expands to (`… in`) as a command first: one recursion
  -- level deeper, in a macro scope of its own. With one, such as the checker's candidate snapshots, it does so where
  -- this is set (B328, B334).
  let opts := (← get).scopes.head!.opts
  Command.Turbo.cmdlineRecDepthRef.set (opts.getBool `internal.cmdlineSnapshots (← fileExamples.get).isNone)
  let act : Command.CommandElabM Unit :=
    if (← reuseConfigRef.get).linters then Command.elabCommandTopLevel stx cmds
    else elabCommandUnlinted stx last hasMissingKnownFalse
  if (← fileExamples.get).isNone then act else
  fun ctx ref => do
    try act ctx ref
    catch e =>
      unless e.isInterrupt && (← Turbo.interrupted) == 0 && (← Term.stoppedMessagesRef.get).isNone do throw e
      if ← setElsewhere then
        throw <| .error stx m!"interrupted through its cancellation token, which code that `lean` runs later (a \
          theorem's proof, a linter, a task) set first: `lean` may have finished the command"

/-- The recent snapshot sharing the longest source prefix with `text`, among those whose source
agrees with it up to `pos`, the command's start: the elaborator reuses a snapshot assuming the
state before the command is the previous one's, which only the same preceding commands give. -/
private def closestSnapshot? (recent : Array CandidateSnap) (text : String) (pos : String.Pos.Raw) :
    Option CandidateSnap := Id.run do
  let mut best : Option (Nat × CandidateSnap) := none
  for snap in recent do
    let shared := (snap.source.firstDiffPos text).byteIdx
    if shared ≥ pos.byteIdx && best.all (·.1 ≤ shared) then best := some (shared, snap)
  return best.map (·.2)

/-- `recent` with `snap` as its newest snapshot and at most `keep` of them; a snapshot of the same
source text is replaced. -/
private def rememberSnapshot (recent : Array CandidateSnap) (snap : CandidateSnap) (keep : Nat) :
    Array CandidateSnap :=
  let recent := recent.filter (·.source != snap.source)
  let recent := if recent.size < keep then recent else recent.extract (recent.size + 1 - keep) recent.size
  recent.push snap

/-- What a check reports for an elaboration that an interruption ended; `markInterrupted` says which kind. -/
private def interruptedText := "interrupted"

/-- The text of the exception that ended an elaboration. -/
private def exceptionText (e : Exception) : IO String :=
  if e.isInterrupt then pure interruptedText else e.toMessageData.toString

/-- Built-in commands that never register `@[incremental]` elaborators and never consume `snap?`.
Skipping `IO.Promise` allocation for them avoids wasted promises (e.g. trailing `end`s). -/
private def isNonIncrementalCommand (stx : Syntax) : Bool :=
  match stx with
  | .node _ kind _ =>
    kind == ``Parser.Command.end || kind == ``Parser.Command.namespace ||
    kind == ``Parser.Command.section || kind == ``Parser.Command.open ||
    kind == ``Parser.Command.variable || kind == ``Parser.Command.universe ||
    kind == ``Parser.Command.moduleDoc
  | _ => false

private def msgLogEmpty (m : MessageLog) : Bool :=
  m.reported.isEmpty && m.unreported.isEmpty && m.loggedKinds.isEmpty

/-- Whether, since this thread's log of recorded charges was turned on (`Lean.Turbo.setChargeLog`), a heartbeat limit
overflowed that the work alone does not reach, or any limit overflowed in a thread whose log is off, such as a task the
elaboration started on another thread (B286); it leaves the note and the log as they are (`runtime/turbo.c`). -/
@[extern "lean_turbo_overflow_noted"] private opaque overflowNoted : BaseIO Bool

/-- A number that no elaboration logs its charges under, and none will (`runtime/turbo.c`). -/
@[extern "lean_turbo_fresh_charge_owner"] private opaque freshChargeOwner : BaseIO UInt64
/-- Runs what follows on this thread as a task of the elaboration with the given number, whose log takes the overflows
noted in the tasks started meanwhile; returns the number it replaces (`runtime/turbo.c`). -/
@[extern "lean_turbo_swap_charge_owner"] private opaque swapChargeOwner : UInt64 → BaseIO UInt64

/-- The deferred kernel checks of the declarations that a command added since record `start` of `deferredDeclsRef`
(B338): `lean` checks each in a task whose error the command reports, unless a restored state dropped the task, and the
checker marks each where `lean` logs its task (`Lean.Turbo.DeferredDecl`). A record whose marker `trees`, the
command's snapshot trees, do not hold is dropped, as its task was. One whose declaration `env`, the command's
environment, holds is kept: the check of the candidate's environment checks it as the task does (`validate`), and the
end of the run checks it if a later command drops it (`withDeferredDecls`). The rest are checked here, as their tasks
check them. Returns the errors, each with its marker (`Turbo.treeMessages` puts it where `lean` reports it), or `none`
when a check was interrupted. Work of the checker's own, which `lean` does in other threads: not charged as
heartbeats. -/
private def settleCommand (start : Nat) (trees : Array Language.SnapshotTree) (env : Environment) :
    BaseIO (Option (Array (String × Message))) := do
  let some records ← deferredDeclsRef.get | return some #[]
  if records.size ≤ start then return some #[]
  let heartbeats ← IO.getNumHeartbeats
  let marked := deferredMarkers trees
  let mut kept := records.extract 0 start
  let mut errors := #[]
  let mut interrupted := false
  for r in records.extract start records.size do
    let marker := deferredMarker r.id
    unless marked.contains marker do continue
    if holdsDeferred env r then
      kept := kept.push r
      continue
    match checkDeferred r with
    | .ok () => pure ()
    | .error .interrupted =>
      interrupted := true
      break
    | .error e => errors := errors.push (marker, deferredError r e)
  deferredDeclsRef.set (some kept)
  IO.setNumHeartbeats heartbeats
  return if interrupted then none else some errors

private def elaborate (cs : Command.State) (stx : Syntax) (ctx : Parser.InputContext)
    (pos : String.Pos.Raw) (snaps? : Option CandidateSnaps := none) (cmds : Array Syntax := #[]) (last := false)
    (hasMissingKnownFalse : Bool := false) : IO Run := do
  forgetStuckInstances cs.scopes.head!.opts
  let keep := (← reuseConfigRef.get).candidateSnapshots
  let snaps? := if keep == 0 || isNonIncrementalCommand stx then none else snaps?
  let snap? ← snaps?.mapM fun snaps => do
    let closest? := (← snaps.get)[pos.byteIdx]?.bind (closestSnapshot? · ctx.inputString pos)
    if let some closest := closest? then inheritVariables closest.variables
    let old? := closest?.map fun closest =>
      ⟨.missing, { stx? := none, task := .pure closest.snapshot, cancelTk? := none }⟩
    return { old?, new := ← IO.Promise.new : Language.SnapshotBundle Language.DynamicSnapshot }
  -- A whole file's command gets the snapshot `lean` gives it where the file has `internal.cmdlineSnapshots` off when
  -- the command starts (`doElab`): a declaration's header, body and tactics then move their messages into it, out of
  -- the log that a later tactic or a linter reads, and `lean` reports them first, before the command's own.
  let fileSnap? ← if snaps?.isNone && (← fileExamples.get).isSome &&
      !internal.cmdlineSnapshots.get cs.scopes.head!.opts then do
    let new ← IO.Promise.new
    pure (some ({ old? := none, new } : Language.SnapshotBundle Language.DynamicSnapshot))
  else pure none
  let snap? := snap? <|> fileSnap?
  -- A whole file's command gets a cancellation token of its own, as `lean` gives each command one (`doElab`), which
  -- the file's code can read and set; the checker's own deadline and cancellation do not use it.
  let cancelTk? ← if (← fileExamples.get).isSome then some <$> IO.CancelToken.new else pure none
  -- `lean` reads the token as soon as the command returns (`parseCmd`), before the command's tasks have run: a set
  -- that ends the file is one the command's own code makes on its thread, not one made by what `lean` runs in a task,
  -- which the checker runs at once on this thread (`Turbo.runEmulated`), nor one made on another thread.
  let setByCommand ← IO.mkRef false
  if let some tk := cancelTk? then
    let thread ← IO.getTID
    tk.onSet do
      if (← IO.getTID) == thread && !(← Turbo.inEmulated) then setByCommand.set true
  -- A token set, but not first by the command's own code on its thread: an interruption it causes fails the check.
  let setElsewhere : BaseIO Bool := match cancelTk? with
    | some tk => return (← tk.isSet) && !(← setByCommand.get)
    | none => return false
  let context : Command.Context := {
    fileName := ctx.fileName, fileMap := ctx.fileMap, cmdPos := pos, snap?, cancelTk? }
  -- The declarations whose kernel check `addDecl` defers from here on are this command's (`settleCommand`).
  let start? := (← deferredDeclsRef.get).map (·.size)
  -- `lean` elaborates the command in a task, whose kernel heartbeat count starts at 0 (B341).
  let outcome ← withFreshKernelCount
    ((elabCheckedCommand stx cmds setElsewhere last hasMissingKnownFalse).run context |>.run cs).toIO'
  -- Tasks of the command that had not ended by its deadline (`treeEnded`).
  let mut pending := false
  -- Declaration elaborators resolve the promise; other commands leave it pending. The messages
  -- logged while elaborating a header, a body or a tactic block are moved into the snapshot
  -- resolved for it, where the language server reports them from, so they are collected here.
  let mut dyn? : Option Language.DynamicSnapshot := none
  if let (some _, some snap) := (snaps?, snap?) then
    if ← IO.hasFinished snap.new.result? then
      if let some dyn := snap.new.result?.get then
        if ← treeEnded (Language.toSnapshotTree dyn) then dyn? := some dyn else pending := true
  -- The deferred kernel checks of what the command added and did not keep, once its tasks have ended (B338).
  let deferred? ← match start?, outcome with
    | some start, .ok (_, state) =>
      if pending || !(← tasksEnded state) then pure (some #[]) else
        settleCommand start (#[.mk { diagnostics := .empty } state.snapshotTasks] ++
          dyn?.toArray.map Language.toSnapshotTree) state.env
    | _, _ => pure (some #[])
  let some deferred := deferred? | return { state := cs, error := some interruptedText }
  let mut moved : MessageLog := {}
  if let (some snaps, some dyn) := (snaps?, dyn?) then
    -- A snapshot whose tasks have not ended is not kept for later requests. Nor is one of an elaboration that
    -- overflowed a limit only through recorded charges, which is made again (`elaborateDoingTheWork`): a later
    -- candidate would restore its outcome, and with it no note of the overflow (B279). Nor is one of a command
    -- whose deferred kernel checks failed: a later candidate would restore its outcome without the declarations
    -- whose checks failed, and so without their checks (B338).
    -- Asking for what it knows can show that a region was freed meanwhile, which it notes too (B851).
    let variables ← knownVariables
    unless (← overflowNoted) || !deferred.isEmpty do
      snaps.modify fun m =>
        m.insert pos.byteIdx (rememberSnapshot (m.getD pos.byteIdx #[])
          { source := ctx.inputString, snapshot := dyn, variables } keep)
    moved := treeMessages #[Language.toSnapshotTree dyn] deferred
  -- `lean` resolves the file's snapshot once the command returns, if the command did not (`doElab`).
  let mut early : MessageLog := {}
  if let some snap := fileSnap? then
    snap.new.resolve (.ofTyped ({ diagnostics := .empty } : Language.SnapshotLeaf))
    if let some dyn := snap.new.result?.get then
      if ← treeEnded (Language.toSnapshotTree dyn) then
        early := (Language.toSnapshotTree dyn).getAll.foldl
          (fun log s => if msgLogEmpty s.diagnostics.msgLog then log else log ++ s.diagnostics.msgLog) {}
      else pending := true
  -- `lean` elaborates no further command after one that set its own token (`setByCommand`).
  let mut ended := false
  if let some tk := cancelTk? then ended := (← tk.isSet) && (← setByCommand.get)
  match outcome with
  | .ok (_, state) =>
    -- A command whose tasks have not ended by the check's deadline ends the check there, as interrupted.
    if pending || !(← tasksEnded state) then return { state := cs, error := some interruptedText }
    -- `completedMessages`, with the deferred kernel checks' errors where `lean`'s tasks report them (B338).
    let messages := if deferred.isEmpty then completedMessages state else
      state.messages ++ treeMessages #[.mk { diagnostics := .empty } state.snapshotTasks] deferred
    return {
      state := { state with messages := {}, snapshotTasks := #[] },
      messages := early ++ messages ++ moved, ended }
  | .error e => return { state := cs, error := some (← exceptionText e) }

/-- Whether the errors this command logs stay logged: `#guard_msgs` and others examine theirs. Mathlib's `lemma`
is a macro for `theorem`. -/
private partial def isDeclarationCommand (stx : Syntax) : Bool :=
  stx.isOfKind ``Parser.Command.declaration || stx.isOfKind `lemma ||
    (stx.isOfKind ``Parser.Command.in && isDeclarationCommand stx[2])

/-- `elaborate` for a run that stops at its first error: the messages of a command stopped there. -/
private def elaborateStopping (cs : Command.State) (stx : Syntax) (ctx : Parser.InputContext)
    (pos : String.Pos.Raw) (snaps? : Option CandidateSnaps) (cmds : Array Syntax := #[]) (last := false)
    (hasMissingKnownFalse : Bool := false) : IO Run := do
  Turbo.setSavedStates 0
  Turbo.setTacticBase 0
  Turbo.setStopMode (isDeclarationCommand stx)
  let run ← try elaborate cs stx ctx pos snaps? cmds last hasMissingKnownFalse finally Turbo.setStopMode false
  match ← Term.stoppedMessagesRef.swap none with
  | some messages => return { state := cs, messages }
  | none => return run

private def parseNext (cs : Command.State) (ctx : Parser.InputContext)
    (ps : Parser.ModuleParserState) :=
  let scope := cs.scopes.head!
  Parser.parseCommand ctx {
    env := cs.env, options := scope.opts,
    currNamespace := scope.currNamespace, openDecls := scope.openDecls } ps {}

/-- `imports` without repeats, the first of each kept: importing a module again changes nothing. -/
private def distinctImports (imports : Array Import) : Array Import :=
  imports.foldl (fun kept i => if kept.contains i then kept else kept.push i) #[]

/-- A header as its `module` keyword and imports give it, `Init`'s included unless it is a `prelude`. -/
private def describeHeader (isModule : Bool) (imports : Array Import) : String :=
  let imports := distinctImports imports |>.toList.map fun i =>
    s!"{if isModule && i.isExported then "public " else ""}{if i.isMeta then "meta " else ""}import \
      {if i.importAll then "all " else ""}{i.module}"
  ", ".intercalate ((if isModule then ["module"] else []) ++ imports)

/-- Reads a header and checks its imports against the pool's. A trusted header may import any module the pool
has loaded. A whole file (`whole`) with a header (`module`, `prelude` or an `import`) is checked in the pool's
environment, so its header must be the pool's: what the file sees is then what its header gives it in `lean`.
A whole file without a header is checked in the pool's environment, as if it had the pool's header. -/
private def headerStart (cs : Command.State) (ctx : Parser.InputContext) (whole := false) :
    IO (Parser.ModuleParserState × MessageLog) := do
  let (header, ps, messages) ← Parser.parseHeader ctx
  -- A header that does not parse (a tab where its first command begins) has no imports to read: Lean
  -- reports the parse error and reads none, and `headerToImports` panics on syntax that is no header.
  unless messages.hasErrors do
    let imports := headerToImports header
    for imp in imports do
      unless (cs.env.getModuleIdx? imp.module).isSome do
        throw <| IO.userError s!"header import `{imp.module}` is not preloaded"
    let isModule := Elab.HeaderSyntax.isModule header
    let hasHeader := isModule || !header.raw[1].isNone || !(headerToImports header (includeInit := false)).isEmpty
    if whole && hasHeader then
      let pool := cs.env.header
      unless isModule == pool.isModule && distinctImports imports == distinctImports pool.imports do
        throw <| IO.userError s!"the file's header is not the pool's, which a file is checked in: \
          the file's is `{describeHeader isModule imports}`, the pool's `{describeHeader pool.isModule pool.imports}`"
  if whole && !messages.hasErrors then
    -- `lean FILE` adds these to its header's messages (`Elab.processHeaderCore`): a warning for each deprecated
    -- module the file imports, and an error when the name of its main module is not portable (`aux`, `nul`, a `!`).
    let startPos := Elab.HeaderSyntax.startPos header
    let messages := Elab.checkDeprecatedImports cs.env (headerToImports header) {} ctx startPos messages
      (headerStx? := header)
    return (ps, Elab.checkModuleNamePortability cs.env.mainModule ctx startPos messages)
  return (ps, messages)

/-- Lean's message for an `import` that is not at the start of a file. -/
private def lateImport : String := "invalid 'import' command, it must be used in the beginning of the file"

private structure PrepassCmd where
  start : Parser.ModuleParserState
  stop : Parser.ModuleParserState
  stx : Syntax
  messages : MessageLog
  currNamespace : Name
  openDecls : List OpenDecl

/-- Parse all candidate commands for the opt-in policy before executing any of them, retaining
the parsed commands so `runTextIn.loop` avoids re-parsing and re-scanning under `--strict`. -/
private def prepass (cs : Command.State) (ctx : Parser.InputContext) (start : Parser.ModuleParserState := {}) :
    IO (Option Policy.Refusal × Thunk NameSet × Array PrepassCmd) := do
  let mut scratch := cs
  let mut ps := start
  let mut parsed : Array PrepassCmd := #[]
  repeat
    let scope := scratch.scopes.head!
    let cmdStart := ps
    let (stx, next, messages) := parseNext scratch ctx ps
    ps := next
    if stx.isOfKind ``Parser.Command.eoi then break
    parsed := parsed.push {
      start := cmdStart, stop := next, stx, messages,
      currNamespace := scope.currNamespace, openDecls := scope.openDecls }
    if Parser.isTerminalCommand stx || stx.hasMissing then break
    if [``Parser.Command.open, ``Parser.Command.namespace, ``Parser.Command.section,
        ``Parser.Command.end].any stx.isOfKind && (Policy.checkCommand {} stx).isNone then
      scratch := (← elaborate scratch stx ctx cmdStart.pos none (hasMissingKnownFalse := true)).state
  let locals : Thunk NameSet := Thunk.mk fun _ =>
    Policy.nameSet (parsed.flatMap fun p => Policy.declaredNames p.stx)
  let refusal := parsed.findSome? fun p => Policy.checkCommandLazy locals p.stx
  return (refusal, locals, parsed)

/-- The options Leaner adds, which Lean does not declare (`docs/building.md`). -/
def addedOptions : List Name :=
  [`synthInstance.sharedScope, `synthInstance.sharedDefEqWorkAdmission, `synthInstance.stuckMemo,
   `whnf.openTermCache, `extraModUses.record, `checkVariableBinders, `librarySearch.shards, `librarySearch.shard,
   `librarySearch.hypothesesFirst, `trace.Meta.synthInstance.shared]

/-- Whether checked text may set the options Leaner adds (`LEANER_ADDED_OPTIONS=1`). By default it may not, as in Lean:
`lean --turbo` forgets their declarations when it starts (`Lean.Turbo.main`), so that setting one fails as setting an
option Lean does not know fails, and a file or candidate that sets one gets Lean's verdict (B734). The checker sets
them itself, without their declarations. -/
builtin_initialize addedOptionsKnown : Bool ←
  return (← IO.getEnv "LEANER_ADDED_OPTIONS") == some "1"

private partial def setsSharedScope? (stx : Syntax) : Option Name :=
  let here := (optionName? stx).filter (· == `synthInstance.sharedScope)
  here.orElse fun _ => stx.getArgs.findSome? setsSharedScope?

/-- The instance scope is the checker's: checked text may not join another context's. Where the options Leaner adds
are unknown (`addedOptionsKnown`), setting it fails as in Lean instead. -/
private def reservedOption? (stx : Syntax) : Option Name :=
  if addedOptionsKnown then setsSharedScope? stx else none

/-- Public wrapper for `Engine/Tactic.lean` to block `synthInstance.sharedScope` in tactics when
`addedOptionsKnown` is set. -/
def hasReservedOption (stx : Syntax) : Option Name :=
  reservedOption? stx

/-- Single-pass check for missing nodes, reserved options (when `checkReserved`), and (when `rl`) forbidden
options. Priority matches `hasMissing` > `reservedOption?` > `forbiddenOption?`. -/
private partial def scanSyntaxErrorAux (rl checkMissing checkReserved : Bool) (stx : Syntax)
    (reserved? : Option Name) (forbidden? : Option Name) :
    Bool × Option Name × Option Name :=
  match stx with
  | .missing => (checkMissing, reserved?, forbidden?)
  | .node _ kind args =>
    let (reserved?, forbidden?) :=
      if (checkReserved || rl) && isSetOptionKind kind then
        match args.findSome? fun a => if a.isIdent then some a.getId else none with
        | some n =>
          let reserved? :=
            if checkReserved && reserved?.isNone && n == `synthInstance.sharedScope then some n else reserved?
          let forbidden? :=
            if rl && forbidden?.isNone && !setsToFalse stx && isForbiddenOptionName n then some n else forbidden?
          (reserved?, forbidden?)
        | none => (reserved?, forbidden?)
      else (reserved?, forbidden?)
    args.foldl (init := (false, reserved?, forbidden?)) fun (miss, res, forb) child =>
      if miss then (true, res, forb)
      else scanSyntaxErrorAux rl checkMissing checkReserved child res forb
  | _ => (false, reserved?, forbidden?)

/-- Why `stx` is not elaborated, if it is not. With `partialOk`, a command that the parser recovered over is elaborated
as `lean` elaborates it, its own errors kept to the parser's (`suppressElabErrors`). -/
private def syntaxError? (stx : Syntax) (rl := false) (partialOk := false) (policyChecked := false) :
    Option String :=
  if policyChecked then
    if !partialOk && stx.hasMissing then some "syntax error: parser recovered over missing input"
    else if rl && Parser.isTerminalCommand stx then some "terminal command is not allowed in checked text"
    else none
  else
    let checkMissing := !partialOk
    let checkReserved := addedOptionsKnown
    if !checkMissing && !checkReserved && !rl then none
    else
      let (hasMissing, reserved?, forbidden?) := scanSyntaxErrorAux rl checkMissing checkReserved stx none none
      if hasMissing then some "syntax error: parser recovered over missing input"
      else if rl && Parser.isTerminalCommand stx then some "terminal command is not allowed in checked text"
      else if let some n := reserved? then some s!"option `{n}` is reserved for the checker"
      else if !rl then none
      else forbidden?.map fun n => s!"option `{n}` is not allowed in checked text"

private builtin_initialize checkHeaderVariables : Bool ←
  return (← IO.getEnv "LEANER_CHECK_HEADER_VARIABLES") == some "1"

/-- Whether a trusted header's `variable` commands are checked where they are declared, as Lean checks them, and not
after the header (B759): with `LEANER_CHECK_HEADER_VARIABLES=1`, and with the linters (`--linters`), which read what
each command's check elaborates: checked after the header, without the linters, a binder that `lean` lints, an unused
`fun` binder say, warned of nothing, and `warningAsError` made no error of it (B776). -/
private def variablesCheckedInPlace : IO Bool :=
  return checkHeaderVariables || (← reuseConfigRef.get).linters

/-- The check Lean makes of the binders of `variable` command `stx` as it declares them (`elabVariable`), made in `pre`,
the state before the command, which a trusted header elaborated without it (`runText`): the check's messages and the
environment it left, or the error that ended it. What the check adds to that, a matcher say, goes with it, as do the
kernel checks of what it added (B759), but for the module uses it recorded (`checkVariableCommands`). -/
private def checkVariableCommand (pre : Command.State) (stx : Syntax) (ctx : Parser.InputContext)
    (pos : String.Pos.Raw) : IO (Except String (MessageLog × Environment)) := do
  let context : Command.Context := {
    fileName := ctx.fileName, fileMap := ctx.fileMap, cmdPos := pos, snap? := none, cancelTk? := none }
  let check : Command.CommandElabM Unit := do
    forgetStuckInstances (← getOptions)
    elabCommandUnlinted stx (last := true)
  let deferred ← deferredDeclsRef.get
  let outcome ← withFreshKernelCount ((check.run context |>.run { pre with messages := {} }).toIO')
  deferredDeclsRef.set deferred
  match outcome with
  | .ok (_, after) => return .ok (completedMessages after, after.env)
  | .error e => return .error (← exceptionText e)

/-- Elaborates `binders` one command's at a time (`sizes`; with `prior`, the first are the variables declared before
the commands) and returns `false` at the first boundary between two of them that leaves anything to settle: a postponed
problem or universe constraint, or a metavariable in the type of a variable. After the earlier variables it drops their
messages, as each command's check does (`runTermElabM`); after the last command it settles what is left, as
`elabVariable` does. -/
private partial def elabVariablesSettled (binders : Array Syntax) (sizes : Array Nat) (prior : Bool) (i start : Nat) :
    Term.TermElabM Bool := do
  let some size := sizes[i]? | return true
  let stop := start + size
  Term.elabBinders (binders.extract start stop) fun _ => do
    if i + 1 == sizes.size then
      Term.synthesizeSyntheticMVarsNoPostponing
      return true
    for _ in (← get).syntheticMVars do return false
    unless (← Meta.getPostponed).isEmpty do return false
    for decl in ← getLCtx do
      if (← instantiateMVars decl.type).hasMVar then return false
    if i == 0 && prior then Core.resetMessageLog
    elabVariablesSettled binders sizes prior (i + 1) stop

/-- Whether elaborating `stx` may read the section variables that a command's check is given (`sectionFVars`, set by
`runTermElabM` for the variables before the command's own): an identifier that a quotation resolved (`resolveName`
looks it up there), a quotation (its precheck), or a doc comment. One pass over several commands' binders cannot give
each command's binders, and the commands after it, the section variables their own checks give them, so with any of
these each command is checked on its own (`checkVariablesAtOnce`). -/
private partial def readsSectionVariables : Syntax → Bool
  | .ident _ _ _ preresolved => !preresolved.isEmpty
  | stx@(.node _ kind args) => stx.isQuot || kind == ``Parser.Command.docComment || args.any readsSectionVariables
  | _ => false

/-- The binders of the section variables in the scope of `s`. -/
private def scopeBinders (s : Command.State) : Array Syntax :=
  s.scopes.head?.map (·.varDecls) |>.getD #[]

/-- Whether `autoImplicit` is on in the scope of `cs`. Lean's checks of `variable` commands then bind an unknown name
in a command's binders, or not, by where they settle them (`elabVariable` settles its own binders outside the binding,
`runTermElabM` the earlier ones inside it), and each binding adds a level of recursion depth (`withAutoBoundImplicit`):
one elaboration of several commands' binders, or of the statement with them, binds them otherwise (B774). -/
private def bindsAutoImplicits (cs : Command.State) : Bool :=
  autoImplicit.get (cs.scopes.head?.map (·.opts) |>.getD {})

/-- The checks, made in one pass, of a run of a trusted header's unchecked `variable` commands (`Run.uncheckedVariables`),
all declared in the scope of `cs`, the state after the last of them, the first at `pos`: their messages and the
environment that the pass left, or `none`. The
binders of that scope are the variables before the first command's own (`prior` of them, as the first command left them:
a binder update rewrites an earlier binder, `(a b c : Nat)` into one binder for each name), then each command's own
(`sizes`). Lean checks each command (`elabVariable`) by elaborating the variables before its own again, settling them
and dropping their messages, then its own binders, settling them, so `k` commands elaborate the first binders `k` times.
One pass over all the binders, a command's at a time, makes the same checks when no binder leaves anything to settle at
a boundary between two commands (a postponed problem or universe constraint, or a metavariable in a variable's type):
each command's check then sees what the pass sees there, in the same order, its own share of the pass, one level of
recursion depth into a command as in Lean (`elabCommand`, B775). It does so only where `autoImplicit` is off
(`bindsAutoImplicits`, B774), and only where it logs no error: a binder that a check elaborates with the section
variables before it (`sectionFVars`, which a notation that names one of them reads) elaborates otherwise without them,
in one pass as in Lean's checks after it, so such a binder fails in one pass and each command is then checked on its own
(B773). Otherwise, when a binder may read those section variables (`readsSectionVariables`), or when the pass fails or
takes over half the heartbeats a check may take (`maxHeartbeats`, under which each check's share then stays), `none`,
and each command is checked on its own (`checkVariableCommand`) (B767, S153). -/
private def checkVariablesAtOnce (cs : Command.State) (prior : Nat) (sizes : Array Nat) (pos : String.Pos.Raw)
    (ctx : Parser.InputContext) : IO (Option (MessageLog × Environment)) := do
  if bindsAutoImplicits cs then return none
  let binders := scopeBinders cs
  if prior + sizes.foldl (· + ·) 0 != binders.size then return none
  if binders.any readsSectionVariables then return none
  let sizes := if prior == 0 then sizes else #[prior] ++ sizes
  let limit := Core.getMaxHeartbeats (cs.scopes.head?.map (·.opts) |>.getD {})
  let context : Command.Context := {
    fileName := ctx.fileName, fileMap := ctx.fileMap, cmdPos := pos, snap? := none, cancelTk? := none }
  -- One level into a command, as `elabCommand` elaborates each `variable` command (B775).
  let check : Command.CommandElabM Bool := withIncRecDepth do
    forgetStuckInstances (← getOptions)
    let start ← IO.getNumHeartbeats
    let settled ← Command.liftTermElabM <| Term.withAutoBoundImplicit <|
      elabVariablesSettled binders sizes (prior != 0) 0 0
    return settled && (limit == 0 || (← IO.getNumHeartbeats) - start ≤ limit / 2)
  let deferred ← deferredDeclsRef.get
  let outcome ← withFreshKernelCount ((check.run context |>.run { cs with messages := {} }).toIO')
  deferredDeclsRef.set deferred
  match outcome with
  | .ok (true, after) =>
    let log := completedMessages after
    return if log.hasErrors then none else some (log, after.env)
  | _ => return none

/-- How many variables bracketed binder `stx` declares, as `elabVariable` counts them (`getBracketedBinderIds`). -/
private def binderVariables (stx : Syntax) : Nat :=
  if stx.isOfKind ``Parser.Term.instBinder then 1 else stx[1].getArgs.size

/-- How many of the binders in the scope of `after`, the state after a `variable` command, the command declared, `pre`
being the state before it: the last binders, those of the variables it added (`varUIds`). The binders before them are
the variables before the command, as it left them: a binder update rewrites them in place. `none` when no last binders
declare exactly those variables. -/
private def ownBinders (pre after : Command.State) : Option Nat := Id.run do
  let variables (s : Command.State) := s.scopes.head?.map (·.varUIds.size) |>.getD 0
  if variables after < variables pre then return none
  let added := variables after - variables pre
  let binders := scopeBinders after
  let mut declared := 0
  let mut own := 0
  while declared < added && own < binders.size do
    declared := declared + binderVariables binders[binders.size - 1 - own]!
    own := own + 1
  return if declared == added then some own else none

/-- `run`, a trusted header's, with its unchecked `variable` commands checked as Lean checks each in the state before it
(`checkVariableCommand`, B759), their messages after its own. They are checked in runs of one pass each
(`checkVariablesAtOnce`): a run's first command may rewrite the binders before its own (a binder update, `variable
{x}`), which its check elaborates as it left them, and the others append theirs. A binder update starts a run, so that
the binders are counted by command (B771). The header's environment is given the module uses that the checks recorded,
as in Lean, whose commands leave them there: what is elaborated after the header records none of them again, which would
empty the caches of `MetaM` where Lean keeps them (B841, `elabCommandUnlinted`). -/
private def checkVariableCommands (ctx : Parser.InputContext) (run : Run) : IO Run := do
  let unchecked := run.uncheckedVariables
  -- The state after command `i`: the one before the next command, or the header's after the last.
  let after (i : Nat) : Command.State := if let some (_, next, _) := unchecked[i + 1]? then next else run.state
  let mut messages := run.messages
  let mut env := run.state.env
  let mut i := 0
  while i < unchecked.size do
    let some (_, pre, pos) := unchecked[i]? | break
    -- The run from command `i`: its own binders, then those of each command after it that appends its own.
    let mut j := i
    let mut prior := 0
    let mut sizes := #[]
    if let some own := ownBinders pre (after i) then
      prior := (scopeBinders (after i)).size - own
      sizes := #[own]
      j := i + 1
      while j < unchecked.size do
        let some (_, next, _) := unchecked[j]? | break
        let before := scopeBinders next
        let later := scopeBinders (after j)
        unless before.size ≤ later.size && before == later.extract 0 before.size do break
        sizes := sizes.push (later.size - before.size)
        j := j + 1
    let pass ← if j == i then pure none else checkVariablesAtOnce (after (j - 1)) prior sizes pos ctx
    let stop := if j == i then i + 1 else j
    match pass with
    | some (log, after) =>
      messages := messages ++ log
      env := copyExtraModUses after env
    | none =>
      for (stx, pre, pos) in unchecked.extract i stop do
        match ← checkVariableCommand pre stx ctx pos with
        | .ok (log, after) =>
          messages := messages ++ log
          env := copyExtraModUses after env
        | .error error => return { run with messages, error := some error, uncheckedVariables := #[] }
    i := stop
  return { run with state.env := env, messages, uncheckedVariables := #[], variablesChecked := true }

/-- A command after which a trusted header's variables are elaborated in what they were declared in: another
`variable` command, or a `section`, which opens a scope with the same options, namespaces and variables. -/
private def keepsVariableContext (stx : Syntax) : Bool :=
  stx.isOfKind ``Parser.Command.«variable» || stx.isOfKind ``Parser.Command.«section»

private structure HeaderStep where
  start : Parser.ModuleParserState
  stop : Parser.ModuleParserState
  stx : Syntax
  run : Run

private def sameParserState (a b : Parser.ModuleParserState) : Bool :=
  a.pos == b.pos && a.recovering == b.recovering && a.hasLeading == b.hasLeading

/-- Whether the byte `b` continues an identifier, as far as one byte tells: an ASCII letter or digit, `_`, `'`, `!` or
`?`. A byte of a character beyond ASCII does not, so that a name next to one counts as a name: an index built for
nothing, never one missed. -/
private def identByte (b : UInt8) : Bool :=
  (97 ≤ b && b ≤ 122) || (65 ≤ b && b ≤ 90) || (48 ≤ b && b ≤ 57) || b == 95 || b == 39 || b == 33 || b == 63

/-- The number of bytes of the UTF-8 character that begins with the byte `b`. -/
private def utf8Width (b : UInt8) : Nat :=
  if b < 0x80 then 1 else if b < 0xE0 then 2 else if b < 0xF0 then 3 else 4

private unsafe def sameMap2Unsafe (a b : PHashMap Name ConstantInfo) : Bool := ptrEq a b

@[implemented_by sameMap2Unsafe]
private def sameMap2 (_a _b : PHashMap Name ConstantInfo) : Bool := false

/-- Strictly side-effect-free header commands safe to cache by default when no diagnostics or
declarations are produced. Never includes `run_cmd`, `def`, `theorem`, `elab`, `macro`, `attribute`,
or `… in`. -/
private def isPureHeaderCommand (stx : Syntax) (allowVariable : Bool) : Bool :=
  match stx with
  | .node _ kind args =>
    if kind == ``Parser.Command.universe || kind == ``Parser.Command.open ||
       kind == ``Parser.Command.namespace || kind == ``Parser.Command.end ||
       kind == ``Parser.Command.moduleDoc || kind == ``Parser.Command.set_option then
      true
    else if kind == ``Parser.Command.variable then
      allowVariable
    else if kind == ``Parser.Command.section then
      let hdr := args[0]?.getD .missing
      hdr.getKind == ``Parser.Command.sectionHeader &&
        (hdr.getArg 0).isNone && (hdr.getArg 1).isNone && (hdr.getArg 3).isNone
    else false
  | _ => false

private structure PureRecordedStep where
  start : Parser.ModuleParserState
  stop : Parser.ModuleParserState
  state : Command.State
  uncheckedVariables : Array (Syntax × Command.State × String.Pos.Raw)
  variablesChecked : Bool

/-- Optional callback used by the pure-header command trie to record pure steps as `runTextIn` runs. -/
private structure PureRecord where
  allowVariable : Bool
  baseLibrary : Array Nat
  steps : IO.Ref (Array PureRecordedStep)
  allPure : IO.Ref Bool

/-- Where the character literal that begins at byte `i` of `s` ends (the byte after its closing `'`), if one does:
`'x'` (one character), `'\n'` and the other one-letter escapes, `'\xHH'` and `'\u{H…}'`. -/
private def charLiteralEnd? (s : ByteArray) (i : Nat) : Option Nat := Id.run do
  let get := fun (k : Nat) => if k < s.size then s[k]! else (0 : UInt8)
  let mut close := i + 1 + utf8Width (get (i + 1))
  if get (i + 1) == 92 then
    close := i + 3
    if get (i + 2) == 120 then
      close := i + 5
    else if get (i + 2) == 117 && get (i + 3) == 123 then
      let mut k := i + 4
      while k < i + 11 && get k != 125 do k := k + 1
      close := k + 1
  return if get close == 39 then some (close + 1) else none

/-- Which of `names` occur in `text` as tokens of their own outside comments: not inside a longer identifier (`entry?`
holds no `try?`, `rw??` no `rw?`, `register_try?_tactic` no `try?`; `observe?` holds `observe`, as a name that does
not end in `?` counts with one after it), and not in a `--` or a `/- … -/` comment,
docstrings and nested comments included. A name in a string literal counts, since code can parse a string and run it
as a tactic; string and character literals are followed only so that a comment marker inside one starts no comment. -/
def namesOutsideComments (text : String) (names : Array String) : Array Bool := Id.run do
  let s := text.toUTF8
  let n := s.size
  let pats := names.map String.toUTF8
  let get := fun (i : Nat) => if i < n then s[i]! else (0 : UInt8)
  let mut found := names.map fun _ => false
  let mut i := 0
  -- Inside `"…"`, or inside a raw string `r#"…"#` with its number of `#`s.
  let mut inString := false
  let mut raw : Option Nat := none
  while i < n do
    let c := s[i]!
    if i == 0 || !identByte (get (i - 1)) then
      for k in [0:pats.size] do
        let p := pats[k]!
        let after := get (i + p.size)
        -- A `?` after a name that does not end in one makes another tactic of the family: `observe?`.
        if !found[k]! && p.size > 0 && c == p[0]! && (!identByte after || (after == 63 && p[p.size - 1]! != 63)) then
          let mut same := true
          for j in [1:p.size] do
            if get (i + j) != p[j]! then
              same := false
              break
          if same then found := found.set! k true
    if let some h := raw then
      -- No escapes: the string ends at a `"` followed by as many `#`s as began it.
      let mut closes := c == 34
      for j in [0:h] do
        if get (i + 1 + j) != 35 then closes := false
      if closes then
        raw := none
        i := i + 1 + h
      else
        i := i + 1
    else if inString then
      if c == 92 then
        i := i + 2
      else
        if c == 34 then inString := false
        i := i + 1
    else if c == 45 && get (i + 1) == 45 then
      i := i + 2
      while i < n && s[i]! != 10 do i := i + 1
    else if c == 47 && get (i + 1) == 45 then
      i := i + 2
      let mut depth := 1
      while i < n && depth > 0 do
        if s[i]! == 47 && get (i + 1) == 45 then
          depth := depth + 1
          i := i + 2
        else if s[i]! == 45 && get (i + 1) == 47 then
          depth := depth - 1
          i := i + 2
        else
          i := i + 1
    else if c == 34 then
      inString := true
      i := i + 1
    else if c == 114 && (i == 0 || !identByte (get (i - 1))) && (get (i + 1) == 34 || get (i + 1) == 35) then
      let mut h := 0
      while get (i + 1 + h) == 35 do h := h + 1
      if get (i + 1 + h) == 34 then
        raw := some h
        i := i + 2 + h
      else
        i := i + 1
    else if c == 39 && (i == 0 || !identByte (get (i - 1))) then
      -- A character literal is skipped whole, so that `'"'` begins no string.
      i := (charLiteralEnd? s i).getD (i + 1)
    else
      i := i + 1
  return found

/-- Names to look for in texts (`TextNames.occursIn`), each under its first byte. -/
structure TextNames where
  /-- For each byte, the names whose UTF-8 encoding starts with it. -/
  byFirstByte : Array (Array String)

/-- `names` as `TextNames`; an empty name occurs nowhere, as `splitOn` finds it nowhere. -/
def TextNames.ofArray (names : Array String) : TextNames := Id.run do
  let mut byFirstByte : Array (Array String) := .replicate 256 #[]
  for name in names do
    if h : 0 < name.utf8ByteSize then
      byFirstByte := byFirstByte.modify (name.getUTF8Byte ⟨0⟩ h).toNat (·.push name)
  return { byFirstByte }

/-- Whether the bytes of `name` from its `k`th on are those of `text` from its `i + k`th on. -/
private partial def bytesAt (text name : String) (i k : Nat) : Bool :=
  if h : k < name.utf8ByteSize then
    if h' : i + k < text.utf8ByteSize then
      text.getUTF8Byte ⟨i + k⟩ h' == name.getUTF8Byte ⟨k⟩ h && bytesAt text name i (k + 1)
    else false
  else true

/-- Whether one of `names` starts at a byte of `text` from its `i`th on. -/
private partial def TextNames.occursFrom (names : TextNames) (text : String) (i : Nat) : Bool :=
  if h : i < text.utf8ByteSize then
    (names.byFirstByte[(text.getUTF8Byte ⟨i⟩ h).toNat]!).any (bytesAt text · i 0) || names.occursFrom text (i + 1)
  else false

/-- Whether one of `names` occurs in `text`, as `(text.splitOn name).length > 1` tells for each, in one pass over the
text's bytes, where `splitOn` makes one per name, of about 80 instructions a byte on the Mac, and copies the text. A
name's bytes occur only where the name does: UTF-8 encodes no character's first byte as another's later one. The
checker tests each candidate's text, its statement and its header's text several times (`readsInfoTrees`, S320). -/
def TextNames.occursIn (names : TextNames) (text : String) : Bool :=
  names.occursFrom text 0

/-- What `readsInfoTrees` looks for. -/
private def infoTreeReaders : TextNames := .ofArray
  #["says", "try?", "∎", "#info_trees", "hint", "InfoTree", "infoTree", "InfoState", "infoState", "TryThis",
    "ServerInfo", "deriving", "Deriving", "verso", "Verso", "DocStringOf"]

/-- Whether `text` may run what reads, from the info trees of what it runs, what decides a verdict: Mathlib's `says`,
which checks the suggestion of the tactic it runs and refuses the proof where it finds none; `try?`, which `∎` and
`+try?` run too, and which also tries the suggestions of the tactics registered for it; Mathlib's `hint`, whose
suggestions, which `#guard_msgs` can compare, are those it finds there; `#info_trees`, which refuses to run without
them; and code of its own that reads them, or whether they are on, which names them (`InfoTree`, `infoTree`, as in the
field `infoTree?` of the snapshots of Lean's frontend, which `Language.Lean.processCommands` fills from the state it is
given: B986, `InfoState`, `infoState`, `TryThis`, or `ServerInfo`, as in Mathlib's `withResetServerInfo`, which returns
those of a tactic it runs: B975). A checked run keeps no info trees but for such a text, which it elaborates with them
from its first command, as `lean` elaborates every command (`runText`, B916): code of its own that turns them off turns
them off for the commands after it as in `lean`, though not for a theorem's proof, which `lean` elaborates in a task
that starts with them (`keepsInfoTrees`, B937). Any occurrence counts, in a comment, a string or another name too: a
scan of Lean's tokens (`namesOutsideComments`) found none in texts that Lean reads otherwise, such as one with a name
`«t--»` or a string inside an interpolation, and such a text was judged by what trees it lacked (B931). Of the 10,000
benchmark proofs, 15 contain one, 2 of which run it (`says`): each of the 15 keeps the info trees, forks no helpers, and
reuses no snapshot of its statement's other candidates. A text that names what runs library code that turns them off for
a region in which tactics run counts too: a deriving handler, Lean's for `DecidableEq` or Mathlib's for `Countable` or
`Encodable` (`deriving`, or `Deriving`, as in `applyDerivingHandlers` or `Mathlib.Deriving`), or a Verso docstring
(`verso`, or `Verso`, as in `doc.verso`, `docs_to_verso` or `makeDocStringVerso`, or `DocStringOf`, as in
`addDocStringOf`). There `lean`'s tactics keep the goals they solved, which those of a text whose trees the checker left
out drop, as `lean`'s do where it has them (B939, B952, B960); 2 of the 10,000 benchmark proofs name one (a namespace
`Mathlib.Deriving.Countable` and a comment). The code suggesters of documentation need no name, though Lean runs them
with the trees off for each code element that `Lean.Doc.elabInline` or `elabBlock` elaborates, and their tactics run
there, those of a suggester of the text's own, or, through Lean's `suggestLean` and `suggestLeanTermBlock`, which
elaborate a code element that is one name, those of the auto-params of the constant it names: there the checker leaves
no trees out (`Lean.Turbo.withInfoTreesNotLeftOut`, B967, B972). -/
def readsInfoTrees (text : String) : Bool :=
  infoTreeReaders.occursIn text

/-- Whether a text that follows `lead`, its trusted header's text, has info trees where `lean` has them: where it or its
lead names what reads them (`readsInfoTrees`), or where the linters run, which read them (B937). Elsewhere the checker
leaves them out (`Lean.Turbo.infoTreesLeftOut`). -/
def keepsInfoTrees (text lead : String) : IO Bool :=
  return readsInfoTrees text || readsInfoTrees lead || (← reuseConfigRef.get).linters

/-- `act` with `infoTreesLeftOut` set to `leftOut` on this thread, and put back after: by each path that elaborates a
text, a candidate's (`runText`), a proof's (`checkProofOfMentioned`), a tactic server's request (`Engine.runCmdM`) or a
trusted statement (`expectedType`), B944, B951, B961. -/
def withInfoTreesLeftOut (leftOut : Bool) (act : IO α) : IO α := do
  let saved ← swapInfoTreesLeftOut leftOut
  try act finally discard <| swapInfoTreesLeftOut saved

/-- `each` elaborates a command in a state, with the function that it is given for that (`elaborateFileCommand`). -/
private partial def runTextIn (cs : Command.State) (src : String) (header := false)
    (rl := false) (restrictOptions := rl) (snaps? : Option CandidateSnaps := none)
    (prefix? : Option (Nat × Array HeaderStep) := none)
    (record? : Option (Nat × IO.Ref (Array HeaderStep)) := none)
    (fileName := "<check>") (fileHeader := false) (lead := "")
    (each : (Command.State → IO Run) → Command.State → IO Run := fun elaborate cs => elaborate cs)
    (startPs? : Option Parser.ModuleParserState := none)
    (initRun? : Option Run := none)
    (pureRecord? : Option PureRecord := none) : IO Run := do
  if src.isEmpty then return { state := cs }
  -- A text that names what reads info trees for a verdict has them from its first command, as each of `lean`'s commands
  -- has them unless an earlier one turned them off (`readsInfoTrees`, B916): where the checker left them out of its
  -- lead, the trusted header it follows. Where it kept them there, the lead's code turned them off, and they stay off
  -- for the text, as for `lean`'s commands after it (B955).
  let cs := if !cs.infoState.enabled && readsInfoTrees src && !(← keepsInfoTrees "" lead) then
    { cs with infoState.enabled := true } else cs
  -- A candidate is read after `lead`, its trusted header's text, as `lean` reads the two in one file: the positions
  -- that its commands, their linters and its messages are given follow the header's, so what compares a declaration's
  -- position with a command's, such as `dupNamespace`'s `getNamesFrom`, finds the header's declarations before the
  -- candidate's commands, and not at or after each of them (B521). The input context reads `\r\n` as `\n`, so the
  -- candidate begins where the lead ends in that text, not after the lead's own bytes, which a header with Windows
  -- line endings has one more of per line (B529). The lead ends with `\n`, so no `\r\n` spans the two.
  let lead := lead.crlfToLf
  -- A whole file is its own text, as `lean` reads it: the newline after a candidate's text put the end of a file's
  -- input, and the errors there ("unexpected end of input"), a line past where `lean` puts them (B620).
  let ctx := mkFastInputContext (lead ++ src ++ (if fileHeader then "" else "\n"))
    (if header then "<header>" else fileName)
  -- A whole file's commands start after its header, which is read as `lean` reads it: the text that
  -- `getFileMap` gives its commands and linters is the file's, its header's lines included.
  -- After a lead, the first command's first token is not given the input's start as its leading whitespace, as
  -- `Parser.parseCommand` does when nothing came before it (`hasLeading`): in `lean` that text follows the header's.
  let (start, startMessages) ← match startPs? with
    | some startPs => pure (startPs, {})
    | none =>
      if fileHeader then headerStart cs ctx (whole := true)
      else pure ({ pos := ⟨lead.utf8ByteSize⟩, hasLeading := lead.isEmpty }, {})
  let (refusal, locals, prepassCmds) ← if rl then prepass cs ctx start else pure (none, Thunk.pure {}, #[])
  if let some r := refusal then
    return { state := cs, error := r.message, policy := r.rule.name }
  let (ps, messages) ← if startPs?.isSome then pure (start, startMessages)
    else if header then headerStart cs ctx else pure (start, startMessages)
  let initRun : Run := match initRun? with
    | some r => { r with messages := if msgLogEmpty messages then r.messages else r.messages ++ messages }
    | none => { state := cs, messages }
  let run ← loop ctx locals prepassCmds ps initRun 0 true #[]
  if !header then return run
  -- At the end of a trusted header, its unchecked variables are checked as Lean checks them (`checkVariableCommands`),
  -- but for a single command with no variable before it, where `autoImplicit` is off: the statement, elaborated with
  -- its binders, reports their errors as the command's check does (`elaborateExpected`, B759). Where it is on, Lean's
  -- check binds an unknown name in a problem it settles after the binders otherwise than the statement's elaboration
  -- does (`bindsAutoImplicits`, B774). Two or more commands are checked so too: one pass settles them only at the end,
  -- where Lean settles each command's before the next (B767). Variables that another command declared, `#guard_msgs in
  -- variable` say, were checked by it as Lean checks them, so the statement reports none of their errors either.
  if run.error.isSome then return { run with uncheckedVariables := #[] }
  if run.uncheckedVariables.isEmpty then
    return { run with variablesChecked := run.variablesChecked || run.state.scopes.head?.any (!·.varDecls.isEmpty) }
  if !run.variablesChecked && run.uncheckedVariables.size == 1 && !bindsAutoImplicits run.state &&
      run.uncheckedVariables[0]?.all (fun (_, pre, _) => pre.scopes.head?.all (·.varDecls.isEmpty)) then
    return { run with uncheckedVariables := #[] }
  checkVariableCommands ctx run
where
  /-- `cmds` are the commands before `ps`, which `lean` gives each command's elaboration (`elabCheckedCommand`). -/
  loop (ctx : Parser.InputContext) (locals : Thunk NameSet) (prepassCmds : Array PrepassCmd)
      (ps : Parser.ModuleParserState) (run : Run) (index : Nat) (reuse : Bool) (cmds : Array Syntax) : IO Run := do
    let stop := !header && (← reuseConfigRef.get).stopAtFirstError
    let scope := run.state.scopes.head!
    let cachedPrepass? := if rl then
      prepassCmds[index]?.filter fun p =>
        sameParserState ps p.start && scope.currNamespace == p.currNamespace && scope.openDecls == p.openDecls
      else none
    let (stx, next, messages, policyChecked) := match cachedPrepass? with
      | some p => (p.stx, p.stop, p.messages, true)
      | none =>
        let (stx, next, messages) := parseNext run.state ctx ps
        (stx, next, messages, false)
    let run := { run with messages := if msgLogEmpty messages then run.messages else run.messages ++ messages }
    if stx.isOfKind ``Parser.Command.eoi then
      -- A whole file's end of input is a command, as in `lean`: its linters, a module linter among them, run there.
      unless fileHeader do return run
      let result ← each (elaborate · stx ctx ps.pos (cmds := cmds)) run.state
      return { result with
        messages := if msgLogEmpty result.messages then run.messages else run.messages ++ result.messages,
        scopeOnly := run.scopeOnly }
    if !rl && Parser.isTerminalCommand stx then
      -- An `import` after the file's start is Lean's error, which a whole file's report gives at the `import`, as
      -- `lean` does, like its other errors (B615). `#exit` ends the text, as in a file, with Lean's warning, which
      -- `warningAsError` makes an error; a trusted header's ends without one.
      if stx.isOfKind ``Parser.Command.import then
        let error := if fileHeader then
            let pos := ctx.fileMap.toPosition (stx.getPos?.getD ps.pos)
            s!"{pos.line}:{pos.column}: {lateImport}"
          else lateImport
        return { run with error }
      if header then return run
      let result ← each (elaborate · stx ctx ps.pos snaps? cmds) run.state
      return { result with
        messages := if msgLogEmpty result.messages then run.messages else run.messages ++ result.messages,
        scopeOnly := run.scopeOnly }
    if rl && !policyChecked then
      if let some r := Policy.checkCommandLazy locals stx then
        return { run with error := r.message, policy := r.rule.name }
    -- A whole file goes on after a command that its parser recovered over, as `lean` does, which reports the errors
    -- of the commands after it too; it stopped there, with an error of its own (B616). A candidate stops there, and so
    -- does a file under `--strict`, whose policy read its commands only up to there (`prepass`), and one under
    -- `--stop-at-first-error`, which the parser's error ends: elaborated, the command would run on with its errors
    -- suppressed as `lean` suppresses them, a slow one to the deadline, which was then reported in its place (B625).
    let partialOk := fileHeader && !rl && !stop
    if let some error := syntaxError? stx restrictOptions partialOk policyChecked then
      return { run with error }
    let hasMissingKnownFalse := !partialOk
    let beforeEnv := run.state.env
    -- A trusted header's top-level `variable` commands are not checked where they are declared, as Lean checks them
    -- (`elabVariable`): with every earlier variable, which each such check elaborates again. A command that may change
    -- what they are elaborated in, its options, namespaces, universes, variables or environment, checks those before it
    -- in the state before each, where Lean checks them; the variables are then checked so to the header's end (B759).
    let inPlace ← variablesCheckedInPlace
    let run ← if !header || inPlace || keepsVariableContext stx then pure run
      else if !run.uncheckedVariables.isEmpty then checkVariableCommands ctx run
      else pure { run with variablesChecked := run.variablesChecked ||
        run.state.scopes.head?.any (!·.varDecls.isEmpty) }
    if run.error.isSome then return run
    let unchecked := header && !inPlace && stx.isOfKind ``Parser.Command.«variable»
    -- Whether no command is elaborated after this one: a candidate's follow a header's.
    let last := !header && next.pos.byteIdx ≥ ctx.inputString.utf8ByteSize
    -- Reparse in the new document: a suffix can extend the previous final command. Source
    -- agreement alone is insufficient, and Syntax equality alone ignores source positions.
    let old? := if reuse then prefix?.bind fun (shared, steps) =>
      steps[index]?.filter fun step => next.pos.byteIdx ≤ shared &&
        sameParserState ps step.start && sameParserState next step.stop && stx == step.stx
      else none
    let result ← match old? with
      | some step =>
        -- The libraries' references as elaborating the step would have left them (B472).
        setLibraryState step.run.library
        -- A step of a header that started with info trees as this one (`closestHeaderPrefix`), and ended with them as
        -- its own commands left them (B932).
        pure step.run
      | none =>
        if stop then each (elaborateStopping · stx ctx ps.pos snaps? cmds last hasMissingKnownFalse) run.state
        else if unchecked then do
          -- With `checkVariableBinders` off for the command, its options put back as they were.
          let opts := run.state.scopes.head?.map (·.opts) |>.getD {}
          let result ← elaborate { run.state with scopes := run.state.scopes.modifyHead fun s =>
            { s with opts := opts.set `checkVariableBinders false } } stx ctx ps.pos snaps? cmds
            (hasMissingKnownFalse := hasMissingKnownFalse)
          pure { result with state.scopes := result.state.scopes.modifyHead fun s => { s with opts } }
        else each (elaborate · stx ctx ps.pos snaps? cmds last hasMissingKnownFalse) run.state
    if let some (limit, steps) := record? then
      let library ← libraryState
      steps.modify fun saved => if saved.size < limit then
        saved.push { start := ps, stop := next, stx, run := { result with library } } else saved
    let result := { result with
      messages := if msgLogEmpty result.messages then run.messages else run.messages ++ result.messages,
      scopeOnly := run.scopeOnly && (!header || isScopeCommand stx),
      uncheckedVariables := if unchecked then run.uncheckedVariables.push (stx, run.state, ps.pos)
        else run.uncheckedVariables,
      variablesChecked := run.variablesChecked }
    if let some pr := pureRecord? then
      if ← pr.allPure.get then
        if isPureHeaderCommand stx pr.allowVariable && result.error.isNone &&
           msgLogEmpty result.messages && msgLogEmpty messages &&
           sameMap2 beforeEnv.constants.map₂ result.state.env.constants.map₂ &&
           !(← libraryDiffers pr.baseLibrary) then
          pr.steps.modify (·.push {
            start := ps, stop := next, state := result.state,
            uncheckedVariables := result.uncheckedVariables,
            variablesChecked := result.variablesChecked })
        else
          pr.allPure.set false
    if result.error.isSome || result.ended || (stop && result.messages.hasErrors) then return result
    loop ctx locals prepassCmds next result (index + 1) old?.isSome (cmds.push stx)

/-- `runTextIn`, with `infoTreesLeftOut` set on this thread where the checker leaves out the info trees that `lean` has
in the text (where it does not keep them, `keepsInfoTrees`). -/
private def runText (cs : Command.State) (src : String) (header := false)
    (rl := false) (restrictOptions := rl) (snaps? : Option CandidateSnaps := none)
    (prefix? : Option (Nat × Array HeaderStep) := none)
    (record? : Option (Nat × IO.Ref (Array HeaderStep)) := none)
    (fileName := "<check>") (fileHeader := false) (lead := "")
    (each : (Command.State → IO Run) → Command.State → IO Run := fun elaborate cs => elaborate cs)
    (startPs? : Option Parser.ModuleParserState := none)
    (initRun? : Option Run := none)
    (pureRecord? : Option PureRecord := none) : IO Run := do
  withInfoTreesLeftOut (!(← keepsInfoTrees src lead)) <|
    runTextIn cs src header rl restrictOptions snaps? prefix? record? fileName fileHeader lead each
      startPs? initRun? pureRecord?

private def diagnostics (run : Run) : IO Result := do
  let mut result : Result := { policy := run.policy, unsettled := run.unsettled }
  for m in run.messages.toList do
    let text ← m.data.toString
    if m.severity == .error then
      result := { result with errors := result.errors.push text }
    else result := { result with warnings := result.warnings.push text }
  if let some error := run.error then
    result := { result with errors := result.errors.push error }
  return result

private abbrev HeaderKey := USize × String × Bool

private structure FifoQueue (α : Type) where
  slots : Array (Option α) := #[]
  head : Nat := 0
  deriving Inhabited

private def FifoQueue.pushEvict (q : FifoQueue α) (item : α) (capacity : Nat) :
    FifoQueue α × Option α :=
  if capacity == 0 then (q, some item)
  else if q.slots.size < capacity then
    ({ q with slots := q.slots.push (some item) }, none)
  else
    let idx := q.head % q.slots.size
    let evicted := q.slots[idx]!
    ({ slots := q.slots.set! idx (some item), head := (idx + 1) % q.slots.size }, evicted)

private structure HeaderCheckpoint where
  /-- Retaining the complete input state prevents identity reuse and includes scopes/options. -/
  base : Command.State
  run : Run
  result : Result
  steps : Array HeaderStep := #[]

private instance : Nonempty (Except IO.Error HeaderCheckpoint) :=
  ⟨.error (IO.userError "unresolved header elaboration")⟩

private abbrev HeaderPromise := IO.Promise (Except IO.Error HeaderCheckpoint)

private structure HeaderCache where
  entries : Std.HashMap HeaderKey HeaderCheckpoint := {}
  order : FifoQueue HeaderKey := {}
  pending : Std.HashMap HeaderKey HeaderPromise := {}
  generation : Nat := 0
  deriving Inhabited

private structure PureHeaderEntry where
  base : Command.State
  run : Run
  result : Result

private structure PureTrieNode where
  base : Command.State
  state : Command.State
  stop : Parser.ModuleParserState
  library : Array Nat
  uncheckedVariables : Array (Syntax × Command.State × String.Pos.Raw)
  variablesChecked : Bool

private structure PureHeaderCache where
  exact : Std.HashMap HeaderKey PureHeaderEntry := {}
  order : FifoQueue HeaderKey := {}
  edges : Std.HashMap (USize × Bool × Nat × String) Nat := {}
  nodes : Array PureTrieNode := #[]
  deriving Inhabited

private def pureHeaderExactCapacity : Nat := 2048
private def pureHeaderTrieCapacity : Nat := 8192

private builtin_initialize headerCacheRef : IO.Ref HeaderCache ← IO.mkRef {}
private builtin_initialize pureHeaderCacheRef : IO.Ref PureHeaderCache ← IO.mkRef {}

/-- Release elaborated header checkpoints. Existing prepared theorem handles own their states. -/
def clearHeaderCache : IO Unit := do
  headerCacheRef.modify fun cache => { generation := cache.generation + 1 }
  pureHeaderCacheRef.set {}

/-- How many elaborated headers the process keeps for reuse, for tests and diagnostics. -/
def headerCacheEntries : IO Nat :=
  return (← headerCacheRef.get).entries.size + (← pureHeaderCacheRef.get).exact.size

private unsafe def headerKeyUnsafe (base : Command.State) (text : String) (rl : Bool) : HeaderKey :=
  (ptrAddrUnsafe base, text, rl)

@[implemented_by headerKeyUnsafe]
private opaque headerKey (base : Command.State) (text : String) (rl : Bool) : HeaderKey

private inductive HeaderClaim where
  | hit (entry : HeaderCheckpoint)
  | wait (promise : HeaderPromise)
  | owner (generation : Nat)

private def HeaderCache.insert (cache : HeaderCache) (key : HeaderKey)
    (entry : HeaderCheckpoint) (capacity : Nat) : HeaderCache :=
  if cache.entries.contains key then
    { cache with entries := cache.entries.insert key entry }
  else
    let (entries, order) :=
      if cache.order.slots.size > capacity then ({}, {})
      else (cache.entries, cache.order)
    let (order, evicted?) := order.pushEvict key capacity
    let entries := match evicted? with
      | some old => entries.erase old
      | none => entries
    { cache with entries := entries.insert key entry, order }

private def PureHeaderCache.insertExact (cache : PureHeaderCache) (key : HeaderKey)
    (entry : PureHeaderEntry) : PureHeaderCache :=
  if cache.exact.contains key then
    { cache with exact := cache.exact.insert key entry }
  else
    let (order, evicted?) := cache.order.pushEvict key pureHeaderExactCapacity
    let exact := match evicted? with
      | some old => cache.exact.erase old
      | none => cache.exact
    { cache with exact := exact.insert key entry, order }

private def PureHeaderCache.recordSteps (cache : PureHeaderCache) (base : Command.State)
    (baseAddr : USize) (rl : Bool) (startNode : Nat) (input : String)
    (baseLibrary : Array Nat) (steps : Array PureRecordedStep)
    (nextBoundaryFn : String → Nat → Nat) : PureHeaderCache := Id.run do
  let mut cache := cache
  if cache.nodes.size + steps.size > pureHeaderTrieCapacity then
    cache := { cache with edges := {}, nodes := #[] }
    if startNode != 0 then return cache
  let mut cur := startNode
  for step in steps do
    let ps := step.start
    let next := step.stop
    if ps.recovering || ps.hasLeading || next.recovering || next.hasLeading then break
    let boundary := nextBoundaryFn input ps.pos.byteIdx
    if next.pos.byteIdx != boundary then break
    let chunk := String.Pos.Raw.extract input ps.pos next.pos
    let edgeKey := (baseAddr, rl, cur, chunk)
    match cache.edges[edgeKey]? with
    | some childId => cur := childId
    | none =>
      let childId := cache.nodes.size + 1
      cache := { cache with
        edges := cache.edges.insert edgeKey childId,
        nodes := cache.nodes.push {
          base, state := step.state, stop := next, library := baseLibrary,
          uncheckedVariables := step.uncheckedVariables,
          variablesChecked := step.variablesChecked } }
      cur := childId
  return cache

/-- Shared prefix length of `a ++ "\n"` and `b ++ "\n"` without allocating temporary strings. -/
private def sharedLinePrefixLen (a b : String) : Nat :=
  let d := (a.firstDiffPos b).byteIdx
  if d == a.utf8ByteSize && d == b.utf8ByteSize then d + 1
  else d

private def closestHeaderPrefix (cache : HeaderCache) (key : HeaderKey) : Option (Nat × Array HeaderStep) := Id.run do
  let mut best := none
  let target := key.2.1
  for (other, entry) in cache.entries do
    -- Only a header that starts with info trees as this one does: its steps carry them (`readsInfoTrees`, B932).
    if other.1 == key.1 && other.2.2 == key.2.2 && !entry.steps.isEmpty
        && readsInfoTrees other.2.1 == readsInfoTrees key.2.1 then
      let shared := sharedLinePrefixLen other.2.1 target
      if shared > 0 && best.all (·.1 < shared) then best := some (shared, entry.steps)
  return best

/-- Whether bytes at `pos` in `input` start with ASCII literal `lit`. Zero allocation. -/
private def startsWithAt (input : String) (pos : Nat) (lit : String) : Bool := Id.run do
  let lsz := lit.utf8ByteSize
  if pos + lsz > input.utf8ByteSize then return false
  for i in [:lsz] do
    if byteAt input (pos + i) != byteAt lit i then return false
  return true

/-- Reserved top-level command keywords that can never extend a preceding pure header command
(`universe`, `open`, `namespace`, `section`, `end`, `variable`, `set_option`). Never includes `in`. -/
private def isSafeNextHeaderCmd (input : String) (pos : Nat) : Bool :=
  if pos ≥ input.utf8ByteSize then true
  else
    let b := byteAt input pos
    match b with
    | 117 => startsWithAt input pos "universe "       -- 'u'
    | 111 => startsWithAt input pos "open "           -- 'o'
    | 110 => startsWithAt input pos "namespace " || startsWithAt input pos "noncomputable " -- 'n'
    | 115 => startsWithAt input pos "section " || startsWithAt input pos "section\n" ||
             startsWithAt input pos "set_option "     -- 's'
    | 101 => startsWithAt input pos "end " || startsWithAt input pos "end\n" -- 'e'
    | 118 => startsWithAt input pos "variable "       -- 'v'
    | _ => false

/-- Next safe command boundary at or after `pos` in `input` (which ends with `\n`). -/
private def nextPureHeaderBoundary (input : String) (pos : Nat) : Nat := Id.run do
  let sz := input.utf8ByteSize
  let mut i := pos
  while i < sz do
    if byteAt input i == 10 then -- '\n'
      i := i + 1
      while i < sz && byteAt input i == 10 do
        i := i + 1
      if isSafeNextHeaderCmd input i then
        return i
    else
      i := i + 1
  return sz

private def startsWithImportLike (text : String) : Bool :=
  let s := text.trimAsciiStart
  s.startsWith "import " || s.startsWith "module" || s.startsWith "prelude" || s.startsWith "public "

/-- One `Meta.registerSharedSynthInstanceScope` scope per warm environment, by the environment's
address (`TrustedKey.1`); a scope holds its environment, so the address is not reused. -/
private builtin_initialize instanceScopesRef : IO.Ref (Std.HashMap USize Nat) ← IO.mkRef {}

private unsafe def envAddrUnsafe (env : Environment) : USize := ptrAddrUnsafe env

@[implemented_by envAddrUnsafe]
private opaque envAddr (env : Environment) : USize

/-- Runs outside a registered scope, as `lean -DsynthInstance.sharedScope=1` runs them, watch the unification hints
too, as the scopes registered below do: a metaprogram can add a hint in `CoreM`, which keeps Meta's caches (B724). -/
builtin_initialize
  Meta.extraSynthInstanceGuardsRef.modify
    (·.push fun env => Meta.stateAddr (Meta.unificationHintExtension.getState env))

/-- The shared instance scope of the warm environment `base.env`, registered on first use; `none`
when sharing is off. -/
private def instanceScope? (base : Command.State) : IO (Option Nat) := do
  unless (← reuseConfigRef.get).sharedInstances do return none
  let addr := envAddr base.env
  if let some scope := (← instanceScopesRef.get)[addr]? then return some scope
  -- The reducibility of the module's own declarations, which `attribute [reducible] d` changes for a `d` of the
  -- module's (a header's, or a whole file's): Lean keeps it apart from that of imported declarations, which the
  -- scope's guards watch (`reducibilityExtraExt`). A search reads it only through instances or unification hints of
  -- the module, without which every constant it meets is imported: the guard looks at it only then, and so a
  -- candidate's own `match`, whose matcher Lean makes `[instance_reducible]`, does not cost the others their shared
  -- answers. Unwatched, a candidate that made a header's definition reducible had a search find an instance that
  -- `lean` does not find, and the next candidate of that header was answered with it (B638).
  let instances := Meta.stateAddr (Meta.instanceExtension.getState base.env)
  let hints := Meta.stateAddr (Meta.unificationHintExtension.getState base.env)
  let scope ← Meta.registerSharedSynthInstanceScope base.env
    #[fun env => Meta.stateAddr (Meta.unificationHintExtension.getState env),
      fun env =>
        if Meta.stateAddr (Meta.instanceExtension.getState env) == instances &&
            Meta.stateAddr (Meta.unificationHintExtension.getState env) == hints then 0
        else Meta.stateAddr (reducibilityCoreExt.getState (asyncMode := .local) env)]
  instanceScopesRef.modify (·.insert addr scope)
  return some scope

/-- `opts` set for the runs elaborated in a scope (`sharingInstances`). -/
private def sharingOpts (opts : Options) (scope? : Option Nat) : Options :=
  let opts := opts.set `synthInstance.stuckMemo true
  match scope? with
  | some scope => (opts.set `synthInstance.sharedDefEqWorkAdmission true).set Options.sharedScopeName scope
  | none => opts

/-- `state` with the options of its current scope set for the runs elaborated in it: the shared
instance scope `scope?`, if any, and the stuck-problem memo, without which a run's stuck instance
problems are retried in every elaboration round. A run records the extra module uses that `shake`
reads, as `lean` does, although no module is written: skipping that work would charge a run fewer
heartbeats than `lean` charges it. -/
private def sharingInstances (state : Command.State) (scope? : Option Nat) : Command.State :=
  { state with scopes := state.scopes.modifyHead fun s => { s with opts := sharingOpts s.opts scope? } }

/-- Enable shared instance/defeq/funInfo scopes and stuck-problem memos on `base` (for tactic mode). -/
def withSharedInstances (base : Command.State) : IO Command.State := do
  return sharingInstances base (← instanceScope? base)

/-- How many headers of scope commands a process keeps without `--header-cache`. Each holds the state
after its header, most of it shared with the imports'. -/
private def scopeHeaderCapacity : Nat := 1024

/-- The state a trusted header is elaborated in: `base`, sharing instance answers like the
candidates elaborated after the header. Its `variable` commands only record their binders (`runText`):
each would elaborate all earlier section variables again, while the statement, elaborated after every
header with all of them, reports their errors (`elaborateExpected`), unless a later command may have
changed what they are elaborated in (B759). `LEANER_CHECK_HEADER_VARIABLES=1` checks each where Lean does. -/
private def headerBase (base : Command.State) : IO Command.State := do
  -- Info trees are what the linters read; a text that names what else reads them for a verdict has them (`runText`,
  -- B916).
  let infoState := { enabled := (← reuseConfigRef.get).linters }
  return sharingInstances { base with infoState } (← instanceScope? base)

/-- `stx` as text of another file: its positions stay, for messages, but are no longer `original`. -/
private def foreignSyntax (stx : Syntax) : Syntax :=
  stx.rewriteBottomUp fun node => match node.getInfo? with
    | some (.original _ pos _ endPos) => node.setInfo (.synthetic pos endPos)
    | _ => node

/-- `run` with `variable` commands checked again in the commands after its header. For the linters, the binders
of its section variables stop being `original` syntax: their positions are the header's, and a linter would take
a binder that falls inside a candidate command for one that command wrote. -/
private def afterHeader (run : Run) (linters : Bool) : Run :=
  { run with state.scopes := run.state.scopes.map fun s =>
    { s with opts := s.opts.erase `checkVariableBinders,
             varDecls := if linters then s.varDecls.map (⟨foreignSyntax ·⟩) else s.varDecls } }

/-- `cs` without the shared instance scope in any of its scopes, nor the memos that run only with it (what a candidate
is elaborated in with `--no-shared-instances`), nor the stuck memo (`synthInstance.stuckMemo`): a run that does the
work these skip and charge. The options are erased, which turns them off (their defaults), so that the scopes a header
elaborated again leaves hold only the values the header set itself (`sharingOptsUnset`). -/
private def withoutSharedScope (cs : Command.State) : Command.State :=
  { cs with scopes := cs.scopes.map fun s => { s with opts := s.opts.withoutSharing } }

/-- `opts` with each option of `sharingOpts` set where `opts` holds no value for it. The scopes that a header elaborated
again without the shared scope leaves (`withoutSharedScope` erased these options) then share as those of its first
elaboration do: where the header set one of these options itself, its value stays (B278). -/
private def sharingOptsUnset (opts : Options) (scope? : Option Nat) : Options := Id.run do
  let mut opts := opts
  for (k, v) in sharingOpts {} scope? do
    unless opts.contains k do opts := opts.insert k v
  return opts

/-- The time left before the worker's alarm (`--timeout`, which ends the process), by the wall clock, in nanoseconds;
`0` when no alarm is armed (`runtime/turbo.c`). The CPU seconds counted with it do not end the process before then
(B542). -/
@[extern "lean_turbo_time_left_ns"] private opaque timeLeftNs : BaseIO UInt64

/-- Why an elaboration was refused that `elaborateDoingTheWork` had to elaborate again and could not: it overflowed a
heartbeat limit only through recorded charges, or a block of its proof was proved again where the blocks join (B674,
`ParallelBlocks.proveHere`), and too little time was left to do the work (B277, B708). Neither verdict is
known then: the check reports it as one stopped at its deadline (`timedOut`, `markInterrupted`), which a stream does
not keep for a repeat (B281), by the run's flag (`Run.unsettled`, `Result.unsettled`), not by this text, which a
candidate can log too (B288). A statement that is not settled fails with this text (`expectedType`,
`unsettledError?`). -/
private def notElaboratedAgainText :=
  "a heartbeat limit was overflowed through recorded charges only, or a block was proved again where the blocks " ++
  "join, and too little time was left to elaborate again doing the work"

/-- Whether a hold on interruptions is in force (`outsideTheRequest`): no deadline or cancellation stops the work
before the worker's alarm (`runtime/turbo.c`). -/
@[extern "lean_turbo_held"] private opaque held : BaseIO Bool

/-- The instant, on the clock of `Lean.Turbo.clockNs`, by which a second elaboration (`elaborateDoingTheWork`) must
end: an eighth of the time left, and at least half a second, before the worker's alarm, and an eighth of the time left,
and at least 20 ms, before the request's deadline. Under a hold (a trusted header or statement, built outside the
request: `outsideTheRequest`) the request's deadline does not count, as for the first elaboration: the build is not cut
short, and the deadline moves by the time it took (B281). `some 0` when neither counts; `none` when too little time is
left. -/
private def againBound? : IO (Option UInt64) := do
  let now ← Lean.Turbo.clockNs
  let within (left least : UInt64) : Option UInt64 :=
    let margin := max least (left / 8)
    if left ≤ margin then none else some (now + (left - margin))
  let mut bound : UInt64 := 0
  let alarmLeft ← timeLeftNs
  if alarmLeft != 0 then
    let some b := within alarmLeft 500000000 | return none
    bound := b
  let deadline ← Lean.Turbo.getDeadline
  if deadline != 0 && !(← held) then
    let some b := (if deadline ≤ now then none else within (deadline - now) 20000000) | return none
    bound := if bound == 0 || b < bound then b else bound
  return some bound

/-- Elaborates with `elaborate false cs`; returns the value, the heartbeats it was charged, and whether it was
elaborated again. A recorded charge (`Lean.Turbo.charge`: a shared answer charged what its search cost where it was
found, a reused snapshot what its elaboration cost, a stuck instance problem skipped what its last attempt cost) stands
for work the elaboration does not do here, and can be more than doing it would cost: `lean` checks a definitional
equality again with its caches warm, or less (a subproblem that an earlier search derived is charged what deriving it
cost there, where `lean` derives it again with more of its caches grown). An elaboration that overflowed a heartbeat
limit only because of such charges, one its own work does not reach (`Lean.Turbo.noteOverflow`), whose count passed half
its `maxHeartbeats`, or half a typeclass search's limit set away from its default (B374), while such charges stood
(`Lean.Turbo.noteNear`, B371), or any overflow in a thread whose log of charges is off, such as a theorem's proof
that `Elab.async` sends to another thread in a process that is not single-threaded, whose charges are not logged
(B286), is made again doing that work, with `elaborate true` in
`withoutSharedScope cs` (without the shared scope and the stuck memo; the caller gives it an empty store of candidate
snapshots, so that it reuses no other candidate's elaboration and makes its snapshots as a first elaboration does),
and that one decides. That holds for an accepted elaboration too: an overflow that `first`, `try` or
`fail_if_success` caught (a typeclass search's own limit, whose overflow is an ordinary error) changed what the
elaboration did next, so the acceptance can rest on an overflow that Lean, doing the work, does not meet (B277). A
limit is checked soon after the count passes it, so a charge recorded since the limit started nearly always leaves
the work alone within it: in practice, an overflow after any recorded charge is elaborated twice. The second
elaboration takes as long as doing the work, and must end before the worker's alarm and the request's deadline
(`againBound?`): when it cannot start or finish in time, or an interruption is already pending when the first ends
(B287), a first rejection stands and a first acceptance is refused (`refuse`, with `notElaboratedAgainText`), so that
the second neither ends the worker nor turns a heartbeat error into a missed deadline, and neither is settled: the last
component is then `false`, and the check reports either as undecided, a timeout (B281, B288), which no cache keeps.
Under a hold (`outsideTheRequest`) nothing stops it before the alarm, which ends the worker, as for the first
elaboration there. `beforeAgain` runs before the second elaboration, where its heartbeats are not counted, as the
caller's before the first are not. Returns the value that decides, the heartbeats it was charged, whether it was
elaborated again, and whether it is settled. -/
private def elaborateDoingTheWork {α : Type} (cs : Command.State) (rejected : α → Bool)
    (refuse : α → String → α) (elaborate : Bool → Command.State → IO α) (beforeAgain : IO Unit := pure ()) :
    IO (α × Nat × Bool × Bool) := do
  let hb0 ← IO.getNumHeartbeats
  discard <| Lean.Turbo.setChargeLog true
  let first ← try
      elaborate false cs
    catch e =>
      discard <| Lean.Turbo.setChargeLog false
      throw e
  let spent := (← IO.getNumHeartbeats) - hb0
  let overflowed ← Lean.Turbo.setChargeLog false
  unless overflowed do return (first, spent, false, true)
  -- Without a second elaboration, a rejection stands and an acceptance is refused, both unsettled: either may rest on
  -- the overflow (B277, B288). So too when an interruption is already pending: the caller reports it, and keeps no
  -- header accepted through the overflow (B287).
  let unsettled := if rejected first then first else refuse first notElaboratedAgainText
  if (← Lean.Turbo.interrupted) != 0 then return (unsettled, spent, false, false)
  let some bound ← againBound? | return (unsettled, spent, false, false)
  let deadline ← Lean.Turbo.getDeadline
  if bound != 0 then Lean.Turbo.setDeadline bound
  discard Meta.releaseDefEqFailures
  beforeAgain
  let hb1 ← IO.getNumHeartbeats
  -- The second elaboration logs no charges, and its tasks run under a number no elaboration logs under: an overflow in
  -- one that outlives the check counts for no later elaboration, where it counted for every one logging meanwhile
  -- (review-c31 E2, B303).
  let owner ← swapChargeOwner (← freshChargeOwner)
  let again ← try
      elaborate true (withoutSharedScope cs)
    catch e =>
      discard <| swapChargeOwner owner
      if bound != 0 then Lean.Turbo.setDeadline deadline
      throw e
  discard <| swapChargeOwner owner
  -- Stopped at the bound, not by a cancellation (which the caller reports): a rejection stands, an acceptance is
  -- refused, unsettled.
  let stopped := bound != 0 && (← Lean.Turbo.interrupted) == 2
  if bound != 0 then Lean.Turbo.setDeadline deadline
  if stopped then return (unsettled, spent, false, false)
  return (again, (← IO.getNumHeartbeats) - hb1, true, true)

/-- The trusted header `text` elaborated in `headerBase base`, which shares instance answers like the candidates after
it and so charges what the answers cost where they were found: like a candidate (`elaborateDoingTheWork`), a header
that overflowed a limit only because of such charges, whether rejected (B162) or accepted (B277), is elaborated again
without the shared scope, which decides, and Lean, which does the work, accepts what that run accepts. The scopes of a
header elaborated again then share as those of a first elaboration do, for what follows it: each of the options that
`headerBase` sets is set in them where the header did not set it itself (`sharingOptsUnset`, B278). Its commands, and
their effects outside Lean's state, have then run twice. A first elaboration may start from the steps of another header
(`prefix?`) and record its own (`record?`); a second does neither, and leaves no steps recorded. Under `reset` each
elaboration begins with the libraries' references as the imports left them (`resetLibraryRefs`), as `lean FILE` begins;
the run keeps what the header left in them (`Run.library`) for its statement and candidates (B472). -/
private def runHeaderText (base : Command.State) (text : String) (rl : Bool)
    (prefix? : Option (Nat × Array HeaderStep) := none)
    (record? : Option (Nat × IO.Ref (Array HeaderStep)) := none) (reset := true) : IO Run := do
  let resetLibrary := if reset then resetLibraryRefs base.env else pure ()
  resetLibrary
  let (run, _, again, settled) ← elaborateDoingTheWork (← headerBase base)
    (fun run => run.error.isSome || run.messages.hasErrors) (fun run text => { run with error := some text })
    (beforeAgain := resetLibrary) fun again cs =>
      if again then do
        if let some (_, steps) := record? then steps.set #[]
        runText cs text true false rl
      else runText cs text true false rl (prefix? := prefix?) (record? := record?)
  let inPlace ← variablesCheckedInPlace
  let run := { run with library := ← libraryState, variablesChecked := run.variablesChecked || inPlace }
  if !settled then return { run with unsettled := true }
  if !again then return run
  let scope? ← instanceScope? base
  return { run with state.scopes := run.state.scopes.map fun s => { s with opts := sharingOptsUnset s.opts scope? } }

private def elaborateTrustedHeader (base : Command.State) (text : String) (rl : Bool)
    (key : HeaderKey) (prefixes : Nat) (reset : Bool) : IO HeaderCheckpoint := do
  let prefix? : Option (Nat × Array HeaderStep) ←
    if prefixes == 0 then pure none else do
      let cache ← headerCacheRef.get
      pure (closestHeaderPrefix cache key)
  let steps ← IO.mkRef #[]
  let record? := if prefixes == 0 then none else some (prefixes, steps)
  let varsValidated ← IO.mkRef false
  let run := { afterHeader (← runHeaderText base text rl (prefix? := prefix?) (record? := record?) (reset := reset))
    (← reuseConfigRef.get).linters with varsValidated? := some varsValidated }
  return { base, run, result := ← diagnostics run, steps := ← steps.get }

/-- Default purity-guarded header cache + command-prefix trie. Only strictly pure, diagnostic-free
headers (`universe`, `open`, `namespace`, `section`, `end`, `variable`, `set_option`, `moduleDoc`)
with zero added declarations and untouched library refs are cached here; any header with `run_cmd`,
`def`, `theorem`, `elab`, etc. is never cached under `--header-cache 0`. -/
private def runPureCachedHeader (base : Command.State) (text : String) (rl : Bool) (reset := true) :
    IO (Run × Result) := do
  let key := headerKey base text rl
  let cache ← pureHeaderCacheRef.get
  if let some entry := cache.exact[key]? then
    if reset then setLibraryState entry.run.library
    return (entry.run, entry.result)
  let input := text ++ "\n"
  let baseAddr := key.1
  let mut curNode := 0
  let mut pos := 0
  let mut startNode? : Option PureTrieNode := none
  let sz := input.utf8ByteSize
  while pos < sz do
    let nextPos := nextPureHeaderBoundary input pos
    let chunk := String.Pos.Raw.extract input ⟨pos⟩ ⟨nextPos⟩
    match cache.edges[(baseAddr, rl, curNode, chunk)]? with
    | some childId =>
      match cache.nodes[childId - 1]? with
      | some node =>
        curNode := childId
        pos := nextPos
        startNode? := some node
      | none => break
    | none => break
  let resetLibrary := if reset then resetLibraryRefs base.env else pure ()
  if reset then
    match startNode? with
    | some node => setLibraryState node.library
    | none => resetLibraryRefs base.env
  let baseLibrary ← libraryState
  let hbase ← match startNode? with
    | some node => pure node.state
    | none => headerBase base
  let initRun? : Option Run := startNode?.map fun node =>
    { state := node.state, uncheckedVariables := node.uncheckedVariables,
      variablesChecked := node.variablesChecked }
  let recSteps ← IO.mkRef #[]
  let allPure ← IO.mkRef true
  let pr : PureRecord := { allowVariable := true, baseLibrary, steps := recSteps, allPure }
  let (rawRun, _, again, settled) ← elaborateDoingTheWork hbase
    (fun run => run.error.isSome || run.messages.hasErrors)
    (fun run err => { run with error := some err })
    (beforeAgain := resetLibrary) fun again cs =>
      if again then do
        recSteps.set #[]
        allPure.set false
        runText (withoutSharedScope (← headerBase base)) text true false rl
      else
        runText cs text true false rl (startPs? := startNode?.map (·.stop))
          (initRun? := initRun?) (pureRecord? := some pr)
  let inPlace ← variablesCheckedInPlace
  let library ← libraryState
  let rawRun := { rawRun with library, variablesChecked := rawRun.variablesChecked || inPlace, unsettled := !settled }
  let rawRun ← if settled && again then do
      let scope? ← instanceScope? base
      pure { rawRun with state.scopes := rawRun.state.scopes.map fun s => { s with opts := sharingOptsUnset s.opts scope? } }
    else pure rawRun
  let diag ← diagnostics rawRun
  let pending ← Lean.Turbo.interrupted
  let recorded ← recSteps.get
  let isAllPure := settled && pending == 0 && !again && (← allPure.get) &&
    diag.errors.isEmpty && diag.warnings.isEmpty &&
    sameMap2 base.env.constants.map₂ rawRun.state.env.constants.map₂ &&
    !(← libraryDiffers baseLibrary)
  let varsValidated? ← if isAllPure then some <$> IO.mkRef false else pure none
  let run := { afterHeader rawRun false with varsValidated? }
  if settled && pending == 0 && !again && (!recorded.isEmpty || isAllPure) then
    pureHeaderCacheRef.modify fun c =>
      let c := if recorded.isEmpty then c else
        c.recordSteps base baseAddr rl curNode input baseLibrary recorded nextPureHeaderBoundary
      if isAllPure then c.insertExact key { base, run, result := diag } else c
  return (run, diag)

/-- Reuse trusted elaboration in the identical input command state and policy, never proof
acceptance. Concurrent misses share a promise without holding the cache lock during elaboration.
With `--header-cache` any header is kept; without it, only a header of scope commands
(`ReuseConfig.scopeHeaders`), which leaves nothing but its state, and a request waiting on another's
elaboration of a header that turns out to be more elaborates its own. Under `reset` the libraries' references are left
as the header leaves them (`runHeaderText`), by elaborating it or by putting back what it left there (B472). -/
private def runTrustedHeader (base : Command.State) (text : String) (rl : Bool) (reset := true) :
    IO (Run × Result) := do
  let config ← reuseConfigRef.get
  -- With the checks of `LEANER_CHECK_HEADER_VARIABLES` or `--linters`, a header's `variable` binders are
  -- elaborated where they are declared, which may run code: no header is shared unless asked for.
  let automatic := config.headerCache == 0 && config.scopeHeaders && !(← variablesCheckedInPlace)
  if automatic && !text.isEmpty && !text.contains '\r' && !startsWithImportLike text && !readsInfoTrees text then
    return ← runPureCachedHeader base text rl reset
  let capacity := if automatic then scopeHeaderCapacity else config.headerCache
  let shared (entry : HeaderCheckpoint) := !automatic || entry.run.scopeOnly
  let alone : IO (Run × Result) := do
    let run := afterHeader (← runHeaderText base text rl (reset := reset)) config.linters
    return (run, ← diagnostics run)
  let reuse (entry : HeaderCheckpoint) : IO (Run × Result) := do
    if reset then setLibraryState entry.run.library
    return (entry.run, entry.result)
  if capacity == 0 || text.isEmpty then
    return ← alone
  let key := headerKey base text rl
  if let some entry := (← headerCacheRef.get).entries[key]? then
    return ← reuse entry
  let promise ← IO.Promise.new
  let claim ← headerCacheRef.modifyGet fun cache =>
    if let some entry := cache.entries[key]? then (HeaderClaim.hit entry, cache)
    else if let some pending := cache.pending[key]? then (HeaderClaim.wait pending, cache)
    else (.owner cache.generation, { cache with pending := cache.pending.insert key promise })
  match claim with
  | .hit entry => reuse entry
  | .wait pending =>
    let some outcome ← IO.wait pending.result?
      | throw <| IO.userError "header elaboration was abandoned"
    match outcome with
    -- A header that is not settled (`Run.unsettled`), or that ended with an interruption pending (which its owner
    -- hands on as not settled), leaves the waiting request to elaborate its own.
    | .ok entry => if shared entry && !entry.run.unsettled then reuse entry else alone
    | .error e => if automatic then alone else throw e
  | .owner generation =>
    let outcome ← try
      pure (.ok (← elaborateTrustedHeader base text rl key config.headerPrefixes reset))
      catch e => pure (.error e)
    -- Nor is a header kept, or its steps, or handed to the requests waiting on it, that is not settled, or that ended
    -- with an interruption pending, which the request reports (B287, B297).
    let pending ← Lean.Turbo.interrupted
    headerCacheRef.modify fun cache => Id.run do
      -- Reset may start a newer flight for the same key while this one finishes.
      if cache.generation != generation then return cache
      let cache := { cache with pending := cache.pending.erase key }
      match outcome with
      | .ok entry =>
        let keep := entry.result.errors.isEmpty && !entry.run.unsettled && pending == 0 && shared entry
        return if keep then cache.insert key entry capacity else cache
      | .error _ => return cache
    promise.resolve <| if pending == 0 then outcome else
      outcome.map fun entry => { entry with run := { entry.run with unsettled := true } }
    let entry ← IO.ofExcept outcome
    return (entry.run, entry.result)

private def addedNames (base env : Environment) : Array Name := Id.run do
  if sameMap2 base.constants.map₂ env.constants.map₂ then return #[]
  let mut names := #[]
  for (n, _) in env.constants.map₂ do
    unless base.constants.contains n do names := names.push n
  return names

/-- Whether a constant that `env` adds to `base` is an axiom. -/
private def addsAxiom (base env : Environment) : Bool := Id.run do
  for (n, ci) in env.constants.map₂ do
    if ci matches .axiomInfo _ && !base.constants.contains n then return true
  return false

/-- The target as Lean resolves `_root_.target` in the candidate's text (`resolveExact`): the name as written or, for a
target declared `private`, the name under the text's private prefix (`private theorem t` adds `_private.….t`, which `t`
names in the same file). A namespace the candidate opens or leaves open does not change it (B802). -/
def boundTarget (env : Environment) (target : Name) : Name :=
  if env.contains target then target else
    let p := mkPrivateName env target
    if env.contains p then p else target

/-- Whether the trusted context already holds the target, under either name `boundTarget` resolves it to. -/
private def holdsTarget (env : Environment) (target : Name) : Bool :=
  env.contains target || env.contains (mkPrivateName env target)

private def declaration? (rl : Bool) : ConstantInfo → Option Declaration
  | .axiomInfo v => if rl then none else some (.axiomDecl v)
  | .thmInfo v => some (.thmDecl v)
  | .defnInfo v => some (.defnDecl v)
  | .opaqueInfo v => some (.opaqueDecl v)
  | _ => none

private unsafe def kernelErrorTextUnsafe (e : Kernel.Exception) : String :=
  (unsafeIO (e.toMessageData {}).toString).toOption.getD "?"

/-- The kernel's own words, for the verdict's error. -/
@[implemented_by kernelErrorTextUnsafe] private opaque kernelErrorText (e : Kernel.Exception) : String

/-- The kernel limits of a declaration the checker makes itself, such as the statement's axiom: no heartbeat limit,
and a recursion depth of 1000. -/
def ownLimits : KernelLimits := { maxHeartbeats := 0, maxRecDepth := 1000 }

/-- The kernel limits `lean` replays a declaration under that no `addDecl` checked where it was added: what a
realization adds, such as a definition's equation lemmas (`Lean.Environment.realizeConst`), and what
`Lean.Environment.replay` adds, both `addDeclCore 0 0`. No heartbeat limit, and no recursion limit but the stack's
(B343). -/
def replayLimits : KernelLimits := { maxHeartbeats := 0, maxRecDepth := 0 }

/-- The kernel limits `lean` checks the declaration `n` of `env` under: those recorded where it was added
(`kernelLimitsExt`), else `replayLimits`, as for one that a realization or another branch added. -/
private def limitsIn (env : Environment) (n : Name) : KernelLimits :=
  ((kernelLimitsExt.getState env).find? n).getD replayLimits

/-- The kernel limits the options `opts` set, as `lean` hands them to the kernel (`Lean.addDecl`). -/
private def limitsOf (opts : Options) : KernelLimits :=
  { maxHeartbeats := Core.getMaxHeartbeats opts, maxRecDepth := maxRecDepth.get opts }

/-- The options the candidate ended with, those of its innermost scope: `theorem _ : statement := @_root_.target`
appended after it is checked under them. -/
private def candidateOptions (cs : Command.State) : Options :=
  match cs.scopes with | sc :: _ => sc.opts | [] => {}

/-- Kernel-checks `d` onto `env` under `limits`, which `lean` gives the declaration, its heartbeats counted from 0 as in
a task `lean` checks a theorem in (B330; `withFreshKernelHeartbeats`). A kernel check stopped by a cancellation or a
deadline fails as `interruptedText`, which `markInterrupted` replaces by what stopped it: the kernel found nothing
wrong with the declaration. `cancelTk?` stops it too: the tactic server's step deadline (Engine/Tactic.lean). -/
private def kernelAdd (env : Environment) (d : Declaration) (limits := ownLimits)
    (cancelTk? : Option IO.CancelToken := none) : Except String Environment :=
  (withFreshKernelHeartbeats fun _ =>
    env.addDeclCore limits.maxHeartbeats.toUSize limits.maxRecDepth.toUSize d cancelTk?).mapError fun
    | .interrupted => interruptedText
    | e => s!"kernel rejected `{d.getNames}`: {kernelErrorText e}"

/-- What Lean's elaborator says of a binding of the target to the statement when a limit that Leaner lowered stopped it
(`precheckState`, `withRecDepthAtMost`): it decides nothing (`bindClosure`). Never an error of a verdict. -/
private def undecidedText := "binding not decided within Lean's default limits"

/-- The deepest recursion Leaner lets Lean's elaborator go to when it binds a target in limits the candidate lifted
(`bindClosure`). `lean` recurses as deep as its stack holds there, and a candidate with `maxRecDepth` 100000000 took
the stack, and its worker, down (B789). A binding of `slowCount n` takes about two levels a step and 440 bytes of
stack a level: at this cap, 440 MB of a worker's 1 GB. `lean`, in a stack of the same size, binds `slowCount 1000000`
there and overflows at `slowCount 2000000`. -/
private def bindingRecDepthCap : Nat := 1000000

/-- The error of a binding that Lean's elaborator would decide only past `bindingRecDepthCap`: undecided, a timeout
(`unsettledError?`), as `lean`, recursing deeper, may take the target there. -/
private def deeperText :=
  s!"binding not decided: Lean's elaborator would recurse deeper than {bindingRecDepthCap} levels for it"

/-- The error of a first attempt, unless a later attempt was interrupted: that one says nothing yet. -/
private def firstUnlessInterrupted (first later : String) : String :=
  if later == interruptedText then later else first

private def replayDependencies (ci : ConstantInfo) (index : Std.HashMap Name Nat) : Std.HashSet Nat :=
  let visit n deps := match index[n]? with
    | some i => deps.insert i
    | none => deps
  let visitExpr e deps := match e with
    | .const n _ => visit n deps
    | .sort _ | .bvar _ | .fvar _ | .mvar _ | .lit _ => deps
    | _ => (usedConstants e).foldl (fun deps n => visit n deps) deps
  let deps := visitExpr ci.type ({} : Std.HashSet Nat)
  match ci.value? (allowOpaque := true) with
  | some value => visitExpr value deps
  | none => deps

/-- The definitions the kernel checks as one declaration with `ci`. A definition that is not safe may call
itself and the others of its block, and the kernel takes that only of the block as a whole: Lean compiles every
recursive function through such a definition, `f._unsafe_rec`. -/
private def blockOf (find? : Name → Option ConstantInfo) (ci : ConstantInfo) :
    Except String (Option (List DefinitionVal)) :=
  match ci with
  | .defnInfo v =>
    if v.safety == .safe then pure none else
      some <$> v.all.mapM fun n => match find? n with
        | some (.defnInfo w) => pure w
        | _ => throw s!"`{n}`, of the block of `{v.name}`, is not a definition"
  | _ => pure none

/-- The inductive declaration the kernel checks `ci` as part of, if `ci` is an inductive type, a constructor or a
recursor, and the name that stands for it in the order: its first type. Built as Lean's replay builds it
(`Lean.Kernel.Environment.replay`); the kernel makes the constructors and recursors, which `replayFrom` then compares
with `find?`'s. Unsafe inductive types are not supported, as before (B340). -/
private def inductiveInput (find? : Name → Option ConstantInfo) (ci : ConstantInfo) :
    Except String (Option (Name × Declaration)) := do
  let some typeName := (match ci with
      | .inductInfo v => some v.name
      | .ctorInfo v => some v.induct
      | .recInfo v => v.all.head?
      | _ => none : Option Name)
    | return none
  let some (.inductInfo v) := find? typeName
    | throw s!"missing inductive type `{typeName}`, of `{ci.name}`"
  if v.isUnsafe then throw s!"unsupported declaration `{ci.name}`: expected theorem, definition or opaque"
  let types ← v.all.mapM fun n => do
    let some (.inductInfo w) := find? n | throw s!"`{n}`, of the block of `{v.name}`, is not an inductive type"
    let ctors ← w.ctors.mapM fun c => do
      let some (.ctorInfo cv) := find? c | throw s!"missing constructor `{c}`, of `{n}`"
      pure ({ name := c, type := cv.type } : Constructor)
    pure ({ name := n, type := w.type, ctors } : InductiveType)
  return some (v.all.head?.getD v.name, .inductDecl v.levelParams v.numParams types false)

/-- `e` with the proof of each block theorem it uses (`ParallelBlocks.blockTheoremsExt`) in its place, applied to the
context the block was proved in: as `lean` has a block's proof in the proof that contains it, so that the kernel
checks the two together, under the limits and in the heartbeat count of the declaration that contains them (B342). -/
private partial def inlineBlocks (blocks : NameSet) (find? : Name → Option ConstantInfo) (e : Expr) : Expr :=
  e.replace fun s =>
    match s.getAppFn with
    | .const n us =>
      if blocks.contains n then
        match find? n with
        | some (.thmInfo v) =>
          some <| (inlineBlocks blocks find? (v.value.instantiateLevelParams v.levelParams us)).beta
            (s.getAppArgs.map (inlineBlocks blocks find?))
        | _ => none
      else none
    | _ => none

/-- `d` with the proofs of the block theorems it uses in their places (`inlineBlocks`). -/
private def inlineDecl (blocks : NameSet) (find? : Name → Option ConstantInfo) : Declaration → Declaration
  | .thmDecl v => .thmDecl { v with value := inlineBlocks blocks find? v.value }
  | .defnDecl v => .defnDecl { v with value := inlineBlocks blocks find? v.value }
  | .opaqueDecl v => .opaqueDecl { v with value := inlineBlocks blocks find? v.value }
  | .mutualDefnDecl vs => .mutualDefnDecl (vs.map fun v => { v with value := inlineBlocks blocks find? v.value })
  | d => d

/-- What the kernel is given for `ci`, and the name that stands for it in the order: a block's first. -/
private def kernelInput (rl : Bool) (find? : Name → Option ConstantInfo) (ci : ConstantInfo) :
    Except String (Name × Declaration) := do
  if let some block ← blockOf find? ci then
    return ((block.head?.map (·.name)).getD ci.name, .mutualDefnDecl block)
  if let some input ← inductiveInput find? ci then return input
  let some d := declaration? rl ci
    | throw s!"unsupported declaration `{ci.name}`: expected theorem, definition or opaque"
  return (ci.name, d)

/-- The declarations in an order the kernel can take them in: each after those its type and body name (Kahn).
`node[i]` is the declaration constant `i` belongs to, and `index` gives it by name. -/
private def replayOrder (cis : Array ConstantInfo) (node : Array Nat) (index : Std.HashMap Name Nat) :
    Except String (Array Nat) := do
  let mut degrees := Array.replicate cis.size 0
  let mut dependents : Array (Array Nat) := Array.replicate cis.size #[]
  for i in [:cis.size] do
    -- Retain only dependencies added by this request, not all imported constants in large proofs.
    for j in replayDependencies cis[i]! index do
      -- The definitions of a block may name one another; the kernel decides whether that is legal.
      if j == node[i]! then continue
      degrees := degrees.modify node[i]! (· + 1)
      dependents := dependents.modify j (·.push node[i]!)
  let nodes := (Array.range cis.size).filter fun i => node[i]! == i
  let mut ready := nodes.filter fun i => degrees[i]! == 0
  let mut next := 0
  while next < ready.size do
    for j in dependents[ready[next]!]! do
      degrees := degrees.modify j (· - 1)
      if degrees[j]! == 0 then ready := ready.push j
    next := next + 1
  unless ready.size == nodes.size do throw "cyclic dependencies in candidate declarations"
  return ready

/-- Reconstruct an environment using only kernel-checked candidate declarations, each checked once and after
the declarations it depends on, under the limits `limits` gives for its name (a block's first). `find?` gives the
constant of each name: an environment's, or an exported file's. An inductive block is one declaration, whose
constructors and recursors the kernel makes: they must be `find?`'s, as Lean's replay requires
(`checkPostponedConstructors`, `checkPostponedRecursors`). -/
private def replayFrom (base : Environment) (find? : Name → Option ConstantInfo) (names : Array Name) (rl := false)
    (limits : Name → KernelLimits := fun _ => replayLimits) (blocks : NameSet := {})
    (cancelTk? : Option IO.CancelToken := none) : Except String Environment := do
  -- With `--block-helpers`, a block proved apart is a theorem of its own (`blocks`): the kernel is given its proof
  -- where it is used (`inlineDecl`), and checks the theorem on its own too, without limits, as a constant (B342).
  let inline := names.any blocks.contains
  let limits := if inline then fun n => if blocks.contains n then replayLimits else limits n else limits
  let inputs ← names.mapM fun n => do
    let some ci := find? n | throw s!"missing declaration `{n}`"
    let (first, d) ← kernelInput rl find? ci
    return (ci, first, if inline then inlineDecl blocks find? d else d)
  let env ← do
    -- Most proofs add one declaration and need no dependency graph.
    if inputs.size ≤ 1 then inputs.foldlM (fun cur (_, first, d) => kernelAdd cur d (limits first) cancelTk?) base else
    let mut position := Std.HashMap.emptyWithCapacity names.size
    for i in [:names.size] do position := position.insert names[i]! i
    let node ← inputs.mapM fun (ci, first, _) => match position[first]? with
      | some i => pure i
      | none => throw s!"missing declaration `{first}`, of the block of `{ci.name}`"
    let mut index := Std.HashMap.emptyWithCapacity names.size
    for i in [:names.size] do index := index.insert names[i]! node[i]!
    let order ← replayOrder (inputs.map (·.1)) node index
    order.foldlM (fun cur i => kernelAdd cur inputs[i]!.2.2 (limits inputs[i]!.2.1) cancelTk?) base
  for (ci, _) in inputs do
    match ci, env.toKernelEnv.find? ci.name with
    | .ctorInfo c, some (.ctorInfo k) => unless c == k do throw s!"invalid constructor `{ci.name}`"
    | .recInfo r, some (.recInfo k) => unless r == k do throw s!"invalid recursor `{ci.name}`"
    | .ctorInfo _, _ => throw s!"no such constructor `{ci.name}`"
    | .recInfo _, _ => throw s!"no such recursor `{ci.name}`"
    | _, _ => pure ()
  return env

private def replay (base env : Environment) (names : Array Name) (rl := false) : Except String Environment :=
  replayFrom base (fun n => env.find? n <|> env.toKernelEnv.find? n) names rl (limitsIn env)
    (ParallelBlocks.blockTheoremsExt.getState env)

/-- `replayFrom`, inductive types included. Each inductive block is one node of its order, checked under the limits
`lean` checks it under (its first type's), as every other declaration is: Lean's replay, which checked the blocks
here before, and with them every candidate declaration their constructors and recursors name, has no kernel limits
(`addDeclCore 0 0`), so a declaration `lean`'s kernel rejects for its limits passed once an inductive type named it
(B340). -/
private def replayAllFrom (base : Environment) (find? : Name → Option ConstantInfo) (names : Array Name)
    (rl := false) (limits : Name → KernelLimits := fun _ => replayLimits) (blocks : NameSet := {})
    (cancelTk? : Option IO.CancelToken := none) : IO Environment :=
  IO.ofExcept <| replayFrom base find? names rl limits blocks cancelTk?

private def replayAll (base env : Environment) (names : Array Name) (rl := false) : IO Environment :=
  replayAllFrom base (fun n => env.find? n <|> env.toKernelEnv.find? n) names rl (limitsIn env)
    (ParallelBlocks.blockTheoremsExt.getState env)

/-- Kernel-check the constants `find?` gives for `names` onto `base`, inductive types included, each under the
limits `limits` gives for it: by default `replayLimits`, as Lean's replay checks them, for constants whose limits are
not known, such as an exported file's. Returns the environment the kernel built, or why it refused; setting
`cancelTk?` stops the kernel, and the replay is then refused as `interrupted`. -/
def replayConstants (base : Environment) (find? : Name → Option ConstantInfo) (names : Array Name) (rl := false)
    (limits : Name → KernelLimits := fun _ => replayLimits) (blocks : NameSet := {})
    (cancelTk? : Option IO.CancelToken := none) : IO (Except String Environment) := do
  try return .ok (← replayAllFrom base find? names rl limits blocks cancelTk?) catch e => return .error (toString e)

/-- Kernel-check every declaration `env` holds beyond `base`, inductive types included, whatever
options were in force when they were added, under the kernel limits `lean` checks each under (`limitsIn`).
Returns the environment the kernel built, or why it refused; setting `cancelTk?` stops the kernel, as in
`replayConstants`. -/
def replayAdded (base env : Environment) (rl := false) (cancelTk? : Option IO.CancelToken := none) :
    IO (Except String Environment) :=
  replayConstants base (fun n => env.find? n <|> env.toKernelEnv.find? n) (addedNames base env) rl (limitsIn env)
    (ParallelBlocks.blockTheoremsExt.getState env) cancelTk?

/-- Elaborate a statement the way a theorem header is elaborated: the binders of a leading `∀`
are introduced with `elabBinders`, and pending instance problems are solved before the binders
are abstracted. `elabForall` abstracts first, which turns every pending instance into a delayed
assignment under all the binders; a statement with a few dozen hypotheses then spends several
times longer in `synthesizeSyntheticMVars` than the same binders cost in a header. -/
private def elabStatementType (stx : Syntax) : Term.TermElabM Expr := do
  match stx with
  | `(∀ $binders*, $body) =>
    Term.elabBinders binders fun xs => do
      let type ← Term.elabType body
      Term.synthesizeSyntheticMVarsNoPostponing
      Meta.mkForallFVars xs (← instantiateMVars type)
  | _ =>
    let type ← Term.elabType stx
    Term.synthesizeSyntheticMVarsNoPostponing
    instantiateMVars type

/-- The trusted statement, closed over the section variables of its header. -/
structure Statement where
  /-- Closed over the variables the statement mentions, as `axiom` closes its type. -/
  mentioned : AxiomVal
  /-- Closed as Lean closes a `theorem` with this statement, when that is another type: a theorem also takes
  the `include`d variables and the instance variables that depend only on variables it takes. A candidate
  stating the theorem in the header's scope has this type, and one that `omit`s the extras has `mentioned`. -/
  inContext? : Option AxiomVal := none
  /-- What elaborating the statement declared, the matcher of a `fun ⟨a, b⟩ => …` say, and the environment
  that holds it. Both closures may name these constants, so they are part of what the statement means. -/
  aux : Array Name := #[]
  env : Environment

/-- The state a candidate of the statement is elaborated from: the header's, after the statement. What the
statement declared is then there to be replayed with the header, and its names are taken. -/
def Statement.after (expected : Statement) (header : Command.State) : Command.State :=
  { header with env := expected.env }

/-- The declarations among `names` to report: neither a block helper's nor the statement's own. -/
def Statement.reported (expected : Statement) (names : Array Name) : Array String :=
  (names.filter fun n => !ParallelBlocks.isAux n && !expected.aux.contains n).map toString

/-- The constants either closure of the statement names. -/
def Statement.usedConstants (s : Statement) : Array Name :=
  s.mentioned.type.getUsedConstants ++ (s.inContext?.map (·.type.getUsedConstants)).getD #[]

/-- `type`, already closed over section variables, closed over its universes: the axiom the kernel checks the
statement as. Follows `Command.elabAxiom` without registering a declaration. -/
private def closeStatement (scopeLevels userLevels : List Name) (type : Expr) : Term.TermElabM AxiomVal := do
  let type ← Term.levelMVarToParam type
  let used := collectLevelParams {} type |>.params
  let levels ← match sortDeclLevelParams scopeLevels userLevels used with
    | .ok levels => pure levels
    | .error error => throwError "{error}"
  let value : AxiomVal := {
    name := `_turbo_expected, type := ← instantiateMVars type, levelParams := levels, isUnsafe := false }
  Term.ensureNoUnassignedMVars (.axiomDecl value)
  return value

/-- `x`, ending in the errors of an elaboration that gave up: those it logged, and the one it gave up with.
Thrown past the command state, an error would take the logged ones along, and an abort says nothing of them
(`internal exception #3`). -/
private def orLoggedErrors [Inhabited α] (x : Command.CommandElabM α) : Command.CommandElabM α := do
  try x catch ex =>
    if let .internal id _ := ex then
      unless isAbortExceptionId id do throw ex
    else logException ex
    unless (completedMessages (← get)).hasErrors do logError "elaboration gave up without an error"
    return default

-- `bindChecked` binds the target to these types in the replayed kernel environment. Each closure names the open universes
-- from the same starting state, as the candidate's own elaboration does, and orders the universes the
-- statement introduced as Lean's list of level names has them, where `Category*` puts `v` before `u`.
-- The section variables' errors are the header's, which reports them where Lean checks them when it did
-- (`Run.variablesChecked`): Lean's theorem then reports none of them, nor does the statement (B759). Both are
-- elaborated one level of recursion depth into a command, as `elabCommand` elaborates Lean's theorem and `variable`
-- command (B775).
private def elaborateExpected (stx : Syntax) (variablesChecked : Bool) :
    Command.CommandElabM (AxiomVal × Option AxiomVal) := orLoggedErrors <| withIncRecDepth do
  forgetStuckInstances (← getOptions)
  let scope ← Command.getScope
  Command.runTermElabMCore (reportVariableErrors := !variablesChecked) fun vars => Term.withDeclName `_turbo_expected do
    let scopeLevels ← Term.getLevelNames
    -- Lean names the open universes of a theorem's statement before those of its section variables.
    let type ← Term.levelMVarToParam (← elabStatementType stx)
    let userLevels ← Term.getLevelNames
    let saved ← Term.saveState
    let inContext ← Term.withTheoremSecVars vars scope type fun taken => do
      closeStatement scopeLevels userLevels (← Meta.mkForallFVars taken type)
    saved.restore
    let mentioned ← closeStatement scopeLevels userLevels (← Meta.mkForallFVars vars type (usedOnly := true))
    return (mentioned, if inContext.type == mentioned.type then none else some inContext)

/-- Strictly parse `type_of% @_root_.<Const>` or `type_of% @_root_.<Const>.{<u1>, ...}` without
invoking Lean's parser. Returns `none` on any non-standard syntax so the caller falls back to full
`Parser.runParserCategory` + `elaborateExpected`. -/
private def isSimpleIdentComponent (s : String) : Bool :=
  !s.isEmpty && !s.all Char.isDigit && s.all fun c =>
    !c.isWhitespace && c != '.' && c != '{' && c != '}' && c != ',' && c != '(' && c != ')' &&
    c != '[' && c != ']' && c != ':' && c != ';' && c != '«' && c != '»' && c != '@' &&
    c != '#' && c != '$' && c != '"' && c != '`' && c != '\\' && c != '/'

private def parseTypeOfConst? (statement : String) : Option (Name × List Name) := do
  let trimmed := statement.trimAscii
  guard (trimmed.startsWith "type_of%")
  let afterKw := trimmed.drop 8
  guard (afterKw.front?.any Char.isWhitespace)
  let body := afterKw.trimAsciiStart
  guard (body.startsWith "@_root_.")
  let rest := (body.drop 8).copy
  let (namePart, levelsPart?) := match rest.splitOn ".{" with
    | [n] => (n, none)
    | [n, lvls] => (n, some lvls)
    | _ => ("", none)
  guard (!namePart.isEmpty)
  let parts := namePart.splitOn "."
  let mut constName := Name.anonymous
  for p in parts do
    guard (isSimpleIdentComponent p)
    constName := Name.str constName p
  guard (!constName.isAnonymous)
  match levelsPart? with
  | none => return (constName, [])
  | some lvls =>
    guard (lvls.endsWith "}")
    let inner := (lvls.dropEnd 1).trimAscii.copy
    if inner.isEmpty then return (constName, [])
    let mut levels : List Name := []
    for raw in inner.splitOn "," do
      let u := raw.trimAscii.copy
      guard (isSimpleIdentComponent u)
      levels := levels ++ [Name.mkSimple u]
    return (constName, levels)

private partial def mentionsAnyVarNoBinders (seen : Std.HashSet Name) (stx : Syntax) : Bool :=
  match stx with
  | .ident _ _ n _ =>
    match n.eraseMacroScopes with
    | .str .anonymous s => seen.contains (Name.mkSimple s)
    | _ => false
  | .node _ kind args =>
    if kind == ``Parser.Term.«forall» || kind == ``Parser.Term.depArrow ||
       kind == ``Parser.Term.«fun» || kind == ``Parser.Term.«let» then
      false
    else
      args.any (mentionsAnyVarNoBinders seen)
  | _ => false

/-- Conservative check: `true` if any `[...]` binder in `varDecls` might have zero free-variable
dependencies on earlier section variables (so `withTheoremSecVars` could include it in `inContext?`). -/
private def hasPossibleGroundInstBinder (varDecls : Array (TSyntax ``Parser.Term.bracketedBinder)) : Bool := Id.run do
  let mut seen : Std.HashSet Name := {}
  for bStx in varDecls do
    let b := bStx.raw
    let k := b.getKind
    if k == ``Parser.Term.explicitBinder || k == ``Parser.Term.implicitBinder ||
       k == ``Parser.Term.strictImplicitBinder then
      for idStx in (b.getArg 1).getArgs do
        match idStx with
        | .ident _ _ n _ =>
          if let .str .anonymous s := n.eraseMacroScopes then
            seen := seen.insert (Name.mkSimple s)
        | _ => pure ()
    else if k == ``Parser.Term.instBinder then
      if !mentionsAnyVarNoBinders seen (b.getArg 2) then
        return true
      if let .ident _ _ n _ := (b.getArg 1).getArg 0 then
        if let .str .anonymous s := n.eraseMacroScopes then
          seen := seen.insert (Name.mkSimple s)
    else
      return true
  return false

/-- Validate deferred `variable` binders of a header once (`reportVariableErrors := true`),
matching `elaborateExpected`'s recursion depth, info-tree flag and overflow re-elaboration. -/
private def validateHeaderVars (cs : Command.State) (statement lead : String) :
    IO (Except String Command.State) := do
  let scope := cs.scopes.head!
  if scope.varDecls.isEmpty then return .ok cs
  let ctx := mkFastInputContext "" "<statement>"
  let context : Command.Context := {
    fileName := ctx.fileName, fileMap := ctx.fileMap, snap? := none, cancelTk? := none }
  let act : Command.CommandElabM Unit := orLoggedErrors <| withIncRecDepth do
    forgetStuckInstances (← getOptions)
    Command.runTermElabMCore (reportVariableErrors := true) fun _ => pure ()
  let rejected : Except Exception (Unit × Command.State) → Bool
    | .error _ => true
    | .ok (_, state) => (completedMessages state).hasErrors
  let leftOut := !(← keepsInfoTrees statement lead)
  let (outcome, _, _, settled) ← withInfoTreesLeftOut leftOut <|
    elaborateDoingTheWork cs rejected (fun _ text => .error (.error .missing text)) fun _ cs => do
      let outcome ← (act.run context |>.run cs).toIO'
      if let .ok (_, state) := outcome then discard <| tasksEnded state
      return outcome
  unless settled do return .error notElaboratedAgainText
  match outcome with
  | .error e => return .error (← exceptionText e)
  | .ok (_, state) =>
    let result ← diagnostics { state, messages := completedMessages state }
    if !result.errors.isEmpty then
      return .error (String.intercalate "\n" result.errors.toList)
    return .ok state

/-- Fast `<5 µs` resolution for `type_of% @_root_.Const.{u1, ...}` when the constant is directly
visible, safe, non-private, universe arity/names match `scope.levelNames`, no `include`/ground
`[inst]` section variable can alter `inContext?`, no info-tree reader or deprecation linter applies,
and header `variable`s have been validated. -/
private def tryFastTypeOfExpected (cs : Command.State) (statement lead : String)
    (variablesChecked : Bool) (varsValidated? : Option (IO.Ref Bool)) : IO (Option Statement) := do
  let some (constName, levels) := parseTypeOfConst? statement | return none
  if readsInfoTrees statement || readsInfoTrees lead then return none
  if cs.env.contains `_turbo_expected then return none
  if isPrivateName constName then return none
  let some ci := cs.env.find? constName | return none
  if ci.isUnsafe then return none
  if (← reuseConfigRef.get).linters && Linter.isDeprecated cs.env constName then return none
  if ci.levelParams.length != levels.length then return none
  let scope := cs.scopes.head!
  if !scope.includedVars.isEmpty then return none
  if !levels.all scope.levelNames.contains then return none
  if ci.type.hasMVar || ci.type.hasFVar then return none
  if hasPossibleGroundInstBinder scope.varDecls then return none
  let type := ci.instantiateTypeLevelParams (levels.map mkLevelParam)
  let used := (collectLevelParams {} type).params
  let sortedLevels ← match sortDeclLevelParams scope.levelNames scope.levelNames used with
    | .ok ls => pure ls
    | .error _ => return none
  if !variablesChecked && !scope.varDecls.isEmpty then
    let alreadyValid ← match varsValidated? with
      | some r => r.get
      | none => pure false
    if !alreadyValid then
      match ← validateHeaderVars cs statement lead with
      | .error e => throw <| IO.userError e
      | .ok state =>
        -- If elaborating header `variable`s added auxiliary constants (e.g. matchers), fall back to
        -- full `elaborateExpected` so `aux` and `env` match identically.
        if !(addedNames cs.env state.env).isEmpty then return none
        if let some r := varsValidated? then r.set true
  return some {
    mentioned := { name := `_turbo_expected, type, levelParams := sortedLevels, isUnsafe := false }
    inContext? := none
    aux := #[]
    env := cs.env }

private def expectedType (cs : Command.State) (statement lead : String) (rl := false)
    (variablesChecked := false) (varsValidated? : Option (IO.Ref Bool) := none) : IO Statement := do
  if let some fast ← tryFastTypeOfExpected cs statement lead variablesChecked varsValidated? then
    return fast
  let type ← match Parser.runParserCategory cs.env `term statement "<statement>" with
    | .ok stx => pure (⟨stx⟩ : TSyntax `term)
    | .error e => throw <| IO.userError s!"invalid expected statement: {e}"
  let name := `_turbo_expected
  if cs.env.contains name then throw <| IO.userError "reserved name `_turbo_expected` is already defined"
  if let some error := syntaxError? type rl then throw <| IO.userError error
  let ctx := mkFastInputContext statement "<statement>"
  let context : Command.Context := {
    fileName := ctx.fileName, fileMap := ctx.fileMap, snap? := none, cancelTk? := none }
  -- In the header's scope, which shares instance answers: a statement that overflowed a limit only because of the
  -- charges for them is elaborated again without it, as a header is (`runHeaderText`), and that elaboration decides
  -- (B162, B277).
  let rejected : Except Exception ((AxiomVal × Option AxiomVal) × Command.State) → Bool
    | .error _ => true
    | .ok (_, state) => (completedMessages state).hasErrors
  -- The statement, which follows its header's text `lead`, has the info trees that `lean` gives it, and its tactics
  -- drop the goals they solved as `lean`'s do, as a text's (`runText`): it has them where it names what reads them and
  -- the checker left them out of the header, and where the checker leaves them out, `infoTreesLeftOut` is set (B961).
  let cs := if !cs.infoState.enabled && readsInfoTrees statement && !(← keepsInfoTrees "" lead) then
    { cs with infoState.enabled := true } else cs
  let leftOut := !(← keepsInfoTrees statement lead)
  let (outcome, _, _, settled) ← withInfoTreesLeftOut leftOut <|
    elaborateDoingTheWork cs rejected (fun _ text => .error (.error .missing text)) fun _ cs => do
      let outcome ← ((elaborateExpected type variablesChecked).run context |>.run cs).toIO'
      -- Its tasks end while the log of charges is on, as a command's do (`elaborate`), so that an overflow in one of
      -- them is noted for it (review-c29 D3, B296).
      if let .ok (_, state) := outcome then discard <| tasksEnded state
      return outcome
  -- Not settled, rejected or not, the statement is undecided (B288): it fails with the refusal's text alone, which the
  -- caller reports as undecided (`unsettledError?`).
  unless settled do throw <| IO.userError notElaboratedAgainText
  match outcome with
  | .error e => throw <| IO.userError (← exceptionText e)
  | .ok (value, state) =>
    let result ← diagnostics { state, messages := completedMessages state }
    unless result.errors.isEmpty do throw <| IO.userError (String.intercalate "\n" result.errors.toList)
    let aux := addedNames cs.env state.env
    if aux.isEmpty then
      if let some r := varsValidated? then r.set true
    return { mentioned := value.1, inContext? := value.2, aux, env := state.env }

/-- The trusted statement a check bound its target to: the kernel checked that `@target.{levels}` has type `type`,
a closure of the statement over the universes `levelParams`. -/
structure Binding where
  levelParams : List Name
  type : Expr
  levels : List Level

/-- The statement over the target's own universe parameters `params`, for an export that pairs the two by name. `none`
when those parameters do not stand one to one for the statement's, as when the target is more general than the
statement asks: no type over them is the statement then. -/
def Binding.over (b : Binding) (params : List Name) : Option Expr := do
  guard (params.length == b.levels.length && params.length == b.levelParams.length)
  let mut renamed : List Name := []
  for l in b.levels do
    let .param p := l | none
    guard (b.levelParams.contains p && !renamed.contains p)
    renamed := renamed ++ [p]
  return b.type.instantiateLevelParams renamed (params.map mkLevelParam)

/-- Kernel-check that `target`, at the universes `levels`, has the statement's type, under `limits`: those of the
options the candidate ended with, under which `lean`'s kernel checks `theorem _ : statement := @_root_.target` appended
after it (`Lean.addDecl`), the statement's own type included. Under the checker's own limits, `maxRecDepth` 1000 and no
heartbeat limit, a statement too deep for the kernel at the candidate's `maxRecDepth` was bound (B799). `env` is
reconstructed by `replay`: the target's body has passed the kernel, and only its type is compared here. -/
private def bindWith (env : Environment) (target : Name) (expected : AxiomVal) (levels : List Level)
    (limits : KernelLimits) : Except String (Environment × Name × Binding) := do
  let fresh := `_turbo_bound
  if env.toKernelEnv.constants.contains fresh then throw "reserved binding-check name is already defined"
  let decl : Declaration := .thmDecl {
    name := fresh, levelParams := expected.levelParams, type := expected.type, value := mkConst target levels }
  let bound ← kernelAdd env decl limits |>.mapError
    (firstUnlessInterrupted "target proof does not prove the expected statement")
  return (bound, fresh, { levelParams := expected.levelParams, type := expected.type, levels })

/-- Of the universe parameters `left`, those that `isDefEq` is not sure to meet, up to `+ k`, as the universe of a
sort or a universe argument of a type former, when it compares `e` with `e` at other universes (`boundInOrder`). It is
sure to meet the binder types and the body of a `∀` (`isDefEqBinding`), the universes of a constant that is a type
former, an inductive type or a definition such as `Ordinal`, whose universes `unfoldBothDefEq` compares before it
unfolds it, and those of an inductive type applied to arguments, along with the arguments that are types again
(`isDefEqApp` compares the arguments, then the universes). It is not sure to meet those of a proof, which proof
irrelevance skips, of a redex, which `whnfCore` reduces, or of an applied definition, which lazy delta reduction may
unfold first. At most `budget` nodes are visited. -/
private partial def notSurelyMet (env : Environment) (e : Expr) (left : List Name) (budget : Nat) :
    List Name × Nat := Id.run do
  if left.isEmpty || budget == 0 then return (left, budget)
  let budget := budget - 1
  let meet (left : List Name) (l : Level) := match l.getLevelOffset with
    | .param p => left.erase p
    | _ => left
  match e with
  | .forallE _ d b _ =>
    let (left, budget) := notSurelyMet env d left budget
    return notSurelyMet env b left budget
  | .mdata _ e => return notSurelyMet env e left budget
  | .sort l => return (meet left l, budget)
  | .const c ls =>
    let typeFormer := match env.find? c with
      | some ci => ci.type.getForallBody.isSort
      | none => false
    return (if typeFormer then ls.foldl meet left else left, budget)
  | .app .. =>
    let .const c ls := e.getAppFn | return (left, budget)
    let some (.inductInfo _) := env.find? c | return (left, budget)
    let mut found := (ls.foldl meet left, budget)
    for a in e.getAppArgs do
      found := notSurelyMet env a found.1 found.2
    return found
  | _ => return (left, budget)

/-- Whether `lean` binds `@target` to `closure` at the statement's universes in order, without asking its elaborator:
the target's type at those universes is the closure's type exactly, and `isDefEq` is sure to meet each of the target's
universe parameters as a whole level, up to `+ k` (`notSurelyMet`). Lean's unifier, comparing the two types, then
assigns each universe metavariable of `@target` the statement's universe in order where it meets it, and every other
constraint it meets or postponed (`max ?a ?b =?= max u v`) holds once they are assigned. Where a universe occurs only
within a `max`, or only where `isDefEq` may not look, the unifier can be stuck or leave it unassigned, and `lean`
refuses the target: the elaborator decides those (`elaboratorUniverses`). -/
private def boundInOrder (env : Environment) (actual : TheoremVal) (closure : AxiomVal) : Bool :=
  actual.levelParams.length == closure.levelParams.length &&
  actual.type.instantiateLevelParams actual.levelParams (closure.levelParams.map mkLevelParam) == closure.type &&
  (notSurelyMet env actual.type actual.levelParams 100000).1.isEmpty

/-- The axioms `names` transitively use in `env`, sorted. Pure wrapper over
`Lean.Turbo.Engine.axiomClosurePure`; IO callers use `axiomClosureIO` for per-worker caching. -/
private def axiomClosure (env : Environment) (names : Array Name) : Array Name :=
  Lean.Turbo.Engine.axiomClosurePure env names

/-- The action is a thunk: an `IO` argument is built before `timed` runs, so the pure prefix of
its `do` block (e.g. an axiom closure) would be computed outside the timer and show up as setup. -/
private def timed (counter : Option (IO.Ref Nat)) (action : Unit → IO α) : IO α := do
  let some counter := counter | action ()
  let start ← IO.monoMsNow
  try action () finally
    let elapsed := (← IO.monoMsNow) - start
    counter.modify (· + elapsed)

@[extern "lean_turbo_request_memos_release"]
private opaque releaseRequestMemos : BaseIO Bool

/-- A check stopped by a cancellation signal or a wall-clock deadline (`Lean.Turbo.interrupted`)
reports that, whatever error the interruption surfaced as; the worker resets the flags before its
next request. -/
private def markInterrupted (r : Result) : IO Result := do
  discard releaseRequestMemos
  let errors := r.errors.filter (· != interruptedText)
  -- A check looks at the clock at every sixty-fourth interruption point, so one with few of them left runs
  -- past its deadline unseen. Read here, the deadline stops it all the same.
  let seen ← Lean.Turbo.interrupted
  let stopped := if seen == 0 && (← Lean.Turbo.deadlinePassed) then 2 else seen
  -- What stopped the check is then its reason, not a binding it left undecided (`Result.undecidedBinding`).
  match stopped with
  | 1 => return { r with ok := false, canceled := true, undecidedBinding := false, errors := #["canceled"] ++ errors }
  | 2 =>
    return { r with ok := false, timedOut := true, undecidedBinding := false, errors := #["deadline exceeded"] ++ errors }
  | _ =>
    -- A verdict that rests on an elaboration not made again doing the work, an acceptance refused or a rejection, is
    -- undecided, as a check that its deadline stopped is (B281, B288): by the run's flag, not by the text of its
    -- errors, which a candidate can log.
    if r.unsettled then return { r with ok := false, timedOut := true }
    return r

/-- Whether `e` is the failure of a statement that is not settled (`expectedType`), or of a binding (`deeperText`). Only
the trusted context's, the binding's and the kernel's exceptions reach the handlers that ask: a candidate's own errors
are messages (`diagnostics`). -/
private def unsettledError? (e : IO.Error) : Bool :=
  e.toString == notElaboratedAgainText || e.toString == deeperText

/-- The result of a check that `e` ended, which says whether it is not settled (`unsettledError?`) and whether its
binding is undecided (`Result.undecidedBinding`), by the exception, which a candidate's errors never are. -/
private def failedResult (e : IO.Error) : Result :=
  { errors := #[e.toString], unsettled := unsettledError? e, undecidedBinding := e.toString == deeperText }

/-- The recursion depth at which `lean`'s elaborator unifies `@_root_.target` with the statement in
`theorem _ : statement := @_root_.target` appended after the candidate: two levels into the command, and one more where
`autoImplicit` is on, under which Lean elaborates the theorem inside `withAutoBoundImplicit`. Measured with `n` nested
`And`s before the target's universe, for `n` = 20, 100 and 200: `lean` binds from `maxRecDepth` `n + 4` on (`n + 5` with
`autoImplicit` on), and Leaner, which unified at depth 0, bound from `n + 2` on (B800). Lean's check stops at the
depth equal to `maxRecDepth` (`withIncRecDepth`), so below that depth `lean` stops on the way to it: the elaborator then
starts at `maxRecDepth`, where it stops at once, and not deeper, where the check would never stop it. A `maxRecDepth`
of 0 is no limit, under which `lean` gets there (B868). -/
private def bindingRecDepth (cs : Command.State) : Nat :=
  let depth := if bindsAutoImplicits cs then 3 else 2
  if cs.maxRecDepth == 0 then depth else min depth cs.maxRecDepth

/-- Whether a `maxRecDepth` of `n` lets Lean's elaborator recurse deeper than `depth`. 0 is no limit
(`withIncRecDepth`), deeper than any: `set_option maxRecDepth 0` and `unlock_limits` set it, and the binding's caps,
which read it as below them, left the elaborator to recurse until the stack overflowed (B868). -/
private def recDepthAbove (n depth : Nat) : Bool :=
  n == 0 || n > depth

/-- The command state `bindChecked`'s pre-check asks the elaborator in, and whether it lowered a limit: the candidate's,
with `maxHeartbeats` and `maxRecDepth` at most Lean's defaults. The pre-check decides only whether a target can be
refused before the kernel is done, so a candidate that lifts its limits must not make it run longer, or recurse deeper,
than the defaults allow: with `maxHeartbeats 0` and `maxRecDepth 100000000` it overflowed the stack and took down its
worker (B789). In the candidate's own limits the pre-check is the check `lean` makes, so an error there refuses the
binding as `lean` does; in lowered ones an error decides nothing. -/
private def precheckState (cs : Command.State) : Command.State × Bool :=
  let opts := candidateOptions cs
  let hb := maxHeartbeats.get opts
  let lowerHb := hb == 0 || hb > maxHeartbeats.defValue
  let lowerDepth := recDepthAbove cs.maxRecDepth maxRecDepth.defValue
  if !lowerHb && !lowerDepth then (cs, false) else
  let cap (opts : Options) : Options :=
    let opts := if lowerHb then maxHeartbeats.set opts maxHeartbeats.defValue else opts
    if recDepthAbove (maxRecDepth.get opts) maxRecDepth.defValue then maxRecDepth.set opts maxRecDepth.defValue else opts
  ({ cs with
    maxRecDepth := if lowerDepth then maxRecDepth.defValue else cs.maxRecDepth
    scopes := match cs.scopes with
      | sc :: rest => { sc with opts := cap sc.opts } :: rest
      | [] => [] }, true)

/-- `cs` with its `maxRecDepth` at most `depth`, in the command state, which the elaborator runs with, and in the
innermost scope's options, and whether that lowered it. -/
private def withRecDepthAtMost (cs : Command.State) (depth : Nat) : Command.State × Bool :=
  if !recDepthAbove cs.maxRecDepth depth then (cs, false) else
  let cap (opts : Options) : Options :=
    if recDepthAbove (maxRecDepth.get opts) depth then maxRecDepth.set opts depth else opts
  ({ cs with maxRecDepth := depth, scopes := cs.scopes.modifyHead fun sc => { sc with opts := cap sc.opts } }, true)

/-- Whether the candidate's limits are at least Lean's defaults: `maxHeartbeats` 0 or at least its default, and the
command state's `maxRecDepth`, which the elaborator runs with, at least its default. -/
private def defaultLimitsOrMore (cs : Command.State) : Bool :=
  let opts := candidateOptions cs
  let hb := maxHeartbeats.get opts
  (hb == 0 || hb ≥ maxHeartbeats.defValue) && cs.maxRecDepth ≥ maxRecDepth.defValue

/-- Whether Lean's unifier, comparing `type` with itself at other universes, surely stays within the candidate's
`maxRecDepth`. It descends a level for each node on the way to a universe, at `bindingRecDepth`, and `lean` refuses the
target where that is too deep: past 500 nested `And`s at the default 512, although the unifier would meet each universe
(B798). The fast path takes a type whose depth is known (`approxDepth` stops at 255) and at most about half the limit,
and that holds no `let`, which `isDefEq` instantiates. -/
private def withinDepth (cs : Command.State) (type : Expr) : Bool :=
  let d := type.data.approxDepth.toNat
  d < 255 && 2 * (d + bindingRecDepth cs) + 32 ≤ cs.maxRecDepth && (type.find? Expr.isLet).isNone

/-- The universes `lean` binds `@target` at for the closure `type` of the statement, as
`theorem _ : statement := @_root_.target` after the candidate elaborates it: a universe metavariable for each universe
parameter of the target, unified with the statement by `isDefEq` at the default transparency, the statement first, as
`elabAppArgs` propagates an expected type, then the target's type first, as `ensureHasType` checks it; then every
universe constraint that was postponed is solved, as a theorem's body ends (`processPostponedUniverseConstraints`), and
no metavariable may be left (`lean`: "stuck at solving universe constraint", "contains universe level metavariables").
It unifies at the recursion depth `lean` has there (`bindingRecDepth`).
The kernel unfolds every definition, `@[irreducible]` and `seal`ed ones included: it bound `theorem t : 2 + 2 = 4` to
`f 2 = 4` for an irreducible `f`, which `lean` refuses (B436). Unlike `lean`, Leaner tries no coercion. Decided in `cs`,
the state the candidate ended in, with its options and attributes, as `lean` decides it there; with `precheck`, in
`precheckState`'s limits, where an error that a lowered limit may have caused decides nothing (`undecidedText`); with
`depthCap`, in the candidate's limits with `maxRecDepth` at most that, where reaching a lowered `maxRecDepth` decides
nothing. An interruption fails as `interruptedText`. -/
private def elaboratorUniverses (cs : Command.State) (target : Name) (actual : TheoremVal) (type : Expr)
    (precheck := false) (depthCap : Option Nat := none) : IO (Except String (List Level)) := do
  let notBound := "target proof does not prove the expected statement"
  let input := mkFastInputContext "" "<statement>"
  let context : Command.Context := {
    fileName := input.fileName, fileMap := input.fileMap, snap? := none, cancelTk? := none
    currRecDepth := bindingRecDepth cs }
  let (cs, lowered) := if precheck then precheckState cs else match depthCap with
    | some depth => withRecDepthAtMost cs depth
    | none => (cs, false)
  let unify : TermElabM (Except String (List Level)) := do
    let levels ← actual.levelParams.mapM fun _ => Meta.mkFreshLevelMVar
    let actualType := actual.type.instantiateLevelParams actual.levelParams levels
    discard <| Meta.isDefEq type actualType
    unless ← Meta.isDefEq actualType type do return .error notBound
    unless ← Meta.processPostponed (mayPostpone := false) do
      return .error "target universe parameters differ from expected statement"
    let levels ← levels.mapM instantiateLevelMVars
    if levels.any (·.hasMVar) then return .error "target universe parameters differ from expected statement"
    return .ok levels
  let outcome ← ((Command.liftTermElabM unify).run context |>.run cs).toIO'
  let result : Except String (List Level) := match outcome with
    | .ok (result, _) => result
    | .error e =>
      .error (if e.isInterrupt then interruptedText
        else if lowered && (precheck || e.isMaxRecDepth) then undecidedText else notBound)
  let said := match result with
    | .ok levels => s!"at {levels}"
    | .error e => e
  ParallelBlocks.note s!"validate: the elaborator's binding of {target}: {said}"
  return result

/-- Bind the target to the closure `closure` of the statement as `lean` binds `@target` in
`theorem _ : statement := @_root_.target` after the candidate: at the universes Lean's elaborator finds
(`elaboratorUniverses`), at which the kernel then checks the binding (`bindWith`). A target stated as the closure is,
whose universes Lean's unifier is sure to bind in order (`boundInOrder`) within its recursion limit (`withinDepth`), is
bound in order without asking the elaborator. The elaborator is asked within Lean's default limits first
(`precheckState`), so that a candidate that lifts its limits cannot make Leaner's check recurse until the stack
overflows (B789). When one of those limits stops it, it decides in the candidate's own limits, with `maxRecDepth` at
most `bindingRecDepthCap`, and a binding it would decide only deeper is undecided (`deeperText`). The kernel's two
guesses at the universes, which decided first there, refused targets that `lean` binds at other universes (B803). A
candidate that lowers a limit below Lean's default always gets the elaborator, in its limits: there one of them may
stop Lean's unifier even where it would bind in order. The kernel checks every binding under the limits of the options
the candidate ended with, as `lean` checks the appended theorem (B799). -/
private def bindClosure (cs : Command.State) (checked : Environment) (target : Name) (actual : TheoremVal)
    (closure : AxiomVal) : IO (Except String (Environment × Name × Binding)) := do
  let limits := limitsOf (candidateOptions cs)
  if defaultLimitsOrMore cs && withinDepth cs closure.type && boundInOrder cs.env actual closure then
    return bindWith checked target closure (closure.levelParams.map mkLevelParam) limits
  match ← elaboratorUniverses cs target actual closure.type (precheck := true) with
  | .ok levels => return bindWith checked target closure levels limits
  | .error e =>
    unless e == undecidedText do return .error e
    ParallelBlocks.note s!"validate: the elaborator did not decide the binding of {target} within Lean's default limits"
    match ← elaboratorUniverses cs target actual closure.type (depthCap := some bindingRecDepthCap) with
    | .ok levels => return bindWith checked target closure levels limits
    | .error e => return .error (if e == undecidedText then deeperText else e)

/-- The error `lean` reports where `theorem _ : statement := @_root_.target` names a target the candidate deprecated:
Lean's deprecation linter warns there (`Linter.checkDeprecated`), in the options the candidate ended with, and
`warningAsError` makes the warning an error. Leaner never elaborated the name and took the target (B801). `Term.mkConst`
runs the linter here, since the linter's own arguments differ between the supported Leans. The linter is one of Lean's,
which the pool's options turn off unless `--linters` is given. -/
private def deprecationError? (cs : Command.State) (target : Name) : IO (Option String) := do
  unless Linter.isDeprecated cs.env target do return none
  let input := mkFastInputContext "" "<statement>"
  let context : Command.Context := {
    fileName := input.fileName, fileMap := input.fileMap, snap? := none, cancelTk? := none
    currRecDepth := bindingRecDepth cs }
  let check := Command.liftTermElabM (discard <| Term.mkConst target)
  let .ok (_, after) ← (check.run context |>.run { cs with messages := {} }).toIO' | return none
  for msg in after.messages.toList do
    if msg.severity == .error then return some (← msg.data.toString)
  return none

/-- Bind the target to the statement (`bindClosure`) under its closure over the variables it mentions, then under the
closure Lean gives a theorem stated in the header's scope; when neither fits, the error is the first one's, unless
one of them is not decided (`deeperText`): then neither is. When `inContext?` matches the target's universe count and
`mentioned` does not, try `inContext?` first to avoid a doomed first check while still preserving `mentioned`'s error if
neither binds. -/
private def bindChecked (cs : Command.State) (checked : Environment) (target : Name) (expected : Statement) :
    IO (Except String (Environment × Name × Binding)) := do
  let some (.thmInfo actual) := checked.toKernelEnv.find? target | return .error "target is not a theorem"
  if let some e ← deprecationError? cs target then return .error e
  if let some inContext := expected.inContext? then
    if actual.levelParams.length != expected.mentioned.levelParams.length &&
       actual.levelParams.length == inContext.levelParams.length then
      match ← bindClosure cs checked target actual inContext with
      | .ok bound => return .ok bound
      | .error e2 =>
        if e2 == interruptedText then return .error e2
        match ← bindClosure cs checked target actual expected.mentioned with
        | .ok bound => return .ok bound
        | .error e1 =>
          if e1 == interruptedText then return .error e1
          return .error (if e2 == deeperText then e2 else e1)
  let mut first : Option String := none
  for closure in expected.mentioned :: expected.inContext?.toList do
    match ← bindClosure cs checked target actual closure with
    | .ok bound => return .ok bound
    | .error e =>
      if e == interruptedText then return .error e
      if first.isNone || e == deeperText then first := some e
  return .error (first.getD "target proof does not prove the expected statement")

private def validate (base : Environment) (cs : Command.State) (expected : Statement) (target : Name) (rl : Bool)
    (declsMs : Option (IO.Ref Nat) := none) (axiomsMs : Option (IO.Ref Nat) := none)
    (extraAxioms : Array Name := #[]) : IO (Result × Binding) := do
  let env := cs.env
  let (checked, bound, binding, names) ← timed declsMs fun _ => do
    let names := addedNames base env
    let target := boundTarget env target
    unless names.contains target do throw <| IO.userError "target is not among the declarations added"
    ParallelBlocks.note s!"validate: added {names}"
    let checked ← replayAll base env names rl
    let (checked, bound, binding) ← IO.ofExcept (← bindChecked cs checked target expected)
    pure (checked, bound, binding, names)
  timed axiomsMs fun _ => do
    let candAxioms ← Lean.Turbo.Engine.axiomClosureIO checked (names.push bound)
    let axioms :=
      if extraAxioms.isEmpty then candAxioms
      else Id.run do
        let mut merged : NameSet := {}
        for a in extraAxioms do merged := merged.insert a
        for a in candAxioms do merged := merged.insert a
        return merged.toArray.qsort Name.lt
    let bad := if rl then Engine.untrustedAxioms axioms else #[]
    return ({
      ok := bad.isEmpty
      decls := expected.reported names
      axioms := axioms.map toString
      badAxioms := bad.map toString
      errors := if bad.isEmpty then #[] else #["proof depends on untrusted axioms"] }, binding)

/-- The text a candidate is read after: its trusted header's, which `runTrustedHeader` reads as a text of its own
(`src ++ "\n"`), so that the header's lines keep their numbers and the candidate begins on the line after them. -/
private def headerLead (header : String) : String :=
  if header.isEmpty then "" else header ++ "\n"

/-- A preparation owns its exact command state, checked header, fixed target/type and policy.
It is not a cache key: preparations from different contexts are never interchangeable. -/
structure PreparedTheorem where private mk ::
  private state : Command.State
  private checked : Environment
  private expected : Statement
  private target : Name
  private rl : Bool
  private headerResult : Result
  private headerNames : Array Name
  private snaps : CandidateSnaps
  /-- What the header left in the libraries' references (`Run.library`), which every candidate begins with. -/
  private library : Array Nat
  /-- The header's text, which every candidate is read after (`headerLead`, B521). -/
  private lead : String

/-- Validate a reusable trusted header and elaborate a fixed statement once.
The temporary axiom checks only type well-formedness and is never retained. -/
def prepare (base : Command.State) (target statement : String) (header := "") (rl := false) :
    IO (Result × Option PreparedTheorem) := do
  let start ← IO.monoMsNow
  let (result, prepared) ← try
    let (run, result) ← runTrustedHeader base header rl
    if !result.errors.isEmpty then pure (result, none) else do
      if target.isEmpty || statement.trimAscii.isEmpty then
        throw <| IO.userError "target and statement must be nonempty"
      if holdsTarget run.state.env target.toName then
        throw <| IO.userError "target already exists in the trusted context; the candidate must add it"
      let expected ← expectedType run.state statement (headerLead header) rl run.variablesChecked run.varsValidated?
      let names := addedNames base.env expected.env
      let checked ← replayAll base.env expected.env names rl
      discard <| IO.ofExcept <| kernelAdd checked (.axiomDecl expected.mentioned)
      let axioms ← Lean.Turbo.Engine.axiomClosureIO checked (names ++ expected.usedConstants)
      let bad := if rl then Engine.untrustedAxioms axioms else #[]
      let result := { result with
        ok := bad.isEmpty, decls := expected.reported names,
        axioms := axioms.map toString, badAxioms := bad.map toString,
        errors := if bad.isEmpty then #[] else #["prepared context depends on untrusted axioms"] }
      let snaps ← IO.mkRef {}
      let prepared := if result.ok then some {
        state := expected.after run.state, checked, expected, target := target.toName, rl, headerResult := result,
        headerNames := names, snaps, library := run.library, lead := headerLead header : PreparedTheorem } else none
      pure (result, prepared)
  catch e => pure (failedResult e, none)
  let result := { result with elapsedMs := (← IO.monoMsNow) - start }
  -- A preparation that a deadline or a cancellation stopped says so, as a check does; one that finished
  -- is kept, whatever the clock says now.
  return (← if prepared.isNone then markInterrupted result else pure result, prepared)

/-- What `runCandidate.comparesMessages` looks for. -/
private def guardMsgsNames : TextNames := .ofArray #["guard_msgs", "guardMsgs"]

/-- Elaborates the candidate `cmd` in `cs` as `elaborateDoingTheWork` does, reusing recent candidates' snapshots
(`snaps`) the first time only; returns its run, the heartbeats it was charged, and whether it was elaborated again. The
second time it makes its snapshots in a store of its own, empty, as a first elaboration makes them in `snaps`: without
any it was counted less than a first elaboration without sharing (0.35% to 1%), and accepted near a limit what that
one and `lean` reject. A block helper leaves when each elaboration is over, before the validation it has no part in
(`ParallelBlocks.request`). Each elaboration begins with `library` in the libraries' references, what the trusted
header left there (B472), put there before its heartbeats are counted. -/
private def runCandidate (cs : Command.State) (cmd : String) (rl : Bool) (snaps? : Option CandidateSnaps)
    (library : Array Nat) (lead : String) : IO (Run × Nat × Bool) := do
  setLibraryState library
  let compares := comparesMessages cmd
  -- A candidate whose run keeps info trees, as `runText` keeps them for one that names what reads them
  -- (`readsInfoTrees`), forks no helpers: a block that another process proved leaves none here. One that keeps them
  -- where the other candidates of its context do not makes its snapshots in a store of its own: restored, theirs end
  -- without them (B916).
  let reads := readsInfoTrees cmd
  -- Its theorems' proofs have them wherever it keeps them, whatever its header's code did (`infoTreesLeftOut`, B937).
  let trees := (← keepsInfoTrees cmd lead) || cs.infoState.enabled
  let own := reads && !cs.infoState.enabled
  let (run, spent, again, settled) ← elaborateDoingTheWork cs (fun run => run.error.isSome || run.messages.hasErrors)
    (fun run text => { run with error := some text }) (beforeAgain := setLibraryState library) fun again cs => do
    let snaps? ← match snaps? with
      | some snaps => if again || own then some <$> IO.mkRef {} else pure (some snaps)
      | none => pure none
    -- Made again, it has no helpers: their blocks' heartbeats are charges, which the work done here decides (B653).
    withDeferredDecls fun _ => ParallelBlocks.request (helpers := !again && !compares && !trees) <|
      runText cs cmd false rl (snaps? := snaps?) (lead := lead)
  return ({ run with unsettled := !settled }, spent, again)
where
  /-- Whether the candidate may run `#guard_msgs`, which compares its command's messages with a text: a block that
  another process proved, or that was proved again where the blocks join, can name an anonymous metavariable by
  another number than `lean` (`?m.18` for `?m.14`), and the candidate was refused (B673), so such a candidate forks
  no helpers. A test of the text, as `searchIndexesUsed`'s: a false positive only costs the helpers, and a candidate
  that runs the command under a name it builds can only refuse itself. -/
  comparesMessages (cmd : String) : Bool :=
    guardMsgsNames.occursIn cmd
  /-- `act ()`, an elaboration of the candidate's commands, collecting the declarations whose kernel check `addDecl`
  defers where `lean` checks them in a task (`deferredDeclsRef`): each command checks those it added and did not keep
  (`settleCommand`). At the end, those that a command kept and a later one dropped (a metaprogram can set any
  environment) are checked: their tasks' errors are the errors of their commands in `lean`, and here of the run.
  Not charged as heartbeats, as `settleCommand`'s checks (B338). -/
  withDeferredDecls (act : Unit → IO Run) : IO Run := do
    unless ← kernelDeferredRef.get do return ← act ()
    let saved ← deferredDeclsRef.swap (some #[])
    try
      let run ← act ()
      if run.error.isSome || run.messages.hasErrors then return run
      let some records ← deferredDeclsRef.get | return run
      let heartbeats ← IO.getNumHeartbeats
      let mut run := run
      for r in records do
        if holdsDeferred run.state.env r then continue
        match checkDeferred r with
        | .ok () => pure ()
        | .error .interrupted =>
          run := { run with error := some interruptedText }
          break
        | .error e => run := { run with messages := run.messages.add (deferredError r e) }
      IO.setNumHeartbeats heartbeats
      return run
    finally
      deferredDeclsRef.set saved

/-- Check a fresh candidate against a preparation's fixed statement. Candidate declarations are
independently replayed through the kernel; no candidate state is saved in the preparation. -/
def checkPrepared (prepared : PreparedTheorem) (cmd : String)
    (onAccepted : Environment → Array Name → IO Unit := fun _ _ => pure ()) : IO Result := do
  let start ← IO.monoMsNow
  let result ← try
    -- The candidate starts with the thread's memos empty (see `check`).
    discard releaseRequestMemos
    let (run, _, _) ← runCandidate prepared.state cmd prepared.rl (some prepared.snaps) prepared.library prepared.lead
    let result ← diagnostics run
    if !result.errors.isEmpty then pure result else do
      let (checked, _) ← validate prepared.checked run.state prepared.expected prepared.target prepared.rl
      let header := prepared.headerResult
      let axioms := ((header.axioms ++ checked.axioms).toList.eraseDups.toArray).qsort
        (fun a b => Name.lt a.toName b.toName)
      let decls := header.decls ++ checked.decls
      if checked.ok then onAccepted run.state.env (prepared.headerNames ++ addedNames prepared.checked run.state.env)
      pure { checked with
        decls, axioms, warnings := result.warnings ++ header.warnings }
  catch e => pure (failedResult e)
  markInterrupted { result with elapsedMs := (← IO.monoMsNow) - start }

/-- Elaborate against the already closed trusted type without registering the target.
Section variables are binders in that type; the proof must introduce them itself. -/
private def elaborateProof (prepared : PreparedTheorem) (stx : Syntax) :
    Command.CommandElabM Expr := orLoggedErrors do
  forgetStuckInstances (← getOptions)
  Command.liftTermElabM <| Term.withDeclName prepared.target <|
    Term.withLevelNames prepared.expected.mentioned.levelParams <| withRef stx do
      let value ← Term.elabTermEnsuringType stx prepared.expected.mentioned.type
      Term.synthesizeSyntheticMVarsNoPostponing
      unless (← Term.getLetRecsToLift).isEmpty do
        throwError "let rec requires declaration elaboration; use check-prepared"
      let value ← instantiateMVars value
      Term.ensureNoUnassignedMVars (.thmDecl {
        name := prepared.target, levelParams := prepared.expected.mentioned.levelParams,
        type := prepared.expected.mentioned.type, value })
      -- An error already logged explains what is left unresolved, and is the report.
      if (value.hasMVar || value.hasFVar) && !(← MonadLog.hasErrors) then
        throwError "proof contains unresolved metavariables or free variables"
      return value

private def validateProofResult (prepared : PreparedTheorem) (names : Array Name)
    (checked : Environment) (axioms : Array Name) : Result × Environment × Array Name :=
  let bad := if prepared.rl then Engine.untrustedAxioms axioms else #[]
  ({ ok := bad.isEmpty, decls := (names.filter (!ParallelBlocks.isAux ·)).map toString,
     axioms := axioms.map toString, badAxioms := bad.map toString,
     errors := if bad.isEmpty then #[] else #["proof depends on untrusted axioms"] }, checked, names)

private def validateProofChecked (prepared : PreparedTheorem) (env : Environment) (value : Expr) :
    Except String (Environment × Array Name) := do
  if env.contains prepared.target then throw "proof elaboration must not register the target"
  let names := addedNames prepared.checked env
  let checked ← replay prepared.checked env names prepared.rl
  -- With `--block-helpers`, the proof names the theorems of the blocks other processes proved, which the replay
  -- checked on their own, without limits. `lean` checks a block as part of the proof, in the kernel's count and
  -- under its limits: the kernel is given the proof with the blocks' proofs in their places, as `validate` gives it
  -- a candidate's theorem (B342). Given their names, a proof `lean`'s kernel refuses for its heartbeats was accepted
  -- once a helper proved a costly block (B636).
  let blocks := ParallelBlocks.blockTheoremsExt.getState env
  let value := if names.any blocks.contains then
    inlineBlocks blocks (fun n => env.find? n <|> env.toKernelEnv.find? n) value else value
  -- The target type comes only from preparation. This is its sole kernel addition, under the limits of the scope
  -- the proof was elaborated in, where `lean` checks a theorem stated there (B330).
  let checked ← kernelAdd checked (.thmDecl {
    name := prepared.target, levelParams := prepared.expected.mentioned.levelParams,
    type := prepared.expected.mentioned.type, value }) (limitsOf prepared.state.scopes.head!.opts)
  return (checked, names.push prepared.target)

private def validateProof (prepared : PreparedTheorem) (env : Environment) (value : Expr) :
    Except String (Result × Environment × Array Name) := do
  let (checked, names) ← validateProofChecked prepared env value
  return validateProofResult prepared names checked (Lean.Turbo.Engine.axiomClosurePure checked names)

private def validateProofIO (prepared : PreparedTheorem) (env : Environment) (value : Expr) :
    IO (Except String (Result × Environment × Array Name)) := do
  match validateProofChecked prepared env value with
  | .error e => return .error e
  | .ok (checked, names) =>
    let axioms ← Lean.Turbo.Engine.axiomClosureIO checked names
    return .ok (validateProofResult prepared names checked axioms)

/-- Check a proof term or tactic block against the statement closed over the variables it mentions.
Independently replay every auxiliary, then kernel-check the target once. The acceptance
callback receives the reconstructed checked environment, including the target theorem. -/
private def checkProofOfMentioned (prepared : PreparedTheorem) (proof : String)
    (onAccepted : Environment → Array Name → IO Unit) : IO Result := do
  let start ← IO.monoMsNow
  let unsettled ← IO.mkRef false
  let result ← try
    let stx ← IO.ofExcept <| Parser.runParserCategory prepared.state.env `term proof "<proof>"
    if prepared.rl then
      if let some r := Policy.checkTactics stx then
        return { errors := #[r.message], policy := r.rule.name, elapsedMs := (← IO.monoMsNow) - start }
    if let some error := syntaxError? stx prepared.rl (policyChecked := prepared.rl) then
      throw <| IO.userError error
    let ctx := mkFastInputContext proof "<proof>"
    let context : Command.Context := {
      fileName := ctx.fileName, fileMap := ctx.fileMap, snap? := none, cancelTk? := none }
    -- The proof starts with the thread's memos empty (see `check`). An elaboration that overflowed a heartbeat limit
    -- only through recorded charges is decided by one that does the work (`elaborateDoingTheWork`).
    discard releaseRequestMemos
    -- What the header left in the libraries' references (B472).
    setLibraryState prepared.library
    -- A proof that names what reads info trees for a verdict, or whose header does, has them, and forks no helpers, as a
    -- candidate (`runText`, `runCandidate`, B930): `lean` elaborates a theorem's proof in a task, which starts with them
    -- whatever the header's commands did (B937), where `Elab.async` is on, as `elabMutualDef` decides. Where it is off,
    -- `lean` elaborates it in the command, after the header, where they are off only if the header's code turned them
    -- off, or where the checker left them out of a header that names no reader (B954).
    let reads := readsInfoTrees proof || readsInfoTrees prepared.lead
    let trees := reads || prepared.state.infoState.enabled
    let opts := prepared.state.scopes.head!.opts
    let inTask := opts.getBool `Elab.async true && !opts.getBool `deprecated.oldSectionVars false
    let initial := if reads && !prepared.state.infoState.enabled && (inTask || !(← keepsInfoTrees "" prepared.lead)) then
      { prepared.state with infoState.enabled := true } else prepared.state
    -- Where its code turns them off, its tactics keep the goals they solved, as `lean`'s do (B944).
    let (elaborated, _, _, settled) ← withInfoTreesLeftOut (!(← keepsInfoTrees proof prepared.lead)) <|
      elaborateDoingTheWork initial
        (fun | .ok (_, state) => state.messages.hasErrors | .error _ => true)
        (fun _ text => .error (.error .missing text)) (beforeAgain := setLibraryState prepared.library)
        fun again state => withDeferredProofDecls do
          -- `lean` elaborates a theorem's proof in a task, whose kernel heartbeat count starts at 0 (B341). Made again,
          -- it has no helpers (B653).
          let outcome ← withFreshKernelCount <|
            ParallelBlocks.request (helpers := !again && !trees)
              ((elaborateProof prepared stx).run context |>.run state).toIO'
          -- Its tasks end while the log of charges is on, as a command's do (`elaborate`), so that an overflow in one
          -- of them is noted for it (review-c29 D3, B296).
          if let .ok (_, state) := outcome then discard <| tasksEnded state
          return outcome
    unsettled.set !settled
    match elaborated with
    | .error e => pure { errors := #[← exceptionText e] }
    | .ok (value, state) =>
      -- Until the check's deadline or cancellation (`tasksEnded`).
      let result ← if ← tasksEnded state then diagnostics { state, messages := completedMessages state }
        else pure { errors := #[interruptedText] }
      if !result.errors.isEmpty then pure result else
        match ← validateProofIO prepared state.env value with
        | .error error => pure { result with errors := #[error] }
        | .ok (checked, env, names) => do
          let header := prepared.headerResult
          let axioms := ((header.axioms ++ checked.axioms).toList.eraseDups.toArray).qsort
            (fun a b => Name.lt a.toName b.toName)
          if checked.ok then onAccepted env (prepared.headerNames ++ names)
          pure { checked with
            decls := header.decls ++ checked.decls, axioms,
            warnings := result.warnings ++ header.warnings }
  catch e => pure { errors := #[e.toString] }
  markInterrupted { result with elapsedMs := (← IO.monoMsNow) - start, unsettled := ← unsettled.get }
where
  /-- `act`, the proof's elaboration, collecting the declarations whose kernel check `addDecl` defers where `lean`
  checks them in a task (`deferredDeclsRef`); those it added and did not keep are then checked as a command's are
  (`settleCommand`), a failure being an error of the proof. Those it kept are checked with the target
  (`validateProof`, B338). -/
  withDeferredProofDecls (act : IO (Except Exception (Expr × Command.State))) :
      IO (Except Exception (Expr × Command.State)) := do
    unless ← kernelDeferredRef.get do return ← act
    let saved ← deferredDeclsRef.swap (some #[])
    try
      let outcome ← act
      let .ok (value, state) := outcome | return outcome
      -- One whose tasks have not ended by the deadline is reported as interrupted (`tasksEnded`).
      unless ← tasksEnded state do return outcome
      match ← settleCommand 0 #[.mk { diagnostics := .empty } state.snapshotTasks] state.env with
      | none => return .error (.internal interruptExceptionId)
      | some errors => return .ok (value, { state with messages := errors.foldl (·.add ·.2) state.messages })
    finally
      deferredDeclsRef.set saved

/-- Whether a check failed for want of an instance. -/
private def wantsInstance (result : Result) : Bool :=
  result.errors.any (·.startsWith "failed to synthesize")

/-- Check a proof term or tactic block against the full generalized prepared statement: closed over the
variables it mentions and, when the proof does not fit that, closed as Lean closes a theorem with this
statement. A theorem also takes the instance variables that depend only on variables it takes, and a proof may
need them. When neither fits, the errors are those of the first, unless it fails for want of an instance: the
proof is then taken to be written for the second, whose errors say what else is wrong with it. When the second is
undecided (stopped by its deadline or a cancellation, or not settled: `markInterrupted`), so is the check: the proof
may be written for it (B289). -/
def checkProof (prepared : PreparedTheorem) (proof : String)
    (onAccepted : Environment → Array Name → IO Unit := fun _ _ => pure ()) : IO Result := do
  let mentioned ← checkProofOfMentioned prepared proof onAccepted
  if mentioned.errors.isEmpty || mentioned.timedOut || mentioned.canceled then return mentioned
  let some goal := prepared.expected.inContext? | return mentioned
  let asTheorem := { prepared with expected := { prepared.expected with mentioned := goal, inContext? := none } }
  let inContext ← checkProofOfMentioned asTheorem proof onAccepted
  if inContext.timedOut || inContext.canceled then return inContext
  return if inContext.errors.isEmpty || wantsInstance mentioned then inContext else mentioned

/-- The trusted part of a one-shot request after elaboration: the header's command state and
diagnostics, the elaborated expected statement, and lazily kernel-replayed header state. -/
private structure TrustedContext where
  header : Run
  headerResult : Result
  expected : Statement
  snaps : CandidateSnaps
  checkedHeader : IO.Ref (Option (Except String (Environment × Array Name × Array Name)))

private abbrev TrustedKey := USize × String × String × Bool

/-- Per-process cache of trusted contexts, keyed by the identity of the warm environment, the
header text, the statement text and the policy. Batch clients send many candidates for one theorem
through the one-shot protocol, which otherwise re-elaborates the same header and statement for each
candidate. Entries are evicted in O(1) insertion order. -/
private structure TrustedCache where
  entries : Std.HashMap TrustedKey TrustedContext := {}
  order : FifoQueue TrustedKey := {}

private instance : Inhabited TrustedCache := ⟨{}⟩

private def trustedCacheCapacity : Nat := 4096

private builtin_initialize trustedCacheRef : IO.Ref TrustedCache ← IO.mkRef {}

/-- Prewarmed contexts belong to the finite batch that requested them. They are kept separately
from the bounded resident cache so a large batch cannot evict its own contexts before forking. -/
private builtin_initialize trustedBatchRef : IO.Ref (Option (Std.HashMap TrustedKey TrustedContext)) ←
  IO.mkRef none

/-- Retain a finite batch's prewarmed contexts until its workers finish. The caller owns this
process-wide scope and joins all preparation tasks before leaving it. -/
def withTrustedBatch (action : IO α) : IO α := do
  let previous ← trustedBatchRef.get
  trustedBatchRef.set (some {})
  try action finally trustedBatchRef.set previous

private def findTrusted? (key : TrustedKey) : IO (Option TrustedContext) := do
  if let some entries ← trustedBatchRef.get then
    if let some ctx := entries[key]? then return some ctx
  return (← trustedCacheRef.get).entries[key]?

private unsafe def trustedKeyUnsafe (base : Command.State) (header statement : String) (rl : Bool) :
    TrustedKey :=
  (ptrAddrUnsafe base.env, header, statement, rl)

@[implemented_by trustedKeyUnsafe]
private opaque trustedKey (base : Command.State) (header statement : String) (rl : Bool) : TrustedKey

private def TrustedCache.insert (c : TrustedCache) (key : TrustedKey) (ctx : TrustedContext) : TrustedCache :=
  if c.entries.contains key then
    { c with entries := c.entries.insert key ctx }
  else
    let (order, evicted?) := c.order.pushEvict key trustedCacheCapacity
    let entries := match evicted? with
      | some old => c.entries.erase old
      | none => c.entries
    { entries := entries.insert key ctx, order }

private def cacheTrusted (key : TrustedKey) (ctx : TrustedContext) : IO Unit :=
  trustedCacheRef.modify (·.insert key ctx)

/-- Every candidate checked against one warm environment shares the answers to the closed instance
problems it poses, whatever its header and statement: the scope's guards keep a header or candidate
that changes the instances, the reducibility settings, the classes or the unification hints from
sharing. A process preparing trusted contexts before it forks seeds the scope for its workers. -/
private def shareInstances (base : Command.State) (header : Run) : IO Run := do
  return { header with state := sharingInstances header.state (← instanceScope? base) }

/-- Elaborate and cache a request's trusted context (header and statement) ahead of its
candidates, for a process about to fork workers, which then inherit the cache. Failures are left
for the request itself to report. -/
def prepareTrusted (base : Command.State) (req : Request) (rl : Bool) : IO Unit := do
  let headerText := req.header.getD ""
  let key := trustedKey base headerText req.statement rl
  if (← findTrusted? key).isSome then return
  try
    let (header, headerResult) ← runTrustedHeader base headerText rl
    unless headerResult.errors.isEmpty do return
    let header ← shareInstances base header
    let expected ← expectedType header.state req.statement (headerLead headerText) rl
      header.variablesChecked header.varsValidated?
    cacheTrusted key { header, headerResult, expected, snaps := ← IO.mkRef {}, checkedHeader := ← IO.mkRef none }
  catch _ => pure ()

@[extern "lean_kernel_set_shared_reduction_env"]
private opaque setSharedReductionEnvCore (env : @& Kernel.Environment) : IO Unit

/-- Lets the kernel share, across the declarations this process checks, the reductions and types
of the closed terms every environment extending `env` agrees on (see `type_checker.cpp`). Only a
single-threaded process (`Engine.setSingleThreaded`) uses them; the candidates of a warm
environment all replay into it. -/
def setSharedReductionEnv (env : Environment) : IO Unit :=
  setSharedReductionEnvCore env.toKernelEnv

/-- `prepareTrusted` for a lane's worth of requests, entering the contexts into the cache in one
step: lanes preparing a batch before the fork otherwise contend on the cache for every statement,
spinning while another lane's insertion copies it, which at 48 lanes cost more than the
elaboration. Requests are prepared in order; a duplicate or failing one adds nothing. As lanes elaborate at once, no
header begins by putting back the libraries' references (`runHeaderText`): `dropPreparedIfLibraryChanged` drops what the
lanes prepared if a header changed them (B472). -/
def prepareTrustedMany (base : Command.State) (reqs : Array Request) (rl : Bool) : IO Unit := do
  let mut prepared : Array (TrustedKey × TrustedContext) := #[]
  for req in reqs do
    let headerText := req.header.getD ""
    let key := trustedKey base headerText req.statement rl
    try
      let (header, headerResult) ← runTrustedHeader base headerText rl (reset := false)
      if headerResult.errors.isEmpty then
        let header ← shareInstances base header
        let expected ← expectedType header.state req.statement (headerLead headerText) rl
          header.variablesChecked header.varsValidated?
        prepared := prepared.push (key, {
          header, headerResult, expected, snaps := ← IO.mkRef {}, checkedHeader := ← IO.mkRef none })
    catch _ => pure ()
  if prepared.isEmpty then return
  if (← trustedBatchRef.get).isSome then
    trustedBatchRef.modify fun batch => batch.map fun entries =>
      prepared.foldl (init := entries) fun entries (key, ctx) =>
        if entries.contains key then entries else entries.insert key ctx
  else
    trustedCacheRef.modify fun c => prepared.foldl (init := c) fun c (key, ctx) =>
      if c.entries.contains key then c else c.insert key ctx

/-- Whether a header that `prepareTrustedMany` elaborated changed the libraries' references (`libraryChanged`), which
lanes elaborating at once do not put back before each header: what they prepared may then rest on what another header
left there, and is dropped, with the headers kept, and the references are put back as the imports left them, so that
each worker elaborates the trusted contexts of its requests itself, one after another (B472). -/
def dropPreparedIfLibraryChanged (env : Environment) : IO Bool := do
  unless ← libraryChanged do return false
  trustedBatchRef.modify (·.map fun _ => {})
  trustedCacheRef.set {}
  clearHeaderCache
  resetLibraryRefs env
  return true

/-- Which of Lean's two lazily built, process-wide search indexes a fragment may need: LibrarySearch's (`exact?`,
`apply?`, `try?`) and Rewrites' (`rw?`). A textual test on the `?` tactics only: `hint` searches the library too,
but the word is a common hypothesis name (11 of the 10,000 benchmark proofs, no `hint` tactic among them), and in
the pool one false positive charges every candidate a 10 s build; a `hint` proof builds the index lazily instead.

A name counts only as a token of its own outside comments (`namesOutsideComments`): a whole file that names a search
in a comment, or inside another name (`entry?`, `rw??`, `register_try?_tactic`), runs none, and building an index for
it cost 1 to 2.5 s of CPU on the Mac (13 of Mathlib's 8,624 source files, S110). The scan runs only on a fragment
where a substring test finds a name, so that the others, nearly all, cost what they did. -/
def searchIndexesUsed (cmd : String) (step := false) : Bool × Bool :=
  let s := cmd.toSlice
  if !step && !s.contains "?" then (false, false) else
  let has := fun (t : String) => s.contains t
  -- A tactic server pays for an index once, and loses every state it holds to a search that builds one
  -- past a step's budget: for a step the tactics that search under another name count too.
  let searches := #["exact?", "apply?", "try?"] ++ (if step then #["hint", "observe"] else #[])
  let exact := searches.filter has
  let rw := if has "rw?" then #["rw?"] else #[]
  if exact.isEmpty && rw.isEmpty then (false, false) else
  let found := namesOutsideComments cmd (exact ++ rw)
  ((found.extract 0 exact.size).any id, !rw.isEmpty && found[exact.size]!)

/-- The two import trees, built by one lookup in each (`libSearchFindDecls`, `rwFindDecls`): the lookup of `True`
makes the tree process every imported declaration, which is the whole cost of a first `exact?` or `rw?`, and tries no
candidate. Under no heartbeat budget: a budget here would be the command's, and a build it cuts short is dropped. -/
def buildSearchIndexes (env : Environment) (exact rw : Bool) : IO Unit := do
  let act : MetaM Unit := do
    if exact then
      discard <| Meta.LibrarySearch.libSearchFindDecls (mkConst ``True)
    if rw then
      let moduleRef ← Meta.Rewrites.createModuleTreeRef
      discard <| Meta.Rewrites.rwFindDecls moduleRef (mkConst ``True)
  let ctx : Core.Context := { fileName := "<search-indexes>", fileMap := default, maxHeartbeats := 0 }
  discard <| (act.run' {} {}).toIO ctx { env }

/-- The import indexes a request's search tactic will need, built before the request is checked. Lean builds them
lazily inside the first search, where a single-threaded process charges the whole build to that command's
`maxHeartbeats`: at the default 200,000 it fits, at 40,000 it does not, the half-built index is dropped, and every
later search starts over and fails the same way. Built here under no budget, once per process: a deadline that cut
the build short had the same end, every search of a worker stopped by its deadline with the index never built. -/
@[extern "lean_turbo_hold"] private opaque holdInterruptions (on : Bool) : BaseIO Unit

/-- Runs a build whose outcome the process keeps, for a request that has a deadline or may be cancelled: neither
cuts the build short, and the time it takes is not taken from the request, whose deadline is for its check. -/
private def outsideTheRequest (build : IO α) : IO α := do
  let deadline ← Turbo.getDeadline
  let began ← Turbo.clockNs
  holdInterruptions true
  try build
  finally
    holdInterruptions false
    -- Later by the time spent, and no later than the last instant there is: a sum past it would be an early one.
    let later := deadline + ((← Turbo.clockNs) - began)
    if deadline != 0 then Turbo.setDeadline (if later < deadline then deadline else later)

def ensureSearchIndexes (env : Environment) (cmd : String) (step := false) : IO Unit := do
  let needExact := (← Meta.LibrarySearch.getImportCaches).1.isNone
  let needRw := (← Meta.Rewrites.getImportCache).isNone
  unless needExact || needRw do return
  let (wantExact, wantRw) := searchIndexesUsed cmd step
  let exact := wantExact && needExact
  let rw := wantRw && needRw
  if exact || rw then
    let t0 ← IO.monoMsNow
    try
      outsideTheRequest (buildSearchIndexes env exact rw)
      IO.eprintln s!"[leaner] built the library-search indexes for this request (exact?: {exact}, rw?: {rw}) in {(← IO.monoMsNow) - t0} ms"
    catch e => IO.eprintln s!"[leaner] WARNING: could not build the library-search indexes ({e}); the search builds them"

private unsafe def ptrEqConstInfoUnsafe (a b : Option ConstantInfo) : Bool :=
  match a, b with
  | some x, some y => ptrEq x y
  | none, none => true
  | _, _ => false

@[implemented_by ptrEqConstInfoUnsafe]
private def ptrEqConstInfo (_a _b : Option ConstantInfo) : Bool := false

/-- True when every header/statement declaration in `hNames` still maps to the exact `ConstantInfo`
in `candEnv` that was replayed into `hChecked` (guards against candidate metaprogramming mutating a
header constant outside `--strict`). -/
private def sameHeaderDecls (expectedEnv candEnv : Environment) (hNames : Array Name) : Bool :=
  hNames.all fun n => ptrEqConstInfo (expectedEnv.find? n) (candEnv.find? n)

/-- Lazily kernel-replay header + statement auxiliary declarations onto `base` once per
`TrustedContext`, caching both success (with its header axioms) and non-interrupted kernel refusal. -/
private def getCheckedHeader (base : Environment) (expected : Statement) (rl : Bool)
    (ref : IO.Ref (Option (Except String (Environment × Array Name × Array Name)))) :
    IO (Except String (Environment × Array Name × Array Name)) := do
  if let some res ← ref.get then return res
  let res ← try
      let hNames := addedNames base expected.env
      if hNames.isEmpty then
        pure (.ok (base, #[], #[]))
      else
        let hChecked ← replayAll base expected.env hNames rl
        let hAxioms ← Lean.Turbo.Engine.axiomClosureIO hChecked hNames
        pure (.ok (hChecked, hNames, hAxioms))
    catch e => pure (.error e.toString)
  let interrupted := (← Lean.Turbo.interrupted) != 0 || (← Lean.Turbo.deadlinePassed) ||
    match res with
    | .error e => e == interruptedText
    | .ok _ => false
  unless interrupted do ref.set (some res)
  return res

/-- Whether each request reports the heartbeats its candidate's elaboration was charged (`LEANER_ROW_HEARTBEATS`, read
once): two builds, or two orders of the same requests, can then be compared request by request. -/
private builtin_initialize rowHeartbeats : Bool ← return (← IO.getEnv "LEANER_ROW_HEARTBEATS").isSome

/-- `header` and `statement` must come from the trusted harness; only `cmd` is candidate text. `onAccepted` gets an
accepted candidate's environment, the declarations it added with the header's, and the statement its target was
bound to. -/
def check (base : Command.State) (req : Request) (rl : Bool)
    (onAccepted : Environment → Array Name → Binding → IO Unit := fun _ _ _ => pure ())
    (useSnaps : Bool := true) (cacheTrusted : Bool := true) : IO Result := do
  let start ← IO.monoMsNow
  -- The kernel's check of each declaration is left to `validate`, whatever an earlier candidate's code set (B337).
  kernelDeferredRef.set true
  ensureSearchIndexes base.env req.cmd
  let elabMs ← IO.mkRef 0
  let declsMs ← IO.mkRef 0
  let axiomsMs ← IO.mkRef 0
  let charged ← IO.mkRef none
  let rechecked ← IO.mkRef false
  let result ← try
    let headerText := req.header.getD ""
    let key := trustedKey base headerText req.statement rl
    let cached ← findTrusted? key
    -- The trusted context is kept for the statement's later candidates, and a deadline is for the candidate:
    -- one that cut the header short left every candidate to elaborate it again, and to be stopped in it.
    let (header, headerResult) ← match cached with
      | some ctx => pure (ctx.header, ctx.headerResult)
      | none => outsideTheRequest (runTrustedHeader base headerText rl)
    if !headerResult.errors.isEmpty then pure headerResult else do
      if holdsTarget header.state.env req.target.toName then
        throw <| IO.userError "target already exists in the trusted context; the candidate must add it"
      let (header, expected, snaps?, checkedHeaderRef?) ← match cached with
        | some ctx => pure (ctx.header, ctx.expected, if useSnaps then some ctx.snaps else none, some ctx.checkedHeader)
        | none => outsideTheRequest do
          let header ← shareInstances base header
          let expected ← expectedType header.state req.statement (headerLead headerText) rl
            header.variablesChecked header.varsValidated?
          if cacheTrusted then
            let snaps ← IO.mkRef {}
            let checkedHeader ← IO.mkRef none
            Lean.Turbo.cacheTrusted key { header, headerResult, expected, snaps, checkedHeader }
            pure (header, expected, if useSnaps then some snaps else none, some checkedHeader)
          else
            let snaps? ← if useSnaps then some <$> IO.mkRef {} else pure none
            pure (header, expected, snaps?, none)
      let (run, result) ← timed (some elabMs) fun _ => do
        -- The candidate starts with the thread's memos empty, whether its trusted context was elaborated
        -- just now or kept from an earlier request: what they hold decides how much work, and so how many
        -- heartbeats, the candidate's elaboration takes.
        discard releaseRequestMemos
        let (run, spent, again) ← runCandidate (expected.after header.state) req.cmd rl snaps? header.library
          (headerLead headerText)
        if rowHeartbeats then charged.set (some spent)
        rechecked.set again
        pure (run, ← diagnostics run)
      if !result.errors.isEmpty then pure result else do
        let (checked, binding) ← match checkedHeaderRef? with
          | some hRef =>
            unless holdsTarget run.state.env req.target.toName do
              throw <| IO.userError "target is not among the declarations added"
            let (hChecked, hNames, hAxioms) ← timed (some declsMs) fun _ => do
              IO.ofExcept (← getCheckedHeader base.env expected rl hRef)
            if hNames.isEmpty then
              validate hChecked run.state expected req.target.toName rl (some declsMs) (some axiomsMs)
            else if sameHeaderDecls expected.env run.state.env hNames then
              let (cand, binding) ←
                validate hChecked run.state expected req.target.toName rl (some declsMs) (some axiomsMs) hAxioms
              pure ({ cand with decls := expected.reported hNames ++ cand.decls }, binding)
            else
              validate base.env run.state expected req.target.toName rl (some declsMs) (some axiomsMs)
          | none =>
            validate base.env run.state expected req.target.toName rl (some declsMs) (some axiomsMs)
        if checked.ok then
          timed (some axiomsMs) fun _ => onAccepted run.state.env (addedNames base.env run.state.env) binding
        pure { checked with warnings := result.warnings ++ headerResult.warnings }
  catch e => pure (failedResult e)
  ParallelBlocks.requestDone
  let elapsed := (← IO.monoMsNow) - start
  let elaboration ← elabMs.get
  let decls ← declsMs.get
  let axioms ← axiomsMs.get
  markInterrupted { result with
    elapsedMs := elapsed, msElab := elaboration, msDecls := decls, msAxioms := axioms,
    msSetup := elapsed - elaboration - decls - axioms, heartbeats := ← charged.get, rechecked := ← rechecked.get }

/-- `cs` as `lean` runs a file: with `Elab.async` and `internal.cmdlineSnapshots` on, as `lean` turns them on for a
file (`runFrontend`), so that the file's code reads them as there and `#where` shows what it shows there. Where
`Elab.async` is on, the checker elaborates as `lean` does with it on, in order (`Lean.Turbo.inOrderAsync`); a file
that turns it off or erases it is elaborated synchronously from there on, as in `lean`. Lean's own kernel check of
every declaration is on where the file is elaborated (`withKernelChecked`). -/
private def withKernelChecks (cs : Command.State) : Command.State :=
  { cs with scopes := cs.scopes.modifyHead fun scope =>
      { scope with opts := scope.opts.setBool `Elab.async true |>.setBool `internal.cmdlineSnapshots true } }

/-- `act` with the kernel's check of each declaration made where `addDecl` adds it, as `lean` makes it, not left to
the checker (`kernelDeferredRef`). -/
private def withKernelChecked (act : IO α) : IO α := do
  let deferred ← kernelDeferredRef.swap false
  try act finally kernelDeferredRef.set deferred

/-- `opts` with the checker's per-command heartbeat budget `heartbeats` (`--heartbeats`), which is set in them only
where it is not Lean's default: a candidate's code then finds `maxHeartbeats` set where `lean` would have it set
(B337). -/
def heartbeatOptions (heartbeats : Nat) (opts : Options := {}) : Options :=
  if heartbeats == maxHeartbeats.defValue then opts.erase `maxHeartbeats else opts.set `maxHeartbeats heartbeats

/-- Runs `act` and returns the `example`s it elaborated, each with the environment before it and the one it
was added to (`Lean.Turbo.fileExamples`), whatever command elaborated them: `example` discards its
environment, so its axioms are read there. -/
private def withFileExamples (act : IO α) : IO (α × Array (Environment × Environment)) := do
  fileExamples.set (some #[])
  try
    let a ← act
    return (a, (← fileExamples.get).getD #[])
  finally
    fileExamples.set none

/-- The messages of a file, each with its line and column. -/
private def fileMessages (run : Run) : IO Result := do
  let mut result : Result := { policy := run.policy }
  for m in run.messages.toList do
    if m.kind == `hasSorry then result := { result with usedSorry := true }
    let text := s!"{m.pos.line}:{m.pos.column}: {(← m.data.toString).trimAscii}"
    if m.severity == .error then result := { result with errors := result.errors.push text }
    else result := { result with warnings := result.warnings.push text }
  if let some error := run.error then result := { result with errors := result.errors.push error }
  return result

/-- What Lean's kernel did not accept of the constants that elaborating a file added to `env`, those added since
`before?` when it is given (an `example`'s): a constant the kernel environment lacks, or holds only as an axiom
when it was added as something else. `addDecl` adds a declaration that the kernel rejects as an axiom
(`addAsAxiom`) and reports the kernel's error, which a file can keep from being reported: `#guard_msgs` takes it,
or a metaprogram catches it. A theorem whose elaboration ends in an exception that Lean does not turn into a
`sorry` (an interruption that the file's own code throws, or the maximum recursion depth or the heartbeat limit
reached) never reaches the kernel: Lean leaves it out, and `#guard_msgs` can take the errors it logs. Every
declaration and `example` of a checked file passed Lean's kernel, so a file with any of these is wrong, whatever
`lean` reports for it, as a `sorry` that `#guard_msgs` takes leaves a file incomplete. -/
private def kernelMisses (env : Environment) (before? : Option Environment := none) : BaseIO (Array String) := do
  let kernel := env.toKernelEnv
  let before? := before?.map (·.setExporting false)
  let mut misses := #[]
  for c in ← (env.setExporting false).getLocalConstantInfos do
    if before?.any (·.containsOnBranch c.name) then continue
    match kernel.find? c.name with
    | none =>
      misses := misses.push
        s!"`{c.name}` is not in Lean's kernel environment: its elaboration or its kernel check did not complete"
    | some ci =>
      if c.kind != .axiom && ci matches .axiomInfo _ then
        misses := misses.push s!"Lean's kernel rejected `{c.name}`, an error the file does not report: \
          `{c.name}` is an axiom there"
  return misses

/-- One command of a whole file, which `elaborate` elaborates in the state `cs` of a run that shares instance answers
(`sharingInstances`), as a candidate's are: where it must be elaborated again, doing the work (`elaborateDoingTheWork`),
it is before the next one begins, so that the file's other commands are elaborated once (S298). The second elaboration
finds the thread's memos empty and the linters and the libraries' references as the first found them; the `example`s of
the first are forgotten, and its helpers let go. `charged` adds up the heartbeats of the elaborations that decide, and
`rechecked` is set if a command was elaborated twice. -/
private def elaborateFileCommand (scope? : Option Nat) (charged : IO.Ref Nat) (rechecked : IO.Ref Bool)
    (elaborate : Command.State → IO Run) (cs : Command.State) : IO Run := do
  discard releaseRequestMemos
  let library ← libraryState
  let putBackLinters ← Command.Turbo.keepLinters
  let examples := (← fileExamples.get).elim 0 (·.size)
  let putBack : IO Unit := do
    setLibraryState library
    putBackLinters
    fileExamples.modify (·.map (·.extract 0 examples))
  let (run, spent, again, settled) ← elaborateDoingTheWork cs (fun run => run.error.isSome || run.messages.hasErrors)
    (fun run text => { run with error := some text }) (beforeAgain := putBack) fun again cs =>
      if again then ParallelBlocks.withoutHelpers (elaborate cs) else elaborate cs
  charged.modify (· + spent)
  unless settled do return { run with error := some (run.error.getD notElaboratedAgainText), unsettled := true }
  unless again do return run
  rechecked.set true
  return { run with state.scopes := run.state.scopes.map fun s => { s with opts := sharingOptsUnset s.opts scope? } }

/-- Checks a whole file as `lean` checks it: its header is read as `lean` reads it, and a file with a header
must have `base`'s, whose environment it is checked in (`headerStart`); every declaration and `example`
after it is elaborated and checked by Lean's kernel, and there is no statement to bind. It shares the answers to its
instance problems with the files checked in the state `warm`, which `base` is but for the file's main module and
realizations, and what depends on that is decided as for a candidate (`elaborateFileCommand`). A file with no
command after its header, only whitespace and comments, has nothing to check, as in `lean`. The file is
accepted when it has no errors, Lean's kernel accepted all of it (`kernelMisses`) and, under `rl`, its
declarations' and `example`s' axioms are the trusted ones. `fileName` is the name its messages and `getFileName`
give, as `lean FILE` gives the path. The linters a file registers are dropped before the next file of the
process (`Command.Turbo.resetLinters`), as each `lean FILE` starts with its imports' linters, and so are the
values a file leaves in the references of the imported libraries (`resetLibraryRefs`). -/
def checkFile (base : Command.State) (src : String) (rl : Bool) (fileName := "<check>") (warm := base) :
    IO Result := do
  let start ← IO.monoMsNow
  let result ← try
    let reset := do
      Command.Turbo.resetLinters
      resetLibraryRefs base.env
    reset
    let scope? ← instanceScope? warm
    let charged ← IO.mkRef 0
    let rechecked ← IO.mkRef false
    -- A whole file keeps info trees, as in `lean`; one that names what reads them for a verdict (`readsInfoTrees`) forks
    -- no helpers: a block that another process proved leaves none here (B916).
    let helpers := !readsInfoTrees src
    let (run, examples) ← withFileExamples <| withKernelChecked <| ParallelBlocks.request (helpers := helpers) <|
      runText (sharingInstances (withKernelChecks base) scope?) src false rl (fileName := fileName) (fileHeader := true)
        (each := elaborateFileCommand scope? charged rechecked)
    let result := { (← fileMessages run) with
      unsettled := run.unsettled, rechecked := ← rechecked.get
      heartbeats := ← if rowHeartbeats then some <$> charged.get else pure none }
    if !result.errors.isEmpty then pure result else
    let mut misses ← kernelMisses run.state.env
    for (beforeEnv, exEnv) in examples do
      misses := misses ++ (← kernelMisses exEnv beforeEnv)
    if !misses.isEmpty then pure { result with errors := misses } else
    let names := addedNames base.env run.state.env
    -- What a program that refuses axioms of a proof's own reads (`declared_axiom`), as for a request (B505).
    let mut declared := addsAxiom base.env run.state.env
    let mut allAxioms : NameSet := {}
    for a in ← Lean.Turbo.Engine.axiomClosureIO run.state.env names do
      allAxioms := allAxioms.insert a
    for (beforeEnv, exEnv) in examples do
      let exNames := addedNames beforeEnv exEnv
      if !exNames.isEmpty then
        declared := declared || addsAxiom beforeEnv exEnv
        for a in ← Lean.Turbo.Engine.axiomClosureIO exEnv exNames do
          allAxioms := allAxioms.insert a
    let axioms := allAxioms.toArray.qsort Name.lt
    let usedSorry := result.usedSorry || allAxioms.contains ``sorryAx
    let mut bad := if rl then Engine.untrustedAxioms axioms else #[]
    if rl && usedSorry && !bad.contains ``sorryAx then
      bad := bad.push ``sorryAx
    -- The blocks' own theorems (`--block-helpers`) are no declarations of the file, as for a candidate (B676).
    pure { result with ok := bad.isEmpty, usedSorry, declaredAxiom := declared,
                       decls := (names.filter (!ParallelBlocks.isAux ·)).map toString,
                       axioms := axioms.map toString, badAxioms := bad.map toString,
                       errors := if bad.isEmpty then #[] else #["the file depends on untrusted axioms"] }
  catch e => pure { errors := #[e.toString] }
  markInterrupted { result with elapsedMs := (← IO.monoMsNow) - start }

end Lean.Turbo
