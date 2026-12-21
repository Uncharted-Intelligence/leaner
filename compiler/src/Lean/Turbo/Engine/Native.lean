/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Compat
public import Lean.Turbo.Engine.Prelude
import Lean.Turbo.Json

public section


/-!
An optional native tactic bundle, validated before any of its initializers run.
Fingerprints identify a local build, not a signature for untrusted native code.
The builder and loader share this implementation so hashes need no external tool.
-/
open Lean Elab

namespace Lean.Turbo.Engine.Native

/-- Only this ABI has been exercised. Other supported Lean releases still build
and run the ordinary interpreter path, with an explicit warning for this flag. -/
def supported : Bool := Compat.nativeTacticsSupported

def libraryName : String :=
  if System.Platform.isOSX then "libLeanTurboNative.dylib" else "libLeanTurboNative.so"

/-- Size and modification time, as the snapshot stamps its artifacts: reading and hashing the library and
every bundled olean took 350 ms of each engine start. -/
def fileStamp (path : System.FilePath) : IO String := do
  let m ← path.metadata
  return s!"{m.byteSize}:{m.modified.sec}.{m.modified.nsec}"

private def optionalStamp (path : System.FilePath) : IO (Option String) := do
  if ← path.pathExists then return some (← fileStamp path)
  return none

structure ModuleStamp where
  moduleName : String
  olean : String
  privatePart : Option String
  serverPart : Option String
  ir : Option String
  deriving FromJson, ToJson, BEq

/-- Resolve through the actual runtime search path, not an absolute build path.
All current olean partitions and the interpreted code are part of the identity. -/
def moduleStamp (moduleName : String) : IO ModuleStamp := do
  let path ← Lean.findOLean moduleName.toName
  return {
    moduleName
    olean := ← fileStamp path
    privatePart := ← optionalStamp (System.FilePath.mk (path.toString ++ ".private"))
    serverPart := ← optionalStamp (System.FilePath.mk (path.toString ++ ".server"))
    ir := ← optionalStamp (path.withExtension "ir") }

/-- This Lean's own code: its executable and the runtime and core libraries beside its library (`lib/lean`), each
with its size and modification time, as the other stamps. `Lean.githash` is the upstream release's commit in every
Leaner build of the release, so it does not tell two builds apart, and a bundle made by one build was loaded into
another (B617). -/
def leanStamp : IO String := do
  let app ← IO.FS.realPath (← IO.appPath)
  let lib := (app.parent.bind (·.parent)).getD "." / "lib" / "lean"
  let ext := if System.Platform.isOSX then ".dylib" else ".so"
  let names ← try
      pure <| (← lib.readDir).filterMap fun entry =>
        let name := entry.fileName
        if name.endsWith ext && (name.startsWith "libleanshared" || name.startsWith "libInit_shared") then some name
        else none
    catch _ => pure #[]
  let mut parts := #[s!"lean {← fileStamp app}"]
  for name in names.qsort (· < ·) do
    parts := parts.push s!"{name} {← fileStamp (lib / name)}"
  return ", ".intercalate parts.toList

/-- Format 2 records the build of Lean the bundle was made for (`leanStamp`); a bundle of format 1 does not, so it
cannot be told to be this build's. -/
structure Manifest where
  format : Nat := 2
  leanVersion : String := Lean.versionString
  leanCommit : String := Lean.githash
  leanStamp : String
  target : String := System.Platform.target
  library : String := libraryName
  libraryStamp : String
  modules : Array ModuleStamp
  deriving FromJson, ToJson

def makeManifest (directory : System.FilePath) (modules : Array String) : IO Manifest := do
  unless supported do throw (IO.userError s!"native tactics require Lean 4.35.0 (found {Lean.versionString})")
  let stamps ← modules.mapM moduleStamp
  return { leanStamp := ← leanStamp, libraryStamp := ← fileStamp (directory / libraryName), modules := stamps }

