/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Adapted in part from lean4export (copyright Lean FRO and contributors, Apache 2.0).
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public meta import Lean.Turbo.Engine.Prelude
import Lean.Turbo.Engine.Axioms

public section

/-
The declarations one request added, in lean4export's NDJSON format (3.1.0), so
an independent kernel can check them against a base environment it already
holds.

Adapted from lean4export's `Export.lean` (leanprover/lean4export @ v4.34.0,
Apache-2.0). The differences:

* Constants of the base environment are never written. A reference to one is a
  name, resolved by the consumer against its own copy of that environment, which
  the certifier pins by digest (`baseId` lands in the header). Only declarations
  the request added appear, so a delta is a few kilobytes, not Mathlib.
  "Base" means the imported constant map: a constant Lean realizes at run time
  outside it travels with the delta. The consumer's copy of the base must hold
  that whole map, internal names included (`X._simp_1`, `X._proof_N`).
  lean4export's whole-module export leaves out internal names that no public
  declaration mentions, so a delta citing, say, `Nat.cast_lt_ofNat._simp_1` would
  name a constant the default export does not have; export the base with
  internal names kept.
* Lines go to a file. The engine answers on stdout.
* Metadata is always stripped and `nondep` written as `false`, as lean4export does
  by default.
* Unsafe and partial declarations are left out, as lean4export does by default:
  the kernel never lets a safe declaration mention one, so nothing that is
  checked depends on them (well-founded definitions add `_unsafe_rec`
  auxiliaries that this skips). Axioms and quotient constants are refused: a
  request that adds one is never certifiable.
-/

open Lean Elab Term

namespace Lean.Turbo.Engine.ExportDelta

structure State where
  names  : Std.HashMap Name Nat := {}
  nNames : Nat := 1  -- 0 is `Name.anonymous`, never written
  levels : Std.HashMap Level Nat := {}
  nLevels : Nat := 1 -- 0 is `Level.zero`, never written
  exprs  : Std.HashMap Expr Nat := {}
  nExprs : Nat := 0
  written : NameSet := {}
  lines  : Array String := #[]

structure Context where
  base  : Environment
  env   : Environment
  /-- The request's own new constants: recursors of a new inductive are among
  them, so the block can be assembled without scanning the whole environment. -/
  added : Array Name

abbrev M := ReaderT Context (StateT State IO)

private def emitRaw (s : String) : M Unit :=
  modify fun st => { st with lines := st.lines.push s }

private def natArrayJson (ns : List Nat) : String := Id.run do
  match ns with
  | [] => return "[]"
  | first :: rest =>
    let mut s := s!"[{first}"
    for n in rest do
      s := s ++ "," ++ toString n
    return s ++ "]"

private def strArrayJson (items : Array String) : String := Id.run do
  if items.isEmpty then return "[]"
  let mut s := "[" ++ items[0]!
  for i in [1:items.size] do
    s := s ++ "," ++ items[i]!
  return s ++ "]"

partial def dumpName (n : Name) : M Nat := do
  if n.isAnonymous then return 0
  if let some i := (← get).names.get? n then return i
  let line ← match n with
    | .str p s =>
      let pi ← dumpName p
      let idx := (← get).nNames
      modify fun st => { st with names := st.names.insert n idx, nNames := idx + 1 }
      pure s!"\{\"in\":{idx},\"str\":\{\"pre\":{pi},\"str\":{Json.renderString s}}}"
    | .num p k =>
      let pi ← dumpName p
      let idx := (← get).nNames
      modify fun st => { st with names := st.names.insert n idx, nNames := idx + 1 }
      pure s!"\{\"in\":{idx},\"num\":\{\"pre\":{pi},\"i\":{k}}}"
    | .anonymous => return 0
  emitRaw line
  return (← get).nNames - 1

