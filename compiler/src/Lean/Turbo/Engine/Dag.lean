/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Turbo.Engine.Prelude
public import Lean.Environment

public section


/-!
# Hash-consed `Expr` DAG

Every distinct subterm across a whole batch is interned exactly once and given
an index. What comes out is a directed acyclic graph rather than a forest of
trees, which changes the cost of nearly everything downstream:

* **Structural equality becomes index equality.** Comparing two subterms is a
  machine word comparison instead of a traversal.
* **Every per-node result is cacheable by index.** A subterm's sort, its
  closedness, whether its head constant resolves -- all computed once no matter
  how many times the subterm occurs. Model-generated batches repeat the same
  lemmas, instances and type-class arguments constantly, so this is where the
  work actually disappears.
* **The wire format collapses.** A tree encoding re-emits shared structure at
  every occurrence; the DAG emits each node once and refers to it by index.

The output is already flat and integer-indexed, which is exactly the shape the
GPU passes want -- no separate serialisation step, and no pointer chasing.
-/

open Lean

namespace Lean.Turbo.Engine

/-- One interned node. Children are indices into the node array. -/
structure DagNode where
  tag  : UInt8      -- 0 bvar, 1 sort, 2 const, 3 app, 4 lam, 5 forall, 6 let, 7 lit, 8 proj
  a    : Int32 := -1
  b    : Int32 := -1
  c    : Int32 := -1
  /-- bvar index, proj field index, or literal value. -/
  ival : Int32 := -1
  /-- Index into the name table, or -1. -/
  name : Int32 := -1
  /-- Slice of `levelArgs` holding a `const`'s universe arguments. -/
  lofs : Int32 := -1
  lcnt : Int32 := 0
  /-- Binder annotation for lam/forall. -/
  bi   : UInt8 := 0
  /-- Longest path to a leaf. Nodes sharing a level have no dependency on each
      other, so this is exactly the GPU's parallel schedule -- and it costs
      nothing here, since every child is already interned when a parent is
      built. Recomputing it downstream meant an O(n) pass in the consumer. -/
  lvl  : Int32 := 0
  deriving Inhabited

structure DagState where
  nodes     : Array DagNode := #[]
  memo      : Std.HashMap Expr Nat := {}
  names     : Array Name := #[]
  nameMemo  : Std.HashMap Name Nat := {}
  /-- Universe levels in a structural form -- see `levelSexp`. Not the printed
      form: `toString` flattens nested `max` into n-ary form and prints `succ`
      towers as numerals, so two different `Level`s can share one rendering. -/
  levels       : Array String := #[]
  levelMemo    : Std.HashMap String Nat := {}
  levelObjMemo : Std.HashMap Level Nat := {}
  levelArgs    : Array Nat := #[]
  /-- Total nodes seen before interning, i.e. the size of the tree encoding. -/
  seen      : Nat := 0
  deriving Inhabited

abbrev DagM := StateM DagState

private def internName (n : Name) : DagM Nat := do
  let s ← get
  match s.nameMemo.get? n with
  | some i => return i
  | none =>
    let i := s.names.size
    set { s with names := s.names.push n, nameMemo := s.nameMemo.insert n i }
    return i

/--
Structural encoding of a level: fully parenthesized, strictly binary, no
flattening. This is what `levels.ast.tsv` holds and what a reader parses.
-/
private partial def levelSexp : Level → DagM String
  | .zero      => return "0"
  | .succ l    => return s!"S({← levelSexp l})"
  | .max a b   => return s!"M({← levelSexp a},{← levelSexp b})"
  | .imax a b  => return s!"I({← levelSexp a},{← levelSexp b})"
  -- `Q(i)` is the parameter's index in the interned name table, not its printed
  -- form. `P(u)` was `toString` on the `Name`, which `String.toName` does not
  -- invert: a macro-scoped universe parameter such as `u._@._hyg.2` comes back
  -- `[anonymous]`, so two of them in one declaration collapse into one and the
  -- kernel rejects the term for referring to an undefined universe. A distinct
  -- tag rather than reusing `P` so that a graph written before this stays
  -- unambiguously readable.
  | .param n   => return s!"Q({← internName n})"
  | .mvar _    => return "?"


