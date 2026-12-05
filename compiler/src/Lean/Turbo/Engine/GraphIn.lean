/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public import Lean.Turbo.Engine.Axioms
public import Lean.Turbo.Engine.Term

public section


/-!
# Reading a graph back, and validating it

`Dag.lean` writes a hash-consed `Expr` DAG. This reads one back and asks the
only question a validator is allowed to answer: does the kernel accept these
declarations, and do they rest on nothing but the trusted axioms.

Nothing here elaborates. There is no parser for Lean syntax, no tactic
framework, no unifier -- a declaration arrives as a graph, is rebuilt into an
`Expr`, and goes straight to `addDeclCore`.

## Why the reconstruction is a single forward pass

`writeDag` emits nodes in interning order, and interning is post-order: every
child is interned, and therefore numbered, before its parent. So a node's
children always have smaller indices, and one left-to-right pass over the node
table can build each `Expr` from children that are already built. The `Array
Expr` being filled in *is* the memo, so shared subterms are rebuilt once.

That property is also a corruption check: a child index that is not smaller
than its parent's means the file is not a graph this writer produced, and the
reader rejects it rather than looping.
-/

open Lean

namespace Lean.Turbo.Engine.GraphIn

/-- The trusted axioms, shared with every other checking path. -/
def trustedAxioms : Array Name := Lean.Turbo.Engine.trustedAxiomNames

/-! ## Level parsing -/

/--
Parse the structural level form written by `Dag.levelSexp`.

The grammar is fully parenthesized and strictly binary, so it needs no
precedence and admits no ambiguity: `0`, `S(l)`, `M(a,b)`, `I(a,b)`, `P(name)`.
-/
partial def pLevel (names : Array Name) : List Char → Except String (Level × List Char)
  | '0' :: rest => .ok (.zero, rest)
  | 'S' :: '(' :: rest => do
    let (l, r) ← pLevel names rest
    match r with
    | ')' :: r' => .ok (.succ l, r')
    | _ => .error "level: expected ')' closing S("
  | 'M' :: '(' :: rest => do
    let (a, r) ← pLevel names rest
    match r with
    | ',' :: r1 =>
      let (b, r2) ← pLevel names r1
      match r2 with
      | ')' :: r3 => .ok (.max a b, r3)
      | _ => .error "level: expected ')' closing M("
    | _ => .error "level: expected ',' in M("
  | 'I' :: '(' :: rest => do
    let (a, r) ← pLevel names rest
    match r with
    | ',' :: r1 =>
      let (b, r2) ← pLevel names r1
      match r2 with
      | ')' :: r3 => .ok (.imax a b, r3)
      | _ => .error "level: expected ')' closing I("
    | _ => .error "level: expected ',' in I("
  -- The exact form: the parameter's index in the name table. See `Dag.levelSexp`.
  | 'Q' :: '(' :: rest =>
    let ds := rest.takeWhile (· != ')')
    let r  := rest.dropWhile (· != ')')
    match r with
    | ')' :: r' =>
      match (String.ofList ds).toNat? with
      | none   => .error s!"level: Q( expects a name index, got '{String.ofList ds}'"
      | some i =>
        if h : i < names.size then .ok (.param names[i], r')
        else .error s!"level: name index {i} out of range ({names.size} names)"
    | _ => .error "level: expected ')' closing Q("
  -- The printed form, from a graph written before `Q(` existed. `String.toName`
  -- does not invert `Name.toString`, so this is lossy for a macro-scoped
  -- parameter; it is kept only so old graphs still read.
  | 'P' :: '(' :: rest =>
    let nm := rest.takeWhile (· != ')')
    let r  := rest.dropWhile (· != ')')
    match r with
    | ')' :: r' => .ok (.param (String.ofList nm).toName, r')
    | _ => .error "level: expected ')' closing P("
  -- A universe metavariable is not a universe. A declaration carrying one is
  -- not closed, and closing it is elaboration's job, not a validator's.
  | '?' :: _ => .error "level: universe metavariable in a declaration"
  | cs => .error s!"level: unexpected input '{String.ofList (cs.take 12)}'"

def parseLevel (names : Array Name) (s : String) : Except String Level := do
  let (l, rest) ← pLevel names s.toList
  if rest.isEmpty then .ok l
  else .error s!"level: trailing input '{String.ofList rest}'"

/-! ## Name decoding -/

private def unescNameComp (s : String) : Except String String := do
  let mut out := ""
  let mut esc := false
  for c in s.toList do
    if esc then
      out := out ++ (match c with
        | '\\' => "\\" | 'p' => "|" | 'n' => "\n" | 'r' => "\r" | 't' => "\t"
        | other => String.singleton other)
      esc := false
    else if c == '\\' then esc := true
    else out := out.push c
  if esc then .error "name: trailing escape" else .ok out

