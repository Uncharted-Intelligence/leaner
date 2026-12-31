/- SPDX-License-Identifier: Apache-2.0 -/
module
import Lean
import all Lean.Environment
import all Lean.Shell
import all Lean.ScopedEnvExtension
import Lean.Compiler.InitAttr
import Lean.Turbo.Engine.Ffi
import Lean.Elab.Import

open Lean Lean.Elab Lean.Turbo.Engine System

namespace Leanker

/-- Compact setup hint passed by Lake alongside `setup.json` so resident children avoid
re-reading and re-parsing an ~800 KB `setup.json` when the shared import closure matches. -/
structure DeltaSetup where
  digest : String
  setup : ModuleSetup
  delta : NameMap ImportArtifacts
  deriving FromJson

structure Request where
  source : FilePath
  setup : FilePath
  olean : Option FilePath := none
  ilean : Option FilePath := none
  c : Option FilePath := none
  bc : Option FilePath := none
  stdout : FilePath
  stderr : FilePath
  deltaSetup : Option DeltaSetup := none
  threads : Option Nat := none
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

/-- Drain and join the parent's task manager once after loading the shared snapshot. -/
@[extern "leanker_drain_task_manager"]
opaque drainTaskManager (drainSecs : UInt32) : IO Unit

/-- Fork from an already-drained single-threaded parent; re-initialize task manager only in child. -/
@[extern "leanker_fork_idle"]
opaque forkIdle (childThreads : UInt32) : IO UInt32

/-- Tier-1 `SimpleScopedEnvExtension`s whose `finalizeImport` is `id`, so suffix module entries
can be folded incrementally onto the parent's pre-built persistent `StateStack` without
touching `newEntries` or rebuilding the entire prefix. -/
private def isIncrementalScopedExt (name : Name) : Bool :=
  name == `Lean.Meta.instanceExtension ||
  name == `Lean.Meta.simpExtension ||
  name == `Lean.Meta.coeExt

private def appendScopedSuffix
    (ext : ScopedEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)
    (prefixState : EnvExtensionState)
    (suffixEntries : Array (Array EnvExtensionEntry)) : EnvExtensionState := Id.run do
  let prefixStack : ScopedEnvExtension.StateStack EnvExtensionEntry EnvExtensionEntry EnvExtensionState :=
    unsafe unsafeCast prefixState
  let mut s := match prefixStack.stateStack with
    | top :: _ => top.state
    | [] => default
  let mut scopedEntries := prefixStack.scopedEntries
  for a in suffixEntries do
    let entries : Array (ScopedEnvExtension.Entry EnvExtensionEntry) := unsafe unsafeCast a
    for e in entries do
      match e with
      | .global v => s := ext.descr.addEntry s v
      | .scoped ns v => scopedEntries := scopedEntries.insert ns v
  let out : ScopedEnvExtension.StateStack EnvExtensionEntry EnvExtensionEntry EnvExtensionState :=
    { stateStack := [{ state := s }], scopedEntries, newEntries := [] }
  return unsafe unsafeCast out

/-- Finish the remaining (non-pure builtin + user `[init]` + user-registered) extensions in the
child process after pre-finalizing all pure builtin extensions in the parent. User `[init]`
procedures always run here with the child's PID, redirected stdio, and fresh RNG. -/
private partial def finishRemainingExtensionsInChild
    (env : Environment) (mods : Array ModuleData) (opts : Options)
    (preFinalized : Array Bool) (initModIdxs : Array Nat)
    (unmatched : Array (Nat × Name × Array EnvExtensionEntry)) : IO Environment := do
  let pureInfo0 ← if !hasTurboRuntime then pure {} else pureExtInfoRef.get
  loop 0 env pureInfo0
where
  loop (i : Nat) (env : Environment) (pureInfo : Std.HashMap Name PureExtInfo) : IO Environment := do
    let pExtDescrs ← persistentEnvExtensionsRef.get
    if h : i < pExtDescrs.size then
      if i < preFinalized.size && preFinalized[i]! then
        return ← loop (i + 1) env pureInfo
      let extDescr := pExtDescrs[i]
      let mut env := env
      let mut pureInfo := pureInfo
      if let some info := pureInfo[extDescr.name]? then
        let importedEntries := unsafe extDescr.toEnvExtension.getImportedEntriesImpl env.base.private.extensions
        if isTier1PureExt extDescr.name then
          let newState := info.addImportedPure importedEntries
          env := extDescr.toEnvExtension.setState (asyncMode := .sync) env { importedEntries, state := newState }
        else
          let thunk : Thunk EnvExtensionState := Thunk.mk fun _ =>
            unsafe runLazyThunkWithHold (persist := true) fun _ =>
              let st := info.addImportedPure importedEntries
              let ps : PersistentEnvExtensionState EnvExtensionEntry EnvExtensionState :=
                { importedEntries, state := st }
              unsafeCast ps
          let lazySlot := unsafe mkLazyExtSlot importedEntries thunk none
          let exts := unsafe extDescr.toEnvExtension.setStateImpl env.base.private.extensions (unsafeCast lazySlot)
          env := env.setCheckedSync { env.base.private with extensions := exts }
      else
        let s := extDescr.toEnvExtension.getState (asyncMode := .sync) env
        let prevSize := (← persistentEnvExtensionsRef.get).size
        let prevAttrSize ← getNumBuiltinAttributes
        let newState ← extDescr.addImportedFn s.importedEntries { env := env, opts := opts }
        env := extDescr.toEnvExtension.setState (asyncMode := .sync) env { s with state := newState }
        if extDescr.name == `Lean.regularInitAttr then
          -- Sparse user `[init]` execution in the child (exact PID/stdio/RNG parity; skips
          -- ~5,900 modules with no `[init]` entries since dynlibs/plugins are empty).
          unsafe runInitAttrsForModules env initModIdxs opts
        env ← ensureExtensionsArraySize env
        if (← persistentEnvExtensionsRef.get).size > prevSize || (← getNumBuiltinAttributes) > prevAttrSize then
          let exts ← setImportedEntriesFromUnmatched env.base.private.extensions mods.size prevSize unmatched
          env := env.setCheckedSync { env.base.private with extensions := exts }
          env ← updateEnvAttributes env
          pureInfo ← if !hasTurboRuntime then pure {} else pureExtInfoRef.get
      loop (i + 1) env pureInfo
    else
      return env

