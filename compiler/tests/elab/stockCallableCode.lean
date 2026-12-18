import Lean
open Lean Meta

/-!
Stock Lean reads the `.olean` and `.ir` files that Leaner's `lean` writes, so the compiled code of a module that
Leaner builds may call only declarations that stock Lean has as well (B452). Each definition below made this file's
code call one that stock Lean lacks: inlining or specializing a function of Lean's copied a call to a declaration
that only Leaner has, or a specialization was reused from the cache of an imported module, where Leaner and stock
Lean made different ones.

Leaner keeps to stock Lean's declarations in the modules of a package, which Lake compiles with the package's id: those
are the modules whose files stock Lean runs. A file compiled outside a package is compiled as stock Lean compiles it
(B458, `unpackagedCompileHeartbeats.lean`), so this one sets a package id first, as Lake would.
-/

run_cmd modifyEnv (·.setModulePackage (some "stockCallableCode"))

/-- `instantiateMVars`, specialized here, called the private fast path of Leaner's `instantiateMVarsCore`. -/
def specInstantiate (e : Expr) : StateRefT Nat MetaM Expr :=
  instantiateMVars e

/-- `Meta.orElse` (`<|>`), inlined here, called Leaner's stop-mode hooks (`Lean.Turbo.stopMode`). -/
def inlineOrElse (x y : MetaM Nat) : MetaM Nat :=
  x <|> y

/-- `Core.checkInterrupted`, inlined here, called `Lean.Turbo.interrupted`. -/
def inlineCheckInterrupted : CoreM Unit :=
  Core.checkInterrupted

/-- This specialization of `Json.getObjValAs?` was reused from Leaner's `Lean.Elab.Frontend`, and stock Lean has no
declaration of that name. -/
def reuseSpecialization (j : Json) : Except String Bool :=
  j.getObjValAs? Bool "b"

/-- `savingCache`, inlined here, called `Lean.Meta.noteCachePutBack`, which tells Leaner's native code that Meta's
caches were put back (B857). -/
def inlineSavingCache (x : MetaM Nat) : MetaM Nat :=
  savingCache x

/-- `withoutModifyingMCtx`, specialized here, called `Lean.Meta.noteCachePutBack` too (B857). -/
def specWithoutModifyingMCtx (x : MetaM Nat) : MetaM Nat :=
  withoutModifyingMCtx x

/-- `whnfEasyCases`, specialized here, called `Lean.Meta.readCounts` and `Lean.Meta.noteCountedRead`, which note the
declarations of the variables that a run reads (B857). -/
def specWhnfEasyCases (e : Expr) : MetaM Expr :=
  whnfEasyCases e fun e => return e

/-- Declarations that only Leaner has and that Lean's own functions call (`leanerOnlyDecls` in
`Lean.Compiler.LCNF.PhaseExt`), each with the variants the compiler makes of it, as `f._boxed`. -/
def leanerOnly : List Name :=
  [`Lean.Meta.saveStateUncounted, `Lean.Elab.Term.narrowOldTacSnap, `Lean.Options.natNeZero,
    `Lean.Meta.noteCachePutBack, `Lean.Meta.noteCountedRead, `Lean.Meta.readCounts]

/-- The declarations of other modules that this file's compiled code calls and that stock Lean may lack: Leaner's own
(`Lean.Turbo.*`, `instantiateMVarsCoreFast`, `leanerOnly`) and the specializations that other modules made. -/
def foreignCallees (env : Environment) : Array Name :=
  (IR.collectUsedDecls env (IR.getDecls env)).filter fun n =>
    (env.getModuleIdxFor? n).isSome &&
      ((`Lean.Turbo).isPrefixOf n || n.components.any (· == `instantiateMVarsCoreFast) ||
        n.components.any (· == `_at_) || leanerOnly.any (·.isPrefixOf n))

#eval show CoreM Unit from do
  let names := foreignCallees (← getEnv)
  unless names.isEmpty do
    throwError "this file's code calls declarations that stock Lean may lack: {names}"
