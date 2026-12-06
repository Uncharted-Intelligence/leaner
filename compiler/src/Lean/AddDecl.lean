/-
Copyright (c) 2024 Amazon.com, Inc. or its affiliates. All Rights Reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Meta.Sorry
public import Lean.Util.CollectAxioms
public import Lean.OriginalConstKind
public import Lean.AutoDecl
import Lean.Linter.Init
import Lean.Compiler.MetaAttr
import Lean.Util.RecDepth
import all Lean.OriginalConstKind  -- for accessing `privateConstKindsExt`

public section

namespace Lean

/-- Adds given declaration to the environment, respecting `debug.skipKernelTC`. -/
def Kernel.Environment.addDecl (env : Environment) (opts : Options) (decl : Declaration)
    (cancelTk? : Option IO.CancelToken := none) : Except Exception Environment :=
  if debug.skipKernelTC.get opts then
    addDeclWithoutChecking env decl
  else
    addDeclCore env (Core.getMaxHeartbeats opts).toUSize (maxRecDepth.get opts).toUSize decl cancelTk?

private def Environment.addDeclAux (env : Environment) (opts : Options) (decl : Declaration)
    (cancelTk? : Option IO.CancelToken := none) : Except Kernel.Exception Environment :=
  env.addDeclCore (Core.getMaxHeartbeats opts).toUSize (maxRecDepth.get opts).toUSize decl cancelTk?
    (!debug.skipKernelTC.get opts)

open Linter in
/--
Saves the state of `Lean.Option`s associated with environment linters into `envLinterSnapshotExt`
-/
def snapshotEnvLinterOptions (declName : Name) : CoreM Unit := do
  let envLinterOpts ← envLinterOptionsRef.get
  unless envLinterOpts.isEmpty do
    let linterOptions ← getLinterOptions
    unless ← isAutoDeclOrPrivate_Internal declName do
      let mut snapshot : NameMap Bool := {}
      for opt in envLinterOpts do
        snapshot := snapshot.insert opt.name (getLinterValue opt linterOptions)
      modifyEnv (envLinterSnapshotExt.insert · declName snapshot)

private def isNamespaceName : Name → Bool
  | .str .anonymous _ => true
  | .str p _          => isNamespaceName p
  | _                 => false

private def registerNamePrefixes (env : Environment) (name : Name) : Environment :=
  -- namespaces are based on the un-encoded name (`isNamespaceName` is false for any private name)
  let name := privateToUserName name
  match name with
    | .str _ s =>
      if s.front == '_' then
        -- Do not register namespaces that only contain internal declarations.
        env
      else
        go env name
    | _ => env
where go env
  | .str p _ => if isNamespaceName p then go (env.registerNamespace p) p else env
  | _        => env

/-- If `warn.sorry` is set to true, then, so long as the message log does not already have any errors,
declarations with `sorryAx` generate the "declaration uses `sorry`" warning. -/
register_builtin_option warn.sorry : Bool := {
  defValue := true
  descr    := "warn about uses of `sorry` in declarations added to the environment"
}