/-- Inverse of `Dag.nameEnc`. -/
def decodeName (s : String) : Except String Name := do
  -- Splitting on '|' is safe: the encoder escaped every literal '|' as "\\p".
  let parts := s.splitOn "|"
  match parts with
  | [] => .error "name: empty"
  | root :: comps =>
    if root != "A" then .error s!"name: expected 'A' root, got '{root}'"
    else
      let mut n := Name.anonymous
      for c in comps do
        if c.isEmpty then .error "name: empty component"
        else
          let kind := c.toList.head!
          let body := (c.drop 1).toString
          if kind == 's' then n := Name.str n (← unescNameComp body)
          else if kind == 'n' then
            match body.toNat? with
            | some k => n := Name.num n k
            | none   => .error s!"name: bad numeric component '{body}'"
          else .error s!"name: unknown component kind '{kind}'"
      .ok n

/-! ## The graph -/

structure Decl where
  name   : Name
  kind   : String
  levels : List Name
  type   : Nat
  value  : Nat
  deriving Inhabited

structure Graph where
  /-- The node table exactly as `writeDag` wrote it: ten little-endian `Int32`
  per node, decoded per field on demand by `Graph.fld`.

  Kept as bytes because materialising it as `Array (Array Int)` cost eleven heap
  objects per node -- one array header and ten boxed `Int` -- for a table that
  is already flat and integer-indexed. On a 1.7 M-node graph that is ~19 M
  allocations made before the first declaration is looked at, and most of the
  fields are never read. -/
  nodeBytes : ByteArray
  nodeCount : Nat
  names     : Array Name
  levels    : Array Level
  levelArgs : Array Nat
  decls     : Array Decl
  deriving Inhabited

/-- One little-endian `Int32` at a byte offset, sign-extended. -/
private def le32 (ba : ByteArray) (o : Nat) : Int :=
  -- Assembled in `UInt32`, not in `Nat`. `Nat.lor` and `Nat.shiftLeft` are
  -- arbitrary-precision operations that stay arbitrary-precision even when the
  -- values are small, and this runs several times per node -- about 7 M times
  -- reading a 1.7 M-node graph, where it cost more than the whole rest of the
  -- rebuild. `UInt32` is machine arithmetic and one conversion at the end.
  let u : UInt32 := ba[o]!.toUInt32 ||| (ba[o+1]!.toUInt32 <<< 8)
               ||| (ba[o+2]!.toUInt32 <<< 16) ||| (ba[o+3]!.toUInt32 <<< 24)
  if u &&& 0x80000000 != 0 then (u.toNat : Int) - 4294967296 else (u.toNat : Int)

/-- Field `k` of node `i`, sign-extended. Ten fields per node, four bytes each. -/
@[inline] def Graph.fld (g : Graph) (i k : Nat) : Int := le32 g.nodeBytes (i * 40 + k * 4)

private def readLines (path : String) : IO (Array String) := do
  let s ← IO.FS.readFile path
  -- Drop only the empty field the trailing newline produces. Filtering every
  -- empty line would shift the indices of everything after an empty name --
  -- and an empty name is legal, which is exactly how that bug presents: a
  -- constant resolving to `[anonymous]` far from the real fault.
  let ls := (s.splitOn "\n").toArray
  return if ls.size > 0 && ls[ls.size - 1]! == "" then ls.pop else ls

