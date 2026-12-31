/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Elab.Frontend
public import Lean.Turbo.Policy
import Lean.Turbo.SharedTerms
import Lean.Turbo.Engine.Axioms
import Lean.Elab.DeclUtil
import Lean.Elab.MutualDef
import Lean.Util.CollectAxioms
import Lean.Replay
import Lean.Meta.SynthInstance
import Lean.Meta.UnificationHint
import Lean.Meta.Tactic.LibrarySearch
import Lean.Meta.Tactic.Rewrites
import Init.Data.String.Legacy
import Lean.Turbo.ParallelBlocks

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
  policy : Option String := none
  elapsedMs : Nat := 0
  msSetup : Nat := 0
  msElab : Nat := 0
  msDecls : Nat := 0
  msAxioms : Nat := 0

structure Run where
  state : Command.State
  messages : MessageLog := {}
  error : Option String := none
  policy : Option String := none
  exampleEnvs : Array (Environment × Environment) := #[]
  /-- Tracks whether the header's `variable` binders have already been validated for this cached
  header state so repeated `type_of%` statements sharing the header skip `runTermElabMCore`. -/
  varsValidated? : Option (IO.Ref Bool) := none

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
syntax error suppression and per-command message reset match the top-level elaborator. -/
def elabCommandUnlinted (stx : Syntax) (hasMissingKnownFalse : Bool := false) :
    Command.CommandElabM Unit := withRef stx do
  let suppress ←
    if hasMissingKnownFalse then pure false
    else pure (stx.hasMissing && !Command.showPartialSyntaxErrors.get (← getOptions))
  withReader ({ · with suppressElabErrors := suppress }) do
  let ss? := stx.getSubstring? (withLeading := false) (withTrailing := false)
  Command.withInitQuotContext (ss?.map hashSubstringTrimmed) do
  modify fun st => { st with messages := {}, infoState := { enabled := st.infoState.enabled } }
  Command.elabCommand stx

/--
Elaboration snapshots of the previous candidate's commands in one trusted context, by command
position. Handed to the elaborator as `Command.Context.snap?`, they let a candidate reuse the
previous one's results where the incremental elaborator's own rules allow it: a declaration header
whose syntax, positions included, equals the previous candidate's restores that header's elaboration
state instead of elaborating it again, an identical body restores its result, and a tactic block
restores the state after its longest identical prefix. Every candidate of a trusted context starts
from the same immutable command state, which is what the elaborator assumes of a previous document
version; the kernel replay of each accepted candidate is unaffected.
-/
private abbrev CandidateSnaps := IO.Ref (Std.HashMap Nat (Array (String × Language.DynamicSnapshot)))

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
  /-- Parsed command checkpoints kept per cached header; zero disables partial-header reuse. -/
  headerPrefixes : Nat := 0
  /-- Run Lean's linters on every checked command, as `lean` does on a file, and report their warnings. -/
  linters : Bool := false
  deriving Inhabited

builtin_initialize reuseConfigRef : IO.Ref ReuseConfig ← IO.mkRef {}

def setReuseConfig (config : ReuseConfig) : IO Unit := reuseConfigRef.set config

/-- One checked command: through Lean's top-level elaborator, which runs the linters, when they are asked for. -/
private def elabCheckedCommand (stx : Syntax) (hasMissingKnownFalse : Bool := false) :
    Command.CommandElabM Unit := do
  if (← reuseConfigRef.get).linters then Command.elabCommandTopLevel stx
  else elabCommandUnlinted stx hasMissingKnownFalse

/-- The recent snapshot sharing the longest source prefix with `text`, among those whose source
agrees with it up to `pos`, the command's start: the elaborator reuses a snapshot assuming the
state before the command is the previous one's, which only the same preceding commands give. -/
private def closestSnapshot? (recent : Array (String × Language.DynamicSnapshot)) (text : String)
    (pos : String.Pos.Raw) : Option Language.DynamicSnapshot := Id.run do
  let mut best : Option (Nat × Language.DynamicSnapshot) := none
  for (src, dyn) in recent do
    let shared := (src.firstDiffPos text).byteIdx
    if shared ≥ pos.byteIdx && best.all (·.1 ≤ shared) then best := some (shared, dyn)
  return best.map (·.2)

/-- `recent` with `dyn` as its newest snapshot and at most `keep` of them; a snapshot of the same
source text is replaced. -/
private def rememberSnapshot (recent : Array (String × Language.DynamicSnapshot)) (text : String)
    (dyn : Language.DynamicSnapshot) (keep : Nat) : Array (String × Language.DynamicSnapshot) :=
  let recent := recent.filter (·.1 != text)
  let recent := if recent.size < keep then recent else recent.extract (recent.size + 1 - keep) recent.size
  recent.push (text, dyn)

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

