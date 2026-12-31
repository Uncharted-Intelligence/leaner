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

private partial def scanToRParen (s : String) (p : String.Pos.Raw) : String.Pos.Raw :=
  if String.Pos.Raw.atEnd s p || String.Pos.Raw.get s p == ')' then p
  else scanToRParen s (String.Pos.Raw.next s p)

private partial def takePrefix12 (s : String) (p : String.Pos.Raw) (n : Nat := 12) : String.Pos.Raw :=
  if n == 0 || String.Pos.Raw.atEnd s p then p
  else takePrefix12 s (String.Pos.Raw.next s p) (n - 1)

/--
Parse the structural level form written by `Dag.levelSexp` directly from byte offsets
without allocating a `List Char`.

The grammar is fully parenthesized and strictly binary, so it needs no
precedence and admits no ambiguity: `0`, `S(l)`, `M(a,b)`, `I(a,b)`, `Q(idx)`, `P(name)`.
-/
private partial def pLevelPos (names : Array Name) (s : String) (p : String.Pos.Raw) :
    Except String (Level × String.Pos.Raw) := do
  if String.Pos.Raw.atEnd s p then
    return ← .error "level: unexpected input ''"
  let c := String.Pos.Raw.get s p
  let p1 := String.Pos.Raw.next s p
  match c with
  | '0' => .ok (.zero, p1)
  | 'S' =>
    if !String.Pos.Raw.atEnd s p1 && String.Pos.Raw.get s p1 == '(' then
      let (l, r) ← pLevelPos names s (String.Pos.Raw.next s p1)
      if !String.Pos.Raw.atEnd s r && String.Pos.Raw.get s r == ')' then
        .ok (.succ l, String.Pos.Raw.next s r)
      else .error "level: expected ')' closing S("
    else .error s!"level: unexpected input '{String.Pos.Raw.extract s p (takePrefix12 s p)}'"
  | 'M' =>
    if !String.Pos.Raw.atEnd s p1 && String.Pos.Raw.get s p1 == '(' then
      let (a, r) ← pLevelPos names s (String.Pos.Raw.next s p1)
      if !String.Pos.Raw.atEnd s r && String.Pos.Raw.get s r == ',' then
        let (b, r2) ← pLevelPos names s (String.Pos.Raw.next s r)
        if !String.Pos.Raw.atEnd s r2 && String.Pos.Raw.get s r2 == ')' then
          .ok (.max a b, String.Pos.Raw.next s r2)
        else .error "level: expected ')' closing M("
      else .error "level: expected ',' in M("
    else .error s!"level: unexpected input '{String.Pos.Raw.extract s p (takePrefix12 s p)}'"
  | 'I' =>
    if !String.Pos.Raw.atEnd s p1 && String.Pos.Raw.get s p1 == '(' then
      let (a, r) ← pLevelPos names s (String.Pos.Raw.next s p1)
      if !String.Pos.Raw.atEnd s r && String.Pos.Raw.get s r == ',' then
        let (b, r2) ← pLevelPos names s (String.Pos.Raw.next s r)
        if !String.Pos.Raw.atEnd s r2 && String.Pos.Raw.get s r2 == ')' then
          .ok (.imax a b, String.Pos.Raw.next s r2)
        else .error "level: expected ')' closing I("
      else .error "level: expected ',' in I("
    else .error s!"level: unexpected input '{String.Pos.Raw.extract s p (takePrefix12 s p)}'"
  | 'Q' =>
    if !String.Pos.Raw.atEnd s p1 && String.Pos.Raw.get s p1 == '(' then
      let start := String.Pos.Raw.next s p1
      let stop := scanToRParen s start
      if !String.Pos.Raw.atEnd s stop && String.Pos.Raw.get s stop == ')' then
        let ds := String.Pos.Raw.extract s start stop
        match ds.toNat? with
        | none => .error s!"level: Q( expects a name index, got '{ds}'"
        | some i =>
          if h : i < names.size then .ok (.param names[i], String.Pos.Raw.next s stop)
          else .error s!"level: name index {i} out of range ({names.size} names)"
      else .error "level: expected ')' closing Q("
    else .error s!"level: unexpected input '{String.Pos.Raw.extract s p (takePrefix12 s p)}'"
  | 'P' =>
    if !String.Pos.Raw.atEnd s p1 && String.Pos.Raw.get s p1 == '(' then
      let start := String.Pos.Raw.next s p1
      let stop := scanToRParen s start
      if !String.Pos.Raw.atEnd s stop && String.Pos.Raw.get s stop == ')' then
        let nm := String.Pos.Raw.extract s start stop
        .ok (.param nm.toName, String.Pos.Raw.next s stop)
      else .error "level: expected ')' closing P("
    else .error s!"level: unexpected input '{String.Pos.Raw.extract s p (takePrefix12 s p)}'"
  | '?' => .error "level: universe metavariable in a declaration"
  | _ => .error s!"level: unexpected input '{String.Pos.Raw.extract s p (takePrefix12 s p)}'"