def readGraph (dir : String) : IO Graph := do
  let ba ← IO.FS.readBinFile s!"{dir}/nodes.bin"
  if ba.size % 40 != 0 then
    throw (IO.userError s!"nodes.bin is {ba.size} bytes, not a multiple of 40 (ten int32 per node)")
  let n := ba.size / 40
  let mut names : Array Name := #[]
  for l in ← readLines s!"{dir}/names.enc.tsv" do
    match decodeName l with
    | .ok n    => names := names.push n
    | .error e => throw (IO.userError s!"names.enc.tsv: {e}")
  let mut levels : Array Level := #[]
  for l in ← readLines s!"{dir}/levels.tsv" do
    match parseLevel names l with
    | .ok lv  => levels := levels.push lv
    | .error e => throw (IO.userError s!"levels.tsv: {e}")
  -- `toNat?`, not `toNat!`: `String.toNat!` panics to `0` on bad input, so a
  -- truncated or corrupted table would read as plausible references to node 0,
  -- and this reader, whose job is to say no, would validate it. Every index the
  -- file supplies is either a number or an error.
  let natField (what line : String) : IO Nat :=
    match line.trimAscii.toString.toNat? with
    | some k => pure k
    | none   => throw (IO.userError s!"{what}: expected a number, got '{line}'")
  let mut levelArgs : Array Nat := #[]
  for l in ← readLines s!"{dir}/levelargs.tsv" do
    levelArgs := levelArgs.push (← natField "levelargs.tsv" l)
  -- A name by index into the exactly-encoded table, which is what columns 5
  -- and 6 hold.
  let nameAtIdx (what : String) (t : String) : IO Name := do
    let k ← natField what t
    if h : k < names.size then pure names[k]
    else throw (IO.userError s!"{what}: name index {k} out of range ({names.size} names)")
  let mut decls : Array Decl := #[]
  for line in ← readLines s!"{dir}/decls.tsv" do
    let f := line.splitOn "\t"
    if f.length < 5 then throw (IO.userError s!"decls.tsv: short row '{line}'")
    -- Seven columns means the writer recorded the exact forms; five means a
    -- graph written before that, where the printed form is all there is.
    -- `toString`/`String.toName` is not a round trip: a macro-scoped universe
    -- parameter such as `u._@._hyg.2` comes back `[anonymous]`, and two of them
    -- in one declaration make the kernel reject it as a duplicate.
    let exact := f.length ≥ 7
    let nm ←
      if exact then nameAtIdx "decls.tsv name index" f[5]!
      else pure f[0]!.toName
    let lvls ←
      if exact then
        if f[6]!.isEmpty then pure []
        else (f[6]!.splitOn ",").mapM (nameAtIdx "decls.tsv level index")
      else pure (if f[2]!.isEmpty then [] else (f[2]!.splitOn ",").map (·.toName))
    decls := decls.push { name := nm, kind := f[1]!, levels := lvls,
                          type := ← natField "decls.tsv type" f[3]!,
                          value := ← natField "decls.tsv value" f[4]! }
  return { nodeBytes := ba, nodeCount := n, names, levels, levelArgs, decls }

/-! ## Reconstruction -/

private def binderOfCode : Int → BinderInfo
  | 1 => .implicit | 2 => .strictImplicit | 3 => .instImplicit | _ => .default

/--
Rebuild every node into an `Expr`, bottom-up in one pass.

Every index the file supplies is bounds-checked, and every child index must be
strictly smaller than the node referencing it. A graph that violates either is
rejected: this reader is fed model output, and its job is to say no.
-/
def toExprs (g : Graph) : Except String (Array Expr) := Id.run do
  let mut built : Array Expr := Array.mkEmpty g.nodeCount
  for i in [0:g.nodeCount] do
    let tag := g.fld i 0
    let child : Nat → Except String Expr := fun k =>
      let ci := (g.fld i k)
      if ci < 0 then .error s!"node {i}: missing child {k}"
      else if ci ≥ (i : Int) then .error s!"node {i}: child index {ci} is not below it"
      else .ok built[ci.toNat]!
    let nameAt : Int → Except String Name := fun ix =>
      if ix < 0 || ix ≥ (g.names.size : Int) then .error s!"node {i}: name index {ix} out of range"
      else .ok g.names[ix.toNat]!
    let e : Except String Expr := do
      match tag with
      | 0 =>
        if (g.fld i 4) < 0 then .error s!"node {i}: free or meta variable -- the declaration is not closed"
        else (bvarOfIndex (g.fld i 4).toNat).mapError (s!"node {i}: " ++ ·)
      | 1 =>
        let li := (g.fld i 4)
        if li < 0 || li ≥ (g.levels.size : Int) then .error s!"node {i}: level index {li} out of range"
        else .ok (.sort g.levels[li.toNat]!)
      | 2 =>
        let nm ← nameAt (g.fld i 5)
        let ofs := (g.fld i 6)
        let cnt := (g.fld i 7)
        let mut ls : List Level := []
        if cnt > 0 then
          if ofs < 0 || ofs + cnt > (g.levelArgs.size : Int) then
            .error s!"node {i}: universe args [{ofs},{ofs + cnt}) out of range"
          else
            for k in [0:cnt.toNat] do
              let li := g.levelArgs[ofs.toNat + k]!
              if li ≥ g.levels.size then .error s!"node {i}: universe arg index out of range"
              else ls := ls ++ [g.levels[li]!]
        .ok (.const nm ls)
      | 3 => return .app (← child 1) (← child 2)
      | 4 => return .lam (← nameAt (g.fld i 5)) (← child 1) (← child 2) (binderOfCode (g.fld i 8))
      | 5 => return .forallE (← nameAt (g.fld i 5)) (← child 1) (← child 2) (binderOfCode (g.fld i 8))
      | 6 => return .letE (← nameAt (g.fld i 5)) (← child 1) (← child 2) (← child 3) false
      | 7 =>
        if (g.fld i 4) == -2 then
          match ← nameAt (g.fld i 5) with
          | .str .anonymous s => .ok (.lit (.strVal s))
          | other => .error s!"node {i}: string literal encoded as '{other}'"
        else if (g.fld i 4) == -3 then
          -- A `Nat` literal too wide for the 32-bit `ival` field, carried in the
          -- name table as decimal digits. See `Dag.intern`.
          match ← nameAt (g.fld i 5) with
          | .str .anonymous s =>
            match s.toNat? with
            | some k => .ok (.lit (.natVal k))
            | none   => .error s!"node {i}: wide nat literal '{s}' is not a number"
          | other => .error s!"node {i}: wide nat literal encoded as '{other}'"
        else if (g.fld i 4) < 0 then .error s!"node {i}: literal with no value"
        else .ok (.lit (.natVal (g.fld i 4).toNat))
      | 8 => return .proj (← nameAt (g.fld i 5)) (g.fld i 4).toNat (← child 1)
      | t => .error s!"node {i}: unknown tag {t}"
    match e with
    | .error m => return .error m
    | .ok ex   => built := built.push ex
  return .ok built

