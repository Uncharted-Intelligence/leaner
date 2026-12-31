/-
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Elab.SyntheticMVars
public import Lean.Elab.Tactic.BuiltinTactic
import Lean.AddDecl
import Lean.Meta.SharedScope
import all Lean.ExtraModUses  -- for what a block records of the modules it uses
import Lean.Util.FoldConsts
import Lean.Util.CollectLevelParams
import Std.Data.HashMap
import Std.Data.HashSet
import Init.Data.String.Legacy

public section

/-!
# Parallel tactic blocks

The proof of `have h : T := by tac` is independent of what follows it: the rest of the proof uses `h`, not
its proof. A worker with helpers forks `n` copies of itself at the first such block of a candidate's main
tactic block. Every process elaborates the same proof; the first to reach a block claims it in a page they
share (`lean_turbo_claim`) and proves it, while the others assign the block's metavariable an application of
an auxiliary theorem `decl._pb.s.j` to the context and go on. A helper writes the closed proof of each block
it claimed to a file and exits at the end of the main block. When the parent's main block ends, it waits for
the helpers and adds each such theorem, kernel-checked, with the heartbeats its helper spent; a block a helper
could not prove or serialize it proves itself, with the messages placed where the block was. Verdicts, the
final term's axioms and the messages come out as in one process, and helpers write nothing to the worker's
output, except near a heartbeat limit: a helper proves a block from the state at its fork, without what the
blocks proved since in other processes left in Lean's caches, so a limit that a block nears can overflow in one
process and not in the other (docs/performance.md, B282).
-/

namespace Lean.Turbo.ParallelBlocks
open Lean Elab Term Meta

@[extern "lean_turbo_fork"] opaque forkProcess : IO UInt32
/-- Whether this process runs single-threaded (`lean_set_single_threaded`), the only kind that forks helpers. -/
@[extern "lean_turbo_is_single_threaded"] opaque isSingleThreaded : BaseIO Bool
/-- This process's pipe, by which a process forked from it ends (`endWith`) when this one is gone. -/
@[extern "lean_turbo_owner_pipe"] opaque ownerPipe : IO UInt32
@[extern "lean_turbo_end_with"] opaque endWith (pipe : UInt32) : IO Unit
/-- Gives this process back the CPUs it could run on before it, or the process that forked it, pinned itself to one
(Linux). -/
@[extern "lean_turbo_unpin_cpu"] opaque unpinCpu : IO Unit
@[extern "lean_turbo_getpid"] opaque getPid : IO UInt32
@[extern "lean_turbo_getppid"] opaque getParentPid : IO UInt32
@[extern "lean_turbo_claims_reset"] opaque claimsReset (level : UInt32) : IO Unit
@[extern "lean_turbo_claim"] opaque claimSlot (level j : UInt32) : IO Bool
/-- Maps the claim pages of every level here. The helpers forked next share them all: a page first mapped by
a later session's reset would be this process's alone, and each helper would then prove every block of it. -/
@[extern "lean_turbo_claims_map"] opaque claimsMap : IO Unit
@[extern "lean_turbo_wait_pid"] opaque waitPid (pid : UInt32) (block : Bool) : IO UInt64
@[extern "lean_turbo_kill"] opaque killProcess (pid : UInt32) : IO Unit
@[extern "lean_turbo_exit_quick"] opaque exitQuick (code : UInt32) : IO Unit
/-- The pool's load page: `loadInit` in the engine before it forks workers; slot 0 counts requests in
flight, slot 1 and the workers' slots helpers alive; `loadFree` the cores left, or `0xFFFFFFFF` without a
pool; `loadClear` empties a worker's slot. -/
@[extern "lean_turbo_load_init"] opaque loadInit (cores : UInt32) : IO Unit
@[extern "lean_turbo_load_add"] opaque loadAdd (slot add sub : UInt32) : IO Unit
@[extern "lean_turbo_load_free"] opaque loadFree : IO UInt32
@[extern "lean_turbo_load_clear"] opaque loadClear (slot : UInt32) : IO Unit
@[extern "lean_turbo_socketpair"] private opaque socketpair (bufBytes : UInt32) : IO (UInt32 × UInt32)
@[extern "lean_turbo_fd_close"] private opaque fdClose (fd : UInt32) : IO Unit
@[extern "lean_turbo_fd_write_frame"] private opaque fdWriteFrame (fd : UInt32) (tag : UInt8) (data : @& ByteArray) : IO Unit
@[extern "lean_turbo_fd_read_frame"] private opaque fdReadFrame (fd : UInt32) : IO (Option (UInt8 × ByteArray))
@[extern "lean_turbo_poll_fds"] private opaque pollFds (fds : @& Array UInt32) (timeoutMs : UInt32) : IO (Array UInt32)
@[extern "lean_turbo_expr_used_constants"] private opaque usedConstants (e : @& Expr) : Array Name
/-- Whether this thread's elaboration overflowed a heartbeat limit only through recorded charges, or a limit overflowed
in a thread whose log is off (B286), noted while the checker logs them (`Lean.Turbo.setChargeLog`; `runtime/turbo.c`).
A helper forked during that elaboration logs and notes as its parent did. -/
@[extern "lean_turbo_overflow_noted"] opaque overflowNoted : BaseIO Bool
/-- Notes, if the log is on, such an overflow that a helper's block made for this thread's elaboration. -/
@[extern "lean_turbo_set_overflow_noted"] opaque setOverflowNoted (on : Bool) : BaseIO Unit
/-- The heartbeats recorded as charges since the count given; `0` with the log off, `UInt64.size - 1` when the log does
not know them all. -/
@[extern "lean_turbo_charged_since"] opaque chargedSince (count : UInt64) : BaseIO UInt64

/-- The slot of the load page for the helpers of the pool's worker `index`. A worker that dies with helpers
alive cannot take them off the page, so each counts in a slot of its own, which the engine clears then. Past
the page's 1016 workers it is the shared slot, which nobody clears. -/
def workerSlot (index : Nat) : UInt32 := if index < 1016 then (index + 8).toUInt32 else 1

/-- Diagnostics on standard error with `LEANER_PB_TRACE` set; one that cannot be written is dropped (B561). -/
def note (msg : String) : IO Unit := do
  if (← IO.getEnv "LEANER_PB_TRACE").isSome then
    try IO.eprintln s!"[parallel blocks {← getPid}] {msg}" catch _ => pure ()

/-! ## A codec for closed proof terms

Names, levels and expressions share one numbering, children before parents and every object once, so a
proof's sharing survives the trip. Free variables, metavariables and syntax in metadata are refused: a block
whose proof holds any is proved by the parent instead. -/
namespace Codec

inductive Node where
  | name (n : Name) | level (l : Level) | expr (e : Expr)

structure W where
  buf  : ByteArray := .empty
  ids  : Std.HashMap USize Nat := {}
  next : Nat := 0

abbrev M := StateT W (Except String)

def byte (b : UInt8) : M Unit := modify fun w => { w with buf := w.buf.push b }

partial def nat (n : Nat) : M Unit :=
  if n < 128 then byte n.toUInt8 else do byte (n % 128 + 128).toUInt8; nat (n / 128)

def str (s : String) : M Unit := do
  let bytes := s.toUTF8
  nat bytes.size
  modify fun w => { w with buf := w.buf ++ bytes }

/-- A node written now, with the next id. -/
def fresh (emit : M Unit) : M Nat := do
  emit
  let i := (← get).next
  modify fun w => { w with next := i + 1 }
  return i

/-- The id `x` already has, or a new one after `emit` wrote its node (children first). -/
unsafe def once (x : α) (emit : M Unit) : M Nat := do
  let addr := ptrAddrUnsafe x
  if let some i := (← get).ids[addr]? then return i
  let i ← fresh emit
  modify fun w => { w with ids := w.ids.insert addr i }
  return i

unsafe def name : Name → M Nat
  | .anonymous => fresh (byte 0)
  | n@(.str p s) => once n do let i ← name p; byte 1; nat i; str s
  | n@(.num p k) => once n do let i ← name p; byte 2; nat i; nat k

unsafe def level : Level → M Nat
  | .zero => fresh (byte 10)
  | l@(.succ a) => once l do let i ← level a; byte 11; nat i
  | l@(.max a b) => once l do let i ← level a; let j ← level b; byte 12; nat i; nat j
  | l@(.imax a b) => once l do let i ← level a; let j ← level b; byte 13; nat i; nat j
  | l@(.param n) => once l do let i ← name n; byte 14; nat i
  | .mvar _ => throw "universe metavariable"

def binderTag : BinderInfo → UInt8
  | .default => 0 | .implicit => 1 | .strictImplicit => 2 | .instImplicit => 3

/-- The inline payload of a metadata value; `i?` is the id of a name value written before. -/
def dataValue : DataValue → Option Nat → M Unit
  | .ofString s, _ => do byte 40; str s
  | .ofBool v, _ => do byte 41; byte (if v then 1 else 0)
  | .ofName _, some i => do byte 42; nat i
  | .ofNat n, _ => do byte 43; nat n
  | .ofInt n, _ => do byte 44; byte (if n < 0 then 1 else 0); nat n.natAbs
  | _, _ => throw "syntax in metadata"

mutual
  unsafe def expr (e : Expr) : M Nat := once e do
    match e with
    | .bvar i => byte 20; nat i
    | .sort l => let i ← level l; byte 21; nat i
    | .const n ls => let i ← name n; let js ← ls.mapM level; byte 22; nat i; nat js.length; js.forM nat
    | .app f a => let i ← expr f; let j ← expr a; byte 23; nat i; nat j
    | .lam n t b bi => binder 24 n t b bi
    | .forallE n t b bi => binder 25 n t b bi
    | .letE n t v b nd =>
      let i ← name n; let j ← expr t; let k ← expr v; let l ← expr b
      byte 26; nat i; nat j; nat k; nat l; byte (if nd then 1 else 0)
    | .lit (.natVal n) => byte 27; nat n
    | .lit (.strVal s) => byte 28; str s
    | .mdata d b => mdata d b
    | .proj s i b => let n ← name s; let j ← expr b; byte 30; nat n; nat i; nat j
    | .fvar .. => throw "free variable"
    | .mvar .. => throw "metavariable"

  unsafe def binder (tag : UInt8) (n : Name) (t b : Expr) (bi : BinderInfo) : M Unit := do
    let i ← name n; let j ← expr t; let k ← expr b
    byte tag; nat i; nat j; nat k; byte (binderTag bi)

  unsafe def mdata (d : MData) (b : Expr) : M Unit := do
    let prepared ← d.entries.mapM fun (k, v) => do
      let i ← name k
      let j? ← match v with
        | .ofName n => some <$> name n
        | .ofSyntax _ => throw "syntax in metadata"
        | _ => pure none
      pure (i, v, j?)
    let body ← expr b
    byte 29; nat prepared.length
    for (i, v, j?) in prepared do nat i; dataValue v j?
    nat body
