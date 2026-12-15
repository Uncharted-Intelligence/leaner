import Lean
open Lean

/-!
Leaner answers lookups of imported names through a per-thread memo (S212, `importedLookupMemo.lean`). The functions
whose calls go through it keep stock Lean's definitions, which the kernel and the elaborator see, so what can be proved
about them is what `lean` proves (B788): `@[extern]` makes their calls run Leaner's code, under the C names stock's
compiled functions have. S212 had first replaced their definitions, and then `rfl` and unfolding no longer reached
stock's bodies.

This test checks three things:
* theorems that `lean` proves about these functions by `rfl` and by unfolding;
* no definition mentions the memo's helpers (stock bodies only; this covers the functions whose bodies use private
  fields, about which a file cannot state theorems);
* each function's compiled declaration is an `extern` whose signature, borrowed arguments included, is that of the
  code it runs: three of them reach their code through a C function in `library/used_constants.cpp` that passes its
  arguments on as it received them.

`TagDeclarationExtension.isTagged` and `MapDeclarationExtension.find?` keep stock's compiled code, since an extern
cannot keep their defaulted borrowed argument and reduced-arity version; two of their most frequent callers,
`isAuxRecursor` and `Environment.getProjectionFnInfo?`, reach the memo themselves the same way (S247b).
-/

theorem kernelFind (env : Kernel.Environment) (n : Name) : env.find? n = env.constants.find?' n := rfl

theorem isTaggedUnfolds (ext : TagDeclarationExtension) (env : Environment) (n : Name) (i : ModuleIdx)
    (h : env.getModuleIdxFor? n = some i) :
    ext.isTagged env n = (ext.getModuleEntries env i).binSearchContains n Name.quickLt := by
  simp only [TagDeclarationExtension.isTagged, h]

theorem hasTagUnfolds (attr : TagAttribute) (env : Environment) (n : Name) (i : ModuleIdx)
    (h : env.getModuleIdxFor? n = some i) :
    attr.hasTag env n = (attr.ext.getModuleEntries env i).binSearchContains n Name.quickLt := by
  simp only [TagAttribute.hasTag, h]

theorem reducibilityUnfolds (env : Environment) (n : Name) (i : ModuleIdx)
    (h₁ : (reducibilityExtraExt.getState env).find? n = none) (h : env.getModuleIdxFor? n = some i) :
    getReducibilityStatusCore env n =
      (match (reducibilityCoreExt.getModuleEntries env i).binSearch (n, .semireducible)
          (fun a b => Name.quickLt a.1 b.1) with
        | some (_, status) => status
        | none => .semireducible) := by
  simp only [getReducibilityStatusCore, h₁, h] <;> rfl

theorem isAuxRecursorUnfolds (env : Environment) (n : Name) :
    isAuxRecursor env n =
      (auxRecExt.isTagged env n || n == ``Eq.ndrec || n == ``Eq.ndrec_symm || n == ``Eq.ndrecOn) := rfl

theorem isAuxRecursorTagged (env : Environment) (n : Name) (i : ModuleIdx) (h : env.getModuleIdxFor? n = some i)
    (h₁ : (auxRecExt.getModuleEntries env i).binSearchContains n Name.quickLt = true) :
    isAuxRecursor env n = true := by
  simp only [isAuxRecursor, TagDeclarationExtension.isTagged, h, h₁, Bool.true_or]

theorem projectionFnInfoUnfolds (env : Environment) (n : Name) :
    env.getProjectionFnInfo? n = projectionFnInfoExt.find? env n := rfl

/-- `_private.<mod>.0.<n>`: the name of the private definition `n` of module `mod`. -/
def privateName (mod n : Name) : Name := Name.mkNum (`_private ++ mod) 0 ++ n

def irSignature (d : IR.Decl) : String :=
  " ".intercalate (d.params.toList.map fun p => (if p.borrow then "@&" else "own") ++ ":" ++ toString p.ty) ++
    " -> " ++ toString d.resultType

run_meta do
  let env ← getEnv
  let helpers := [`Lean.Kernel.importedConstGet?, `Lean.Kernel.importedModIdxGet?, `Lean.Kernel.importedConstContains,
    `Lean.Kernel.importedNamesContain, `Lean.Kernel.importedEntriesFind, `Lean.Internal.isStage0]
  -- `getParamFromExt?` (v4.34.0 and later) holds the search that v4.33.0's `getParam?` makes itself.
  let fns := [`Lean.Kernel.Environment.find?, `Lean.Environment.findAsync?, `Lean.Environment.findTask,
    `Lean.Environment.findConstVal?, `Lean.Environment.find?, `Lean.Environment.containsOnBranch,
    `Lean.Environment.getModuleIdxFor?, `Lean.TagDeclarationExtension.isTagged, `Lean.MapDeclarationExtension.find?,
    `Lean.TagAttribute.hasTag, `Lean.ParametricAttribute.getParam?, `Lean.EnumAttributes.getValue,
    `Lean.getReducibilityStatusCore, `Lean.isAuxRecursor, `Lean.Environment.getProjectionFnInfo?] ++
    (if env.contains `Lean.ParametricAttribute.getParamFromExt? then [`Lean.ParametricAttribute.getParamFromExt?]
      else [])
  for f in fns do
    let some (.defnInfo v) := env.find? f | throwError "{f}: not a definition"
    if let some c := v.value.find? fun e => e.isConst && helpers.contains e.constName! then
      throwError "{f}: its definition mentions {c}, which stock Lean's does not"
  let pairs : List (Name × Name) := [
    (`Lean.Kernel.Environment.find?, privateName `Lean.Environment `Lean.Kernel.Environment.findImported?),
    (`Lean.Environment.findAsync?, privateName `Lean.Environment `Lean.Environment.findAsyncImported?),
    (`Lean.Environment.findTask, privateName `Lean.Environment `Lean.Environment.findTaskImported),
    (`Lean.Environment.findConstVal?, privateName `Lean.Environment `Lean.Environment.findConstValImported?),
    (`Lean.Environment.find?, privateName `Lean.Environment `Lean.Environment.findImported?),
    (`Lean.Environment.containsOnBranch, privateName `Lean.Environment `Lean.Environment.containsOnBranchImported),
    (`Lean.Environment.getModuleIdxFor?, privateName `Lean.Environment `Lean.Environment.getModuleIdxForImported?),
    (`Lean.TagAttribute.hasTag, privateName `Lean.Attributes `Lean.TagAttribute.hasTagImported),
    (`Lean.getReducibilityStatusCore, privateName `Lean.ReducibilityAttrs `Lean.getReducibilityStatusCoreImported),
    (`Lean.isAuxRecursor, privateName `Lean.AuxRecursor `Lean.isAuxRecursorImported),
    (`Lean.Environment.getProjectionFnInfo?,
      privateName `Lean.ProjFns `Lean.Environment.getProjectionFnInfoImported?)]
  for (f, code) in pairs do
    let some df := IR.findEnvDecl env f | throwError "{f}: no compiled declaration"
    unless df matches .extern .. do throwError "{f}: its compiled declaration is not an extern"
    let some dc := IR.findEnvDecl env code | throwError "{code}: no compiled declaration"
    unless irSignature df == irSignature dc do
      throwError "{f} takes {irSignature df}, but its code {code} takes {irSignature dc}"
