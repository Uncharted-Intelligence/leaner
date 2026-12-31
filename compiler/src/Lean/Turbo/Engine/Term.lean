/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public import Lean.Environment
public import Lean.PrettyPrinter
public import Lean.CoreM
public import Lean.Turbo.Engine.Axioms
import Lean.Turbo.SharedTerms
public import Lean.Data.Json

public section


/-!
# Kernel-only checking of pre-elaborated terms

This is Lean with elaboration removed. Nothing here parses Lean surface syntax,
resolves an implicit argument, searches for an instance, or runs a tactic. A
declaration arrives as an already-elaborated `Expr`, and the only thing that
happens to it is kernel type checking.

That is the whole point: elaboration of a Mathlib-scale proof costs ~27 ms, and
kernel checking the same term costs ~14 us. If a model emits core terms, the
27 ms is not work that has to be redone more cheaply -- it is work that does not
have to happen at all.

## Wire format

Newline-delimited JSON, one declaration per line:

    {"id": "d1", "kind": "theorem", "name": "my_thm",
     "levels": ["u"], "type": <expr>, "value": <expr>}

with `<expr>` a tagged array:

    ["bvar", i]                        de Bruijn index
    ["sort", <level>]
    ["const", "Nat.succ", [<level>...]]
    ["app", <fn>, <arg>]
    ["lam", "x", <type>, <body>, "default"|"implicit"|"strictImplicit"|"instImplicit"]
    ["forall", "x", <type>, <body>, <binderInfo>]
    ["let", "x", <type>, <value>, <body>]
    ["lit", "nat", 42] | ["lit", "str", "s"]
    ["proj", "Prod", 0, <struct>]
    ["mdata", <expr>]                  metadata is dropped

    <level> ::= ["zero"] | ["succ", l] | ["max", a, b] | ["imax", a, b] | ["param", "u"]

`fvar` and `mvar` are deliberately unsupported: a declaration being added to the
environment must be closed, and accepting a free variable would mean accepting a
term whose meaning depends on context the kernel cannot see.
-/

open Lean

namespace Lean.Turbo.Engine

/-- Result of kernel-checking one pre-elaborated declaration. -/
structure TermResult where
  id       : String
  ok       : Bool
  error    : Option String := none
  /-- Axioms the declaration depends on, once the kernel has accepted it. -/
  axioms   : Array String := #[]
  /-- Axioms outside the trusted set. Non-empty means it must not earn reward. -/
  bad      : Array String := #[]
  micros   : Nat := 0
  /-- Microseconds spent parsing JSON and rebuilding the `Expr`. -/
  decodeUs : Nat := 0
  /-- Microseconds spent in the kernel type checker itself. -/
  kernelUs : Nat := 0
  deriving Inhabited

private def binderOf : String → BinderInfo
  | "implicit"       => .implicit
  | "strictImplicit" => .strictImplicit
  | "instImplicit"   => .instImplicit
  | _                => .default

private def asArr : Json → Except String (Array Json)
  | .arr a => .ok a
  | j      => .error s!"expected array, got {j.compress}"

private def asStr : Json → Except String String
  | .str s => .ok s
  | j      => .error s!"expected string, got {j.compress}"

private def asNat (j : Json) : Except String Nat :=
  match j.getNat? with
  | .ok n  => .ok n
  | .error e => .error e

/-- The name that `Name.toString` wrote as `s`. `String.toName` reads a name literal, and gives the anonymous name
for a hygienic one, whose `_@` part is no identifier; such a name is printed without escapes, so it is its
dot-separated parts, the ones of digits numeric. -/
def nameOfString (s : String) : Name :=
  match s.toName with
  | .anonymous => if s.isEmpty then .anonymous else
      (s.splitOn ".").foldl (fun n part => (part.toNat?.map (.num n ·)).getD (.str n part)) .anonymous
  | n => n