end

unsafe def encodeUnsafe (e : Expr) : Except String ByteArray := do
  let (_, w) ← (expr e).run {}
  return w.buf

/-- The bytes of a closed term, or why it cannot be sent. -/
@[implemented_by encodeUnsafe] opaque encode (e : Expr) : Except String ByteArray

structure R where
  buf   : ByteArray
  pos   : Nat := 0
  stop  : Nat := buf.size
  nodes : Array Node := #[]

abbrev D := StateT R (Except String)

def rbyte : D UInt8 := do
  let r ← get
  if h : r.pos < r.stop then
    if h2 : r.pos < r.buf.size then
      set { r with pos := r.pos + 1 }
      return r.buf[r.pos]
  throw "truncated"

partial def rnat : D Nat := do
  let b ← rbyte
  if b < 128 then return b.toNat
  return (b.toNat - 128) + 128 * (← rnat)

def rstr : D String := do
  let n ← rnat
  let r ← get
  if r.pos + n > r.stop || r.pos + n > r.buf.size then throw "truncated"
  set { r with pos := r.pos + n }
  return String.fromUTF8! (r.buf.extract r.pos (r.pos + n))

def node (i : Nat) : D Node := do
  match (← get).nodes[i]? with
  | some n => pure n
  | none => throw "bad reference"

def rname : D Name := do
  match ← node (← rnat) with | .name n => pure n | _ => throw "expected a name"

def rlevel : D Level := do
  match ← node (← rnat) with | .level l => pure l | _ => throw "expected a level"

def rexpr : D Expr := do
  match ← node (← rnat) with | .expr e => pure e | _ => throw "expected an expression"

def rbinder : D BinderInfo := do
  match ← rbyte with
  | 0 => pure .default | 1 => pure .implicit | 2 => pure .strictImplicit | 3 => pure .instImplicit
  | _ => throw "bad binder"

def rdata : D DataValue := do
  match ← rbyte with
  | 40 => .ofString <$> rstr
  | 41 => .ofBool <$> ((· == 1) <$> rbyte)
  | 42 => .ofName <$> rname
  | 43 => .ofNat <$> rnat
  | 44 => do let s ← rbyte; let n ← rnat; pure (.ofInt (if s == 1 then -(n : Int) else n))
  | _ => throw "bad metadata value"

def rmdata : D Expr := do
  let count ← rnat
  let mut entries := #[]
  for _ in [:count] do
    let k ← rname
    let v ← rdata
    entries := entries.push (k, v)
  let b ← rexpr
  return .mdata { entries := entries.toList } b

def rexprNode : UInt8 → D Expr
  | 20 => .bvar <$> rnat
  | 21 => .sort <$> rlevel
  | 22 => do let n ← rname; let k ← rnat; let ls ← (List.range k).mapM fun _ => rlevel; pure (.const n ls)
  | 23 => do let f ← rexpr; let a ← rexpr; pure (.app f a)
  | 24 => do let n ← rname; let t ← rexpr; let b ← rexpr; pure (.lam n t b (← rbinder))
  | 25 => do let n ← rname; let t ← rexpr; let b ← rexpr; pure (.forallE n t b (← rbinder))
  | 26 => do
    let n ← rname; let t ← rexpr; let v ← rexpr; let b ← rexpr; let nd ← rbyte
    pure (.letE n t v b (nd == 1))
  | 27 => (.lit ∘ .natVal) <$> rnat
  | 28 => (.lit ∘ .strVal) <$> rstr
  | 29 => rmdata
  | 30 => do let s ← rname; let i ← rnat; let b ← rexpr; pure (.proj s i b)
  | _ => throw "bad tag"

def rnode : D Node := do
  match ← rbyte with
  | 0 => pure (.name .anonymous)
  | 1 => do let p ← rname; let s ← rstr; pure (.name (.str p s))
  | 2 => do let p ← rname; let k ← rnat; pure (.name (.num p k))
  | 10 => pure (.level .zero)
  | 11 => (.level ∘ .succ) <$> rlevel
  | 12 => do let a ← rlevel; let b ← rlevel; pure (.level (.max a b))
  | 13 => do let a ← rlevel; let b ← rlevel; pure (.level (.imax a b))
  | 14 => (.level ∘ .param) <$> rname
  | t => .expr <$> rexprNode t

partial def decodeLoop : D Expr := do
  let n ← rnode
  modify fun r => { r with nodes := r.nodes.push n }
  let r ← get
  if r.pos < r.stop then return ← decodeLoop
  match n with
  | .expr e => pure e
  | _ => throw "no expression"

/-- Decodes a term directly from `buf[start..stop)` without copying the byte range. -/
def decodeSlice (buf : ByteArray) (start stop : Nat) : Except String Expr :=
  if start ≥ stop || stop > buf.size then .error "empty"
  else decodeLoop.run' { buf, pos := start, stop }

/-- The term `encode` wrote, or why the bytes are not one. -/
def decode (buf : ByteArray) : Except String Expr :=
  decodeSlice buf 0 buf.size

def raw (b : ByteArray) : M Unit := modify fun w => { w with buf := w.buf ++ b }

/-- The bytes `write` emits. -/
def runWriter (write : M Unit) : Except String ByteArray := do
  let (_, w) ← write.run {}
  return w.buf

end Codec

structure Config where
  helpers : Nat := 0
  dir : System.FilePath := "/tmp"
  /-- Main blocks with fewer `have` blocks than this are proved alone: the forks would cost more. -/
  minBlocks : Nat := 4
  /-- Helpers are forked once the parent has spent this long in blocks: a cheap proof is not worth the forks. -/
  forkAfterMs : Nat := 150
  /-- ... and only when its blocks take this long on average: many small ones gain less than the forks cost. -/
  meanBlockMs : Nat := 30
  /-- A block with this many `have` blocks inside is run by every process, its blocks claimed one by one. -/
  structuralBlocks : Nat := 3
  /-- Whether Lean's linters run after each command (`--linters`, a whole file without `--strict`): they read the
  command's info trees (`sharedBlocks`). -/
  linters : Bool := false
  deriving Inhabited

/-- A block of this session another process may be proving: what adds its theorem, or proves it here. -/
structure Pending where
  index   : Nat
  auxName : Name
  decl    : MetavarDecl
  fvars   : Array Expr
  type    : Expr
  params  : List Name
  /-- Messages logged before the block: where its own go. -/
  msgAt   : Nat
  /-- Proves the block again here, on a metavariable with its declaration. -/
  rerun   : MVarId → TermElabM Unit
  /-- The contexts the block was left in, under which `proveHere` proves it (B635). -/
  contexts? : Option (Core.Context × Meta.Context × Term.Context) := none
  /-- A kind recorded in the message log's `loggedKinds` when the block was left, which nothing else reads: still
  there where the blocks join unless the log was rolled back past the block (B646). -/
  marker? : Option Name := none
  /-- The block's goal, assigned the theorem when the block was left: unassigned where the blocks join when the
  metavariable context was rolled back past the block (B646). -/
  mvarId? : Option MVarId := none

structure Session where
  id            : Nat
  /-- The worker's pid, in it and its helpers. -/
  parentPid     : UInt32
  /-- The worker's token (`workerTokenRef`), in it and its helpers. -/
  token         : UInt64 := 0
  level         : Nat := 0
  next          : Nat := 0
  pending       : Array Pending := #[]
  /-- Start positions of the `by` blocks that are values of `have`, `haveI` or `replace` tactics in the
  main block: the only blocks proved apart, since nothing but the kernel sees their proofs. -/
  haveBlocks    : Array String.Pos.Raw := #[]
  /-- O(1) membership index for `haveBlocks` (keyed by UTF-8 byte offset). -/
  haveBlockSet  : Std.HashSet Nat := {}
  /-- Precomputed nested block count per `byTactic` byte offset for O(1) `structural` checks. -/
  subtreeCounts : Std.HashMap Nat Nat := {}
  /-- The universe names the main block's goal and hypotheses mention: every block's theorem may take them. -/
  levels        : Array Name := #[]

builtin_initialize configRef : IO.Ref Config ← IO.mkRef {}
builtin_initialize depthRef : IO.Ref Nat ← IO.mkRef 0
/-- The open sessions, innermost first: a block proved here may have a session of its own. -/
builtin_initialize sessionsRef : IO.Ref (List Session) ← IO.mkRef []
builtin_initialize sessionCount : IO.Ref Nat ← IO.mkRef 0
/-- Whether the request under way had a helper. -/
builtin_initialize forkedRef : IO.Ref Bool ← IO.mkRef false
/-- Live helpers `(pid, parentFd)` of the request under way, forked once and kept until it ends. -/
builtin_initialize helpersRef : IO.Ref (Array (UInt32 × UInt32)) ← IO.mkRef #[]
/-- In a helper: its socket fd back to the parent worker. -/
builtin_initialize childFdRef : IO.Ref UInt32 ← IO.mkRef 0xFFFFFFFF
/-- Whether this process is a helper. -/
builtin_initialize isChildRef : IO.Ref Bool ← IO.mkRef false
/-- Whether a request's elaboration is under way (`request`): helpers fork only then, since only its end lets
them go. A helper forked anywhere else would outlive the code that forked it, and go on as its parent would:
answering the request a second time and taking the next ones. -/
builtin_initialize requestRef : IO.Ref Bool ← IO.mkRef false
/-- The slot of the load page this process counts its helpers in: a pool worker's own (`workerSlot`). -/
builtin_initialize helperSlotRef : IO.Ref UInt32 ← IO.mkRef 1
builtin_initialize parentPidRef : IO.Ref UInt32 ← IO.mkRef 0
/-- The pid of the worker and a token drawn in it at its first session, the monotonic clock's instant, which its helpers
inherit. A worker the pool ends (a time limit, a crash) leaves the reports its helpers wrote, and a later worker can be
given its pid: numbering its sessions from 1 again, it took such a report for its own block of that number, and a block
of the same statement was settled with the earlier proof, its own tactic never run (B624). An instant cannot come
again for a pid, whose earlier holder had to end before it was given out again. -/
builtin_initialize workerTokenRef : IO.Ref (UInt32 × UInt64) ← IO.mkRef (0, 0)
/-- Milliseconds the worker has spent in blocks it proved itself, this request. -/
builtin_initialize spentRef : IO.Ref Nat ← IO.mkRef 0
/-- How many blocks the worker proved itself, this request. -/
builtin_initialize provedRef : IO.Ref Nat ← IO.mkRef 0
/-- A theorem this process added for a block (`addAux`), or a lemma a block made (`addLemmas`), as `ensureAux` adds
it again: a block's as a block's (`blockTheoremsExt`), a lemma under its kernel limits. -/
structure AuxTheorem where
  params : List Name
  type   : Expr
  value  : Expr
  /-- A lemma's kernel limits; `none` for a block's theorem. -/
  lemmaLimits? : Option Turbo.KernelLimits