def parseLevel (names : Array Name) (s : String) : Except String Level := do
  let (l, rest) ← pLevelPos names s 0
  if String.Pos.Raw.atEnd s rest then .ok l
  else .error s!"level: trailing input '{String.Pos.Raw.extract s rest ⟨s.utf8ByteSize⟩}'"

/-! ## Name decoding -/

private partial def unescLoop (s : String) (p : String.Pos.Raw) (esc : Bool) (out : String) :
    Except String String :=
  if String.Pos.Raw.atEnd s p then
    if esc then .error "name: trailing escape" else .ok out
  else
    let c := String.Pos.Raw.get s p
    let p' := String.Pos.Raw.next s p
    if esc then
      let out' := match c with
        | '\\' => out.push '\\' | 'p' => out.push '|' | 'n' => out.push '\n'
        | 'r' => out.push '\r' | 't' => out.push '\t' | other => out.push other
      unescLoop s p' false out'
    else if c == '\\' then unescLoop s p' true out
    else unescLoop s p' false (out.push c)

private def unescNameComp (s : String) : Except String String :=
  if !s.any (· == '\\') then .ok s
  else unescLoop s 0 false ""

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
          let kind := String.Pos.Raw.get c 0
          let body := String.Pos.Raw.extract c (String.Pos.Raw.next c 0) ⟨c.utf8ByteSize⟩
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

/-- One little-endian unboxed `Int32` at a byte offset. -/
@[inline] private def le32 (ba : ByteArray) (o : Nat) : Int32 :=
  let u : UInt32 := ba[o]!.toUInt32 ||| (ba[o+1]!.toUInt32 <<< 8)
               ||| (ba[o+2]!.toUInt32 <<< 16) ||| (ba[o+3]!.toUInt32 <<< 24)
  u.toInt32

/-- Field `k` of node `i`, as an unboxed `Int32`. Ten fields per node, four bytes each. -/
@[inline] def Graph.fld32 (g : Graph) (i k : Nat) : Int32 := le32 g.nodeBytes (i * 40 + k * 4)

/-- Field `k` of node `i`, sign-extended. Ten fields per node, four bytes each. -/
@[inline] def Graph.fld (g : Graph) (i k : Nat) : Int := (g.fld32 i k).toInt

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