private def elaborate (cs : Command.State) (stx : Syntax) (ctx : Parser.InputContext)
    (pos : String.Pos.Raw) (snaps? : Option CandidateSnaps := none)
    (hasMissingKnownFalse : Bool := false) : IO Run := do
  let keep := (← reuseConfigRef.get).candidateSnapshots
  let snaps? := if keep == 0 || isNonIncrementalCommand stx then none else snaps?
  let snap? ← snaps?.mapM fun snaps => do
    let old? := (← snaps.get)[pos.byteIdx]?.bind (closestSnapshot? · ctx.inputString pos) |>.map fun dyn =>
      ⟨.missing, { stx? := none, task := .pure dyn, cancelTk? := none }⟩
    return { old?, new := ← IO.Promise.new : Language.SnapshotBundle Language.DynamicSnapshot }
  let context : Command.Context := {
    fileName := ctx.fileName, fileMap := ctx.fileMap, cmdPos := pos, snap?, cancelTk? := none }
  let outcome ← ((elabCheckedCommand stx hasMissingKnownFalse).run context |>.run cs).toIO'
  let mut moved : MessageLog := {}
  if let (some snaps, some snap) := (snaps?, snap?) then
    -- Declaration elaborators resolve the promise; other commands leave it pending. The messages
    -- logged while elaborating a header, a body or a tactic block are moved into the snapshot
    -- resolved for it, where the language server reports them from, so they are collected here.
    if ← IO.hasFinished snap.new.result? then
      if let some dyn := snap.new.result?.get then
        snaps.modify fun m =>
          m.insert pos.byteIdx (rememberSnapshot (m.getD pos.byteIdx #[]) ctx.inputString dyn keep)
        moved := (Language.toSnapshotTree dyn).getAll.foldl
          (fun log s => if msgLogEmpty s.diagnostics.msgLog then log else log ++ s.diagnostics.msgLog) {}
  match outcome with
  | .ok (_, state) => return {
      state := { state with messages := {}, snapshotTasks := #[] },
      messages := completedMessages state ++ moved }
  | .error e => return { state := cs, error := some (← exceptionText e) }

/-- Whether the errors this command logs stay logged: `#guard_msgs` and others examine theirs. Mathlib's `lemma`
is a macro for `theorem`. -/
private partial def isDeclarationCommand (stx : Syntax) : Bool :=
  stx.isOfKind ``Parser.Command.declaration || stx.isOfKind `lemma ||
    (stx.isOfKind ``Parser.Command.in && isDeclarationCommand stx[2])

/-- `elaborate` for a run that stops at its first error: the messages of a command stopped there. -/
private def elaborateStopping (cs : Command.State) (stx : Syntax) (ctx : Parser.InputContext)
    (pos : String.Pos.Raw) (snaps? : Option CandidateSnaps)
    (hasMissingKnownFalse : Bool := false) : IO Run := do
  Turbo.setSavedStates 0
  Turbo.setTacticBase 0
  Turbo.setStopMode (isDeclarationCommand stx)
  let run ← try elaborate cs stx ctx pos snaps? hasMissingKnownFalse finally Turbo.setStopMode false
  match ← Term.stoppedMessagesRef.swap none with
  | some messages => return { state := cs, messages }
  | none => return run

private def parseNext (cs : Command.State) (ctx : Parser.InputContext)
    (ps : Parser.ModuleParserState) :=
  let scope := cs.scopes.head!
  Parser.parseCommand ctx {
    env := cs.env, options := scope.opts,
    currNamespace := scope.currNamespace, openDecls := scope.openDecls } ps {}

private def headerStart (cs : Command.State) (ctx : Parser.InputContext) :
    IO (Parser.ModuleParserState × MessageLog) := do
  let (header, ps, messages) ← Parser.parseHeader ctx
  for imp in headerToImports header do
    unless (cs.env.getModuleIdx? imp.module).isSome do
      throw <| IO.userError s!"header import `{imp.module}` is not preloaded"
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
the parsed commands so `runText.loop` avoids re-parsing and re-scanning under `--strict`. -/
private def prepass (cs : Command.State) (ctx : Parser.InputContext) :
    IO (Option Policy.Refusal × Thunk NameSet × Array PrepassCmd) := do
  let mut scratch := cs
  let mut ps : Parser.ModuleParserState := {}
  let mut parsed : Array PrepassCmd := #[]
  repeat
    let scope := scratch.scopes.head!
    let start := ps
    let (stx, next, messages) := parseNext scratch ctx ps
    ps := next
    if stx.isOfKind ``Parser.Command.eoi then break
    parsed := parsed.push {
      start, stop := next, stx, messages,
      currNamespace := scope.currNamespace, openDecls := scope.openDecls }
    if Parser.isTerminalCommand stx || stx.hasMissing then break
    if [``Parser.Command.open, ``Parser.Command.namespace, ``Parser.Command.section,
        ``Parser.Command.end].any stx.isOfKind && (Policy.checkCommand {} stx).isNone then
      scratch := (← elaborate scratch stx ctx start.pos none (hasMissingKnownFalse := true)).state
  let locals : Thunk NameSet := Thunk.mk fun _ =>
    Policy.nameSet (parsed.flatMap fun p => Policy.declaredNames p.stx)
  let refusal := parsed.findSome? fun p => Policy.checkCommandLazy locals p.stx
  return (refusal, locals, parsed)

/-- The instance scope is the checker's: a candidate may not join another context's. -/
private partial def reservedOption? (stx : Syntax) : Option Name :=
  let here := (optionName? stx).filter (· == `synthInstance.sharedScope)
  here.orElse fun _ => stx.getArgs.findSome? reservedOption?

/-- Public wrapper for `Engine/Tactic.lean` to block `synthInstance.sharedScope` in tactics. -/
def hasReservedOption (stx : Syntax) : Option Name :=
  reservedOption? stx

/-- Single-pass check for missing nodes, reserved options, and (when `rl` is true) forbidden
options. Priority matches `hasMissing` > `reservedOption?` > `forbiddenOption?`. -/
private partial def scanSyntaxErrorAux (rl : Bool) (stx : Syntax)
    (reserved? : Option Name) (forbidden? : Option Name) :
    Bool × Option Name × Option Name :=
  match stx with
  | .missing => (true, reserved?, forbidden?)
  | .node _ kind args =>
    let (reserved?, forbidden?) :=
      if isSetOptionKind kind then
        match args.findSome? fun a => if a.isIdent then some a.getId else none with
        | some n =>
          let reserved? := if reserved?.isNone && n == `synthInstance.sharedScope then some n else reserved?
          let forbidden? :=
            if rl && forbidden?.isNone && !setsToFalse stx && isForbiddenOptionName n then some n else forbidden?
          (reserved?, forbidden?)
        | none => (reserved?, forbidden?)
      else (reserved?, forbidden?)
    args.foldl (init := (false, reserved?, forbidden?)) fun (miss, res, forb) child =>
      if miss then (true, res, forb)
      else scanSyntaxErrorAux rl child res forb
  | _ => (false, reserved?, forbidden?)

private def syntaxError? (stx : Syntax) (rl := false) (policyChecked := false) : Option String :=
  if policyChecked then
    if stx.hasMissing then some "syntax error: parser recovered over missing input"
    else if rl && Parser.isTerminalCommand stx then some "terminal command is not allowed in checked text"
    else none
  else
    let (hasMissing, reserved?, forbidden?) := scanSyntaxErrorAux rl stx none none
    if hasMissing then some "syntax error: parser recovered over missing input"
    else if rl && Parser.isTerminalCommand stx then some "terminal command is not allowed in checked text"
    else if let some n := reserved? then some s!"option `{n}` is reserved for the checker"
    else if !rl then none
    else forbidden?.map fun n => s!"option `{n}` is not allowed in checked text"

private structure HeaderStep where
  start : Parser.ModuleParserState
  stop : Parser.ModuleParserState
  stx : Syntax
  run : Run

private def sameParserState (a b : Parser.ModuleParserState) : Bool :=
  a.pos == b.pos && a.recovering == b.recovering && a.hasLeading == b.hasLeading

/-- Whether `stx` is an anonymous `example` declaration (possibly wrapped in `… in`). -/
private partial def isExampleCommand (stx : Syntax) : Bool :=
  (stx.isOfKind ``Parser.Command.declaration && (stx.getArg 1).isOfKind ``Parser.Command.example)
    || (stx.isOfKind ``Parser.Command.in && isExampleCommand (stx.getArg 2))

/-- Collect every `CommandContextInfo.env` saved inside an `InfoTree`. `elabMutualDef` wraps
`example` elaboration in `withoutModifyingEnv (withSaveInfoContext go)`, so the saved context
holds the post-elaboration environment containing `_example` before it is discarded. -/
private partial def collectInfoTreeEnvs (t : InfoTree) (acc : Array Environment) : Array Environment :=
  match t with
  | .context (.commandCtx info) child => collectInfoTreeEnvs child (acc.push info.env)
  | .context _ child => collectInfoTreeEnvs child acc
  | .node _ children => children.toArray.foldl (fun a c => collectInfoTreeEnvs c a) acc
  | .hole _ => acc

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

/-- Optional callback used by the pure-header command trie to record pure steps as `runText` runs. -/
private structure PureRecord where
  allowVariable : Bool
  steps : IO.Ref (Array (Parser.ModuleParserState × Parser.ModuleParserState × Command.State))
  allPure : IO.Ref Bool

private partial def runText (cs : Command.State) (src : String) (header := false)
    (rl := false) (restrictOptions := rl) (snaps? : Option CandidateSnaps := none)
    (prefix? : Option (Nat × Array HeaderStep) := none)
    (record? : Option (Nat × IO.Ref (Array HeaderStep)) := none)
    (captureExamples := false)
    (startPs? : Option Parser.ModuleParserState := none)
    (pureRecord? : Option PureRecord := none) : IO Run := do
  if src.isEmpty then return { state := cs }
  let ctx := mkFastInputContext (src ++ "\n") (if header then "<header>" else "<check>")
  let (refusal, locals, prepassCmds) ← if rl then prepass cs ctx else pure (none, Thunk.pure {}, #[])
  if let some r := refusal then
    return { state := cs, error := r.message, policy := r.rule.name }
  let (ps, messages) ← match startPs? with
    | some startPs => pure (startPs, {})
    | none => if header then headerStart cs ctx else pure ({}, {})
  loop ctx locals prepassCmds ps { state := cs, messages } 0 true
where
  loop (ctx : Parser.InputContext) (locals : Thunk NameSet) (prepassCmds : Array PrepassCmd)
      (ps : Parser.ModuleParserState) (run : Run) (index : Nat) (reuse : Bool) : IO Run := do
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
    if stx.isOfKind ``Parser.Command.eoi then return run
    if !rl && Parser.isTerminalCommand stx then
      -- `#exit` ends the text, as in a file; an `import` after the file's start is Lean's error.
      return if stx.isOfKind ``Parser.Command.import then { run with error := lateImport } else run
    if rl && !policyChecked then
      if let some r := Policy.checkCommandLazy locals stx then
        return { run with error := r.message, policy := r.rule.name }
    if let some error := syntaxError? stx restrictOptions policyChecked then return { run with error }
    -- Reparse in the new document: a suffix can extend the previous final command. Source
    -- agreement alone is insufficient, and Syntax equality alone ignores source positions.
    let old? := if reuse then prefix?.bind fun (shared, steps) =>
      steps[index]?.filter fun step => next.pos.byteIdx ≤ shared &&
        sameParserState ps step.start && sameParserState next step.stop && stx == step.stx
      else none
    let trackExample := captureExamples && isExampleCommand stx
    let beforeEnv := run.state.env
    let prevInfoEnabled := run.state.infoState.enabled
    let prevAsync? := run.state.scopes.head?.bind fun sc => sc.opts.find? `Elab.async
    let elabState := if trackExample then
        { run.state with
          infoState := { enabled := true },
          scopes := run.state.scopes.modifyHead fun sc =>
            { sc with opts := sc.opts.setBool `Elab.async false } }
      else run.state
    let rawResult ← match old? with
      | some step => pure step.run
      | none =>
        if stop then elaborateStopping elabState stx ctx ps.pos snaps? (hasMissingKnownFalse := true)
        else elaborate elabState stx ctx ps.pos snaps? (hasMissingKnownFalse := true)
    let mut newExampleEnvs := run.exampleEnvs
    let mut result := rawResult
    if trackExample then
      let captured := rawResult.state.infoState.trees.toArray.foldl (fun a t => collectInfoTreeEnvs t a) #[]
      for env in captured do
        newExampleEnvs := newExampleEnvs.push (beforeEnv, env)
      let restoredScopes := rawResult.state.scopes.modifyHead fun sc =>
        let opts := match prevAsync? with
          | some v => sc.opts.insert `Elab.async v
          | none => sc.opts.erase `Elab.async
        { sc with opts }
      result := { rawResult with
        state := { rawResult.state with
          infoState := { enabled := prevInfoEnabled },
          scopes := restoredScopes } }
    if let some (limit, steps) := record? then
      steps.modify fun saved => if saved.size < limit then
        saved.push { start := ps, stop := next, stx, run := result } else saved
    if let some pr := pureRecord? then
      if ← pr.allPure.get then
        if isPureHeaderCommand stx pr.allowVariable && result.error.isNone &&
           msgLogEmpty result.messages && msgLogEmpty messages &&
           sameMap2 beforeEnv.constants.map₂ result.state.env.constants.map₂ then
          pr.steps.modify (·.push (ps, next, result.state))
        else
          pr.allPure.set false
    result := { result with
      messages := if msgLogEmpty result.messages then run.messages else run.messages ++ result.messages,
      exampleEnvs := newExampleEnvs }
    if result.error.isSome || (stop && result.messages.hasErrors) then return result
    loop ctx locals prepassCmds next result (index + 1) old?.isSome