/-- The block theorems and lemmas this process added: a candidate restored from an earlier one's snapshot refers to
that one's. -/
builtin_initialize auxRef : IO.Ref (NameMap AuxTheorem) ← IO.mkRef {}
/-- The theorems that blocks proved apart were added as (`addAux`). The checker gives the kernel such a theorem's
proof where it is used, as `lean` has a block's proof in the proof that contains it, so that the two are checked
together: under the limits, and in the heartbeat count, of the declaration that contains them (B342). In the
environment, like `Turbo.kernelLimitsExt`. -/
builtin_initialize blockTheoremsExt : EnvExtension NameSet ←
  registerEnvExtension (pure {}) (asyncMode := .local)

/-- Every message logged so far, reported ones first, as the command's output lists them. -/
def allMessages (log : MessageLog) : Array Message := log.reported.toArray ++ log.unreported.toArray

def logSize : TermElabM Nat := return (← Core.getMessageLog).toList.length

def topSession : IO (Option Session) := return (← sessionsRef.get).head?

def setTop (s : Session) : IO Unit := sessionsRef.modify fun
  | _ :: rest => s :: rest
  | [] => [s]

/-- Whether `n` names a block theorem `decl._pb.s.j`, or an auxiliary lemma a block made under that name. Its two
numbers, which no source text can write, tell it from a candidate's own name with a `_pb` part, which counted too
(found by an audit of the docs). -/
def isAux : Name → Bool
  | .num (.num (.str p "_pb") _) _ => p != .anonymous
  | .str p _ | .num p _ => isAux p
  | .anonymous => false

/-- The largest block index the claim page covers; later blocks stay with the parent. -/
def claimSlots : Nat := 4096

def resultFile (s : Session) (j : Nat) (ok : Bool) : IO System.FilePath := do
  return (← configRef.get).dir / s!"pb-{s.parentPid}-{s.token}-{s.id}-{j}.{if ok then "bin" else "fail"}"

def withDepth [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] (d : Nat) (x : m α) : m α := do
  let old ← (depthRef.get : BaseIO _)
  (depthRef.set d : BaseIO Unit)
  try x finally (depthRef.set old : BaseIO Unit)

/-- `have`-bound hypotheses as plain ones: a block cannot see their proofs, which another process may be
writing, so its theorem binds them as hypotheses and takes them as arguments. -/
def opaqueHaves (lctx : LocalContext) : LocalContext :=
  lctx.foldl (init := lctx) fun acc d =>
    match d with
    | .ldecl index fvarId userName type _ true kind =>
      acc.modifyLocalDecl fvarId fun _ => .cdecl index fvarId userName type .default kind
    | _ => acc

/-- The context a block can be proved apart in: its statement and every hypothesis complete, with the
auxiliary declarations (the theorem being proved) left out. -/
def contextFVars (decl : MetavarDecl) : MetaM (Option (Array Expr)) :=
  withLCtx decl.lctx decl.localInstances do
    unless ← isProp decl.type do note "not a proposition"; return none
    let mut fvars := #[]
    for d in (← getLCtx) do
      if d.isImplementationDetail then continue
      if d.type.hasMVar || d.value?.any (·.hasMVar) then note s!"{d.userName} incomplete"; return none
      fvars := fvars.push d.toExpr
    return some fvars

/-- The value of a `have h : T := v`-shaped tactic node, when `v` is a `by` block. -/
def haveValue? (stx : Syntax) : Option Syntax := do
  guard (stx[0].isAtom && ["have", "haveI", "replace"].contains stx[0].getAtomVal)
  let decl ← stx.getArgs.find? (·.isOfKind ``Parser.Term.letDecl)
  let idDecl := decl[0]
  guard (idDecl.isOfKind ``Parser.Term.letIdDecl || idDecl.isOfKind ``Parser.Term.letPatDecl)
  let value := idDecl[idDecl.getNumArgs - 1]
  guard (value.isOfKind ``Parser.Term.byTactic)
  return value

/-- The proof of a `calc` step `a ~ b := v`, when `v` is a `by` block: an argument of the chain's `Trans`
application, never part of a type. -/
def calcValue? (stx : Syntax) : Option Syntax := do
  let value ←
    if stx.isOfKind ``Lean.calcStep then some stx[2]
    else if stx.isOfKind ``Lean.calcFirstStep && stx[1].getNumArgs == 2 then some stx[1][1]
    else none
  guard (value.isOfKind ``Parser.Term.byTactic)
  return value

/-- The value of a block that can be proved apart: a `have`'s or a `calc` step's. -/
def blockValue? (stx : Syntax) : Option Syntax :=
  haveValue? stx <|> calcValue? stx

/-- Precomputes `haveBlocks`, its O(1) `HashSet`, and nested block count per `byTactic` node in
a single bottom-up pass over the tactic AST. -/
private structure BlockScan where
  blocks  : Array String.Pos.Raw := #[]
  set     : Std.HashSet Nat := {}
  counts  : Std.HashMap Nat Nat := {}

private partial def scanBlocksAux (stx : Syntax) : StateM BlockScan Nat := do
  let self ← match blockValue? stx >>= (·.getPos?) with
    | some pos =>
      modify fun s => { s with blocks := s.blocks.push pos, set := s.set.insert pos.byteIdx }
      pure 1
    | none => pure 0
  let mut children := 0
  for arg in stx.getArgs do
    children := children + (← scanBlocksAux arg)
  if stx.isOfKind ``Parser.Term.byTactic then
    if let some pos := stx.getPos? then
      modify fun s => { s with counts := s.counts.insert pos.byteIdx children }
  return self + children

private def scanBlocks (stx : Syntax) : BlockScan :=
  ((scanBlocksAux stx).run {}).2

