/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura, Gabriel Ebner
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Meta.Diagnostics
public import Lean.Elab.Binders
public import Lean.Elab.Command.Scope
public import Lean.Elab.SetOption
import Lean.Elab.DeprecatedSyntax
public import Lean.Linter.PersistentLintLog
public meta import Lean.Parser.Command

public section

namespace Lean.Elab.Command

/--
Opaque linter state. Similar to `EnvExtensionState` for environment extensions.
-/
opaque LinterStateSpec : (α : Type) × Inhabited α := ⟨Unit, ⟨()⟩⟩
@[expose] def LinterState : Type := LinterStateSpec.fst
instance : Inhabited LinterState := LinterStateSpec.snd

structure State where
  env            : Environment
  messages       : MessageLog := {}
  scopes         : List Scope := [{ header := "" }]
  usedQuotCtxts  : NameSet := {}
  nextMacroScope : Nat := firstFrontendMacroScope + 1
  maxRecDepth    : Nat
  ngen           : NameGenerator := {}
  auxDeclNGen    : DeclNameGenerator := .ofPrefix .anonymous
  infoState      : InfoState := {}
  traceState     : TraceState := {}
  snapshotTasks  : Array (Language.SnapshotTask Language.SnapshotTree) := #[]
  prevLinterStates : Option (Task (Array LinterState)) := none
  codeQualityEntryTasks : Array (Task (Array Linter.CodeQualityLogEntry)) := #[]
  deriving Nonempty

structure Context where
  fileName       : String
  fileMap        : FileMap
  currRecDepth   : Nat := 0
  cmdPos         : String.Pos.Raw := 0
  macroStack     : MacroStack := []
  quotContext?   : Option Name := none
  currMacroScope : MacroScope := firstFrontendMacroScope
  ref            : Syntax := Syntax.missing
  /--
  Snapshot for incremental reuse and reporting of command elaboration. Currently only used for
  (mutual) defs and contained tactics, in which case the `DynamicSnapshot` is a
  `HeadersParsedSnapshot`.

  Definitely resolved in `Lean.Elab.Command.elabCommandTopLevel`.

  Invariant: if the bundle's `old?` is set, the context and state at the beginning of current and
  old elaboration are identical.
  -/
  snap?          : Option (Language.SnapshotBundle Language.DynamicSnapshot)
  /-- Cancellation token forwarded to `Core.cancelTk?`. -/
  cancelTk?      : Option IO.CancelToken
  /--
  If set (when `showPartialSyntaxErrors` is not set and parsing failed), suppresses most elaboration
  errors; see also `logMessage` below.
  -/
  suppressElabErrors : Bool := false

abbrev CommandElabM := ReaderT Context $ StateRefT State $ EIO Exception
abbrev CommandElab  := Syntax → CommandElabM Unit
structure Linter where
  run : Syntax → CommandElabM Unit
  name : Name := by exact decl_name%

structure ModuleLinter where
  run : Array Syntax → CommandElabM Unit
  name : Name := by exact decl_name%

/--
A handle to a registered stateful linter, returned by `registerStatefulLinter`.
`σ` is the linter's persistent state, and `τ` is the pre-phase output type.
-/
structure StatefulLinter (σ τ : Type) where private mk ::
  private idx : Nat
deriving Inhabited

/-- The type-erased registry entry for a stateful linter. -/
structure StatefulLinterEntry where
  init : LinterState
  pre  : Syntax → (prev : Array LinterState) → CommandElabM (Option LinterState)
  post : Syntax → (prev : Array LinterState) → (preSt : Array (Option LinterState)) → CommandElabM LinterState

namespace StatefulLinter

private unsafe def prevStateImpl [Inhabited σ] (l : StatefulLinter σ τ) (prev : Array LinterState) : σ :=
  unsafeCast prev[l.idx]!
@[implemented_by prevStateImpl]
opaque prevState [Inhabited σ] (l : StatefulLinter σ τ) (prev : Array LinterState) : σ

private unsafe def preStateImpl (l : StatefulLinter σ τ) (preSt : Array (Option LinterState)) : Option τ :=
  (preSt[l.idx]!).map unsafeCast
@[implemented_by preStateImpl]
opaque preState (l : StatefulLinter σ τ) (preSt : Array (Option LinterState)) : Option τ

end StatefulLinter

/-- A typed accessor to a linter's previous state. -/
abbrev PrevStateFn := {σ τ : Type} → [Inhabited σ] → StatefulLinter σ τ → σ

/-- A typed accessor to a linter's pre-phase output. -/
abbrev PreStateFn := {σ τ : Type} → StatefulLinter σ τ → Option τ

/-
Make the compiler generate specialized `pure`/`bind` so we do not have to optimize through the
whole monad stack at every use site. May eventually be covered by `deriving`.

Remark: see comment at TermElabM
-/
@[always_inline]
instance : Monad CommandElabM := let i : Monad CommandElabM := inferInstance; { pure := i.pure, bind := i.bind }

/--
Like `Core.tryCatchRuntimeEx`; runtime errors are generally used to abort term elaboration, so we do
want to catch and process them at the command level.
-/
@[inline] protected def tryCatch (x : CommandElabM α) (h : Exception → CommandElabM α) :
    CommandElabM α := do
  try
    x
  catch ex =>
    if ex.isInterrupt then
      throw ex
    else
      h ex

instance : MonadExceptOf Exception CommandElabM where
  throw    := throw
  tryCatch := Command.tryCatch

def mkState (env : Environment) (messages : MessageLog := {}) (opts : Options := {}) : State := {
  env         := env
  messages    := messages
  scopes      := [{ header := "", opts }]
  maxRecDepth := maxRecDepth.get opts
  -- Outside of declarations, fall back to a module-specific prefix
  auxDeclNGen := .ofPrefix <| mkPrivateName env .anonymous
}

/- Linters should be loadable as plugins, so store in a global IO ref instead of an attribute managed by the
    environment (which only contains `import`ed objects). -/
builtin_initialize lintersRef : IO.Ref (Array Linter) ← IO.mkRef #[]
builtin_initialize moduleLintersRef : IO.Ref (Array ModuleLinter) ← IO.mkRef #[]
builtin_initialize statefulLintersRef : IO.Ref (Array StatefulLinterEntry) ← IO.mkRef #[]
builtin_initialize registerTraceClass `Elab.lint

/-- Leaner: the linter registries as `Turbo.resetLinters` first found them in this process. -/
private builtin_initialize Turbo.firstLinters :
    IO.Ref (Option (Array Linter × Array ModuleLinter × Array StatefulLinterEntry)) ← IO.mkRef none

/-- Leaner: records the linter registries at its first call in the process, after the imports registered theirs,
and puts them back at every later call. A checker that checks several files in one process calls it before each
file, so that the linters a file registers (`addLinter` in an `#eval`) do not run on the files after it: each
`lean FILE` starts with its imports' linters. -/
def Turbo.resetLinters : IO Unit := do
  match ← Turbo.firstLinters.get with
  | some (linters, moduleLinters, statefulLinters) =>
    lintersRef.set linters
    moduleLintersRef.set moduleLinters
    statefulLintersRef.set statefulLinters
  | none => Turbo.firstLinters.set (some (← lintersRef.get, ← moduleLintersRef.get, ← statefulLintersRef.get))

/-- Leaner: what puts the linter registries back as they are now, for a checker that elaborates a command again. -/
def Turbo.keepLinters : IO (IO Unit) := do
  let linters ← lintersRef.get
  let moduleLinters ← moduleLintersRef.get
  let statefulLinters ← statefulLintersRef.get
  return do
    lintersRef.set linters
    moduleLintersRef.set moduleLinters
    statefulLintersRef.set statefulLinters

def addLinter (l : Linter) : IO Unit := do
  let ls ← lintersRef.get
  lintersRef.set (ls.push l)

def addModuleLinter (l : ModuleLinter) : IO Unit := do
  let ls ← moduleLintersRef.get
  moduleLintersRef.set (ls.push l)

/--
Registers a stateful linter and returns its handle (used by other linters to read its state).
Must be called during initialization.

### Lifecycle Phases
* **`pre`**: Reads the previous command's persistant state (via `readPrevPostState`)
and optionally outputs a pre-phase state (type `Option τ`).
* **`post`**: Reads the previous command's state and all current pre-phase outputs
(via `readPrevPostState` and `readCurrentPreState`), then produces the new state (type `σ`)
for the next command.

### State Access Rules
* **Self**: Access its own persistent and pre-phase states directly via `selfPrevPostState` and
`selfCurrentPreState`.
* **Others**: Access other linters' states only via the `readPrevPostState` and
`readCurrentPreState` closures that take typed handles of other linters.
-/
unsafe def registerStatefulLinterImpl (init : σ)
    (pre  : Syntax → (selfPrevPostState : σ) → (readPrevPostState : PrevStateFn) → CommandElabM (Option τ) :=
       fun _ _ _ => pure none)
    (post : Syntax → (selfPrevPostState : σ) → (selfCurrentPreState : Option τ) →
       (readPrevPostState : PrevStateFn) → (readCurrentPreState : PreStateFn) → CommandElabM σ) :
    IO (StatefulLinter σ τ) := do
  unless (← initializing) do
    throw <| .userError "stateful linters can only be registered during initialization"
  let ls ← statefulLintersRef.get
  let idx := ls.size
  statefulLintersRef.set <| ls.push
    { init := unsafeCast init
      pre  := fun stx prev =>
        (·.map unsafeCast) <$> pre stx (unsafeCast prev[idx]!) (fun l => l.prevState prev)
      post := fun stx prev preSt =>
        unsafeCast <$> post stx (unsafeCast prev[idx]!) ((preSt[idx]!).map unsafeCast)
          (fun l => l.prevState prev) (fun l => l.preState preSt) }
  return ⟨idx⟩

@[inherit_doc registerStatefulLinterImpl, implemented_by registerStatefulLinterImpl]
opaque registerStatefulLinter (init : σ)
    (pre  : Syntax → (selfPrevPostState : σ) → (readPrevPostState : PrevStateFn) → CommandElabM (Option τ) :=
       fun _ _ _ => pure none)
    (post : Syntax → (selfPrevPostState : σ) → (selfCurrentPreState : Option τ) →
       (readPrevPostState : PrevStateFn) → (readCurrentPreState : PreStateFn) → CommandElabM σ) :
    IO (StatefulLinter σ τ)

