/- SPDX-License-Identifier: Apache-2.0 -/
module
import Lean
import all Lean.Environment
import all Lean.Shell
import Lean.Turbo.Engine.Ffi
import Lean.Elab.Import

open Lean Lean.Elab Lean.Turbo.Engine System

namespace Leanker

structure Request where
  source : FilePath
  setup : FilePath
  olean : Option FilePath := none
  ilean : Option FilePath := none
  c : Option FilePath := none
  bc : Option FilePath := none
  stdout : FilePath
  stderr : FilePath
  deriving FromJson

/-- Change the actual Unix descriptors too, including output from native tactics. -/
@[extern "leanker_redirect_child"]
opaque redirectChild (stdout stderr : @& String) : IO Unit

@[extern "leanker_restore_stack_env"]
opaque restoreStackEnvironment (present : Bool) (old : @& String) : IO Unit

/-- Remove `OBJC_DISABLE_INITIALIZE_FORK_SAFETY`, which the broker adds on macOS when Lake's environment lacks it:
the Objective-C runtime aborts a child forked from this process when the child initializes a class, as the resolver
does at a file's first lookup of a host name that is not local, unless the switch was set when this process
started. -/
@[extern "leanker_restore_fork_env"]
opaque restoreForkEnvironment : IO Unit

/-- Finish the same extension initialization as Lean.finalizeImport in the file's
own process. An imported initializer may observe the process ID or write output.
The shared base only contains the imported declarations and serialized entries. -/
private def finishInChild (base : Environment) (opts : Options) : IO Environment :=
  withImporting do
    let env := { base with importRealizationCtx? := none }
    let env ← finalizePersistentExtensions env env.header.moduleData opts
    let env ← unsafe Runtime.markPersistent env
    return { env with importRealizationCtx? := some {
      env := unsafe unsafeCast env, opts, realizeMapRef := ← IO.mkRef {} } }

private def fallback : Json := Json.mkObj [("fallback", true)]

/-- The file a child leaves beside its standard output when it finds, before running anything of the
source, that it cannot compile it on the shared imports: Lake then runs the ordinary compiler. -/
private def declinedMarker (stdout : FilePath) : FilePath :=
  stdout.addExtension "declined"

private inductive Snapshot (α : Type) where
  | empty
  | unmanaged
  | ready (roots : Array Name) (value : α)

private def sdkRootsStillSelected (sdkLib : FilePath) (roots : Array Name) : IO Bool :=
  roots.allM fun root => do
    return (← findOLean root) == modToFilePath sdkLib root "olean"

/-- Lake vouches for files in its artifact map. Other imports may only be shared
when they actually came from the SDK. The importer selects a single search
root for each top-level name during a traversal. Verify one actual loaded
region per root as well as current search resolution, so a new shadow directory
cannot turn an external snapshot into an SDK snapshot. -/
private def sdkRoots? (sdkLib : FilePath) (state : ImportState)
    (arts : NameMap ImportArtifacts) : IO (Option (Array Name)) := do
  let mut roots := #[]
  for name in state.moduleNames do
    let root := name.getRoot
    unless arts.contains name || roots.contains root do
      let some mod := state.moduleNameMap[name]? | return none
      let expected := modToFilePath sdkLib name "olean"
      if let some (_, region) := mod.parts[0]? then
        unless region.filePath == expected do return none
      else if let some (_, region) := mod.irParts[0]? then
        unless region.filePath == expected.withExtension "ir.sig" do return none
      else
        return none
      roots := roots.push root
  return if ← sdkRootsStillSelected sdkLib roots then some roots else none

private structure PrefixState where
  imports : Array Import
  traversal : ImportState
  assembly : ImportPrefixAssembly
  /-- Restrict comparison to the closure the prefix actually loaded. A suffix
  may resolve additional artifacts in its own setup. -/
  paths : Array (Name × Option (Array (Array FilePath)))