/-- Levels repeat heavily, so they are interned. The memo is keyed on the
structural form, not the printed one: `max (max a b) c` and `max a (max b c)`
both print as `max a b c`, and interning them as one level would silently
conflate two different universes. -/
private def internLevel (l : Level) : DagM Nat := do
  let s ← get
  if let some i := s.levelObjMemo.get? l then return i
  let key ← levelSexp l
  let s ← get
  match s.levelMemo.get? key with
  | some i =>
    set { s with levelObjMemo := s.levelObjMemo.insert l i }
    return i
  | none =>
    let i := s.levels.size
    set { s with
      levels := s.levels.push key,
      levelMemo := s.levelMemo.insert key i,
      levelObjMemo := s.levelObjMemo.insert l i }
    return i

private def push (nd : DagNode) : DagM Nat := do
  let s ← get
  let i := s.nodes.size
  -- Level follows from the children, which are always already interned.
  let childLvl := fun (ci : Int32) =>
    if ci < 0 then (0 : Int32) else s.nodes[ci.toNatClampNeg]!.lvl + 1
  let l := max (childLvl nd.a) (max (childLvl nd.b) (childLvl nd.c))
  set { s with nodes := s.nodes.push { nd with lvl := l } }
  return i

private def binderCode : BinderInfo → UInt8
  | .default => 0 | .implicit => 1 | .strictImplicit => 2 | .instImplicit => 3

/--
Intern `e`, returning its node index.

The memo is keyed on `Expr` itself, whose `BEq` starts with a pointer check, so
subterms that Lean already shares are recognised immediately and identical
subterms reached by different routes still collapse to one node.
-/
partial def intern (e : Expr) : DagM Nat := do
  modify fun s => { s with seen := s.seen + 1 }
  if let some i := (← get).memo.get? e then
    return i
  let idx ← match e with
    | .bvar i => push { tag := 0, ival := Int32.ofNat i }
    | .sort l =>
      let li ← internLevel l
      push { tag := 1, ival := Int32.ofNat li }
    | .const n ls =>
      let ni ← internName n
      let lis ← ls.mapM internLevel
      let s ← get
      let ofs := s.levelArgs.size
      set { s with levelArgs := s.levelArgs ++ lis.toArray }
      push { tag := 2, name := Int32.ofNat ni,
             lofs := Int32.ofNat ofs, lcnt := Int32.ofNat lis.length }
    | .app f a =>
      let fi ← intern f
      let ai ← intern a
      push { tag := 3, a := Int32.ofNat fi, b := Int32.ofNat ai }
    | .lam n t b bi =>
      let ni ← internName n
      let ti ← intern t
      let bo ← intern b
      push { tag := 4, a := Int32.ofNat ti, b := Int32.ofNat bo,
             name := Int32.ofNat ni, bi := binderCode bi }
    | .forallE n t b bi =>
      let ni ← internName n
      let ti ← intern t
      let bo ← intern b
      push { tag := 5, a := Int32.ofNat ti, b := Int32.ofNat bo,
             name := Int32.ofNat ni, bi := binderCode bi }
    | .letE n t v b _ =>
      let ni ← internName n
      let ti ← intern t
      let vi ← intern v
      let bo ← intern b
      push { tag := 6, a := Int32.ofNat ti, b := Int32.ofNat vi, c := Int32.ofNat bo,
             name := Int32.ofNat ni }
    | .lit (.natVal k) =>
      -- `ival` is a single signed 32-bit field, and `nodes.bin` is ten of those
      -- per node -- a layout the GPU side maps straight into a tensor, so it is
      -- an interface rather than an implementation detail and cannot simply be
      -- widened. `Int32.ofNat` truncates mod 2^32, which silently turned a
      -- literal of 2^32 + 7 into 7 and a literal in [2^31, 2^32) into a
      -- negative the reader then rejected as "literal with no value".
      --
      -- Anything that does not fit goes to the name table as decimal digits,
      -- the way string literals already do, with `ival := -3` saying so. Small
      -- literals stay inline, so graphs written before this read back the same.
      if k < 2147483648 then
        push { tag := 7, ival := Int32.ofNat k }
      else
        let ni ← internName (Name.mkSimple (toString k))
        push { tag := 7, ival := -3, name := Int32.ofNat ni }
    | .lit (.strVal s) =>
      let ni ← internName (Name.mkSimple s)
      push { tag := 7, ival := -2, name := Int32.ofNat ni }
    | .proj s i b =>
      let ni ← internName s
      let bi ← intern b
      push { tag := 8, a := Int32.ofNat bi, ival := Int32.ofNat i, name := Int32.ofNat ni }
    | .mdata _ b => intern b       -- metadata carries no semantics
    | .fvar _ | .mvar _ =>
      push { tag := 0, ival := -1 }  -- not valid in a closed declaration; flagged later
  modify fun s => { s with memo := s.memo.insert e idx }
  return idx

