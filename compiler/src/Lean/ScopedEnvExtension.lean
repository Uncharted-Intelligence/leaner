/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
Modified by Uncharted Intelligence for Leaner (see NOTICE).
-/
module

prelude
public import Lean.Attributes

public section

namespace Lean

namespace ScopedEnvExtension

inductive Entry (α : Type) where
  | global : α → Entry α
  | scoped : Name → α → Entry α

structure State (σ : Type) where
  state        : σ
  activeScopes : NameSet := {}
  delimitsLocal : Bool := true -- used for implementing `end_local_scope`.

structure ScopedEntries (β : Type) where
  map : SMap Name (PArray β) := {}
  deriving Inhabited
structure StateStack (α : Type) (β : Type) (σ : Type) where
  stateStack    : List (State σ) := {}
  scopedEntries : ScopedEntries β := {}
  newEntries    : List (Entry α) := []
  deriving Inhabited

structure Descr (α : Type) (β : Type) (σ : Type) where
  name           : Name := by exact decl_name%
  mkInitial      : IO σ
  ofOLeanEntry   : σ → α → ImportM β
  toOLeanEntry   : β → α
  addEntry       : σ → β → σ
  finalizeImport : σ → σ := id
  exportEntry?   : Environment → α → OLeanEntries (Option α) := fun _ a => .uniform (some a)

instance [Inhabited α] : Inhabited (Descr α β σ) where
  default := {
    name         := default
    mkInitial    := default
    ofOLeanEntry := default
    toOLeanEntry := default
    addEntry     := fun s _ => s
  }

def mkInitial (descr : Descr α β σ) : IO (StateStack α β σ) :=
  return { stateStack := [ { state := (← descr.mkInitial ) } ] }

def ScopedEntries.insert (scopedEntries : ScopedEntries β) (ns : Name) (b : β) : ScopedEntries β :=
  match scopedEntries.map.find? ns with
  | none    => { map := scopedEntries.map.insert ns <| ({} : PArray β).push b }
  | some bs => { map := scopedEntries.map.insert ns <| bs.push b }