/-! ## Validation -/

structure Verdict where
  name   : String
  ok     : Bool
  error  : Option String := none
  axioms : Array String := #[]
  micros : Nat := 0
  deriving Inhabited

def Verdict.toJson (v : Verdict) : Json :=
  Json.mkObj [("name", .str v.name), ("ok", .bool v.ok),
              ("error", match v.error with | some e => .str e | none => .null),
              ("axioms", .arr (v.axioms.map .str)), ("us", .num v.micros)]

/--
Kernel-check one reconstructed declaration and police its axiom closure.

Identical in substance to `Term.checkTerm`: the kernel decides whether the term
type checks. A separate walk reports its axioms and, only under `--strict`,
restricts them to `{propext, Classical.choice, Quot.sound}`.
-/
def validateDecl (env : Environment) (suffix : String) (d : Decl)
    (exprs : Array Expr) (rl := false) : IO Verdict := do
  let t0 ← IO.monoNanosNow
  let stamp := fun (ok : Bool) (err : Option String) (axs : Array String) => do
    let t1 ← IO.monoNanosNow
    pure ({ name := d.name.toString, ok, error := err, axioms := axs,
            micros := (t1 - t0) / 1000 } : Verdict)
  if d.type ≥ exprs.size || d.value ≥ exprs.size then
    return ← stamp false (some "root index out of range") #[]
  let some trusted := env.find? d.name
    | return ← stamp false (some "graph replay requires a trusted declaration with this name") #[]
  if trusted.levelParams.length != d.levels.length then
    return ← stamp false (some "trusted universe parameters differ") #[]
  let expected := trusted.type.instantiateLevelParams trusted.levelParams (d.levels.map mkLevelParam)
  let ty  := exprs[d.type]!
  let val := exprs[d.value]!
  let nm  := if suffix.isEmpty then d.name else (d.name.toString ++ suffix).toName
  let decl : Declaration :=
    if d.kind == "def" then
      .defnDecl { name := nm, levelParams := d.levels, type := ty, value := val,
                  hints := .abbrev, safety := .safe }
    else
      .thmDecl { name := nm, levelParams := d.levels, type := ty, value := val }
  match kernelAdd env decl with
  | .error ex =>
    -- In the kernel's words, without the pretty printer: the graph is the client's, and may be ill-typed.
    stamp false (some s!"kernel rejected: {kernelRejection ex}") #[]
  | .ok env' =>
    let boundName := nm.appendAfter "_turbo_graph_bound"
    let bound : Declaration := if d.kind == "def" then
      .defnDecl { name := boundName, levelParams := d.levels, type := expected, value := val,
                  hints := .abbrev, safety := .safe }
    else .thmDecl { name := boundName, levelParams := d.levels, type := expected, value := val }
    let env' ← match kernelAdd env' bound with
      | .ok checked => pure checked
      | .error _ => return ← stamp false (some "graph proof differs from trusted declaration") #[]
    -- A walk that throws is a failed check, not an empty closure.
    let axs? ← try (some <$> Lean.Turbo.Engine.collectAxiomsOf env' boundName) catch _ => pure none
    match axs? with
    | none => stamp false (some "axiom walk failed") #[]
    | some axs =>
      let bad := if rl then axs.filter (fun a => !trustedAxioms.contains a) else #[]
      stamp bad.isEmpty
        (if bad.isEmpty then none else some s!"depends on untrusted axioms: {bad.toList}")
        (axs.map (·.toString))

end Lean.Turbo.Engine.GraphIn
