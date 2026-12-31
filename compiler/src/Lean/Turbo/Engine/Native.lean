/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Compat
public import Lean.Turbo.Engine.Prelude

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
  try return some (← fileStamp path)
  catch
    | .noFileOrDirectory .. => return none
    | e => throw e

structure ModuleStamp where
  moduleName : String
  olean : String
  privatePart : Option String
  serverPart : Option String
  ir : Option String
  deriving FromJson, ToJson, BEq

private def moduleStampAt (moduleName : String) (path : System.FilePath) : IO ModuleStamp := do
  return {
    moduleName
    olean := ← fileStamp path
    privatePart := ← optionalStamp (System.FilePath.mk (path.toString ++ ".private"))
    serverPart := ← optionalStamp (System.FilePath.mk (path.toString ++ ".server"))
    ir := ← optionalStamp (path.withExtension "ir") }

/-- Resolve a module's `.olean` path using a cached per-package root table matching `Lean.findOLean`. -/
private def resolveModulePaths (modules : Array String) : IO (Array (String × System.FilePath)) := do
  let sp ← Lean.searchPathRef.get
  let mut pkgRoots : Std.HashMap String System.FilePath := {}
  let mut out : Array (String × System.FilePath) := Array.mkEmpty modules.size
  for moduleName in modules do
    let mod := moduleName.toName
    let pkg := mod.getRoot.toString (escape := false)
    let root ← match pkgRoots[pkg]? with
      | some r => pure r
      | none =>
        match ← sp.findM? fun p =>
            (p / pkg).isDir <||> ((p / pkg).addExtension "olean").pathExists with
        | some r =>
          pkgRoots := pkgRoots.insert pkg r
          pure r
        | none =>
          throw <| IO.userError s!"unknown module prefix '{pkg}'\n\n\
            No directory '{pkg}' or file '{pkg}.olean' in the search path entries:\n\
            {"\n".intercalate <| sp.map (·.toString)}"
    out := out.push (moduleName, Lean.modToFilePath root mod "olean")
  return out

/-- Resolve through the actual runtime search path, not an absolute build path.
All current olean partitions and the interpreted code are part of the identity. -/
def moduleStamp (moduleName : String) : IO ModuleStamp := do
  let path ← Lean.findOLean moduleName.toName
  moduleStampAt moduleName path

structure Manifest where
  format : Nat := 1
  leanVersion : String := Lean.versionString
  leanCommit : String := Lean.githash
  target : String := System.Platform.target
  library : String := libraryName
  libraryStamp : String
  modules : Array ModuleStamp
  deriving FromJson, ToJson

def makeManifest (directory : System.FilePath) (modules : Array String) : IO Manifest := do
  unless supported do throw (IO.userError s!"native tactics require Lean 4.35.0 (found {Lean.versionString})")
  let resolved ← resolveModulePaths modules
  let stamps ← resolved.mapM fun (name, path) => moduleStampAt name path
  return { libraryStamp := ← fileStamp (directory / libraryName), modules := stamps }

private def validateModules (expected : Array ModuleStamp) : IO Unit := do
  let resolved ← resolveModulePaths (expected.map (·.moduleName))
  let n := expected.size
  if n < 32 then
    for i in [:n] do
      if let (some (name, path), some exp) := (resolved[i]?, expected[i]?) then
        unless (← moduleStampAt name path) == exp do
          throw (IO.userError s!"bundle module differs from this build: {name}")
    return
  let workers := min 8 ((n + 31) / 32)
  let chunk := (n + workers - 1) / workers
  let mut tasks : Array (Task (Except IO.Error (Option String))) := Array.mkEmpty workers
  for w in [:workers] do
    let lo := w * chunk
    let hi := min n (lo + chunk)
    if lo < hi then
      let task ← IO.asTask (prio := .dedicated) do
        for i in [lo:hi] do
          if let (some (name, path), some exp) := (resolved[i]?, expected[i]?) then
            unless (← moduleStampAt name path) == exp do
              return some name
        return none
      tasks := tasks.push task
  let mut mismatch? : Option String := none
  let mut err? : Option IO.Error := none
  for task in tasks do
    match ← IO.wait task with
    | .ok (some name) => if mismatch?.isNone then mismatch? := some name
    | .ok none => pure ()
    | .error e => if err?.isNone then err? := some e
  if let some name := mismatch? then
    throw (IO.userError s!"bundle module differs from this build: {name}")
  if let some e := err? then
    throw e

private def validate (directory : System.FilePath) : IO System.FilePath := do
  unless supported do throw (IO.userError s!"unsupported Lean {Lean.versionString}; native tactics require 4.35.0")
  let raw ← IO.FS.readFile (directory / "manifest.json")
  let parsed ← IO.ofExcept (Json.parse raw)
  let manifest : Manifest ← IO.ofExcept (fromJson? parsed)
  unless manifest.format == 1 && manifest.leanVersion == Lean.versionString &&
      manifest.leanCommit == Lean.githash && manifest.target == System.Platform.target &&
      manifest.library == libraryName do
    throw (IO.userError "bundle Lean version, commit, platform or format does not match")
  if manifest.modules.isEmpty then throw (IO.userError "bundle manifest has no modules")
  validateModules manifest.modules
  let path ← IO.FS.realPath (directory / libraryName)
  unless (← fileStamp path) == manifest.libraryStamp do
    throw (IO.userError "bundle library fingerprint does not match")
  return path

/-- Missing/incompatible bundles leave the ordinary path intact. Loading happens
only after all checks pass. An unexpected loader/initializer error is fatal: once
initialization has begun it is unsafe to pretend that no global state changed. -/
def load (directory : String) : IO (Option String) := do
  let path? ← try
      pure (some (← validate directory))
    catch e =>
      IO.eprintln s!"[leaner] native tactics disabled: {e}"
      pure none
  if let some path := path? then
    Lean.withImporting (Lean.loadPlugin path (some "initialize_LeanTurboNative"))
    IO.eprintln s!"[leaner] native tactics loaded: {path}"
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