partial def dumpLevel (l : Level) : M Nat := do
  if l matches .zero then return 0
  if let some i := (← get).levels.get? l then return i
  let line ← match l with
    | .succ a =>
      let ai ← dumpLevel a
      let idx := (← get).nLevels
      modify fun st => { st with levels := st.levels.insert l idx, nLevels := idx + 1 }
      pure s!"\{\"il\":{idx},\"succ\":{ai}}"
    | .max a b =>
      let ai ← dumpLevel a
      let bi ← dumpLevel b
      let idx := (← get).nLevels
      modify fun st => { st with levels := st.levels.insert l idx, nLevels := idx + 1 }
      pure s!"\{\"il\":{idx},\"max\":[{ai},{bi}]}"
    | .imax a b =>
      let ai ← dumpLevel a
      let bi ← dumpLevel b
      let idx := (← get).nLevels
      modify fun st => { st with levels := st.levels.insert l idx, nLevels := idx + 1 }
      pure s!"\{\"il\":{idx},\"imax\":[{ai},{bi}]}"
    | .param n =>
      let ni ← dumpName n
      let idx := (← get).nLevels
      modify fun st => { st with levels := st.levels.insert l idx, nLevels := idx + 1 }
      pure s!"\{\"il\":{idx},\"param\":{ni}}"
    | .mvar _ => throw (IO.userError "universe metavariable in a declaration")
    | .zero => return 0
  emitRaw line
  return (← get).nLevels - 1

/-- Names, then the matching `Level.param`s, as lean4export's `dumpUparams` does. -/
def dumpUparams (ps : List Name) : M String := do
  let idxs ← ps.mapM dumpName
  for p in ps do discard <| dumpLevel (.param p)
  return natArrayJson idxs

def dumpNames (ns : List Name) : M String := do
  return natArrayJson (← ns.mapM dumpName)

private def binderInfoStr : BinderInfo → String
  | .default => "\"default\""
  | .implicit => "\"implicit\""
  | .strictImplicit => "\"strictImplicit\""
  | .instImplicit => "\"instImplicit\""

partial def dumpExpr (e : Expr) : M Nat := do
  if let some i := (← get).exprs.get? e then return i
  -- Metadata is stripped: the stripped term gets the index.
  if let .mdata _ inner := e then
    let i ← dumpExpr inner
    modify fun s => { s with exprs := s.exprs.insert e i }
    return i
  let body ← match e with
    | .bvar i => pure s!"\"bvar\":{i}"
    | .sort l => do pure s!"\"sort\":{← dumpLevel l}"
    | .const n us => do
      let ls ← us.mapM dumpLevel
      let ni ← dumpName n
      pure s!"\"const\":\{\"name\":{ni},\"us\":{natArrayJson ls}}"
    | .app f a => do
      let fi ← dumpExpr f
      let ai ← dumpExpr a
      pure s!"\"app\":\{\"fn\":{fi},\"arg\":{ai}}"
    | .lam n t b bi => do
      let ni ← dumpName n
      let ti ← dumpExpr t
      let bo ← dumpExpr b
      pure s!"\"lam\":\{\"name\":{ni},\"type\":{ti},\"body\":{bo},\"binderInfo\":{binderInfoStr bi}}"
    | .forallE n t b bi => do
      let ni ← dumpName n
      let ti ← dumpExpr t
      let bo ← dumpExpr b
      pure s!"\"forallE\":\{\"name\":{ni},\"type\":{ti},\"body\":{bo},\"binderInfo\":{binderInfoStr bi}}"
    | .letE n t v b _ => do
      let ni ← dumpName n
      let ti ← dumpExpr t
      let vi ← dumpExpr v
      let bo ← dumpExpr b
      pure s!"\"letE\":\{\"name\":{ni},\"type\":{ti},\"value\":{vi},\"body\":{bo},\"nondep\":false}"
    | .lit (.natVal n) => pure s!"\"natVal\":\"{n}\""
    | .lit (.strVal s) => pure s!"\"strVal\":{Json.renderString s}"
    | .proj s i x => do
      let si ← dumpName s
      let xi ← dumpExpr x
      pure s!"\"proj\":\{\"typeName\":{si},\"idx\":{i},\"struct\":{xi}}"
    | .fvar _ | .mvar _ => throw (IO.userError "free variable or metavariable in a declaration")
    | .mdata _ _ => pure ""
  let idx := (← get).nExprs
  modify fun s => { s with exprs := s.exprs.insert e idx, nExprs := idx + 1 }
  emitRaw s!"\{\"ie\":{idx},{body}}"
  return idx

private def hintsStr : ReducibilityHints → String
  | .opaque => "\"opaque\""
  | .abbrev => "\"abbrev\""
  | .regular n => s!"\{\"regular\":{n.toNat}}"