/-- Whether importing `start` right after `Init` imports `target` before anything else: `start` is
`target`, or the first import after `Init` of the legacy module `start`, loaded in `s`, leads there.
A traversal goes into the first import of a module first, so the modules of `target` then come
right after those of `Init`, in the order in which importing `target` itself brings them. -/
private def importsFirst (s : ImportState) (start target : Name) : Bool := Id.run do
  let mut cur := start
  for _ in [:256] do
    if cur == target then return true
    let some data := s.moduleNameMap[cur]? >>= (·.mainModule?) | return false
    if data.isModule then return false
    let some next := data.imports.find? (·.module != `Init) | return false
    unless next.isExported && !next.isMeta && !next.importAll do return false
    cur := next.module
  return false

/-- The imports of a file on the shared prefix: `Init` and `firstName`, loaded once by the parent,
then the file's own. The file imports `firstName` first after `Init`, itself or through the first
imports of its first import (`importsFirst`).

With `loading`, the parent's call for its first job, the prefix is loaded if it is not yet and
nothing is returned: every file extends the traversal in its own child, where the modules it loads
stay. -/
private def preparePrefix (sdkLib : FilePath) (slot : IO.Ref (Snapshot PrefixState)) (imports : Array Import)
    (firstName : Name) (setup : ModuleSetup) (opts : Options) (loading : Bool) : IO (Option (IO Environment)) := do
  let first := imports.findIdx (·.module != `Init)
  let some imp := imports[first]? | return none
  unless (imports.extract first imports.size).all (fun i => i.isExported && !i.isMeta && !i.importAll) do
    return none
  let direct := imp.module == firstName
  let prefixImports := (imports.extract 0 first).push { imp with module := firstName }
  let pathsFor := fun name => (setup.importArts.find? name).map (·.toArrays)
  let saved ← match ← slot.get with
    | .unmanaged => return none
    | .ready roots saved => do
      unless saved.imports == prefixImports &&
          saved.paths.all (fun (name, paths) => pathsFor name == paths) do return none
      unless ← sdkRootsStillSelected sdkLib roots do return none
      pure saved
    | .empty => do
      unless loading do return none
      let (_, traversal) ← withImporting <|
        (importModulesCore prefixImports (globalLevel := .private) setup.importArts).run
      slot.set .unmanaged
      let some roots ← sdkRoots? sdkLib traversal setup.importArts | return none
      let paths := traversal.moduleNames.map fun name => (name, pathsFor name)
      let assembly ← prepareImportPrefixAssembly traversal
      -- The parent keeps one immutable assembly for this worker lifetime.
      let assembly ← unsafe Runtime.markPersistent assembly
      let saved := { imports := prefixImports, traversal, assembly, paths : PrefixState }
      slot.set (.ready roots saved)
      pure saved
  if loading then return none
  -- The prefix is an immutable snapshot of traversal before any finalization.
  -- Extend the same DFS here, preserving module order and per-file initializers.
  let rest := imports.extract (if direct then first + 1 else first) imports.size
  let (_, traversal) ← withImporting <|
    (importModulesCore rest (globalLevel := .private) setup.importArts).run saved.traversal
  unless direct || importsFirst traversal imp.module firstName do return none
  return some <| withImporting do
    finalizeImportWithPrefix saved.assembly traversal imports opts defaultTrustLevel