private def finishExactInChild (base : Environment) (opts : Options)
    (preFinalized : Array Bool) (initModIdxs : Array Nat)
    (unmatched : Array (Nat × Name × Array EnvExtensionEntry)) : IO Environment :=
  withImporting do
    let env := { base with importRealizationCtx? := none }
    let env ← finishRemainingExtensionsInChild env env.header.moduleData opts preFinalized initModIdxs unmatched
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

private structure ExactState where
  warm : LeankerImports
  sharedArtsDigest? : Option String := none
  sharedArts : NameMap ImportArtifacts := {}

private structure PrefixState where
  imports : Array Import
  level : OLeanLevel
  isModule : Bool
  traversal : ImportState
  moduleData : Array ModuleData
  irData : Array ModuleData
  isExportedFlags : Array Bool
  hasDataFlags : Array Bool
  privateMaps : ImportConstantMaps
  publicConstants? : Option (Std.HashMap Name ConstantInfo)
  extNameIdx : Std.HashMap Name Nat
  prefixImported : Array (Array (Array EnvExtensionEntry))
  prefixUnmatched : Array (Nat × Name × Array EnvExtensionEntry)
  prefixInitModIdxs : Array Nat
  prefixPureStates : Array (Option EnvExtensionState)
  scopedExts : Array (Option (ScopedEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState))
  /-- Restrict comparison to the closure the prefix actually loaded. A suffix
  may resolve additional artifacts in its own setup. -/
  paths : Array (Name × Option (Array (Array FilePath)))
  /-- Shared closure cache for fast `deltaSetup` reconstruction in children. -/
  sharedArtsDigest? : Option String := none
  sharedArts : NameMap ImportArtifacts := {}
  prefixModSet : NameSet := {}

/-- Build `publicConstantMap` from scratch or incrementally from a prefix map. -/
private def appendPublicConstants (modules : Array ImportedModule) (start : Nat)
    (initMap : Std.HashMap Name ConstantInfo) : IO (Std.HashMap Name ConstantInfo) := do
  let mut publicConstantMap := initMap
  for h : modIdx in start...modules.size do
    let mod := modules[modIdx]
    if !mod.isExported then continue
    let some data := mod.publicModule? | continue
    for cname in data.constNames, cinfo in data.constants do
      let numConsts := publicConstantMap.size
      publicConstantMap := publicConstantMap.insertIfNew cname cinfo
      if publicConstantMap.size == numConsts then
        let some cinfoPrev := publicConstantMap[cname]?
          | throw <| IO.userError s!"import {mod.module} failed, lost constant '{cname}'"
        if subsumesInfo publicConstantMap cinfo cinfoPrev then
          publicConstantMap := publicConstantMap.insert cname cinfo
  return publicConstantMap

