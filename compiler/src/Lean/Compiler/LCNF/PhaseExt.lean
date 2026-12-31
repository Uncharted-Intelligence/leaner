/-
Copyright (c) 2022 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Compiler.LCNF.PassManager
public import Lean.Compiler.LCNF.PublicDeclsExt
import Lean.Compiler.ModPkgExt

public section

namespace Lean.Compiler.LCNF

-- The following extensions are per-phase as e.g. a declaration may be inlineable in the mono phase
-- because it directly unfolds to a `_redArg` call, but making its body in the base phase available
-- as well may lead to opportunistic inlining there, exposing references to declarations that we did
-- not export, leading to compilation errors. Ensuring those declarations are exported as well would
-- be possible, but would mean more information than intended is exported, potentially leading to
-- surprising rebuilds.

/--
Set of public declarations whose base bodies should be exported to other modules
-/
private builtin_initialize baseTransparentDeclsExt : EnvExtension (List Name × NameSet) ← mkOrderedDeclSetExt
/--
Set of public declarations whose mono bodies should be exported to other modules
-/
private builtin_initialize monoTransparentDeclsExt : EnvExtension (List Name × NameSet) ← mkOrderedDeclSetExt
/--
Set of public declarations whose impure bodies should be exported to other modules
-/
private builtin_initialize impureTransparentDeclsExt : EnvExtension (List Name × NameSet) ← mkOrderedDeclSetExt

private def getTransparencyExt : Phase → EnvExtension (List Name × NameSet)
  | .base => baseTransparentDeclsExt
  | .mono => monoTransparentDeclsExt
  | .impure => impureTransparentDeclsExt


def isDeclTransparent (env : Environment) (phase : Phase) (declName : Name) : Bool := Id.run do
  if !env.header.isModule then
    return true
  let (_, map) := getTransparencyExt phase |>.getState env
  map.contains declName

def setDeclTransparent (env : Environment) (phase : Phase) (declName : Name) : Environment :=
  if isDeclTransparent env phase declName then
    env
  else
    getTransparencyExt phase |>.modifyState env fun s =>
      (declName :: s.1, s.2.insert declName)

abbrev AbstractDeclExtState (pu : Purity) (β : Purity → Type) := PHashMap Name (β pu)