private def validate (directory : System.FilePath) : IO System.FilePath := do
  unless supported do throw (IO.userError s!"unsupported Lean {Lean.versionString}; native tactics require 4.35.0")
  let raw ← IO.FS.readFile (directory / "manifest.json")
  let parsed ← IO.ofExcept (parseJson raw)
  let format := (parsed.getObjValAs? Nat "format").toOption
  unless format == some 2 do
    throw (IO.userError s!"bundle format {format.map toString |>.getD "unknown"} is not 2, which records the Lean build \
      it was made for: build the bundle again")
  let manifest : Manifest ← IO.ofExcept (fromJson? parsed)
  unless manifest.leanVersion == Lean.versionString &&
      manifest.leanCommit == Lean.githash && manifest.target == System.Platform.target &&
      manifest.library == libraryName do
    throw (IO.userError "bundle Lean version, commit, platform or library name does not match")
  unless manifest.leanStamp == (← leanStamp) do
    throw (IO.userError "bundle was made for another build of this Lean version: build the bundle again")
  if manifest.modules.isEmpty then throw (IO.userError "bundle manifest has no modules")
  for expected in manifest.modules do
    unless (← moduleStamp expected.moduleName) == expected do
      throw (IO.userError s!"bundle module differs from this build: {expected.moduleName}")
  let path ← IO.FS.realPath (directory / libraryName)
  unless (← fileStamp path) == manifest.libraryStamp do
    throw (IO.userError "bundle library fingerprint does not match")
  return path

/-- Missing/incompatible bundles leave the ordinary path intact. Loading happens
only after all checks pass. An unexpected loader/initializer error is fatal: once
initialization has begun it is unsafe to pretend that no global state changed. -/
def load (directory : String) : IO (Option String) := do
  -- Its lines are the engine's log, which cannot fail the run: `logStream` in Turbo/Check.lean, which this module does
  -- not import, so that `IO.eprintln` here is Init's, which throws where standard error has no reader, and a pool with a
  -- bundle exited without an answer (B551).
  let path? ← try
      pure (some (← validate directory))
    catch e =>
      try IO.eprintln s!"[leaner] native tactics disabled: {e}" catch _ => pure ()
      pure none
  if let some path := path? then
    Lean.withImporting (Lean.loadPlugin path (some "initialize_LeanTurboNative"))
    try IO.eprintln s!"[leaner] native tactics loaded: {path}" catch _ => pure ()
    return some directory
  return none

/-- The stamp of a bundle's library. -/
def bundleStamp (directory : String) : IO String :=
  fileStamp (System.FilePath.mk directory / libraryName)

/-- Beside a snapshot image, the stamp of the native bundle loaded when it was saved. The bundle's
initializers register the environment extensions in their own order, which the image's extension
states follow, so the image is only good with that bundle, and an image saved without one is only
good without. -/
def snapshotBundleFile (image : String) : System.FilePath := image ++ ".native"

def recordSnapshotBundle (image : String) (bundle? : Option String) : IO Unit := do
  let file := snapshotBundleFile image
  match bundle? with
  | some directory => IO.FS.writeFile file (← bundleStamp directory)
  | none => if ← file.pathExists then IO.FS.removeFile file

/-- Refuses an image saved with another native bundle than the loaded one, or with one when none
is loaded, before the image's extension states are trusted. -/
def checkSnapshotBundle (image : String) (bundle? : Option String) : IO Unit := do
  let file := snapshotBundleFile image
  let saved? ← if ← file.pathExists then some <$> IO.FS.readFile file else pure none
  let refuse (why : String) : IO Unit := throw (IO.userError s!"snapshot '{image}' was saved {why}")
  match saved?, bundle? with
  | none, none => pure ()
  | some _, none => refuse "with a native tactic bundle; pass the same --native-tactics directory"
  | none, some _ =>
    refuse "without a native tactic bundle; save it again with this --native-tactics directory, or drop the flag"
  | some saved, some directory =>
    unless saved.trimAscii.toString == (← bundleStamp directory) do
      refuse "with a different native tactic bundle; save it again with this one"

end Lean.Turbo.Engine.Native