partial def decodeLevel (j : Json) : Except String Level := do
  let a ← asArr j
  if a.isEmpty then .error "empty level node" else
  let tag ← asStr a[0]!
  match tag, a.size with
  | "zero",  _ => return .zero
  | "succ",  2 => return .succ (← decodeLevel a[1]!)
  | "max",   3 => return .max  (← decodeLevel a[1]!) (← decodeLevel a[2]!)
  | "imax",  3 => return .imax (← decodeLevel a[1]!) (← decodeLevel a[2]!)
  | "param", 2 => return .param (Name.mkSimple (← asStr a[1]!))
  | t, n => .error s!"bad level tag '{t}' with {n} fields"

/-- Binder annotation, defaulting to `default` when the encoder omits it. -/
private def binderTag (a : Array Json) : String :=
  match a[4]? with
  | some (Json.str s) => s
  | _                 => "default"

/-- Field `i` of a node. A node cut short is an error of the term. -/
private def field (a : Array Json) (i : Nat) : Except String Json :=
  match a[i]? with
  | some j => .ok j
  | none => .error s!"expr node of {a.size} fields has no field {i}"

/-- The largest de Bruijn index an `Expr` holds: its data keeps the range of loose bound variables in 20 bits, and
making a `bvar` beyond that ends the process. -/
private def maxBVarIdx : Nat := 2 ^ 20 - 2

/-- The bound variable of index `i`, when an `Expr` holds it. -/
def bvarOfIndex (i : Nat) : Except String Expr :=
  if i > maxBVarIdx then .error s!"bound variable index {i} is too large" else .ok (.bvar i)

private def binderName (j : Json) : Except String Name :=
  Name.mkSimple <$> asStr j

private abbrev DecodeM := StateT (Std.HashMap String Name) (Except String)

private def decodeCachedName (s : String) : DecodeM Name := do
  if let some n := (← get)[s]? then return n
  let n := nameOfString s
  modify (·.insert s n)
  return n

private def decodeLitM (kind value : Json) : DecodeM Expr := do
  match ← asStr kind with
  | "nat" => return Lean.Turbo.sharedRawNatLit (← asNat value)
  | "str" => return .lit (.strVal (← asStr value))
  | k     => throw s!"bad literal kind '{k}'"

private partial def decodeExprM (j : Json) : DecodeM Expr := do
  let a ← asArr j
  let arg := field a
  match ← asStr (← arg 0) with
  | "bvar"  => bvarOfIndex (← asNat (← arg 1))
  | "sort"  => return .sort (← decodeLevel (← arg 1))
  | "const" =>
    let n ← decodeCachedName (← asStr (← arg 1))
    let ls ← liftM ((← asArr (← arg 2)).mapM decodeLevel)
    return Lean.Turbo.sharedConst n ls.toList
  | "app"   => return Lean.Turbo.sharedApp (← decodeExprM (← arg 1)) (← decodeExprM (← arg 2))
  | "lam"   =>
    return Lean.Turbo.sharedLam (← binderName (← arg 1)) (← decodeExprM (← arg 2)) (← decodeExprM (← arg 3)) (binderOf (binderTag a))
  | "forall" =>
    return Lean.Turbo.sharedForall (← binderName (← arg 1)) (← decodeExprM (← arg 2)) (← decodeExprM (← arg 3)) (binderOf (binderTag a))
  | "let"   => return .letE (← binderName (← arg 1)) (← decodeExprM (← arg 2)) (← decodeExprM (← arg 3)) (← decodeExprM (← arg 4)) false
  | "lit"   => decodeLitM (← arg 1) (← arg 2)
  | "proj"  => return .proj (← decodeCachedName (← asStr (← arg 1))) (← asNat (← arg 2)) (← decodeExprM (← arg 3))
  | "mdata" => decodeExprM (← arg 1)
  | "fvar" | "mvar" => throw "free and meta variables are not allowed: a declaration must be closed"
  | t => throw s!"unknown expr tag '{t}'"

def decodeExpr (j : Json) : Except String Expr :=
  (decodeExprM j).run' {}