private def safetyStr : DefinitionSafety → String
  | .«unsafe» => "\"unsafe\""
  | .safe => "\"safe\""
  | .«partial» => "\"partial\""

private def boolStr (b : Bool) : String :=
  if b then "true" else "false"

partial def dumpConstant (c : Name) : M Unit := do
  let ctx ← read
  if ctx.base.constants.map₁.contains c || (← get).written.contains c then return
  let some ci := ctx.env.find? c
    | throw (IO.userError s!"constant `{c}` is not in the environment")
  let refuse (why : String) : M Unit := throw (IO.userError s!"`{c}` {why}; a delta cannot carry it")
  if ci.isUnsafe then return
  if let .defnInfo v := ci then
    if v.safety matches .«partial» then return
  modify fun s => { s with written := s.written.insert c }
  match ci with
  | .axiomInfo _ => refuse "is an axiom"
  | .quotInfo _ => refuse "is a quotient constant"
  | .defnInfo v =>
    deps v.type; deps v.value
    let ni ← dumpName v.name
    let lps ← dumpUparams v.levelParams
    let ti ← dumpExpr v.type
    let vi ← dumpExpr v.value
    let all ← dumpNames v.all
    emitRaw s!"\{\"def\":\{\"name\":{ni},\"levelParams\":{lps},\"type\":{ti},\"value\":{vi},\"hints\":{hintsStr v.hints},\"safety\":{safetyStr v.safety},\"all\":{all}}}"
  | .thmInfo v =>
    deps v.type; deps v.value
    let ni ← dumpName v.name
    let lps ← dumpUparams v.levelParams
    let ti ← dumpExpr v.type
    let vi ← dumpExpr v.value
    let all ← dumpNames v.all
    emitRaw s!"\{\"thm\":\{\"name\":{ni},\"levelParams\":{lps},\"type\":{ti},\"value\":{vi},\"all\":{all}}}"
  | .opaqueInfo v =>
    deps v.type; deps v.value
    let ni ← dumpName v.name
    let lps ← dumpUparams v.levelParams
    let ti ← dumpExpr v.type
    let vi ← dumpExpr v.value
    let all ← dumpNames v.all
    emitRaw s!"\{\"opaque\":\{\"name\":{ni},\"levelParams\":{lps},\"type\":{ti},\"value\":{vi},\"all\":{all},\"isUnsafe\":{boolStr v.isUnsafe}}}"
  | .ctorInfo v => dumpConstant v.induct
  | .recInfo v => for i in v.all do dumpConstant i
  | .inductInfo base => do
    -- The whole mutual block, its constructors and its recursors are one line,
    -- written after everything they mention, in lean4export's order.
    let mut types := #[]
    let mut ctors := #[]
    for n in base.all do
      let some (.inductInfo v) := ctx.env.find? n
        | throw (IO.userError s!"`{n}` is not an inductive type")
      types := types.push v
      modify fun s => { s with written := s.written.insert n }
      for k in v.ctors do
        let some (.ctorInfo cv) := ctx.env.find? k
          | throw (IO.userError s!"`{k}` is not a constructor")
        ctors := ctors.push cv
    for v in types do deps v.type
    for cv in ctors do
      modify fun s => { s with written := s.written.insert cv.name }
      deps cv.type
    let mut recs := #[]
    for n in ctx.added do
      if let some (.recInfo rv) := ctx.env.find? n then
        if rv.all.any (base.all.contains ·) then recs := recs.push rv
    for rv in recs do
      modify fun s => { s with written := s.written.insert rv.name }
      deps rv.type
    for rv in recs do
      for r in rv.rules do deps r.rhs
    let typesJson ← types.mapM fun v => do
      let ni ← dumpName v.name
      let lps ← dumpUparams v.levelParams
      let ti ← dumpExpr v.type
      let all ← dumpNames v.all
      let ctorsS ← dumpNames v.ctors
      pure s!"\{\"name\":{ni},\"levelParams\":{lps},\"type\":{ti},\"numParams\":{v.numParams},\"numIndices\":{v.numIndices},\"all\":{all},\"ctors\":{ctorsS},\"numNested\":{v.numNested},\"isRec\":{boolStr v.isRec},\"isReflexive\":{boolStr v.isReflexive},\"isUnsafe\":{boolStr v.isUnsafe}}"
    let ctorsJson ← ctors.mapM fun cv => do
      let ni ← dumpName cv.name
      let lps ← dumpUparams cv.levelParams
      let ti ← dumpExpr cv.type
      let ind ← dumpName cv.induct
      pure s!"\{\"name\":{ni},\"levelParams\":{lps},\"type\":{ti},\"induct\":{ind},\"cidx\":{cv.cidx},\"numParams\":{cv.numParams},\"numFields\":{cv.numFields},\"isUnsafe\":{boolStr cv.isUnsafe}}"
    let recsJson ← recs.mapM fun rv => do
      let rules ← rv.rules.mapM fun r => do
        let ci ← dumpName r.ctor
        let ri ← dumpExpr r.rhs
        pure s!"\{\"ctor\":{ci},\"nfields\":{r.nfields},\"rhs\":{ri}}"
      let ni ← dumpName rv.name
      let lps ← dumpUparams rv.levelParams
      let ti ← dumpExpr rv.type
      let all ← dumpNames rv.all
      pure s!"\{\"name\":{ni},\"levelParams\":{lps},\"type\":{ti},\"all\":{all},\"numParams\":{rv.numParams},\"numIndices\":{rv.numIndices},\"numMotives\":{rv.numMotives},\"numMinors\":{rv.numMinors},\"rules\":{strArrayJson rules.toArray},\"k\":{boolStr rv.k},\"isUnsafe\":{boolStr rv.isUnsafe}}"
    emitRaw s!"\{\"inductive\":\{\"types\":{strArrayJson typesJson},\"ctors\":{strArrayJson ctorsJson},\"recs\":{strArrayJson recsJson}}}"