/--
If the `warn.sorry` option is set to true and there are no errors in the log already,
logs a warning if the declaration uses `sorry`.
-/
def warnIfUsesSorry (decl : Declaration) : CoreM Unit := do
  if warn.sorry.get (← getOptions) then
    if !(← MonadLog.hasErrors) && decl.hasSorry then
      -- Find an actual sorry expression to use for `sorry`.
      -- That way the user can hover over it to see its type and use "go to definition" if it is a labeled sorry.
      let findSorry : StateRefT (Array (Bool × MessageData)) MetaM Unit := decl.forEachSorryM fun s => do
        let s' ← addMessageContext s
        modify fun arr => arr.push (s.isSyntheticSorry, s')
      let (_, sorries) ← findSorry |>.run #[] |>.run'
      -- Prefer reporting a synthetic sorry.
      -- These can appear without logged errors if `decl` is referring to declarations with elaboration errors;
      -- that's where a user should direct their focus.
      if let some (_, s) := sorries.find? (·.1) <|> sorries[0]? then
        logWarning <| .tagged `hasSorry m!"declaration uses `{s}`"
      else
        -- This case should not happen, but it ensures a warning will get logged no matter what.
        logWarning <| .tagged `hasSorry m!"declaration uses `sorry`"

builtin_initialize
  registerTraceClass `addDecl

/-- Leaner: the limits the kernel checks a declaration under where `addDecl` adds it: the heartbeats
(`Core.getMaxHeartbeats`) and the recursion depth (`maxRecDepth`) of the options in force, which `lean` hands the
kernel (`Environment.addDeclAux`). -/
structure Turbo.KernelLimits where
  maxHeartbeats : Nat
  maxRecDepth : Nat
  deriving Inhabited

/-- Leaner: the kernel limits of each declaration that `addDecl` adds, which `lean` checks it under, there or in the task
it starts for it. The checker (`Lean.Turbo`) leaves to itself the kernel's check of what `lean` checks in a task
(`Turbo.kernelDeferredRef`), and then checks each declaration the candidate added under these (B330). Recorded
whatever `debug.skipKernelTC` says. Kept in the environment, so that a declaration restored from an earlier
candidate's snapshot keeps them; one added on another branch, as in a realization, has none. -/
builtin_initialize Turbo.kernelLimitsExt : EnvExtension (NameMap Turbo.KernelLimits) ←
  registerEnvExtension (pure {}) (asyncMode := .local)

/-- Leaner: whether `addDecl` leaves to the checker (`Lean.Turbo`) the kernel's check of a declaration that `lean`
checks in a task (`Turbo.checkedAtOnce`); the checker checks every declaration it keeps afterwards, under the limits
recorded for it (`Turbo.kernelLimitsExt`), and those it does not keep where `lean` reports their tasks' errors
(`Turbo.deferredDeclsRef`). The checker sets this, not `debug.skipKernelTC`, so that a candidate's code reads the
options `lean` gives it, in which the kernel is on (B337). -/
builtin_initialize Turbo.kernelDeferredRef : IO.Ref Bool ← IO.mkRef false

/-- Leaner: whether `lean` checks `decl` in the kernel where `addDecl` adds it, under the options `opts` in force
there, rather than in a task it starts for it: a declaration of a kind that `addDecl` always adds so (inductive types,
a block of several definitions, the quotient), and any declaration added where `Elab.async` is set off, as
`decide +kernel` sets it for its lemma and `#eval` for its definition. `lean` turns `Elab.async` on for a file, and
the checker's scope leaves it unset, so that such a site can be told apart (B338). The checker makes these checks
where `lean` makes them: a tactic can catch the kernel's failure, and the kernel's work is charged to the
elaboration (B341). -/
def Turbo.checkedAtOnce (decl : Declaration) (opts : Options) : Bool :=
  (match decl with
    | .thmDecl _ | .defnDecl _ | .mutualDefnDecl [_] | .opaqueDecl _ | .axiomDecl _ => false
    | _ => true) ||
  (opts.contains `Elab.async && !Elab.async.get opts)

/-- Leaner: `f ()` with this thread's kernel heartbeat count started at 0, as `lean` starts it in a task, and put back
after (`runtime/interrupt.cpp`). -/
@[extern "lean_turbo_with_fresh_kernel_heartbeats"]
def Turbo.withFreshKernelHeartbeats {α : Type} (f : Unit → α) : α := f ()

/-- Leaner: a declaration that `lean` checks in a task (`Turbo.checkedAtOnce`) and whose check `addDecl` left to the
checker (`Turbo.kernelDeferredRef`), recorded while the checker collects them (`Turbo.deferredDeclsRef`): what the
check needs, the environment it was added to and the limits `lean` checks it under, and what `lean` reports a failure
with, where the task logs it: the options, the namespaces and the position of the reference it was added at (B338).
`addDecl` logs a snapshot task that marks it (`Turbo.deferredMarker`) where `lean` logs the task: a restored state
drops the mark as it drops `lean`'s task, with the error the task would report. -/
structure Turbo.DeferredDecl where
  id : Nat
  env : Environment
  decl : Declaration
  limits : Turbo.KernelLimits
  opts : Options
  currNamespace : Name
  openDecls : List OpenDecl
  fileName : String
  pos : Position
  endPos : Position

/-- Leaner: while the checker collects them (`some`), the declarations whose kernel check `addDecl` left to the checker
(`Turbo.DeferredDecl`). The checker checks every declaration it keeps; these let it check those that an elaboration
added and did not keep, whose errors `lean` reports from the tasks that check them: an `example`'s, or one that code
adds in `withoutModifyingEnv` (B338). -/
builtin_initialize Turbo.deferredDeclsRef : IO.Ref (Option (Array Turbo.DeferredDecl)) ← IO.mkRef none

/-- Leaner: the number of the next `Turbo.DeferredDecl`, unique in the process, so that a marker kept in a candidate
snapshot that a later candidate restores names none of its declarations. -/
builtin_initialize Turbo.deferredCountRef : IO.Ref Nat ← IO.mkRef 0

/-- Leaner: what the snapshot that marks the deferred declaration `id` describes itself as (`Turbo.DeferredDecl`). -/
def Turbo.deferredMarker (id : Nat) : String :=
  s!"Lean.Turbo.deferredKernelCheck {id}"

/-- Leaner: the markers of deferred declarations that `trees` hold (`Turbo.deferredMarker`). -/
def Turbo.deferredMarkers (trees : Array Language.SnapshotTree) : Array String := Id.run do
  let mut found := #[]
  for tree in trees do
    for snap in tree.getAll do
      if snap.desc.startsWith "Lean.Turbo.deferredKernelCheck " then found := found.push snap.desc
  return found

/-- Leaner: whether `env` holds the deferred declaration `r` as it was added, under the same limits, so that the
checker's check of `env` checks it as `lean`'s task does (B338). -/
def Turbo.holdsDeferred (env : Environment) (r : Turbo.DeferredDecl) : Bool :=
  let limits := Turbo.kernelLimitsExt.getState env
  let same (n : Name) (type : Expr) (value? : Option Expr) (levelParams : List Name)
      (kind : ConstantInfo → Bool) : Bool :=
    match env.find? n <|> env.toKernelEnv.find? n, limits.find? n with
    | some ci, some l =>
      kind ci && ci.type == type && ci.value? (allowOpaque := true) == value? && ci.levelParams == levelParams &&
        l.maxHeartbeats == r.limits.maxHeartbeats && l.maxRecDepth == r.limits.maxRecDepth
    | _, _ => false
  match r.decl with
  | .thmDecl v => same v.name v.type (some v.value) v.levelParams (· matches .thmInfo _)
  | .defnDecl v | .mutualDefnDecl [v] => same v.name v.type (some v.value) v.levelParams (· matches .defnInfo _)
  | .opaqueDecl v => same v.name v.type (some v.value) v.levelParams (· matches .opaqueInfo _)
  | .axiomDecl v => same v.name v.type none v.levelParams (· matches .axiomInfo _)
  | _ => false

/-- Leaner: the kernel's check of the deferred declaration `r` as `lean`'s task makes it: onto the environment it was
added to, under its limits, the kernel's heartbeats counted from 0 (B338). -/
def Turbo.checkDeferred (r : Turbo.DeferredDecl) : Except Kernel.Exception Unit :=
  (Turbo.withFreshKernelHeartbeats fun _ =>
    r.env.addDeclCore r.limits.maxHeartbeats.toUSize r.limits.maxRecDepth.toUSize r.decl none).map fun _ => ()

/-- Leaner: the error that `lean`'s task logs where the kernel rejects the deferred declaration `r` with `e`
(`Core.wrapAsyncAsSnapshot`, `logError`), at the reference `r` was added at (B338). -/
def Turbo.deferredError (r : Turbo.DeferredDecl) (e : Kernel.Exception) : Message :=
  { fileName := r.fileName, pos := r.pos, endPos := some r.endPos, severity := .error,
    data := .withNamingContext { currNamespace := r.currNamespace, openDecls := r.openDecls } <|
      .withContext { env := r.env, mctx := {}, lctx := {}, opts := r.opts } (e.toMessageData r.opts) }

/-- Leaner: the messages of the snapshot trees `trees`, in the order `lean` reports them, with each error in `errors`
where the snapshot that its marker names is (`Turbo.deferredMarker`): where `lean`'s task reports it (B338). -/
def Turbo.treeMessages (trees : Array Language.SnapshotTree) (errors : Array (String × Message)) : MessageLog :=
  trees.foldl (init := .empty) fun log tree => tree.getAll.foldl (init := log) fun log snap =>
    let log := log ++ snap.diagnostics.msgLog
    errors.foldl (init := log) fun log (marker, error) => if marker == snap.desc then log.add error else log

/-- Leaner: for code that reads the messages of the snapshot tasks `tasks` and then drops the tasks (`#guard_msgs`):
the errors of the deferred declarations whose markers `tasks` hold, each with its marker, which the kernel checks here
as `lean`'s tasks check them there; `none` when a check was interrupted. Their records are dropped: whoever drops the
tasks has their messages (B338). -/
def Turbo.settleMarked (tasks : Array (Language.SnapshotTask Language.SnapshotTree)) :
    BaseIO (Option (Array (String × Message))) := do
  let some records ← Turbo.deferredDeclsRef.get | return some #[]
  if records.isEmpty || tasks.isEmpty then return some #[]
  let marked := Turbo.deferredMarkers (tasks.map (·.get))
  if marked.isEmpty then return some #[]
  let mut errors := #[]
  let mut kept := #[]
  for r in records do
    let marker := Turbo.deferredMarker r.id
    unless marked.contains marker do
      kept := kept.push r
      continue
    match Turbo.checkDeferred r with
    | .ok () => pure ()
    | .error .interrupted => return none
    | .error e => errors := errors.push (marker, Turbo.deferredError r e)
  Turbo.deferredDeclsRef.set (some kept)
  return some errors

/-- Leaner: the options `addDecl` hands the kernel, `opts` with `debug.skipKernelTC` set where the checker defers the
kernel's check (`deferred`, `Turbo.kernelDeferredRef` when the declaration was added). -/
private def kernelOptions (deferred : Bool) (opts : Options) : Options :=
  if deferred then debug.skipKernelTC.set opts true else opts

private def addDeclCore (decl : Declaration) (forceExpose : Bool) : CoreM Unit :=
  withTraceNode `addDecl (fun _ => return m!"adding declarations {decl.getNames}") do
  -- register namespaces for newly added constants; this used to be done by the kernel itself
  -- but that is incompatible with moving it to a separate task
  -- NOTE: we do not use `getTopLevelNames` here so that inductive types are registered as
  -- namespaces
  modifyEnv (decl.getNames.foldl registerNamePrefixes)
  -- Leaner: the limits `lean` checks `decl` under (`Turbo.kernelLimitsExt`, B330). Whether the checker defers the check
  -- is read once, here, for the task that may make it later (B337), and only where `lean` makes it in a task
  -- (`Turbo.checkedAtOnce`, B338). While the checker collects them, a deferred declaration is recorded with what its
  -- check needs, and marked by a snapshot task where `lean` logs its task (`Turbo.deferredDeclsRef`, B338): work of the
  -- checker's own, not charged as heartbeats.
  let opts ← getOptions
  let deferred := (← Turbo.kernelDeferredRef.get) && !Turbo.checkedAtOnce decl opts
  let limits : Turbo.KernelLimits :=
    { maxHeartbeats := Core.getMaxHeartbeats opts, maxRecDepth := maxRecDepth.get opts }
  modifyEnv (Turbo.kernelLimitsExt.modifyState · fun m => decl.getNames.foldl (·.insert · limits) m)
  if deferred && !debug.skipKernelTC.get opts then
    if let some records ← Turbo.deferredDeclsRef.get then
      let heartbeats ← IO.getNumHeartbeats
      let id ← Turbo.deferredCountRef.modifyGet fun n => (n, n + 1)
      let ref ← getRef
      let fileMap ← getFileMap
      let pos := ref.getPos?.getD 0
      let ctx ← read
      Turbo.deferredDeclsRef.set (some (records.push {
        id, env := ← getEnv, decl, limits, opts, currNamespace := ctx.currNamespace, openDecls := ctx.openDecls,
        fileName := ← getFileName, pos := fileMap.toPosition pos,
        endPos := fileMap.toPosition (ref.getTailPos?.getD pos) }))
      Core.logSnapshotTask {
        stx? := none, reportingRange := .skip, cancelTk? := none,
        task := .pure (.mk { desc := Turbo.deferredMarker id, diagnostics := .empty } #[]) }
      IO.setNumHeartbeats heartbeats

  -- convert `Declaration` to `ConstantInfo` to use as a preliminary value in the environment until
  -- kernel checking has finished; not all cases are supported yet
  let mut exportedInfo? := none
  let (name, info, kind) ← match decl with
    | .thmDecl thm =>
      if !forceExpose && (← getEnv).header.isModule then
        trace[addDecl] "exporting theorem {thm.name} as axiom"
        exportedInfo? := some <| .axiomInfo { thm with isUnsafe := false }
      pure (thm.name, .thmInfo thm, .thm)
    | .defnDecl defn | .mutualDefnDecl [defn] =>
      if !forceExpose && (← getEnv).header.isModule && !(← getEnv).isExporting then
        trace[addDecl] "exporting definition {defn.name} as axiom"
        exportedInfo? := some <| .axiomInfo { defn with isUnsafe := defn.safety != .safe }
      pure (defn.name, .defnInfo defn, .defn)
    | .opaqueDecl op =>
      if !forceExpose && (← getEnv).header.isModule && !(← getEnv).isExporting then
        trace[addDecl] "exporting opaque {op.name} as axiom"
        exportedInfo? := some <| .axiomInfo { op with }
      pure (op.name, .opaqueInfo op, .opaque)
    | .axiomDecl ax => pure (ax.name, .axiomInfo ax, .axiom)
    | _ =>
      trace[addDecl] "no matching async adding rules, adding synchronously"
      return (← doAdd deferred)

  -- Check early so we can avoid related env ext panics that would happen before the check in the
  -- kernel.
  if (← getEnv).containsOnBranch name then
    throwKernelException <| .alreadyDeclared (← getEnv).toKernelEnv name

  if decl.getTopLevelNames.all isPrivateName then
    if (← ResolveName.backward.privateInPublic.getM) then
      trace[addDecl] "private decl under `privateInPublic`, exporting as is"
      exportedInfo? := some info
    else
      trace[addDecl] "not exporting private declaration at all"
      exportedInfo? := none
  else
    -- preserve original constant kind in extension if different from exported one
    if exportedInfo?.isSome then
      modifyEnv (privateConstKindsExt.insert · name kind)
    else
      trace[addDecl] "no matching exporting rules, exporting as is"
      exportedInfo? := some info

  let env ← getEnv
  -- no environment extension changes to report after kernel checking; ensures we do not
  -- accidentally wait for this snapshot when querying extension states
  let async ← env.addConstAsync (reportExts := false) name kind
    (exportedKind? := exportedInfo?.map (.ofConstantInfo))
  -- report preliminary constant info immediately
  async.commitConst async.asyncEnv (some info) (exportedInfo? <|> info)
  setEnv async.mainEnv

  let doAddAndCommit := do
    setEnv async.asyncEnv
    try
      doAdd deferred
    finally
      async.commitCheckEnv (← getEnv)

  if ← Turbo.inOrderAsync (← getOptions) then
    -- Leaner: `Turbo.inOrderAsync`. The task below, run here at once: the name generators fork for it, its
    -- messages are its snapshot, after the command's own, an exception in it is logged there and does not end the
    -- command, and its heartbeats are not the command's, as on `lean`'s main thread.
    let cancelTk ← IO.CancelToken.new
    let checkAct ← Core.wrapAsyncAsSnapshot (cancelTk? := cancelTk) fun _ => doAddAndCommit
    let heartbeats ← IO.getNumHeartbeats
    let tree ← Turbo.runEmulated (checkAct env.checked.get)
    IO.setNumHeartbeats heartbeats
    Core.logSnapshotTask { stx? := none, reportingRange := .skip, task := .pure tree, cancelTk? := cancelTk }
  else if Elab.async.get (← getOptions) then
    let cancelTk ← IO.CancelToken.new
    let checkAct ← Core.wrapAsyncAsSnapshot (cancelTk? := cancelTk) fun _ => doAddAndCommit
    let t ← BaseIO.mapTask checkAct env.checked
    -- Do not display reporting range; most uses of `addDecl` are for registering auxiliary decls
    -- users should not worry about and other callers can add a separate task with ranges
    -- themselves, see `MutualDef`.
    Core.logSnapshotTask { stx? := none, reportingRange := .skip, task := t, cancelTk? := cancelTk }
  else
    try
      doAddAndCommit
    finally
      setEnv async.mainEnv
where
  doAdd (deferred : Bool) := do
    profileitM Exception "type checking" (← getOptions) do
      withTraceNode `Kernel (fun _ => return m!"typechecking declarations {decl.getTopLevelNames}") do
        warnIfUsesSorry decl
        try
          let env ← (← getEnv).addDeclAux (kernelOptions deferred (← getOptions)) decl (← read).cancelTk?
            |> ofExceptKernelException
          setEnv env
        catch ex =>
          -- avoid follow-up errors by (trying to) add broken decl as axiom
          addAsAxiom deferred
          throw ex
  addAsAxiom (deferred : Bool) := do
    -- try to add as axiom with given type for def/theorem
    match decl with
    | .defnDecl d | .thmDecl d =>
      let fallbackDecl := .axiomDecl {
        name := d.name, levelParams := d.levelParams, type := d.type, isUnsafe := false
      }
      try
        let env ← (← getEnv).addDeclAux (kernelOptions deferred (← getOptions)) fallbackDecl (← read).cancelTk?
          |> ofExceptKernelException
        setEnv env
        return
      catch _ => pure ()
    | _ => pure ()

    -- otherwise, add as axiom with type `sorry`
    for n in decl.getNames do
      let fallbackDecl := .axiomDecl {
        name := n, levelParams := []
        type := mkApp2 (mkConst ``sorryAx [1]) (mkSort 0) (mkConst ``true), isUnsafe := false
      }
      try
        let env ← (← getEnv).addDeclAux (kernelOptions deferred (← getOptions)) fallbackDecl (← read).cancelTk?
          |> ofExceptKernelException
        setEnv env
        return
      catch _ => pure ()

/--
Adds the given declaration to the environment's private scope, deriving a suitable presentation in
the public scope if under the module system and if the declaration is not private. If `forceExpose`
is true, exposes the declaration body, i.e. preserves the full representation in the public scope,
independently of `Environment.isExporting` and even for theorems.
-/
def addDecl (decl : Declaration) (forceExpose := false) : CoreM Unit := do
  addDeclCore decl forceExpose
  discard <| decl.getTopLevelNames.mapM snapshotEnvLinterOptions

def addAndCompile (decl : Declaration) (logCompileErrors : Bool := true)
    (markMeta : Bool := false) : CoreM Unit := do
  addDecl decl
  if markMeta then
    for n in decl.getNames do
      modifyEnv (Lean.markMeta · n)
  compileDecl decl (logErrors := logCompileErrors)

end Lean