private def prepare (sdkLib : FilePath) (group : Array Name) (prefix? : Option Name)
    (exact : IO.Ref (Snapshot LeankerImports)) (prefixSlot : IO.Ref (Snapshot PrefixState))
    (q : Request) (loading := false) : IO (Option LeankerImports) := do
  let setup ← ModuleSetup.load q.setup
  if !setup.dynlibs.isEmpty || !setup.plugins.isEmpty then return none
  let source ← IO.FS.readFile q.source
  let ictx := Parser.mkInputContext source q.source.toString
  let (header, _, messages) ← Parser.parseHeader ictx
  if messages.hasErrors then return none
  let imports := setup.imports?.getD (HeaderSyntax.imports header)
  -- These are the defaults runFrontend installs before applying the setup options.
  let opts := Lean.internal.cmdlineSnapshots.setIfNotSet (Internal.getOptionOverrides ()) true
  let opts := Elab.async.setIfNotSet opts true
  let opts := opts.mergeBy (fun _ _ v => v) setup.options.toOptions
  if profiler.get opts || trace.profiler.get opts || trace.profiler.serve.get opts ||
      !(trace.profiler.output.get opts).isEmpty then return none
  let level : OLeanLevel := if setup.isModule || HeaderSyntax.isModule header then
    if Elab.inServer.get opts then .server else .exported
    else .private
  if let some name := prefix? then
    if level != .private then return none
    let some finish ← preparePrefix sdkLib prefixSlot imports name setup opts loading | return none
    return some {
      imports, opts, level, trustLevel := defaultTrustLevel
      artifacts := setup.importArts, finish }
  if (imports.filter (·.module != `Init)).map (·.module) != group then return none
  match ← exact.get with
  | .unmanaged => return none
  | .ready roots warm =>
    unless warm.matches imports opts level defaultTrustLevel setup.importArts do return none
    unless ← sdkRootsStillSelected sdkLib roots do return none
    return some warm
  | .empty =>
    if imports.any (·.module.isAnonymous) then return none
    return ← withImporting do
      let (_, traversal) ← (importModulesCore imports level setup.importArts).run
      exact.set .unmanaged
      let some roots ← sdkRoots? sdkLib traversal setup.importArts | return none
      let env ← finalizeImport traversal imports opts defaultTrustLevel true false level
      let warm : LeankerImports := {
        imports, opts, level, trustLevel := defaultTrustLevel
        artifacts := setup.importArts, finish := finishInChild env opts }
      exact.set (.ready roots warm)
      return some warm

@[extern "lean_turbo_wait_pid"]
private opaque waitChild (pid : UInt32) (block : Bool) : IO UInt64

private def finishJob (parent child : UInt32) (output : FilePath) (block : Bool) : IO Json := do
  let status ← waitChild child block
  if status == 0 then return Json.mkObj [("running", true)]
  let declined := declinedMarker output
  if ← declined.pathExists then
    IO.FS.removeFile declined
    return fallback
  let raw := status.toUInt32 &&& 0xffff
  let signal := raw &&& 0x7f
  let code := if signal == 0 then raw >>> 8 else 128 + signal
  let receipt := output.addExtension "used-imports"
  let reused ← receipt.pathExists
  if reused then IO.FS.removeFile receipt
  return Json.mkObj [("code", toJson code.toNat), ("pid", toJson parent.toNat),
    ("child", toJson child.toNat), ("warm", toJson reused)]

/-- Whether the snapshot holds what the children share (`some true`), can never hold it
(`some false`), or is still to be taken with the parent's first job (`none`). -/
private def Snapshot.loaded? {α : Type} : Snapshot α → Option Bool
  | .empty => none
  | .unmanaged => some false
  | .ready .. => some true

private def sharedImportsLoaded (prefix? : Option Name) (exact : IO.Ref (Snapshot LeankerImports))
    (prefixSlot : IO.Ref (Snapshot PrefixState)) : IO (Option Bool) := do
  if prefix?.isSome then return (← prefixSlot.get).loaded? else return (← exact.get).loaded?

private def serve (concurrent : Bool) (sdkLib : FilePath) (group : Array Name) (prefix? : Option Name)
    (exact : IO.Ref (Snapshot LeankerImports)) (prefixSlot : IO.Ref (Snapshot PrefixState))
    (q : Request) : IO Json := do
  -- The first job loads the shared imports here, before any fork. Then each file's own child reads
  -- its setup and header and checks them against the shared imports: with many files compiling at
  -- once, the parent would otherwise prepare them one after another, and reading one setup of a
  -- Mathlib-sized project takes it longer than forking does.
  if (← sharedImportsLoaded prefix? exact prefixSlot).isNone then
    discard <| (prepare sdkLib group prefix? exact prefixSlot q (loading := true)).catchExceptions (fun _ => pure none)
  let some true ← sharedImportsLoaded prefix? exact prefixSlot | return fallback
  let receipt := q.stdout.addExtension "used-imports"
  if ← receipt.pathExists then IO.FS.removeFile receipt
  let declined := declinedMarker q.stdout
  if ← declined.pathExists then IO.FS.removeFile declined
  let parent ← getPid
  let child ← forkIsolated 30
  if child == 0xFFFFFFFF then return fallback
  if child == 0 then
    try
      -- Nothing of the file has run yet, here or in the parent: a child that cannot compile it on the
      -- shared imports leaves the marker, and Lake invokes the normal compiler.
      let warm ← match ← (prepare sdkLib group prefix? exact prefixSlot q).catchExceptions (fun _ => pure none) with
        | some warm => pure warm
        | none =>
          IO.FS.writeFile declined "1"
          exitNow 0
          unreachable!
      redirectChild q.stdout.toString q.stderr.toString
      -- Ordinary compiler processes independently seed the generator at startup.
      -- A fork inherits it, so reseed before executing any source or initializer.
      IO.setRandSeed (← IO.getRandomBytes 8).toUInt64LE!.toNat
      unsafe enableInitializersExecution
      leankerImports.set (some { warm with onReuse := IO.FS.writeFile receipt "1" })
      let opts : ShellOptions := {
        setupFileName? := some q.setup, oleanFileName? := q.olean
        ileanFileName? := q.ilean, cFileName? := q.c, bcFileName? := q.bc, jsonOutput := true }
      exitNow (← shellMain [q.source.toString] opts)
    catch e =>
      IO.eprintln s!"lake source worker: {e}"
      (← IO.getStderr).flush
      exitNow 1
    unreachable!
  if concurrent then return Json.mkObj [("started", toJson child.toNat)]
  finishJob parent child q.stdout true

end Leanker

public def main (args : List String) : IO UInt32 := do
  if args == ["--worker-protocol"] then
    IO.println "4"
    return 0
  if args == ["--githash"] then
    IO.println Lean.githash
    return 0
  -- The executable is private to Lake's libexec directory. Resolve imports against
  -- the same SDK as the ordinary compiler without changing the source environment.
  let "--sysroot" :: root :: args := args
    | throw <| IO.userError "expected --sysroot from Lake"
  let concurrent := args.head? == some "--concurrent"
  let args := if concurrent then args.drop 1 else args
  let usePrefix := args.head? == some "--prefix"
  let args := if usePrefix then args.drop 1 else args
  let restoreFork := args.head? == some "--restore-fork-env"
  let args := if restoreFork then args.drop 1 else args
  if restoreFork then Leanker.restoreForkEnvironment
  let group ← match args with
    | [group] => pure group
    | [group, "--restore-stack-env"] =>
      Leanker.restoreStackEnvironment false "" *> pure group
    | [group, "--restore-stack-env", value] =>
      Leanker.restoreStackEnvironment true value *> pure group
    | _ => throw <| IO.userError "expected the shared import name"
  let names := (group.splitOn ",").toArray.map String.toName
  initSearchPath root
  unsafe enableInitializersExecution
  let sdkLib ← getLibDir root
  let exact ← IO.mkRef .empty
  let prefixSlot ← IO.mkRef .empty
  let input ← IO.getStdin
  let output ← IO.getStdout
  repeat
    let line ← input.getLine
    if line.isEmpty then break
    let msg ← IO.ofExcept <| Json.parse line
    let response ← if let .ok child := msg.getObjValAs? Nat "reap" then do
      unless concurrent && child != 0 && child < 0x80000000 do
        throw <| IO.userError "invalid compiler child"
      let stdout ← IO.ofExcept <| msg.getObjValAs? System.FilePath "stdout"
      Leanker.finishJob (← getPid) child.toUInt32 stdout false
    else do
      let q ← IO.ofExcept <| fromJson? (α := Leanker.Request) msg
      Leanker.serve concurrent sdkLib names (if usePrefix then some group.toName else none) exact prefixSlot q
    output.putStrLn response.compress
    output.flush
  return 0