private def diagnostics (run : Run) : IO Result := do
  let mut result : Result := { policy := run.policy }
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
    (steps : Array (Parser.ModuleParserState × Parser.ModuleParserState × Command.State))
    (nextBoundaryFn : String → Nat → Nat) : PureHeaderCache := Id.run do
  let mut cache := cache
  if cache.nodes.size + steps.size > pureHeaderTrieCapacity then
    cache := { cache with edges := {}, nodes := #[] }
    if startNode != 0 then return cache
  let mut cur := startNode
  for (ps, next, st) in steps do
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
        nodes := cache.nodes.push { base, state := st, stop := next } }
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
    if other.1 == key.1 && other.2.2 == key.2.2 && !entry.steps.isEmpty then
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

/-- The shared instance scope of the warm environment `base.env`, registered on first use; `none`
when sharing is off. -/
private def instanceScope? (base : Command.State) : IO (Option Nat) := do
  unless (← reuseConfigRef.get).sharedInstances do return none
  let addr := envAddr base.env
  if let some scope := (← instanceScopesRef.get)[addr]? then return some scope
  let scope ← Meta.registerSharedSynthInstanceScope base.env
    #[fun env => Meta.stateAddr (Meta.unificationHintExtension.getState env)]
  instanceScopesRef.modify (·.insert addr scope)
  return some scope