instance : MonadInfoTree CommandElabM where
  getInfoState      := return (← get).infoState
  modifyInfoState f := modify fun s => { s with infoState := f s.infoState }

instance : MonadEnv CommandElabM where
  getEnv := do pure (← get).env
  modifyEnv f := modify fun s => { s with env := f s.env }

@[always_inline]
instance : MonadOptions CommandElabM where
  getOptions := do pure (← get).scopes.head!.opts

protected def getRef : CommandElabM Syntax :=
  return (← read).ref

instance : AddMessageContext CommandElabM where
  addMessageContext := addMessageContextPartial

instance : MonadRef CommandElabM where
  getRef := Command.getRef
  withRef ref x := withReader (fun ctx => { ctx with ref := ref }) x

instance : MonadTrace CommandElabM where
  getTraceState := return (← get).traceState
  modifyTraceState f := modify fun s => { s with traceState := f s.traceState }

instance : AddErrorMessageContext CommandElabM where
  add ref msg := do
    let ctx ← read
    let ref := getBetterRef ref ctx.macroStack
    let msg ← addMessageContext msg
    let msg ← addMacroStack msg ctx.macroStack
    return (ref, msg)

instance : MonadDeclNameGenerator CommandElabM where
  getDeclNGen := return (← get).auxDeclNGen
  setDeclNGen ngen := modify fun s => { s with auxDeclNGen := ngen }

protected def getCurrMacroScope : CommandElabM Nat  := do pure (← read).currMacroScope
protected def getMainModule     : CommandElabM Name := do pure (← getEnv).mainModule

protected def withFreshMacroScope {α} (x : CommandElabM α) : CommandElabM α := do
  let fresh ← modifyGet (fun st => (st.nextMacroScope, { st with nextMacroScope := st.nextMacroScope + 1 }))
  withReader (fun ctx => { ctx with currMacroScope := fresh }) x

instance : MonadQuotation CommandElabM where
  getCurrMacroScope   := Command.getCurrMacroScope
  getContext          := do (← read).quotContext?.getDM getMainModule
  withFreshMacroScope := Command.withFreshMacroScope

private def runCore (x : CoreM α) : CommandElabM α := do
  let s ← get
  let ctx ← read
  let heartbeats ← IO.getNumHeartbeats
  let env := Kernel.resetDiag s.env
  let scope := s.scopes.head!
  let coreCtx : Core.Context := {
    fileName           := ctx.fileName
    fileMap            := ctx.fileMap
    currRecDepth       := ctx.currRecDepth
    maxRecDepth        := s.maxRecDepth
    ref                := ctx.ref
    currNamespace      := scope.currNamespace
    openDecls          := scope.openDecls
    initHeartbeats     := heartbeats
    quotContext        := (← MonadQuotation.getMainModule)
    currMacroScope     := ctx.currMacroScope
    options            := scope.opts
    cancelTk?          := ctx.cancelTk?
    suppressElabErrors := ctx.suppressElabErrors }
  let x : EIO _ _ := x.run coreCtx {
    env
    ngen := s.ngen
    auxDeclNGen := s.auxDeclNGen
    nextMacroScope := s.nextMacroScope
    infoState.enabled := s.infoState.enabled
    -- accumulate lazy assignments from all `CoreM` lifts
    infoState.lazyAssignment := s.infoState.lazyAssignment
    traceState := s.traceState
    snapshotTasks := s.snapshotTasks
  }
  let (ea, coreS) ← liftM x
  modify fun s => { s with
    env                      := coreS.env
    nextMacroScope           := coreS.nextMacroScope
    ngen                     := coreS.ngen
    auxDeclNGen              := coreS.auxDeclNGen
    infoState.trees          := s.infoState.trees.append coreS.infoState.trees
    -- we assume substitution of `assignment` has already happened, but for lazy assignments we only
    -- do it at the very end
    infoState.lazyAssignment := coreS.infoState.lazyAssignment
    traceState.traces        := coreS.traceState.traces.map fun t => { t with ref := replaceRef t.ref ctx.ref }
    snapshotTasks            := coreS.snapshotTasks
    messages                 := s.messages ++ coreS.messages
  }
  return ea

def liftCoreM (x : CoreM α) : CommandElabM α := do
  MonadExcept.ofExcept (← runCore (observing x))

@[inline] def liftIO {α} (x : IO α) : CommandElabM α := do
  let ctx ← read
  IO.toEIO (fun (ex : IO.Error) => Exception.error ctx.ref ex.toString) x

instance : MonadLiftT IO CommandElabM where
  monadLift := liftIO

/-- Return the current scope. -/
def getScope : CommandElabM Scope := do pure (← get).scopes.head!

instance : MonadResolveName CommandElabM where
  getCurrNamespace := return (← getScope).currNamespace
  getOpenDecls     := return (← getScope).openDecls