private def binderOfCode : Int32 → BinderInfo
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
    let tag := g.fld32 i 0
    let child : Nat → Except String Expr := fun k =>
      let ci := g.fld32 i k
      if ci < 0 then .error s!"node {i}: missing child {k}"
      else
        let cn := ci.toUInt32.toNat
        if cn ≥ i then .error s!"node {i}: child index {ci} is not below it"
        else .ok built[cn]!
    let nameAt : Int32 → Except String Name := fun ix =>
      if ix < 0 then .error s!"node {i}: name index {ix} out of range"
      else
        let inat := ix.toUInt32.toNat
        if inat ≥ g.names.size then .error s!"node {i}: name index {ix} out of range"
        else .ok g.names[inat]!
    let e : Except String Expr := do
      match tag with
      | 0 =>
        let iv := g.fld32 i 4
        if iv < 0 then .error s!"node {i}: free or meta variable -- the declaration is not closed"
        else (bvarOfIndex iv.toUInt32.toNat).mapError (s!"node {i}: " ++ ·)
      | 1 =>
        let li := g.fld32 i 4
        if li < 0 || li.toUInt32.toNat ≥ g.levels.size then .error s!"node {i}: level index {li} out of range"
        else .ok (.sort g.levels[li.toUInt32.toNat]!)
      | 2 =>
        let nm ← nameAt (g.fld32 i 5)
        let ofs := g.fld32 i 6
        let cnt := g.fld32 i 7
        let mut ls : List Level := []
        if cnt > 0 then
          let cntNat := cnt.toUInt32.toNat
          if ofs < 0 || ofs.toUInt32.toNat + cntNat > g.levelArgs.size then
            .error s!"node {i}: universe args [{ofs},{ofs.toInt + cnt.toInt}) out of range"
          else
            let ofsNat := ofs.toUInt32.toNat
            for k in [0:cntNat] do
              let li := g.levelArgs[ofsNat + k]!
              if li ≥ g.levels.size then .error s!"node {i}: universe arg index out of range"
              else ls := g.levels[li]! :: ls
            ls := ls.reverse
        .ok (.const nm ls)
      | 3 => return .app (← child 1) (← child 2)
      | 4 => return .lam (← nameAt (g.fld32 i 5)) (← child 1) (← child 2) (binderOfCode (g.fld32 i 8))
      | 5 => return .forallE (← nameAt (g.fld32 i 5)) (← child 1) (← child 2) (binderOfCode (g.fld32 i 8))
      | 6 => return .letE (← nameAt (g.fld32 i 5)) (← child 1) (← child 2) (← child 3) false
      | 7 =>
        let iv := g.fld32 i 4
        if iv == -2 then
          match ← nameAt (g.fld32 i 5) with
          | .str .anonymous s => .ok (.lit (.strVal s))
          | other => .error s!"node {i}: string literal encoded as '{other}'"
        else if iv == -3 then
          -- A `Nat` literal too wide for the 32-bit `ival` field, carried in the
          -- name table as decimal digits. See `Dag.intern`.
          match ← nameAt (g.fld32 i 5) with
          | .str .anonymous s =>
            match s.toNat? with
            | some k => .ok (.lit (.natVal k))
            | none   => .error s!"node {i}: wide nat literal '{s}' is not a number"
          | other => .error s!"node {i}: wide nat literal encoded as '{other}'"
        else if iv < 0 then .error s!"node {i}: literal with no value"
        else .ok (.lit (.natVal iv.toUInt32.toNat))
      | 8 =>
        let iv := g.fld32 i 4
        let idx := if iv < 0 then 0 else iv.toUInt32.toNat
        return .proj (← nameAt (g.fld32 i 5)) idx (← child 1)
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
    let msg ← (ex.toMessageData {}).toString
    stamp false (some s!"kernel rejected: {msg}") #[]
  | .ok env' =>
    -- `decl` already kernel-checked `val : ty`; bind `nm` to `expected` by checking
    -- `mkConst nm (d.levels.map mkLevelParam) : expected` instead of re-checking `val` a second time.
    let boundName := nm.appendAfter "_turbo_graph_bound"
    let boundVal := mkConst nm (d.levels.map mkLevelParam)
    let bound : Declaration := if d.kind == "def" then
      .defnDecl { name := boundName, levelParams := d.levels, type := expected, value := boundVal,
                  hints := .abbrev, safety := .safe }
    else .thmDecl { name := boundName, levelParams := d.levels, type := expected, value := boundVal }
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