/-- The positions of the `have` and `calc` step blocks under `stx`, in source order. -/
partial def haveBlocks (stx : Syntax) (acc : Array String.Pos.Raw := #[]) : Array String.Pos.Raw :=
  let acc := match blockValue? stx >>= (·.getPos?) with
    | some pos => acc.push pos
    | none => acc
  stx.getArgs.foldl (fun acc arg => haveBlocks arg acc) acc

/-- A block that can be proved apart: a `have` or `calc` step value, reported, for a complete proposition in a
complete context. -/
def candidate? (s : Session) (code : Syntax) (mvarId : MVarId)
    : TermElabM (Option (MetavarDecl × Array Expr)) := do
  unless code.getPos?.any (fun p => s.haveBlockSet.contains p.byteIdx) do return none
  if (← getEnv).isExporting then return none
  let decl ← mvarId.getDecl
  let type ← instantiateMVars decl.type
  if type.hasMVar then note "statement incomplete"; return none
  let decl := { decl with type, lctx := opaqueHaves (← instantiateLCtxMVars decl.lctx) }
  return (← contextFVars decl).map (decl, ·)

/-- The theorem's statement: the block's, over its context, `let`s kept. -/
def closeType (decl : MetavarDecl) (fvars : Array Expr) : MetaM Expr :=
  withLCtx decl.lctx decl.localInstances do
    mkForallFVars fvars decl.type (usedLetOnly := false) (generalizeNondepLet := false)

/-- The theorem's proof: the block's, over the same context. -/
def closeValue (decl : MetavarDecl) (fvars : Array Expr) (v : Expr) : MetaM Expr :=
  withLCtx decl.lctx decl.localInstances do
    mkLambdaFVars fvars v (usedLetOnly := false) (generalizeNondepLet := false)

/-- The theorem applied to the context: its `let`s are binders of neither. -/
def placeholder (decl : MetavarDecl) (auxName : Name) (params : List Name) (fvars : Array Expr) : MetaM Expr :=
  withLCtx decl.lctx decl.localInstances do
    let args ← fvars.filterM fun x => return !(← x.fvarId!.getDecl).isLet
    return mkAppN (mkConst auxName (params.map mkLevelParam)) args

/-- `prefix._pb.s.j`: under the declaration, or under the enclosing block when the session is one of its own. -/
def auxName (s : Session) (j : Nat) : TermElabM Name := do
  let base := match (← getDeclNGen).namePrefix with | .anonymous => `_turbo | n => n
  return .num (.num (.str base "_pb") s.id) j

/-- How many helpers the request may have now: the configured number, within the pool's free cores, once
the worker has spent enough in blocks and while this session has blocks left. -/
def helpersAllowed (s : Session) (cfg : Config) : IO Nat := do
  let count := (← helpersRef.get).size
  if (← isChildRef.get) || cfg.helpers == 0 || !(← requestRef.get) || s.haveBlocks.size < cfg.minBlocks then
    return count
  -- A multi-threaded process (`--mt-workers`, a whole file, `--mode inline`) keeps its task threads, which a
  -- fork does not copy while the child's task manager still counts them: a helper's task then waited for a
  -- thread that was not there, and the request for the blocks the helper had claimed, until `--timeout`.
  unless ← isSingleThreaded do return count
  let spent ← spentRef.get
  if spent < cfg.forkAfterMs || spent < cfg.meanBlockMs * (← provedRef.get) then return count
  if s.next + 1 ≥ s.haveBlocks.size then return count
  let free ← loadFree
  let room := if free == 0xFFFFFFFF then cfg.helpers else free.toNat
  return min cfg.helpers (count + room)

/-- Forks helpers up to what the request may have, each connected via a dedicated `socketpair` for
zero-disk `poll(2)` IPC. In a helper, `isChildRef` says so afterwards and all other fds are closed. -/
def ensureHelpers (s : Session) : IO Unit := do
  let wanted ← helpersAllowed s (← configRef.get)
  if (← helpersRef.get).size < wanted then
    claimsMap
    forkedRef.set true
  while (← helpersRef.get).size < wanted do
    let t0 ← IO.monoMsNow
    let worker ← ownerPipe
    let some (parentFd, childFd) ← (try some <$> socketpair 262144 catch _ => pure none) | return
    let pid ← forkProcess
    if pid == 0 then
      -- Close parent ends of all sibling helpers and this helper's parent end before running tactics.
      for (_, pfd) in ← helpersRef.get do try fdClose pfd catch _ => pure ()
      try fdClose parentFd catch _ => pure ()
      childFdRef.set childFd
      endWith worker
      -- Forked by a worker pinned to one CPU, a helper ran beside it there, never on a free hardware thread (B613).
      unpinCpu
      isChildRef.set true
      helpersRef.set #[]
      return
    try fdClose childFd catch _ => pure ()
    if pid == 0xFFFFFFFF then
      try fdClose parentFd catch _ => pure ()
      return
    helpersRef.modify (·.push (pid, parentFd))
    loadAdd (← helperSlotRef.get) 1 0
    note s!"forked helper {pid} in {(← IO.monoMsNow) - t0} ms after {← spentRef.get} ms in {← provedRef.get} blocks"

/-- A helper's note that it is past session `s`, for the parent's join. -/
def markerFile (s : Session) (pid : UInt32) : IO System.FilePath := do
  return (← configRef.get).dir / s!"pb-{s.parentPid}-{s.token}-{s.id}-done-{pid}"

/-- Whether this process proves block `j`. A helper whose parent is gone leaves. -/
def claimBlock (s : Session) (j : Nat) : IO Bool := do
  let child ← isChildRef.get
  if (← helpersRef.get).isEmpty && !child then return true
  if child && (← getParentPid) != s.parentPid then exitQuick 0
  if j ≥ claimSlots then return !child
  claimSlot (s.id % 4).toUInt32 j.toUInt32

/-- A report's first 16 bytes: the heartbeats its block spent, then the part of them recorded as charges, with the top
bit set when the block overflowed a limit only through such charges. -/
def heartbeatHeader (hb charged : Nat) (overflowed : Bool) : ByteArray :=
  let word (n : UInt64) := (Array.range 8).map fun i => (n >>> (8 * i).toUInt64).toUInt8
  let c := (charged.toUInt64 &&& 0x7FFFFFFFFFFFFFFF) ||| (if overflowed then 0x8000000000000000 else 0)
  ⟨word hb.toUInt64 ++ word c⟩

def readWord (bytes : ByteArray) (at_ : Nat) : Nat :=
  (List.range 8).foldr (fun i acc => acc * 256 + bytes[at_ + i]!.toNat) 0

/-- How many constants this file added: a block that adds one cannot be sent, its proof would name it. -/
def localConstants (env : Environment) : Nat :=
  env.constants.map₂.foldl (fun n _ _ => n + 1) 0

/-- A lemma a block made under its name, to be added by the parent before the block's theorem. -/
structure Lemma where
  name   : Name
  params : List Name
  type   : Expr
  value  : Expr
  /-- `none` for a theorem; a definition's safety otherwise (`mkAuxLemma` makes unsafe ones opaque). -/
  safety : Option DefinitionSafety
  /-- The kernel limits `lean` checks it under, those in force where the block made it (`Turbo.kernelLimitsExt`):
  the parent adds it under them, not under its own where it joins the block (B342). -/
  limits : Turbo.KernelLimits := { maxHeartbeats := 0, maxRecDepth := 0 }

def Lemma.toDeclaration (l : Lemma) : Declaration :=
  match l.safety with
  | none => .thmDecl { name := l.name, levelParams := l.params, type := l.type, value := l.value }
  | some safety => .defnDecl { name := l.name, levelParams := l.params, type := l.type, value := l.value,
                               hints := .opaque, safety }

def Lemma.ofConstant? : ConstantInfo → Option Lemma
  | .thmInfo v => some { name := v.name, params := v.levelParams, type := v.type, value := v.value, safety := none }
  | .defnInfo v => some { name := v.name, params := v.levelParams, type := v.type, value := v.value, safety := some v.safety }
  | _ => none

/-- The constants a block added, as lemmas to send: none when it added one that cannot be (not under its
name, so the parent could not place it, and not a reserved name the parent generates itself). -/
def addedLemmas (env0 : Environment) (auxName : Name) : TermElabM (Option (Array Lemma)) := do
  let env ← getEnv
  let mut lemmas := #[]
  for (c, info) in env.constants.map₂ do
    if env0.constants.map₂.contains c || isReservedName env c then continue
    let some l := Lemma.ofConstant? info | note s!"block added {c}, which cannot be sent"; return none
    unless auxName.isPrefixOf c do note s!"block added {c} outside its name"; return none
    lemmas := lemmas.push { l with limits := ((Turbo.kernelLimitsExt.getState env).find? c).getD l.limits }
  return some lemmas

/-- A constant's fingerprint: of its universe names, its statement and its value, the same in two processes for
the same constant. -/
def fingerprint (info : ConstantInfo) : UInt64 :=
  mixHash (hash info.levelParams) (mixHash info.type.hash ((info.value? (allowOpaque := true)).map (·.hash) |>.getD 0))

/-- The constants of this file that the proof `v` and its lemmas name, the lemmas apart, each with its fingerprint:
those the parent must hold as they are here. -/
def localRefs (env : Environment) (lemmas : Array Lemma) (v : Expr) : Array (Name × UInt64) := Id.run do
  let mut seen : NameSet := lemmas.foldl (·.insert ·.name) {}
  let mut refs := #[]
  for e in #[v] ++ lemmas.map (·.type) ++ lemmas.map (·.value) do
    for c in usedConstants e do
      if seen.contains c then continue
      seen := seen.insert c
      if (env.getModuleIdxFor? c).isSome then continue
      if let some info := env.find? c then refs := refs.push (c, fingerprint info)
  return refs

/-- The module uses (`recordExtraModUse`) that `env` has and `env0` has not. -/
def addedUses (env0 env : Environment) : Array ExtraModUse :=
  let known := extraModUses.getState (asyncMode := .local) env0
  ((extraModUses.getEntries (asyncMode := .local) env).filter (!known.contains ·)).reverse.toArray

/-- Adds the module uses that a block left in another process, where they are missing: the commands after this one find
them, as in `lean`, and empty no caches by adding them first (B842). Nor does this, as `lean` does nothing here. -/
def recordUses (uses : Array ExtraModUse) : CoreM Unit :=
  modify fun s => { s with env := uses.foldl (init := s.env) fun env use =>
    if (extraModUses.getState (asyncMode := .local) env).contains use then env else extraModUses.addEntry env use }

/-- What a helper reports for a block it proved: the messages the block logged and, when it can be sent,
its closed proof (an admitted goal's `sorry` included) with the lemmas it made and the constants of this file it
names (`localRefs`). -/
def blockReport (auxName : Name) (decl : MetavarDecl) (fvars : Array Expr) (mvarId : MVarId) (msgs0 : Nat)
    (env0 : Environment) :
    TermElabM (Array SerialMessage × Option (ByteArray × Array Lemma × Array (Name × UInt64))) := do
  let logged := (allMessages (← Core.getMessageLog)).extract msgs0 (← logSize)
  let messages ← logged.mapM (·.serialize)
  let v ← instantiateMVars (mkMVar mvarId)
  if v.hasMVar then note "block proof has metavariables"; return (messages, none)
  let some lemmas ← addedLemmas env0 auxName | return (messages, none)
  let closed ← closeValue decl fvars v
  match Codec.encode closed with
  | .ok bytes => return (messages, some (bytes, lemmas, localRefs (← getEnv) lemmas closed))
  | .error why => note s!"block proof not sent: {why}"; return (messages, none)

def encodeNames (names : List Name) : Codec.M Unit := do
  Codec.nat names.length
  for n in names do Codec.str n.toString

def encodeTerm (e : Expr) : Codec.M Unit := do
  let bytes ← match Codec.encode e with | .ok b => pure b | .error why => throw why
  Codec.nat bytes.size
  Codec.raw bytes

def encodeLemma (l : Lemma) : Codec.M Unit := do
  Codec.byte (match l.safety with | none => 0 | some .safe => 1 | some .unsafe => 2 | some .partial => 3)
  Codec.str l.name.toString
  encodeNames l.params
  encodeTerm l.type
  encodeTerm l.value
  Codec.nat l.limits.maxHeartbeats
  Codec.nat l.limits.maxRecDepth

def encodeReport (messages : Array SerialMessage) (proof? : Option (ByteArray × Array Lemma × Array (Name × UInt64)))
    (statement : UInt64 := 0) (uses : Array ExtraModUse := #[]) : Except String ByteArray :=
  Codec.runWriter do
    Codec.nat statement.toNat
    Codec.nat uses.size
    for u in uses do
      encodeTerm (.const u.module [])
      Codec.byte ((if u.isExported then 1 else 0) + (if u.isMeta then 2 else 0))
    Codec.nat messages.size
    for m in messages do Codec.str (toJson m).compress
    match proof? with
    | some (bytes, lemmas, refs) =>
      Codec.byte 1
      Codec.nat lemmas.size
      for l in lemmas do encodeLemma l
      Codec.nat refs.size
      -- A name as a term's: `Name.toString` and `String.toName` do not give back every name.
      for (c, fp) in refs do encodeTerm (.const c []); Codec.nat fp.toNat
      -- Its length first, so that a report cut short is refused, not decoded to a subterm of its proof (B604).
      Codec.nat bytes.size
      Codec.raw bytes
    | none => Codec.byte 0

private def pushU32LE (b : ByteArray) (v : UInt32) : ByteArray :=
  b |>.push (v &&& 0xFF).toUInt8
    |>.push ((v >>> 8) &&& 0xFF).toUInt8
    |>.push ((v >>> 16) &&& 0xFF).toUInt8
    |>.push ((v >>> 24) &&& 0xFF).toUInt8

private def pushU64LE (b : ByteArray) (v : UInt64) : ByteArray :=
  let lo := (v &&& 0xFFFFFFFF).toUInt32
  let hi := (v >>> 32).toUInt32
  pushU32LE (pushU32LE b lo) hi

private def readU32LE (b : ByteArray) (off : Nat) : UInt32 :=
  b[off]!.toUInt32 ||| (b[off + 1]!.toUInt32 <<< 8)
    ||| (b[off + 2]!.toUInt32 <<< 16) ||| (b[off + 3]!.toUInt32 <<< 24)

private def readU64LE (b : ByteArray) (off : Nat) : UInt64 :=
  (readU32LE b off).toUInt64 ||| ((readU32LE b (off + 4)).toUInt64 <<< 32)

/-- Frame tag for a helper's block report (`[sid:u32, j:u32, hb:u64, chargedAndOverflow:u64, reportBody...]`). -/
private def tagReport : UInt8 := 1
/-- Frame tag for a helper's end-of-session marker (`[sid:u32]`). -/
private def tagDone : UInt8 := 2

/-- In a helper: sends block `j`'s framed report directly over its socketpair to the parent;
without one the parent proves the block itself. -/
def emitResult (s : Session) (j : Nat) (auxName : Name) (decl : MetavarDecl) (fvars : Array Expr)
    (mvarId : MVarId) (msgs0 hb0 : Nat) (env0 : Environment) : TermElabM Unit := do
  -- The block's heartbeats are what proving it took: the report is the helper's own work, which `lean` does not do,
  -- and the parent adds these heartbeats to the proof's count (B348).
  let hb := (← IO.getNumHeartbeats) - hb0
  let report? ← try
      let (messages, proof?) ← blockReport auxName decl fvars mvarId msgs0 env0
      -- The statement the report is for, which the parent compares with the block it settles (B605).
      pure (encodeReport messages proof? (← closeType decl fvars).hash (addedUses env0 (← getEnv))).toOption
    catch _ => pure none
  -- The charges among them, and an overflow they made, go to the parent, whose elaboration this block is part of: an
  -- overflow there is elaborated again, doing the work, as in one process (B280). Charges the log cannot count are
  -- all of them, and an overflow: the safe side.
  let charged ← chargedSince hb0.toUInt64
  let noted ← overflowNoted
  let (charged, overflowed) := if charged == 0xFFFFFFFFFFFFFFFF then (hb, true) else (min charged.toNat hb, noted)
  let cWord : UInt64 :=
    (charged.toUInt64 &&& 0x7FFFFFFFFFFFFFFF) ||| (if overflowed then 0x8000000000000000 else 0)
  let fd ← childFdRef.get
  if let some bytes := report? then
    if fd != 0xFFFFFFFF then
      let mut frame := ByteArray.emptyWithCapacity (24 + bytes.size)
      frame := pushU32LE frame s.id.toUInt32
      frame := pushU32LE frame j.toUInt32
      frame := pushU64LE frame hb.toUInt64
      frame := pushU64LE frame cWord
      frame := frame ++ bytes
      try fdWriteFrame fd tagReport frame catch _ => pure ()

/-- The universe names a block's theorem takes: those its statement `type` or the main goal mentions, in the
order declared. A theorem over every name in scope would leave the others in the candidate's own term, which
then has universe parameters its statement lacks. -/
def theoremLevels (s : Session) (type : Expr) : TermElabM (List Name) := do
  let used := (collectLevelParams {} type).params
  let declared ← getLevelNames
  let taken := declared.filter fun n => s.levels.contains n || used.contains n
  return taken ++ (used.filter (!declared.contains ·)).toList

/-- In the parent: remembers a block another process is proving, its metavariable assigned the theorem. -/
def leaveToHelper (sessionId j : Nat) (mvarId : MVarId) (decl : MetavarDecl) (fvars : Array Expr) (name : Name) (type : Expr)
    (params : List Name) (rerun : MVarId → TermElabM Unit) : TermElabM Unit := do
  if ← isChildRef.get then return
  -- Flush any traces logged before this block into the message log so `msgAt` orders traces too.
  addTraceAsMessages
  let msgAt ← logSize
  let marker := Name.num (Name.num `_leanerBlockLeft sessionId) j
  let log ← Core.getMessageLog
  Core.setMessageLog { log with loggedKinds := log.loggedKinds.insert marker }
  let contexts := (← readThe Core.Context, ← readThe Meta.Context, ← read)
  let p : Pending := { index := j, auxName := name, decl, fvars, type, params, msgAt, rerun,
                       contexts? := some contexts, marker? := some marker, mvarId? := some mvarId }
  sessionsRef.modify fun | s :: rest => { s with pending := s.pending.push p } :: rest | [] => []