where
  deps (e : Expr) : M Unit := do
    for d in Lean.Turbo.Engine.usedConstants e do dumpConstant d

/-- Write the declarations `added` holds, and nothing of `base`, to `path`.
The file is written beside the destination and renamed, so a reader never sees
half of it. -/
private def headerLine (baseId : String) : String :=
  s!"\{\"meta\":\{\"exporter\":\{\"name\":\"leaner-delta\",\"version\":\"1\"},\"format\":\{\"version\":\"3.1.0\"},\"lean\":\{\"githash\":{Json.renderString Lean.githash},\"version\":{Json.renderString Lean.versionString}},\"delta\":\{\"base\":{Json.renderString baseId}}}}"

private def writeLines (baseId : String) (lines : Array String) (path : System.FilePath) : IO Unit := do
  let tmp := path.toString ++ ".tmp"
  IO.FS.withFile tmp .write fun h => do
    h.putStr (headerLine baseId)
    h.putStr "\n"
    for l in lines do
      h.putStr l
      h.putStr "\n"
  IO.FS.rename tmp path

def exportDelta (base env : Environment) (added : Array Name) (baseId : String)
    (path : System.FilePath) : IO Unit := do
  let act : M Unit := for n in added do dumpConstant n
  let (_, st) ← (act.run { base, env, added }).run {}
  writeLines baseId st.lines path

/-- Write `type`, the trusted statement over the universe parameters of `n`, as a
challenge: the statement a candidate's target must match, as an `axiom` line named
`n` plus the names, levels and expressions it uses. The checker matches against
its base alone, so a statement may mention only base constants; one that leans on
a definition its own text introduced is refused. -/
def exportStatement (base env : Environment) (n : Name) (type : Expr) (baseId : String)
    (path : System.FilePath) : IO Unit := do
  let some ci := env.find? n
    | throw (IO.userError s!"`{n}` is not in the environment")
  for c in Lean.Turbo.Engine.usedConstants type do
    unless base.constants.map₁.contains c do
      throw (IO.userError s!"the statement of `{n}` mentions `{c}`, which is not in the base")
  let act : M Unit := do
    let nameIdx ← dumpName n
    let lps ← dumpUparams ci.levelParams
    let ty ← dumpExpr type
    emitRaw s!"\{\"axiom\":\{\"name\":{nameIdx},\"levelParams\":{lps},\"type\":{ty},\"isUnsafe\":false}}"
  let (_, st) ← (act.run { base, env, added := #[] }).run {}
  writeLines baseId st.lines path

end Lean.Turbo.Engine.ExportDelta