/-- Build exact-mode base environment in the parent, pre-finalizing all pure builtin extensions
(Tier-1 eagerly in parallel, Tier-2 as `LazyExtSlot`s) while deferring user `[init]` and
non-pure extensions to each child process. -/
private def prepareExactParent (s : ImportState) (imports : Array Import) (_opts : Options)
    (level : OLeanLevel) :
    IO (Environment × Array Bool × Array Nat × Array (Nat × Name × Array EnvExtensionEntry)) := do
  let isModule := level != .private
  let modules : Array ImportedModule := s.moduleNames.filterMap (s.moduleNameMap[·]?)
  let (moduleData, irData) ← importDataArrays modules false
  let (numConsts, numExtra) := importConstantCounts moduleData irData
  let ⟨const2ModIdx, privateConstantMap⟩ ←
    buildFreshImportConstants s moduleData irData numConsts numExtra true
  let numPublicConsts := modules.foldl (init := 0) fun acc mod =>
    if !mod.isExported then acc else
      match mod.publicModule? with
      | some data => acc + data.constants.size
      | none => acc
  let publicConstantMap ←
    if isModule then
      appendPublicConstants modules 0 (Std.HashMap.emptyWithCapacity (capacity := numPublicConsts))
    else
      pure (Std.HashMap.emptyWithCapacity (capacity := 0))
  let exts ← mkInitialExtensionStates
  let privateConstants : ConstMap := SMap.fromHashMap privateConstantMap false
  let privateBase : Kernel.Environment := {
    const2ModIdx, constants := privateConstants
    quotInit        := !imports.isEmpty
    extensions      := exts
    irBaseExts      := exts
    header     := {
      trustLevel := defaultTrustLevel, imports, moduleData, isModule
      modules      := modules.map (·.toEffectiveImport)
      regions      := modules.flatMap (·.parts.map (·.2)) ++ modules.flatMap (·.irParts.map (·.2))
    }
  }
  let publicConstants : ConstMap := SMap.fromHashMap publicConstantMap false
  let publicBase := { privateBase with constants := publicConstants, header.regions := #[] }
  let extNameIdx ← mkExtNameMap 0
  let (extensions, unmatched) ← setImportedEntriesWithUnmatched privateBase.extensions moduleData extNameIdx
  let serverBaseExts ←
    if modules.all (fun mod =>
        if mod.hasData then level == .exported || mod.importAll else mod.parts.isEmpty) then
      pure extensions
    else
      let serverData := modules.mapIdx (fun idx mod => mod.serverData? level |>.getD moduleData[idx]!)
      setImportedEntries extensions serverData (extNameIdx? := some extNameIdx)
  let privateBase := { privateBase with
    extensions
    irBaseExts := (← setImportedEntriesDelta extensions moduleData irData extNameIdx)
  }
  let mut env : Environment := {
    base.private := privateBase
    base.public  := publicBase
    importRealizationCtx? := none
    serverBaseExts
  }
  let initModIdxs := getRegularInitAttrModIdxs env
  let pExtDescrs ← persistentEnvExtensionsRef.get
  let pureInfo ← if !hasTurboRuntime then pure {} else pureExtInfoRef.get
  let parallel := moduleData.size ≥ 16
  let tier1Tasks ← launchTier1Tasks env pExtDescrs pureInfo 0 pExtDescrs.size parallel
  let mut preFinalized := Array.replicate pExtDescrs.size false
  for h : i in *...pExtDescrs.size do
    let extDescr := pExtDescrs[i]
    if let some info := pureInfo[extDescr.name]? then
      let importedEntries := unsafe extDescr.toEnvExtension.getImportedEntriesImpl env.base.private.extensions
      if let some t := tier1Tasks[i]? then
        let newState := t.get
        env := extDescr.toEnvExtension.setState (asyncMode := .sync) env { importedEntries, state := newState }
      else if isTier1PureExt extDescr.name then
        let newState := info.addImportedPure importedEntries
        env := extDescr.toEnvExtension.setState (asyncMode := .sync) env { importedEntries, state := newState }
      else
        let thunk : Thunk EnvExtensionState := Thunk.mk fun _ =>
          unsafe runLazyThunkWithHold (persist := true) fun _ =>
            let st := info.addImportedPure importedEntries
            let ps : PersistentEnvExtensionState EnvExtensionEntry EnvExtensionState :=
              { importedEntries, state := st }
            unsafeCast ps
        let lazySlot := unsafe mkLazyExtSlot importedEntries thunk none
        let exts := unsafe extDescr.toEnvExtension.setStateImpl env.base.private.extensions (unsafeCast lazySlot)
        env := env.setCheckedSync { env.base.private with extensions := exts }
      preFinalized := preFinalized.set! i true
  env ← unsafe Runtime.markPersistent env
  return (env, preFinalized, initModIdxs, unmatched)

/-- Assemble the prefix constant maps, extension-entry matrix, sparse `[init]` indices, and
parallel pre-finalized Tier-1 pure extension states once in the parent. Supports both legacy
(`.private`) and `module`-system (`.exported`) prefixes. -/
private def buildPrefixState (prefixImports : Array Import) (level : OLeanLevel) (isModule : Bool)
    (traversal : ImportState) (setup : ModuleSetup) (deltaSetup? : Option DeltaSetup) : IO PrefixState := do
  let modules : Array ImportedModule := traversal.moduleNames.filterMap (traversal.moduleNameMap[·]?)
  let (moduleData, irData) ← importDataArrays modules false
  let (numConsts, numExtra) := importConstantCounts moduleData irData
  let privateMaps ← buildFreshImportConstants traversal moduleData irData numConsts numExtra true
  let publicConstants? ←
    if isModule then
      let numPublicConsts := modules.foldl (init := 0) fun acc mod =>
        if !mod.isExported then acc else
          match mod.publicModule? with
          | some data => acc + data.constants.size
          | none => acc
      some <$> appendPublicConstants modules 0 (Std.HashMap.emptyWithCapacity (capacity := numPublicConsts))
    else
      pure none
  let isExportedFlags := modules.map (·.isExported)
  let hasDataFlags := modules.map (·.hasData)
  let pExtDescrs ← persistentEnvExtensionsRef.get
  let extNameIdx ← mkExtNameMap 0
  let emptyEntries := Array.replicate moduleData.size (#[] : Array EnvExtensionEntry)
  let mut prefixImported := Array.replicate pExtDescrs.size emptyEntries
  let mut prefixUnmatched : Array (Nat × Name × Array EnvExtensionEntry) := #[]
  for h : modIdx in *...moduleData.size do
    for (extName, entries) in moduleData[modIdx].entries do
      if !entries.isEmpty then
        if let some entryIdx := extNameIdx[extName]? then
          prefixImported := prefixImported.modify entryIdx (·.set! modIdx entries)
        else
          prefixUnmatched := prefixUnmatched.push (modIdx, extName, entries)
  let initExtIdx? := extNameIdx[regularInitAttr.ext.name]?
  let mut prefixInitModIdxs : Array Nat := #[]
  for h : modIdx in *...moduleData.size do
    let hasMain := match initExtIdx? with
      | some idx => !prefixImported[idx]![modIdx]!.isEmpty
      | none => false
    let hasIR :=
      if hasMain then true
      else if h2 : modIdx < irData.size then
        if unsafe ptrEq moduleData[modIdx] irData[modIdx] then false
        else irData[modIdx].entries.any fun (en, es) => en == regularInitAttr.ext.name && !es.isEmpty
      else false
    if hasMain || hasIR then
      prefixInitModIdxs := prefixInitModIdxs.push modIdx
  let pureInfo ← if !hasTurboRuntime then pure {} else pureExtInfoRef.get
  let parallel := moduleData.size ≥ 16
  let mut tasks : Std.HashMap Nat (Task EnvExtensionState) := {}
  if parallel then
    for h : i in *...pExtDescrs.size do
      let extDescr := pExtDescrs[i]
      if isTier1PureExt extDescr.name then
        if let some info := pureInfo[extDescr.name]? then
          let entries := prefixImported[i]!
          let t := Task.spawn (prio := .default) fun _ => info.addImportedPure entries
          tasks := tasks.insert i t
  let mut prefixPureStates : Array (Option EnvExtensionState) := Array.replicate pExtDescrs.size none
  for h : i in *...pExtDescrs.size do
    let extDescr := pExtDescrs[i]
    if isTier1PureExt extDescr.name then
      if let some info := pureInfo[extDescr.name]? then
        let st := match tasks[i]? with
          | some t => t.get
          | none => info.addImportedPure prefixImported[i]!
        prefixPureStates := prefixPureStates.set! i (some st)
  let scopedList ← scopedEnvExtensionsRef.get
  let mut scopedMap : Std.HashMap Name (ScopedEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState) := {}
  for sext in scopedList do
    if isIncrementalScopedExt sext.descr.name then
      scopedMap := scopedMap.insert sext.descr.name sext
  let mut scopedExts : Array (Option (ScopedEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)) :=
    Array.replicate pExtDescrs.size none
  for h : i in *...pExtDescrs.size do
    if let some sext := scopedMap[pExtDescrs[i].name]? then
      scopedExts := scopedExts.set! i (some sext)
  let pathsFor := fun name => (setup.importArts.find? name).map (·.toArrays)
  let paths := traversal.moduleNames.map fun name => (name, pathsFor name)
  let (sharedArtsDigest?, sharedArts) := match deltaSetup? with
    | some ds =>
      let baseArts := ds.delta.foldl (init := setup.importArts) fun (m : NameMap ImportArtifacts) k _ => m.erase k
      (some ds.digest, baseArts)
    | none => (none, {})
  let prefixModSet := traversal.moduleNames.foldl (init := ({} : NameSet)) fun (s : NameSet) n => s.insert n
  let saved : PrefixState := {
    imports := prefixImports, level, isModule, traversal, moduleData, irData
    isExportedFlags, hasDataFlags, privateMaps, publicConstants?, extNameIdx
    prefixImported, prefixUnmatched, prefixInitModIdxs, prefixPureStates, scopedExts
    paths, sharedArtsDigest?, sharedArts, prefixModSet
  }
  unsafe Runtime.markPersistent saved

/-- Finalize a file in the child after extending `saved.traversal` with its suffix imports.
Reuses prefix constant maps, extension entry matrices, Tier-1 pure extension states (O(1) when
untouched by suffix, O(|suffix|) incremental fold for `instanceExtension`/`simpExtension`/`coeExt`),
and sparse `runInitAttrsForModules`. Falls back cleanly if visibility promotions or bucket-count
changes occur while still reusing all mapped regions. -/
private def finalizePrefixInChild (saved : PrefixState) (traversal : ImportState)
    (imports : Array Import) (opts : Options) (trustLevel : UInt32) : IO Environment := do
  let modules : Array ImportedModule := traversal.moduleNames.filterMap (traversal.moduleNameMap[·]?)
  let (moduleData, irData) ← importDataArrays modules false
  let (numConsts, numExtra) := importConstantCounts moduleData irData
  let n := saved.traversal.moduleNames.size
  let prefixMatches : Bool := Id.run do
    if h : n ≤ traversal.moduleNames.size ∧ n ≤ moduleData.size ∧ n ≤ irData.size ∧
        n ≤ modules.size then
      for hi : i in [:n] do
        have hmi : i < modules.size := Nat.lt_of_lt_of_le hi.upper h.2.2.2
        unless saved.traversal.moduleNames[i]! == traversal.moduleNames[i]! &&
            (unsafe ptrEq saved.moduleData[i]! moduleData[i]!) &&
            (unsafe ptrEq saved.irData[i]! irData[i]!) &&
            saved.isExportedFlags[i]! == modules[i].isExported &&
            saved.hasDataFlags[i]! == modules[i].hasData do return false
      return true
    else
      return false
  let buckets := fun cap => (Std.DHashMap.Internal.numBucketsForCapacity cap).nextPowerOfTwo
  let privateMatches := prefixMatches &&
    saved.privateMaps.constants.inner.inner.buckets.size == buckets numConsts &&
    saved.privateMaps.indices.inner.inner.buckets.size == buckets (numConsts + numExtra)
  let ⟨const2ModIdx, privateConstantMap⟩ ←
    if privateMatches then
      appendImportConstants traversal moduleData irData n saved.privateMaps
    else
      buildFreshImportConstants traversal moduleData irData numConsts numExtra true
  let numPublicConsts := modules.foldl (init := 0) fun acc mod =>
    if !mod.isExported then acc else
      match mod.publicModule? with
      | some data => acc + data.constants.size
      | none => acc
  let publicConstantMap ←
    if saved.isModule then
      match saved.publicConstants? with
      | some pubMap =>
        if prefixMatches && pubMap.inner.inner.buckets.size == buckets numPublicConsts then
          appendPublicConstants modules n pubMap
        else
          appendPublicConstants modules 0 (Std.HashMap.emptyWithCapacity (capacity := numPublicConsts))
      | none =>
        appendPublicConstants modules 0 (Std.HashMap.emptyWithCapacity (capacity := numPublicConsts))
    else
      pure (Std.HashMap.emptyWithCapacity (capacity := 0))
  let exts ← mkInitialExtensionStates
  let privateConstants : ConstMap := SMap.fromHashMap privateConstantMap false
  let privateBase : Kernel.Environment := {
    const2ModIdx, constants := privateConstants
    quotInit        := !imports.isEmpty
    extensions      := exts
    irBaseExts      := exts
    header     := {
      trustLevel, imports, moduleData, isModule := saved.isModule
      modules      := modules.map (·.toEffectiveImport)
      regions      := modules.flatMap (·.parts.map (·.2)) ++ modules.flatMap (·.irParts.map (·.2))
    }
  }
  let publicConstants : ConstMap := SMap.fromHashMap publicConstantMap false
  let publicBase := { privateBase with constants := publicConstants, header.regions := #[] }
  let pExtDescrs ← persistentEnvExtensionsRef.get
  let extNameIdx := saved.extNameIdx
  let (extensions, unmatched, suffixTouched) ←
    if prefixMatches && pExtDescrs.size == saved.prefixImported.size then do
      let suffixCount := moduleData.size - n
      let mut suffixTouched := Array.replicate pExtDescrs.size false
      let mut suffixUnmatched : Array (Nat × Name × Array EnvExtensionEntry) := #[]
      let mut suffixPerExt : Array (Array (Nat × Array EnvExtensionEntry)) :=
        Array.replicate pExtDescrs.size #[]
      for h : modIdx in n...moduleData.size do
        for (extName, entries) in moduleData[modIdx].entries do
          if !entries.isEmpty then
            if let some entryIdx := extNameIdx[extName]? then
              suffixTouched := suffixTouched.set! entryIdx true
              suffixPerExt := suffixPerExt.modify entryIdx (·.push (modIdx, entries))
            else
              suffixUnmatched := suffixUnmatched.push (modIdx, extName, entries)
      let mut states := privateBase.extensions
      for h : idx in *...pExtDescrs.size do
        let arr :=
          if suffixCount == 0 then
            saved.prefixImported[idx]!
          else Id.run do
            let baseArr := saved.prefixImported[idx]!
            let mut extArr := Array.emptyWithCapacity moduleData.size
            extArr := extArr ++ baseArr
            for _ in [:suffixCount] do
              extArr := extArr.push #[]
            for (modIdx, entries) in suffixPerExt[idx]! do
              extArr := extArr.set! modIdx entries
            return extArr
        states := unsafe pExtDescrs[idx].toEnvExtension.modifyStateImpl states fun s =>
          { s with importedEntries := arr }
      let allUnmatched :=
        if suffixUnmatched.isEmpty then saved.prefixUnmatched
        else saved.prefixUnmatched ++ suffixUnmatched
      pure (states, allUnmatched, suffixTouched)
    else do
      let idxMap ← mkExtNameMap 0
      let (states, um) ← setImportedEntriesWithUnmatched privateBase.extensions moduleData idxMap
      pure (states, um, Array.replicate pExtDescrs.size true)
  let serverBaseExts ←
    if modules.all (fun mod =>
        if mod.hasData then saved.level == .exported || mod.importAll else mod.parts.isEmpty) then
      pure extensions
    else
      let serverData := modules.mapIdx (fun idx mod => mod.serverData? saved.level |>.getD moduleData[idx]!)
      setImportedEntries extensions serverData (extNameIdx? := some extNameIdx)
  let privateBase := { privateBase with
    extensions
    irBaseExts := (← setImportedEntriesDelta extensions moduleData irData extNameIdx)
  }
  let mut env : Environment := {
    base.private := privateBase
    base.public  := publicBase
    importRealizationCtx? := none
    serverBaseExts
  }
  env ← unsafe Runtime.markPersistent env
  -- Build sparse `[init]` module index list: precomputed prefix indices + any non-empty suffix indices.
  let allInitModIdxs := Id.run do
    if !prefixMatches then
      return getRegularInitAttrModIdxs env
    let mut idxs := saved.prefixInitModIdxs
    for modIdx in n...moduleData.size do
      if !(regularInitAttr.ext.getModuleEntries env modIdx).isEmpty ||
          !(regularInitAttr.ext.getModuleIREntries env modIdx).isEmpty then
        idxs := idxs.push modIdx
    return idxs
  -- Pre-populate pure builtin extensions using parent's cached states (O(1) when untouched by
  -- suffix, O(|suffix|) incremental fold for `instanceExtension`/`simpExtension`/`coeExt`), and
  -- lazy-slot Tier-2 pure extensions before running the remaining non-pure + user `[init]` loop.
  let pureInfo ← if !hasTurboRuntime then pure {} else pureExtInfoRef.get
  let mut preFinalized := Array.replicate pExtDescrs.size false
  for h : i in *...pExtDescrs.size do
    let extDescr := pExtDescrs[i]
    if let some info := pureInfo[extDescr.name]? then
      let importedEntries := unsafe extDescr.toEnvExtension.getImportedEntriesImpl env.base.private.extensions
      if prefixMatches && i < saved.prefixPureStates.size then
        if let some preSt := saved.prefixPureStates[i]! then
          if !suffixTouched[i]! then
            env := extDescr.toEnvExtension.setState (asyncMode := .sync) env { importedEntries, state := preSt }
            preFinalized := preFinalized.set! i true
          else if let some sext := saved.scopedExts[i]! then
            let newState := appendScopedSuffix sext preSt (importedEntries.extract n importedEntries.size)
            env := extDescr.toEnvExtension.setState (asyncMode := .sync) env { importedEntries, state := newState }
            preFinalized := preFinalized.set! i true
      if !preFinalized[i]! && !isTier1PureExt extDescr.name then
        let thunk : Thunk EnvExtensionState := Thunk.mk fun _ =>
          unsafe runLazyThunkWithHold (persist := true) fun _ =>
            let st := info.addImportedPure importedEntries
            let ps : PersistentEnvExtensionState EnvExtensionEntry EnvExtensionState :=
              { importedEntries, state := st }
            unsafeCast ps
        let lazySlot := unsafe mkLazyExtSlot importedEntries thunk none
        let exts := unsafe extDescr.toEnvExtension.setStateImpl env.base.private.extensions (unsafeCast lazySlot)
        env := env.setCheckedSync { env.base.private with extensions := exts }
        preFinalized := preFinalized.set! i true
  env ← finishRemainingExtensionsInChild env moduleData opts preFinalized allInitModIdxs unmatched
  env ← unsafe Runtime.markPersistent env
  return { env with importRealizationCtx? := some {
    env := unsafe unsafeCast env, opts, realizeMapRef := ← IO.mkRef {} } }

/-- Whether importing `start` right after `Init` imports `target` before anything else: `start` is
`target`, or the first import after `Init` of the module `start`, loaded in `s`, leads there.
For `module`-system intermediates, both edges must be `public` (and non-`meta`, non-`all`) so the
visibility lattice element matches a direct `public import target`. -/
private def importsFirst (s : ImportState) (start target : Name) (allowModuleChain : Bool := false) : Bool := Id.run do
  let mut cur := start
  for _ in [:256] do
    if cur == target then return true
    let some data := s.moduleNameMap[cur]? >>= (·.mainModule?) | return false
    if data.isModule && !allowModuleChain then return false
    let some next := data.imports.find? (·.module != `Init) | return false
    unless next.isExported && !next.isMeta && !next.importAll do return false
    cur := next.module
  return false

/-- Reconstruct `ModuleSetup` from compact `deltaSetup` when the parent cached the matching
shared import closure, otherwise load `q.setup` from disk once. -/
private def loadRequestSetup (q : Request) (sharedArtsDigest? : Option String)
    (sharedArts : NameMap ImportArtifacts) (prefixModSet? : Option NameSet := none) :
    IO (ModuleSetup × Bool) := do
  if let (some ds, some digest) := (q.deltaSetup, sharedArtsDigest?) then
    if ds.digest == digest then
      let disjoint := match prefixModSet? with
        | some pset => ds.delta.all fun k _ => !pset.contains k
        | none => true
      if disjoint then
        let arts := ds.delta.foldl (init := sharedArts) fun (m : NameMap ImportArtifacts) k v => m.insert k v
        return ({ ds.setup with importArts := arts }, true)
  return (← ModuleSetup.load q.setup, false)

/-- The imports of a file on the shared prefix: `Init` and `prefixNames` (1 or more modules),
loaded once by the parent, then the file's own. Supports both legacy (`.private`) and
`module`-system (`.exported`) files.

With `loading`, the parent's call for its first job, the prefix is loaded if it is not yet and
nothing is returned: every file extends the traversal in its own child, where the modules it loads
stay. -/
private def preparePrefix (sdkLib : FilePath) (slot : IO.Ref (Snapshot PrefixState)) (imports : Array Import)
    (prefixNames : Array Name) (setup : ModuleSetup) (usedDelta : Bool) (deltaSetup? : Option DeltaSetup)
    (level : OLeanLevel) (isModule : Bool) (opts : Options) (loading : Bool) :
    IO (Option (IO Environment)) := do
  if prefixNames.isEmpty then return none
  if level == .server then return none
  let first := imports.findIdx (·.module != `Init)
  let some imp := imports[first]? | return none
  let single := prefixNames.size == 1
  if !isModule then
    unless (imports.extract first imports.size).all (fun i => i.isExported && !i.isMeta && !i.importAll) do
      return none
  let (direct, prefixImports, restStart) : Bool × Array Import × Nat :=
    if single then
      let firstName := prefixNames[0]!
      let isDirect := imp.module == firstName
      let pImps := (imports.extract 0 first).push { imp with module := firstName }
      (isDirect, pImps, if isDirect then first + 1 else first)
    else
      -- Multi-module prefix: leading `prefixNames.size` non-`Init` imports must match in order.
      let tail := imports.extract first imports.size
      if tail.size < prefixNames.size then (false, #[], first)
      else
        let matched := (Array.range prefixNames.size).all fun k => tail[k]!.module == prefixNames[k]!
        if matched then
          (true, imports.extract 0 (first + prefixNames.size), first + prefixNames.size)
        else
          (false, #[], first)
  if !single && !direct then return none
  if !direct && isModule && !(imp.isExported && !imp.isMeta && !imp.importAll) then
    return none
  let pathsFor := fun name => (setup.importArts.find? name).map (·.toArrays)
  let saved ← match ← slot.get with
    | .unmanaged => return none
    | .ready roots saved => do
      unless saved.imports == prefixImports && saved.level == level && saved.isModule == isModule do
        return none
      unless usedDelta || saved.paths.all (fun (name, paths) => pathsFor name == paths) do
        return none
      unless ← sdkRootsStillSelected sdkLib roots do return none
      pure saved
    | .empty => do
      unless loading do return none
      let (_, traversal) ← withImporting <|
        (importModulesCore prefixImports (globalLevel := level) setup.importArts (isExported := isModule)).run
      slot.set .unmanaged
      let some roots ← sdkRoots? sdkLib traversal setup.importArts | return none
      let saved ← buildPrefixState prefixImports level isModule traversal setup deltaSetup?
      slot.set (.ready roots saved)
      pure saved
  if loading then return none
  -- The prefix is an immutable snapshot of traversal before any finalization.
  -- Extend the same DFS here, preserving module order and per-file initializers.
  let rest := imports.extract restStart imports.size
  let (_, traversal) ← withImporting <|
    (importModulesCore rest (globalLevel := level) setup.importArts (isExported := isModule)).run saved.traversal
  unless direct || (single && importsFirst traversal imp.module prefixNames[0]! (allowModuleChain := isModule)) do
    return none
  return some <| withImporting do
    finalizePrefixInChild saved traversal imports opts defaultTrustLevel

private def prepare (sdkLib : FilePath) (group : Array Name) (usePrefix : Bool)
    (exact : IO.Ref (Snapshot ExactState)) (prefixSlot : IO.Ref (Snapshot PrefixState))
    (q : Request) (loading := false) : IO (Option (LeankerImports × ModuleSetup)) := do
  let (setup, usedDelta) ← do
    if usePrefix then
      match ← prefixSlot.get with
      | .ready _ saved => loadRequestSetup q saved.sharedArtsDigest? saved.sharedArts (some saved.prefixModSet)
      | _ => pure (← ModuleSetup.load q.setup, false)
    else
      match ← exact.get with
      | .ready _ saved => loadRequestSetup q saved.sharedArtsDigest? saved.sharedArts none
      | _ => pure (← ModuleSetup.load q.setup, false)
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
  let isModule := setup.isModule || HeaderSyntax.isModule header
  let level : OLeanLevel := if isModule then
    if Elab.inServer.get opts then .server else .exported
    else .private
  if usePrefix then
    let some finish ← preparePrefix sdkLib prefixSlot imports group setup usedDelta q.deltaSetup
        level isModule opts loading | return none
    return some ({
      imports, opts, level, trustLevel := defaultTrustLevel
      artifacts := setup.importArts, finish }, setup)
  if (imports.filter (·.module != `Init)).map (·.module) != group then return none
  match ← exact.get with
  | .unmanaged => return none
  | .ready roots saved =>
    let warm := saved.warm
    unless warm.matches imports opts level defaultTrustLevel setup.importArts do return none
    unless ← sdkRootsStillSelected sdkLib roots do return none
    return some (warm, setup)
  | .empty =>
    if imports.any (·.module.isAnonymous) then return none
    return ← withImporting do
      let (_, traversal) ← (importModulesCore imports level setup.importArts).run
      exact.set .unmanaged
      let some roots ← sdkRoots? sdkLib traversal setup.importArts | return none
      let (env, preFinalized, initModIdxs, unmatched) ← prepareExactParent traversal imports opts level
      let warm : LeankerImports := {
        imports, opts, level, trustLevel := defaultTrustLevel
        artifacts := setup.importArts
        finish := finishExactInChild env opts preFinalized initModIdxs unmatched }
      let (sharedArtsDigest?, sharedArts) := match q.deltaSetup with
        | some ds => (some ds.digest, ds.delta.foldl (init := setup.importArts) fun (m : NameMap ImportArtifacts) k _ => m.erase k)
        | none => (none, {})
      exact.set (.ready roots { warm, sharedArtsDigest?, sharedArts })
      return some (warm, setup)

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

private def sharedImportsLoaded (usePrefix : Bool) (exact : IO.Ref (Snapshot ExactState))
    (prefixSlot : IO.Ref (Snapshot PrefixState)) : IO (Option Bool) := do
  if usePrefix then return (← prefixSlot.get).loaded? else return (← exact.get).loaded?

private def effectiveNumThreads (threads? : Option Nat) : IO UInt32 := do
  if let some n := threads? then
    if n > 0 then return n.toUInt32
  if let some raw ← IO.getEnv "LEAN_NUM_THREADS" then
    if let some n := raw.toNat? then
      if n > 0 then return n.toUInt32
  return defaultNumThreads

private def serve (concurrent : Bool) (sdkLib : FilePath) (group : Array Name) (usePrefix : Bool)
    (exact : IO.Ref (Snapshot ExactState)) (prefixSlot : IO.Ref (Snapshot PrefixState))
    (parentDrained : IO.Ref Bool) (q : Request) : IO Json := do
  -- The first job loads the shared imports here, before any fork, and pre-finalizes pure builtin
  -- extensions once in parallel. Then we drain the parent task manager ONCE so every subsequent
  -- fork runs without pthread teardown/creation in the idle parent loop.
  if (← sharedImportsLoaded usePrefix exact prefixSlot).isNone then
    discard <| (prepare sdkLib group usePrefix exact prefixSlot q (loading := true)).catchExceptions (fun _ => pure none)
  let some true ← sharedImportsLoaded usePrefix exact prefixSlot | return fallback
  if !(← parentDrained.get) then
    drainTaskManager 30
    parentDrained.set true
  let receipt := q.stdout.addExtension "used-imports"
  if ← receipt.pathExists then IO.FS.removeFile receipt
  let declined := declinedMarker q.stdout
  if ← declined.pathExists then IO.FS.removeFile declined
  let parent ← getPid
  let childThreads : UInt32 := match q.threads with
    | some n => n.toUInt32
    | none => 0
  let child ← forkIdle childThreads
  if child == 0xFFFFFFFF then return fallback
  if child == 0 then
    try
      -- Nothing of the file has run yet, here or in the parent: a child that cannot compile it on the
      -- shared imports leaves the marker, and Lake invokes the normal compiler.
      let (warm, setup) ← match ← (prepare sdkLib group usePrefix exact prefixSlot q).catchExceptions (fun _ => pure none) with
        | some pair => pure pair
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
      let numThreads ← effectiveNumThreads q.threads
      let opts : ShellOptions := {
        setupFileName? := some q.setup, oleanFileName? := q.olean
        ileanFileName? := q.ilean, cFileName? := q.c, bcFileName? := q.bc
        jsonOutput := true, numThreads }
      exitNow (← shellMainCore [q.source.toString] opts (some setup))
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
  let parentDrained ← IO.mkRef false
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
      Leanker.serve concurrent sdkLib names usePrefix exact prefixSlot parentDrained q
    output.putStrLn response.compress
    output.flush
  return 0