/-- A claimed block: what the claimer needs after proving it. -/
structure Claimed where
  session : Session
  index   : Nat
  auxName : Name
  msgs0   : Nat
  hb0     : Nat
  env0    : Environment

/-- A block at the first nesting level of a session: `some` when this process proves it, else left to its
claimer with its metavariable assigned the theorem, and `rerun` kept for proving it here after all. -/
def claimOrLeave (s : Session) (mvarId : MVarId) (decl : MetavarDecl) (fvars : Array Expr)
    (rerun : MVarId → TermElabM Unit) : TermElabM (Option Claimed) := do
  let j := s.next
  setTop { s with next := j + 1 }
  let name ← auxName s j
  let s := { s with next := j + 1 }
  ensureHelpers s
  let mine ← claimBlock s j
  note s!"block {j} {if mine then "claimed" else "left"} by {if ← isChildRef.get then "helper" else "parent"}"
  if mine then
    -- A helper reports the traces of its block alone: what it traced before, the parent traces too.
    if ← isChildRef.get then modifyTraces fun _ => {}
    return some { session := s, index := j, auxName := name, msgs0 := ← logSize, hb0 := ← IO.getNumHeartbeats,
                  env0 := ← getEnv }
  let type ← closeType decl fvars
  let params ← theoremLevels s type
  mvarId.assign (← placeholder decl name params fvars)
  noteLeft (fvars.filterMap (decl.lctx.findFVar? ·)) (← getMCtx)
  leaveToHelper s.id j mvarId decl fvars name type params rerun
  return none

/-- Runs claimed block `j`; in the parent its time counts towards forking helpers. -/
def timed [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] (j : Nat) (x : m Unit) : m Unit := do
  let t0 ← IO.monoMsNow
  try x finally
    let dt := (← IO.monoMsNow) - t0
    (discard (note s!"block {j} took {dt} ms").toBaseIO : BaseIO Unit)
    unless ← (isChildRef.get : BaseIO Bool) do
      (spentRef.modify (· + dt) : BaseIO Unit)
      (provedRef.modify (· + 1) : BaseIO Unit)

/-- After a claimed block ran: a helper sends its proof. Traces become messages right away so both
helpers and the parent place them at the block's source position rather than at command end. -/
def finishClaimed (c : Claimed) (decl : MetavarDecl) (fvars : Array Expr) (mvarId : MVarId) : TermElabM Unit := do
  if ← isChildRef.get then
    addTraceAsMessages
    emitResult c.session c.index c.auxName decl fvars mvarId c.msgs0 c.hb0 c.env0
  else if !(← helpersRef.get).isEmpty then
    addTraceAsMessages

/-- Kills the helpers, closes their sockets, and waits for them. -/
def killHelpers : IO Unit := do
  let helpers ← helpersRef.swap #[]
  for (pid, pfd) in helpers do
    try fdClose pfd catch _ => pure ()
    try killProcess pid; discard <| waitPid pid true catch _ => pure ()
  loadAdd (← helperSlotRef.get) 0 helpers.size.toUInt32

/-- A helper's report on a block. -/
structure Report where
  heartbeats : Nat
  /-- The part of `heartbeats` recorded as charges in the helper. -/
  charged    : Nat := 0
  /-- Whether the block overflowed a heartbeat limit only through recorded charges. -/
  overflowed : Bool := false
  messages   : Array SerialMessage
  /-- The proof, with the lemmas it needs in an order that adds each before its users. -/
  proof?     : Option (Expr × Array Lemma)
  /-- The constants of this file that the proof and its lemmas name, the lemmas apart, with their fingerprints in
  the helper (`localRefs`). -/
  refs       : Array (Name × UInt64) := #[]
  /-- The hash of the statement of the block the report is for, in the helper (`closeType`); 0 for none. -/
  statement  : UInt64 := 0
  /-- The module uses that the block recorded (`addedUses`). -/
  uses       : Array ExtraModUse := #[]

def decodeNames : Codec.D (List Name) := do
  let n ← Codec.rnat
  (List.range n).mapM fun _ => return (← Codec.rstr).toName

def decodeTerm : Codec.D Expr := do
  let size ← Codec.rnat
  let r ← get
  if r.pos + size > r.stop || r.pos + size > r.buf.size then throw "truncated"
  let start := r.pos
  set { r with pos := start + size }
  Codec.decodeSlice r.buf start (start + size)

def decodeLemma : Codec.D Lemma := do
  let kind ← Codec.rbyte
  let name := (← Codec.rstr).toName
  let params ← decodeNames
  let type ← decodeTerm
  let value ← decodeTerm
  let limits := { maxHeartbeats := ← Codec.rnat, maxRecDepth := ← Codec.rnat }
  let safety := match kind with | 0 => none | 1 => some .safe | 2 => some .unsafe | _ => some .partial
  return { name, params, type, value, safety, limits }

def decodeMessages : Codec.D (Array SerialMessage) := do
  let n ← Codec.rnat
  let mut messages := #[]
  for _ in [:n] do
    match Json.parse (← Codec.rstr) >>= fromJson? with
    | .ok m => messages := messages.push m
    | .error e => throw e
  return messages

def decodeUses : Codec.D (Array ExtraModUse) := do
  let n ← Codec.rnat
  let mut uses := #[]
  for _ in [:n] do
    let .const module _ ← decodeTerm | throw "bad module"
    let flags ← Codec.rbyte
    uses := uses.push { module, isExported := flags &&& 1 != 0, isMeta := flags &&& 2 != 0 }
  return uses

/-- A report without its heartbeats (`heartbeatHeader`). -/
def decodeBody : Codec.D Report := do
  let statement := (← Codec.rnat).toUInt64
  let uses ← decodeUses
  let messages ← decodeMessages
  let report := { heartbeats := 0, messages, proof? := none, statement, uses }
  if (← Codec.rbyte) == 0 then return report
  let n ← Codec.rnat
  let mut lemmas := #[]
  for _ in [:n] do lemmas := lemmas.push (← decodeLemma)
  let k ← Codec.rnat
  let mut refs := #[]
  for _ in [:k] do
    let .const c _ ← decodeTerm | throw "bad reference"
    refs := refs.push (c, (← Codec.rnat).toUInt64)
  let size ← Codec.rnat
  let r ← get
  -- Every byte that follows is the proof, and no other: a report cut short is no report (B604).
  if r.pos + size != r.stop then throw "truncated"
  let proof ← Codec.decodeSlice r.buf r.pos r.stop
  return { report with proof? := some (proof, lemmas), refs }