/-- The axiom allowlist under `--strict`. See `Lean.Turbo.Engine.Check`. -/
def trustedAxiomNames : Array Name := #[``propext, ``Classical.choice, ``Quot.sound]

/--
Decode and kernel-check one declaration. No elaboration is performed anywhere in
this function; `addDeclCore` runs the kernel's type checker directly.
-/
def checkTerm (env : Environment) (line : String) (checkAxioms : Bool := true) (rl := false) : IO TermResult := do
  let t0 ← IO.monoNanosNow
  let fail (id : String) (m : String) : IO TermResult := do
    let t1 ← IO.monoNanosNow
    return { id, ok := false, error := some m, micros := (t1 - t0) / 1000 }
  match Json.parse line with
  | .error e => fail "?" s!"malformed json: {e}"
  | .ok j =>
    let id := (j.getObjValAs? String "id").toOption.getD "?"
    let some nm := (j.getObjValAs? String "name").toOption
      | fail id "missing 'name'"
    let some expectedJson := (j.getObjVal? "expected_type").toOption
      | fail id "missing trusted 'expected_type'"
    let (expected, nameCache) ← match (decodeExprM expectedJson).run {} with
      | .ok r => pure r
      | .error e => return ← fail id s!"bad expected type: {e}"
    let kind := (j.getObjValAs? String "kind").toOption.getD "theorem"
    let levels := ((j.getObjValAs? (Array String) "levels").toOption.getD #[]).toList.map Name.mkSimple
    let some tj := (j.getObjVal? "type").toOption   | fail id "missing 'type'"
    let some vj := (j.getObjVal? "value").toOption  | fail id "missing 'value'"
    let decoded : Except String (Expr × Expr) := do
      let (ty, nameCache) ← (decodeExprM tj).run nameCache |>.mapError (s!"bad type: " ++ ·)
      let (val, _) ← (decodeExprM vj).run nameCache |>.mapError (s!"bad value: " ++ ·)
      return (ty, val)
    match decoded with
    | .error e => fail id e
    | .ok (ty, val) =>
      let tDec ← IO.monoNanosNow
      let name := nameOfString nm
      let decl : Declaration :=
        if kind == "def" then
          .defnDecl { name, levelParams := levels, type := ty, value := val,
                      hints := .abbrev, safety := .safe }
        else
          .thmDecl { name, levelParams := levels, type := ty, value := val }
      let tK0 ← IO.monoNanosNow
      match kernelAdd env decl with
      | .error ex =>
        let msg ← (ex.toMessageData {}).toString
        fail id s!"kernel rejected: {msg}"
      | .ok env' =>
        -- Avoid re-typechecking the entire proof term `val` a second time: when `ty == expected`,
        -- `decl` already kernel-checked `val : expected`; otherwise check `isDefEq ty expected`
        -- via `mkConst name levels` (exact same binding pattern as `Check.lean:bindWith`).
        let (env', checkName) ←
          if ty == expected then
            pure (env', name)
          else
            let boundName := name.appendAfter "_turbo_expected"
            let boundVal := mkConst name (levels.map mkLevelParam)
            let bound : Declaration := if kind == "def" then
              .defnDecl { name := boundName, levelParams := levels, type := expected, value := boundVal,
                          hints := .abbrev, safety := .safe }
            else .thmDecl { name := boundName, levelParams := levels, type := expected, value := boundVal }
            match kernelAdd env' bound with
            | .ok checked => pure (checked, boundName)
            | .error _ => return ← fail id "proof does not prove the trusted expected type"
        let tK1 ← IO.monoNanosNow
        -- The kernel accepted the term. It does not police which axioms were
        -- used, so that check stays ours.
        -- A walk that throws is a failed check, not an empty closure.
        let axs? ← if !checkAxioms && !rl then pure (some #[]) else
          try (some <$> Lean.Turbo.Engine.collectAxiomsOf env' checkName) catch _ => pure none
        let some axs := axs? | fail id "axiom walk failed"
        let bad := if rl then axs.filter (fun a => !trustedAxiomNames.contains a) else #[]
        let t1 ← IO.monoNanosNow
        return { id, ok := bad.isEmpty, micros := (t1 - t0) / 1000
                 decodeUs := (tDec - t0) / 1000, kernelUs := (tK1 - tK0) / 1000
                 error := if bad.isEmpty then none
                          else some s!"depends on untrusted axioms: {bad.toList}"
                 axioms := axs.map (·.toString), bad := bad.map (·.toString) }

/-!
## Encoder

The inverse of `decodeExpr`, used to turn real Mathlib declarations into wire
format. It serves two purposes: it round-trip tests the decoder against terms
far nastier than anything hand-written, and it is the reference definition of
what a model emitting core terms must produce.
-/

def encodeLevel : Level → Json
  | .zero       => .arr #[.str "zero"]
  | .succ l     => .arr #[.str "succ", encodeLevel l]
  | .max a b    => .arr #[.str "max", encodeLevel a, encodeLevel b]
  | .imax a b   => .arr #[.str "imax", encodeLevel a, encodeLevel b]
  | .param n    => .arr #[.str "param", .str n.toString]
  | .mvar _     => .arr #[.str "zero"]   -- unreachable in a closed declaration

private def binderStr : BinderInfo → String
  | .implicit       => "implicit"
  | .strictImplicit => "strictImplicit"
  | .instImplicit   => "instImplicit"
  | .default        => "default"

private partial def encodeExprM (e : Expr) : StateM (Std.HashMap Expr Json) Json := do
  if let some j := (← get)[e]? then return j
  let j ← match e with
    | .bvar i           => pure (.arr #[.str "bvar", .num i])
    | .sort l           => pure (.arr #[.str "sort", encodeLevel l])
    | .const n ls       => pure (.arr #[.str "const", .str n.toString, .arr (ls.toArray.map encodeLevel)])
    | .app f a          => do pure (.arr #[.str "app", ← encodeExprM f, ← encodeExprM a])
    | .lam n t b bi     => do pure (.arr #[.str "lam", .str n.toString, ← encodeExprM t, ← encodeExprM b, .str (binderStr bi)])
    | .forallE n t b bi => do pure (.arr #[.str "forall", .str n.toString, ← encodeExprM t, ← encodeExprM b, .str (binderStr bi)])
    | .letE n t v b _   => do pure (.arr #[.str "let", .str n.toString, ← encodeExprM t, ← encodeExprM v, ← encodeExprM b])
    | .lit (.natVal k)  => pure (.arr #[.str "lit", .str "nat", .num k])
    | .lit (.strVal x)  => pure (.arr #[.str "lit", .str "str", .str x])
    | .proj s i e       => do pure (.arr #[.str "proj", .str s.toString, .num i, ← encodeExprM e])
    | .mdata _ e        => encodeExprM e          -- metadata carries no semantics
    | .fvar _           => pure (.arr #[.str "bvar", .num 0])   -- not reachable for closed decls
    | .mvar _           => pure (.arr #[.str "bvar", .num 0])
  modify (·.insert e j)
  return j

def encodeExpr (e : Expr) : Json :=
  (encodeExprM e).run' {}

/-- Serialise one environment declaration into the kernel-mode wire format. -/
def encodeDecl (env : Environment) (n : Name) : Option Json :=
  match env.find? n with
  | some (.thmInfo tv) =>
    some <| Json.mkObj [
      ("id", .str n.toString), ("kind", .str "theorem"), ("name", .str n.toString),
      ("levels", .arr (tv.levelParams.toArray.map (fun l => .str l.toString))),
      ("expected_type", encodeExpr tv.type), ("type", encodeExpr tv.type), ("value", encodeExpr tv.value)]
  | some (.defnInfo dv) =>
    some <| Json.mkObj [
      ("id", .str n.toString), ("kind", .str "def"), ("name", .str n.toString),
      ("levels", .arr (dv.levelParams.toArray.map (fun l => .str l.toString))),
      ("expected_type", encodeExpr dv.type), ("type", encodeExpr dv.type), ("value", encodeExpr dv.value)]
  | _ => none

/--
Write declarations to Lean's own compacted module format, renamed so they can be
re-added to an environment that already contains the originals.

This exists to answer a concrete question: a model emitting core terms has to
serialise them somehow, and the choice of encoding turns out to dominate the
cost of checking. `.olean` is memory-mapped and needs no parsing at all, where
JSON must be tokenised and rebuilt into an `Expr`.
-/
def exportRenamed (env : Environment) (names : Array Name) (suffix : String)
    (path : String) : IO Nat := do
  let mut cis : Array ConstantInfo := #[]
  for n in names do
    let n' := nameOfString (n.toString ++ suffix)
    match env.find? n with
    | some (.thmInfo tv)  => cis := cis.push (.thmInfo { tv with name := n' })
    | some (.defnInfo dv) => cis := cis.push (.defnInfo { dv with name := n' })
    | _ => pure ()
  if cis.isEmpty then return 0
  Lean.saveModuleData path `Lean.Turbo.EngineTerms (moduleDataOf cis)
  return cis.size

/--
Dump every constant in the environment as `name<TAB>numLevelParams<TAB>kind`.

This is the table the GPU validator resolves against. Constant existence and
universe arity are the two properties of a generated term that can be decided by
lookup alone, with no unification and no unfolding, which is exactly what makes
them suitable for the GPU: a batch of terms contributes millions of independent
`const` nodes, and resolving them is a gather.
-/
def dumpConstantTable (env : Environment) (h : IO.FS.Handle) : IO Nat := do
  let mut n := 0
  for (name, ci) in env.constants.toList do
    let kind := match ci with
      | .axiomInfo _  => "axiom"
      | .thmInfo _    => "thm"
      | .defnInfo _   => "defn"
      | .opaqueInfo _ => "opaque"
      | .quotInfo _   => "quot"
      | .inductInfo _ => "induct"
      | .ctorInfo _   => "ctor"
      | .recInfo _    => "rec"
    h.putStr s!"{name}\t{ci.levelParams.length}\t{kind}\n"
    n := n + 1
  return n

/--
Emit `name<TAB>type` for each requested constant, with the type pretty-printed
from the environment.

Premise retrieval needs statement text to embed. Scraping it out of source with
a regex recovers only what the surface syntax happens to show and misses
anything stated across lines or behind notation; asking the environment gives
the elaborated type, rendered the way a reader would see it.
-/
def dumpTypes (env : Environment) (names : Array Name) (h : IO.FS.Handle) : IO Nat := do
  let mut n := 0
  for nm in names do
    match env.find? nm with
    | none => pure ()
    | some ci =>
      -- `ppExprLegacy` takes the environment directly and returns `IO Format`,
      -- so no `MetaM` context has to be constructed for a plain closed type.
      let rendered ← try
          let fmt ← Lean.PrettyPrinter.ppExprLegacy env {} {} {} ci.type
          pure (toString fmt)
        catch _ => pure ""
      if !rendered.isEmpty then
        -- Newlines would break the one-record-per-line contract.
        let flat := (rendered.replace "\n" " ").replace "\t" " "
        h.putStr s!"{nm}\t{flat}\n"
        n := n + 1
  return n

def TermResult.toJson (r : TermResult) : Json :=
  Json.mkObj [
    ("id", .str r.id), ("ok", .bool r.ok), ("us", .num r.micros),
    ("decode_us", .num r.decodeUs), ("kernel_us", .num r.kernelUs),
    ("error", match r.error with | some e => .str e | none => .null),
    ("axioms", .arr (r.axioms.map .str)),
    ("bad_axioms", .arr (r.bad.map .str))
  ]

end Lean.Turbo.Engine