/-- A declaration, reduced to two indices into the shared node table. -/
structure DagDecl where
  name   : Name
  kind   : String
  levels : List Name
  type   : Nat
  value  : Nat
  /-- `name`'s index in the interned name table, and one index per entry of
  `levels`.

  These exist because `toString` on a `Name` is not injective and
  `String.toName` does not invert it -- the same reason `names.enc.tsv` exists
  alongside `names.tsv`. `decls.tsv` was writing both columns in the printed
  form, and a macro-scoped universe parameter does not survive it: `u._@._hyg.2`
  and `v._@._hyg.3` both come back `[anonymous]`, and the kernel then rejects
  the declaration for having a duplicate universe parameter. Carrying indices
  into the exactly-encoded name table costs one integer each and cannot be
  ambiguous. -/
  nameIdx  : Nat
  levelIdx : List Nat

/-- Intern the type and value of each named declaration into one shared DAG. -/
def internDecls (env : Environment) (names : Array Name) :
    DagM (Array DagDecl) := do
  let mut out := #[]
  for n in names do
    -- Match the constructors directly rather than going through `value?`, which
    -- does not surface proof terms for imported theorems here.
    let parts : Option (String × List Name × Expr × Expr) :=
      match env.find? n with
      | some (.thmInfo tv)  => some ("theorem", tv.levelParams, tv.type, tv.value)
      | some (.defnInfo dv) => some ("def", dv.levelParams, dv.type, dv.value)
      | _ => none
    match parts with
    | none => pure ()
    | some (kind, lvls, ty, val) =>
      let ti ← intern ty
      let vi ← intern val
      -- Into the same table the node `name` fields index, so `names.enc.tsv`
      -- carries the exact form of these too.
      let ni ← internName n
      let lis ← lvls.mapM internName
      out := out.push { name := n, kind, levels := lvls, type := ti, value := vi,
                        nameIdx := ni, levelIdx := lis }
  return out

/--
Escape a name component so a whole name fits on one line unambiguously.

`names.tsv` holds `toString n`, which is what the GPU side hashes against the
constant table. That rendering is not injective and not newline-free: a name
component can be empty, can contain a newline or a tab (string literals reach
this table as names), and `String.toName` does not invert `Name.toString` for
macro scopes or numeric components. Anything rebuilding real terms needs an
encoding that round-trips exactly, which is what `names.enc.tsv` is.
-/
private def escNameComp (s : String) : String :=
  if !s.any (fun c => c == '\\' || c == '|' || c == '\n' || c == '\r' || c == '\t') then s
  else s.foldl (fun acc c =>
    if c == '\\' then acc ++ "\\\\"
    else if c == '|' then acc ++ "\\p"
    else if c == '\n' then acc ++ "\\n"
    else if c == '\r' then acc ++ "\\r"
    else if c == '\t' then acc ++ "\\t"
    else acc.push c) ""