private def toBulkScopedEntries {β : Type} (scopedMap : Std.HashMap Name (Array β)) : ScopedEntries β :=
  if scopedMap.isEmpty then
    { map := SMap.empty.switch }
  else Id.run do
    let mut pmap : Std.HashMap Name (PArray β) := Std.HashMap.emptyWithCapacity scopedMap.size
    for (ns, bs) in scopedMap do
      pmap := pmap.insert ns (Lean.Array.toPArray' bs)
    return { map := SMap.fromHashMap pmap false }

def addImportedFn (descr : Descr α β σ) (as : Array (Array (Entry α))) : ImportM (StateStack α β σ) := do
  let mut s ← descr.mkInitial
  let mut scopedMap : Std.HashMap Name (Array β) := {}
  for a in as do
    for e in a do
      match e with
      | Entry.global a =>
        let b ← descr.ofOLeanEntry s a
        s := descr.addEntry s b
      | Entry.scoped ns a =>
        let b ← descr.ofOLeanEntry s a
        scopedMap := scopedMap.alter ns fun
          | none => some #[b]
          | some bs => some (bs.push b)
  s := descr.finalizeImport s
  return { stateStack := [ { state := s } ], scopedEntries := toBulkScopedEntries scopedMap }

private def buildBulkScopedEntriesPure {α : Type} (as : Array (Array (Entry α))) : ScopedEntries α := Id.run do
  let mut scopedMap : Std.HashMap Name (Array α) := {}
  for a in as do
    for e in a do
      if let Entry.scoped ns a := e then
        scopedMap := scopedMap.alter ns fun
          | none => some #[a]
          | some bs => some (bs.push a)
  return toBulkScopedEntries scopedMap

private def addImportedSimplePure {α σ : Type}
    (initial : σ) (addEntry : σ → α → σ) (finalizeImport : σ → σ)
    (as : Array (Array (Entry α))) : StateStack α α σ := Id.run do
  let mut s := initial
  let mut scopedMap : Std.HashMap Name (Array α) := {}
  for a in as do
    for e in a do
      match e with
      | Entry.global a => s := addEntry s a
      | Entry.scoped ns a =>
        scopedMap := scopedMap.alter ns fun
          | none => some #[a]
          | some bs => some (bs.push a)
  s := finalizeImport s
  return { stateStack := [ { state := s } ], scopedEntries := toBulkScopedEntries scopedMap }

def addEntryFn (descr : Descr α β σ) (s : StateStack α β σ) (e : Entry β) : StateStack α β σ :=
  match s with
  | { stateStack := stateStack, scopedEntries := scopedEntries, newEntries := newEntries } =>
    match e with
    | Entry.global b => {
        scopedEntries := scopedEntries
        newEntries    := (Entry.global (descr.toOLeanEntry b)) :: newEntries
        stateStack    := stateStack.map fun s => { s with state := descr.addEntry s.state b }
      }
    | Entry.«scoped» ns b =>
      {
        scopedEntries := scopedEntries.insert ns b
        newEntries    := (Entry.«scoped» ns (descr.toOLeanEntry b)) :: newEntries
        stateStack    := stateStack.map fun s =>
          if s.activeScopes.contains ns then
            { s with state := descr.addEntry s.state b }
          else
            s
      }

def exportEntriesFn (descr : Descr α β σ) (env : Environment) (s : StateStack α β σ) : OLeanEntries (Array (Entry α)) := Id.run do
  let mut exported : Array (Entry α) := #[]
  let mut server   : Array (Entry α) := #[]
  let mut priv     : Array (Entry α) := #[]
  for entry in s.newEntries.toArray.reverse do
    match entry with
    | .global e =>
      let r := descr.exportEntry? env e
      if let some e := r.exported then exported := exported.push (.global e)
      if let some e := r.server   then server   := server.push   (.global e)
      if let some e := r.private  then priv     := priv.push     (.global e)
    | .scoped ns e =>
      let r := descr.exportEntry? env e
      if let some e := r.exported then exported := exported.push (.scoped ns e)
      if let some e := r.server   then server   := server.push   (.scoped ns e)
      if let some e := r.private  then priv     := priv.push     (.scoped ns e)
  return { exported, server, «private» := priv }

end ScopedEnvExtension

open ScopedEnvExtension

structure ScopedEnvExtension (α : Type) (β : Type) (σ : Type) where
  descr : Descr α β σ
  ext   : PersistentEnvExtension (Entry α) (Entry β) (StateStack α β σ)
  deriving Inhabited

builtin_initialize scopedEnvExtensionsRef : IO.Ref (Array (ScopedEnvExtension EnvExtensionEntry EnvExtensionEntry EnvExtensionState)) ← IO.mkRef #[]

private unsafe def registerScopedEnvExtensionWithAddImportedUnsafe (descr : Descr α β σ)
    (addImported : Array (Array (Entry α)) → ImportM (StateStack α β σ)) : IO (ScopedEnvExtension α β σ) := do
  let ext ← registerPersistentEnvExtension {
    name            := descr.name
    mkInitial       := mkInitial descr
    addImportedFn   := addImported
    addEntryFn      := addEntryFn descr
    exportEntriesFnEx := exportEntriesFn descr
    statsFn         := fun s => format "number of local entries: " ++ format s.newEntries.length
    -- We restrict addition of global and `scoped` entries to the main thread but allow addition of
    -- scopes and local entries in any thread, which are visible only in that thread (see uses of
    -- `AsyncMode.local` below). Allowing the latter is important for tactics such as -- `classical`
    -- or `open in`.
    asyncMode       := .mainOnly
  }
  let ext := { descr := descr, ext := ext : ScopedEnvExtension α β σ }
  scopedEnvExtensionsRef.modify fun exts => exts.push (unsafeCast ext)
  return ext

@[implemented_by registerScopedEnvExtensionWithAddImportedUnsafe]
private opaque registerScopedEnvExtensionWithAddImported (descr : Descr α β σ)
    (addImported : Array (Array (Entry α)) → ImportM (StateStack α β σ)) : IO (ScopedEnvExtension α β σ)

unsafe def registerScopedEnvExtensionUnsafe (descr : Descr α β σ) : IO (ScopedEnvExtension α β σ) :=
  registerScopedEnvExtensionWithAddImportedUnsafe descr (addImportedFn descr)

@[implemented_by registerScopedEnvExtensionUnsafe]
opaque registerScopedEnvExtension (descr : Descr α β σ) : IO (ScopedEnvExtension α β σ)

private def pushScopeStack (s : StateStack α β σ) : StateStack α β σ :=
  match s.stateStack with
  | [] => s
  | state :: stack => { s with stateStack := { state with delimitsLocal := true } :: state :: stack }

private def popScopeStack (s : StateStack α β σ) : StateStack α β σ :=
  match s.stateStack with
  | _ :: state₂ :: stack => { s with stateStack := state₂ :: stack }
  | _ => s

def ScopedEnvExtension.pushScope (ext : ScopedEnvExtension α β σ) (env : Environment) : Environment :=
  ext.ext.toEnvExtension.modifyLazyOrForced (asyncMode := .local) env
    (fun importedEntries thunk _ rawSlot =>
      let nextThunk := unsafe mapLazySlotThunk thunk fun st =>
        unsafeCast (pushScopeStack (unsafeCast st : StateStack α β σ))
      unsafe mkLazyExtSlot importedEntries nextThunk (some rawSlot))
    (fun ps => { ps with state := pushScopeStack ps.state })

def ScopedEnvExtension.popScope (ext : ScopedEnvExtension α β σ) (env : Environment) : Environment :=
  ext.ext.toEnvExtension.modifyLazyOrForced (asyncMode := .local) env
    (fun importedEntries thunk parent? _ =>
      match parent? with
      | some prevSlot => prevSlot
      | none =>
        let nextThunk := unsafe mapLazySlotThunk thunk fun st =>
          unsafeCast (popScopeStack (unsafeCast st : StateStack α β σ))
        unsafe mkLazyExtSlot importedEntries nextThunk none)
    (fun ps => { ps with state := popScopeStack ps.state })

/-- Modifies `delimitsLocal` flag to `false` on the top `depth` entries of the state stack,
to turn off delimiting of local entries across multiple implicit scope levels
(e.g. those introduced by compound `namespace A.B.C` expansions).
-/
def ScopedEnvExtension.setDelimitsLocal (ext : ScopedEnvExtension α β σ) (env : Environment) (depth : Nat) : Environment :=
  if depth == 0 then env
  else
    ext.ext.toEnvExtension.modifyLazyOrForced (asyncMode := .local) env
      (fun importedEntries thunk parent? _ =>
        let nextParent? := if depth == 1 then parent? else none
        let nextThunk := unsafe mapLazySlotThunk thunk fun st =>
          let s : StateStack α β σ := unsafeCast st
          unsafeCast ({ s with stateStack := go depth s.stateStack } : StateStack α β σ)
        unsafe mkLazyExtSlot importedEntries nextThunk nextParent?)
      (fun ps => { ps with state := { ps.state with stateStack := go depth ps.state.stateStack } })
where
  go : Nat → List (State σ) → List (State σ)
    | 0, stack => stack
    | _, [] => []
    | n + 1, state :: stack => {state with delimitsLocal := false} :: go n stack

def ScopedEnvExtension.addEntry (ext : ScopedEnvExtension α β σ) (env : Environment) (b : β) : Environment :=
  ext.ext.addEntry env (Entry.global b)

def ScopedEnvExtension.addScopedEntry (ext : ScopedEnvExtension α β σ) (env : Environment) (namespaceName : Name) (b : β) : Environment :=
  ext.ext.addEntry env (Entry.«scoped» namespaceName b)

/-- The following function is used to implement `end_local_scope` command.

By default, all states have `delimitsLocal` set to `true`, and the following code modifies only the top element of the stack.
If the top element’s `delimitsLocal` is `false`, the function instead traverses down the stack until it reaches the first state where `delimitsLocal` is `true`.
Intuitively, `delimitsLocal` of each `State` determines whether local entries are delimited. When set to false, it allows traversal through implicit scopes where local entries are not delimited.
-/
def stateStackModify (ext : ScopedEnvExtension α β σ) (states : List (State σ)) (b : β) : List (State σ) :=
  match states with
  | [] => states
  | top :: states =>
    let top := { top with state := ext.descr.addEntry top.state b }
    let bot := if top.delimitsLocal then states else stateStackModify ext states b
    top :: bot

def ScopedEnvExtension.addLocalEntry (ext : ScopedEnvExtension α β σ) (env : Environment) (b : β) : Environment :=
  ext.ext.modifyState (asyncMode := .local) env fun s =>
    {s with stateStack := stateStackModify ext s.stateStack b}

def ScopedEnvExtension.addCore (env : Environment) (ext : ScopedEnvExtension α β σ) (b : β) (kind : AttributeKind) (namespaceName : Name) : Environment :=
  match kind with
  | AttributeKind.global => ext.addEntry env b
  | AttributeKind.local  => ext.addLocalEntry env b
  | AttributeKind.scoped => ext.addScopedEntry env namespaceName b

def ScopedEnvExtension.add [Monad m] [MonadResolveName m] [MonadEnv m] (ext : ScopedEnvExtension α β σ) (b : β) (kind := AttributeKind.global) : m Unit := do
  let ns ← getCurrNamespace
  modifyEnv (ext.addCore · b kind ns)

def ScopedEnvExtension.getState [Inhabited σ] (ext : ScopedEnvExtension α β σ)
    (env : Environment) (asyncMode := ext.ext.toEnvExtension.asyncMode) : σ :=
  match ext.ext.getState (asyncMode := asyncMode) env |>.stateStack with
  | top :: _ => top.state
  | _        => unreachable!

@[extern "lean_turbo_before_regions_freed"]
private opaque beforeRegionsFreedNative (forget : BaseIO Unit) : BaseIO Unit

/-- Activations of namespaces with scoped entries, by the addresses of the state they started from
and of the entries added, holding both and the result. -/
private builtin_initialize activationsRef :
    IO.Ref (Std.HashMap (USize × USize) (NonScalar × NonScalar × NonScalar)) ← IO.mkRef {}

private def findActivation (key : USize × USize) : BaseIO (Option (NonScalar × NonScalar × NonScalar)) :=
  return (← activationsRef.get)[key]?

private def storeActivation (key : USize × USize) (value : NonScalar × NonScalar × NonScalar) : BaseIO Unit :=
  activationsRef.modify fun m => (if m.size < 1024 then m else {}).insert key value

private unsafe def addScopedEntriesUnsafe {σ β : Type} (addEntry : σ → β → σ) (state : σ) (bs : PArray β) : σ :=
  unsafeBaseIO do
    -- A kept activation is found for no heartbeats by later requests that open the namespace in the same state,
    -- so making it costs none either: a request's heartbeats do not depend on what the requests before it opened
    -- (as `Environment.realizeValue` keeps a realization's from depending on which thread made it first).
    let start ← IO.getNumHeartbeats
    let key := (ptrAddrUnsafe state, ptrAddrUnsafe bs)
    let result : σ ← match ← findActivation key with
      | some (_, _, result) => pure (unsafeCast result)
      | none =>
        let result := bs.foldl addEntry state
        storeActivation key (unsafeCast state, unsafeCast bs, unsafeCast result)
        pure result
    IO.setNumHeartbeats start
    return result

/-- `state` with the scoped entries `bs` of a namespace added. Activating the same namespace in the
same state gives the same state object again, so that consumers telling extension states apart by
address, such as batch checkers sharing instance answers between runs, see the same `open` alike. -/
@[implemented_by addScopedEntriesUnsafe]
private def addScopedEntries {σ β : Type} (addEntry : σ → β → σ) (state : σ) (bs : PArray β) : σ :=
  bs.foldl addEntry state

/-- Pointer-stable cache for deferred `activateScoped` transitions on lazy slots, keeping
repeated `open scoped` activations in the same base environment at identical addresses for
`SharedScope` guards while retaining key objects against ABA reuse. -/
private builtin_initialize lazyActivationsRef :
    IO.Ref (Std.HashMap (USize × USize) (NonScalar × NonScalar × NonScalar)) ← IO.mkRef {}

builtin_initialize
  if hasTurboRuntime then
    beforeRegionsFreedNative do
      activationsRef.set {}
      lazyActivationsRef.set {}

private def findLazyActivation (key : USize × USize) : BaseIO (Option (NonScalar × NonScalar × NonScalar)) :=
  return (← lazyActivationsRef.get)[key]?

private def storeLazyActivation (key : USize × USize) (value : NonScalar × NonScalar × NonScalar) : BaseIO Unit :=
  lazyActivationsRef.modify fun m => (if m.size < 2048 then m else {}).insert key value

private def activateScopedStack (ext : ScopedEnvExtension α β σ) (namespaceName : Name)
    (s : StateStack α β σ) : StateStack α β σ :=
  match s.stateStack with
  | top :: stack =>
    if top.activeScopes.contains namespaceName then
      s
    else
      let activeScopes := top.activeScopes.insert namespaceName
      let top :=
        match s.scopedEntries.map.find? namespaceName with
        | none =>
          { top with activeScopes := activeScopes }
        | some bs =>
          { state := addScopedEntries ext.descr.addEntry top.state bs, activeScopes := activeScopes }
      { s with stateStack := top :: stack }
  | _ => s

private unsafe def activateScopedLazySlot (ext : ScopedEnvExtension α β σ)
    (namespaceName : Name)
    (importedEntries : Array (Array EnvExtensionEntry))
    (thunk : Thunk EnvExtensionState)
    (parent? : Option EnvExtensionState)
    (rawSlot : EnvExtensionState) : EnvExtensionState :=
  unsafeBaseIO do
    let start ← IO.getNumHeartbeats
    let key := (ptrAddrUnsafe rawSlot, ptrAddrUnsafe namespaceName)
    let result : EnvExtensionState ← match ← findLazyActivation key with
      | some (_, _, cached) => pure (unsafeCast cached)
      | none =>
        let nextThunk := mapLazySlotThunk thunk fun st =>
          unsafeCast (activateScopedStack ext namespaceName (unsafeCast st : StateStack α β σ))
        let nextSlot := mkLazyExtSlot importedEntries nextThunk parent?
        storeLazyActivation key (unsafeCast rawSlot, unsafeCast namespaceName, unsafeCast nextSlot)
        pure nextSlot
    IO.setNumHeartbeats start
    return result

def ScopedEnvExtension.activateScoped (ext : ScopedEnvExtension α β σ) (env : Environment) (namespaceName : Name) : Environment :=
  ext.ext.toEnvExtension.modifyLazyOrForced (asyncMode := .local) env
    (fun importedEntries thunk parent? rawSlot =>
      unsafe activateScopedLazySlot ext namespaceName importedEntries thunk parent? rawSlot)
    (fun ps => { ps with state := activateScopedStack ext namespaceName ps.state })

def ScopedEnvExtension.modifyState (ext : ScopedEnvExtension α β σ) (env : Environment) (f : σ → σ) : Environment :=
  ext.ext.modifyState env fun s =>
    match s.stateStack with
    | top :: stack => { s with stateStack := { top with state := f top.state } :: stack }
    | _ => s

def pushScope [Monad m] [MonadEnv m] [MonadLiftT (ST IO.RealWorld) m] : m Unit := do
  for ext in (← scopedEnvExtensionsRef.get) do
    modifyEnv ext.pushScope

def popScope [Monad m] [MonadEnv m] [MonadLiftT (ST IO.RealWorld) m] : m Unit := do
  for ext in (← scopedEnvExtensionsRef.get) do
    modifyEnv ext.popScope

/-- Used to implement `end_local_scope` command, that disables delimiting local entries of ScopedEnvExtension
across `depth` scope levels.
-/
def setDelimitsLocal [Monad m] [MonadEnv m] [MonadLiftT (ST IO.RealWorld) m] (depth : Nat) : m Unit := do
  for ext in (← scopedEnvExtensionsRef.get) do
    modifyEnv (ext.setDelimitsLocal · depth)

def activateScoped [Monad m] [MonadEnv m] [MonadLiftT (ST IO.RealWorld) m] (namespaceName : Name) : m Unit := do
  for ext in (← scopedEnvExtensionsRef.get) do
    modifyEnv (ext.activateScoped · namespaceName)

abbrev SimpleScopedEnvExtension (α : Type) (σ : Type) := ScopedEnvExtension α α σ

structure SimpleScopedEnvExtension.Descr (α : Type) (σ : Type) where
  name           : Name := by exact decl_name%
  addEntry       : σ → α → σ
  initial        : σ
  finalizeImport : σ → σ := id
  exportEntry?   : Environment → α → OLeanEntries (Option α) := fun _ a => .uniform (some a)

def registerSimpleScopedEnvExtension (descr : SimpleScopedEnvExtension.Descr α σ) : IO (SimpleScopedEnvExtension α σ) := do
  let addImportedPure := addImportedSimplePure descr.initial descr.addEntry descr.finalizeImport
  let ext ← registerScopedEnvExtensionWithAddImported {
    name           := descr.name
    mkInitial      := return descr.initial
    addEntry       := descr.addEntry
    toOLeanEntry   := id
    ofOLeanEntry   := fun _ a => return a
    finalizeImport := descr.finalizeImport
    exportEntry?   := descr.exportEntry?
  } (fun as => return addImportedPure as)
  registerPurePersistentEnvExtension descr.name
    (addImportedPure := fun as => unsafe unsafeCast (addImportedPure (unsafe unsafeCast as)))
    (isScoped := true)
    (emptyExportWhenUntouched := true)
  return ext

/-- Like `registerSimpleScopedEnvExtension`, but uses a caller-supplied bulk builder
`addImportedGlobal` for imported global entries (e.g. `DiscrTree.insertImportedBulk`) while still
using bulk `ScopedEntries` construction and pure Tier-1/Tier-2 finalization. -/
def registerSimpleScopedEnvExtensionWithBulk {α σ : Type}
    (descr : SimpleScopedEnvExtension.Descr α σ)
    (addImportedGlobal : Array (Array (ScopedEnvExtension.Entry α)) → σ)
    : IO (SimpleScopedEnvExtension α σ) := do
  let addImportedPure (as : Array (Array (Entry α))) : StateStack α α σ :=
    let s := descr.finalizeImport (addImportedGlobal as)
    let scopedEntries := buildBulkScopedEntriesPure as
    { stateStack := [ { state := s } ], scopedEntries }
  let ext ← registerScopedEnvExtensionWithAddImported {
    name           := descr.name
    mkInitial      := return descr.initial
    addEntry       := descr.addEntry
    toOLeanEntry   := id
    ofOLeanEntry   := fun _ a => return a
    finalizeImport := descr.finalizeImport
    exportEntry?   := descr.exportEntry?
  } (fun as => return addImportedPure as)
  registerPurePersistentEnvExtension descr.name
    (addImportedPure := fun as => unsafe unsafeCast (addImportedPure (unsafe unsafeCast as)))
    (isScoped := true)
    (emptyExportWhenUntouched := true)
  return ext

end Lean