private def sortedEntries (s : AbstractDeclExtState pu β) (lt : β pu → β pu → Bool) : Array (β pu) :=
  let decls := s.foldl (init := #[]) fun ps _ v => ps.push v
  decls.qsort lt

private def replayFn (phase : Phase) : ReplayFn (AbstractDeclExtState phase.toPurity β) :=
  fun oldState newState _ otherState =>
    newState.foldl (init := otherState) fun otherState k v =>
      if oldState.contains k then
        otherState
      else
        otherState.insert k v

private def statsFn (state : AbstractDeclExtState pu β) : Format :=
  let numEntries := state.foldl (init := 0) (fun count _ _ => count + 1)
  format "number of local entries: " ++ format numEntries

abbrev DeclExtState (pu : Purity) := AbstractDeclExtState pu Decl

private abbrev declLt (a b : Decl pu) :=
  Name.quickLt a.name b.name

private abbrev findDeclAtSorted? (decls : Array (Decl pu)) (declName : Name) : Option (Decl pu) :=
  let tmpDecl : Decl pu := default
  let tmpDecl := { tmpDecl with name := declName }
  decls.binSearch tmpDecl declLt

@[expose] def DeclExt (pu : Purity) :=
   PersistentEnvExtension (Decl pu) (Decl pu) (DeclExtState pu)

instance : Inhabited (DeclExt pu) :=
  inferInstanceAs (Inhabited (PersistentEnvExtension (Decl pu) (Decl pu) (DeclExtState pu)))

def mkDeclExt (phase : Phase) (name : Name := by exact decl_name%) :
    IO (DeclExt phase.toPurity) :=
  registerPersistentEnvExtension {
    name,
    mkInitial := pure {},
    addImportedFn := fun _ => pure {},
    addEntryFn := fun s decl => s.insert decl.name decl
    exportEntriesFnEx env s := Id.run do
      let all := sortedEntries s declLt
      let exported := all.filterMap fun decl => do
        guard <| isDeclPublic env decl.name
        if isDeclTransparent env phase decl.name then
          some decl
        else
          some { decl with value := .extern { entries := [.opaque] } }
      return { exported, server := exported, «private» := all }
    statsFn := statsFn,
    asyncMode := .sync,
    replay? := some (replayFn phase)
  }


builtin_initialize baseExt : DeclExt .pure ← mkDeclExt .base
builtin_initialize monoExt : DeclExt .pure ← mkDeclExt .mono
builtin_initialize impureExt : EnvExtension (DeclExtState .impure) ←
  registerEnvExtension (mkInitial := pure {}) (asyncMode := .sync) (replay? := some (replayFn .impure))


abbrev SigExtState (pu : Purity) := AbstractDeclExtState pu Signature

@[expose] def SigExt (pu : Purity) :=
   PersistentEnvExtension (Signature pu) (Signature pu) (SigExtState pu)

instance : Inhabited (SigExt pu) :=
  inferInstanceAs (Inhabited (PersistentEnvExtension (Signature pu) (Signature pu) (SigExtState pu)))

private abbrev sigLt (a b : Signature pu) :=
  Name.quickLt a.name b.name

private abbrev findSigAtSorted? (sigs : Array (Signature pu)) (declName : Name) : Option (Signature pu) :=
  let tmpSig : Signature pu := default
  let tmpSig := { tmpSig with name := declName }
  sigs.binSearch tmpSig sigLt

def mkSigDeclExt (phase : Phase) (name : Name := by exact decl_name%) :
    IO (SigExt phase.toPurity) :=
  registerPersistentEnvExtension {
    name,
    mkInitial := pure {},
    addImportedFn := fun _ => pure {},
    addEntryFn := fun s sig => s.insert sig.name sig
    exportEntriesFnEx env s := Id.run do
      let all := sortedEntries s sigLt
      let exported := all.filterMap fun sig => do
        guard <| isDeclPublic env sig.name
        some sig
      return { exported, server := exported, «private» := all }
    statsFn := statsFn,
    asyncMode := .sync,
    replay? := some (replayFn phase)
  }

builtin_initialize impureSigExt : SigExt .impure ← mkSigDeclExt .impure

/-!
Leaner: what a module that Leaner's `lean` compiles for a package may copy from the modules it imports. Stock Lean
reads the `.olean` and `.ir` files that Leaner writes (they carry the same version), so the code in them may call only
declarations that stock Lean has. Some of Lean's own functions call, in Leaner, declarations that exist only in
Leaner (`Lean.Turbo.*` and `leanerOnlyDecls`); inlining or specializing one of them into another module copies those
calls into that module's code, which stock Lean then cannot run ("unknown declaration"). A module of a package
therefore sees such an imported function as opaque, as a module under the module system sees a function whose body is
not exported, and calls it by its name, which stock Lean has; nor does it reuse a specialization that an imported
module made (`Specialize.findSpecCache?`). Lake compiles every module of a package, in a build and in the editor, with
the package's id (`Environment.getModulePackage?`); Lean's own packages, which only the toolchain they belong to runs,
have none. Any other file, such as one `lean FILE` compiles or a proof Leaner checks, is compiled by the rules stock Lean
compiles by, with the specializations its imports made (B458), and its code may call declarations that only Leaner has.
`scripts/check-ir-abi.py` checks, against stock Lean, that no other imported body that a module of a package can copy
calls a declaration stock Lean lacks.
-/

/-- Leaner: declarations that exist only in Leaner and that Lean's own functions call, besides `Lean.Turbo.*`
(`callsLeanerOnly`). A name covers its compiler-made variants, such as `f._redArg` and `f._lam_0`. -/
private def leanerOnlyDecls : NameSet :=
  ({} : NameSet)
  |>.insert `Lean.Meta.saveStateUncounted
  |>.insert `Lean.Elab.Term.narrowOldTacSnap
  |>.insert `Lean.Options.natNeZero
  |>.insert `Lake.Job.taskPrio
  |>.insert (mkPrivateNameCore `Lean.MetavarContext `Lean.instantiateMVarsCoreFast)
  |>.insert (mkPrivateNameCore `Lean.MetavarContext `Lean.sameMCtxUnsafe)
  |>.insert (mkPrivateNameCore `Lean.Environment `Lean.turboHold)
  |>.insert (mkPrivateNameCore `Lean.ExtraModUses `Lean.aliasForMemos)
  |>.insert (mkPrivateNameCore `Lean.ExtraModUses `Lean.extraModUses.record)
  |>.insert `Lean.Meta.noteCachePutBack
  |>.insert `Lean.Meta.noteCountedRead
  |>.insert `Lean.Meta.readCounts
  |>.insert `Lean.Meta.LazyDiscrTree.combinePreDiscrTrees
  |>.insert (mkPrivateNameCore `Lean.Elab.Tactic.Omega.Core `Lean.Elab.Tactic.Omega.Problem.fourierMotzkinFast)
  |>.insert (mkPrivateNameCore `Lean.Meta.Basic `Lean.Meta.emptyDefEqCache)
  |>.insert (mkPrivateNameCore `Lean.Meta.Basic `Lean.Meta.sameFailureStateUnsafe)
  |>.insert (mkPrivateNameCore `Lean.Meta.Coe `Lean.Meta.coerceSimpleNoNames?)
  |>.insert (mkPrivateNameCore `Lean.Meta.DiscrTree.Basic `Lean.Meta.DiscrTree.insertAux.search)
  |>.insert (mkPrivateNameCore `Lean.Meta.SynthInstance `Lean.Meta.SynthInstance.mkTableKeyCore)
  |>.insert (mkPrivateNameCore `Lean.Meta.Transform `Lean.sameExprUnsafe)

/-- Leaner: whether `declName`, or the declaration of which it is a compiler-made variant, exists only in Leaner. -/
private def isLeanerOnlyDecl (declName : Name) : Bool :=
  (`Lean.Turbo).isPrefixOf declName || go declName
where
  go : Name → Bool
    | .anonymous => false
    | n@(.str p _) | n@(.num p _) => leanerOnlyDecls.contains n || go p

/-- Leaner: whether `code` calls a declaration that exists only in Leaner (`isLeanerOnlyDecl`). -/
private partial def callsLeanerOnly (code : Code .pure) : Bool :=
  match code with
  | .let decl k =>
    (match decl.value with
     | .const n .. => isLeanerOnlyDecl n
     | _ => false) || callsLeanerOnly k
  | .fun decl k _ | .jp decl k => callsLeanerOnly decl.value || callsLeanerOnly k
  | .cases c => c.alts.any fun alt => callsLeanerOnly alt.getCode
  | _ => false

/-- Leaner: `decl?` as the module of `env` sees it: opaque if the module is one of a package, the declaration is
imported, and its body calls a declaration that exists only in Leaner (see above). -/
private def hideLeanerCalls (env : Environment) (decl? : Option (Decl .pure)) : Option (Decl .pure) :=
  match decl? with
  | some decl =>
    match decl.value with
    | .code code =>
      if env.getModulePackage?.isSome && (env.getModuleIdxFor? decl.name).isSome && callsLeanerOnly code then
        some { decl with value := .extern { entries := [.opaque] } }
      else
        decl?
    | .extern .. => decl?
  | none => none

def getDeclCore? (env : Environment) (ext : DeclExt pu) (declName : Name) : Option (Decl pu) :=
  findExtEntry? env ext declName findDeclAtSorted? (·.find?)

def getSigCore? (env : Environment) (ext : SigExt pu) (declName : Name) : Option (Signature pu) :=
  findExtEntry? env ext declName findSigAtSorted? (·.find?)

def getBaseDecl? (declName : Name) : CoreM (Option (Decl .pure)) := do
  let env ← getEnv
  return hideLeanerCalls env (getDeclCore? env baseExt declName)

def getMonoDecl? (declName : Name) : CoreM (Option (Decl .pure)) := do
  let env ← getEnv
  return hideLeanerCalls env (getDeclCore? env monoExt declName)

def getLocalImpureDecl? (declName : Name) : CoreM (Option (Decl .impure)) := do
  return impureExt.getState (← getEnv) |>.find? declName

def getLocalImpureDecls : CoreM (Array Name) := do
  return impureExt.getState (← getEnv) |>.toArray |>.map (·.fst)

def getImpureSignature? (declName : Name) : CoreM (Option (Signature .impure)) := do
  return getSigCore? (← getEnv) impureSigExt declName

def saveBaseDeclCore (env : Environment) (decl : Decl .pure) : Environment :=
  baseExt.addEntry env decl

def saveMonoDeclCore (env : Environment) (decl : Decl .pure) : Environment :=
  monoExt.addEntry env decl

def saveImpureDeclCore (env : Environment) (decl : Decl .impure) : Environment :=
  let env := impureExt.modifyState env (fun s => s.insert decl.name decl)
  impureSigExt.addEntry env decl.toSignature

def Decl.saveBase (decl : Decl .pure) : CoreM Unit :=
  modifyEnv (saveBaseDeclCore · decl)

def Decl.saveMono (decl : Decl .pure) : CoreM Unit :=
  modifyEnv (saveMonoDeclCore · decl)

def Decl.saveImpure (decl : Decl .impure) : CoreM Unit :=
  modifyEnv (saveImpureDeclCore · decl)

def Decl.save (decl : Decl pu) : CompilerM Unit := do
  match (← getPhase) with
  | .base => Phase.withPurityCheck .base pu fun h =>
      (h.symm ▸ decl).saveBase
  | .mono => Phase.withPurityCheck .mono pu fun h =>
      (h.symm ▸ decl).saveMono
  | .impure => Phase.withPurityCheck .impure pu fun h =>
      (h.symm ▸ decl).saveImpure

def getDeclAt? (declName : Name) (phase : Phase) : CoreM (Option (Decl phase.toPurity)) :=
  match phase with
  | .base => getBaseDecl? declName
  | .mono => getMonoDecl? declName
  | .impure => throwError "Internal compiler error: getDecl? on impure is unsupported for now"

@[inline]
def getDecl? (declName : Name) : CompilerM (Option ((pu : Purity) × Decl pu)) := do
  let some decl ← getDeclAt? declName (← getPhase) | return none
  return some ⟨_, decl⟩

def getLocalDeclAt? (declName : Name) (phase : Phase) : CompilerM (Option (Decl phase.toPurity)) :=
  match phase with
  | .base => return baseExt.getState (← getEnv) |>.find? declName
  | .mono => return monoExt.getState (← getEnv) |>.find? declName
  | .impure => return impureExt.getState (← getEnv) |>.find? declName

@[inline]
def getLocalDecl? (declName : Name) : CompilerM (Option ((pu : Purity) × Decl pu)) := do
  let some decl ← getLocalDeclAt? declName (← getPhase) | return none
  return some ⟨_, decl⟩

builtin_initialize declOrderExt : EnvExtension (List Name × NameSet) ← mkOrderedDeclSetExt

def recordFinalImpureDecl (env : Environment) (name : Name) : Environment :=
  declOrderExt.modifyState env fun s =>
    (name :: s.1, s.2.insert name)

def getImpureDeclIndices (env : Environment) (targets : Array Name) : Std.HashMap Name Nat := Id.run do
  let (names, set) := declOrderExt.getState env
  let mut map := Std.HashMap.emptyWithCapacity set.size
  let targetSet := Std.HashSet.ofArray targets
  let mut i := set.size
  for name in names do
    if targetSet.contains name then
      map := map.insert name i
    assert! i != 0
    i := i - 1
  assert! map.size == targets.size
  return map

end Lean.Compiler.LCNF
