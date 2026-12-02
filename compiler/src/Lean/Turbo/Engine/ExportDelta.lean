/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Adapted in part from lean4export (copyright Lean FRO and contributors, Apache 2.0).
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public meta import Lean.Turbo.Engine.Prelude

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

private def obj (kvs : List (String × Json)) : Json := Json.mkObj kvs

private def emit (key : String) (idx : Nat) (fields : List (String × Json)) : M Unit :=
  modify fun s => { s with lines := s.lines.push (obj ((key, toJson idx) :: fields)).compress }

partial def dumpName (n : Name) : M Nat := do
  if n.isAnonymous then return 0
  if let some i := (← get).names.get? n then return i
  let fields ← match n with
    | .str p s => do pure [("str", obj [("pre", toJson (← dumpName p)), ("str", toJson s)])]
    | .num p k => do pure [("num", obj [("pre", toJson (← dumpName p)), ("i", toJson k)])]
    | .anonymous => pure []
  let idx := (← get).nNames
  modify fun s => { s with names := s.names.insert n idx, nNames := idx + 1 }
  emit "in" idx fields
  return idx

partial def dumpLevel (l : Level) : M Nat := do
  if l matches .zero then return 0
  if let some i := (← get).levels.get? l then return i
  let fields ← match l with
    | .succ a => do pure [("succ", toJson (← dumpLevel a))]
    | .max a b => do pure [("max", toJson #[← dumpLevel a, ← dumpLevel b])]
    | .imax a b => do pure [("imax", toJson #[← dumpLevel a, ← dumpLevel b])]
    | .param n => do pure [("param", toJson (← dumpName n))]
    | .mvar _ => throw (IO.userError "universe metavariable in a declaration")
    | .zero => pure []
  let idx := (← get).nLevels
  modify fun s => { s with levels := s.levels.insert l idx, nLevels := idx + 1 }
  emit "il" idx fields
  return idx

/-- Names, then the matching `Level.param`s, as lean4export's `dumpUparams` does. -/
def dumpUparams (ps : List Name) : M Json := do
  let idxs ← ps.mapM dumpName
  for p in ps do discard <| dumpLevel (.param p)
  return toJson idxs

def dumpNames (ns : List Name) : M Json := do
  return toJson (← ns.mapM dumpName)

private def binderInfoJson : BinderInfo → Json
  | .default => "default"
  | .implicit => "implicit"
  | .strictImplicit => "strictImplicit"
  | .instImplicit => "instImplicit"

partial def dumpExpr (e : Expr) : M Nat := do
  if let some i := (← get).exprs.get? e then return i
  -- Metadata is stripped: the stripped term gets the index.
  if let .mdata _ inner := e then
    let i ← dumpExpr inner
    modify fun s => { s with exprs := s.exprs.insert e i }
    return i
  let fields ← match e with
    | .bvar i => pure [("bvar", toJson i)]
    | .sort l => do pure [("sort", toJson (← dumpLevel l))]
    | .const n us => do
      let ls ← us.mapM dumpLevel
      pure [("const", obj [("name", toJson (← dumpName n)), ("us", toJson ls)])]
    | .app f a => do pure [("app", obj [("fn", toJson (← dumpExpr f)), ("arg", toJson (← dumpExpr a))])]
    | .lam n t b bi => do
      pure [("lam", obj [("name", toJson (← dumpName n)), ("type", toJson (← dumpExpr t)),
                         ("body", toJson (← dumpExpr b)), ("binderInfo", binderInfoJson bi)])]
    | .forallE n t b bi => do
      pure [("forallE", obj [("name", toJson (← dumpName n)), ("type", toJson (← dumpExpr t)),
                             ("body", toJson (← dumpExpr b)), ("binderInfo", binderInfoJson bi)])]
    | .letE n t v b _ => do
      pure [("letE", obj [("name", toJson (← dumpName n)), ("type", toJson (← dumpExpr t)),
                          ("value", toJson (← dumpExpr v)), ("body", toJson (← dumpExpr b)),
                          ("nondep", toJson false)])]
    | .lit (.natVal n) => pure [("natVal", toJson (toString n))]
    | .lit (.strVal s) => pure [("strVal", toJson s)]
    | .proj s i x => do
      pure [("proj", obj [("typeName", toJson (← dumpName s)), ("idx", toJson i),
                          ("struct", toJson (← dumpExpr x))])]
    | .fvar _ | .mvar _ => throw (IO.userError "free variable or metavariable in a declaration")
    | .mdata _ _ => pure []
  let idx := (← get).nExprs
  modify fun s => { s with exprs := s.exprs.insert e idx, nExprs := idx + 1 }
  emit "ie" idx fields
  return idx

private def hintsJson : ReducibilityHints → Json
  | .opaque => "opaque"
  | .abbrev => "abbrev"
  | .regular n => obj [("regular", toJson n.toNat)]

private def safetyJson : DefinitionSafety → Json
  | .«unsafe» => "unsafe"
  | .safe => "safe"
  | .«partial» => "partial"

private def line (fields : List (String × Json)) : M Unit :=
  modify fun s => { s with lines := s.lines.push (obj fields).compress }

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
    line [("def", obj [("name", toJson (← dumpName v.name)), ("levelParams", ← dumpUparams v.levelParams),
                       ("type", toJson (← dumpExpr v.type)), ("value", toJson (← dumpExpr v.value)),
                       ("hints", hintsJson v.hints), ("safety", safetyJson v.safety),
                       ("all", ← dumpNames v.all)])]
  | .thmInfo v =>
    deps v.type; deps v.value
    line [("thm", obj [("name", toJson (← dumpName v.name)), ("levelParams", ← dumpUparams v.levelParams),
                       ("type", toJson (← dumpExpr v.type)), ("value", toJson (← dumpExpr v.value)),
                       ("all", ← dumpNames v.all)])]
  | .opaqueInfo v =>
    deps v.type; deps v.value
    line [("opaque", obj [("name", toJson (← dumpName v.name)), ("levelParams", ← dumpUparams v.levelParams),
                          ("type", toJson (← dumpExpr v.type)), ("value", toJson (← dumpExpr v.value)),
                          ("all", ← dumpNames v.all), ("isUnsafe", toJson v.isUnsafe)])]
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
      pure <| obj [("name", toJson (← dumpName v.name)), ("levelParams", ← dumpUparams v.levelParams),
                   ("type", toJson (← dumpExpr v.type)), ("numParams", toJson v.numParams),
                   ("numIndices", toJson v.numIndices), ("all", ← dumpNames v.all),
                   ("ctors", ← dumpNames v.ctors), ("numNested", toJson v.numNested),
                   ("isRec", toJson v.isRec), ("isReflexive", toJson v.isReflexive),
                   ("isUnsafe", toJson v.isUnsafe)]
    let ctorsJson ← ctors.mapM fun cv => do
      pure <| obj [("name", toJson (← dumpName cv.name)), ("levelParams", ← dumpUparams cv.levelParams),
                   ("type", toJson (← dumpExpr cv.type)), ("induct", toJson (← dumpName cv.induct)),
                   ("cidx", toJson cv.cidx), ("numParams", toJson cv.numParams),
                   ("numFields", toJson cv.numFields), ("isUnsafe", toJson cv.isUnsafe)]
    let recsJson ← recs.mapM fun rv => do
      let rules ← rv.rules.mapM fun r => do
        pure <| obj [("ctor", toJson (← dumpName r.ctor)), ("nfields", toJson r.nfields),
                     ("rhs", toJson (← dumpExpr r.rhs))]
      pure <| obj [("name", toJson (← dumpName rv.name)), ("levelParams", ← dumpUparams rv.levelParams),
                   ("type", toJson (← dumpExpr rv.type)), ("all", ← dumpNames rv.all),
                   ("numParams", toJson rv.numParams), ("numIndices", toJson rv.numIndices),
                   ("numMotives", toJson rv.numMotives), ("numMinors", toJson rv.numMinors),
                   ("rules", toJson rules), ("k", toJson rv.k), ("isUnsafe", toJson rv.isUnsafe)]
    line [("inductive", obj [("types", toJson typesJson), ("ctors", toJson ctorsJson),
                             ("recs", toJson recsJson)])]
where
  deps (e : Expr) : M Unit := do
    for d in e.getUsedConstants do dumpConstant d

/-- Write the declarations `added` holds, and nothing of `base`, to `path`.
The file is written beside the destination and renamed, so a reader never sees
half of it. -/
private def header (baseId : String) : Json :=
  obj [("meta", obj [
    ("exporter", obj [("name", "leaner-delta"), ("version", "1")]),
    ("format", obj [("version", "3.1.0")]),
    ("lean", obj [("githash", toJson Lean.githash), ("version", toJson Lean.versionString)]),
    ("delta", obj [("base", toJson baseId)])])]

private def writeLines (baseId : String) (lines : Array String) (path : System.FilePath) : IO Unit := do
  let tmp := path.toString ++ ".tmp"
  IO.FS.writeFile tmp (String.intercalate "\n" ((header baseId).compress :: lines.toList) ++ "\n")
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
  for c in type.getUsedConstants do
    unless base.constants.map₁.contains c do
      throw (IO.userError s!"the statement of `{n}` mentions `{c}`, which is not in the base")
  let act : M Unit := do
    let nameIdx ← dumpName n
    let lps ← dumpUparams ci.levelParams
    let ty ← dumpExpr type
    line [("axiom", obj [("name", toJson nameIdx), ("levelParams", lps), ("type", toJson ty),
                         ("isUnsafe", toJson false)])]
  let (_, st) ← (act.run { base, env, added := #[] }).run {}
  writeLines baseId st.lines path

end Lean.Turbo.Engine.ExportDelta