instance : MonadLog CommandElabM where
  getRef      := getRef
  getFileMap  := return (← read).fileMap
  getFileName := return (← read).fileName
  hasErrors   := return (← get).messages.hasErrors
  logMessage msg := do
    if (← read).suppressElabErrors then
      -- discard elaboration errors on parse error
      unless msg.data.hasTag (· matches `trace) do
        return
    let currNamespace ← getCurrNamespace
    let openDecls ← getOpenDecls
    let msg := { msg with data := MessageData.withNamingContext { currNamespace := currNamespace, openDecls := openDecls } msg.data }
    modify fun s => { s with messages := s.messages.add msg }

def runLinters (stx : Syntax) (infoTreePromise? : Option (IO.Promise InfoTree) := .none)
    (codeQualityEntriesPromise? : Option (IO.Promise (Array Linter.CodeQualityLogEntry)) := .none) : CommandElabM Unit := do
  profileitM Exception "linting" (← getOptions) do
    withTraceNode `Elab.lint (fun _ => return m!"running linters") do
      let linters ← lintersRef.get
      let producedInfoTrees ← IO.mkRef ({} : PersistentArray InfoTree)
      let producedCodeQualityEntries ← IO.mkRef (#[] : Array Linter.CodeQualityLogEntry)
      unless linters.isEmpty do
        for linter in linters do
          withTraceNode `Elab.lint (fun _ => return m!"running linter: {.ofConstName linter.name}")
              (tag := linter.name.toString) do
            let savedState ← get
            let originalSize := savedState.infoState.trees.size
            try
              linter.run stx
            catch ex =>
              match ex with
              | Exception.error ref msg =>
                logException (.error ref m!"linter {.ofConstName linter.name} failed: {msg}")
              | Exception.internal _ _ =>
                logException ex
            finally
              -- TODO: it would be good to preserve even more state (#4363) but preserving info
              -- trees currently breaks from linters adding context-less info nodes
              let newInfoState ← getInfoState
              let newState := Linter.codeQualityLogExt.getState (← get).env
              if newInfoState.enabled then
                producedInfoTrees.modify fun old =>
                  old.append (newInfoState.trees.foldl (·.push ·) {} (start := originalSize))
              modify fun s => { savedState with messages := s.messages, traceState := s.traceState }
              let oldStateSize := (Linter.codeQualityLogExt.getState (env := savedState.env)).size
              producedCodeQualityEntries.modify (· ++ newState.extract oldStateSize)

      if let some infoTreePromise := infoTreePromise? then
        if (← getInfoState).enabled then
          infoTreePromise.resolve <|
            mkLinterInfoGroupNode (← producedInfoTrees.get)

      if let some codeQualityEntriesPromise := codeQualityEntriesPromise? then
        codeQualityEntriesPromise.resolve (← producedCodeQualityEntries.get)

def runModuleLinters (cmds : Array Syntax)
    (codeQualityEntriesPromise? : Option (IO.Promise (Array Linter.CodeQualityLogEntry)) := .none) : CommandElabM Unit := do
  profileitM Exception "module linting" (← getOptions) do
    withTraceNode `Elab.lint (fun _ => return m!"running module linters") do
      let linters ← moduleLintersRef.get
      let producedCodeQualityEntries ← IO.mkRef (#[] : Array Linter.CodeQualityLogEntry)
      unless linters.isEmpty do
        for linter in linters do
          withTraceNode `Elab.lint (fun _ => return m!"running module linter: {.ofConstName linter.name}")
              (tag := linter.name.toString) do
            let savedState ← get
            try
              linter.run cmds
            catch ex =>
              match ex with
              | Exception.error ref msg =>
                logException (.error ref m!"module linter {.ofConstName linter.name} failed: {msg}")
              | Exception.internal _ _ =>
                logException ex
            finally
              let newState := Linter.codeQualityLogExt.getState (← get).env
              modify fun s => { savedState with messages := s.messages, traceState := s.traceState }
              let oldStateSize := (Linter.codeQualityLogExt.getState (env := savedState.env)).size
              producedCodeQualityEntries.modify (· ++ newState.extract oldStateSize)
      if let some codeQualityEntriesPromise := codeQualityEntriesPromise? then
        codeQualityEntriesPromise.resolve (← producedCodeQualityEntries.get)

def runStatefulLinters (stx : Syntax) (prev : Array LinterState)
    (infoTreePromise? : Option (IO.Promise InfoTree) := .none)
    (codeQualityEntriesPromise? : Option (IO.Promise (Array Linter.CodeQualityLogEntry)) := .none)
     : CommandElabM (Array LinterState) := do
  profileitM Exception "stateful linting" (← getOptions) do
    withTraceNode `Elab.lint (fun _ => return m!"running stateful linters") do
      let linters ← statefulLintersRef.get
      let producedInfoTrees ← IO.mkRef ({} : PersistentArray InfoTree)
      let producedCodeQualityEntries ← IO.mkRef (#[] : Array Linter.CodeQualityLogEntry)
      let run {α : Type} (phase : String) (idx : Nat) (onError : CommandElabM α)
          (act : CommandElabM α) : CommandElabM α :=
        withTraceNode `Elab.lint
            (fun _ => return m!"running stateful linter #{idx} ({phase})")
            (tag := toString idx) do
          let savedState ← get
          let originalSize := savedState.infoState.trees.size
          try
            act
          catch ex =>
            match ex with
            | .error ref msg =>
              logException (.error ref m!"stateful linter #{idx} ({phase}) failed: {msg}")
            | .internal _ _ => logException ex
            onError
          finally
            let newInfoState ← getInfoState
            if newInfoState.enabled then
              producedInfoTrees.modify fun old =>
                old.append (newInfoState.trees.foldl (·.push ·) {} (start := originalSize))
            let newState := Linter.codeQualityLogExt.getState (← get).env
            modify fun s => { savedState with messages := s.messages, traceState := s.traceState }
            let oldStateSize := (Linter.codeQualityLogExt.getState (env := savedState.env)).size
            producedCodeQualityEntries.modify (· ++ newState.extract oldStateSize)
      let mut preSt : Array (Option LinterState) := .emptyWithCapacity linters.size
      let mut i := 0
      for l in linters do
        preSt := preSt.push (← run "pre" i (pure none) (l.pre stx prev))
        i := i + 1
      let mut postSt : Array LinterState := .emptyWithCapacity linters.size
      i := 0
      for l in linters do
        postSt := postSt.push (← run "post" i (pure prev[i]!) (l.post stx prev preSt))
        i := i + 1
      if let some infoTreePromise := infoTreePromise? then
        if (← getInfoState).enabled then
          infoTreePromise.resolve <|
            mkLinterInfoGroupNode (← producedInfoTrees.get)
      if let some codeQualityEntriesPromise := codeQualityEntriesPromise? then
        codeQualityEntriesPromise.resolve (← producedCodeQualityEntries.get)
      return postSt

def initialLinterStates : BaseIO (Array LinterState) := do
  return (← statefulLintersRef.get).map (·.init)

def prevLinterStatesTask : Option (Task (Array LinterState)) → BaseIO (Task (Array LinterState))
  | some prev => return prev
  | none      => return .pure (← initialLinterStates)

/--
Catches and logs exceptions occurring in `x`. Unlike `try catch` in `CommandElabM`, this function
catches interrupt exceptions as well and thus is intended for use at the top level of elaboration.
Interrupt and abort exceptions are caught but not logged.
-/
@[inline] def withLoggingExceptions (x : CommandElabM Unit) : CommandElabM Unit := fun ctx ref =>
  EIO.catchExceptions (withLogging x ctx ref) (fun _ => pure ())

@[inherit_doc Core.wrapAsync]
def wrapAsync {α β : Type} (act : α → CommandElabM β) (cancelTk? : Option IO.CancelToken) :
    CommandElabM (α → EIO Exception β) := do
  let ctx ← read
  let ctx := { ctx with cancelTk? }
  let (childNGen, parentNGen) := (← get).ngen.mkChild
  modify fun s => { s with ngen := parentNGen }
  let (childDeclNGen, parentDeclNGen) := (← getDeclNGen).mkChild
  setDeclNGen parentDeclNGen
  let st ← get
  let st := { st with auxDeclNGen := childDeclNGen, ngen := childNGen }
  -- Leaner: the task runs with this thread's `infoTreesLeftOut`, as one made by `Core.wrapAsync` does (B962, B966).
  let leftOut ← Turbo.infoTreesLeftOut
  return fun a => Turbo.withInfoTreesLeftOutOf leftOut (act a |>.run ctx |>.run' st)

open Language in
@[inherit_doc Core.wrapAsyncAsSnapshot]
-- `CoreM` and `CommandElabM` are too different to meaningfully share this code
def wrapAsyncAsSnapshot {α : Type} (act : α → CommandElabM Unit) (cancelTk? : Option IO.CancelToken)
    (desc : String := by exact decl_name%.toString) :
    CommandElabM (α → BaseIO SnapshotTree) := do
  let f ← wrapAsync (cancelTk? := cancelTk?) fun a => do
    IO.FS.withIsolatedStreams (isolateStderr := Core.stderrAsMessages.get (← getOptions)) do
      let tid ← IO.getTID
      -- reset trace state and message log so as not to report them twice
      modify fun st => { st with
        messages := st.messages.markAllReported
        traceState := { tid }
        snapshotTasks := #[]
      }
      try
        withTraceNode `Elab.async (fun _ => return desc) do
          act a
      catch e =>
        logException e
      finally
        addTraceAsMessages
      get
  let ctx ← read
  return fun a => do
    match (← (f a).toBaseIO) with
    | .ok (output, st) =>
      let mut msgs := st.messages
      if !output.isEmpty then
        msgs := msgs.add {
          fileName := ctx.fileName
          severity := MessageSeverity.information
          pos      := ctx.fileMap.toPosition <| ctx.ref.getPos?.getD 0
          data     := output
        }
      return .mk {
        desc
        diagnostics := (← Language.Snapshot.Diagnostics.ofMessageLog msgs)
        traces := st.traceState
      } st.snapshotTasks
    -- interrupt or abort exception as `try catch` above should have caught any others
    | .error _ => default

@[inherit_doc Core.logSnapshotTask]
def logSnapshotTask (task : Language.SnapshotTask Language.SnapshotTree) : CommandElabM Unit :=
  modify fun s => { s with snapshotTasks := s.snapshotTasks.push task }

/-- Leaner: the messages of `tree` and of the descendants of it that have ended, without waiting for the others. -/
private partial def Turbo.endedMessages (tree : Language.SnapshotTree) : BaseIO MessageLog := do
  let mut log := tree.element.diagnostics.msgLog
  for child in tree.children do
    if ← IO.hasFinished child.task then
      log := log ++ (← Turbo.endedMessages child.task.get)
  return log

/-- Leaner: whether every task of `tree` and of its descendants has ended. -/
private partial def Turbo.allEnded (tree : Language.SnapshotTree) : BaseIO Bool :=
  tree.children.allM fun child => do
    if ← IO.hasFinished child.task then Turbo.allEnded child.task.get else return false

/-- Leaner: `Turbo.inOrderAsync`. The tree of the command's incremental snapshot (`snap?`), once it is resolved, as a
snapshot task: a whole file's command has one where the file turns `internal.cmdlineSnapshots` off, as in `lean`,
and a declaration's header, body and tactics then move their messages and snapshot tasks into it. `lean`'s linter
tasks wait for it with the command's snapshot tasks (`runLintersAsync`), so the checker counts it among them. -/
private def Turbo.snapTasks : CommandElabM (Array (Language.SnapshotTask Language.SnapshotTree)) := do
  let some snap := (← read).snap? | return #[]
  if !(← IO.hasFinished snap.new.result?) then return #[]
  let some dyn := snap.new.result?.get | return #[]
  return #[{ stx? := none, cancelTk? := none, task := .pure (Language.toSnapshotTree dyn) }]

/-- Leaner: `Turbo.inOrderAsync`. The messages that `lean`'s linter tasks (`runLintersAsync`) add to their log: those
of the command's snapshot tasks and of its incremental snapshot (`Turbo.snapTasks`), here those that have ended (the
command's own have: `elabCommandTopLevel` waited for them), marked reported. The task's log already holds the
command's own messages, which `wrapAsyncAsSnapshot` marks reported, so a linter can neither erase what the command
reported nor take it for new. -/
private def Turbo.linterLog : CommandElabM MessageLog := do
  let tree : Language.SnapshotTree := .mk { diagnostics := .empty } ((← get).snapshotTasks ++ (← Turbo.snapTasks))
  return (← Turbo.endedMessages tree).markAllReported

/-- Leaner: `Turbo.inOrderAsync`. `s.substituteLazy`, as a task that has already ended where every lazy assignment has:
`s` itself when there is none, or the substitution computed on this thread, its allocations not charged as heartbeats,
as they are not on `lean`'s main thread, which leaves it to a task. `substituteLazy` spawns a task in either case
(`Task.mapList` without `sync` spawns one even for no tasks), and `Turbo.waitEnded`, which cannot block on it, slept a
millisecond or more before it saw it end, twice for each command of a whole file (B485). -/
private def Turbo.substituteLazyNow (s : InfoState) : BaseIO (Task InfoState) := do
  if s.lazyAssignment.isEmpty then return .pure s
  unless ← s.lazyAssignment.toList.allM fun (_, t) => IO.hasFinished t do return s.substituteLazy
  let heartbeats ← IO.getNumHeartbeats
  -- Through a reference, so that the substitution is made before the count is put back.
  let ref ← IO.mkRef s
  ref.modify fun s => { s with
    trees := s.trees.map (·.substitute <| s.lazyAssignment.map (·.get))
    lazyAssignment := {} }
  let s ← ref.get
  IO.setNumHeartbeats heartbeats
  return .pure s

/-- Leaner: `Turbo.inOrderAsync`. Runs `act`, a linter task of `wrapAsyncAsSnapshot` with its own cancellation token
`cancelTk`, as `lean` makes it, at once on the command's info state with its holes filled, as `lean` runs it; logs
its tree, with that token, as the command's snapshot task, as `lean` logs the task; and puts back the thread's
heartbeat counter: the linters' heartbeats are not the command's, as on `lean`'s main thread. -/
private def Turbo.runLinterTask (act : InfoState → BaseIO Language.SnapshotTree) (cancelTk : IO.CancelToken) :
    CommandElabM Unit := do
  -- Until the check's deadline or cancellation (`Turbo.waitEnded`).
  let infoSt ← Turbo.substituteLazyNow (← getInfoState)
  unless ← Turbo.waitEnded infoSt do throwInterruptException
  let infoSt := infoSt.get
  let heartbeats ← IO.getNumHeartbeats
  let tree ← Turbo.runEmulated (act infoSt)
  IO.setNumHeartbeats heartbeats
  logSnapshotTask { stx? := none, task := .pure tree, cancelTk? := cancelTk }

/-- Leaner: `Turbo.inOrderAsync`, while a snapshot task of the command has not ended, such as one that an enclosing
command logged before it elaborated this one (`elabCommandTopLevel`) and may end only after this one returns. The
linters then run in the task that `lean` starts for them, which waits for every snapshot task of the command, and
the outermost `elabCommandTopLevel` waits for that task: run at once, they would miss the messages of the task that
has not ended, as they would never end if they waited for it. -/
private def Turbo.lintLater : CommandElabM Bool := do
  if !(← Turbo.inOrderAsync (← getOptions)) then return false
  -- `lean`'s task also waits for the command's incremental snapshot to be resolved, and for its tasks.
  if let some snap := (← read).snap? then
    if !(← IO.hasFinished snap.new.result?) then return true
  return !(← Turbo.allEnded (.mk { diagnostics := .empty } ((← get).snapshotTasks ++ (← Turbo.snapTasks))))

open Language in
def runLintersAsync (stx : Syntax) (cmds : Array Syntax) : CommandElabM Unit := do
  let lintersCodeQualityEntriesPromise ← IO.Promise.new (α := Array Linter.CodeQualityLogEntry)
  let moduleLintersCodeQualityEntriesPromise ← IO.Promise.new (α := Array Linter.CodeQualityLogEntry)
  if (!Elab.async.get (← getOptions) || (← Turbo.inOrderAsync (← getOptions))) && !(← Turbo.lintLater) then
    if ← Turbo.inOrderAsync (← getOptions) then
      -- Leaner: the task below, run at once: the linters run on a copy of the command's state whose log is
      -- `Turbo.linterLog`, and only what they log, and their traces, is reported, after the command's messages.
      let lintersInfoPromise ← IO.Promise.new (α := InfoTree)
      let messages ← Turbo.linterLog
      -- With a cancellation token of their own, as `lean`'s task has.
      let cancelTk ← IO.CancelToken.new
      let lintAct ← wrapAsyncAsSnapshot (cancelTk? := cancelTk) fun infoSt => do
        modify fun st => { st with messages := st.messages ++ messages }
        modifyInfoState fun _ => infoSt
        runLinters stx lintersInfoPromise lintersCodeQualityEntriesPromise
        if Parser.isTerminalCommand stx then
          runModuleLinters cmds moduleLintersCodeQualityEntriesPromise
      Turbo.runLinterTask lintAct cancelTk
      unless ← lintersInfoPromise.isResolved do lintersInfoPromise.resolve default
      modify fun s => { s with codeQualityEntryTasks :=
        s.codeQualityEntryTasks
                        |>.push (lintersCodeQualityEntriesPromise.resultD #[])
                        |>.push (moduleLintersCodeQualityEntriesPromise.resultD #[])}
      let infoHole ← liftCoreM mkFreshMVarId
      modifyInfoState fun s => { s with
        trees          := s.trees.modify 0 (pushInfoChild · (.hole infoHole))
        lazyAssignment := s.lazyAssignment.insert infoHole (lintersInfoPromise.resultD default) }
      return
    withoutModifyingEnv do
      runLinters stx (codeQualityEntriesPromise? := lintersCodeQualityEntriesPromise)
      if Parser.isTerminalCommand stx then
        runModuleLinters cmds moduleLintersCodeQualityEntriesPromise
      modify fun s => { s with codeQualityEntryTasks :=
        s.codeQualityEntryTasks
                        |>.push (lintersCodeQualityEntriesPromise.resultD #[])
                        |>.push (moduleLintersCodeQualityEntriesPromise.resultD #[])}
    return

  let keepLinterInfo := (← getInfoState).enabled || !(← Turbo.infoTreesLeftOut)
  -- We create a promise for the info trees produced by the linters unless the checker leaves info trees out
  let lintersInfoPromise? ← if keepLinterInfo then some <$> IO.Promise.new (α := InfoTree) else pure none

  -- linters should have access to the complete info tree and message log
  let mut snaps := (← get).snapshotTasks
  if let some elabSnap := (← read).snap? then
    snaps := snaps.push { stx? := none, cancelTk? := none, task := elabSnap.new.result!.map (sync := true) toSnapshotTree }
  let tree := SnapshotTree.mk { diagnostics := .empty } snaps
  let treeTask ← tree.waitAll

  -- We only start one task for all linters for now as most linters are fast and we simply want
  -- to unblock elaboration of the next command
  let cancelTk ← IO.CancelToken.new
  let lintAct ← wrapAsyncAsSnapshot (cancelTk? := cancelTk) fun infoSt => do
    let messages := tree.getAll.map (·.diagnostics.msgLog) |>.foldl (· ++ ·) .empty
    -- do not double-report
    let messages := messages.markAllReported
    modify fun st => { st with messages := st.messages ++ messages }
    modifyInfoState fun _ => infoSt
    runLinters stx lintersInfoPromise? lintersCodeQualityEntriesPromise
    if Parser.isTerminalCommand stx then
        -- TODO: support code actions in module linters
        -- Currently, code actions provided by terminal command are ignored
        runModuleLinters cmds

  let task ← BaseIO.bindTask (sync := true) (t := (← getInfoState).substituteLazy) fun infoSt =>
    BaseIO.mapTask (t := treeTask) fun _ =>
      lintAct infoSt
  logSnapshotTask { stx? := none, task, cancelTk? := cancelTk }
  modify fun s => { s with codeQualityEntryTasks :=
    s.codeQualityEntryTasks
                    |>.push (lintersCodeQualityEntriesPromise.resultD #[])
                    |>.push (moduleLintersCodeQualityEntriesPromise.resultD #[])}

  if let some lintersInfoPromise := lintersInfoPromise? then
    let infoHole ← liftCoreM mkFreshMVarId
    modifyInfoState fun s => { s with
      trees          := s.trees.modify 0 (pushInfoChild · (.hole infoHole))
      lazyAssignment := s.lazyAssignment
        |>.insert infoHole (lintersInfoPromise.resultD default)
    }

/-- Leaner: `Turbo.lintLater`, or the stateful linters of an earlier command still run in the task that `lean`
starts for them: their states are the input of this command's, which then wait for them in that task too. -/
private def Turbo.lintStatefulLater : CommandElabM Bool := do
  if ← Turbo.lintLater then return true
  if !(← Turbo.inOrderAsync (← getOptions)) then return false
  return !(← IO.hasFinished (← prevLinterStatesTask (← get).prevLinterStates))

open Language in
def runStatefulLintersAsync (stx : Syntax) : CommandElabM Unit := do
  if (← statefulLintersRef.get).isEmpty then return
  let statefulLintersCodeQualityEntriesPromise ← IO.Promise.new (α := Array Linter.CodeQualityLogEntry)
  if (!Elab.async.get (← getOptions) || (← Turbo.inOrderAsync (← getOptions))) &&
      !(← Turbo.lintStatefulLater) then
    -- We only block when switching the `Elab.async` in the middle of elaborating a file.
    let prev := (← prevLinterStatesTask (← get).prevLinterStates).get
    if ← Turbo.inOrderAsync (← getOptions) then
      -- Leaner: the task below, run at once, as in `runLintersAsync`.
      let lintersInfoPromise ← IO.Promise.new (α := InfoTree)
      let statePromise ← IO.Promise.new (α := Array LinterState)
      let messages ← Turbo.linterLog
      -- With a cancellation token of their own, as `lean`'s task has.
      let cancelTk ← IO.CancelToken.new
      let lintAct ← wrapAsyncAsSnapshot (cancelTk? := cancelTk) fun infoSt => do
        modify fun st => { st with messages := st.messages ++ messages }
        modifyInfoState fun _ => infoSt
        let postSt ← runStatefulLinters stx prev lintersInfoPromise statefulLintersCodeQualityEntriesPromise
        statePromise.resolve postSt
      Turbo.runLinterTask lintAct cancelTk
      unless ← lintersInfoPromise.isResolved do lintersInfoPromise.resolve default
      let inits ← initialLinterStates
      unless ← statePromise.isResolved do statePromise.resolve inits
      modify fun s => { s with
        prevLinterStates := some (statePromise.resultD inits)
        codeQualityEntryTasks := s.codeQualityEntryTasks.push <|
          statefulLintersCodeQualityEntriesPromise.resultD #[] }
      let infoHole ← liftCoreM mkFreshMVarId
      modifyInfoState fun s => { s with
        trees          := s.trees.modify 0 (pushInfoChild · (.hole infoHole))
        lazyAssignment := s.lazyAssignment.insert infoHole (lintersInfoPromise.resultD default) }
      return
    let postSt ← withoutModifyingEnv <|
      runStatefulLinters stx prev (codeQualityEntriesPromise? := statefulLintersCodeQualityEntriesPromise)
    modify fun s => { s with
      prevLinterStates := some (.pure postSt)
      codeQualityEntryTasks := s.codeQualityEntryTasks.push <|
        statefulLintersCodeQualityEntriesPromise.resultD #[] }
    return

  let mut snaps := (← get).snapshotTasks
  if let some elabSnap := (← read).snap? then
    snaps := snaps.push { stx? := none, cancelTk? := none, task := elabSnap.new.result!.map (sync := true) toSnapshotTree }
  let tree := SnapshotTree.mk { diagnostics := .empty } snaps
  let treeTask ← tree.waitAll

  let prevTask ← prevLinterStatesTask (← get).prevLinterStates
  let statePromise ← IO.Promise.new (α := Array LinterState)
  let inits ← initialLinterStates
  modify fun s => { s with prevLinterStates := some (statePromise.resultD inits) }

  let keepLinterInfo := (← getInfoState).enabled || !(← Turbo.infoTreesLeftOut)
  -- We create a promise for the info trees produced by the linters unless the checker leaves info trees out
  let lintersInfoPromise? ← if keepLinterInfo then some <$> IO.Promise.new (α := InfoTree) else pure none

  let cancelTk ← IO.CancelToken.new
  let lintAct ← wrapAsyncAsSnapshot (cancelTk? := cancelTk) fun (prev, infoSt) => do
    let messages := tree.getAll.map (·.diagnostics.msgLog) |>.foldl (· ++ ·) .empty
    let messages := messages.markAllReported
    modify fun st => { st with messages := st.messages ++ messages }
    modifyInfoState fun _ => infoSt
    let postSt ← runStatefulLinters stx prev lintersInfoPromise? statefulLintersCodeQualityEntriesPromise
    statePromise.resolve postSt

  let task ← BaseIO.bindTask (sync := true) (t := (← getInfoState).substituteLazy) fun infoSt =>
    BaseIO.bindTask (t := treeTask) fun _ =>
      BaseIO.mapTask (t := prevTask) fun prev =>
        lintAct (prev, infoSt)
  logSnapshotTask { stx? := none, task, cancelTk? := cancelTk }

  if let some lintersInfoPromise := lintersInfoPromise? then
    let infoHole ← liftCoreM mkFreshMVarId
    modifyInfoState fun s => { s with
      trees          := s.trees.modify 0 (pushInfoChild · (.hole infoHole))
      lazyAssignment := s.lazyAssignment
        |>.insert infoHole (lintersInfoPromise.resultD default)
    }
  modify fun s => { s with codeQualityEntryTasks :=
    s.codeQualityEntryTasks.push <| statefulLintersCodeQualityEntriesPromise.resultD #[] }

/--
Registers a command elaborator for the given syntax node kind.

A command elaborator should have type `Lean.Elab.Command.CommandElab` (which is
`Lean.Syntax → Lean.Elab.Term.CommandElabM Unit`), i.e. should take syntax of the given syntax
node kind as a parameter and perform an action.

The `elab_rules` and `elab` commands should usually be preferred over using this attribute
directly.
-/
@[builtin_doc]
unsafe builtin_initialize commandElabAttribute : KeyedDeclsAttribute CommandElab ←
  mkElabAttribute CommandElab `builtin_command_elab `command_elab `Lean.Parser.Command `Lean.Elab.Command.CommandElab "command"

private def mkInfoTree (elaborator : Name) (stx : Syntax) (trees : PersistentArray InfoTree) : CommandElabM InfoTree := do
  let ctx ← read
  let s ← get
  let scope := s.scopes.head!
  let tree := InfoTree.node (Info.ofCommandInfo { elaborator, stx }) trees
  let ctx := PartialContextInfo.commandCtx {
    env := s.env, cmdEnv? := some s.env, fileMap := ctx.fileMap, mctx := {},
    currNamespace := scope.currNamespace,
    openDecls := scope.openDecls, options := scope.opts, ngen := s.ngen
  }
  return InfoTree.context ctx tree

/--
Disables incremental command reuse *and* reporting for `act` if `cond` is true by setting
`Context.snap?` to `none`.
-/
def withoutCommandIncrementality (cond : Bool) (act : CommandElabM α) : CommandElabM α := do
  let opts ← getOptions
  -- Cancel old elaboration when discarding it (for commands without incrementality support)
  if cond then
    if let some old := (← read).snap?.bind (·.old?) then
      old.val.cancelRec
  withReader (fun ctx => { ctx with snap? := ctx.snap?.filter fun snap => Id.run do
    if let some old := snap.old? then
      if cond && opts.getBool `trace.Elab.reuse then
        dbg_trace "reuse stopped: guard failed at {old.stx}"
    return !cond
  }) act

private def elabCommandUsing (s : State) (stx : Syntax) : List (KeyedDeclsAttribute.AttributeEntry CommandElab) → CommandElabM Unit
  | []                => withInfoTreeContext (mkInfoTree := mkInfoTree `no_elab stx) <| throwError "unexpected syntax{indentD stx}"
  | (elabFn::elabFns) =>
    catchInternalId unsupportedSyntaxExceptionId
      (do
        -- prevent unsupported commands from accidentally accessing `Context.snap?` (e.g. by nested
        -- supported commands)
        withoutCommandIncrementality (!(← isIncrementalElab elabFn.declName)) do
        withInfoTreeContext (mkInfoTree := mkInfoTree elabFn.declName stx) do
         elabFn.value stx)
      (fun _ => do set s; elabCommandUsing s stx elabFns)

/-- Elaborate `x` with `stx` on the macro stack -/
def withMacroExpansion (beforeStx afterStx : Syntax) (x : CommandElabM α) : CommandElabM α :=
  withInfoContext (mkInfo := pure <| .ofMacroExpansionInfo { stx := beforeStx, output := afterStx, lctx := .empty }) do
    withReader (fun ctx => { ctx with macroStack := { before := beforeStx, after := afterStx } :: ctx.macroStack }) x

instance : MonadMacroAdapter CommandElabM where
  getNextMacroScope := return (← get).nextMacroScope
  setNextMacroScope next := modify fun s => { s with nextMacroScope := next }

instance : MonadRecDepth CommandElabM where
  withRecDepth d x := withReader (fun ctx => { ctx with currRecDepth := d }) x
  getRecDepth      := return (← read).currRecDepth
  getMaxRecDepth   := return (← get).maxRecDepth

builtin_initialize registerTraceClass `Elab.command

/-- Leaner: whether `lean` hands the command being elaborated no incremental snapshot (`snap?`), as where
`internal.cmdlineSnapshots` is on. The checker (`Lean.Turbo`) sets it for each command, to which it may hand a snapshot
of its own (candidate snapshots): `elabCommand` then elaborates the commands that a macro expands to (`… in`) as
without a snapshot: one recursion level below the sequence they form, rather than one level shallower (B328), and in
the macro scope that the sequence gets as a command (B334). Plain `lean` never sets it, and its language server
elaborates them as stock Lean's does. -/
builtin_initialize Turbo.cmdlineRecDepthRef : IO.Ref Bool ← IO.mkRef false

open Language in
/-- Snapshot after macro expansion of a command. -/
structure MacroExpandedSnapshot extends Snapshot where
  /-- The declaration name of the macro. -/
  macroDecl : Name
  /-- The expanded syntax tree. -/
  newStx    : Syntax
  /-- `State.nextMacroScope` after expansion. -/
  newNextMacroScope : Nat
  /-- Whether any traces were present after expansion. -/
  hasTraces : Bool
  /--
  Follow-up elaboration snapshots, one per command if `newStx` is a sequence of commands.
  -/
  next : Array (SnapshotTask DynamicSnapshot)
deriving TypeName
open Language in
instance : ToSnapshotTree MacroExpandedSnapshot where
  toSnapshotTreeM s := return ⟨← s.toSnapshot.transform, ← s.next.mapM (·.transform)⟩

partial def elabCommand (stx : Syntax) : CommandElabM Unit :=
  try
    go
  finally
    addTraceAsMessages
where go := do
  withLogging <| withRef stx <| withIncRecDepth <| withFreshMacroScope do
    match stx with
    | Syntax.node _ k args =>
      if k == nullKind then
        -- list of commands => elaborate in order
        -- The parser will only ever return a single command at a time, but syntax quotations can return multiple ones
        -- Incrementality is currently limited to the common case where the sequence is the direct
        -- output of a macro, see below.
        withoutCommandIncrementality true do
          args.forM elabCommand
      else
        let runCmd : CommandElabM Unit := do
          checkDeprecatedSyntax stx (← read).macroStack
          let s ← get
          let macroRes? ←
            if (macroAttribute.getEntries s.env k).isEmpty then
              pure none
            else
              liftMacroM <| expandMacroImpl? s.env stx
          match macroRes? with
          | some (decl, stxNew?) =>
            withInfoTreeContext (mkInfoTree := mkInfoTree decl stx) do
              let stxNew ← liftMacroM <| liftExcept stxNew?
              withMacroExpansion stx stxNew do
                -- Support incrementality; see also Note [Incremental Macros]
                if let some snap := (←read).snap? then
                  -- Unpack nested commands; see `MacroExpandedSnapshot.next`
                  let cmds := if stxNew.isOfKind nullKind then stxNew.getArgs else #[stxNew]
                  let nextMacroScope := (← get).nextMacroScope
                  let hasTraces := (← getTraceState).traces.size > 0
                  let oldSnap? := do
                    let oldSnap ← snap.old?
                    let oldSnap ← oldSnap.val.get.toTyped? MacroExpandedSnapshot
                    guard <| oldSnap.macroDecl == decl && oldSnap.newNextMacroScope == nextMacroScope
                    -- check absence of traces; see Note [Incremental Macros]
                    guard <| !oldSnap.hasTraces && !hasTraces
                    return oldSnap
                  if snap.old?.isSome && oldSnap?.isNone then
                    snap.old?.forM (·.val.cancelRec)
                  let oldCmds? := oldSnap?.map fun old =>
                    if old.newStx.isOfKind nullKind then old.newStx.getArgs else #[old.newStx]
                  let cmdPromises ← cmds.mapM fun _ => IO.Promise.new
                  let cancelTk? := (← read).cancelTk?
                  snap.new.resolve <| .ofTyped {
                    diagnostics := .empty
                    macroDecl := decl
                    newStx := stxNew
                    newNextMacroScope := nextMacroScope
                    hasTraces
                    next := Array.zipWith (fun cmdPromise cmd =>
                      { stx? := some cmd, task := cmdPromise.resultD default, cancelTk? }) cmdPromises cmds
                    : MacroExpandedSnapshot
                  }
                  -- Leaner: without a snapshot, a sequence is elaborated as a command first, one recursion level
                  -- above its commands and in a fresh macro scope (below); the checker does the same where `lean`
                  -- hands the command no snapshot (`Turbo.cmdlineRecDepthRef`, B328, B334).
                  let asOne := stxNew.isOfKind nullKind && (← Turbo.cmdlineRecDepthRef.get)
                  let elabCmds (x : CommandElabM Unit) : CommandElabM Unit :=
                    if asOne then withLogging <| withRef stxNew <| withIncRecDepth <| withFreshMacroScope x else x
                  elabCmds do
                  -- After the first command whose syntax tree changed, we must disable
                  -- incremental reuse
                  let mut reusedCmds := true
                  let opts ← getOptions
                  -- For each command, associate it with new promise and old snapshot, if any, and
                  -- elaborate recursively
                  for cmd in cmds, cmdPromise in cmdPromises, i in *...cmds.size do
                    let oldCmd? := oldCmds?.bind (·[i]?)
                    withReader ({ · with snap? := some {
                      new := cmdPromise
                      old? := do
                        guard reusedCmds
                        let old ← oldSnap?
                        return { stx := (← oldCmd?), val := (← old.next[i]?) }
                    } }) do
                      if oldSnap?.isSome && (← read).snap?.isNone then
                        oldSnap?.bind (·.next[i]?) |>.forM (·.cancelRec)
                      elabCommand cmd
                      -- Resolve promise for commands not supporting incrementality; waiting for
                      -- `withAlwaysResolvedPromises` to do this could block reporting by later
                      -- commands
                      cmdPromise.resolve default
                    reusedCmds := reusedCmds && oldCmd?.any (·.eqWithInfoAndTraceReuse opts cmd)
                else
                  elabCommand stxNew
          | _ =>
            match commandElabAttribute.getEntries s.env k with
            | []      =>
              withInfoTreeContext (mkInfoTree := mkInfoTree `no_elab stx) <|
                throwError "elaboration function for `{k}` has not been implemented"
            | elabFns => elabCommandUsing s stx elabFns
        if (← getOptions).hasTrace then
          withTraceNode `Elab.command (fun _ => return stx) (tag :=
            -- special case: show actual declaration kind for `declaration` commands
            (if stx.isOfKind ``Parser.Command.declaration then stx[1] else stx).getKind.toString) runCmd
        else
          runCmd
    | _ =>
      withInfoTreeContext (mkInfoTree := mkInfoTree `no_elab stx) <|
        throwError "unexpected command"

builtin_initialize registerTraceClass `Elab.input

/-- Option for showing elaboration errors from partial syntax errors. -/
register_builtin_option showPartialSyntaxErrors : Bool := {
  defValue := false
  descr    := "show elaboration errors from partial syntax trees (i.e. after parser recovery)"
}

builtin_initialize
  registerTraceClass `Elab.info
  registerTraceClass `Elab.snapshotTree

/--
If `hint?` is `some hint`, establishes a new context for macro scope naming and runs `act` in it,
otherwise runs `act` directly without changes.

Context names as documented in Note `Macro Scope Representation` help with avoiding rebuilds and
`prefer_native` lookup misses from macro scopes in declaration names and other exported information.
This function establishes a new context with a globally unique name by combining the name of the
current module with `hint` while also checking for previously used `hint`s in the same module.
Thus `hint` does not need to be unique but ensuring it is usually unique helps with keeping the
context name stable.

In the current implementation, we call `withInitQuotContext` once in `elabCommandTopLevel` using the
source input of the command as the hint. This helps with keeping macro scopes stable on changes to
other parts of the file but not on changes to the command itself. Thus in each *declaration*
elaborator we call `withInitQuotContext` again with the declaration name(s) as a hint so that
changes to any other part of the declaration do not change the context name.
-/
def withInitQuotContext (hint? : Option UInt64) (act : CommandElabM Unit) : CommandElabM Unit := do
  let some hint := hint?
    | act
  let mut idx := hint.toUInt32.toNat
  while (← get).usedQuotCtxts.contains ((← getMainModule).num idx |>.str "_hygCtx") do
    idx := idx + 1
  let quotCtx := (← getMainModule).num idx |>.str "_hygCtx"
  let nextMacroScope := (← get).nextMacroScope
  try
    modify fun st => { st with
      usedQuotCtxts  := st.usedQuotCtxts.insert quotCtx
      nextMacroScope := firstFrontendMacroScope + 1
    }
    withReader (fun ctx => { ctx with
      quotContext?   := some quotCtx
      currMacroScope := firstFrontendMacroScope
    }) act
  finally
    modify ({ · with nextMacroScope })

private partial def recordUsedSyntaxKinds (stx : Syntax) : CommandElabM Unit := do
  if let .node _ k .. := stx then
    -- do not record builtin parsers, they do not have to be imported
    if !(← Parser.builtinSyntaxNodeKindSetRef.get).contains k then
      recordExtraModUseFromDecl (isMeta := true) k
  stx.forArgsM recordUsedSyntaxKinds

/-- Leaner: how many calls of `elabCommandTopLevel` each thread is in (by `IO.getTID`) while they elaborate their
commands: a command that another elaborates (`#guard_msgs`, a metaprogram) is nested, and the enclosing command may
end its tasks only after the nested call returns. -/
private builtin_initialize Turbo.topLevelDepthsRef : IO.Ref (Array (UInt64 × Nat)) ← IO.mkRef #[]

/-- Leaner: counts this thread into a call of `elabCommandTopLevel` (`up`) or out of one. Not charged as heartbeats:
it is no work of `lean`'s. -/
private def Turbo.changeTopLevelDepth (up : Bool) : BaseIO Unit := do
  let heartbeats ← IO.getNumHeartbeats
  let tid ← IO.getTID
  Turbo.topLevelDepthsRef.modify fun depths =>
    match depths.findIdx? (·.1 == tid), up with
    | some i, true => depths.set! i (tid, depths[i]!.2 + 1)
    | some i, false => if depths[i]!.2 ≤ 1 then depths.eraseIdx! i else depths.set! i (tid, depths[i]!.2 - 1)
    | none, true => depths.push (tid, 1)
    | none, false => depths
  IO.setNumHeartbeats heartbeats

/-- Leaner: whether a call of `elabCommandTopLevel` on this thread is elaborating its command, so that a call made now
is nested in it (`Turbo.topLevelDepthsRef`). -/
private def Turbo.inTopLevel : BaseIO Bool := do
  let heartbeats ← IO.getNumHeartbeats
  let tid ← IO.getTID
  let inside := (← Turbo.topLevelDepthsRef.get).any (·.1 == tid)
  IO.setNumHeartbeats heartbeats
  return inside

/--
`elabCommand` wrapper that should be used for the initial invocation, not for recursive calls after
macro expansion etc.
-/
def elabCommandTopLevel (stx : Syntax) (cmds : Array Syntax := #[]) : CommandElabM Unit := withRef stx do profileitM Exception "elaboration" (← getOptions) do
  withReader ({ · with suppressElabErrors :=
    stx.hasMissing && !showPartialSyntaxErrors.get (← getOptions) }) do
  -- initialize quotation context using hash of input string
  let ss? := stx.getSubstring? (withLeading := false) (withTrailing := false)
  withInitQuotContext (ss?.map (hash ·.toString.trimAscii.copy)) do
  -- Leaner: the snapshot tasks an enclosing command logged before this call (`Turbo.inOrderAsync` below).
  let tasksBefore := (← get).snapshotTasks.size
  -- Reset messages and info state, which are both per-command
  modify fun st => { st with messages := {}, infoState := { enabled := st.infoState.enabled } }
  try
    -- Leaner: the commands that `elabCommand` elaborates are nested in this call (`Turbo.inTopLevel`).
    Turbo.changeTopLevelDepth true
    -- We should *not* factor out `elabCommand`'s `withLogging` to here since it would make its error
    -- recovery more coarse. In particular, if `c` in `set_option ... in $c` fails, the remaining
    -- `end` command of the `in` macro would be skipped and the option would be leaked to the outside!
    elabCommand stx
  finally
    Turbo.changeTopLevelDepth false
    -- This call could be placed at a prior point in this function except that it
    -- would then record uses of `#guard_msgs` before that elaborator is run, which
    -- would increase noise in related tests. Thus all other things being equal, we
    -- place it here.
    recordUsedSyntaxKinds stx
    -- Make sure `snap?` is definitely resolved; we do not use it for reporting as `#guard_msgs` may
    -- be the caller of this function and add new messages and info trees
    if let some snap := (← read).snap? then
      snap.new.resolve default
  -- Leaner: `Turbo.inOrderAsync`. There `lean` runs the linters below in a task that waits for the command's
  -- snapshot tasks, such as a theorem's proof, and sees their messages and info trees; the checker runs that task
  -- at once (`runLintersAsync`), so it waits here for the tasks this command logged, and for those its incremental
  -- snapshot holds (`Turbo.snapTasks`), and puts their info trees in their holes. Their messages stay in them, as in `lean`: they are reported after all of the command's own, and a
  -- later `elabCommandTopLevel` of an enclosing command, which empties the log, leaves them alone. The tasks the
  -- enclosing command logged before this call are its own: it may end them only after this call returns, so while
  -- one of them has not ended, this call waits for none, and its linters wait for them all in `lean`'s task
  -- (`Turbo.lintLater`), which the outermost call waits for. So may the tasks of this call: an enclosing command
  -- (`Turbo.inTopLevel`) may end them only after this call returns, so a nested call waits for none either, and
  -- takes their info trees only once they have all ended.
  if ← Turbo.inOrderAsync (← getOptions) then
    let tasks := (← get).snapshotTasks
    if ← Turbo.allEnded (.mk { diagnostics := .empty } (tasks.extract 0 tasksBefore)) then
      let tree : Language.SnapshotTree :=
        .mk { diagnostics := .empty } (tasks.extract tasksBefore tasks.size ++ (← Turbo.snapTasks))
      if !(← Turbo.inTopLevel) || (← Turbo.allEnded tree) then
        -- Until the check's deadline or cancellation, which ends the command: a task may never end, such as one
        -- that waits for what a later command does (`Turbo.waitEnded`).
        unless ← Turbo.waitEnded (← tree.waitAll) do throwInterruptException
        let infoState ← Turbo.substituteLazyNow (← getInfoState)
        unless ← Turbo.waitEnded infoState do throwInterruptException
        modify fun st => { st with infoState := infoState.get }

  -- Run the linters, unless `#guard_msgs` is present, which is special and runs `elabCommandTopLevel` itself,
  -- so it is a "super-top-level" command. This is the only command that does this, so we just special case it here
  -- rather than engineer a general solution.
  unless (stx.find? (·.isOfKind ``Lean.guardMsgsCmd)).isSome do
    withLogging do
      runLintersAsync stx cmds
      runStatefulLintersAsync stx

/-- Adapt a syntax transformation to a regular, command-producing elaborator. -/
def adaptExpander (exp : Syntax → CommandElabM Syntax) : CommandElab := fun stx => do
  let stx' ← exp stx
  withMacroExpansion stx stx' <| elabCommand stx'

private def getVarDecls (s : State) : Array Syntax :=
  s.scopes.head!.varDecls

instance {α} : Inhabited (CommandElabM α) where
  default := throw default

/--
The environment linter framework needs to be able to run linters with the same context
as `liftTermElabM`, so we expose that context as a public function here.
-/
def mkMetaContext : Meta.Context := {
  keyedConfig := Meta.Config.toConfigWithKey { foApprox := true, ctxApprox := true, quasiPatternApprox := true }
}

open Lean.Parser.Term in
/-- Return identifier names in the given bracketed binder. -/
def getBracketedBinderIds : Syntax → CommandElabM (Array Name)
  | `(bracketedBinderF|($ids* $[: $ty?]? $(_annot?)?)) => return ids.map Syntax.getId
  | `(bracketedBinderF|{$ids* $[: $ty?]?})             => return ids.map Syntax.getId
  | `(bracketedBinderF|⦃$ids* : $_⦄)                   => return ids.map Syntax.getId
  | `(bracketedBinderF|[$id : $_])                     => return #[id.getId]
  | `(bracketedBinderF|[$_])                           => return #[Name.anonymous]
  | _                                                  => throwUnsupportedSyntax

private def mkTermContext (ctx : Context) (s : State) : CommandElabM Term.Context := do
  let scope      := s.scopes.head!
  let mut sectionVars := {}
  for id in (← scope.varDecls.flatMapM getBracketedBinderIds), uid in scope.varUIds do
    sectionVars := sectionVars.insert id uid
  return {
    macroStack             := ctx.macroStack
    sectionVars            := sectionVars
    isNoncomputableSection := scope.isNoncomputable
    isMetaSection          := scope.isMeta }

/--
Lift the `TermElabM` monadic action `x` into a `CommandElabM` monadic action.

Note that `x` is executed with an empty message log. Thus, `x` cannot modify/view messages produced by
previous commands.

If you need to access the free variables corresponding to the ones declared using the `variable` command,
consider using `runTermElabM`.

Recall that `TermElabM` actions can automatically lift `MetaM` and `CoreM` actions.
Example:
```
public import Lean

open Lean Elab Command Meta

def printExpr (e : Expr) : MetaM Unit := do
  IO.println s!"{← ppExpr e} : {← ppExpr (← inferType e)}"

#eval
  liftTermElabM do
    printExpr (mkConst ``Nat)
```
-/
def liftTermElabM (x : TermElabM α) : CommandElabM α := do
  let ctx ← read
  let s   ← get
  -- dbg_trace "heartbeats: {heartbeats}"
  let scope := s.scopes.head!
  -- We execute `x` with an empty message log. Thus, `x` cannot modify/view messages produced by previous commands.
  -- This is useful for implementing `runTermElabM` where we use `Term.resetMessageLog`
  let x : TermElabM _  := withSaveInfoContext x
  -- make sure `observing` below also catches runtime exceptions (like we do by default in
  -- `CommandElabM`)
  let _ := MonadAlwaysExcept.except (m := TermElabM)
  let x : MetaM _ := (observing (try x finally Meta.reportDiag)).run (← mkTermContext ctx s) { levelNames := scope.levelNames }
  let x : CoreM _ := x.run mkMetaContext {}
  let ((ea, _), _) ← runCore x
  MonadExcept.ofExcept ea

instance : MonadEval TermElabM CommandElabM where
  monadEval := liftTermElabM

/-- Cached pure elaboration of `scope.varDecls`. Owns `env` and `scope` so pointer-address
fast checks cannot suffer ABA recycling. Only populated when `infoState.enabled == false`,
tracing/diagnostics are off, `varDecls` is syntactically+macro-verified side-effect-free,
and elaboration produces zero messages, zero env changes, and zero pending synthetic mvars. -/
private structure SectionVarCacheEntry where
  env                 : Environment
  envAddr             : USize
  isExporting         : Bool
  scope               : Scope
  optsAddr            : USize
  varDeclsAddr        : USize
  varUIdsAddr         : USize
  openDeclsAddr       : USize
  levelNamesAddr      : USize
  maxRecDepth         : Nat
  suppressElabErrors  : Bool
  ngenPrefix          : Name
  ngenIdx             : Nat
  quotContext         : Name
  initCurrMacroScope  : MacroScope
  initNextMacroScope  : MacroScope
  finalNextMacroScope : MacroScope
  mctx                : MetavarContext
  zetaDeltaFVarIds    : FVarIdSet
  termState           : Term.State
  lctx                : LocalContext
  localInstances      : LocalInstances
  sectionFVars        : NameMap Expr
  xs                  : Array Expr

private builtin_initialize sectionVarCacheRef : IO.Ref (Array SectionVarCacheEntry) ← IO.mkRef #[]

builtin_initialize Turbo.beforeRegionsFreed do sectionVarCacheRef.set #[]

private def declNGenEq (a b : DeclNameGenerator) : Bool :=
  a.namePrefix == b.namePrefix && a.idx == b.idx && a.parentIdxs == b.parentIdxs

private def hasNameComponent (n : Name) (pred : String → Bool) : Bool :=
  match n with
  | .str p s => pred s || hasNameComponent p pred
  | .num p _ => hasNameComponent p pred
  | .anonymous => false

private def isDisallowedVarElabKind (k : SyntaxNodeKind) : Bool :=
  k == `Lean.Parser.Term.byTactic ||
  k == `Lean.Parser.Term.byTactic' ||
  k == `Lean.byElab ||
  k == `Lean.Parser.Term.declName ||
  k == `Lean.Parser.Term.includeStr ||
  k == `Lean.Parser.Term.idbg ||
  k == `Lean.Parser.Term.omission ||
  k == `Lean.Parser.Term.sorry ||
  k == `Lean.Parser.Term.panic ||
  k == `Lean.Parser.Term.debugAssert ||
  k == `Lean.Parser.Term.tacticSeq ||
  k == `Lean.Parser.Term.binderTactic ||
  k == `Lean.Parser.Term.do

private def isKnownPureImportedVarElab (env : Environment) (k : SyntaxNodeKind) (declName : Name) : Bool :=
  (env.getModuleIdxFor? declName).isSome &&
    (hasNameComponent declName (fun s => s == "TypeStar" || s == "typeStar" || s == "sortStar" || s == "categoryStar") ||
      match k with
      | .str _ s => s == "termType*" || s == "termSort*" || s == "termCategory*" ||
                    s == "typeStar" || s == "sortStar" || s == "categoryStar"
      | _ => false)

/-- Pure check that `varDecls` expands strictly to pure term syntax with no tactic blocks, `by_elab`,
IO/context-sensitive builtins, or arbitrary custom `term_elab`s (such as `changing_section_type`).
Runs macro expansion in an isolated `MacroM` state so it never mutates `Core.State`. -/
private partial def isPureVarDecls (env : Environment) (scope : Scope) (quotCtx : Name)
    (currMacroScope : MacroScope) (maxRecDepth : Nat) : Bool :=
  let methods := Macro.mkMethods {
    expandMacro? := fun stx => do
      match (← expandMacroImpl? env stx) with
      | some (_, stx?) => liftExcept stx?
      | none           => return none
    hasDecl := fun declName => do
      let env := env.setExporting false
      return env.contains (mkPrivateName env declName) || env.contains (privateToUserName declName)
    getCurrNamespace := return scope.currNamespace
    resolveNamespace := fun n => return ResolveName.resolveNamespace env scope.currNamespace scope.openDecls n
    resolveGlobalName := fun n => return ResolveName.resolveGlobalName env scope.opts scope.currNamespace scope.openDecls n
  }
  let rec go (fuel : Nat) (stx : Syntax) : Bool :=
    if fuel == 0 then false
    else
      match stx with
      | .node _ k args =>
        if isDisallowedVarElabKind k then
          false
        else
          let macros := macroAttribute.getEntries env k
          let expanded? : Option (Option Syntax) :=
            if macros.isEmpty then
              some none
            else
              let mctx : Macro.Context := {
                methods
                ref := stx
                currMacroScope
                quotContext := quotCtx
                currRecDepth := 0
                maxRecDepth
              }
              match expandMacroImpl? env stx mctx default with
              | .ok (some (_, .ok stxNew)) _ => some (some stxNew)
              | .ok (some (_, .error _)) _   => none
              | .ok none _                   => some none
              | .error _ _                   => none
          match expanded? with
          | none => false
          | some (some stxNew) => go (fuel - 1) stxNew
          | some none =>
            let elabs := Term.termElabAttribute.getEntries env k
            -- Reject non-builtin elaborators AND elaborators declared in the current module (which Lean
            -- also marks `isBuiltin := true`, B270), except known pure imported ones.
            if elabs.any fun e =>
                (!e.isBuiltin || (env.contains e.declName && (env.getModuleIdxFor? e.declName).isNone)) &&
                !isKnownPureImportedVarElab env k e.declName then
              false
            else
              args.all (go fuel)
      | _ => true
  scope.varDecls.all fun b => go 64 b.raw

private def lookupSectionVarCache (s : State) (ctx : Context) (scope : Scope) (quotCtx : Name) :
    BaseIO (Option SectionVarCacheEntry) := do
  let entries ← sectionVarCacheRef.get
  if entries.isEmpty then return none
  let envAddr := Meta.stateAddr s.env
  let optsAddr := Meta.stateAddr scope.opts
  let varDeclsAddr := Meta.stateAddr scope.varDecls
  let varUIdsAddr := Meta.stateAddr scope.varUIds
  let openDeclsAddr := Meta.stateAddr scope.openDecls
  let levelNamesAddr := Meta.stateAddr scope.levelNames
  let mut i := entries.size
  while i > 0 do
    i := i - 1
    if h : i < entries.size then
      let e := entries[i]
      if e.envAddr == envAddr &&
         e.isExporting == s.env.isExporting &&
         e.maxRecDepth == s.maxRecDepth &&
         e.suppressElabErrors == ctx.suppressElabErrors &&
         e.ngenPrefix == s.ngen.namePrefix &&
         e.scope.isNoncomputable == scope.isNoncomputable &&
         e.scope.isMeta == scope.isMeta &&
         e.scope.currNamespace == scope.currNamespace &&
         (e.varDeclsAddr == varDeclsAddr || e.scope.varDecls == scope.varDecls) &&
         (e.varUIdsAddr == varUIdsAddr || e.scope.varUIds == scope.varUIds) &&
         (e.openDeclsAddr == openDeclsAddr || e.scope.openDecls == scope.openDecls) &&
         (e.levelNamesAddr == levelNamesAddr || e.scope.levelNames == scope.levelNames) &&
         (e.optsAddr == optsAddr || e.scope.opts == scope.opts) &&
         (quotCtx != e.quotContext ||
          ctx.currMacroScope == e.initCurrMacroScope ||
          ctx.currMacroScope < e.initNextMacroScope ||
          ctx.currMacroScope >= e.finalNextMacroScope) then
        return some e
  return none

private def storeSectionVarCache (entry : SectionVarCacheEntry) : BaseIO Unit :=
  sectionVarCacheRef.modify fun entries =>
    let entries := if entries.size >= 64 then entries.eraseIdxIfInBounds 0 else entries
    entries.push entry

/--
Execute the monadic action `elabFn xs` as a `CommandElabM` monadic action, where `xs` are free variables
corresponding to all active scoped variables declared using the `variable` command.

This method is similar to `liftTermElabM`, but it elaborates all scoped variables declared using the `variable`
command. Their messages are dropped, as the `variable` commands reported them, unless
`reportVariableErrors` is set for variables declared without that check (see `checkVariableBinders`).

Example:
```
public import Lean

public section

open Lean Elab Command Meta

variable {α : Type u} {f : α → α}
variable (n : Nat)

#eval
  runTermElabM fun xs => do
    for x in xs do
      IO.println s!"{← ppExpr x} : {← ppExpr (← inferType x)}"
```
-/
def runTermElabMCore (elabFn : Array Expr → TermElabM α) (reportVariableErrors : Bool) : CommandElabM α := do
  let scope ← getScope
  if scope.varDecls.isEmpty then
    return ← liftTermElabM (Term.withoutAutoBoundImplicit <| elabFn #[])
  let s ← get
  let ctx ← read
  let cacheEligible :=
    !s.infoState.enabled && !scope.opts.hasTrace && !diagnostics.get scope.opts &&
    ctx.macroStack.isEmpty && ctx.currRecDepth == 0
  let quotCtx ← MonadQuotation.getMainModule
  if cacheEligible then
    if let some entry ← lookupSectionVarCache s ctx scope quotCtx then
      return ← liftTermElabM do
        modifyThe Core.State fun cs => { cs with
          ngen := { cs.ngen with idx := max cs.ngen.idx entry.ngenIdx }
          nextMacroScope := max cs.nextMacroScope entry.finalNextMacroScope
        }
        modifyThe Meta.State fun ms => { ms with
          mctx := entry.mctx
          zetaDeltaFVarIds := entry.zetaDeltaFVarIds
        }
        set entry.termState
        Meta.withLCtx entry.lctx entry.localInstances do
          withReader ({ · with sectionFVars := entry.sectionFVars }) do
            Term.withoutAutoBoundImplicit <| elabFn entry.xs
  let initCmdEnv := s.env
  let initNextMacroScope := s.nextMacroScope
  let initSnapshotTasksSize := s.snapshotTasks.size
  let initAuxDeclNGen := s.auxDeclNGen
  liftTermElabM <| do
    let envBeforeCoreAddr := Meta.stateAddr (← getEnv)
    let maybeCacheAndRun (hadMessages : Bool) (sectionFVars : NameMap Expr) (xs : Array Expr) : TermElabM α := do
      if cacheEligible && !hadMessages then
        let coreS ← getThe Core.State
        let metaS ← getThe Meta.State
        let termS ← get
        if Meta.stateAddr coreS.env == envBeforeCoreAddr &&
           coreS.traceState.traces.isEmpty &&
           coreS.snapshotTasks.size == initSnapshotTasksSize &&
           declNGenEq coreS.auxDeclNGen initAuxDeclNGen &&
           metaS.postponed.isEmpty &&
           termS.pendingMVars.isEmpty &&
           termS.syntheticMVars.isEmpty &&
           termS.letRecsToLift.isEmpty then
          if isPureVarDecls coreS.env scope quotCtx ctx.currMacroScope s.maxRecDepth then
            let lctx ← getLCtx
            let localInstances ← Meta.getLocalInstances
            storeSectionVarCache {
              env := initCmdEnv
              envAddr := Meta.stateAddr initCmdEnv
              isExporting := initCmdEnv.isExporting
              scope
              optsAddr := Meta.stateAddr scope.opts
              varDeclsAddr := Meta.stateAddr scope.varDecls
              varUIdsAddr := Meta.stateAddr scope.varUIds
              openDeclsAddr := Meta.stateAddr scope.openDecls
              levelNamesAddr := Meta.stateAddr scope.levelNames
              maxRecDepth := s.maxRecDepth
              suppressElabErrors := ctx.suppressElabErrors
              ngenPrefix := s.ngen.namePrefix
              ngenIdx := coreS.ngen.idx
              quotContext := quotCtx
              initCurrMacroScope := ctx.currMacroScope
              initNextMacroScope
              finalNextMacroScope := coreS.nextMacroScope
              mctx := metaS.mctx
              zetaDeltaFVarIds := metaS.zetaDeltaFVarIds
              termState := termS
              lctx
              localInstances
              sectionFVars
              xs
            }
      Term.withoutAutoBoundImplicit <| elabFn xs
    Term.withAutoBoundImplicit <|
      -- Until the log is reset below, an error of the binders is one a later step discards (`Turbo.savedStates`).
      (do unless reportVariableErrors do Turbo.noteSavedState) *> Term.elabBinders scope.varDecls fun xs => do
        -- We need to synthesize postponed terms because this is a checkpoint for the auto-bound implicit feature
        -- If we don't use this checkpoint here, then auto-bound implicits in the postponed terms will not be handled correctly.
        Term.synthesizeSyntheticMVarsNoPostponing
        let mut sectionFVars := {}
        for uid in scope.varUIds, x in xs do
          sectionFVars := sectionFVars.insert uid x
        withReader ({ · with sectionFVars := sectionFVars }) do
          let msgLog ← Core.getMessageLog
          let hadMessages := !msgLog.reported.isEmpty || !msgLog.unreported.isEmpty
          -- We don't want to store messages produced when elaborating `(getVarDecls s)` because they have already been saved when we elaborated the `variable`(s) command.
          -- So, we use `Core.resetMessageLog`.
          unless reportVariableErrors do
            Core.resetMessageLog
            Turbo.dropSavedState
          let xs ← Term.addAutoBoundImplicits xs none
          if xs.all (·.isFVar) then
            maybeCacheAndRun hadMessages sectionFVars xs
          else
            -- Abstract any mvars that appear in `xs` using `mkForallFVars` (the type `mkSort Level.zero` is an arbitrary placeholder)
            -- and then rebuild the local context from scratch.
            -- Resetting prevents the local context from including the original fvars from `xs`.
            let ctxType ← Meta.mkForallFVars' xs (mkSort Level.zero)
            Meta.withLCtx {} {} <| Meta.forallBoundedTelescope ctxType xs.size fun xs _ =>
              Term.withoutAutoBoundImplicit <| elabFn xs

/-- `runTermElabMCore` for variables that their `variable` commands have checked. -/
def runTermElabM (elabFn : Array Expr → TermElabM α) : CommandElabM α :=
  runTermElabMCore elabFn false

private def liftAttrM {α} (x : AttrM α) : CommandElabM α := do
  liftCoreM x

/--
Return the stack of all currently active scopes:
the base scope always comes last; new scopes are prepended in the front.
In particular, the current scope is always the first element.
-/
def getScopes : CommandElabM (List Scope) := do
  pure (← get).scopes

def modifyScope (f : Scope → Scope) : CommandElabM Unit :=
  modify fun s => { s with
    scopes := match s.scopes with
      | h::t => f h :: t
      | []   => unreachable!
  }

def withScope (f : Scope → Scope) (x : CommandElabM α) : CommandElabM α := do
  match (← get).scopes with
  | [] => x
  | h :: t =>
    try
      modify fun s => { s with scopes := f h :: t }
      x
    finally
      modify fun s => { s with scopes := h :: t }

def getLevelNames : CommandElabM (List Name) :=
  return (← getScope).levelNames

def addUnivLevel (idStx : Syntax) : CommandElabM Unit := withRef idStx do
  let id := idStx.getId
  let levelNames ← getLevelNames
  if levelNames.elem id then
    throwAlreadyDeclaredUniverseLevel id
  else
    modifyScope fun scope => { scope with levelNames := id :: scope.levelNames }

end Elab.Command

open Elab Command MonadRecDepth

private def liftCommandElabMCore (cmd : CommandElabM α) (throwOnError : Bool) : CoreM α := do
  let s : Core.State ← get
  let ctx : Core.Context ← read
  let (a, commandState) ←
    cmd.run {
      fileName := ctx.fileName
      fileMap := ctx.fileMap
      currRecDepth := ctx.currRecDepth
      currMacroScope := ctx.currMacroScope
      ref := ctx.ref
      snap? := none
      cancelTk? := ctx.cancelTk?
      suppressElabErrors := ctx.suppressElabErrors
    } |>.run {
      env := s.env
      nextMacroScope := s.nextMacroScope
      maxRecDepth := ctx.maxRecDepth
      ngen := s.ngen
      auxDeclNGen := s.auxDeclNGen
      scopes := [{ header := "", opts := ctx.options }]
      infoState.enabled := s.infoState.enabled
    }
  modify fun coreState => { coreState with
    env := commandState.env
    nextMacroScope := commandState.nextMacroScope
    ngen := commandState.ngen
    auxDeclNGen := commandState.auxDeclNGen
    traceState.traces := coreState.traceState.traces ++ commandState.traceState.traces
  }
  if throwOnError then
    if let some err := commandState.messages.toArray.find? (·.severity matches .error) then
      throwError err.data
  modify fun coreState => { coreState with
    infoState.trees := coreState.infoState.trees.append commandState.infoState.trees
    messages := coreState.messages ++ commandState.messages
  }
  return a

/--
Lifts an action in `CommandElabM` into `CoreM`, updating the environment,
messages, info trees, traces, the name generator, and macro scopes.
The action is run in a context with an empty message log, empty trace state, and empty info trees.

If `throwOnError` is true, then if the command produces an error message, it is converted into an exception.
In this case, info trees and messages are not carried over.

Commands that modify the processing of subsequent commands,
such as `open` and `namespace` commands,
only have an effect for the remainder of the `CommandElabM` computation passed here,
and do not affect subsequent commands.

*Warning:* when using this from `MetaM` monads, the caches are *not* reset.
If the command defines new instances for example, you should use `Lean.Meta.resetSynthInstanceCache`
to reset the instance cache.
While the `modifyEnv` function for `MetaM` clears its caches entirely,
`liftCommandElabM` has no way to reset these caches.
-/
def liftCommandElabM (cmd : CommandElabM α) (throwOnError : Bool := true) : CoreM α := do
  -- `observing` ensures that if `cmd` throws an exception we still thread state back to `CoreM`.
  MonadExcept.ofExcept (← liftCommandElabMCore (observing cmd) throwOnError)

export Elab.Command (Linter addLinter)

namespace Parser.Command

/--
Returns syntax for `private` or `public` visibility depending on `isPublic`. This function should be
used to generate visibility syntax for declarations that is independent of the presence of
`public section`s.
-/
def visibility.ofBool (isPublic : Bool) : TSyntax ``visibility :=
  Unhygienic.run <| if isPublic then `(visibility| public) else `(visibility| private)

/--
Returns syntax for `private` if `attrKind` is `local` and `public` otherwise.
-/
def visibility.ofAttrKind (attrKind : TSyntax ``Term.attrKind) : TSyntax ``visibility :=
  visibility.ofBool <| !attrKind matches `(attrKind| local)

end Parser.Command

end Lean
