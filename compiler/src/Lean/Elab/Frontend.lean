/-
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura, Sebastian Ullrich
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
import Init.System.Platform
public import Lean.Language.Lean
public import Lean.Server.References
public import Lean.Util.Profiler
import Lean.Compiler.Options
import Lean.Compiler.InitAttr  -- for `runInitAttrsForModules` on snapshot load
import Lean.Linter.PersistentLintLog
import Lean.Util.ProfilerServer

public section

namespace Lean.Elab.Frontend

structure State where
  commandState : Command.State
  parserState  : Parser.ModuleParserState
  cmdPos       : String.Pos.Raw
  commands     : Array Syntax := #[]
deriving Nonempty

structure Context where
  inputCtx : Parser.InputContext

abbrev FrontendM := ReaderT Context $ StateRefT State IO

def setCommandState (commandState : Command.State) : FrontendM Unit :=
  modify fun s => { s with commandState := commandState }

@[inline] def runCommandElabM (x : Command.CommandElabM α) : FrontendM α := do
  let ctx ← read
  let s ← get
  let cmdCtx : Command.Context := {
    cmdPos       := s.cmdPos
    fileName     := ctx.inputCtx.fileName
    fileMap      := ctx.inputCtx.fileMap
    snap?        := none
    cancelTk?    := none
  }
  match (← liftM <| EIO.toIO' <| (x cmdCtx).run s.commandState) with
  | Except.error e      => throw <| IO.Error.userError s!"unexpected internal error: {← e.toMessageData.toString}"
  | Except.ok (a, sNew) => setCommandState sNew; return a

def elabCommandAtFrontend (stx : Syntax) : FrontendM Unit := do
  runCommandElabM do
    Command.elabCommandTopLevel stx #[]

def updateCmdPos : FrontendM Unit := do
  modify fun s => { s with cmdPos := s.parserState.pos }

def getParserState : FrontendM Parser.ModuleParserState := do pure (← get).parserState
def getCommandState : FrontendM Command.State := do pure (← get).commandState
def setParserState (ps : Parser.ModuleParserState) : FrontendM Unit := modify fun s => { s with parserState := ps }
def setMessages (msgs : MessageLog) : FrontendM Unit := modify fun s => { s with commandState := { s.commandState with messages := msgs } }
def getInputContext : FrontendM Parser.InputContext := do pure (← read).inputCtx

def processCommand : FrontendM Bool := do
  updateCmdPos
  let cmdState ← getCommandState
  let ictx ← getInputContext
  let pstate ← getParserState
  let scope := cmdState.scopes.head!
  let pmctx := { env := cmdState.env, options := scope.opts, currNamespace := scope.currNamespace, openDecls := scope.openDecls }
  match profileit "parsing" scope.opts fun _ => Parser.parseCommand ictx pmctx pstate cmdState.messages with
  | (cmd, ps, messages) =>
    modify fun s => { s with commands := s.commands.push cmd }
    setParserState ps
    setMessages messages
    elabCommandAtFrontend cmd
    pure (Parser.isTerminalCommand cmd)

partial def processCommands : FrontendM Unit := do
  let done ← processCommand
  unless done do
    processCommands

end Frontend

open Lean Frontend

structure IncrementalState extends State where
  inputCtx    : Parser.InputContext
  initialSnap : Language.Lean.CommandParsedSnapshot
deriving Nonempty

open Language in
/--
Variant of `IO.processCommands` that allows for potential incremental reuse. Pass in the result of a
previous invocation done with the same state (but usually different input context) to allow for
reuse.
-/
partial def IO.processCommandsIncrementally (inputCtx : Parser.InputContext)
    (parserState : Parser.ModuleParserState) (commandState : Command.State)
    (old? : Option IncrementalState) :
    BaseIO IncrementalState := do
  let task ← Language.Lean.processCommands inputCtx parserState commandState
    (old?.map fun old => (old.inputCtx, old.initialSnap))
  go task.get task #[]
where
  go initialSnap t commands :=
    let snap := t.get
    let commands := commands.push snap
    if let some next := snap.nextCmdSnap? then
      go initialSnap next.task commands
    else
      -- Opting into reuse also enables incremental reporting, so make sure to collect messages from
      -- all snapshots
      let messages := toSnapshotTree initialSnap
        |>.getAll.map (·.diagnostics.msgLog)
        |>.foldl (· ++ ·) {}
      -- In contrast to messages, we should collect info trees only from the top-level command
      -- snapshots as they subsume any info trees reported incrementally by their children.
      let trees := commands.map (·.elabSnap.infoTreeSnap.get.infoTree?) |>.filterMap id |>.toPArray'
      return {
        commandState := { snap.elabSnap.resultSnap.get.cmdState with messages, infoState.trees := trees }
        parserState := snap.parserState
        cmdPos := snap.parserState.pos
        commands := commands.map (·.stx)
        inputCtx, initialSnap
      }

def IO.processCommands (inputCtx : Parser.InputContext) (parserState : Parser.ModuleParserState)
    (commandState : Command.State) : IO State := do
  let st ← IO.processCommandsIncrementally inputCtx parserState commandState none
  return st.toState

def process (input : String) (env : Environment) (opts : Options) (fileName : Option String := none) : IO (Environment × MessageLog) := do
  let fileName   := fileName.getD "<input>"
  let inputCtx   := Parser.mkInputContext input fileName
  let s ← IO.processCommands inputCtx { : Parser.ModuleParserState } (Command.mkState env {} opts)
  pure (s.commandState.env, s.commandState.messages)

/--
Walks the snapshot tree, pairing each node's diagnostics with the syntax of the command that
produced them.
-/
private partial def collectCommandLints (t : Language.SnapshotTree) (cmdStx? : Option Syntax)
    (acc : Array (Option Syntax × MessageLog)) : Array (Option Syntax × MessageLog) :=
  let acc := acc.push (cmdStx?, t.element.diagnostics.msgLog)
  t.children.foldl (init := acc) fun acc child =>
    collectCommandLints child.get (child.stx? <|> cmdStx?) acc

/-- Size and modification time of one snapshot dependency file, checked when it is mapped again. -/
private structure ArtifactStamp where
  size : Nat
  sec  : Int
  nsec : Nat
  deriving ToJson, FromJson

/--
Contents of the `<snapshot>.deps` helper file: the dep regions grouped per module, and one stamp per
file of each module's `oleanParts ++ irParts`. Files written before stamps existed are a bare array
of artifacts and load without the check.
-/
private structure IncrDeps where
  artifacts : Array ModuleArtifacts := #[]
  stamps    : Array (Array ArtifactStamp) := #[]
  /-- The snapshot file is an image packed by `packIncrSnapshot`: it holds every dependency region
  itself, so none is mapped separately, and its stamps are read from the image's `IncrSnapshot`. -/
  image     : Bool := false
  deriving ToJson, FromJson

/--
On-disk wrapper for `--incr-(header-)save`: bundles the snapshot with the indices
`runInitAttrsForModules` walks on load so we skip page-faulting dep-region `Name`s for modules
without `[init]` work, and with the dependency stamps, so an image needs no `.deps` parsing.
-/
private structure IncrSnapshot where
  snap        : Language.Lean.InitialSnapshot
  initModIdxs : Array Nat
  deps        : IncrDeps := {}

@[extern "lean_pack_snapshot_image"]
private opaque packSnapshotImage (image snapshot : @& String) (groups : @& Array (Array String)) :
    IO Unit

private def stampArtifacts (arts : ModuleArtifacts) : IO (Array ArtifactStamp) :=
  (arts.oleanParts ++ arts.irParts).mapM fun path => do
    let md ← path.metadata
    return { size := md.byteSize.toNat, sec := md.modified.sec, nsec := md.modified.nsec.toNat }

private def checkOneStamp (path : System.FilePath) (stamps : Array ArtifactStamp) (idx : Nat) :
    IO Nat := do
  if let some stamp := stamps[idx]? then
    let md ← path.metadata
    if md.byteSize.toNat != stamp.size || md.modified.sec != stamp.sec
        || md.modified.nsec.toNat != stamp.nsec then
      throw <| IO.userError s!"snapshot dependency '{path}' changed since the snapshot was saved"
  return idx + 1

private def checkArtifactStamps (arts : ModuleArtifacts) (stamps : Array ArtifactStamp) :
    IO Unit := do
  let mut idx := 0
  if let some mFile := arts.olean? then
    idx ← checkOneStamp mFile stamps idx
    if let some sFile := arts.oleanServer? then
      idx ← checkOneStamp sFile stamps idx
      if let some pFile := arts.oleanPrivate? then
        idx ← checkOneStamp pFile stamps idx
  if let some irSigFile := arts.irSig? then
    idx ← checkOneStamp irSigFile stamps idx
    if let some irFile := arts.ir? then
      let _ ← checkOneStamp irFile stamps idx

/-- Checks every dependency stamp of `deps`, striped over up to eight threads. -/
private def checkIncrDeps (deps : IncrDeps) : IO Unit := do
  let numWorkers := max 1 (min (System.Platform.Internal.getHardwareConcurrency ()).toNat 8)
  let tasks ← (List.range numWorkers).toArray.mapM fun w => IO.asTask do
    let mut i := w
    while i < deps.artifacts.size do
      if let some stamps := deps.stamps[i]? then
        checkArtifactStamps deps.artifacts[i]! stamps
      i := i + numWorkers
  for t in tasks do
    IO.ofExcept (← IO.wait t)

private def depsBinMagic : ByteArray :=
  ByteArray.mk #[0x4c, 0x44, 0x45, 0x50, 0x01, 0x00, 0x00, 0x00]

private def pushU16LE (b : ByteArray) (v : Nat) : ByteArray :=
  b.push (v &&& 0xff).toUInt8 |>.push ((v >>> 8) &&& 0xff).toUInt8

private def pushU32LE (b : ByteArray) (v : Nat) : ByteArray :=
  b.push (v &&& 0xff).toUInt8
    |>.push ((v >>> 8) &&& 0xff).toUInt8
    |>.push ((v >>> 16) &&& 0xff).toUInt8
    |>.push ((v >>> 24) &&& 0xff).toUInt8

private def pushU64LE (b : ByteArray) (v : UInt64) : ByteArray :=
  b.push (v &&& 0xff).toUInt8
    |>.push ((v >>> 8) &&& 0xff).toUInt8
    |>.push ((v >>> 16) &&& 0xff).toUInt8
    |>.push ((v >>> 24) &&& 0xff).toUInt8
    |>.push ((v >>> 32) &&& 0xff).toUInt8
    |>.push ((v >>> 40) &&& 0xff).toUInt8
    |>.push ((v >>> 48) &&& 0xff).toUInt8
    |>.push ((v >>> 56) &&& 0xff).toUInt8

private def commonPrefixBytes (a b : ByteArray) : Nat := Id.run do
  let lim := min 65535 (min a.size b.size)
  let mut i := 0
  while i < lim do
    if a.get! i != b.get! i then break
    i := i + 1
  return i

private def pushCompressedPath (out : ByteArray) (prev : ByteArray) (p : System.FilePath) :
    ByteArray × ByteArray :=
  let cur := p.toString.toUTF8
  let pfx := commonPrefixBytes prev cur
  let sfxLen := cur.size - pfx
  let out := pushU16LE out pfx
  let out := pushU32LE out sfxLen
  let out := out ++ cur.extract pfx cur.size
  (out, cur)

private def encodeIncrDepsBin (jsonStamp : ArtifactStamp) (deps : IncrDeps) : ByteArray := Id.run do
  let mut out := ByteArray.emptyWithCapacity (64 + deps.artifacts.size * 48 + deps.stamps.size * 32)
  out := out ++ depsBinMagic
  out := pushU64LE out jsonStamp.size.toUInt64
  out := pushU64LE out (Int64.ofInt jsonStamp.sec).toUInt64
  out := pushU64LE out jsonStamp.nsec.toUInt64
  out := out.push (if deps.image then 1 else 0)
  out := pushU32LE out deps.artifacts.size
  let mut prev : ByteArray := ByteArray.empty
  for a in deps.artifacts do
    let mask : UInt8 :=
      (if a.olean?.isSome then 1 else 0) |||
      (if a.oleanServer?.isSome then 2 else 0) |||
      (if a.oleanPrivate?.isSome then 4 else 0) |||
      (if a.ir?.isSome then 8 else 0) |||
      (if a.irSig?.isSome then 16 else 0)
    out := out.push mask
    if let some p := a.olean? then
      let (o, pr) := pushCompressedPath out prev p; out := o; prev := pr
    if let some p := a.oleanServer? then
      let (o, pr) := pushCompressedPath out prev p; out := o; prev := pr
    if let some p := a.oleanPrivate? then
      let (o, pr) := pushCompressedPath out prev p; out := o; prev := pr
    if let some p := a.ir? then
      let (o, pr) := pushCompressedPath out prev p; out := o; prev := pr
    if let some p := a.irSig? then
      let (o, pr) := pushCompressedPath out prev p; out := o; prev := pr
  out := pushU32LE out deps.stamps.size
  for group in deps.stamps do
    out := pushU32LE out group.size
    for st in group do
      out := pushU64LE out st.size.toUInt64
      out := pushU64LE out (Int64.ofInt st.sec).toUInt64
      out := pushU64LE out st.nsec.toUInt64
  return out

private def readU16LE (b : ByteArray) (pos : Nat) : Option (Nat × Nat) :=
  if pos + 2 ≤ b.size then
    let v := (b.get! pos).toNat ||| ((b.get! (pos + 1)).toNat <<< 8)
    some (v, pos + 2)
  else none

private def readU32LE (b : ByteArray) (pos : Nat) : Option (Nat × Nat) :=
  if pos + 4 ≤ b.size then
    let v := (b.get! pos).toNat |||
      ((b.get! (pos + 1)).toNat <<< 8) |||
      ((b.get! (pos + 2)).toNat <<< 16) |||
      ((b.get! (pos + 3)).toNat <<< 24)
    some (v, pos + 4)
  else none

private def readU64LE (b : ByteArray) (pos : Nat) : Option (UInt64 × Nat) :=
  if pos + 8 ≤ b.size then
    let v : UInt64 := (b.get! pos).toUInt64 |||
      ((b.get! (pos + 1)).toUInt64 <<< 8) |||
      ((b.get! (pos + 2)).toUInt64 <<< 16) |||
      ((b.get! (pos + 3)).toUInt64 <<< 24) |||
      ((b.get! (pos + 4)).toUInt64 <<< 32) |||
      ((b.get! (pos + 5)).toUInt64 <<< 40) |||
      ((b.get! (pos + 6)).toUInt64 <<< 48) |||
      ((b.get! (pos + 7)).toUInt64 <<< 56)
    some (v, pos + 8)
  else none

private def readCompressedPath (b : ByteArray) (pos : Nat) (prev : ByteArray) :
    Option (System.FilePath × ByteArray × Nat) := do
  let (pfx, pos) ← readU16LE b pos
  let (sfxLen, pos) ← readU32LE b pos
  guard (pfx ≤ prev.size && pos + sfxLen ≤ b.size)
  let buf := ByteArray.emptyWithCapacity (pfx + sfxLen)
  let buf := if pfx == 0 then buf else prev.copySlice 0 buf 0 pfx false
  let cur := if sfxLen == 0 then buf else b.copySlice pos buf pfx sfxLen false
  let s ← String.fromUTF8? cur
  return (⟨s⟩, cur, pos + sfxLen)

private def hasDepsBinMagic (b : ByteArray) : Bool :=
  b.size ≥ depsBinMagic.size && Id.run do
    for i in 0...depsBinMagic.size do
      if b.get! i != depsBinMagic.get! i then return false
    return true

private def decodeIncrDepsBin (b : ByteArray) (expectedJsonStamp? : Option ArtifactStamp) :
    Option IncrDeps := do
  guard (hasDepsBinMagic b)
  let pos := depsBinMagic.size
  let (jsSize, pos) ← readU64LE b pos
  let (jsSec, pos) ← readU64LE b pos
  let (jsNsec, pos) ← readU64LE b pos
  if let some exp := expectedJsonStamp? then
    guard (jsSize.toNat == exp.size && jsSec.toInt64.toInt == exp.sec && jsNsec.toNat == exp.nsec)
  guard (pos < b.size)
  let image := (b.get! pos &&& 1) != 0
  let pos := pos + 1
  let (numArts, pos) ← readU32LE b pos
  let mut pos := pos
  let mut prev := ByteArray.empty
  let mut artifacts : Array ModuleArtifacts := Array.emptyWithCapacity numArts
  for _ in 0...numArts do
    guard (pos < b.size)
    let mask := b.get! pos
    pos := pos + 1
    let mut olean? : Option System.FilePath := none
    let mut oleanServer? : Option System.FilePath := none
    let mut oleanPrivate? : Option System.FilePath := none
    let mut ir? : Option System.FilePath := none
    let mut irSig? : Option System.FilePath := none
    if (mask &&& 1) != 0 then
      let (p, pr, pos') ← readCompressedPath b pos prev
      olean? := some p; prev := pr; pos := pos'
    if (mask &&& 2) != 0 then
      let (p, pr, pos') ← readCompressedPath b pos prev
      oleanServer? := some p; prev := pr; pos := pos'
    if (mask &&& 4) != 0 then
      let (p, pr, pos') ← readCompressedPath b pos prev
      oleanPrivate? := some p; prev := pr; pos := pos'
    if (mask &&& 8) != 0 then
      let (p, pr, pos') ← readCompressedPath b pos prev
      ir? := some p; prev := pr; pos := pos'
    if (mask &&& 16) != 0 then
      let (p, pr, pos') ← readCompressedPath b pos prev
      irSig? := some p; prev := pr; pos := pos'
    artifacts := artifacts.push { olean?, oleanServer?, oleanPrivate?, ir?, irSig? }
  let (numGroups, pos') ← readU32LE b pos
  pos := pos'
  let mut stamps : Array (Array ArtifactStamp) := Array.emptyWithCapacity numGroups
  for _ in 0...numGroups do
    let (cnt, pos') ← readU32LE b pos
    pos := pos'
    let mut group : Array ArtifactStamp := Array.emptyWithCapacity cnt
    for _ in 0...cnt do
      let (sz, pos1) ← readU64LE b pos
      let (sc, pos2) ← readU64LE b pos1
      let (ns, pos3) ← readU64LE b pos2
      pos := pos3
      group := group.push { size := sz.toNat, sec := sc.toInt64.toInt, nsec := ns.toNat }
    stamps := stamps.push group
  guard (pos == b.size)
  return { artifacts, stamps, image }

private def stampFile (path : System.FilePath) : IO ArtifactStamp := do
  let md ← path.metadata
  return { size := md.byteSize.toNat, sec := md.modified.sec, nsec := md.modified.nsec.toNat }

/-- Writes a compact binary sidecar `<depsFile>.bin` stamped with the JSON `<depsFile>`'s metadata.
If `<depsFile>` is later modified externally, `parseIncrDeps` detects the stamp mismatch and falls
back cleanly to parsing the JSON file. -/
private def writeIncrDepsBin (depsFile : System.FilePath) (deps : IncrDeps) : IO Unit := do
  let jsonStamp ← stampFile depsFile
  IO.FS.writeBinFile (depsFile.addExtension "bin") (encodeIncrDepsBin jsonStamp deps)

private def parseIncrDepsRawBytes (depsFile : System.FilePath) (rawBytes : ByteArray) :
    IO IncrDeps := do
  if hasDepsBinMagic rawBytes then
    if let some deps := decodeIncrDepsBin rawBytes none then
      return deps
  let text ← match String.fromUTF8? rawBytes with
    | some s => pure s
    | none => throw <| IO.userError s!"failed to parse snapshot deps file {depsFile}: invalid UTF-8"
  let json ← IO.ofExcept <| Json.parse text
  match (fromJson? json : Except String IncrDeps) with
  | .ok deps => return deps
  | .error e =>
    match (fromJson? json : Except String (Array ModuleArtifacts)) with
    | .ok artifacts => return { artifacts }
    | .error _ => throw <| IO.userError s!"failed to parse snapshot deps file {depsFile}: {e}"

private def tryReadDepsBin (depsFile : System.FilePath) (jsonStamp : ArtifactStamp) :
    IO (Option IncrDeps) := do
  let binFile := depsFile.addExtension "bin"
  let binBytes? ← try
    pure (some (← IO.FS.readBinFile binFile))
  catch
    | .noFileOrDirectory .. => pure none
    | _ => pure none
  return binBytes?.bind fun binBytes => decodeIncrDepsBin binBytes (some jsonStamp)

/-- Parses `<snapshot>.deps` (preferring the compact `<snapshot>.deps.bin` sidecar when stamped
against the JSON file). When `preferImageSidecar` is `false` (mmap load of a packed image), a tiny
`{"image":true}` JSON skips decoding `.deps.bin` completely so `checkIncrDeps` reads the zero-copy
mmapped `data.deps` directly. -/
private def parseIncrDeps (depsFile : System.FilePath) (preferImageSidecar : Bool := true) :
    IO IncrDeps := do
  let jsonStamp? ← try pure (some (← stampFile depsFile)) catch _ => pure none
  if let some jsonStamp := jsonStamp? then
    -- Packed images write a tiny `{"image":true}` JSON (≤ 256 bytes). Reading it directly avoids
    -- decoding ~11k paths from `.deps.bin` on mmap loads where `CompactedRegion.read` is a single
    -- 0.1 ms `mmap` and `data.deps` is already pre-decoded inside the mapped image.
    if jsonStamp.size ≤ 256 then
      let rawBytes ← IO.FS.readBinFile depsFile
      let deps ← parseIncrDepsRawBytes depsFile rawBytes
      if deps.image && deps.artifacts.isEmpty && preferImageSidecar then
        if let some sidecarDeps ← tryReadDepsBin depsFile jsonStamp then
          return sidecarDeps
      return deps
    if let some sidecarDeps ← tryReadDepsBin depsFile jsonStamp then
      return sidecarDeps
  let rawBytes ← IO.FS.readBinFile depsFile
  parseIncrDepsRawBytes depsFile rawBytes

/--
Assembles `ModuleArtifacts`, the `--incr-save` helper file's format, from flat regions so that
loading can be optimized. This is a subset of `.setup.json` but we don't want to demand `--setup`
being used with save, so we reconstruct the needed information here.
-/
private def regionsToModuleArtifacts (regions : Array CompactedRegion) : Array ModuleArtifacts :=
  Id.run do
    -- base `.olean` path (as string) → its `ModuleArtifacts`, plus first-seen order for stability
    let mut order : Array String := #[]
    let mut byBase : Std.HashMap String ModuleArtifacts := {}
    for region in regions do
      let p := region.filePath
      let (base, upd) : String × (ModuleArtifacts → ModuleArtifacts) :=
        match p.extension with
        | some "server"  => (p.withExtension "" |>.toString, fun a => { a with oleanServer? := p })
        | some "private" => (p.withExtension "" |>.toString, fun a => { a with oleanPrivate? := p })
        | some "ir"      => (p.withExtension "olean" |>.toString, fun a => { a with ir? := p })
        | some "sig"     => (p.withExtension "" |>.withExtension "olean" |>.toString, fun a => { a with irSig? := p })
        | _              => (p.toString, fun a => { a with olean? := p })
      unless byBase.contains base do
        order := order.push base
      byBase := byBase.insert base (upd (byBase.getD base {}))
    return order.map (byBase[·]!)

private unsafe def readModuleArtifactRegions (arts : ModuleArtifacts) :
    IO (Array CompactedRegion) := do
  if !hasTurboRuntime then
    let mut oleanRegions : Array CompactedRegion := #[]
    for partPath in arts.oleanParts do
      let (_, region) ← CompactedRegion.read (α := ModuleData) partPath oleanRegions
      oleanRegions := oleanRegions.push region
    let mut irRegions : Array CompactedRegion := #[]
    for partPath in arts.irParts do
      let (_, region) ← CompactedRegion.read (α := ModuleData) partPath irRegions
      irRegions := irRegions.push region
    return oleanRegions ++ irRegions
  let oleanParts := arts.oleanParts
  let oleanRegions ←
    if oleanParts.isEmpty then pure #[]
    else
      match ← CompactedRegion.readModuleParts (α := ModuleData) oleanParts false with
      | some parts => pure (parts.map (·.2))
      | none => unreachable!
  let irParts := arts.irParts
  let irRegions ←
    if irParts.isEmpty then pure #[]
    else
      match ← CompactedRegion.readModuleParts (α := ModuleData) irParts false with
      | some parts => pure (parts.map (·.2))
      | none => unreachable!
  return oleanRegions ++ irRegions

/--
Loads a snapshot saved by `--incr-(header-)save`, or an image packed by `packIncrSnapshot`; with
`inMemory`, an image is copied into memory (`CompactedRegion.readInMemory`) rather than mapped.
-/
private unsafe def loadIncrSnapshot (fname : System.FilePath) (inMemory := false) :
    IO (IncrSnapshot × Option CompactedRegion) := do
  let deps ← parseIncrDeps (fname.addExtension "deps") (preferImageSidecar := inMemory)
  if deps.image then
    -- For `inMemory` loads, pre-validate dependency stamps from `<image>.deps.bin` before copying
    -- a multi-GB image into RAM. For `mmap` loads, `CompactedRegion.read` is a single `mmap`
    -- syscall and checking `data.deps` directly avoids decoding ~11k paths from `.deps.bin`.
    let preChecked := !deps.artifacts.isEmpty
    if preChecked then
      checkIncrDeps deps
    let (data, region) ← if inMemory then CompactedRegion.readInMemory (α := IncrSnapshot) fname #[]
      else CompactedRegion.read (α := IncrSnapshot) fname #[]
    unless preChecked do
      checkIncrDeps data.deps
    return (data, some region)
  let moduleArts := deps.artifacts
  -- Modules are mutually independent (cross-module references go through the constant map, not
  -- region pointers), so read them in parallel. Spawn exactly `numWorkers` striped tasks.
  -- Parallelism overlaps each region's cold root-page fault I/O: for an `import Mathlib` snapshot,
  -- sequential cold load is ~16 s, dropping to ~6 s at 4 workers. More workers help cold further
  -- (~3 s at 32) but begin shifting the warm-cache case into a slower mode (`mmap` address-space
  -- lock contention), so the default caps low to keep warm load time unchanged. Raise
  -- `LEAN_IMPORT_WORKERS` to trade warm parity for faster cold loads.
  let defaultNumWorkers := min (System.Platform.Internal.getHardwareConcurrency ()).toNat 4
  let numWorkers := max 1 <|
    ((← IO.getEnv "LEAN_IMPORT_WORKERS").bind (·.toNat?)).getD defaultNumWorkers
  let mut chunkTasks := Array.emptyWithCapacity numWorkers
  for w in 0...numWorkers do
    -- worker `w` handles modules w, w+numWorkers, w+2·numWorkers, … (stripe for load balance)
    chunkTasks := chunkTasks.push (← IO.asTask (do
      let mut regions : Array CompactedRegion := #[]
      let mut i := w
      while i < moduleArts.size do
        if let some stamps := deps.stamps[i]? then
          checkArtifactStamps moduleArts[i]! stamps
        regions := regions ++ (← readModuleArtifactRegions moduleArts[i]!)
        i := i + numWorkers
      return regions))
  let mut depRegions : Array CompactedRegion := Array.emptyWithCapacity (moduleArts.size * 4)
  for t in chunkTasks do
    depRegions := depRegions ++ (← IO.ofExcept t.get)
  -- The snapshot region itself references every loaded dep region.
  let (data, _region) ← CompactedRegion.read (α := IncrSnapshot) fname depRegions
  return (data, none)

/--
Packs a snapshot written by `--incr-header-save` together with every dependency region it maps
into one image file: each region is rebased into a single address range, so loading the image is
one `mmap` instead of one per region file, and no region can land away from its saved address
(which would force a pointer-fixup walk over the whole snapshot). The multi-file snapshot is
removed; the dependency stamps travel inside the image and are checked on load as before.
-/
def packIncrSnapshot (snapshot image : System.FilePath) : IO Unit := do
  let snapshotDepsFile := snapshot.addExtension "deps"
  let snapshotDepsBinFile := snapshotDepsFile.addExtension "bin"
  let imageDepsFile := image.addExtension "deps"
  let imageDepsBinFile := imageDepsFile.addExtension "bin"
  let deps ← parseIncrDeps snapshotDepsFile
  -- Dependency chains as the loader maps them: a module's `.olean` parts, and its IR parts.
  let groups := deps.artifacts.flatMap fun a =>
    #[a.oleanParts.map (·.toString), a.irParts.map (·.toString)].filter (!·.isEmpty)
  -- The image is in place once packed: if packing or writing its stamps fails, remove the image,
  -- its stamps, and the temporary `.deps.bin` sidecar of `snapshot` (Leaner: B678).
  try
    packSnapshotImage image.toString snapshot.toString groups
    IO.FS.writeFile imageDepsFile (toJson { image := true : IncrDeps }).compress
    writeIncrDepsBin imageDepsFile { deps with image := true }
  catch e =>
    for f in [image, imageDepsFile, imageDepsBinFile, snapshotDepsBinFile] do
      try IO.FS.removeFile f catch _ => pure ()
    throw e
  IO.FS.removeFile snapshot
  IO.FS.removeFile snapshotDepsFile
  try
    IO.FS.removeFile snapshotDepsBinFile
  catch
    | .noFileOrDirectory .. => pure ()
    | e => throw e

/--
Runs the `[init]` declarations of a loaded snapshot's imported modules.

Initializers roughly perform one of two functions: initializing their own variable, or contributing
to some `IO.Ref` whose value will likely end up in the environment. Any environment changes are
already in the loaded env, but global variables are used even after the environment is assembled,
so all initializers run. This works in practice but could in theory diverge in behavior when
strange initializers are involved.
-/
private unsafe def runSnapshotInitializers (incr : IncrSnapshot) (opts : Options) : IO Unit := do
  let some res := incr.snap.processedResult.get | return
  withImporting do
    Lean.runInitAttrsForModules res.cmdState.env incr.initModIdxs opts
  -- `withImporting` resets the initializer-execution flag in `finally`; a caller that goes on to
  -- `importModules` (the slow path in `Language.Lean.process`, taken when the loaded header doesn't
  -- match the new file's imports) needs it set.
  enableInitializersExecution

/--
The post-import environment of a header snapshot written by `--incr-header-save`, with the imported
modules' `[init]` declarations run as `--incr-load` runs them, paired with the mapped region when
the snapshot is an image. The snapshot's dependencies must be unchanged since it was saved;
`enableInitializersExecution` must have been called.
-/
unsafe def loadIncrHeaderEnv (fname : System.FilePath) (opts : Options) (inMemory := false) :
    IO (Environment × Option CompactedRegion) := do
  let (incr, region?) ← loadIncrSnapshot fname inMemory
  let some res := incr.snap.processedResult.get
    | throw <| IO.userError s!"snapshot '{fname}' holds no processed header"
  runSnapshotInitializers incr opts
  return (res.cmdState.env, region?)

/--
Resolves every `SnapshotTask.cancelTk?` reachable from the given snapshot tree so that the
unresolved `CancelToken.promise` tasks they would otherwise leave behind don't block the
compactor's traversal during the subsequent save.
-/
private partial def forceCmdParsedLazy (snap : Language.Lean.CommandParsedSnapshot) :
    Language.Lean.CommandParsedSnapshot :=
  let res := snap.elabSnap.resultSnap.get
  let newEnv := res.cmdState.env.forceLazyExtensions
  let newElabSnap :=
    if unsafe ptrEq newEnv res.cmdState.env then snap.elabSnap
    else { snap.elabSnap with
      resultSnap := .finished snap.elabSnap.resultSnap.stx?
        { res with cmdState := { res.cmdState with env := newEnv } } }
  let newNext? := snap.nextCmdSnap?.map fun t =>
    .finished t.stx? (forceCmdParsedLazy t.get)
  { snap with elabSnap := newElabSnap, nextCmdSnap? := newNext? }

/-- Forces all deferred lazy environment extension slots reachable from `snap` before snapshot
compaction so snapshots serialize plain `PersistentEnvExtensionState`s with zero thunks. -/
private def forceSnapshotLazyExtensions (snap : Language.Lean.InitialSnapshot) :
    Language.Lean.InitialSnapshot :=
  match snap.result? with
  | none => snap
  | some parsed =>
    let processed := parsed.processedSnap.get
    match processed.result? with
    | none => snap
    | some hps =>
      let newHeaderEnv := hps.cmdState.env.forceLazyExtensions
      let newFirstCmd := .finished hps.firstCmdSnap.stx? (forceCmdParsedLazy hps.firstCmdSnap.get)
      let newHps := { hps with
        cmdState := { hps.cmdState with env := newHeaderEnv }
        firstCmdSnap := newFirstCmd }
      let newProcessed := { processed with result? := some newHps }
      { snap with
        result? := some { parsed with
          processedSnap := .finished parsed.processedSnap.stx? newProcessed } }

private partial def resolveCancelTokensForSave (s : Language.SnapshotTree) : BaseIO Unit := do
  for child in s.children do
    if let some tk := child.cancelTk? then
      tk.set
    resolveCancelTokensForSave child.get

/--
Updates the post-import `cmdState`'s `Environment.mainModule` so that subsequent commands
elaborated on top of `snap` produce names under the correct module. Needed when the loader's
main module name differs from the one baked into the saved snapshot (e.g. the snapshot was
saved from `--stdin` but is loaded for a real file). For non-truncated snapshots whose
`mainModule` already matches, this is effectively a no-op.
-/
private def setMainModule (snap : Language.Lean.InitialSnapshot) (m : Name) :
    Language.Lean.InitialSnapshot := Id.run do
  let some parsed := snap.result? | return snap
  let processed := parsed.processedSnap.get
  let some hps := processed.result? | return snap
  if hps.cmdState.env.header.mainModule == m then
    return snap
  let newEnv := hps.cmdState.env.setMainModule m
  -- `Command.mkState` derives `auxDeclNGen.namePrefix` from `mkPrivateName env .anonymous`, which
  -- bakes in `env.mainModule`. Re-derive so aux decls land in the new module's private namespace
  -- (otherwise `delabConst` flags them as inaccessible and pretty-prints them with `✝`).
  let newCmdState := { hps.cmdState with
    env := newEnv
    auxDeclNGen := { hps.cmdState.auxDeclNGen with namePrefix := mkPrivateName newEnv .anonymous } }
  let newProcessed : Language.Lean.HeaderProcessedSnapshot := { processed with
    result? := some { hps with cmdState := newCmdState } }
  { snap with
    result? := some { parsed with
      processedSnap := .finished none newProcessed } }

def runFrontend
    (input : String)
    (opts : Options)
    (fileName : String)
    (mainModuleName : Name)
    (trustLevel : UInt32 := 0)
    (oleanFileName? : Option System.FilePath := none)
    (ileanFileName? : Option System.FilePath := none)
    (jsonOutput : Bool := false)
    (errorOnKinds : Array Name := #[])
    (plugins : Array Plugin := #[])
    (printStats : Bool := false)
    (setup? : Option ModuleSetup := none)
    (incrSaveFileName? : Option System.FilePath := none)
    (incrLoadFileName? : Option System.FilePath := none)
    (incrHeaderSaveFileName? : Option System.FilePath := none)
    : IO (Option Environment) := do
  let startTime := (← IO.monoNanosNow).toFloat / 1000000000
  let inputCtx := Parser.mkInputContext input fileName
  -- default `cmdlineSnapshots` to true (not done as default value for API back-compat reasons)
  -- except when full-snapshotting so that enough information for resumption is available
  let opts := Lean.internal.cmdlineSnapshots.setIfNotSet opts incrSaveFileName?.isNone
  -- default to async elaboration; see also `Elab.async` docs
  let opts := Elab.async.setIfNotSet opts true
  let ctx := { inputCtx with }
  let setup stx := do
    if let some setup := setup? then
      liftM <| setup.dynlibs.forM Lean.loadDynlib
      return .ok {
        trustLevel
        package? := setup.package?
        mainModuleName := setup.name
        isModule := strictOr setup.isModule stx.isModule
        imports := setup.imports?.getD stx.imports
        plugins := plugins ++ setup.plugins
        importArts := setup.importArts
        -- override cmdline options with setup options
        opts := opts.mergeBy (fun _ _ hOpt => hOpt) setup.options.toOptions
      }
    else
      return .ok {
        imports := stx.imports
        isModule := stx.isModule
        mainModuleName, opts, trustLevel, plugins
      }
  let old? ← incrLoadFileName?.mapM fun incrFile => do
    let (incr, _) ← unsafe loadIncrSnapshot incrFile
    unsafe runSnapshotInitializers incr opts
    -- A loaded snapshot may have been saved from a different file (e.g. via `--incr-header-save`
    -- on stdin) and so bake in a different `mainModule`. Patch it to match this invocation
    -- so generated names like `_private.<mainModule>.<hash>...` stay consistent.
    return setMainModule incr.snap mainModuleName
  let processor := Language.Lean.process
  let snap ← processor setup old? ctx
  let snaps := Language.toSnapshotTree snap
  let severityOverrides := errorOnKinds.foldl (·.insert · .error) {}

  -- reporting should be done before any early exit from the function
  let hasErrors ← snaps.runAndReport opts jsonOutput severityOverrides

  let some cmdState := Language.Lean.waitForFinalCmdState? snap
    | return none

  let mut env := cmdState.env
  let finalOpts := cmdState.scopes[0]!.opts

  for task in cmdState.codeQualityEntryTasks do
    env := Lean.Linter.codeQualityLogExt.modifyState env fun entries => entries ++ task.get

  -- Saves `snapToSave` wrapped with the init-mod indices used by `runInitAttrsForModules` on load.
  -- Writes `<incrFile>.deps` JSON alongside a compact binary `<incrFile>.deps.bin` sidecar: the dep
  -- regions grouped per module (see `regionsToModuleArtifacts`), needed to map the snapshot back in
  -- before we can access `env`.
  let saveSnap (incrFile : System.FilePath) (snapToSave : Language.Lean.InitialSnapshot) :
      IO Unit := do
    let snapToSave := forceSnapshotLazyExtensions snapToSave
    let artifacts := regionsToModuleArtifacts env.header.regions
    let deps : IncrDeps := { artifacts, stamps := ← artifacts.mapM stampArtifacts }
    let toSave : IncrSnapshot :=
      { snap := snapToSave, initModIdxs := getRegularInitAttrModIdxs env, deps }
    let compactor ← (unsafe CompactedRegion.save incrFile `_snap toSave
      env.header.regions none (allowClosures := true))
    let depsFile := incrFile.addExtension "deps"
    IO.FS.writeFile depsFile (toJson deps).compress
    writeIncrDepsBin depsFile deps
    Runtime.forget compactor

  -- save full incremental snapshot for next invocation
  if let some incrFile := incrSaveFileName? then
    -- Per-command `CancelToken`s are left unresolved on success; their internal `Promise`
    -- tasks would block the compactor's `lean_task_get`. Fire them all before save.
    -- `truncateToHeader` discards everything below the header so this isn't needed for the
    -- header-only save below.
    resolveCancelTokensForSave (Language.toSnapshotTree snap)
    saveSnap incrFile snap

  -- save header-only snapshot (skips elaborated command bodies)
  if let some incrFile := incrHeaderSaveFileName? then
    saveSnap incrFile (Language.Lean.truncateToHeader snap)

  -- stats should be displayed even if there are (non-import) errors
  if printStats then
    env.displayStats

  if hasErrors then
    return none

  if let some oleanFileName := oleanFileName? then
    profileitIO ".olean serialization" finalOpts do
      let commandLints := collectCommandLints snaps none #[]
      let env ← Linter.recordLints inputCtx.fileMap env commandLints
      writeModule (writeIR := !Compiler.compiler.postponeCompile.get finalOpts) env oleanFileName

  if let some ileanFileName := ileanFileName? then
    let trees := snaps.getAll.flatMap (match ·.infoTree? with | some t => #[t] | _ => #[])
    let references := Lean.Server.findModuleRefs inputCtx.fileMap trees (localVars := false)
    let (moduleRefs, decls) ← references.toLspModuleRefs
    let ilean := {
      module        := mainModuleName
      directImports := Server.collectImports ⟨snap.stx⟩
      references    := moduleRefs
      decls
      : Lean.Server.Ilean
    }
    IO.FS.writeFile ileanFileName $ Json.compress $ toJson ilean

  if let some out := trace.profiler.output.get? opts then
    let traceStates := snaps.getAll.map (·.traces)
    let profile ← Firefox.Profile.export mainModuleName.toString startTime traceStates opts
    IO.FS.writeFile ⟨out⟩ <| Json.compress <| toJson profile
  else if trace.profiler.serve.get finalOpts then
    let traceStates := snaps.getAll.map (·.traces)
    let profile ← Firefox.Profile.export mainModuleName.toString startTime traceStates opts
    Firefox.Profile.serve <| Json.compress <| toJson profile

  -- no point in freeing the snapshot graph and all referenced data this close to process exit
  Runtime.forget snaps
  return some env

end Lean.Elab