/-- Exact, one-line encoding of a `Name`: `A` for anonymous, then one `|s<text>`
or `|n<digits>` component per level, root first. -/
partial def nameEnc : Name → String
  | .anonymous => "A"
  | .str p s   => nameEnc p ++ "|s" ++ escNameComp s
  | .num p k   => nameEnc p ++ "|n" ++ toString k

/-- Append one little-endian `Int32`. -/
@[inline] private def pushI32 (ba : ByteArray) (v : Int32) : ByteArray :=
  let u := v.toUInt32
  ba |>.push (u &&& 0xFF).toUInt8
     |>.push ((u >>> 8) &&& 0xFF).toUInt8
     |>.push ((u >>> 16) &&& 0xFF).toUInt8
     |>.push ((u >>> 24) &&& 0xFF).toUInt8

/--
Write the DAG as flat integer-indexed tables.

`nodes.bin` is ten little-endian `Int32` per node, which the GPU side maps
straight into a tensor. Parsing the text form back cost an order of magnitude
more than the checking passes it feeds, so the binary form is the difference
between the loader dominating and the loader disappearing.
-/
private def writeChunked (path : String) (xs : Array α) (render : α → String) : IO Unit :=
  IO.FS.withFile path .write fun h => do
    let mut buf := ""
    for x in xs do
      buf := buf ++ render x
      if buf.utf8ByteSize ≥ 65536 then
        h.putStr buf
        buf := ""
    if !buf.isEmpty then h.putStr buf

def writeDag (st : DagState) (decls : Array DagDecl) (dir : String) : IO Unit := do
  IO.FS.createDirAll dir
  let mut bin := ByteArray.emptyWithCapacity (st.nodes.size * 40)  -- ten little-endian Int32 per node
  for nd in st.nodes do
    bin := pushI32 bin (Int32.ofNat nd.tag.toNat)
    bin := pushI32 bin nd.a
    bin := pushI32 bin nd.b
    bin := pushI32 bin nd.c
    bin := pushI32 bin nd.ival
    bin := pushI32 bin nd.name
    bin := pushI32 bin nd.lofs
    bin := pushI32 bin nd.lcnt
    bin := pushI32 bin (Int32.ofNat nd.bi.toNat)
    bin := pushI32 bin nd.lvl
  IO.FS.writeBinFile s!"{dir}/nodes.bin" bin
  writeChunked s!"{dir}/nodes.tsv" st.nodes fun nd =>
    s!"{nd.tag}\t{nd.a}\t{nd.b}\t{nd.c}\t{nd.ival}\t{nd.name}\t{nd.lofs}\t{nd.lcnt}\t{nd.bi}\t{nd.lvl}\n"
  writeChunked s!"{dir}/names.tsv" st.names fun nm => s!"{nm}\n"
  -- The same names, exactly. See `nameEnc`.
  writeChunked s!"{dir}/names.enc.tsv" st.names fun nm => nameEnc nm ++ "\n"
  writeChunked s!"{dir}/levels.tsv" st.levels fun lv => s!"{lv}\n"
  writeChunked s!"{dir}/levelargs.tsv" st.levelArgs fun la => s!"{la}\n"
  writeChunked s!"{dir}/decls.tsv" decls fun d =>
    let lv := String.intercalate "," (d.levels.map toString)
    -- Columns 5 and 6 are the exact forms of columns 0 and 2: indices into
    -- the name table, which `names.enc.tsv` round-trips exactly. Columns 0
    -- and 2 stay as they were, for readability and for readers that only
    -- display them -- `gpu/dag_check.py` keeps the levels column as an opaque
    -- string and never parses it. A reader that finds seven columns should
    -- prefer 5 and 6; one that finds five is reading a graph written before
    -- this and gets the old, lossy behaviour.
    let lvIdx := String.intercalate "," (d.levelIdx.map toString)
    s!"{d.name}\t{d.kind}\t{lv}\t{d.type}\t{d.value}\t{d.nameIdx}\t{lvIdx}\n"


end Lean.Turbo.Engine