def decodeReportSlice (bytes : ByteArray) (hbOffset chargedOffset bodyOffset : Nat) : Except String Report := do
  if bytes.size < bodyOffset then throw "short report"
  let report ← decodeBody.run' { buf := bytes, pos := bodyOffset, stop := bytes.size }
  let hb := (readU64LE bytes hbOffset).toNat
  let cWord := readU64LE bytes chargedOffset
  let charged := (cWord &&& 0x7FFFFFFFFFFFFFFF).toNat
  let overflowed := (cWord &&& 0x8000000000000000) != 0
  return { report with heartbeats := hb, charged, overflowed }

def decodeReport (bytes : ByteArray) : Except String Report :=
  decodeReportSlice bytes 0 8 16

/-- Whether every constant `v` names exists here, once the reserved ones a helper generated (equation
lemmas and the like) are generated here too. Uses the native C++ constant collector. -/
def constantsAvailable (v : Expr) : TermElabM Bool := do
  for c in usedConstants v do
    unless (← getEnv).contains c do
      try discard <| realizeGlobalConstNoOverloadCore c catch _ => pure ()
      unless (← getEnv).contains c do note s!"constant {c} unavailable"; return false
  return true

/-- Whether each constant of this file that a helper's proof names is here as it was in the helper. A numbered
name such as `D._simp_1` is given in each process to the first lemma it makes, and the two make different ones once
they prove different blocks: a lemma one of them takes from Lean's cache of auxiliary lemmas (`mkAuxLemma`), where
its own block made it, the other makes, under the next number. A proof naming the helper's `D._simp_1` was then
added here with the parent's, another lemma, unchecked, and the proof's kernel check failed at the end, which
refused a correct proof (B599). -/
def refsHeld (refs : Array (Name × UInt64)) : TermElabM Bool := do
  for (c, fp) in refs do
    unless ← constantsAvailable (.const c []) do return false
    let some info := (← getEnv).find? c | note s!"constant {c} unavailable"; return false
    unless fingerprint info == fp do note s!"constant {c} is another here"; return false
  return true

/-- Adds `decl` here; on refusal the environment is as before, and the reason noted. -/
def addQuietly (decl : Declaration) : TermElabM Bool := do
  let env ← getEnv
  let ngen ← getDeclNGen
  try addDecl decl; return true
  catch e =>
    note s!"declaration {decl.getNames} refused: {← e.toMessageData.toString}"
    setEnv env; setDeclNGen ngen; return false

/-- `addQuietly` under the kernel limits `limits`, which `addDecl` records for the kernel's check (B330): a lemma's,
those in force where its block made it, not those where the block joins (B342). Only the options change: the
elaboration runs on under its own limits. -/
def addUnder (limits : Turbo.KernelLimits) (decl : Declaration) : TermElabM Bool := do
  let set (o : Options) := maxRecDepth.set (maxHeartbeats.set o (limits.maxHeartbeats / 1000)) limits.maxRecDepth
  withTheReader Core.Context (fun c => { c with options := set c.options }) (addQuietly decl)

/-- Adds the lemmas a helper's block made, each after those it uses; `false` if one cannot be added. -/
partial def addLemmas (lemmas : Array Lemma) : TermElabM Bool := do
  if lemmas.isEmpty then return true
  if h : lemmas.size = 1 then
    let l := lemmas[0]
    unless (← constantsAvailable l.type) && (← constantsAvailable l.value) do return false
    unless ← addUnder l.limits l.toDeclaration do return false
    auxRef.modify (·.insert l.name { params := l.params, type := l.type, value := l.value, lemmaLimits? := some l.limits })
    return true
  let ready ← lemmas.filterM fun l => return (← constantsAvailable l.type) && (← constantsAvailable l.value)
  if ready.isEmpty then note "lemmas depend on each other circularly"; return false
  for l in ready do
    unless ← addUnder l.limits l.toDeclaration do return false
    auxRef.modify (·.insert l.name { params := l.params, type := l.type, value := l.value, lemmaLimits? := some l.limits })
  addLemmas (lemmas.filter fun l => !ready.any (·.name == l.name))

/-- Adds block `p`'s theorem with `value` as its proof; `false` when it is refused. -/
def addAux (p : Pending) (value : Expr) : TermElabM Bool := do
  unless ← addQuietly (.thmDecl { name := p.auxName, levelParams := p.params, type := p.type, value }) do
    return false
  modifyEnv (blockTheoremsExt.modifyState · (·.insert p.auxName))
  auxRef.modify (·.insert p.auxName { params := p.params, type := p.type, value, lemmaLimits? := none })
  return true

/-- Single-pass message splice: inserts each block's messages `(at_, before, after)` into the base
log `[0..origSize)` in deterministic source order. -/
private def spliceAllMessages (origSize : Nat) (inserts : Array (Nat × Nat × Nat)) : CoreM Unit := do
  if inserts.isEmpty then return
  let log ← Core.getMessageLog
  let all := allMessages log
  if all.size ≤ origSize then return
  let mut out := Array.mkEmpty all.size
  let mut cursor := 0
  for (at_, before, after) in inserts do
    let at_ := min at_ origSize
    if cursor < at_ then
      out := out ++ all.extract cursor at_
      cursor := at_
    if before < after then
      out := out ++ all.extract before after
  if cursor < origSize then
    out := out ++ all.extract cursor origSize
  Core.setMessageLog { log with reported := {}, unreported := out.foldl (·.push ·) {} }

/-- Moves the messages logged since `before` to position `at_`: where the block they belong to was. -/
def spliceMessages (at_ before : Nat) : CoreM Unit := do
  let log ← Core.getMessageLog
  let all := allMessages log
  if before ≥ all.size || at_ ≥ before then return
  let kept := all.extract 0 at_ ++ all.extract before all.size ++ all.extract at_ before
  Core.setMessageLog { log with reported := {}, unreported := kept.foldl (·.push ·) {} }

/-- Runs `x` under the contexts block `p` was left in, not the join's: the options and the recursion depth
(`set_option … in`), the open namespaces (`open … in`), the transparency (`with_reducible`) and the elaborator's
settings around the block. A block proved again where the blocks join lost them, and a proof `lean` rejects there
(`exact rfl` under `with_reducible`, `simp` under `maxRecDepth 40`) was accepted (B635). The heartbeat count and
the cancellation token stay the join's. -/
def withLeftContexts (p : Pending) (x : TermElabM α) : TermElabM α :=
  match p.contexts? with
  | none => x
  | some (core, metaCtx, term) =>
    withTheReader Core.Context (fun c => { core with initHeartbeats := c.initHeartbeats,
                                                     maxHeartbeats := c.maxHeartbeats, cancelTk? := c.cancelTk? }) <|
      withTheReader Meta.Context (fun c => { metaCtx with lctx := c.lctx, localInstances := c.localInstances }) <|
        withReader (fun c => { term with tacSnap? := c.tacSnap? }) x

/-- Proves block `p` here, as the block would have been, under the contexts it was left in: its errors are
logged, and admitted goals stand. Not in the environment it was left in, though, which `open … in` and `classical`
around the block changed and changed back since: the scoped instances, `simp` lemmas and rules that `open Foo in`
turned on, and the instance `classical` adds, are gone here, so that a `decide` that failed under a scoped instance
succeeded and a proof `lean` rejects was accepted (B674). So the elaboration is noted as one that ends with an overflow
(`setOverflowNoted`): the checker elaborates it again, without helpers (`request`), and that elaboration decides, as
after a helper's charge near a limit (`chargeReport`). -/
def proveHere (p : Pending) : TermElabM Unit := do
  (setOverflowNoted true : BaseIO Unit)
  let m ← mkFreshExprMVarAt p.decl.lctx p.decl.localInstances p.decl.type .syntheticOpaque p.decl.userName
  withLeftContexts p (withDepth 2 (withDeclNameForAuxNaming p.auxName (p.rerun m.mvarId!)))
  let v ← instantiateMVars m
  for g in ← getMVars v do g.admit
  let value ← closeValue p.decl p.fvars (← instantiateMVars v)
  unless ← Meta.withoutHeartbeats (addAux p value) do
    logError m!"leaner: the proof of block {p.auxName} was not accepted"

/-- The theorem of a block whose helper logged errors but sent no proof: the admitted goal, as in one process. -/
def admitted (p : Pending) : TermElabM Expr :=
  withLCtx p.decl.lctx p.decl.localInstances do closeValue p.decl p.fvars (← mkSorry p.decl.type true)

/-- Charges the heartbeats a helper's block took, after `withoutHeartbeats`, which sets the count back to where it
was: the same total as before it. All of them are a charge (`Lean.Turbo.charge`), as a shared answer is: work measured
in another process, which can cost more or less than `lean`'s one elaboration, whose caches hold what the blocks
before proved. A `decide +kernel` block whose statement an earlier block in another process proved found its lemma in
Lean's cache in `lean` and did its work again in the helper: with each process within the limit, the counts added
here passed it by a third where `lean`'s stayed under it, and a proof `lean` accepts was refused (B653). As for any
charge, an elaboration whose count with these passes the limit, or half of it (B371), is noted (`noteOverflow`,
`noteNear`), and the checker elaborates it again doing the work, without helpers (`request`), which decides. An
overflow the helper noted is this elaboration's too (B280). -/
def chargeReport (r : Report) : IO Unit := do
  Lean.Turbo.charge r.heartbeats
  setOverflowNoted r.overflowed