/-- `state` with the options of its current scope set for the runs elaborated in it: the shared
instance scope `scope?`, if any, the stuck-problem memo, without which a run's stuck instance
problems are retried in every elaboration round, and no recording of extra module uses. -/
private def sharingInstances (state : Command.State) (scope? : Option Nat) : Command.State :=
  let scopes := state.scopes.modifyHead fun s =>
    let opts := s.opts.set `synthInstance.stuckMemo true
    -- Checked runs never write a module, whose imports `shake` would trim.
    let opts := opts.set `extraModUses.record false
    let opts := match scope? with
      | some scope => (opts.set `synthInstance.sharedDefEqWorkAdmission true).set `synthInstance.sharedScope scope
      | none => opts
    { s with opts }
  { state with scopes }

/-- Enable shared instance/defeq/funInfo scopes and stuck-problem memos on `base` (for tactic mode). -/
def withSharedInstances (base : Command.State) : IO Command.State := do
  return sharingInstances base (← instanceScope? base)

private builtin_initialize checkHeaderVariables : Bool ←
  return (← IO.getEnv "LEANER_CHECK_HEADER_VARIABLES") == some "1"

/-- The state a trusted header is elaborated in: `base`, sharing instance answers like the
candidates elaborated after the header. Its `variable` commands only record their binders: each
would elaborate all earlier section variables again, while the statement, elaborated after every
header with all of them, reports their errors (`elaborateExpected`).
`LEANER_CHECK_HEADER_VARIABLES=1` restores the checks. -/
private def headerBase (base : Command.State) : IO Command.State := do
  -- Info trees are what the linters read; nothing else here does.
  let infoState := { enabled := (← reuseConfigRef.get).linters }
  let state := sharingInstances { base with infoState } (← instanceScope? base)
  if checkHeaderVariables then return state
  return { state with scopes := state.scopes.modifyHead fun s =>
    { s with opts := s.opts.set `checkVariableBinders false } }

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

private def elaborateTrustedHeader (base : Command.State) (text : String) (rl : Bool)
    (key : HeaderKey) (prefixes : Nat) : IO HeaderCheckpoint := do
  let prefix? : Option (Nat × Array HeaderStep) ←
    if prefixes == 0 then pure none else do
      let cache ← headerCacheRef.get
      pure (closestHeaderPrefix cache key)
  let steps ← IO.mkRef #[]
  let record? := if prefixes == 0 then none else some (prefixes, steps)
  let varsValidated ← IO.mkRef false
  let run := { afterHeader (← runText (← headerBase base) text true false rl
    (prefix? := prefix?) (record? := record?)) (← reuseConfigRef.get).linters with
    varsValidated? := some varsValidated }
  return { base, run, result := ← diagnostics run, steps := ← steps.get }

/-- Default purity-guarded header cache + command-prefix trie. Only strictly pure, diagnostic-free
headers (`universe`, `open`, `namespace`, `section`, `end`, `variable`, `set_option`, `moduleDoc`)
with zero added declarations are cached here; any header with `run_cmd`, `def`, `theorem`, `elab`,
etc. is never cached under `--header-cache 0`. -/
private def runPureCachedHeader (base : Command.State) (text : String) (rl : Bool) :
    IO (Run × Result) := do
  let key := headerKey base text rl
  let cache ← pureHeaderCacheRef.get
  if let some entry := cache.exact[key]? then
    return (entry.run, entry.result)
  let input := text ++ "\n"
  let baseAddr := key.1
  let mut curNode := 0
  let mut pos := 0
  let mut startState? : Option Command.State := none
  let mut startPs? : Option Parser.ModuleParserState := none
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
        startState? := some node.state
        startPs? := some node.stop
      | none => break
    | none => break
  let hbase ← match startState? with
    | some st => pure st
    | none => headerBase base
  let recSteps ← IO.mkRef #[]
  let allPure ← IO.mkRef true
  let pr : PureRecord := { allowVariable := !checkHeaderVariables, steps := recSteps, allPure }
  let rawRun ← runText hbase text true false rl (startPs? := startPs?) (pureRecord? := some pr)
  let diag ← diagnostics rawRun
  let recorded ← recSteps.get
  let isAllPure := (← allPure.get) && diag.errors.isEmpty && diag.warnings.isEmpty
  let varsValidated? ← if isAllPure then some <$> IO.mkRef false else pure none
  let run := { afterHeader rawRun false with varsValidated? }
  if !recorded.isEmpty || isAllPure then
    pureHeaderCacheRef.modify fun c =>
      let c := if recorded.isEmpty then c else
        c.recordSteps base baseAddr rl curNode input recorded nextPureHeaderBoundary
      if isAllPure then c.insertExact key { base, run, result := diag } else c
  return (run, diag)

/-- Reuse trusted elaboration in the identical input command state and policy, never proof
acceptance. Concurrent misses share a promise without holding the cache lock during elaboration. -/
private def runTrustedHeader (base : Command.State) (text : String) (rl : Bool) : IO (Run × Result) := do
  let config ← reuseConfigRef.get
  let capacity := config.headerCache
  if text.isEmpty then
    let run := afterHeader (← runText (← headerBase base) text true false rl) config.linters
    return (run, ← diagnostics run)
  if capacity == 0 then
    if !config.linters && !text.contains '\r' && !startsWithImportLike text then
      return ← runPureCachedHeader base text rl
    let run := afterHeader (← runText (← headerBase base) text true false rl) config.linters
    return (run, ← diagnostics run)
  let key := headerKey base text rl
  if let some entry := (← headerCacheRef.get).entries[key]? then
    return (entry.run, entry.result)
  let promise ← IO.Promise.new
  let claim ← headerCacheRef.modifyGet fun cache =>
    if let some entry := cache.entries[key]? then (HeaderClaim.hit entry, cache)
    else if let some pending := cache.pending[key]? then (HeaderClaim.wait pending, cache)
    else (.owner cache.generation, { cache with pending := cache.pending.insert key promise })
  match claim with
  | .hit entry => return (entry.run, entry.result)
  | .wait pending =>
    let some outcome ← IO.wait pending.result?
      | throw <| IO.userError "header elaboration was abandoned"
    let entry ← IO.ofExcept outcome
    return (entry.run, entry.result)
  | .owner generation =>
    let outcome ← try
      pure (.ok (← elaborateTrustedHeader base text rl key config.headerPrefixes))
      catch e => pure (.error e)
    headerCacheRef.modify fun cache => Id.run do
      -- Reset may start a newer flight for the same key while this one finishes.
      if cache.generation != generation then return cache
      let cache := { cache with pending := cache.pending.erase key }
      match outcome with
      | .ok entry => return if entry.result.errors.isEmpty then cache.insert key entry capacity else cache
      | .error _ => return cache
    promise.resolve outcome
    let entry ← IO.ofExcept outcome
    return (entry.run, entry.result)

private def addedNames (base env : Environment) : Array Name := Id.run do
  if sameMap2 base.constants.map₂ env.constants.map₂ then return #[]
  let mut names := #[]
  for (n, _) in env.constants.map₂ do
    unless base.constants.contains n do names := names.push n
  return names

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

private def kernelAdd (env : Environment) (d : Declaration) : Except String Environment :=
  (env.addDeclCore 0 1000 d none).mapError fun e => s!"kernel rejected `{d.getNames}`: {kernelErrorText e}"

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

/-- What the kernel is given for `ci`, and the name that stands for it in the order: a block's first. -/
private def kernelInput (rl : Bool) (find? : Name → Option ConstantInfo) (ci : ConstantInfo) :
    Except String (Name × Declaration) := do
  if let some block ← blockOf find? ci then
    return ((block.head?.map (·.name)).getD ci.name, .mutualDefnDecl block)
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
the declarations it depends on. `find?` gives the constant of each name: an environment's, or an exported file's. -/
private def replayFrom (base : Environment) (find? : Name → Option ConstantInfo) (names : Array Name) (rl := false) :
    Except String Environment := do
  let inputs ← names.mapM fun n => do
    let some ci := find? n | throw s!"missing declaration `{n}`"
    return (ci, ← kernelInput rl find? ci)
  -- Most proofs add one declaration and need no dependency graph.
  if inputs.size ≤ 1 then return ← inputs.foldlM (fun cur (_, _, d) => kernelAdd cur d) base
  let mut position := Std.HashMap.emptyWithCapacity names.size
  for i in [:names.size] do position := position.insert names[i]! i
  let node ← inputs.mapM fun (ci, first, _) => match position[first]? with
    | some i => pure i
    | none => throw s!"missing declaration `{first}`, of the block of `{ci.name}`"
  let mut index := Std.HashMap.emptyWithCapacity names.size
  for i in [:names.size] do index := index.insert names[i]! node[i]!
  let order ← replayOrder (inputs.map (·.1)) node index
  order.foldlM (fun cur i => kernelAdd cur inputs[i]!.2.2) base

private def replay (base env : Environment) (names : Array Name) (rl := false) : Except String Environment :=
  replayFrom base (fun n => env.find? n <|> env.toKernelEnv.find? n) names rl

set_option linter.deprecated false in
private def replayAllFrom (base : Environment) (find? : Name → Option ConstantInfo) (names : Array Name)
    (rl := false) : IO Environment := do
  if !(names.any fun n => (find? n).any fun ci => ci matches .inductInfo _) then
    return ← IO.ofExcept <| replayFrom base find? names rl
  let mut constants : Std.HashMap Name ConstantInfo := {}
  for n in names do
    let some ci := find? n | throw <| IO.userError s!"missing declaration `{n}`"
    if rl && (ci matches .axiomInfo _) then
      throw <| IO.userError s!"unsupported axiom declaration `{n}`"
    constants := constants.insert n ci
  let checked ← base.replay constants
  -- Upstream replay omits unsafe and partial definitions; this path checks every input, so they go through
  -- the kernel here. Query `toKernelEnv` because `ofKernelEnv` on Lean < 4.35 does not populate `asyncConsts`.
  let remaining := names.filter fun n => !checked.toKernelEnv.constants.contains n
  return ← IO.ofExcept <| replayFrom checked find? remaining rl

private def replayAll (base env : Environment) (names : Array Name) (rl := false) : IO Environment :=
  replayAllFrom base (fun n => env.find? n <|> env.toKernelEnv.find? n) names rl

/-- Kernel-check the constants `find?` gives for `names` onto `base`, inductive types included. Returns the
environment the kernel built, or why it refused. -/
def replayConstants (base : Environment) (find? : Name → Option ConstantInfo) (names : Array Name) (rl := false) :
    IO (Except String Environment) := do
  try return .ok (← replayAllFrom base find? names rl) catch e => return .error (toString e)

/-- Kernel-check every declaration `env` holds beyond `base`, inductive types included, whatever
options were in force when they were added. Returns the environment the kernel built, or why it
refused. -/
def replayAdded (base env : Environment) (rl := false) : IO (Except String Environment) :=
  replayConstants base (fun n => env.find? n <|> env.toKernelEnv.find? n) (addedNames base env) rl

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

-- `bindStatement` checks these types in the replayed kernel environment. Each closure names the open universes
-- from the same starting state, as the candidate's own elaboration does, and orders the universes the
-- statement introduced as Lean's list of level names has them, where `Category*` puts `v` before `u`.
private def elaborateExpected (stx : Syntax) : Command.CommandElabM (AxiomVal × Option AxiomVal) := orLoggedErrors do
  let scope ← Command.getScope
  Command.runTermElabMCore (reportVariableErrors := true) fun vars => Term.withDeclName `_turbo_expected do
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

/-- Validate deferred `variable` binders of a header once (`reportVariableErrors := true`). -/
private def validateHeaderVars (cs : Command.State) : IO (Except String Command.State) := do
  let scope := cs.scopes.head!
  if scope.varDecls.isEmpty then return .ok cs
  let ctx := mkFastInputContext "" "<statement>"
  let context : Command.Context := {
    fileName := ctx.fileName, fileMap := ctx.fileMap, snap? := none, cancelTk? := none }
  let act : Command.CommandElabM Unit := orLoggedErrors <|
    Command.runTermElabMCore (reportVariableErrors := true) fun _ => pure ()
  match ← (act.run context |>.run cs).toIO' with
  | .error e => return .error (← exceptionText e)
  | .ok (_, state) =>
    let result ← diagnostics { state, messages := completedMessages state }
    if !result.errors.isEmpty then
      return .error (String.intercalate "\n" result.errors.toList)
    return .ok state

/-- Fast `<5 µs` resolution for `type_of% @_root_.Const.{u1, ...}` when the constant is directly
visible, safe, non-private, universe arity/names match `scope.levelNames`, no `include`/ground
`[inst]` section variable can alter `inContext?`, and header `variable`s have been validated. -/
private def tryFastTypeOfExpected (cs : Command.State) (statement : String)
    (varsValidated? : Option (IO.Ref Bool)) : IO (Option Statement) := do
  let some (constName, levels) := parseTypeOfConst? statement | return none
  if cs.env.contains `_turbo_expected then return none
  if isPrivateName constName then return none
  let some ci := cs.env.find? constName | return none
  if ci.isUnsafe then return none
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
  if !scope.varDecls.isEmpty then
    let alreadyValid ← match varsValidated? with
      | some r => r.get
      | none => pure false
    if !alreadyValid then
      match ← validateHeaderVars cs with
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

private def expectedType (cs : Command.State) (statement : String) (rl := false)
    (varsValidated? : Option (IO.Ref Bool) := none) : IO Statement := do
  if let some fast ← tryFastTypeOfExpected cs statement varsValidated? then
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
  match ← ((elaborateExpected type).run context |>.run cs).toIO' with
  | .error e => throw <| IO.userError (← exceptionText e)
  | .ok (value, state) =>
    let result ← diagnostics { state, messages := completedMessages state }
    unless result.errors.isEmpty do throw <| IO.userError (String.intercalate "\n" result.errors.toList)
    let aux := addedNames cs.env state.env
    if aux.isEmpty then
      if let some r := varsValidated? then r.set true
    return { mentioned := value.1, inContext? := value.2, aux, env := state.env }

/-- What a universe parameter of the target stands for, where a level of the target's type and one of the
statement's run in parallel. The first place a parameter is met decides. -/
private partial def matchLevel (p l : Level) (found : NameMap Level) : NameMap Level :=
  match p, l with
  | .param n, l => if found.contains n then found else found.insert n l
  | .succ p, .succ l => matchLevel p l found
  | .max p q, .max l m | .imax p q, .imax l m => matchLevel q m (matchLevel p l found)
  | _, _ => found

private unsafe def exprPairAddrUnsafe (p e : Expr) : USize × USize :=
  (ptrAddrUnsafe p, ptrAddrUnsafe e)

@[implemented_by exprPairAddrUnsafe]
private opaque exprPairAddr (p e : Expr) : USize × USize

/-- `matchLevel` wherever the target's type and the statement's run in parallel, within a budget of nodes
and with DAG memoization + early exit once every universe parameter of the target is found. -/
private partial def matchLevels (targetCount : Nat) (p e : Expr) :
    StateM (NameMap Level × Nat × Std.HashSet (USize × USize)) Unit := do
  let (found, budget, visited) ← get
  if budget == 0 || found.size ≥ targetCount then return
  let key := exprPairAddr p e
  let (seen, visited) := visited.containsThenInsert key
  if seen then return
  set (found, budget - 1, visited)
  match p, e with
  | .sort u, .sort v => modify fun (found, n, v') => (matchLevel u v found, n, v')
  | .const _ us, .const _ vs =>
    modify fun (found, n, v') => ((us.zip vs).foldl (fun f (u, v) => matchLevel u v f) found, n, v')
  | .app f a, .app g b => matchLevels targetCount f g; matchLevels targetCount a b
  | .forallE _ d b _, .forallE _ d' b' _ | .lam _ d b _, .lam _ d' b' _ =>
    matchLevels targetCount d d'; matchLevels targetCount b b'
  | .letE _ t v b _, .letE _ t' v' b' _ =>
    matchLevels targetCount t t'; matchLevels targetCount v v'; matchLevels targetCount b b'
  | .mdata _ p, e | p, .mdata _ e => matchLevels targetCount p e
  | .proj _ _ p, .proj _ _ e => matchLevels targetCount p e
  | _, _ => pure ()

/-- Universe arguments for the target under which its type may be the statement's, read off the two types. A
candidate may name its universes in another order than the statement does, or keep apart universes the statement
identifies. `none` when a parameter of the target stands nowhere the statement has a level. -/
private def universesFor (actual : TheoremVal) (expected : AxiomVal) : Option (List Level) :=
  let targetCount := actual.levelParams.length
  if targetCount == 0 then some []
  else
    let found := ((matchLevels targetCount actual.type expected.type).run ({}, 100000, {})).2.1
    actual.levelParams.mapM found.find?

/-- Kernel-check that `target`, at the universes `levels`, has the statement's type. `env` is reconstructed by
`replay`: the target's body has passed the kernel, and only its type is compared here. -/
private def bindWith (env : Environment) (target : Name) (expected : AxiomVal) (levels : List Level) :
    Except String (Environment × Name) := do
  let fresh := `_turbo_bound
  if env.toKernelEnv.constants.contains fresh then throw "reserved binding-check name is already defined"
  let decl : Declaration := .thmDecl {
    name := fresh, levelParams := expected.levelParams, type := expected.type, value := mkConst target levels }
  let bound ← kernelAdd env decl |>.mapError fun _ => "target proof does not prove the expected statement"
  return (bound, fresh)

/-- Bind the target to one closure of the statement: at the statement's universes in order, which is how both
name them when the candidate states the theorem as the statement does, and otherwise at the universes read off
the two types. The error is the first attempt's. -/
private def bindTo (env : Environment) (target : Name) (actual : TheoremVal) (expected : AxiomVal) :
    Except String (Environment × Name) :=
  let inOrder := if actual.levelParams.length == expected.levelParams.length
    then bindWith env target expected (expected.levelParams.map mkLevelParam)
    else throw "target universe parameters differ from expected statement"
  match inOrder, universesFor actual expected with
  | .error e, some levels => (bindWith env target expected levels).mapError fun _ => e
  | result, _ => result

/-- Bind the target to the statement under either closure; when neither fits, the error is the first one's. -/
private def bindStatement (env : Environment) (target : Name) (expected : Statement) :
    Except String (Environment × Name) := do
  let some (.thmInfo actual) := env.toKernelEnv.find? target | throw "target is not a theorem"
  match expected.inContext? with
  | some inContext =>
    if actual.levelParams.length != expected.mentioned.levelParams.length &&
       actual.levelParams.length == inContext.levelParams.length then
      match bindTo env target actual inContext with
      | .ok r => .ok r
      | .error _ => bindTo env target actual expected.mentioned
    else
      match bindTo env target actual expected.mentioned with
      | .error e => (bindTo env target actual inContext).mapError fun _ => e
      | ok => ok
  | none => bindTo env target actual expected.mentioned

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
  match stopped with
  | 1 => return { r with ok := false, canceled := true, errors := #["canceled"] ++ errors }
  | 2 => return { r with ok := false, timedOut := true, errors := #["deadline exceeded"] ++ errors }
  | _ => return r

private def validate (base env : Environment) (expected : Statement) (target : Name) (rl : Bool)
    (declsMs : Option (IO.Ref Nat) := none) (axiomsMs : Option (IO.Ref Nat) := none)
    (extraAxioms : Array Name := #[]) : IO Result := do
  let (checked, bound, names) ← timed declsMs fun _ => do
    let names := addedNames base env
    unless names.contains target do throw <| IO.userError "target is not among the declarations added"
    ParallelBlocks.note s!"validate: added {names}"
    let checked ← replayAll base env names rl
    let (checked, bound) ← IO.ofExcept <| bindStatement checked target expected
    pure (checked, bound, names)
  timed axiomsMs fun _ => do
    let candAxioms ← Lean.Turbo.Engine.axiomClosureIO checked (names.push bound)
    let axioms :=
      if extraAxioms.isEmpty then candAxioms
      else Id.run do
        let mut merged : NameSet := {}
        for a in extraAxioms do merged := merged.insert a
        for a in candAxioms do merged := merged.insert a
        return merged.toArray.qsort Name.lt
    let bad := if rl then axioms.filter (fun n => ![``propext, ``Classical.choice, ``Quot.sound].contains n) else #[]
    return {
      ok := bad.isEmpty
      decls := expected.reported names
      axioms := axioms.map toString
      badAxioms := bad.map toString
      errors := if bad.isEmpty then #[] else #["proof depends on untrusted axioms"] }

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
      if run.state.env.contains target.toName then
        throw <| IO.userError "target already exists in the trusted context; the candidate must add it"
      let expected ← expectedType run.state statement rl run.varsValidated?
      let names := addedNames base.env expected.env
      let checked ← replayAll base.env expected.env names rl
      discard <| IO.ofExcept <| kernelAdd checked (.axiomDecl expected.mentioned)
      let axioms ← Lean.Turbo.Engine.axiomClosureIO checked (names ++ expected.usedConstants)
      let bad := if rl then axioms.filter (fun n => ![``propext, ``Classical.choice, ``Quot.sound].contains n) else #[]
      let result := { result with
        ok := bad.isEmpty, decls := expected.reported names,
        axioms := axioms.map toString, badAxioms := bad.map toString,
        errors := if bad.isEmpty then #[] else #["prepared context depends on untrusted axioms"] }
      let snaps ← IO.mkRef {}
      let prepared := if result.ok then some {
        state := expected.after run.state, checked, expected, target := target.toName, rl, headerResult := result,
        headerNames := names, snaps : PreparedTheorem } else none
      pure (result, prepared)
  catch e => pure ({ errors := #[e.toString] }, none)
  return ({ result with elapsedMs := (← IO.monoMsNow) - start }, prepared)

/-- Check a fresh candidate against a preparation's fixed statement. Candidate declarations are
independently replayed through the kernel; no candidate state is saved in the preparation. -/
def checkPrepared (prepared : PreparedTheorem) (cmd : String)
    (onAccepted : Environment → Array Name → IO Unit := fun _ _ => pure ()) : IO Result := do
  let start ← IO.monoMsNow
  let result ← try
    let run ← runText prepared.state cmd false prepared.rl (snaps? := some prepared.snaps)
    let result ← diagnostics run
    if !result.errors.isEmpty then pure result else do
      let checked ← validate prepared.checked run.state.env prepared.expected prepared.target prepared.rl
      let header := prepared.headerResult
      let axioms := ((header.axioms ++ checked.axioms).toList.eraseDups.toArray).qsort
        (fun a b => Name.lt a.toName b.toName)
      let decls := header.decls ++ checked.decls
      if checked.ok then onAccepted run.state.env (prepared.headerNames ++ addedNames prepared.checked run.state.env)
      pure { checked with
        decls, axioms, warnings := result.warnings ++ header.warnings }
  catch e => pure { errors := #[e.toString] }
  markInterrupted { result with elapsedMs := (← IO.monoMsNow) - start }

/-- Elaborate against the already closed trusted type without registering the target.
Section variables are binders in that type; the proof must introduce them itself. -/
private def elaborateProof (prepared : PreparedTheorem) (stx : Syntax) :
    Command.CommandElabM Expr := orLoggedErrors <|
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
  let bad := if prepared.rl then axioms.filter (fun n => ![``propext, ``Classical.choice, ``Quot.sound].contains n) else #[]
  ({ ok := bad.isEmpty, decls := (names.filter (!ParallelBlocks.isAux ·)).map toString,
     axioms := axioms.map toString, badAxioms := bad.map toString,
     errors := if bad.isEmpty then #[] else #["proof depends on untrusted axioms"] }, checked, names)

private def validateProofChecked (prepared : PreparedTheorem) (env : Environment) (value : Expr) :
    Except String (Environment × Array Name) := do
  if env.contains prepared.target then throw "proof elaboration must not register the target"
  let names := addedNames prepared.checked env
  let checked ← replay prepared.checked env names prepared.rl
  -- The target type comes only from preparation. This is its sole kernel addition.
  let checked ← kernelAdd checked (.thmDecl {
    name := prepared.target, levelParams := prepared.expected.mentioned.levelParams,
    type := prepared.expected.mentioned.type, value })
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
    match ← ((elaborateProof prepared stx).run context |>.run prepared.state).toIO' with
    | .error e => pure { errors := #[← exceptionText e] }
    | .ok (value, state) =>
      let result ← diagnostics { state, messages := completedMessages state }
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
  markInterrupted { result with elapsedMs := (← IO.monoMsNow) - start }

/-- Whether a check failed for want of an instance. -/
private def wantsInstance (result : Result) : Bool :=
  result.errors.any (·.startsWith "failed to synthesize")

/-- Check a proof term or tactic block against the full generalized prepared statement: closed over the
variables it mentions and, when the proof does not fit that, closed as Lean closes a theorem with this
statement. A theorem also takes the instance variables that depend only on variables it takes, and a proof may
need them. When neither fits, the errors are those of the first, unless it fails for want of an instance: the
proof is then taken to be written for the second, whose errors say what else is wrong with it. -/
def checkProof (prepared : PreparedTheorem) (proof : String)
    (onAccepted : Environment → Array Name → IO Unit := fun _ _ => pure ()) : IO Result := do
  let mentioned ← checkProofOfMentioned prepared proof onAccepted
  if mentioned.errors.isEmpty || mentioned.timedOut || mentioned.canceled then return mentioned
  let some goal := prepared.expected.inContext? | return mentioned
  let asTheorem := { prepared with expected := { prepared.expected with mentioned := goal, inContext? := none } }
  let inContext ← checkProofOfMentioned asTheorem proof onAccepted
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
    let expected ← expectedType header.state req.statement rl header.varsValidated?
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
elaboration. Requests are prepared in order; a duplicate or failing one adds nothing. -/
def prepareTrustedMany (base : Command.State) (reqs : Array Request) (rl : Bool) : IO Unit := do
  let mut prepared : Array (TrustedKey × TrustedContext) := #[]
  for req in reqs do
    let headerText := req.header.getD ""
    let key := trustedKey base headerText req.statement rl
    try
      let (header, headerResult) ← runTrustedHeader base headerText rl
      if headerResult.errors.isEmpty then
        let header ← shareInstances base header
        let expected ← expectedType header.state req.statement rl header.varsValidated?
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

/-- Which of Lean's two lazily built, process-wide search indexes a fragment may need: LibrarySearch's (`exact?`,
`apply?`, `try?`) and Rewrites' (`rw?`). A textual test on the `?` tactics only: `hint` searches the library too,
but the word is a common hypothesis name (11 of the 10,000 benchmark proofs, no `hint` tactic among them), and in
the pool one false positive charges every candidate a 10 s build; a `hint` proof builds the index lazily instead. -/
def searchIndexesUsed (cmd : String) (step := false) : Bool × Bool :=
  let s := cmd.toSlice
  -- A tactic server pays for an index once, and loses every state it holds to a search that builds one
  -- past a step's budget: for a step the tactics that search under another name count too.
  if step && (s.contains "hint" || s.contains "observe") then (true, s.contains "rw?")
  else if !s.contains "?" then (false, false) else
  (s.contains "exact?" || s.contains "apply?" || s.contains "try?", s.contains "rw?")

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

/-- Lazily kernel-replay header + statement auxiliary declarations onto `base` once per
`TrustedContext`, caching both success (with its header axioms) and kernel refusal. -/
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
  ref.set (some res)
  return res

/-- `header` and `statement` must come from the trusted harness; only `cmd` is candidate text. -/
def check (base : Command.State) (req : Request) (rl : Bool)
    (onAccepted : Environment → Array Name → IO Unit := fun _ _ => pure ())
    (useSnaps : Bool := true) (cacheTrusted : Bool := true) : IO Result := do
  let start ← IO.monoMsNow
  ensureSearchIndexes base.env req.cmd
  let elabMs ← IO.mkRef 0
  let declsMs ← IO.mkRef 0
  let axiomsMs ← IO.mkRef 0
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
      if header.state.env.contains req.target.toName then
        throw <| IO.userError "target already exists in the trusted context; the candidate must add it"
      let (header, expected, snaps?, checkedHeaderRef?) ← match cached with
        | some ctx => pure (ctx.header, ctx.expected, if useSnaps then some ctx.snaps else none, some ctx.checkedHeader)
        | none => outsideTheRequest do
          let header ← shareInstances base header
          let expected ← expectedType header.state req.statement rl header.varsValidated?
          if cacheTrusted then
            let snaps ← IO.mkRef {}
            let checkedHeader ← IO.mkRef none
            Lean.Turbo.cacheTrusted key { header, headerResult, expected, snaps, checkedHeader }
            pure (header, expected, if useSnaps then some snaps else none, some checkedHeader)
          else
            let snaps? ← if useSnaps then some <$> IO.mkRef {} else pure none
            pure (header, expected, snaps?, none)
      let (run, result) ← timed (some elabMs) fun _ => do
        let run ← runText (expected.after header.state) req.cmd false rl (snaps? := snaps?)
        -- Elaboration is over: a block helper leaves here, before the validation it has no part in.
        ParallelBlocks.requestDone
        pure (run, ← diagnostics run)
      if !result.errors.isEmpty then pure result else do
        let checked ← match checkedHeaderRef? with
          | some hRef =>
            unless run.state.env.contains req.target.toName do
              throw <| IO.userError "target is not among the declarations added"
            let (hChecked, hNames, hAxioms) ← timed (some declsMs) fun _ => do
              IO.ofExcept (← getCheckedHeader base.env expected rl hRef)
            if hNames.isEmpty then
              validate hChecked run.state.env expected req.target.toName rl (some declsMs) (some axiomsMs)
            else
              let cand ← validate hChecked run.state.env expected req.target.toName rl (some declsMs) (some axiomsMs) hAxioms
              pure { cand with decls := expected.reported hNames ++ cand.decls }
          | none =>
            validate base.env run.state.env expected req.target.toName rl (some declsMs) (some axiomsMs)
        if checked.ok then
          timed (some axiomsMs) fun _ => onAccepted run.state.env (addedNames base.env run.state.env)
        pure { checked with warnings := result.warnings ++ headerResult.warnings }
  catch e => pure { errors := #[e.toString] }
  ParallelBlocks.requestDone
  let elapsed := (← IO.monoMsNow) - start
  let elaboration ← elabMs.get
  let decls ← declsMs.get
  let axioms ← axiomsMs.get
  markInterrupted { result with
    elapsedMs := elapsed, msElab := elaboration, msDecls := decls, msAxioms := axioms,
    msSetup := elapsed - elaboration - decls - axioms }

/-- `cs` with Lean's own kernel check of every declaration on, as `lean` runs it on a file. -/
private def withKernelChecks (cs : Command.State) : Command.State :=
  { cs with scopes := cs.scopes.modifyHead fun scope =>
      { scope with opts := scope.opts.setBool `debug.skipKernelTC false } }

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

/-- Checks a whole file, after its imports, as `lean` checks it: every declaration and `example` is
elaborated and checked by Lean's kernel, and there is no statement to bind. The file is accepted
when it has no errors and, under `rl`, its declarations' and `example`s' axioms are the trusted ones. -/
def checkFile (base : Command.State) (src : String) (rl : Bool) : IO Result := do
  let start ← IO.monoMsNow
  let result ← try
    let run ← runText (withKernelChecks base) src false rl (captureExamples := true)
    let result ← fileMessages run
    if !result.errors.isEmpty then pure result else
    let names := addedNames base.env run.state.env
    let mut allAxioms : NameSet := {}
    for a in ← Lean.Turbo.Engine.axiomClosureIO run.state.env names do
      allAxioms := allAxioms.insert a
    for (beforeEnv, exEnv) in run.exampleEnvs do
      let exNames := addedNames beforeEnv exEnv
      if !exNames.isEmpty then
        for a in ← Lean.Turbo.Engine.axiomClosureIO exEnv exNames do
          allAxioms := allAxioms.insert a
    let axioms := allAxioms.toArray.qsort Name.lt
    let usedSorry := result.usedSorry || allAxioms.contains ``sorryAx
    let mut bad := if rl then axioms.filter (fun n => ![``propext, ``Classical.choice, ``Quot.sound].contains n) else #[]
    if rl && usedSorry && !bad.contains ``sorryAx then
      bad := bad.push ``sorryAx
    pure { result with ok := bad.isEmpty, usedSorry, decls := names.map toString, axioms := axioms.map toString,
                       badAxioms := bad.map toString,
                       errors := if bad.isEmpty then #[] else #["the file depends on untrusted axioms"] }
  catch e => pure { errors := #[e.toString] }
  markInterrupted { result with elapsedMs := (← IO.monoMsNow) - start }

end Lean.Turbo