/-- Settles a block from its helper's report: its messages logged, its theorem from the proof sent, or from
the admitted goal when the block failed; `false` when the block must be proved here after all. The block's
heartbeats join the proof's count; adding what the helper made does not, as `lean` has the block's proof inside
the proof that contains it (B348). Preserves full B552/B599/B605/B653/B842 guarantees. -/
def settleFromReport (p : Pending) (r : Report) : TermElabM Bool := do
  if r.statement != p.type.hash then
    note s!"block {p.index}: a report made for another statement"
    return false
  let env ← getEnv
  let ngen ← getDeclNGen
  let aux ← auxRef.get
  let log ← Core.getMessageLog
  -- Logged before the theorem is added, whose `addDecl` warns of a `sorry` only in a log without errors.
  for m in r.messages do logMessage { m.toMessage with data := .tagged m.kind m.data }
  let settled ← Meta.withoutHeartbeats do
    if let some (v, lemmas) := r.proof? then
      if ← refsHeld r.refs then
        if ← addLemmas lemmas then
          if ← constantsAvailable v then
            if ← addAux p v then return true
      setEnv env; setDeclNGen ngen; auxRef.set aux
    if r.messages.any (·.severity == .error) then return ← addAux p (← admitted p)
    return false
  unless settled do
    Core.setMessageLog log
    return false
  Meta.withoutHeartbeats (recordUses r.uses)
  chargeReport r
  return true

/-- Kernel-settles a block from its helper's report immediately on arrival, deferring message
placement so messages are spliced once in deterministic source order. -/
private def settleKernel (p : Pending) (r : Report) : TermElabM (Array Message × Bool) := do
  let preLog ← Core.getMessageLog
  let preSize := (allMessages preLog).size
  unless ← settleFromReport p r do
    return (#[], false)
  let postAll := allMessages (← Core.getMessageLog)
  let blockMsgs := if postAll.size > preSize then postAll.extract preSize postAll.size else #[]
  Core.setMessageLog preLog
  return (blockMsgs, true)

/-- Adds `c` from the theorems this process made, after those its proof uses, when it is missing. -/
partial def ensureAux (known : NameMap AuxTheorem) (c : Name) : TermElabM Unit := do
  if (← getEnv).contains c then return
  let some a := known.find? c | return
  for d in usedConstants a.value do ensureAux known d
  let decl := .thmDecl { name := c, levelParams := a.params, type := a.type, value := a.value }
  match a.lemmaLimits? with
  | some limits => discard <| addUnder limits decl
  | none => if ← addQuietly decl then modifyEnv (blockTheoremsExt.modifyState · (·.insert c))

/-- A candidate restored from an earlier one's snapshot uses that one's block theorems: added again. -/
def restoreReferenced (mainMVar : MVarId) : TermElabM Unit := do
  let v ← instantiateMVars (mkMVar mainMVar)
  let known ← auxRef.get
  for c in usedConstants v do
    if isAux c then ensureAux known c

/-- A run that stops at its first error stops at the first by position: what the parent elaborated after a
block a helper failed is dropped, and the command ends as it would have. -/
def enforceStop : TermElabM Unit := do
  let log ← Core.getMessageLog
  unless log.hasErrors && (← Turbo.savedStates) == 0 do return
  -- A stopped command does not end, and reports no traces: nor those a helper's block brought.
  let kept := (throughFirstError log).unreported.toArray.filter (·.kind != `trace)
  let log := { log with reported := {}, unreported := kept.foldl (·.push ·) {} }
  Core.setMessageLog log
  stoppedMessagesRef.set (some log)
  throw <| .internal interruptExceptionId

/-- The end of a session in its parent: polls helper sockets via `poll(2)`, kernel-settles each
block immediately as its report arrives (pipelined with remaining helper tactics), proves any
missing/unaccepted blocks locally, and splices messages once in source order. -/
def join (s : Session) (mainMVar? : Option MVarId) : TermElabM Unit := do
  let t0 ← IO.monoMsNow
  let stop ← Turbo.stopMode
  Turbo.setStopMode false
  try
    if !s.pending.isEmpty then
      -- Identify blocks whose branch was rolled back (`any_goals` etc., B646) and clean live markers.
      let mut rolledBackSet : Std.HashSet Nat := {}
      for p in s.pending do
        if let some marker := p.marker? then
          let log ← Core.getMessageLog
          if log.loggedKinds.contains marker then
            Core.setMessageLog { log with loggedKinds := log.loggedKinds.erase marker }
          else if let some m := p.mvarId? then
            unless ← m.isAssigned do
              rolledBackSet := rolledBackSet.insert p.index
      let mut pendingMap : Std.HashMap Nat Pending := {}
      for p in s.pending do pendingMap := pendingMap.insert p.index p
      -- `(blockMsgs, kernelSettled)` recorded per non-rolled-back block as helper reports arrive.
      let mut settled : Std.HashMap Nat (Array Message × Bool) := {}
      let mut rolledBackCharged : Std.HashSet Nat := {}
      let mut active ← helpersRef.get
      while !pendingMap.isEmpty && !active.isEmpty do
        if ← cancelRequested then
          killHelpers
          active := #[]
          break
        let fds := active.map (·.2)
        let readyIdxs ← pollFds fds 5
        if readyIdxs.isEmpty then continue
        let mut dropPids : Array UInt32 := #[]
        let mut donePids : Array UInt32 := #[]
        for ridx in readyIdxs do
          let i := ridx.toNat
          if h : i < active.size then
            let (pid, pfd) := active[i]
            match ← (try fdReadFrame pfd catch _ => pure none) with
            | none =>
              dropPids := dropPids.push pid
            | some (tag, payload) =>
              if tag == tagDone then
                if payload.size ≥ 4 && (readU32LE payload 0).toNat == s.id then
                  donePids := donePids.push pid
              else if tag == tagReport then
                if payload.size ≥ 24 then
                  let sid := (readU32LE payload 0).toNat
                  let blockIdx := (readU32LE payload 4).toNat
                  if sid == s.id then
                    if let some p := pendingMap[blockIdx]? then
                      pendingMap := pendingMap.erase blockIdx
                      match decodeReportSlice payload 8 16 24 with
                      | .ok r =>
                        if rolledBackSet.contains blockIdx then
                          if r.statement == p.type.hash then
                            chargeReport r
                            rolledBackCharged := rolledBackCharged.insert blockIdx
                            note s!"block {blockIdx}: rolled back with its branch"
                        else
                          let res ← settleKernel p r
                          settled := settled.insert blockIdx res
                      | .error why =>
                        note s!"block {blockIdx}: report unreadable: {why}"
        if !dropPids.isEmpty then
          for pid in dropPids do
            for (hpid, hfd) in active do
              if hpid == pid then
                try fdClose hfd catch _ => pure ()
                try discard <| waitPid pid false catch _ => pure ()
          helpersRef.modify fun hs => hs.filter fun (hpid, _) => !dropPids.contains hpid
          active := active.filter fun (hpid, _) => !dropPids.contains hpid
        if !donePids.isEmpty then
          active := active.filter fun (hpid, _) => !donePids.contains hpid
      let t1 ← IO.monoMsNow
      note s!"join session {s.id}: {s.pending.size} blocks pending of {s.next}, {(← helpersRef.get).size} helpers, waited {t1 - t0} ms"
      -- Flush any parent traces logged after the last pending block so they stay after spliced blocks.
      addTraceAsMessages
      let origSize ← logSize
      let mut inserts : Array (Nat × Nat × Nat) := Array.mkEmpty s.pending.size
      for p in s.pending do
        if rolledBackSet.contains p.index then
          unless rolledBackCharged.contains p.index do
            note s!"block {p.index}: rolled back with its branch, without a report: proved here"
            let saved ← saveState
            try proveHere p finally saved.restore
        else
          let before ← logSize
          let ok ← match settled[p.index]? with
            | some (msgs, true) =>
              for m in msgs do logMessage m
              pure true
            | some (_, false) =>
              pure false
            | none =>
              note s!"block {p.index}: no report"
              pure false
          unless ok do proveHere p
          let after ← logSize
          inserts := inserts.push (p.msgAt, before, after)
      spliceAllMessages origSize inserts
      note s!"join session {s.id}: settled in {(← IO.monoMsNow) - t1} ms"
    else
      note s!"join session {s.id}: 0 blocks pending of {s.next}, {(← helpersRef.get).size} helpers, waited 0 ms"
    if let some m := mainMVar? then Meta.withoutHeartbeats (restoreReferenced m)
  finally
    Turbo.setStopMode stop
  if stop then enforceStop
  -- `lean` elaborates the blocks in the proof's one count, so that together they can pass a limit that each process
  -- stayed under: the count, with the blocks other processes proved added, is compared with the limit here (B348).
  unless s.pending.isEmpty do Core.checkMaxHeartbeats "tactic execution"

/-- The universe names the goal `mvarId` and its hypotheses mention. -/
def goalLevels (mvarId : MVarId) : TermElabM (Array Name) := do
  let decl ← mvarId.getDecl
  let mut found := collectLevelParams {} (← instantiateMVars decl.type)
  for d in decl.lctx do
    found := collectLevelParams found (← instantiateMVars d.type)
  return found.params

/-- The blocks of `code` that other processes may prove: none where the linters run on info trees. A block another
process proves leaves no info tree here, and the linters, which read the command's, miss what is in it, such as a
`simp` argument it does not use or a variable it never refers to. A missed warning can change the verdict, as an error
under `warningAsError` or in what `#guard_msgs` compares, and under `--linters` `lean` refused proofs that were
accepted with helpers (B647). Where info trees are not kept, as in a check without `--linters`, no linter sees any
block; nor do they run on a whole file under `--strict`, which keeps them. -/
def sharedBlocks (code : Syntax) : TermElabM (Array String.Pos.Raw) := do
  if (← configRef.get).linters && (← getInfoState).enabled then return #[]
  return haveBlocks code

private def scanSharedBlocks (code : Syntax) : TermElabM BlockScan := do
  if (← configRef.get).linters && (← getInfoState).enabled then return {}
  return scanBlocks code

/-- Opens a session for the blocks under `code`, using a precomputed `BlockScan` when provided. -/
private def startSessionWith (level : Nat) (code : Syntax) (mainMVar? : Option MVarId)
    (scan? : Option BlockScan := none) : TermElabM Unit := do
  let id ← sessionCount.modifyGet fun n => (n + 1, n + 1)
  unless ← isChildRef.get do
    let pid ← getPid
    parentPidRef.set pid
    if (← workerTokenRef.get).1 != pid then workerTokenRef.set (pid, (← IO.monoNanosNow).toUInt64)
    if (← configRef.get).helpers > 0 then claimsReset (id % 4).toUInt32
  let scan ← match scan? with
    | some sc => pure sc
    | none => scanSharedBlocks code
  let levels ← match mainMVar? with | some m => goalLevels m | none => pure #[]
  note s!"session {id}: {scan.blocks.size} have blocks"
  sessionsRef.modify ({
    id, parentPid := ← parentPidRef.get, token := (← workerTokenRef.get).2, level,
    haveBlocks := scan.blocks, haveBlockSet := scan.set, subtreeCounts := scan.counts,
    levels } :: ·)

/-- Opens a session for the blocks under `code`, the tactic block of the goal `mainMVar?`. -/
def startSession (level : Nat) (code : Syntax) (mainMVar? : Option MVarId) : TermElabM Unit :=
  startSessionWith level code mainMVar? none

/-- Closes the innermost session: joined in the parent; a helper sends a `DONE` frame and goes on. -/
def finishSession (mainMVar? : Option MVarId) : TermElabM Unit := do
  let some s ← sessionsRef.modifyGet (fun ss => (ss.head?, ss.tail)) | return
  if ← isChildRef.get then
    let fd ← childFdRef.get
    if fd != 0xFFFFFFFF then
      let payload := pushU32LE (ByteArray.emptyWithCapacity 4) s.id.toUInt32
      try fdWriteFrame fd tagDone payload catch _ => pure ()
  else
    join s mainMVar?

/-- Removes the files of `dir` whose names start with `own`. -/
def removeFiles (dir : System.FilePath) (own : String) : IO Unit := do
  for entry in ← dir.readDir do
    if entry.fileName.startsWith own then try IO.FS.removeFile entry.path catch _ => pure ()

/-- The end of a request: a helper leaves, and the worker lets its helpers go before it answers. -/
def requestDone : IO Unit := do
  if ← isChildRef.get then
    let fd ← childFdRef.get
    if fd != 0xFFFFFFFF then try fdClose fd catch _ => pure ()
    exitQuick 0
  killHelpers
  discard <| forkedRef.swap false
  spentRef.set 0
  provedRef.set 0

/-- Runs `x`, a request's elaboration, as the only code whose blocks may have helpers: none with `helpers` false,
for an elaboration made again doing the work, which decides a count that blocks proved in other processes made
(`settleFromReport`, B653). However it ends, a helper leaves at its end and the worker lets its helpers go
(`requestDone`), so nothing that comes after it (the validation, the answer, the next request) ever runs in a
helper. -/
def request [Monad m] [MonadLiftT IO m] [MonadFinally m] (x : m α) (helpers := true) : m α := do
  (requestRef.set helpers : IO Unit)
  try x finally
    (requestRef.set false : IO Unit)
    (requestDone : IO Unit)

/-- Runs `x`, a part of a request, as code whose blocks have no helpers, after those that the request has are let go: a
helper leaves here. The request may then fork others. -/
def withoutHelpers (x : IO α) : IO α := do
  let allowed ← requestRef.swap false
  requestDone
  try x finally requestRef.set allowed

/-- A session: the blocks under `code` are claimed at depth one while `core` runs, and settled when it ends.
`mainMVar?` is a main block's goal, whose final term is checked for theorems to restore. -/
def runSession [Monad m] [MonadLiftT TermElabM m] [MonadLiftT BaseIO m] [MonadFinally m] (level : Nat) (code : Syntax) (core : m Unit)
    (mainMVar? : Option MVarId := none) : m Unit := do
  (startSession level code mainMVar? : TermElabM Unit)
  try withDepth 1 core finally (finishSession mainMVar? : TermElabM Unit)

private def runSessionScanned [Monad m] [MonadLiftT TermElabM m] [MonadLiftT BaseIO m] [MonadFinally m]
    (level : Nat) (code : Syntax) (scan : BlockScan) (core : m Unit)
    (mainMVar? : Option MVarId := none) : m Unit := do
  (startSessionWith level code mainMVar? (some scan) : TermElabM Unit)
  try withDepth 1 core finally (finishSession mainMVar? : TermElabM Unit)

/-- Whether a block structures other blocks rather than proving something itself: O(1) lookup
in the session's precomputed `subtreeCounts`, falling back to `haveBlocks` for synthetic syntax. -/
def structural (code : Syntax) : IO Bool := do
  let limit := (← configRef.get).structuralBlocks
  if let some s ← topSession then
    if let some pos := code.getPos? then
      if let some cnt := s.subtreeCounts[pos.byteIdx]? then
        return cnt ≥ limit
  return (haveBlocks code).size ≥ limit

/-- Whether a block runs here without the claim bookkeeping: in the parent, with no helper alive or due,
nobody else could take it, and where the main block has fewer blocks than call for helpers, every process runs each
itself. Such a main block leaves snapshots (`runMain`), which a helper's block does not reach: the messages that the
join logs were lost there, and a later candidate that went on from one, without them, was accepted with a block that
had failed (B846). Its time still counts towards the fork gate. -/
def unshared (s : Session) (code : Syntax) : IO Bool := do
  unless code.getPos?.any (fun p => s.haveBlockSet.contains p.byteIdx) do return false
  if s.haveBlocks.size < (← configRef.get).minBlocks then return true
  if ← isChildRef.get then return false
  unless (← helpersRef.get).isEmpty do return false
  return (← helpersAllowed s (← configRef.get)) == 0

/-- Runs block `s.next` here, numbered as a claim would number it. -/
def runUnshared [Monad m] [MonadLiftT BaseIO m] [MonadFinally m] (s : Session) (x : m Unit) : m Unit := do
  (sessionsRef.modify (fun | _ :: rest => { s with next := s.next + 1 } :: rest | [] => [s]) : BaseIO Unit)
  timed s.next (withDepth 2 x)

/-- The `runTactic` hook below a main block: a `by` term that is a `have` or `calc` step value. -/
def runNested (code : Syntax) (mvarId : MVarId) (kind : TacticMVarKind) (report : Bool)
    (core : MVarId → TermElabM Unit) : TermElabM Unit := do
  if (← depthRef.get) != 1 then return ← core mvarId
  let some s ← topSession | core mvarId
  unless kind matches .term && report do return ← withDepth 2 (core mvarId)
  -- Where errors are not made `sorry` (inside `try`, `first`, `<|>`), a block that fails throws, and the
  -- combinator around it backtracks. Proved by another process or at the join, it throws in no process or in
  -- one only: the processes then went down different branches and numbered their blocks differently, and
  -- a helper's report settled a parent's block of the same statement whose tactic failed in `lean` (B634),
  -- or a failure `lean` backtracks over was logged at the join (B642). Every process runs it here instead.
  unless (← read).errToSorry do return ← withDepth 2 (core mvarId)
  if ← structural code then return ← core mvarId
  if ← unshared s code then return ← runUnshared s (core mvarId)
  let some (decl, fvars) ← candidate? s code mvarId | withDepth 2 (core mvarId)
  if let some c ← claimOrLeave s mvarId decl fvars core then
    timed c.index (withDepth 2 (withDeclNameForAuxNaming c.auxName (core mvarId)))
    finishClaimed c decl fvars mvarId

/-- The `case` hook: the body of `have h : t := by tac`, which the tactic expands to `case body => tac`. The
block must be in an error-recovering context, where its failure is logged rather than thrown, and where terms'
errors are made `sorry`, which a combinator can turn off on its own (B634). -/
def caseHook (goal : MVarId) (stx : Syntax) (core : Lean.Elab.Tactic.TacticM Unit) : Lean.Elab.Tactic.TacticM Unit := do
  if (← depthRef.get) != 1 || !(← read).recover || !(← readThe Term.Context).errToSorry then return ← core
  let some s ← topSession | core
  if ← structural stx then return ← core
  if ← unshared s stx then return ← runUnshared s core
  let some (decl, fvars) ← candidate? s stx goal | withDepth 2 core
  if let some c ← claimOrLeave s goal decl fvars (fun m => discard <| Lean.Elab.Tactic.run m core) then
    timed c.index (withDepth 2 (withDeclNameForAuxNaming c.auxName core))
    finishClaimed c decl fvars goal

/-- A main block. With helpers, every message stays in the log, where the join puts a block's where the block
was; tactic snapshots would drain them per tactic, in an order the join cannot enter. The candidate then
leaves no snapshots of the block for the next one's reuse. Where the block has too few `have` blocks for that, no
process leaves one of them to another (`unshared`). -/
def runMain (code : Syntax) (mvarId : MVarId) (core : MVarId → TermElabM Unit) : TermElabM Unit := do
  let cfg ← configRef.get
  let scan ← scanSharedBlocks code
  let parallel := cfg.helpers > 0 && scan.blocks.size ≥ cfg.minBlocks
  withoutTacticIncrementality parallel (runSessionScanned 0 code scan (core mvarId) (some mvarId))

def hook (mvarId : MVarId) (code : Syntax) (kind : TacticMVarKind) (report : Bool)
    (core : MVarId → TermElabM Unit) : TermElabM Unit := do
  if (← depthRef.get) == 0 then runMain code mvarId core else runNested code mvarId kind report core

/-- Installs parallel blocks with up to `helpers` helper processes per candidate, their files under `dir`; `linters`
says whether Lean's linters run after each command. -/
def install (helpers : Nat) (dir : System.FilePath) (linters := false) : IO Unit := do
  -- `LEANER_BLOCK_FORK_AFTER_MS` and `LEANER_BLOCK_MIN` override the thresholds, for tests.
  let forkAfterMs := ((← IO.getEnv "LEANER_BLOCK_FORK_AFTER_MS").bind String.toNat?).getD 150
  let meanBlockMs := ((← IO.getEnv "LEANER_BLOCK_MEAN_MS").bind String.toNat?).getD 30
  let minBlocks := ((← IO.getEnv "LEANER_BLOCK_MIN").bind String.toNat?).getD 4
  let structuralBlocks := ((← IO.getEnv "LEANER_BLOCK_STRUCTURAL").bind String.toNat?).getD 3
  configRef.set { helpers, dir, forkAfterMs, minBlocks, structuralBlocks, meanBlockMs, linters }
  if helpers > 0 then
    IO.FS.createDirAll dir
    -- What a process that died left there would be taken for the report of a block with its name.
    removeFiles dir "pb-"
    tacticBlockHookRef.set (some { run := hook })
    Lean.Elab.Tactic.caseBlockHookRef.set (some { run := caseHook })

/-- Removes the helpers' directory, for a process that made it for itself alone. -/
def removeOwnFiles : IO Unit := do
  let cfg ← configRef.get
  if cfg.helpers > 0 then try IO.FS.removeDirAll cfg.dir catch _ => pure ()

end Lean.Turbo.ParallelBlocks
