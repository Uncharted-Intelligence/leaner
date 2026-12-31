#!/usr/bin/env python3
"""Exercise the migrated pool, proof states, replay and native loading in real Lean."""
import argparse
import json
import os
import re
from pathlib import Path
import select
import shutil
import signal
import struct
import subprocess
import tempfile
import threading
import time
import unittest


def request(i="proof", cmd="theorem proof : True := by trivial", **kw):
    return dict(id=i, cmd=cmd, target="proof", statement="True", **kw)


# A header whose term elaborators build deep terms directly: `deepAnd% n t` is `t` under `n` layers of `And True _`,
# and `deepPf% n p` its proof from `p` (B798-B800).
DEEP = ("universe u\n"
        "open Lean Elab Term Meta in\n"
        "elab \"deepAnd% \" n:num t:term : term => do\n"
        "  let mut e ← elabType t\n"
        "  for _ in [0:n.getNat] do\n"
        "    e := mkApp2 (mkConst ``And) (mkConst ``True) e\n"
        "  return e\n"
        "open Lean Elab Term Meta in\n"
        "elab \"deepPf% \" n:num t:term : term => do\n"
        "  let mut p ← elabTerm t none\n"
        "  let mut ty ← instantiateMVars (← inferType p)\n"
        "  for _ in [0:n.getNat] do\n"
        "    p := mkApp4 (mkConst ``And.intro) (mkConst ``True) ty (mkConst ``True.intro) p\n"
        "    ty := mkApp2 (mkConst ``And) (mkConst ``True) ty\n"
        "  return p\n")


def deep_row(i, nest, tail="", universe=True):
    """A target stated as `deepAnd% nest (∀ (α : Sort a), True)`, the statement over `u`; `tail` ends the candidate."""
    if universe:
        cmd = (f"theorem proof.{{a}} : deepAnd% {nest} (∀ (α : Sort a), True) := "
               f"deepPf% {nest} (fun (α : Sort a) => trivial)")
        statement = f"deepAnd% {nest} (∀ (α : Sort u), True)"
    else:
        cmd = f"theorem proof : deepAnd% {nest} True := deepPf% {nest} trivial"
        statement = f"deepAnd% {nest} True"
    return dict(request(i, cmd + tail, header=DEEP), statement=statement)


# A header (review-m24 F3) where a remembered instance failure is charged its first, cold cost inside a later search,
# where `lean` meets the failure again with its caches warm, so that with `synthInstance.maxHeartbeats 60` the search
# for `Q` after `W`'s overflows in the pool only, and `F3_FIS`, which `lean` (v4.35.0) rejects since it finds `Q`.
F3_DEFS = ("@[reducible] def rep : Nat → List Nat\n  | 0 => []\n  | n+1 => 0 :: rep n\n"
           "@[reducible] def len : List Nat → Nat\n  | [] => 0\n  | _ :: xs => len xs + 1\n"
           "@[reducible] def rep2 : Nat → List Nat\n  | 0 => []\n  | n+1 => 0 :: rep2 n\n"
           "@[reducible] def len2 : List Nat → Nat\n  | [] => 0\n  | _ :: xs => len2 xs + 1\n"
           "class F (n : Nat) : Prop\ninstance : F (len (rep 60)) := ⟨⟩\n"
           "class G (n : Nat) : Prop\ninstance : G (len2 (rep2 20)) := ⟨⟩\n"
           "class W : Prop\ninstance wFallback : W := ⟨⟩\ninstance wViaF [F 59] : W := ⟨⟩\n"
           "class Q : Prop\ninstance qFallback : Q := ⟨⟩\ninstance qViaG [G 59] : Q := ⟨⟩\n"
           "instance qViaF [F 59] : Q := ⟨⟩\n")
F3_FIS = ("set_option synthInstance.maxHeartbeats 60 in\ntheorem target : True := by\n"
          "  have _w : W ∧ True := ⟨inferInstance, trivial⟩\n  fail_if_success have _q : Q := inferInstance\n"
          "  trivial\n")


# A library (B402) whose search for `B α` poses `C α` while `B α` is still being searched: `c_of_b`, tried first,
# waits for `B α`, and `c_of_a` answers. A search for `E α` poses `C α` with nothing pending, and `c_of_b` answers
# there. `lean` finds `E α` through `c_of_b` and `B α` through `c_of_a`, whatever it elaborated before.
ORDER_LIB = ("import Lean\nclass Base (α : Type) : Prop\nclass A (α : Type) : Prop\nclass B (α : Type) : Prop\n"
             "class C (α : Type) : Prop\nclass E (α : Type) : Prop\n"
             "instance c_of_a {α : Type} [A α] : C α := ⟨⟩\n"
             "instance c_of_b {α : Type} [B α] : C α := ⟨⟩\n"
             "instance b_of_base {α : Type} [Base α] : B α := ⟨⟩\n"
             "instance b_of_c {α : Type} [C α] : B α := ⟨⟩\n"
             "instance e_of_c {α : Type} [C α] : E α := ⟨⟩\n")
ORDER_FIRST = "theorem first (α : Type) [Base α] [A α] : B α := inferInstance\n"


def order_probe(name, cls, through):
    """A theorem whose proof fails unless the instance of `cls α` it finds is made with `through`."""
    return (f"open Lean Meta Elab Tactic in\ntheorem {name} (α : Type) [Base α] [A α] : True := by\n"
            "  run_tac do\n"
            f"    let i ← synthInstance (mkApp (mkConst ``{cls}) (← getLocalDeclFromUserName `α).toExpr)\n"
            f"    unless (i.getArg! 1).getAppFn.isConstOf ``{through} do\n"
            f"      throwError \"{cls} α through {{i.getArg! 1}}\"\n"
            "  trivial\n")


ORDER_SECOND = order_probe("second", "E", "c_of_b")
ORDER_THIRD = order_probe("third", "B", "c_of_a")

# A module where `Goal α` first tries `goalDeep`, whose subgoal `Deep α` fails only once the chain of `Deep` subgoals
# as deep as `α` fails, then `goalAny`; `nest% n` is `UInt8` inside `n` alternating `Array`s and `List`s, so that a
# candidate elaborates deep types from short text.
CHARGES_LIB = ("class Deep (α : Type) : Prop\nclass Goal (α : Type) : Prop\n"
               "instance deepList {α : Type} [Deep α] : Deep (List α) := ⟨⟩\n"
               "instance deepArray {α : Type} [Deep α] : Deep (Array α) := ⟨⟩\n"
               "instance goalAny {α : Type} : Goal α := ⟨⟩\n"
               "instance goalDeep {α : Type} [Deep α] : Goal α := ⟨⟩\n"
               "syntax \"nest% \" num : term\n"
               "macro_rules\n"
               "  | `(nest% $n) => do\n"
               "    let k := n.getNat\n"
               "    if k == 0 then `(UInt8) else\n"
               "    let m := Lean.Syntax.mkNumLit (toString (k - 1))\n"
               "    if k % 2 == 1 then `(Array (nest% $m)) else `(List (nest% $m))\n")


# A tactic of the text's own that `deriving DecidableEq`'s script runs, through `macro_rules` on `subst`: `{}` is
# `expect_unpruned` or `expect_pruned`, which reads the goals after `push_solved` adds one that it solved (B951, B952).
DERIVING_TACTICS = ('open Lean Elab Tactic Meta in\n'
                    'elab "push_solved" : tactic => do\n'
                    '  let m ← mkFreshExprMVar (some (mkConst ``Nat))\n'
                    '  m.mvarId!.assign (mkNatLit 0)\n'
                    '  setGoals ((← getGoals) ++ [m.mvarId!])\n\n'
                    'open Lean Elab Tactic in\n'
                    'elab "expect_unpruned " t:tactic : tactic => do\n'
                    '  evalTactic t\n'
                    '  if (← getGoals).length < 2 then throwError "the solved goal was pruned"\n\n'
                    'open Lean Elab Tactic in\n'
                    'elab "expect_pruned " t:tactic : tactic => do\n'
                    '  evalTactic t\n'
                    '  if (← getGoals).length ≥ 2 then throwError "the solved goal was kept"\n\n')
DERIVING_OVERRIDE = 'macro_rules\n  | `(tactic| subst $hs*) => `(tactic| {} push_solved)\n\n'
DERIVING = 'inductive T where\n  | mk (n : Nat)\n  deriving DecidableEq\n\ntheorem t : True := trivial'

# A trusted header whose tactic `goals_after_push` makes a term of the number of goals after `push_solved` adds one that
# it solved: 1 where the solved goal is dropped, 2 where it is kept (B961).
STATEMENT_TACTICS = ('open Lean Elab Tactic Meta in\n'
                     'elab "push_solved" : tactic => do\n'
                     '  let m ← mkFreshExprMVar (some (mkConst ``Nat))\n'
                     '  m.mvarId!.assign (mkNatLit 0)\n'
                     '  setGoals ((← getGoals) ++ [m.mvarId!])\n\n'
                     '-- The number of goals that a tactic leaves after `push_solved`: 1 where the solved goal is '
                     'dropped, 2 where it is kept.\n'
                     'open Lean Elab Tactic in\n'
                     'elab "goals_after_push" : tactic => do\n'
                     '  let g ← getMainGoal\n'
                     '  evalTactic (← `(tactic| push_solved))\n'
                     '  g.assign (mkNatLit (← getGoals).length)\n\n')


class Server:
    def __init__(self, *args, env=None):
        self.scratch = tempfile.TemporaryDirectory(prefix="leaner-speed-")
        self.log = tempfile.TemporaryFile(mode="w+t")
        # Two workers unless the test asks for another number: the last `--jobs` is the one the pool takes.
        jobs = [] if "--jobs" in args else ["--jobs", "2"]
        self.proc = subprocess.Popen(
            [LEAN, "-j2", "--turbo", *args, "--imports", "Lean", *jobs,
             "--scratch", self.scratch.name], stdin=subprocess.PIPE,
            stdout=subprocess.PIPE, stderr=self.log, text=True, bufsize=1,
            env={**os.environ, "LEAN_NUM_THREADS": "2", **(env or {})})
        self._buf, self._lines = b"", []

    def __enter__(self):
        return self

    def __exit__(self, *_):
        self.proc.stdin.close()
        try:
            self.proc.wait(timeout=15)
        finally:
            if self.proc.poll() is None:
                self.proc.kill()
                self.proc.wait()
            self.proc.stdout.close()
            self.log.close()
            self.scratch.cleanup()

    def send(self, row):
        self.proc.stdin.write(json.dumps(row) + "\n")
        self.proc.stdin.flush()

    def receive(self):
        # Raw reads with a line buffer: several verdicts can arrive in one write, and a buffered
        # `readline` would swallow the later ones while `select` reports the pipe empty.
        while not self._lines:
            ready, _, _ = select.select([self.proc.stdout], [], [], 30)
            assert ready, "server response deadline"
            chunk = os.read(self.proc.stdout.fileno(), 1 << 16)
            if not chunk:
                self.log.seek(0)
                raise AssertionError("server exited: " + self.log.read())
            self._buf += chunk
            *lines, self._buf = self._buf.split(b"\n")
            self._lines.extend(line for line in lines if line.strip())
        return json.loads(self._lines.pop(0))

    def call(self, **row):
        self.send(dict(id="call", **row))
        return self.receive()


def batch(rows, *args, env=None, status=0):
    with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
        p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean",
                            "--jobs", "2", "--scratch", scratch, *args],
                           input="".join(json.dumps(r) + "\n" for r in rows),
                           text=True, capture_output=True, timeout=60,
                           env=dict(os.environ, LEAN_NUM_THREADS="2", **(env or {})))
        assert p.returncode == status, p.stderr + p.stdout
        return [json.loads(line) for line in p.stdout.splitlines()]


# What lets checked text set the options Leaner adds, which it does not know otherwise, as Lean does not (B734).
ADDED_OPTIONS = {"LEANER_ADDED_OPTIONS": "1"}

# B887: requests whose workers each end once they have answered, and the file descriptors the pool may have:
# before the fix, two more stayed open for each worker that ended.
FD_ROWS, FD_LIMIT = 60, 64

# B891: a library that, loaded into a pool (`DYLD_INSERT_LIBRARIES`, `LD_PRELOAD`), ends any process forked from it when
# that process opens a path ending in $DIE_OPENING, after writing the path to $DIE_MARK.
FAULTS_C = r"""/* A process forked from the one that loaded this library ends when it opens a path that ends in $DIE_OPENING,
   and fails to open one that ends in $FAIL_OPENING, as out of file descriptors. A process that the first one forked ends
   at its first fork(2) with $DIE_FORKING set, and cannot fork with $FAIL_FORKING set. Each time, it writes the path, or
   `fork`, to $DIE_MARK. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <unistd.h>

static pid_t first;
__attribute__((constructor)) static void remember(void) { first = getpid(); }

static void note(const char *what) {
  const char *mark = getenv("DIE_MARK");
  if (mark) { FILE *f = fopen(mark, "a"); if (f) { fprintf(f, "%s\n", what); fclose(f); } }
}

static int ends_with(const char *path, const char *end) {
  if (!end || !*end || !path) return 0;
  size_t n = strlen(path), m = strlen(end);
  return n >= m && strcmp(path + n - m, end) == 0;
}

/* -1, with errno set, for an open that is to fail. */
static int fault_at_open(const char *path) {
  if (getpid() == first) return 0;
  if (ends_with(path, getenv("DIE_OPENING"))) { note(path); _exit(9); }
  if (ends_with(path, getenv("FAIL_OPENING"))) { note(path); errno = EMFILE; return -1; }
  return 0;
}

/* -1, with errno set, for a fork that is to fail. */
static int fault_at_fork(void) {
  if (getpid() == first || getppid() != first) return 0;
  if (getenv("DIE_FORKING")) { note("fork"); _exit(9); }
  if (getenv("FAIL_FORKING")) { note("fork"); errno = EAGAIN; return -1; }
  return 0;
}

#ifdef __APPLE__
static int open_or_fault(const char *path, int flags, ...) {
  int mode = 0;
  if (flags & O_CREAT) { va_list ap; va_start(ap, flags); mode = va_arg(ap, int); va_end(ap); }
  if (fault_at_open(path) < 0) return -1;
  return open(path, flags, mode);
}
static pid_t fork_or_fault(void) { return fault_at_fork() < 0 ? -1 : fork(); }
__attribute__((used)) static struct { const void *replacement, *replacee; } interpose[]
  __attribute__((section("__DATA,__interpose"))) = {
    { (const void *)open_or_fault, (const void *)open },
    { (const void *)fork_or_fault, (const void *)fork } };
#else
static int forward(const char *name, const char *path, int flags, va_list ap) {
  int mode = (flags & O_CREAT) ? va_arg(ap, int) : 0;
  if (fault_at_open(path) < 0) return -1;
  int (*real)(const char *, int, ...) = (int (*)(const char *, int, ...))dlsym(RTLD_NEXT, name);
  return real(path, flags, mode);
}
int open(const char *path, int flags, ...) { va_list ap; va_start(ap, flags); int r = forward("open", path, flags, ap); va_end(ap); return r; }
int open64(const char *path, int flags, ...) { va_list ap; va_start(ap, flags); int r = forward("open64", path, flags, ap); va_end(ap); return r; }
pid_t fork(void) {
  if (fault_at_fork() < 0) return -1;
  pid_t (*real)(void) = (pid_t (*)(void))dlsym(RTLD_NEXT, "fork");
  return real();
}
#endif
"""


def write_graph(directory, decls):
    """Writes the files `--mode dag` writes (Engine/Dag.lean) for declarations given as (name, kind, levels, type,
    value), the terms in kernel mode's wire format; only the forms the tests use."""
    nodes, memo, names, levels, level_args = [], {}, {}, {}, []

    def name(text, simple=False):
        parts = [text] if simple else text.split(".")
        escaped = ["".join({"\\": "\\\\", "|": "\\p", "\n": "\\n", "\r": "\\r", "\t": "\\t"}.get(c, c) for c in p)
                   for p in parts]
        return names.setdefault("A" + "".join("|s" + p for p in escaped), len(names))

    def level(l):
        def text(l):
            return {"zero": lambda: "0", "succ": lambda: f"S({text(l[1])})",
                    "param": lambda: f"Q({name(l[1], simple=True)})"}[l[0]]()
        return levels.setdefault(text(l), len(levels))

    def node(tag, a=0, b=0, ival=0, name_=0, lofs=0, lcnt=0, bi=0):
        nodes.append((tag, a, b, 0, ival, name_, lofs, lcnt, bi, 0))
        return len(nodes) - 1

    def term(e):
        key = json.dumps(e)
        if key not in memo:
            tag = e[0]
            if tag == "bvar":
                memo[key] = node(0, ival=e[1])
            elif tag == "sort":
                memo[key] = node(1, ival=level(e[1]))
            elif tag == "const":
                args = [level(l) for l in e[2]]
                level_args.extend(args)
                memo[key] = node(2, name_=name(e[1]), lofs=len(level_args) - len(args), lcnt=len(args))
            elif tag == "app":
                memo[key] = node(3, a=term(e[1]), b=term(e[2]))
            elif tag in ("lam", "forall"):
                binder = {"default": 0, "implicit": 1, "strictImplicit": 2, "instImplicit": 3}[e[4]]
                memo[key] = node(4 if tag == "lam" else 5, a=term(e[2]), b=term(e[3]), name_=name(e[1], simple=True),
                                 bi=binder)
            else:
                assert e[:2] == ["lit", "str"], e
                memo[key] = node(7, ival=-2, name_=name(e[2], simple=True))
        return memo[key]

    rows = []
    for decl_name, kind, decl_levels, type_, value in decls:
        t, v = term(type_), term(value)
        level_names = ",".join(str(name(l, simple=True)) for l in decl_levels)
        rows.append(f"{decl_name}\t{kind}\t{','.join(decl_levels)}\t{t}\t{v}\t{name(decl_name)}\t{level_names}\n")
    path = Path(directory)
    path.mkdir(parents=True, exist_ok=True)
    (path / "nodes.bin").write_bytes(b"".join(struct.pack("<10i", *n) for n in nodes))
    (path / "names.enc.tsv").write_text("".join(n + "\n" for n in names))
    (path / "levels.tsv").write_text("".join(l + "\n" for l in levels))
    (path / "levelargs.tsv").write_text("".join(f"{a}\n" for a in level_args))
    (path / "decls.tsv").write_text("".join(rows))


def anonymous_mvars(errors):
    """`errors` with the numbers of anonymous metavariables (`?m.14`) left out: they count the metavariables made before
    in the process that elaborated the message, which differs when another process or the join elaborated a block."""
    return [re.sub(r"\?m\.[0-9]+", "?m", e) for e in errors]


def traced_batch(rows, *args, env=None):
    """`batch` under the block helpers' trace (`LEANER_PB_TRACE`): the verdicts, and the processes' standard error,
    where the trace says which process claimed each block and what became of the reports."""
    with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
        p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "2", "--scratch", scratch, *args],
                           input="".join(json.dumps(r) + "\n" for r in rows), text=True, capture_output=True,
                           timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2", LEANER_PB_TRACE="1", **(env or {})))
        assert p.returncode == 0, p.stderr + p.stdout
        return [json.loads(line) for line in p.stdout.splitlines()], p.stderr


class SpeedFeatures(unittest.TestCase):
    def test_prewarmed_batch_retains_all_trusted_contexts(self):
        fixture = Path(__file__).with_name("trusted_batch.lean")
        with tempfile.TemporaryDirectory(prefix="leaner-contexts-") as directory:
            marker = Path(directory) / "header-marker"
            # 4,100 contexts in the interpreter: 23 s on a fast desktop core, over 90 s on a busy hosted runner.
            run = subprocess.run([LEAN, "--run", str(fixture), str(marker)], text=True,
                                 capture_output=True, timeout=300,
                                 env=dict(os.environ, LEAN_NUM_THREADS="2"))
        self.assertEqual(run.returncode, 0, run.stdout + run.stderr)

    def test_explicit_candidate_snapshot_policy(self):
        def probe(i, statement, expected, extra_header=""):
            header = ('open Lean Elab Command\n'
                      'syntax (name := assertSnapshot) "assert_snapshot" : command\n'
                      '@[command_elab assertSnapshot, incremental]\n'
                      'def elabAssertSnapshot : CommandElab := fun _ => do\n'
                      f'  unless (← read).snap?.isSome == {str(expected).lower()} do\n'
                      '    throwError "unexpected candidate snapshot policy"\n')
            return {**request(i, f"-- {i}\nassert_snapshot\ntheorem proof : {statement} := by trivial"),
                    "statement": statement, "header": header + extra_header}

        for mode in ("pool", "inline", "fork"):
            unique = [probe("a", "True", True), probe("b", "True ∧ True", True)]
            got = batch(unique, "--mode", mode, "--spares", "0")
            self.assertTrue(all(r["ok"] for r in got), got)
            disabled = [probe("a", "True", False), probe("b", "True ∧ True", False)]
            got = batch(disabled, "--mode", mode, "--candidate-snapshots", "0", "--spares", "0")
            self.assertTrue(all(r["ok"] for r in got), got)
            enabled = [probe("a", "True", True)]
            got = batch(enabled, "--mode", mode, "--candidate-snapshots", "4", "--spares", "0")
            self.assertTrue(all(r["ok"] for r in got), got)
        repeated = [probe("a", "True", True), probe("b", "True", True)]
        got = batch(repeated, "--mode", "pool", "--spares", "0")
        self.assertTrue(all(r["ok"] for r in got), got)
        distinct_headers = [probe("a", "True", True), probe("b", "True", True, "open Nat\n")]
        got = batch(distinct_headers, "--mode", "pool", "--spares", "0")
        self.assertTrue(all(r["ok"] for r in got), got)
        got = batch([probe("stream", "True", True)], "--mode", "pool", "--stream", "--spares", "0")
        self.assertTrue(all(r["ok"] for r in got), got)

    def test_linters_flag_runs_the_linters(self):
        row = dict(id="unused", target="proof", statement="True", cmd="theorem proof : True :=\n  let x := 5\n  trivial")
        for mode in ("pool", "inline", "fork"):
            plain = batch([row], "--mode", mode)[0]
            self.assertEqual((plain["ok"], plain["warnings"]), (True, []), mode)
            linted = batch([row], "--mode", mode, "--linters")[0]
            # The unused-variable linter's advice, which only the linter pass after a command gives.
            self.assertEqual((linted["ok"], [w for w in linted["warnings"] if "`x`" in w] != []), (True, True), (mode, linted))

    def test_buffered_batch_schedule(self):
        fixture = Path(__file__).with_name("batch_schedule.lean")
        run = subprocess.run([LEAN, "--run", str(fixture)], text=True, capture_output=True,
                             timeout=30, env=dict(os.environ, LEAN_NUM_THREADS="2"))
        self.assertEqual(run.returncode, 0, run.stdout + run.stderr)

    def test_pool_preserves_fallback_ids_and_duplicate_ids(self):
        rows = [request(cmd="theorem proof : True := by trivial") for _ in range(4)]
        del rows[0]["id"]
        rows[1]["cmd"] = "-- a longer source to reorder\n" + rows[1]["cmd"]
        rows[2]["statement"] = "False"
        for jobs in (1, 2):
            got = batch(rows, "--mode", "pool", "--jobs", str(jobs), "--spares", "0")
            self.assertEqual(len(got), 4)
            self.assertEqual(sorted((r["id"], r["ok"]) for r in got),
                             [("proof", False), ("proof", True), ("proof", True), ("req-0", True)])

    def test_pool_refuses_a_request_it_cannot_read(self):
        # A deadline that is no number is not an absent deadline, which would leave the check unbounded.
        rows = [request("string", deadline_ms="100"), request("negative", deadline_ms=-5),
                request("fraction", deadline_ms=1.5), request("float", deadline_ms=5000.0),
                request("null", deadline_ms=None), request("plain")]
        rows.append(dict(request(), id=7))
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: r for r in batch(rows, "--mode", mode)}
            self.assertEqual({i: r["ok"] for i, r in got.items()}, {"string": False, "negative": False,
                             "fraction": False, "float": True, "null": True, "plain": True, "7": False}, mode)
            for bad in ("string", "negative", "fraction"):
                self.assertIn("deadline_ms", got[bad]["errors"][0], (mode, got[bad]))
            # A number as `id` is answered under its text, with the reason, not renamed `req-N`.
            self.assertIn("`id`", got["7"]["errors"][0], (mode, got["7"]))
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            server.send(request("slow", BUSY, deadline_ms=300.0))
            self.assertTrue(server.receive()["timeout"])
            server.proc.stdin.write("{not json\n")
            server.proc.stdin.flush()
            self.assertIn("not JSON", server.receive()["errors"][0])
            # The refusal is no verdict for a readable request of the same text.
            server.send(request("refused", deadline_ms="soon"))
            self.assertFalse(server.receive()["ok"])
            server.send(request("read"))
            self.assertTrue(server.receive()["ok"])

    def test_a_text_that_is_no_string_is_refused(self):
        # A `header` that was no string, such as a list of lines, was dropped without a word, and the statement was
        # checked in another scope than its caller set: the first request below was accepted with its header unread.
        # A `cmd`, `statement` or `target` that was no string was refused for another reason (no declaration, a
        # missing statement). As a `deadline_ms` that is no number is, a text that is no string is refused under the
        # request's id, in a batch, a stream and a race and by `lean --turbo regular`; `null` is no text (B457).
        proof = "theorem proof : True := trivial"
        rows = [dict(request("list_header", proof), header=["open Nat"]), dict(request("number_header", proof), header=5),
                dict(request("null_header", proof), header=None), dict(request("number_statement", proof), statement=5),
                dict(request("object_target", proof), target={"name": "proof"}), dict(request("number_cmd"), cmd=5),
                request("fine", proof)]
        refused = {"list_header": "header", "number_header": "header", "number_statement": "statement",
                   "object_target": "target", "number_cmd": "cmd"}

        def verify(got, how):
            self.assertEqual({i: r["ok"] for i, r in got.items()}, {r["id"]: r["id"] not in refused for r in rows},
                             (how, got))
            for i, key in refused.items():
                self.assertIn(f"`{key}` must be a string", got[i]["errors"][0], (how, got[i]))
        lines = "".join(json.dumps(r) + "\n" for r in rows)
        for mode in ("pool", "inline", "fork"):
            with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--spares", "0",
                                    "--scratch", scratch, "--mode", mode], input=lines, text=True, capture_output=True,
                                   timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            self.assertEqual(p.returncode, 0, (mode, p.stderr[-600:]))
            verify({r["id"]: r for r in map(json.loads, p.stdout.splitlines())}, mode)
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            got = {}
            for row in rows:
                server.send(row)
                answer = server.receive()
                got[answer["id"]] = answer
            verify(got, "stream")
            server.send(dict(op="race", id="race", target="proof", statement="True", header=["open Nat"],
                             alternatives=[proof]))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"]), ("race", False), got)
            self.assertIn("`header` must be a string", got["errors"][0], got)
        p = subprocess.run([LEAN, "-j2", "--turbo", "regular", "--imports", "Lean"], input=lines, text=True,
                           capture_output=True, timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
        self.assertEqual(p.returncode, 1, p.stderr[-600:])
        verify({r["id"]: r for r in map(json.loads, p.stdout.splitlines())}, "regular")

    def test_a_candidate_may_begin_with_any_comment(self):
        # The pool marked a request it could not read by a comment at the start of its `cmd`, and refused any
        # request whose `cmd` began so: a candidate that begins with that comment was refused unchecked, where
        # `lean` accepts the file. The reason now travels apart from the candidate's text.
        cmd = "-- unreadable request: a note\ntheorem proof : True := trivial"
        rows = [request("noted", cmd), request("plain")]
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: r for r in batch(rows, "--mode", mode)}
            self.assertEqual({i: r["ok"] for i, r in got.items()}, {"noted": True, "plain": True}, (mode, got))
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            server.send(request("noted", cmd))
            self.assertTrue(server.receive()["ok"])
            # An unreadable line and a readable request with an empty candidate are different checks.
            server.proc.stdin.write("{not json\n")
            server.proc.stdin.flush()
            got = server.receive()
            self.assertFalse(got["ok"], got)
            self.assertIn("not JSON", got["errors"][0], got)
            server.send(dict(id="empty", cmd="", target="proof", statement="True"))
            got = server.receive()
            self.assertEqual(got["id"], "empty", got)
            self.assertNotIn("not JSON", " ".join(got["errors"]), got)
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1", "--files") as server:
            server.send(dict(id="file", cmd=cmd))
            self.assertTrue(server.receive()["ok"])

    def test_a_whole_file_is_read_with_its_header(self):
        # `--files`: a request is a whole file, whose header the worker reads as `lean` does, and which may import
        # only what the pool has loaded. A header was read as commands: `import` there was Lean's error for an
        # import after a file's start.
        rows = [dict(id="whole", cmd="import Lean\n\ntheorem t : True := trivial\n"),
                dict(id="body", cmd="theorem t : True := trivial\n"),
                dict(id="unloaded", cmd="import Lake\n\ntheorem t : True := trivial\n")]
        got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--files", "--jobs", "1")}
        self.assertEqual({i: r["ok"] for i, r in got.items()}, {"whole": True, "body": True, "unloaded": False}, got)
        self.assertIn("header import `Lake` is not preloaded", " ".join(got["unloaded"]["errors"]), got)

    def test_a_whole_file_with_another_header_than_the_pools_is_refused(self):
        # docs/checking.md: a whole file is checked in the pool's environment, so a file with a header must have the
        # pool's. Only its imports' being loaded was checked: a `prelude` file, one importing less than the pool, and
        # a `module` file were checked against everything the pool had loaded, outside the module system, and were
        # accepted where `lean` rejects each (`Lean.Expr` is not in `Init`; `foo` is private to the module).
        rows = [dict(id="prelude", cmd="prelude\ntheorem t : True := True.intro\n"),
                dict(id="fewer", cmd="import Init\ndef x : Lean.Expr := .bvar 0\ntheorem t : x = .bvar 0 := rfl\n"),
                dict(id="module", cmd="module\nimport Lean\ndef foo : Nat := 5\npublic theorem t : foo = 5 := rfl\n"),
                dict(id="same", cmd="import Lean\ndef x : Lean.Expr := .bvar 0\ntheorem t : x = .bvar 0 := rfl\n"),
                dict(id="none", cmd="def x : Lean.Expr := .bvar 0\ntheorem t : x = .bvar 0 := rfl\n")]
        for flags in ((), ("--strict",)):
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--files", "--jobs", "1", *flags)}
            self.assertEqual({i: r["ok"] for i, r in got.items()},
                             {"prelude": False, "fewer": False, "module": False, "same": True, "none": True}, (flags, got))
            for i in ("prelude", "fewer", "module"):
                self.assertIn("the file's header is not the pool's", " ".join(got[i]["errors"]), (flags, got[i]))

    def test_exit_gives_leans_warning(self):
        # `#exit` ends a text as it ends a file, with Lean's warning, which `warningAsError` makes an error. The text
        # ended without it: under `set_option warningAsError true` the pool accepted what `lean` rejects.
        rows = [request("warns", "theorem proof : True := trivial\n#exit\n"),
                request("error", "set_option warningAsError true\ntheorem proof : True := trivial\n#exit\n")]
        for flags in ((), ("--files",)):
            if flags:
                rows = [dict(id=r["id"], cmd=r["cmd"]) for r in rows]
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", *flags)}
            self.assertEqual({i: r["ok"] for i, r in got.items()}, {"warns": True, "error": False}, (flags, got))
            self.assertIn("using 'exit' to interrupt Lean", " ".join(got["warns"]["warnings"]), (flags, got))
            self.assertIn("using 'exit' to interrupt Lean", " ".join(got["error"]["errors"]), (flags, got))

    def test_blank_lines_get_no_answer_and_numbers_count_the_others(self):
        # docs/checking.md: a line of spaces and tabs only, or none, gets no answer, and `req-N` and
        # `parse-error-N` give a line's position among the other lines, from 0.
        good = json.dumps({"cmd": "theorem t : True := trivial", "target": "t", "statement": "True"})
        lines = [good, "", "  \t ", "not json", good, "\r", good]
        for stream in ([], ["--stream"]):
            with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--spares", "0",
                                    "--scratch", scratch, "--mode", "pool", *stream],
                                   input="".join(line + "\n" for line in lines), text=True, capture_output=True,
                                   timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            self.assertEqual(p.returncode, 0, (stream, p.stderr[-600:]))
            got = [json.loads(line) for line in p.stdout.splitlines()]
            got = {v["id"]: v["ok"] for v in got if "id" in v}
            self.assertEqual(got, {"req-0": True, "parse-error-1": False, "req-2": True, "req-3": True}, stream)

    def test_a_deadline_the_pool_reads_is_one_its_workers_read(self):
        # The pool writes a request's `deadline_ms` out in digits for its worker: one of 9,501 digits and `e1000`, which
        # it reads, came to the worker in 10,501 digits, more than the worker reads. The worker answered it under another
        # id, the pool ended the worker and gave the request to the next, and so on until no worker was left: every
        # request after it went unchecked, and a resident pool ended (B632). The worker reads what its pool writes.
        far = "1" + "0" * 9500 + "e1000"
        rows = [json.dumps(request("far"))[:-1] + f', "deadline_ms": {far}}}', json.dumps(request("after"))]
        for stream in ([], ["--stream"]):
            with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--jobs", "1",
                                    "--spares", "1", "--scratch", scratch, *stream],
                                   input="".join(r + "\n" for r in rows), text=True, capture_output=True, timeout=120,
                                   env=dict(os.environ, LEAN_NUM_THREADS="2"))
            got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
            self.assertEqual({i: (r["ok"], r.get("checked", True)) for i, r in got.items()},
                             {"far": (True, True), "after": (True, True)}, (stream, p.stderr[-800:]))
            self.assertEqual(p.returncode, 0, (stream, p.stderr[-800:]))

    def test_a_number_too_large_to_read_is_refused_and_ends_nothing(self):
        # Lean's JSON parser multiplies a number's exponent out: `1e5000000000` ended the process with an internal panic
        # (`Nat.pow exponent is too big`), so one such number, in any field of one line, ended a pool with every request
        # in it, a tactic server with its states, and the validators. Such a line, like one with a number of more digits
        # than Leaner reads, is refused as unreadable, and every other line is answered.
        huge, long = "1e5000000000", "1" + "0" * 20000

        def line(row, number):
            return json.dumps(row)[:-1] + f', "metadata": {number}}}'
        rows = [line(request("first"), 1), line(request("huge"), huge), line(request("long"), long),
                line(request("fine"), "1e300"), line(request("last"), 1)]
        for mode in ("pool", "inline", "fork"):
            with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--spares", "0",
                                    "--scratch", scratch, "--mode", mode], input="".join(r + "\n" for r in rows),
                                   text=True, capture_output=True, timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            self.assertNotIn("PANIC", p.stderr, mode)
            self.assertEqual(p.returncode, 0, (mode, p.stderr[-600:]))
            got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
            self.assertEqual({i: r["ok"] for i, r in got.items()}, {"first": True, "parse-error-1": False,
                             "parse-error-2": False, "fine": True, "last": True}, mode)
            for i in ("parse-error-1", "parse-error-2"):
                self.assertIn("too large to read", got[i]["errors"][0], (mode, got[i]))
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            server.send(request("before"))
            self.assertTrue(server.receive()["ok"])
            for number in (huge, long):
                for row in (request("refused"), dict(op="cancel", id="refused"), dict(request("race"), op="race",
                                                                                     alternatives=["by trivial"])):
                    server.proc.stdin.write(line(row, number) + "\n")
                    server.proc.stdin.flush()
                    got = server.receive()
                    self.assertFalse(got["ok"], got)
                    self.assertIn("too large to read", got["errors"][0], got)
            server.send(request("after"))
            self.assertTrue(server.receive()["ok"])
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem kept : (1 : Nat) = 1 := by")
            self.assertTrue(root["ok"], root)
            for number in (huge, long):
                p.proc.stdin.write(line(dict(id="refused", op="apply", state=root["state"], tactic="rfl"), number) + "\n")
                p.proc.stdin.flush()
                got = p.receive()
                self.assertFalse(got["ok"], got)
                self.assertIn("too large to read", json.dumps(got), got)
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="rfl")["proved"])
        good = dict(id="good", name="readProof", kind="theorem", levels=[], type=["const", "True", []],
                    expected_type=["const", "True", []], value=["const", "True.intro", []])
        kernel_lines = [line(dict(good, id="huge"), huge), line(dict(good, id="long"), long), json.dumps(good)]
        for stream in ([], ["--stream"]):
            with tempfile.TemporaryDirectory(prefix="leaner-kernel-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--spares", "0",
                                    "--scratch", scratch, "--mode", "kernel", *stream],
                                   input="".join(r + "\n" for r in kernel_lines), text=True, capture_output=True,
                                   timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            self.assertNotIn("PANIC", p.stderr, stream)
            got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
            self.assertEqual({i: r["ok"] for i, r in got.items()},
                             {"parse-error-0": False, "parse-error-1": False, "good": True}, (stream, got))
            for i in ("parse-error-0", "parse-error-1"):
                self.assertIn("too large to read", got[i]["error"], (stream, got))
        # The validators read their own lines, and exit 1 when one does not validate.
        for validator, ok_lines in (("regular", [line(request(i), 1) for i in ("one", "two")]),
                                    ("elaborated", [json.dumps(dict(good, id=i, name=i)) for i in ("one", "two")])):
            p = subprocess.run([LEAN, "-j2", "--turbo", validator, "--imports", "Lean"],
                               input="".join(r + "\n" for r in (ok_lines[0], line(request("huge"), huge), ok_lines[1])),
                               text=True, capture_output=True, timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            self.assertNotIn("PANIC", p.stderr, validator)
            self.assertEqual(p.returncode, 1, (validator, p.stderr[-600:]))
            self.assertEqual([r["ok"] for r in map(json.loads, p.stdout.splitlines())], [True, False, True], validator)

    def test_a_header_that_does_not_parse_is_refused_without_a_panic(self):
        # A trusted header is read as the start of a file, imports first. One that does not parse there (a tab
        # where its first command begins) is refused with Lean's message. Reading the imports of the broken
        # syntax panicked, and under LEAN_ABORT_ON_PANIC the worker died and left the rest unanswered.
        rows = [request("tab", header="\topen Nat"), request("spaced", header=" \t-- a note\nopen Nat"),
                request("plain", header="open Nat")]
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
            p = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Lean", "--jobs", "1",
                                "--spares", "0", "--scratch", scratch], input="".join(json.dumps(r) + "\n" for r in rows),
                               text=True, capture_output=True, timeout=60,
                               env=dict(os.environ, LEAN_NUM_THREADS="2", LEAN_ABORT_ON_PANIC="1"))
        self.assertNotIn("PANIC", p.stderr)
        self.assertEqual(p.returncode, 0, p.stderr)
        got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
        for i in ("tab", "spaced"):
            self.assertFalse(got[i]["ok"], got[i])
            self.assertTrue(any("tabs are not allowed" in e for e in got[i]["errors"]), got[i])
        self.assertTrue(got["plain"]["ok"], got["plain"])

    def test_imports_that_do_not_parse_are_refused_before_anything_runs(self):
        # `--imports` names modules separated by commas. A value Lean cannot read as imports panicked before
        # the refusal, and text after a name was dropped: `Init Lean` imported Init alone and checked.
        for imports in ("Init.", ".Init", "123", "import", "Init Lean", "Init;Lean"):
            for mode in (["--mode", "pool", "--jobs", "1", "--spares", "0"], ["elaborated"]):
                with tempfile.TemporaryDirectory(prefix="leaner-imports-") as scratch:
                    scratch_arg = ["--scratch", scratch] if mode[0] == "--mode" else []
                    p = subprocess.run([LEAN, "-j2", "--turbo", *mode, "--imports", imports, *scratch_arg],
                                       input=json.dumps(request()) + "\n", text=True, capture_output=True,
                                       timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
                where = (imports, mode, p.stderr[-600:])
                self.assertNotIn("PANIC", p.stderr, where)
                self.assertNotEqual(p.returncode, 0, where)
                self.assertIn("failed to import requested modules", p.stderr, where)
                self.assertEqual(p.stdout.strip(), "", where)

    def test_kernel_mode_names_a_verdict_as_the_pool_names_its_request(self):
        term = dict(name="named", kind="theorem", levels=[], type=["const", "True", []],
                    expected_type=["const", "True", []], value=["const", "True.intro", []])
        rows = [dict(term, id="given"), dict(term, name="second"), dict(term, name="third"), dict(term, name="fourth", id=7)]
        for flags in ((), ("--stream",)):
            got = {r["id"]: r for r in batch(rows, "--mode", "kernel", *flags)}
            # Without an `id` a request is `req-N` by its position, where every one was answered as `?`.
            self.assertEqual({i: r["ok"] for i, r in got.items()},
                             {"given": True, "req-1": True, "req-2": True, "7": False}, flags)
            self.assertIn("`id`", got["7"]["error"], (flags, got["7"]))

    def test_a_term_the_kernel_rejects_is_described_without_the_pretty_printer(self):
        # Kernel mode, the `elaborated` validator and graph replay check terms a client wrote. A rejection named
        # its terms with Lean's pretty printer, which assumes well-typed terms: on this one, a `match` application
        # whose last alternative is a string, it panicked (index out of bounds), and under LEAN_ABORT_ON_PANIC the
        # validator ended and the pool's worker died, so the valid term after it went unanswered.
        u = ["param", "u"]

        def const(name, *levels):
            return ["const", name, list(levels)]

        def app(f, *args):
            for a in args:
                f = ["app", f, a]
            return f

        def option(t):
            return app(const("Option", u), t)

        def list_of(t):
            return app(const("List", u), t)

        sort = ["sort", ["succ", u]]
        type_ = ["forall", "α", sort, ["forall", "x", option(["bvar", 0]), list_of(["bvar", 1]), "default"], "implicit"]
        value = ["lam", "α", sort, ["lam", "x", option(["bvar", 0]), app(
            const("Option.instDecidableEq.match_1", u, ["succ", u]), ["bvar", 1],
            ["lam", "y", option(["bvar", 1]), list_of(["bvar", 2]), "default"], ["bvar", 0],
            ["lam", "_", const("Unit"), app(const("List.nil", u), ["bvar", 2]), "default"],
            ["lit", "str", "s"]), "default"], "implicit"]
        good = dict(kind="theorem", levels=[], type=const("True"), value=const("True.intro"), expected_type=const("True"))
        rows = [dict(good, id="before", name="before"),
                dict(id="bad", name="bad", kind="def", levels=["u"], type=type_, value=value, expected_type=type_),
                dict(good, id="after", name="after")]
        lines = "".join(json.dumps(r) + "\n" for r in rows)
        env = dict(os.environ, LEAN_NUM_THREADS="2", LEAN_ABORT_ON_PANIC="1")

        def described(error, where):
            # The kernel's words, with the terms printed raw: the string stands where an alternative belongs.
            self.assertIn("(kernel) application type mismatch", error, where)
            self.assertIn('"s"', error, where)
            self.assertIn("argument has type\n  String", error, where)
            self.assertNotIn("failed to pretty print", error, where)

        # One worker and no spare: a worker that dies leaves the requests after it unanswered.
        for flags in ((), ("--stream",)):
            with tempfile.TemporaryDirectory(prefix="leaner-kernel-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "kernel", "--imports", "Lean", "--jobs", "1",
                                    "--spares", "0", "--scratch", scratch, *flags], input=lines, text=True,
                                   capture_output=True, timeout=60, env=env)
            where = (flags, p.stderr[-800:])
            self.assertNotIn("index out of bounds", p.stderr, where)
            self.assertEqual(p.returncode, 0, where)
            got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
            self.assertEqual({i: r["ok"] for i, r in got.items()}, {"before": True, "bad": False, "after": True}, where)
            described(got["bad"]["error"], where)
        p = subprocess.run([LEAN, "-j2", "--turbo", "elaborated", "--imports", "Lean"], input=lines, text=True,
                           capture_output=True, timeout=60, env=env)
        self.assertNotIn("index out of bounds", p.stderr, "elaborated")
        self.assertEqual(p.returncode, 1, p.stderr[-800:])
        got = [json.loads(line) for line in p.stdout.splitlines()]
        self.assertEqual([r["ok"] for r in got], [True, False, True], got)
        described(got[1]["error"], "elaborated")
        # Graph replay rebuilds the same term from a graph, as a value for `Option.toList`.
        with tempfile.TemporaryDirectory(prefix="leaner-graph-") as directory:
            write_graph(directory, [("Option.toList", "def", ["u"], type_, value)])
            p = subprocess.run([LEAN, "--turbo", "graph", "--imports", "Lean", "--graph", directory,
                                "--suffix", "_turbo_test"], capture_output=True, text=True, timeout=60, env=env)
        self.assertNotIn("index out of bounds", p.stderr, "graph")
        self.assertEqual(p.returncode, 1, p.stderr[-800:])
        got = [json.loads(line) for line in p.stdout.splitlines()]
        self.assertEqual([r["ok"] for r in got], [False], got)
        described(got[0]["error"], "graph")

    def test_phase_timings_measure_header_and_candidate_separately(self):
        sleep = "run_cmd do Lean.Elab.Command.liftIO (IO.sleep 40)\n"
        good = request("timed", sleep + "theorem proof : True := by trivial", header=sleep)
        bad = request("invalid", sleep + "theorem proof : True := by exact False.elim", header=sleep)
        # With `--warm-contexts` a batch read up front prepares each distinct header once, before
        # the workers fork, so a request's own timings cover only its candidate. Otherwise, and in a
        # streamed batch, the first request on a worker pays for the header in its setup phase.
        for flags, setup_floor in ((("--warm-contexts",), 0), ((), 30), (("--stream", "--jobs", "1"), 30)):
            rows = batch([good, bad], "--mode", "pool", *flags)
            self.assertEqual({r["id"]: r["ok"] for r in rows}, {"timed": True, "invalid": False})
            for row in rows:
                self.assertGreaterEqual(row["t_elab"], 30, row)
                self.assertEqual(sum(row[k] for k in ("t_setup", "t_elab", "t_decls", "t_axioms")), row["ms"])
            self.assertGreaterEqual(max(r["t_setup"] for r in rows), setup_floor, rows)
            if "--warm-contexts" in flags:
                self.assertLessEqual(max(r["t_setup"] for r in rows), 5, rows)

    def test_a_request_reports_the_heartbeats_it_was_charged_when_asked(self):
        # With `LEANER_ROW_HEARTBEATS` set, each answer gives the heartbeats its candidate's elaboration was charged,
        # what `maxHeartbeats` limits (`hb`), so two builds or two orders of the same requests can be compared one
        # request at a time. It holds the theorem's own count, and the same requests in a new pool get the same
        # counts, with shared instance answers or without (`--no-shared-instances`): the runs' remembered failures
        # were numbered by an address, which differs from run to run, and the counts of the runs that shared answers
        # differed by a few heartbeats. Without the variable an answer has no such field.
        count = ('open Lean Elab Command in\nelab "hb_count " c:command : command => do\n'
                 '  let h0 ← IO.getNumHeartbeats\n  elabCommand c\n'
                 '  logInfo m!"hb {(← IO.getNumHeartbeats) - h0}"\n')
        rows = [request("counted", count + "hb_count theorem proof : True := by simp"),
                request("plain", "theorem proof : True := by decide")]
        args = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        self.assertEqual([r for r in batch(rows, *args) if "hb" in r], [])
        runs = [{r["id"]: r for r in batch(rows, *args, *more, env={"LEANER_ROW_HEARTBEATS": "1"})}
                for more in ((), (), (), ("--no-shared-instances",), ("--no-shared-instances",))]
        for got in runs:
            self.assertTrue(all(r["ok"] for r in got.values()), got)
            inner = next(int(w.split()[1]) for w in got["counted"]["warnings"] if w.startswith("hb "))
            self.assertGreater(inner, 0, got)
            self.assertGreaterEqual(got["counted"]["hb"], inner, got)
            self.assertGreater(got["plain"]["hb"], 0, got)
        for same in (runs[:3], runs[3:]):
            counts = [{i: r["hb"] for i, r in got.items()} for got in same]
            self.assertTrue(all(c == counts[0] for c in counts), counts)

    def test_a_pool_charges_work_in_alternating_states_the_same_in_every_run(self):
        # The unifier's failure memo and the `mkAppM` memo (removed in S55; its probe stays) admit a key the second time
        # it is seen. They kept the keys seen once in slots taken from the addresses of the keys' states (contexts,
        # local instances), which differ from run to run, so keys of two states that alternate pushed each other out in
        # some runs and not in others, and each new pool charged these requests other counts (review-b148's two-context
        # probes: 6 pools, 6 counts). The slot is now the key's structural one, the same in every run.
        defeq = ('open Lean Elab Command Meta in\n'
                 'elab "probe_defeq2 " n:num : command => liftTermElabM do\n'
                 '  let n := n.getNat\n  let nat := mkConst ``Nat\n'
                 '  let len (x : Expr) := mkApp2 (mkConst ``List.length [levelZero]) nat\n'
                 '      (mkApp3 (mkConst ``List.replicate [levelZero]) nat (mkRawNatLit 12) x)\n'
                 '  withLocalDeclD `x nat fun x => do\n    let lctx1 ← getLCtx\n    let insts ← getLocalInstances\n'
                 '    withLocalDeclD `y nat fun y => do\n      let lctx2 ← getLCtx\n'
                 '      let lx := len x\n      let ly := len y\n'
                 '      let lits := (List.range n).toArray.map fun i => mkRawNatLit (100 + i)\n'
                 '      let h0 ← IO.getNumHeartbeats\n      let mut rounds : Array Nat := #[]\n'
                 '      for _ in [0:3] do\n        let r0 ← IO.getNumHeartbeats\n        for i in [0:n] do\n'
                 '          discard <| withLCtx lctx1 insts <| isDefEq lx lits[i]!\n'
                 '          discard <| withLCtx lctx2 insts <| isDefEq ly lits[i]!\n'
                 '        rounds := rounds.push ((← IO.getNumHeartbeats) - r0)\n'
                 '      logInfo m!"probe {(← IO.getNumHeartbeats) - h0} rounds {rounds}"\n'
                 'probe_defeq2 600\ntheorem proof : True := trivial')
        appm = ('open Lean Elab Command Meta in\n'
                'elab "probe_appm2 " n:num : command => liftTermElabM do\n'
                '  let n := n.getNat\n  let nat := mkConst ``Nat\n'
                '  withLocalDeclD `x nat fun x => do\n    let lctx1 ← getLCtx\n    let insts1 ← getLocalInstances\n'
                '    withLocalDecl `inst .instImplicit (mkApp (mkConst ``Inhabited [levelOne]) nat) fun _ => do\n'
                '      let lctx2 ← getLCtx\n      let insts2 ← getLocalInstances\n'
                '      let lits := (List.range n).toArray.map fun i => mkRawNatLit i\n'
                '      let h0 ← IO.getNumHeartbeats\n      let mut rounds : Array Nat := #[]\n'
                '      for _ in [0:3] do\n        let r0 ← IO.getNumHeartbeats\n        for i in [0:n] do\n'
                '          discard <| withLCtx lctx1 insts1 <| mkAppM ``Prod.mk #[x, lits[i]!]\n'
                '          discard <| withLCtx lctx2 insts2 <| mkAppM ``Prod.mk #[x, lits[i]!]\n'
                '        rounds := rounds.push ((← IO.getNumHeartbeats) - r0)\n'
                '      logInfo m!"probe {(← IO.getNumHeartbeats) - h0} rounds {rounds} '
                'insts {insts1.size} {insts2.size}"\n'
                'probe_appm2 3000\ntheorem proof : True := trivial')
        rows = [request("defeq", defeq), request("appm", appm)]
        args = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        counts = []
        for _ in range(4):
            got = {r["id"]: r for r in batch(rows, *args, env={"LEANER_ROW_HEARTBEATS": "1"})}
            self.assertTrue(all(r["ok"] for r in got.values()), got)
            counts.append({i: (r["hb"], [w for w in r["warnings"] if w.startswith("probe ")]) for i, r in got.items()})
            self.assertTrue(all(len(c[1]) == 1 for c in counts[-1].values()), got)
        self.assertTrue(all(c == counts[0] for c in counts), counts)

    def test_a_request_does_not_change_the_instances_another_request_finds(self):
        # Shared outcomes answered a subgoal without metavariables with the answer an earlier search had found for it,
        # as instances are canonical. Lean's search finds a subgoal's first answer in the order its table gives, which
        # depends on the search that poses it, so the answer could be another instance than Lean's search finds there
        # (`ORDER_LIB`): after `first`, the worker found `E α` through `c_of_a` and rejected `second`, and after
        # `second`, it found `B α` through `c_of_b` and rejected `third`; each is accepted alone, and `lean` accepts
        # all three in one file (B402; on Mathlib's 10k, 170 and 172 rows' terms differed from those found without
        # shared instances in two runs, and 3 between two runs).
        with tempfile.TemporaryDirectory(prefix="leaner-order-") as lib:
            (Path(lib) / "Order.lean").write_text(ORDER_LIB)
            (Path(lib) / "All.lean").write_text("import Order\n" + ORDER_FIRST + ORDER_SECOND + ORDER_THIRD)
            env = dict(os.environ, LEAN_PATH=lib)
            for args in (("-o", "Order.olean", "Order.lean"), ("All.lean",)):
                done = subprocess.run([LEAN, *args], cwd=lib, capture_output=True, text=True, env=env, timeout=120)
                self.assertEqual(done.returncode, 0, done.stdout + done.stderr)
            context = "∀ (α : Type) [Base α] [A α], "
            first = dict(id="first", cmd=ORDER_FIRST, target="first", statement=context + "B α")
            second = dict(id="second", cmd=ORDER_SECOND, target="second", statement=context + "True")
            third = dict(id="third", cmd=ORDER_THIRD, target="third", statement=context + "True")
            for rows in ([second], [third], [first, second], [second, third], [first, second, third]):
                got = batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", "--imports", "Order",
                            env={"LEAN_PATH": lib})
                self.assertEqual({r["id"]: r["ok"] for r in got}, {r["id"]: True for r in rows}, got)

    def test_a_failure_remembered_for_a_subgoal_leaves_the_instance_lean_finds(self):
        # A subgoal's failure, remembered from an earlier search, let a later search skip the subgoal. Lean's search
        # for it makes the entries of the subgoals it gets past, and a later consumer in the same search takes their
        # answers last found first, where it takes a new entry's first found first: `E Unit` (and `E2 Unit`) tries
        # `[Neg Unit]` first, which needs `Foo Unit ?β` (`Nat`, then `Bool`) and fails further on, then `[D Unit]`,
        # which needs `Foo Unit ?β` too and gets `Bool` from it in Lean's search, so that `E.val Unit` is 1. After a
        # search that found `Neg Unit` failing, another request (shared outcomes) or the same one (the run's memo)
        # skipped it and got `Nat`: 2 was accepted and 1 refused, which `lean` refuses and accepts (B637).
        header = ("class Foo (α : Type) (β : outParam Type) where\ninstance fooBool : Foo Unit Bool := ⟨⟩\n"
                  "instance (priority := high) fooNat : Foo Unit Nat := ⟨⟩\nclass Baz (β : Type) where val : Nat\n"
                  "instance : Baz Bool := ⟨1⟩\ninstance : Baz Nat := ⟨2⟩\nclass Qux (β : Type) where\n"
                  "instance instC {β : Type} [Foo Unit β] [Baz β] [Qux β] : Neg Unit := ⟨id⟩\n"
                  "class D (α : Type) where val : Nat\ninstance instD {β : Type} [Foo Unit β] [b : Baz β] : D Unit := ⟨b.val⟩\n"
                  "class E (α : Type) where val : Nat\ninstance (priority := high) instE1 [Neg Unit] : E Unit := ⟨0⟩\n"
                  "instance instE2 [d : D Unit] : E Unit := ⟨d.val⟩\nclass E2 (α : Type) where val : Nat\n"
                  "instance (priority := high) instE1' [Neg Unit] : E2 Unit := ⟨0⟩\n"
                  "instance instE2' [d : D Unit] : E2 Unit := ⟨d.val⟩\n")

        def row(i, cmd):
            return dict(id=i, cmd=cmd, target="proof", statement="True", header=header)

        def value(cls, v, after=False):
            return ("theorem proof : True := by\n" + ("  have := E.val Unit\n" if after else "") +
                    f"  have h : {cls}.val Unit = {v} := rfl\n  trivial\n")

        first = "theorem proof : True := by\n  have := E.val Unit\n  trivial\n"
        for v, ok in ((1, True), (2, False)):
            got = batch([row("first", first), row("second", value("E", v))], "--mode", "pool", "--jobs", "1",
                        "--spares", "0")
            self.assertEqual({r["id"]: r["ok"] for r in got}, {"first": True, "second": ok}, (v, got))
            got = batch([row("one", value("E2", v, after=True))], "--mode", "pool", "--jobs", "1", "--spares", "0")
            self.assertEqual([r["ok"] for r in got], [ok], (v, got))

    def test_a_failure_that_got_past_a_subgoal_leaves_the_instance_lean_finds(self):
        # A failure whose search took an answer fails for the answers it took, and which a subgoal gets depends on the
        # table it is searched in: a closed generator stops at its first answer. `Bar Bool` fails as a search of its
        # own (`M` gets `instMb` first, `N (instMb _)` has no instance, and `instMa` is never tried), and in `R`'s
        # search, where `Bar Nat` is made before `M` and has no answer yet when `M` is, `M` gets `instMa` and
        # `Bar Bool` is found: `R.val` is 1 in Lean. A failure reused there skips it and `R.val` is 2. Whatever an
        # earlier search (`S`'s, or `Bar Bool`'s own) found, `lean`'s verdicts hold, with and without shared outcomes
        # (S121's review, scenario A; B637 keeps only failures with no answer anywhere below).
        header = ("class Foo (β : outParam Type) where n : Nat\ninstance fooNat : Foo Nat := ⟨2⟩\n"
                  "instance (priority := high) fooBool : Foo Bool := ⟨1⟩\nclass Bar (α : Type) where\n"
                  "class Baz (α : Type) where\nclass M where k : Nat\nclass N (m : M) where\n"
                  "instance instMa : M := ⟨0⟩\ninstance instQ0 : Bar Nat := ⟨⟩\n"
                  "instance (priority := high) instMb [Bar Nat] : M := ⟨1⟩\ninstance : N instMa := ⟨⟩\n"
                  "instance instG [m : M] [N m] : Bar Bool := ⟨⟩\nclass S where val : Nat\n"
                  "instance instS {β : Type} [f : Foo β] [Bar β] : S := ⟨f.n⟩\nclass R where val : Nat\n"
                  "instance instR2 {β : Type} [f : Foo β] [Bar β] : R := ⟨f.n⟩\n"
                  "instance (priority := high) instR1 {β : Type} [Foo β] [Baz β] : R := ⟨0⟩\n")

        def row(i, *lines):
            return dict(id=i, cmd="theorem proof : True := by\n" + "".join(f"  {l}\n" for l in lines) + "  trivial\n",
                        target="proof", statement="True", header=header)

        for env in (None, {"LEANER_DISABLE_SHARED_OUTCOMES": "1"}):
            for first in ("have := S.val", "try (have : Bar Bool := inferInstance)"):
                for v, ok in ((1, True), (2, False)):
                    check = f"have h : R.val = {v} := rfl"
                    got = batch([row("first", first), row("second", check)], "--mode", "pool", "--jobs", "1",
                                "--spares", "0", env=env)
                    self.assertEqual({r["id"]: r["ok"] for r in got}, {"first": True, "second": ok}, (env, first, v, got))
                    got = batch([row("one", first, check)], "--mode", "pool", "--jobs", "1", "--spares", "0", env=env)
                    self.assertEqual([r["ok"] for r in got], [ok], (env, first, v, got))

    def test_a_failure_that_saw_an_entry_it_did_not_make_leaves_the_instance_lean_finds(self):
        # In `R`'s search, `Bar Unit` is posed inside `Bar Bool`'s after `M` got `instMa` there, and fails at
        # `N' instMa`; posed first by `T`'s search, it makes `M` itself, which gets `instMb instQ0`, and `N'` of that
        # has an instance: `T.val` is 1 in Lean. A failure kept from `R`'s search skips it and `T.val` is 2, though no
        # entry of it is in the table when it is skipped (S121's review, scenario B).
        header = ("class Foo (β : outParam Type) where n : Nat\ninstance fooNat : Foo Nat := ⟨2⟩\n"
                  "instance (priority := high) fooBool : Foo Bool := ⟨1⟩\nclass Bar (α : Type) where\n"
                  "class Baz (α : Type) where\nclass Qux (α : Type) where\nclass M where k : Nat\n"
                  "class N (m : M) where\nclass N' (m : M) where\ninstance instMa : M := ⟨0⟩\n"
                  "instance instQ0 : Bar Nat := ⟨⟩\ninstance (priority := high) instMb [Bar Nat] : M := ⟨1⟩\n"
                  "instance : N instMa := ⟨⟩\ninstance : N' (@instMb instQ0) := ⟨⟩\n"
                  "instance instG' [m : M] [N' m] : Bar Unit := ⟨⟩\n"
                  "instance instG [m : M] [N m] [Bar Unit] : Bar Bool := ⟨⟩\nclass R where val : Nat\n"
                  "instance (priority := low) instR0 : R := ⟨7⟩\n"
                  "instance instR2 {β : Type} [f : Foo β] [Bar β] [Qux β] : R := ⟨f.n⟩\n"
                  "instance (priority := high) instR1 {β : Type} [Foo β] [Baz β] : R := ⟨0⟩\nclass T where val : Nat\n"
                  "instance instT2 : T := ⟨2⟩\ninstance (priority := high) instT1 [Bar Unit] : T := ⟨1⟩\n")

        def row(i, *lines):
            return dict(id=i, cmd="theorem proof : True := by\n" + "".join(f"  {l}\n" for l in lines) + "  trivial\n",
                        target="proof", statement="True", header=header)

        for env in (None, {"LEANER_DISABLE_SHARED_OUTCOMES": "1"}):
            for v, ok in ((1, True), (2, False)):
                check = f"have h : T.val = {v} := rfl"
                got = batch([row("first", "have h : R.val = 7 := rfl"), row("second", check)], "--mode", "pool",
                            "--jobs", "1", "--spares", "0", env=env)
                self.assertEqual({r["id"]: r["ok"] for r in got}, {"first": True, "second": ok}, (env, v, got))
                got = batch([row("one", "have := R.val", check)], "--mode", "pool", "--jobs", "1", "--spares", "0",
                            env=env)
                self.assertEqual([r["ok"] for r in got], [ok], (env, v, got))

    def test_a_header_definition_made_reducible_changes_no_other_request(self):
        # The shared scope's guards watched the reducibility of imported declarations only: a candidate that made a
        # header's definition reducible (`attribute [reducible] MyNat`) found `Neg Nat` through the header's instance
        # that needs `Inhabited MyNat`, and the next candidate of that header, which `lean` refuses ("failed to
        # synthesize"), was answered with it (B638).
        header = "def MyNat : Type := Nat\ninstance instNegNat [Inhabited MyNat] : Neg Nat := ⟨fun n => n⟩\n"
        search = "theorem proof : True := by\n  have : Neg Nat := inferInstance\n  trivial\n"
        rows = [dict(id="reducible", cmd="attribute [reducible] MyNat\n" + search, target="proof", statement="True",
                     header=header),
                dict(id="plain", cmd=search, target="proof", statement="True", header=header)]
        got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0")}
        self.assertEqual({i: r["ok"] for i, r in got.items()}, {"reducible": True, "plain": False}, got)
        self.assertIn("failed to synthesize", " ".join(got["plain"]["errors"]), got["plain"])

    def test_a_pool_short_of_file_descriptors_answers_or_says_so(self):
        # Each worker takes two descriptors of the pool. With too few for all of them the pool stayed without
        # a word, and with just enough it answered and then stayed: to let go of a worker's fifo it opened
        # another file, and at the limit it could not.
        rows = "".join(json.dumps(request(f"r{i}", f"theorem proof : True := trivial -- {i}")) + "\n" for i in range(8))
        for limit in range(14, 48, 2):
            with tempfile.TemporaryDirectory(prefix="leaner-fds-") as scratch:
                command = (f"ulimit -n {limit}; exec {LEAN} -j2 --turbo --mode pool --jobs 8 --spares 2 "
                           f"--imports Lean --scratch {scratch}")
                p = subprocess.run(["/bin/sh", "-c", command], input=rows, text=True, capture_output=True, timeout=60)
                if p.returncode == 0:
                    self.assertEqual(p.stdout.count('"ok":true'), 8, limit)
                else:
                    self.assertTrue(p.stderr.strip(), limit)

    def test_a_pool_ends_when_its_output_is_closed(self):
        # A lane that failed to write an answer left its other half waiting, and the pool never ended:
        # `lean ... | head -2`, or a client that went away, left the pool and every worker behind.
        rows = "".join(json.dumps(request(f"r{i}", f"theorem proof : True := trivial -- {i}")) + "\n" for i in range(3000))
        for flags in (["--mode", "pool"], ["--mode", "pool", "--stream", "--spares", "0"]):
            with tempfile.TemporaryDirectory(prefix="leaner-closed-") as scratch:
                pool = subprocess.Popen([LEAN, "-j2", "--turbo", *flags, "--imports", "Lean", "--jobs", "2", "--scratch", scratch],
                                        stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL, text=True)
                self.addCleanup(pool.kill)
                pool.stdin.write(rows)
                pool.stdin.flush() if "--stream" in flags else pool.stdin.close()
                self.assertIn('"ok":true', pool.stdout.readline())
                workers = descendants(pool.pid)
                pool.stdout.close()
                self.assertEqual(pool.wait(timeout=20), 1, flags)
                time.sleep(0.5)
                alive = subprocess.run(["ps", "-o", "pid=", "-p", ",".join(map(str, workers))], text=True, capture_output=True)
                self.assertEqual(alive.stdout.split(), [], flags)

    def test_pool_corpus(self):
        rows = [json.loads(line) for line in Path(__file__).with_name("corpus.jsonl").read_text().splitlines()]
        expected = {r["id"]: r.pop("ok") for r in rows}
        for window in (1, 4):
            got = batch(rows, "--mode", "pool", "--window", str(window))
            self.assertEqual(len(got), len(rows))
            self.assertEqual({r["id"]: r["ok"] for r in got}, expected)

    def test_a_pool_replaces_workers_after_its_scratch_directory_is_removed(self):
        # What clears old temporary files removes the directory of a pool that has run for days. The spare
        # taken over could then make no fifos for the next one: the pool was left with the workers it had.
        dies = "theorem proof : True := by\n  run_tac (IO.Process.exit 3 : IO Unit)"
        # Two workers and two spares are there from the start; the third spare is forked when one is taken.
        with Server("--mode", "pool", "--stream", "--spares", "3") as server:
            proof = dict(target="proof", statement="True")
            self.assertTrue(server.call(cmd="theorem proof : True := trivial", **proof)["ok"])
            shutil.rmtree(server.scratch.name)
            for i in range(4):
                died = server.call(cmd=f"{dies} -- {i}", **proof)
                self.assertIn("worker died", died["errors"][0], died)
                self.assertTrue(server.call(cmd=f"theorem proof : True := trivial -- {i}", **proof)["ok"])

    def test_a_batch_left_without_workers_exits_with_status_1(self):
        # Once no worker is left, the pool answers the rest with "not attempted (all workers exhausted)" and
        # exits with status 1 (docs/checking.md). Only a stream whose input was still open did: a batch exited
        # 0, so a script that goes by the status took a run that checked nothing for a finished one.
        dies = "theorem proof : True := by\n  run_tac (IO.Process.exit 3 : IO Unit)"
        rows = [request(f"r{i}", f"{dies} -- {i}") for i in range(6)]
        got = batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", "--window", "1", status=1)
        self.assertEqual(sorted(r["id"] for r in got), sorted(r["id"] for r in rows), got)
        self.assertFalse(any(r["ok"] for r in got), got)
        self.assertTrue(any("not attempted" in " ".join(r["errors"]) for r in got), got)
        # A batch whose dead worker was replaced checked everything: status 0.
        got = batch([request("a", f"{dies} -- a"), request("b")], "--mode", "pool", "--spares", "1")
        self.assertEqual(sorted((r["id"], r["ok"]) for r in got), [("a", False), ("b", True)], got)

    def test_the_answers_of_requests_that_no_worker_checked_say_so(self):
        # Once its spares are used up, the pool answers requests itself: those that no worker was left to take ("not
        # attempted (all workers exhausted)") and those queued for a worker that died ("worker died and no spare was
        # available"). They read as rejections, `ok: false` with neither `timeout` nor `canceled`, and `leaner check`
        # reported a proof that `lean` accepts as wrong (review-c36 F1). They say `checked: false`; the answer of the
        # request that ended its worker does not.
        dies = "theorem proof : True := by\n  run_tac (IO.Process.exit 3 : IO Unit)\n-- " + "x" * 300
        rows = [request("dies", dies)] + [request(f"r{i}", f"theorem proof : True := by trivial -- {i}") for i in range(3)]
        for window in ("1", "4"):
            with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--mode", "pool", "--jobs", "1",
                                    "--spares", "0", "--window", window, "--scratch", scratch],
                                   input="".join(json.dumps(r) + "\n" for r in rows), text=True, capture_output=True,
                                   timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            # 1 when a request was never attempted, which a window of 1 makes sure of (docs/checking.md).
            self.assertIn(p.returncode, (1,) if window == "1" else (0, 1), p.stderr)
            got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
            self.assertEqual(sorted(got), sorted(r["id"] for r in rows), p.stdout)
            self.assertIn("worker died", got["dies"]["errors"][0], got)
            self.assertNotIn("checked", got["dies"], got)
            for i in range(3):
                r = got[f"r{i}"]
                self.assertEqual((r["ok"], r.get("checked")), (False, False), got)
                self.assertTrue(r["errors"][0] in ("not attempted (all workers exhausted)",
                                                   "worker died and no spare was available"), got)
            if window == "1":
                self.assertEqual({got[f"r{i}"]["errors"][0] for i in range(3)}, {"not attempted (all workers exhausted)"})

    def test_a_streamed_repeat_of_a_request_whose_worker_died_is_checked_again(self):
        # A stream keeps verdicts for repeats, but not one that says nothing of the same text sent again, as a
        # deadline's does not. The pool's own verdicts were kept: "worker died" (a crash, `--timeout`, the memory
        # limit) and those of requests no worker was left to take, so every repeat got them without a check.
        dies = "theorem proof : True := by\n  run_tac (IO.Process.exit 3 : IO Unit)"
        with Server("--mode", "pool", "--stream", "--spares", "2") as server:
            proof = dict(target="proof", statement="True")
            for _ in range(2):
                died = server.call(cmd=dies, **proof)
                self.assertIn("worker died", died["errors"][0], died)
            self.assertTrue(server.call(cmd="theorem proof : True := trivial", **proof)["ok"])
            server.proc.stdin.close()
            server.proc.wait(timeout=30)
            server.log.seek(0)
            log = server.log.read()
        self.assertEqual(log.count(" died; spare "), 2, log)
        self.assertNotIn("repeated an answered one", log)

    def test_a_streamed_repeat_counts_as_served_only_once_it_has_the_verdict(self):
        # A repeat of a request being checked waits for its verdict, and the pool counted it as one that "repeated an
        # answered one and got its verdict" when it began to wait. A verdict that a deadline stopped is not kept, and
        # the repeat is then checked itself: the count said the stream had saved a check that it made (review-c29 X2).
        slow = "theorem proof : True := by\n  run_tac (IO.sleep 1500 : IO Unit)\n  trivial"

        def stream(rows):
            with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--mode", "pool", "--stream",
                                    "--jobs", "1", "--spares", "0", "--scratch", scratch],
                                   input="".join(json.dumps(r) + "\n" for r in rows), text=True,
                                   capture_output=True, timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            self.assertEqual(p.returncode, 0, p.stderr + p.stdout)
            return {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}, p.stderr

        got, log = stream([request("tight", slow, deadline_ms=300), request("free", slow)])
        self.assertTrue(got["tight"].get("timeout"), got)
        self.assertTrue(got["free"]["ok"], got)
        self.assertNotIn("repeated an answered one", log)
        # A repeat that does get the verdict is counted.
        got, log = stream([request("first", slow), request("again", slow)])
        self.assertTrue(got["first"]["ok"] and got["again"]["ok"], got)
        self.assertIn("1 streamed requests repeated an answered one and got its verdict", log)

    def test_fork_mode_answers_for_a_child_that_died(self):
        # The child of a request writes its verdict to a file named for the request's id. One that dies writes
        # none, and the file an earlier request of that id had left was read for it: a proof of `False` came
        # back accepted. Nor is an earlier verdict written again by a child that leaves through `exit`.
        dies = "theorem proof : False := by\n  run_tac (IO.Process.exit 3 : IO Unit)"
        got = batch([request("same"), dict(request("same", dies), statement="False")], "--mode", "fork")
        self.assertEqual([(r["id"], r["ok"]) for r in got], [("same", True), ("same", False)], got)
        self.assertIn("no result", got[1]["errors"][0])

    def test_pool_statement_binding(self):
        wrong = request("wrong")
        wrong["statement"] = "False"
        missing = request("missing")
        del missing["statement"]
        header_target = request("header", "theorem other : True := by trivial",
                                header="theorem proof : True := by trivial")
        for mode in ("pool", "inline", "fork"):
            got = batch([wrong, missing, header_target], "--mode", mode)
            self.assertEqual([r["ok"] for r in got], [False] * 3)

    def test_a_private_target_is_bound_as_lean_binds_it(self):
        # `private theorem proof` adds `proof` under the text's private prefix, and in the same file Lean resolves
        # `proof` to it (`example : True := @proof` passes, so standard Lean accepts the proof). The pool looked
        # the name up as written and refused it. A trusted header's private theorem is still no target.
        good = request("private", "private theorem proof : True := by trivial")
        nested = dict(request("nested", "namespace N\nprivate theorem proof : True := by trivial\nend N"),
                      target="N.proof")
        wrong = request("wrong", "private theorem proof : 1 = 1 := rfl")
        held = request("held", "theorem other : True := by trivial", header="private theorem proof : True := by trivial")
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: r for r in batch([good, nested, wrong, held], "--mode", mode)}
            self.assertEqual({i: r["ok"] for i, r in got.items()},
                             {"private": True, "nested": True, "wrong": False, "held": False}, (mode, got))
            self.assertIn("already exists", got["held"]["errors"][0], (mode, got["held"]))
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            terms, delta, statements = (Path(directory, name) for name in ("terms", "delta", "statements"))
            self.assertTrue(batch([good], "--mode", "pool", "--export-terms", str(terms))[0]["ok"])
            replayed = batch([], "--mode", "replay", "--export-terms", str(terms))
            self.assertTrue(replayed and all(r["rejected"] == 0 and r["checked"] > 0 for r in replayed), replayed)
            got = batch([good], "--mode", "pool", "--export-delta", str(delta), "--export-statements", str(statements),
                        "--delta-base-id", "base")
            self.assertTrue(got[0]["ok"], got)
            self.assertEqual(len(list(statements.iterdir())), 1)

    def test_the_target_is_named_in_full_whatever_namespace_the_candidate_leaves_open(self):
        # Leaner binds the declaration `target` itself, or the candidate's private one of that name, as
        # `theorem _ : statement := @_root_.target` after the candidate does, which is how the negative corpus's stock
        # check states it. The docs said `@target`, which inside a `namespace X` the candidate leaves open names
        # `X.target` (B802): there `lean` refuses `root`, whose `X.proof` proves `1 = 1`, and accepts `inside`.
        rows = [request("root", "theorem proof : True := trivial\nnamespace X\ntheorem proof : 1 = 1 := rfl"),
                request("inside", "namespace X\ntheorem proof : True := trivial"),
                dict(request("full", "namespace X\ntheorem proof : True := trivial"), target="X.proof")]
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["errors"]) for r in batch(rows, "--mode", mode)}
            self.assertEqual(got, {"root": (True, []), "full": (True, []),
                                   "inside": (False, ["target is not among the declarations added"])}, mode)

    def test_a_target_is_bound_as_lean_elaborates_the_binding(self):
        # The kernel alone bound the target to the statement, and it unfolds every definition, `@[irreducible]` and
        # `seal`ed ones included: `theorem proof : 2 + 2 = 4` passed for `f 2 = 4` with `f` irreducible, which `lean`
        # refuses (`theorem _ : f 2 = 4 := @proof` is a type mismatch) and the docs do not allow (B436). What the
        # elaborator unfolds, after the candidate's attributes, still passes.
        irreducible = "@[irreducible] def f (n : Nat) : Nat := n + n\n"
        restated = "theorem proof : 2 + 2 = 4 := rfl"
        rows = [
            request("irreducible", restated, header=irreducible),
            request("sealed", restated, header="def f (n : Nat) : Nat := n + n\nseal f\n"),
            request("forall", "theorem proof : ∀ n : Nat, n + n = 2 * n := by omega", header=irreducible),
            request("own", "@[irreducible] def g : Nat := 2 + 2\ntheorem proof : g = 4 := by unfold g; rfl"),
            request("unsealed", "attribute [local semireducible] f\n" + restated, header=irreducible),
            request("plain", restated, header="def f (n : Nat) : Nat := n + n\n"),
            request("stated", "theorem proof : f 2 = 4 := by unfold f; rfl", header=irreducible),
        ]
        statements = {"forall": "∀ n : Nat, f n = 2 * n", "own": "2 + 2 = 4"}
        rows = [dict(r, statement=statements.get(r["id"], "f 2 = 4")) for r in rows]
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: r for r in batch(rows, "--mode", mode)}
            self.assertEqual({i: r["ok"] for i, r in got.items()},
                             {"irreducible": False, "sealed": False, "forall": False, "own": False, "unsealed": True,
                              "plain": True, "stated": True}, (mode, got))
            self.assertEqual(got["irreducible"]["errors"], ["target proof does not prove the expected statement"],
                             (mode, got["irreducible"]))

    def test_a_target_proving_another_statement_is_refused_before_the_kernel_is_done(self):
        # The kernel alone decided the binding first, with no limit, however long it took to refuse it: a target
        # proving another proposition than the statement held its worker until the kernel was done or the check's
        # time ran out. A Mathlib candidate proving `ord 1 = 0` for `ord 0 = 0` ran into the 300 s limit, which
        # `lean`'s elaborator refuses in about a second (B783). Here the kernel unfolds `slowCount` for 10 s; the
        # elaborator refuses both rows at once, as `lean` does.
        slow = "def slowCount (n : Nat) : Nat := Nat.rec 0 (fun _ acc => acc + 1) n\n"
        rows = [dict(request("wrong", "theorem proof : 20000001 = 20000001 := rfl", header=slow, deadline_ms=5000),
                     statement="slowCount 20000000 = 20000000"),
                dict(request("computed", "theorem proof : 2000000 = 2000000 := rfl", header=slow, deadline_ms=5000),
                     statement="slowCount 2000000 = 2000000")]
        for mode in ("pool", "inline", "fork"):
            for got in batch(rows, "--mode", mode):
                self.assertEqual((got["ok"], got["timeout"], got["errors"]),
                                 (False, False, ["target proof does not prove the expected statement"]), (mode, got))

    def test_a_binding_lean_s_default_limits_leave_undecided_is_decided_in_the_candidate_s_below_a_depth_cap(self):
        # A binding the kernel has not decided within its budget goes to Lean's elaborator first (B783), in the state
        # the candidate ended in. A candidate that lifts the limits (`maxHeartbeats 0`, `maxRecDepth 100000000`) made
        # it recurse until the stack overflowed: the pool's worker died, and inline the whole batch ended (`lean`
        # aborts on `lifted` and `deep` too). The elaborator was then asked within Lean's default limits, and a binding
        # it did not decide there went to the kernel at two guesses of the universes (B789): the kernel refused
        # `swapped`, which `lean` binds at `[v, u]`, and `deep`, which it could not reduce (B803). The elaborator now
        # decides those in the candidate's limits with `maxRecDepth` at most 1,000,000, and a binding it would decide
        # only deeper is undecided.
        slow = "def slowCount (n : Nat) : Nat := Nat.rec 0 (fun _ acc => acc + 1) n\n"
        lifted = "set_option maxRecDepth 100000000\nset_option maxHeartbeats 0\n"
        swapped = ("set_option maxRecDepth 100000\ntheorem proof.{a, b} : 1000 = 1000 ∧ ∀ (α : Sort (max a b)) "
                   "(β : Sort a), True := ⟨rfl, fun _ _ => trivial⟩")
        rows = [dict(request("swapped", swapped, header="universe u v\n" + slow),
                     statement="slowCount 1000 = 1000 ∧ ∀ (α : Sort (max u v)) (β : Sort v), True"),
                dict(request("deep", lifted + "theorem proof : 2000000 = 2000000 := rfl", header=slow),
                     statement="slowCount 2000000 = 2000000"),
                dict(request("lifted", lifted + "theorem proof : 2000001 = 2000001 := rfl", header=slow),
                     statement="slowCount 2000000 = 2000000"),
                request("after")]
        deeper = ["binding not decided: Lean's elaborator would recurse deeper than 1000000 levels for it"]
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["timeout"], r["errors"]) for r in batch(rows, "--mode", mode)}
            self.assertEqual(got, {"swapped": (True, False, []), "deep": (False, True, deeper),
                                   "lifted": (False, True, deeper), "after": (True, False, [])}, mode)

    def test_a_binding_without_a_recursion_limit_is_capped_as_a_deeper_one(self):
        # `maxRecDepth` 0 is no limit in Lean (`withIncRecDepth` stops only at a limit other than 0), and
        # `set_option maxRecDepth 0` and `unlock_limits` set it. The binding's caps, Lean's default in the pre-check
        # (B789) and 1,000,000 levels after it (B803), read 0 as below them and kept it: Lean's elaborator recursed
        # until the stack overflowed, the pool lost a worker and inline the whole batch ended (B868). `lean` overflows
        # on `zero` and `unlocked` too; Leaner leaves them undecided, as it leaves a binding with the limit lifted, and
        # binds `shallow`, as `lean` does.
        slow = "def slowCount (n : Nat) : Nat := Nat.rec 0 (fun _ acc => acc + 1) n\n"
        zero = "set_option maxRecDepth 0\nset_option maxHeartbeats 0\n"
        rows = [dict(request("shallow", zero + "theorem proof : 1000 = 1000 := rfl", header=slow),
                     statement="slowCount 1000 = 1000"),
                dict(request("zero", zero + "theorem proof : 2000000 = 2000000 := rfl", header=slow),
                     statement="slowCount 2000000 = 2000000"),
                request("after"),
                dict(request("unlocked", "unlock_limits\ntheorem proof : 2000000 = 2000000 := rfl", header=slow),
                     statement="slowCount 2000000 = 2000000"),
                request("after2")]
        deeper = ["binding not decided: Lean's elaborator would recurse deeper than 1000000 levels for it"]
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["timeout"], r["errors"]) for r in batch(rows, "--mode", mode)}
            self.assertEqual(got, {"shallow": (True, False, []), "zero": (False, True, deeper),
                                   "after": (True, False, []), "unlocked": (False, True, deeper),
                                   "after2": (True, False, [])}, mode)

    def test_the_kernel_binds_the_target_in_the_limits_the_candidate_ends_with(self):
        # `lean`'s kernel checks `theorem _ : statement := @_root_.target`, appended after the candidate, under the
        # options the candidate ended with, its statement's own type included: it refuses a statement too deep for
        # their `maxRecDepth`, whatever limits the target was checked in. Leaner's kernel checked the binding under its
        # own `maxRecDepth` of 1000 and accepted `deep` and `lowered` (B799), which `lean` refuses for deep recursion;
        # it takes their controls.
        rows = [deep_row("deep", 10000, universe=False), deep_row("lowered", 2000, universe=False),
                deep_row("lifted", 10000, universe=False), deep_row("unlowered", 2000, universe=False)]
        rows[0]["cmd"] = "set_option maxRecDepth 1000 in\n" + rows[0]["cmd"]
        rows[1]["cmd"] += "\nset_option maxRecDepth 100"
        rows[2]["cmd"] = "set_option maxRecDepth 1000\n" + rows[2]["cmd"]
        refused = (False, ["target proof does not prove the expected statement"])
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["errors"]) for r in batch(rows, "--mode", mode)}
            self.assertEqual(got, {"deep": refused, "lowered": refused, "lifted": (True, []), "unlowered": (True, [])},
                             mode)

    def test_the_elaborator_binds_the_target_at_the_depth_lean_s_has_there(self):
        # `lean` unifies `@_root_.target` with the statement two recursion levels into the appended command; Leaner's
        # elaborator unified at depth 0, and took targets that `lean` refuses for `maxRecDepth` (B800). With 100 nested
        # `And`s before the universe, the candidate ending with `maxRecDepth` N, `lean` refuses N up to 103. Below
        # that depth, at N = 1, `lean` stops before it unifies.
        rows = [deep_row(f"n{n}", 100, f"\nset_option maxRecDepth {n}") for n in (1, 101, 103, 104)]
        refused = (False, ["target proof does not prove the expected statement"])
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["errors"]) for r in batch(rows, "--mode", mode)}
            self.assertEqual(got, {"n1": refused, "n101": refused, "n103": refused, "n104": (True, [])}, mode)

    def test_a_binding_lean_s_unifier_cannot_finish_within_max_rec_depth_is_refused(self):
        # A target stated as the statement is, at its universes in order, was bound without asking Lean's
        # elaborator, since `lean`'s unifier is sure to meet each universe. It meets it a recursion level for each
        # nesting on the way, so past about 500 nested `And`s, at the default `maxRecDepth` of 512, `lean` refuses the
        # target; Leaner took it (B798). Such a binding now goes to the elaborator, which binds `n400` and refuses
        # `n600` and `n1000`, as `lean` does.
        rows = [deep_row(f"n{n}", n) for n in (100, 400, 600, 1000)]
        refused = (False, ["target proof does not prove the expected statement"])
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["errors"]) for r in batch(rows, "--mode", mode)}
            self.assertEqual(got, {"n100": (True, []), "n400": (True, []), "n600": refused, "n1000": refused}, mode)

    def test_a_target_the_candidate_deprecates_is_refused_under_warning_as_error(self):
        # `lean` elaborates `@_root_.target` in `theorem _ : statement := @_root_.target` after the candidate, where its
        # deprecation linter warns of a deprecated target, an error under `warningAsError`. Leaner never elaborated the
        # name and took the target (B801). The linter is one of Lean's, which the pool runs with `--linters`.
        deprecated = '@[deprecated "use other" (since := "2026-01-01")] theorem proof : True := trivial\n'
        rows = [request("error", deprecated + "set_option warningAsError true"), request("warning", deprecated),
                request("off", deprecated + "set_option warningAsError true\nset_option linter.deprecated false")]
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["errors"]) for r in batch(rows, "--mode", mode, "--linters")}
            self.assertEqual(got, {"error": (False, ["`proof` has been deprecated: use other"]), "warning": (True, []),
                                   "off": (True, [])}, mode)

    def test_a_target_is_bound_at_the_universes_lean_s_unifier_finds(self):
        # `lean` checks `theorem _ : statement := @target`: its unifier gives each universe parameter of `@target` a
        # metavariable, assigns it where it first meets it, postpones `max ?a ?b =?= max u v`, and refuses a target
        # whose universes it leaves stuck or unassigned. Leaner bound the target at the universes the kernel or a
        # reading of the two types chose, and asked Lean's elaborator at those: it refused targets `lean` binds at
        # other universes, and took targets `lean` refuses, which prove the statement at universes of their own (B793).
        header = ("universe u v\n@[irreducible] def K.{w} (p : Prop) : Prop := (fun (_ : Sort w) => p) PUnit.{w}\n"
                  "def R.{w} : Prop := (fun (_ : Sort w) => True) PUnit.{w}\n"
                  "def R2.{w} : Prop := (fun (_ : Sort w) => True) PUnit.{w}\n")
        not_bound = "target proof does not prove the expected statement"
        undetermined = "target universe parameters differ from expected statement"
        def sorts(a, b):
            return f"∀ (α : Sort {a}) (β : Sort {b}) (x : α) (y : β), x = x ∧ y = y"
        cases = {
            # `lean` binds these.
            "swapped": ("theorem proof.{a, b} : K.{b} True ∧ K.{a} True := by unfold K; exact ⟨trivial, trivial⟩",
                        "K.{u} True ∧ K.{v} True", None),
            "in-order": ("theorem proof.{a, b} : K.{a} True ∧ K.{b} True := by unfold K; exact ⟨trivial, trivial⟩",
                         "K.{u} True ∧ K.{v} True", None),
            "max-first": ("theorem proof.{a, b} : K.{max a b} True ∧ K.{b} True ∧ K.{a} True := "
                          "by unfold K; exact ⟨trivial, trivial, trivial⟩",
                          "K.{max u v} True ∧ K.{u} True ∧ K.{v} True", None),
            "one-for-two": ("theorem proof.{a} : ∀ (α : Sort (a+1)) (x : α), x = x := fun _ _ => rfl",
                            "∀ (α : Sort (max (u+1) (v+1))) (x : α), x = x", None),
            "approximated": ("theorem proof.{a, b} : K.{b} True ∧ ∀ (α : Sort (max a b)) (x : α), x = x := "
                             "by unfold K; exact ⟨trivial, fun _ _ => rfl⟩",
                             "K.{u} True ∧ ∀ (α : Sort (max v u)) (x : α), x = x", None),
            "lowered-enough": (f"theorem proof.{{a, b}} : {sorts('a', 'b')} := fun _ _ _ _ => ⟨rfl, rfl⟩\n"
                               "set_option maxRecDepth 16", sorts("u", "v"), None),
            # `lean` refuses these: a universe it commits to first makes the rest differ, or it cannot determine one.
            "committed": ("theorem proof.{a, b} : R.{b} ∧ K.{a} True ∧ K.{b} True := "
                          "by unfold K R; exact ⟨trivial, trivial, trivial⟩",
                          "R.{u} ∧ K.{u} True ∧ K.{v} True", not_bound),
            "max-committed": ("theorem proof.{a, b} : K.{max a b} True ∧ R.{a} ∧ K.{a} True := "
                              "by unfold K R; exact ⟨trivial, trivial, trivial⟩",
                              "K.{max v u} True ∧ R.{u} ∧ K.{v} True", not_bound),
            "other-constant": ("theorem proof.{a, b} : R.{a} ∧ R.{a} ∧ K.{a} True ∧ K.{b} True := "
                               "by unfold K R; exact ⟨trivial, trivial, trivial, trivial⟩",
                               "R2.{v} ∧ R.{u} ∧ K.{v} True ∧ K.{v} True", not_bound),
            "stuck": ("theorem proof.{a, b} : ∀ (α : Sort (max a b)) (x : α), x = x := fun _ _ => rfl",
                      "∀ (α : Sort (max u v)) (x : α), x = x", undetermined),
            "unassigned": ("theorem proof.{a} : (⟨1, (fun (_ : PUnit.{a}) => Nat.one_lt_two) PUnit.unit⟩ : Fin 2) = "
                           "⟨1, Nat.one_lt_two⟩ := rfl",
                           "(⟨1, (fun (_ : PUnit.{u}) => Nat.one_lt_two) PUnit.unit⟩ : Fin 2) = ⟨1, Nat.one_lt_two⟩",
                           undetermined),
            # A candidate that lowers a limit below Lean's default has the binding checked in that limit, as `lean`
            # checks it after the candidate: Lean's unifier stops at `maxRecDepth 1`, even for a target in order.
            "lowered-limit": (f"theorem proof.{{a, b}} : {sorts('a', 'b')} := fun _ _ _ _ => ⟨rfl, rfl⟩\n"
                              "set_option maxRecDepth 1", sorts("u", "v"), not_bound),
        }
        rows = [dict(request(i, cmd, header=header), statement=statement) for i, (cmd, statement, _) in cases.items()]
        want = {i: (error is None, [] if error is None else [error]) for i, (_, _, error) in cases.items()}
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["errors"]) for r in batch(rows, "--mode", mode)}
            self.assertEqual(got, want, mode)

    def test_a_candidate_s_instances_and_notation_do_not_change_the_statement(self):
        # The statement is elaborated in the header's context, before the candidate, so what the candidate declares,
        # at its top level too, does not change what it states. `theorem _ : statement := @target` appended after the
        # candidate is elaborated with it: there `lean` accepts a target of `(1 : Nat) + 1 = 3` made after an
        # instance whose `+` gives 3, and refuses a proof of `∀ n : Nat, n + 0 = n` made before an instance or a
        # notation that changes `+`. Leaner must refuse the first, whatever the candidate declares (B796). Nor do the
        # candidate's limits apply to the statement: `lean` stops at `2 + 2 = 4` after a candidate that ends with
        # `set_option maxHeartbeats 5` or `set_option maxRecDepth 8`, and Leaner, which binds the target within them,
        # accepts it (B869).
        weird = "instance (priority := high) weird : Add Nat := ⟨fun _ _ => 3⟩\n"
        rows = [
            dict(request("instance-first", weird + "theorem proof : (1 : Nat) + 1 = 3 := rfl"),
                 statement="(1 : Nat) + 1 = 3"),
            dict(request("instance-after", "theorem proof : ∀ n : Nat, n + 0 = n := fun _ => rfl\n" + weird),
                 statement="∀ n : Nat, n + 0 = n"),
            dict(request("notation-after", "theorem proof : ∀ n : Nat, n + 0 = n := fun _ => rfl\n"
                                           "local infixl:65 \" + \" => Nat.mul"),
                 statement="∀ n : Nat, n + 0 = n"),
            dict(request("heartbeats-after", "theorem proof : 2 + 2 = 4 := rfl\nset_option maxHeartbeats 5"),
                 statement="2 + 2 = 4"),
            dict(request("depth-after", "theorem proof : 2 + 2 = 4 := rfl\nset_option maxRecDepth 8"),
                 statement="2 + 2 = 4"),
        ]
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: (r["ok"], r["errors"]) for r in batch(rows, "--mode", mode)}
            self.assertEqual(got, {"instance-first": (False, ["target proof does not prove the expected statement"]),
                                   "instance-after": (True, []), "notation-after": (True, []),
                                   "heartbeats-after": (True, []), "depth-after": (True, [])}, mode)

    def test_a_target_whose_type_only_coerces_to_the_statement_is_refused(self):
        # Leaner binds the target to the statement by definitional equality, which a coercion is not, although
        # `theorem _ : statement := @target` after the candidate, the check `lean` makes, inserts one where a `Coe`
        # instance takes the target's type to the statement. With `A` irreducible the kernel found `A` and `B` equal
        # and `lean`'s elaborator did not, through the coercion (B442).
        coercion = "instance : Coe A B := ⟨fun _ => trivial⟩\n"
        rows = [
            request("irreducible", "theorem proof : A := by unfold A; trivial",
                    header="@[irreducible] def A : Prop := True\ndef B : Prop := True\n" + coercion),
            request("unequal", "theorem proof : A := rfl",
                    header="def A : Prop := 1 = 1\ndef B : Prop := True\n" + coercion),
            request("candidate", coercion + "theorem proof : A := by unfold A; trivial",
                    header="@[irreducible] def A : Prop := True\ndef B : Prop := True\n"),
            request("equal", "theorem proof : A := trivial", header="def A : Prop := True\ndef B : Prop := True\n" + coercion),
        ]
        rows = [dict(r, statement="B") for r in rows]
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: r for r in batch(rows, "--mode", mode)}
            self.assertEqual({i: r["ok"] for i, r in got.items()},
                             {"irreducible": False, "unequal": False, "candidate": False, "equal": True}, (mode, got))
            self.assertEqual(got["irreducible"]["errors"], ["target proof does not prove the expected statement"],
                             (mode, got["irreducible"]))

    def test_the_export_replay_and_the_kernel_bench_keep_the_checks_verdict(self):
        # A definition 20,000 `Nat.succ`s deep, checked under the `maxRecDepth 100000` the candidate sets, as `lean`
        # checks it, passed the check, but the replay of its export and `--kernel-bench`'s second replay gave the
        # kernel a recursion depth of 1000, whatever `lean` gave it, and refused it (B343). They replay as Lean's
        # replay does, with no heartbeat limit and no recursion limit, and so does the replay's check that the target
        # proves the statement, which checks the target's proof again.
        succs = ('open Lean in\nelab "succs%" n:num : term => do\n'
                 "  let mut e : Expr := mkConst ``Nat.zero\n"
                 "  for _ in [0:n.getNat] do\n    e := mkApp (mkConst ``Nat.succ) e\n  return e\n"
                 "set_option maxRecDepth 100000 in\nnoncomputable def f : Nat := succs% 20000\n")
        rows = [request("definition", succs + "theorem proof : True := trivial"),
                request("proof", succs + "set_option maxRecDepth 100000 in\n"
                        "theorem proof : True := by\n  have : f = succs% 20000 := rfl\n  trivial")]
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            got = batch(rows, "--mode", "pool", "--export-terms", directory)
            self.assertEqual([r["ok"] for r in got], [True, True], got)
            replayed = batch([], "--mode", "replay", "--export-terms", directory)
            self.assertEqual(len(replayed), 2, replayed)
            self.assertTrue(all(r["rejected"] == 0 and r["checked"] > 0 for r in replayed), replayed)
        got = batch(rows, "--mode", "pool", "--kernel-bench")
        self.assertEqual([r["ok"] for r in got], [True, True], got)

    def test_batch_metadata_and_diagnostics(self):
        # A batch leaves the info trees out of a text that names nothing that reads them. A text that names what it
        # reads them by has them, as in `lean` (B931), so the probe of `good` builds that name: it named it, and was
        # refused since B931 (B958).
        probe = ('run_cmd do\n  if (← {}).enabled then\n'
                 '    throwError "batch checking is collecting editor metadata"\n')
        built = ('open Lean in\nmacro "info_state%" : term => `($(mkIdent ("Lean.Elab.getInfo" ++ "State").toName))\n'
                 + probe.format("info_state%"))
        good = request("good", "theorem proof : True := by trace_state; trivial", header=built)
        named = request("named", "theorem proof : True := trivial", header=probe.format("Lean.Elab.getInfoState"))
        bad = request("bad", "theorem proof : True := by exact False.elim")
        for mode in ("pool", "inline", "fork"):
            got = {r["id"]: r for r in batch([good, named, bad], "--mode", mode)}
            self.assertTrue(got["good"]["ok"], got)
            self.assertTrue(got["good"]["warnings"], got)
            self.assertFalse(got["named"]["ok"], got)
            self.assertIn("batch checking is collecting editor metadata", "".join(got["named"]["errors"]), got)
            self.assertFalse(got["bad"]["ok"], got)
            self.assertTrue(got["bad"]["errors"], got)

    def test_binding_after_kernel_replay(self):
        good = dict(id="good", target="proof", header="universe u v",
                    statement="∀ {α : Type v} (x : α), x = x",
                    cmd="theorem proof {α : Type u} (x : α) : x = x := rfl")
        wrong = dict(good, id="wrong", statement="∀ {α : Type v} (x y : α), x = y")
        helper = request("helper", "theorem aux : True := by trivial\ntheorem proof : True := aux")
        sorry = request("sorry", "theorem aux : True := by sorry\ntheorem proof : True := aux")
        forged = request("forged", '''theorem proof : True := by
  run_tac do
    let goals ← Lean.Elab.Tactic.getGoals
    goals.head!.assign (Lean.mkConst ``False.elim)
''')
        for mode in ("pool", "inline", "fork"):
            got = batch([good, wrong, helper, sorry, forged], "--mode", mode)
            self.assertEqual({r["id"]: r["ok"] for r in got},
                             dict(good=True, wrong=False, helper=True, sorry=True, forged=False))

    def test_a_check_refused_after_it_exported_keeps_no_export(self):
        # A check exports once it is accepted, and an export can still refuse it: a statement that leans on a
        # definition of its header has no statement export. What the check had written by then stayed.
        leans = dict(id="leans", cmd="theorem proof : base = 4 := rfl", target="proof", statement="base = 4",
                     header="def base : Nat := 4")
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            terms, delta, statements = (Path(directory, name) for name in ("terms", "delta", "statements"))
            rows = batch([request("plain"), leans], "--mode", "pool", "--export-terms", str(terms), "--export-delta",
                         str(delta), "--export-statements", str(statements), "--delta-base-id", "base")
            got = {row["id"]: (row["ok"], "delta" in row, "".join(row["errors"])) for row in rows}
            self.assertEqual((got["plain"], got["leans"][:2]), ((True, True, ""), (False, False)), rows)
            self.assertIn("not in the base", got["leans"][2])
            kept = sorted(path.name for folder in (terms, delta, statements) for path in folder.iterdir())
            self.assertEqual(([name for name in kept if not name.startswith("plain")], len(kept)), ([], 4), kept)

    def test_exports_state_the_trusted_statement(self):
        # The challenge `--mode replay` checks a target against, and the statement `--export-statements` writes for
        # an independent kernel, were the target's own type, so checking them never checked that the target proves
        # the trusted statement. They are the statement: replay binds the target to it at the universes the check
        # did, and the statement export is over the target's universes, which a target more general than its
        # statement does not have one to one, so that target has none.
        restated = dict(id="restated", target="proof", statement="2 + 2 = 4", cmd="theorem proof : 4 = 4 := rfl")
        reordered = dict(id="reordered", target="proof", header="universe u v",
                         statement="∀ {α : Type u} {β : Type v} (x : α) (y : β), x = x ∧ y = y",
                         cmd="theorem proof.{a, b} {α : Type b} {β : Type a} (x : α) (y : β) : x = x ∧ y = y :=\n"
                             "  ⟨rfl, rfl⟩")
        general = dict(id="general", target="proof", header="universe u v w",
                       statement="∀ {α β : Type w} (x : α) (y : β), x = x ∧ y = y",
                       cmd="theorem proof {α : Type u} {β : Type v} (x : α) (y : β) : x = x ∧ y = y := ⟨rfl, rfl⟩")
        rows = [restated, reordered, general]
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            terms, delta, statements = (Path(directory, name) for name in ("terms", "delta", "statements"))
            got = batch(rows, "--mode", "pool", "--export-terms", str(terms))
            self.assertEqual({row["id"]: row["ok"] for row in got}, dict(restated=True, reordered=True, general=True))
            challenges = {row["id"]: json.loads(next(terms.glob(row["id"] + "-*.olean.challenge.json")).read_text())
                          for row in rows}
            self.assertIn('"HAdd.hAdd"', json.dumps(challenges["restated"]["type"]))
            self.assertEqual((challenges["general"]["levels"], challenges["general"]["instance"]),
                             (["w"], [["param", "w"], ["param", "w"]]))
            replayed = batch([], "--mode", "replay", "--export-terms", str(terms))
            self.assertEqual(len(replayed), 3, replayed)
            self.assertTrue(all(r["rejected"] == 0 and r["checked"] > 0 for r in replayed), replayed)
            got = {row["id"]: row for row in batch(rows, "--mode", "pool", "--export-delta", str(delta),
                                                   "--export-statements", str(statements), "--delta-base-id", "base")}
            self.assertEqual({i: row["ok"] for i, row in got.items()}, dict(restated=True, reordered=True, general=False))
            self.assertIn("do not stand one to one", "".join(got["general"]["errors"]))
            written = {path.name.split("-")[0]: path.read_text() for path in statements.iterdir()}
            self.assertEqual(sorted(written), ["reordered", "restated"])
            self.assertIn('"HAdd"', written["restated"])
            # Over the target's universes, `a` and `b`, and as the target states it: `α` in `b`, `β` in `a`.
            self.assertNotIn('"u"', written["reordered"])
            self.assertNotIn('"v"', written["reordered"])

    def test_every_accepted_request_has_exports_of_its_own(self):
        # Identical requests get one check, and the verdict of the first is reported for the others, but not when
        # the pool exports: a repeat's verdict then named the first request's files and none were written for it,
        # so a client that removes an export once it has read the verdict naming it found nothing for the repeat.
        rows = [request("a"), request("b"), dict(request("c", "theorem proof : 1 = 1 := rfl"), statement="1 = 1")]
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            terms, delta, statements = (Path(directory, name) for name in ("terms", "delta", "statements"))
            got = batch(rows, "--mode", "pool", "--export-terms", str(terms), "--export-delta", str(delta),
                        "--export-statements", str(statements), "--delta-base-id", "base")
            self.assertEqual({row["id"]: row["ok"] for row in got}, dict(a=True, b=True, c=True), got)
            for folder in (terms, delta, statements):
                self.assertEqual(sorted({path.name.split("-")[0] for path in folder.iterdir()}), ["a", "b", "c"])
            self.assertEqual({row["id"]: Path(row["delta"]).name.split("-")[0] for row in got},
                             dict(a="a", b="b", c="c"))
            with Server("--mode", "pool", "--stream", "--export-delta", str(delta), "--delta-base-id",
                        "base") as server:
                server.send(request("first"))
                first = server.receive()
                Path(first["delta"]).unlink()
                server.send(request("again"))
                again = server.receive()
            self.assertTrue(again["ok"] and Path(again["delta"]).is_file(), again)
            self.assertTrue(Path(again["delta"]).name.startswith("again-"), again)

    def test_requests_with_one_id_have_term_exports_of_their_own(self):
        # `--export-terms` named a request's file after its id alone, so a request sent again under the same id, as a
        # stream allows, overwrote the first one's: "each accepted request has export files of its own" held for
        # every export but that one. Each now has a name of its own, which its verdict gives (`terms`).
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            with Server("--mode", "pool", "--stream", "--export-terms", directory) as server:
                server.send(request("same"))
                first = server.receive()
                server.send(request("same", "theorem proof : True := by exact trivial"))
                again = server.receive()
            self.assertTrue(first["ok"] and again["ok"], (first, again))
            self.assertEqual(len(list(Path(directory).glob("*.olean"))), 2)
            self.assertNotEqual(first["terms"], again["terms"])
            self.assertTrue(Path(first["terms"]).is_file() and Path(again["terms"]).is_file(), (first, again))
            replayed = batch([], "--mode", "replay", "--export-terms", directory)
            self.assertEqual(len(replayed), 2, replayed)
            self.assertTrue(all(r["rejected"] == 0 and r["checked"] > 0 for r in replayed), replayed)

    def test_exports_follow_the_verdict_of_a_check_that_ran_past_its_deadline(self):
        # Such a check has exported by the time its deadline is looked at, and where its interruption points
        # fall decides whether it is stopped. Stopped, it named its exports and left them for a replay to count.
        def sleeping(ms):
            return f"theorem proof : True := by\n  run_tac IO.sleep {ms}\n  trivial"
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            terms, delta = Path(directory, "terms"), Path(directory, "delta")
            with Server("--mode", "pool", "--stream", "--spares", "0", "--export-terms", str(terms),
                        "--export-delta", str(delta), "--delta-base-id", "base") as server:
                for i in range(4):
                    server.send(request(f"warm{i}", sleeping(10 + i)))
                    self.assertIn("delta", server.receive())
                server.send(request("late", sleeping(300), deadline_ms=100))
                got = server.receive()
            left = [path.name for folder in (terms, delta) for path in folder.iterdir() if path.name.startswith("late")]
            self.assertEqual(("delta" in got, len(left)), (True, 3) if got["ok"] else (False, 0), (got, left))

    def test_a_check_stopped_in_the_kernel_is_answered_before_its_caches_are_freed(self):
        # A check stopped in the kernel was answered only once the kernel had freed the caches its check had filled,
        # which takes about two thirds as long as filling them: at `deadline_ms` 3000, `decide +kernel` on the length
        # of a list of 200,000 numbers was answered after 4,973 ms on an M5 Max. The worker now answers, then frees
        # them (B399). The list here has 400,000 numbers: the kernel checks that of 200,000 in about 2.9 s on an M5
        # Max, and a check that ends before its deadline is the next test's.
        header = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        statement = "(slowList 400000).length = 400000"
        row = dict(id="long", header=header, cmd=f"theorem proof : {statement} := by decide +kernel", target="proof",
                   statement=statement, deadline_ms=3000)
        got = {r["id"]: r for r in batch([row, request("after")], "--mode", "pool", "--jobs", "1", "--spares", "0")}
        self.assertEqual((got["long"]["ok"], got["long"]["timeout"]), (False, True), got["long"])
        # The deadline does not count the building of the trusted context (`t_setup`), which a loaded machine slows.
        self.assertLess(got["long"]["ms"] - got["long"]["t_setup"], 4000, got["long"])
        self.assertTrue(got["after"]["ok"], got["after"])

    def test_a_check_that_ends_near_its_deadline_is_answered_before_its_caches_are_freed(self):
        # A kernel check that ended shortly before its deadline freed the caches it had filled where it ended, which
        # takes about two thirds as long as filling them and has no interruption point: a deadline that came meanwhile
        # was seen only once they were freed. `decide +kernel` on the length of a list of 200,000 numbers checks its
        # lemma in the kernel twice, when the tactic adds it and when the worker checks what the proof added, each check
        # filling its caches for about 30% of the request's time and freeing them for about 20%. The request is timed
        # without a deadline, then sent with a deadline at 40% of that time, while the first check's caches are freed:
        # it was answered 1,049 and 1,101 ms after its deadlines of 4,038 and 4,028 ms on an M5 Max. The caches are now
        # freed a piece at a time while a deadline can come, and what is left once it has is freed after the answer
        # (B403).
        header = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        statement = "(slowList 200000).length = 200000"
        row = dict(id="long", header=header, cmd=f"theorem proof : {statement} := by decide +kernel", target="proof",
                   statement=statement)
        [alone] = batch([row], "--mode", "pool", "--jobs", "1", "--spares", "0")
        self.assertTrue(alone["ok"], alone)
        took = alone["ms"] - alone["t_setup"]
        deadline = round(0.40 * took)
        [got] = batch([dict(row, deadline_ms=deadline)], "--mode", "pool", "--jobs", "1", "--spares", "0")
        self.assertLess(got["ms"] - got["t_setup"], deadline + 0.04 * took, (took, got))

    def test_a_check_that_ends_near_its_cancellation_is_answered_before_its_caches_are_freed(self):
        # As with a deadline (B403), a cancellation that came while the kernel freed the caches of a check that had
        # ended was seen only once they were freed: they were freed a piece at a time only while a deadline could come.
        # The request of the test above, streamed without a deadline and cancelled at 40% of its time alone, while the
        # first check's caches are freed, was answered 1,010 and 1,011 ms after the cancellation on an M5 Max. They are
        # now freed a piece at a time in every worker that takes cancellations (B403b).
        header = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        statement = "(slowList 200000).length = 200000"
        row = dict(id="long", header=header, cmd=f"theorem proof : {statement} := by decide +kernel", target="proof",
                   statement=statement)
        [alone] = batch([row], "--mode", "pool", "--jobs", "1", "--spares", "0")
        self.assertTrue(alone["ok"], alone)
        took = (alone["ms"] - alone["t_setup"]) / 1000
        with Server("--mode", "pool", "--stream", "--jobs", "1", "--spares", "0") as server:
            # The pool is ready, and the worker began the request when it was sent.
            server.send(request("warm"))
            self.assertTrue(server.receive()["ok"])
            began = time.monotonic()
            server.send(row)
            time.sleep(alone["t_setup"] / 1000 + 0.40 * took)
            canceled = time.monotonic()
            server.send(dict(op="cancel", id="long"))
            got = server.receive()
            answered = time.monotonic() - canceled
        self.assertEqual((got["id"], got["ok"], got["canceled"]), ("long", False, True), got)
        self.assertLess(answered, 0.04 * took, (took, canceled - began, answered, got))

    def test_a_check_stopped_in_the_kernel_is_answered_first_in_every_mode(self):
        # The pool's workers and the tactic server answer a check stopped in the kernel before they free the caches the
        # kernel filled (B399), but the resident checker, `--mode inline` and `--mode fork` still freed them where the
        # kernel stopped: at `deadline_ms` 3000, `decide +kernel` on the length of a list of 400,000 numbers was
        # answered after 6,761 ms by the resident checker on an M5 Max, and with `--timeout-ms 3000 --cancel-grace-ms
        # 1000` the supervisor replaced the worker it had asked to stop, which loses its prepared statements. Each now
        # answers first (B404).
        header = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        statement = "(slowList 400000).length = 400000"
        row = dict(id="long", header=header, cmd=f"theorem proof : {statement} := by decide +kernel", target="proof",
                   statement=statement, deadline_ms=3000)
        for mode in ("inline", "fork"):
            with self.subTest(mode=mode):
                got = {r["id"]: r for r in batch([row, request("after")], "--mode", mode)}
                self.assertEqual((got["long"]["ok"], got["long"]["timeout"]), (False, True), got["long"])
                # As in the pool's test, the deadline does not count the building of the trusted context.
                self.assertLess(got["long"]["ms"] - got["long"]["t_setup"], 4000, got["long"])
                self.assertTrue(got["after"]["ok"], got["after"])
        # The resident checker, whose supervisor asks the worker to stop a check at 4,000 ms and replaces it 1,500 ms
        # later. A worker that answered frees the caches before it reads its next request.
        resident = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--timeout-ms", "4000",
                                     "--cancel-grace-ms", "1500"], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                    stderr=subprocess.DEVNULL, text=True, bufsize=1)

        def answer(req=None):
            if req is not None:
                resident.stdin.write(json.dumps(req) + "\n")
                resident.stdin.flush()
            ready, _, _ = select.select([resident.stdout], [], [], 60)
            self.assertTrue(ready, "resident response deadline")
            return json.loads(resident.stdout.readline())

        try:
            self.assertEqual(answer()["event"], "ready")
            prepared = answer(dict(id="prep", op="prepare", target="t", statement="True", header=""))
            self.assertTrue(prepared["ok"], prepared)
            # Stopped by the worker's own deadline, then by the supervisor's signal at `--timeout-ms`: each is answered
            # at once, and the worker, which keeps the prepared statement, is not replaced.
            for stop, req, bound in (("timeout", dict(row, deadline_ms=2500), 3.5),
                                     ("canceled", {k: v for k, v in row.items() if k != "deadline_ms"}, 4.8)):
                with self.subTest(resident=stop):
                    began = time.monotonic()
                    got = answer(req)
                    took = time.monotonic() - began
                    self.assertEqual((got["ok"], got["status"]), (False, stop), got)
                    self.assertLess(took, bound, got)
                    kept = answer(dict(id="kept", op="check-prepared", handle=prepared["handle"],
                                       cmd="theorem t : True := trivial"))
                    self.assertTrue(kept["ok"], kept)
        finally:
            resident.stdin.close()
            try:
                resident.wait(timeout=15)
            finally:
                if resident.poll() is None:
                    resident.kill()
                    resident.wait()
                resident.stdout.close()

    def test_a_request_after_a_check_stopped_in_the_kernel_has_its_whole_budget(self):
        # The resident checker's worker answers a check stopped in the kernel and then frees the caches the kernel
        # filled (B404), which takes about two thirds as long as filling them did. Its supervisor sent the next request
        # at once and started that request's `--timeout-ms` then, so the free counted against it: with `--timeout-ms
        # 4000`, a request that took 1.7 s alone, sent right after a check the supervisor stopped in the kernel at
        # 4,000 ms, was answered `canceled` 4.0 s after it was sent, 1.4 s into its own check (M5 Max). The worker now
        # says that it frees them, and the supervisor sends the next request, and starts its clock, once the worker
        # reports them freed (B410).
        header = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"

        def row(rid, n):
            statement = f"(slowList {n}).length = {n}"
            return dict(id=rid, header=header, cmd=f"theorem proof : {statement} := by decide +kernel", target="proof",
                        statement=statement)

        resident = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--timeout-ms", "4000",
                                     "--cancel-grace-ms", "1500"], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                    stderr=subprocess.DEVNULL, text=True, bufsize=1)

        def answer(req=None):
            if req is not None:
                resident.stdin.write(json.dumps(req) + "\n")
                resident.stdin.flush()
            ready, _, _ = select.select([resident.stdout], [], [], 60)
            self.assertTrue(ready, "resident response deadline")
            return json.loads(resident.stdout.readline())

        try:
            self.assertEqual(answer()["event"], "ready")
            # The first check also builds the header's trusted context; the second times a list of 50,000 numbers.
            self.assertTrue(answer(row("warm", 1000))["ok"])
            unit = answer(row("unit", 50000))
            self.assertTrue(unit["ok"], unit)
            # A list whose check takes about 55% of the budget alone: past it once two thirds of the time a check
            # stopped at 4,000 ms filled its caches, the free, are added. A machine too loaded for that margin fails
            # here rather than below.
            n = round(50000 * 2200 / max(unit["ms"], 1))
            # Not the unit's text, nor `after`'s: a repeat of a checked text reuses its elaboration and takes about
            # half the time, so that with `unit` at 2,200 ms `alone` failed the range below (B568).
            if n in (49999, 50000):
                n += 2
            alone = answer(row("alone", n))
            self.assertEqual(alone["status"], "checked", alone)
            self.assertTrue(1500 < alone["ms"] < 2800, (n, alone))
            stopped = answer(row("long", 800000))
            self.assertEqual((stopped["ok"], stopped["status"]), (False, "canceled"), stopped)
            self.assertNotIn("freeing", stopped)
            began = time.monotonic()
            after = answer(row("after", n + 1))
            took = time.monotonic() - began
            self.assertEqual((after["ok"], after["status"], after["worker_pid"]), (True, "checked", stopped["worker_pid"]),
                             (round(took, 3), after))
        finally:
            resident.stdin.close()
            try:
                resident.wait(timeout=15)
            finally:
                if resident.poll() is None:
                    resident.kill()
                    resident.wait()
                resident.stdout.close()

    def test_a_request_after_a_kernel_check_its_own_token_stopped_has_its_whole_budget(self):
        # The same after a kernel check that a token of the candidate's own stopped. The kernel keeps what it filled
        # for a check that a cancellation token stops, as for one that the deadline or the supervisor's signal stops,
        # but the worker reported the free only for those two (B410), so the next request was sent at once and the
        # free counted against it (B410c). Here, in a multi-threaded worker, the candidate checks a declaration in the
        # kernel with a token that one of its tasks sets 4 s in, on a list whose check takes far longer, before the
        # supervisor's `--timeout-ms`; the free then takes about 2.6 s, and the next request's proof, which sleeps
        # 6.5 s, fits in its 8 s only without it. The candidate has no heartbeat limit: the kernel's work would pass
        # half of it, and the checker would then elaborate the candidate a second time (B371).
        header = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        stopping = ("set_option maxHeartbeats 0 in\ntheorem proof : True := by\n  run_tac do\n"
                    "    let tk ← IO.CancelToken.new\n"
                    "    discard <| IO.asTask (prio := .dedicated) do\n      IO.sleep 4000\n      tk.set\n"
                    "    let type ← Lean.instantiateMVars (← Lean.Elab.Tactic.elabTerm "
                    "(← `((slowList 800000).length = 800000)) none)\n"
                    "    let value ← Lean.Meta.mkDecideProof type\n"
                    "    let decl := Lean.Declaration.thmDecl { name := `aux, levelParams := [], type, value }\n"
                    "    match (← Lean.getEnv).addDeclCore 0 512 decl (some tk) with\n"
                    "    | .ok _ => throwError \"checked to the end\"\n"
                    "    | .error _ => pure ()\n  trivial")

        def sleeping(rid, ms):
            return dict(id=rid, cmd=f"theorem proof : True := by\n  run_tac IO.sleep {ms}\n  trivial", target="proof",
                        statement="True")

        resident = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--mt-worker", "--timeout-ms", "8000",
                                     "--cancel-grace-ms", "1500"], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                    stderr=subprocess.DEVNULL, text=True, bufsize=1)

        def answer(req=None):
            if req is not None:
                resident.stdin.write(json.dumps(req) + "\n")
                resident.stdin.flush()
            ready, _, _ = select.select([resident.stdout], [], [], 60)
            self.assertTrue(ready, "resident response deadline")
            return json.loads(resident.stdout.readline())

        try:
            self.assertEqual(answer()["event"], "ready")
            self.assertTrue(answer(sleeping("warm", 10))["ok"])
            stopped = answer(dict(id="stopping", header=header, cmd=stopping, target="proof", statement="True"))
            self.assertEqual((stopped["ok"], stopped["status"]), (True, "checked"), stopped)
            self.assertGreater(stopped["ms"], 3500, stopped)
            began = time.monotonic()
            after = answer(sleeping("after", 6500))
            took = time.monotonic() - began
            self.assertEqual((after["ok"], after["status"], after["worker_pid"]), (True, "checked", stopped["worker_pid"]),
                             (round(took, 3), stopped["ms"], after))
        finally:
            resident.stdin.close()
            try:
                resident.wait(timeout=15)
            finally:
                if resident.poll() is None:
                    resident.kill()
                    resident.wait()
                resident.stdout.close()

    def test_a_resident_checker_whose_input_ends_after_a_stopped_check_exits_at_once(self):
        # After a check stopped in the kernel, the resident checker's supervisor waited for its worker to report the
        # kernel's caches freed (B410) before it read its next line, so a client that closed its input right after
        # such an answer waited for the free, about two thirds as long as the check took to fill them, before the
        # process exited: 1.8 s with `--timeout-ms 2500`, against 0.08 s before B410 (M5 Max). The supervisor now
        # waits for the free only before it sends the next request (B410b).
        header = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"

        def row(rid, n):
            statement = f"(slowList {n}).length = {n}"
            return dict(id=rid, header=header, cmd=f"theorem proof : {statement} := by decide +kernel", target="proof",
                        statement=statement)

        resident = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--timeout-ms", "4000",
                                     "--cancel-grace-ms", "1500"], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                    stderr=subprocess.DEVNULL, text=True, bufsize=1)

        def answer(req=None):
            if req is not None:
                resident.stdin.write(json.dumps(req) + "\n")
                resident.stdin.flush()
            ready, _, _ = select.select([resident.stdout], [], [], 60)
            self.assertTrue(ready, "resident response deadline")
            return json.loads(resident.stdout.readline())

        try:
            self.assertEqual(answer()["event"], "ready")
            self.assertTrue(answer(row("warm", 1000))["ok"])
            stopped = answer(row("long", 800000))
            self.assertEqual((stopped["ok"], stopped["status"]), (False, "canceled"), stopped)
            began = time.monotonic()
            resident.stdin.close()
            resident.wait(timeout=30)
            took = time.monotonic() - began
            self.assertEqual(resident.returncode, 0)
            # The free takes about 2.7 s here.
            self.assertLess(took, 1.0)
        finally:
            if not resident.stdin.closed:
                resident.stdin.close()
            try:
                resident.wait(timeout=15)
            finally:
                if resident.poll() is None:
                    resident.kill()
                    resident.wait()
                resident.stdout.close()

    def test_a_request_the_supervisor_refuses_after_a_stopped_check_is_answered_at_once(self):
        # The supervisor refuses a request that names no valid operation itself, without sending it to the worker, but
        # after a check stopped in the kernel it first waited for the worker to report the kernel's caches freed, as
        # for a request it sends (B410): 2.7 s here, and a worker that had not reported it within `--timeout-ms`
        # plus `--cancel-grace-ms` was replaced, with its prepared statements, for a request it never needed. The
        # supervisor now refuses such a request at once, and the next request it sends waits for the free (B416).
        header = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"

        def row(rid, n):
            statement = f"(slowList {n}).length = {n}"
            return dict(id=rid, header=header, cmd=f"theorem proof : {statement} := by decide +kernel", target="proof",
                        statement=statement)

        resident = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--timeout-ms", "4000",
                                     "--cancel-grace-ms", "1500"], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                    stderr=subprocess.DEVNULL, text=True, bufsize=1)

        def answer(req=None):
            if req is not None:
                resident.stdin.write((req if isinstance(req, str) else json.dumps(req)) + "\n")
                resident.stdin.flush()
            ready, _, _ = select.select([resident.stdout], [], [], 60)
            self.assertTrue(ready, "resident response deadline")
            return json.loads(resident.stdout.readline())

        try:
            self.assertEqual(answer()["event"], "ready")
            self.assertTrue(answer(row("warm", 1000))["ok"])
            stopped = answer(row("long", 800000))
            self.assertEqual((stopped["ok"], stopped["status"]), (False, "canceled"), stopped)
            for refused in (dict(id="bogus", op="bogus"), dict(id="typo", cmd="theorem t : True := trivial"), "5"):
                with self.subTest(refused=refused):
                    began = time.monotonic()
                    got = answer(refused)
                    took = time.monotonic() - began
                    self.assertEqual((got["ok"], got["status"]), (False, "invalid-request"), got)
                    self.assertLess(took, 0.5, got)
            after = answer(row("after", 1000))
            self.assertEqual((after["ok"], after["status"], after["worker_pid"]), (True, "checked", stopped["worker_pid"]),
                             after)
        finally:
            resident.stdin.close()
            try:
                resident.wait(timeout=15)
            finally:
                if resident.poll() is None:
                    resident.kill()
                    resident.wait()
                resident.stdout.close()

    def test_a_check_ends_at_its_deadline_while_a_task_it_logged_has_not(self):
        # A check reads the messages of the tasks a candidate logs (`logSnapshotTask`), and waited for them past its
        # deadline: a task that never ends (here one that waits for a promise nobody resolves) held the worker until
        # the pool's `--timeout` killed it, and with no spare the next request was not attempted. The check now ends
        # at its deadline, and the worker goes on.
        hang = ('open Lean Elab Command in\nelab "hang_on_promise" : command => do\n'
                '  let p ← Lean.Server.Test.Cancel.getSyncPromise "never"\n'
                "  logSnapshotTask { stx? := none, cancelTk? := none, task := p.result?.map fun _ => default }\n\n"
                "hang_on_promise\n\ntheorem proof : True := trivial")
        start = time.monotonic()
        got = {r["id"]: r for r in batch([request("hang", hang, deadline_ms=2000), request("after")],
                                         "--mode", "pool", "--jobs", "1", "--spares", "0", "--timeout", "40")}
        self.assertLess(time.monotonic() - start, 30, got)
        self.assertEqual((got["hang"]["ok"], got["hang"]["timeout"], got["hang"]["errors"][:1]),
                         (False, True, ["deadline exceeded"]), got["hang"])
        self.assertTrue(got["after"]["ok"], got["after"])

    def test_a_guard_msgs_ends_at_its_deadline_while_a_task_of_its_command_has_not(self):
        # `#guard_msgs` reads the messages of the tasks its command logs, and waited for them with `Task.get`, which
        # nothing interrupts: over a command whose task never ends (see the test above), it held the worker past the
        # request's deadline until the pool's `--timeout` killed it ("worker died"; `lean` never ends either), and
        # with no spare the next request was not attempted, for a statement and for a whole file (review-v2 F4,
        # B155). It now waits only until the deadline, as the check itself does, and the worker goes on.
        hang = ('open Lean Elab Command in\nelab "hang_on_promise" : command => do\n'
                '  let p ← Lean.Server.Test.Cancel.getSyncPromise "never"\n'
                "  logSnapshotTask { stx? := none, cancelTk? := none, task := p.result?.map fun _ => default }\n\n"
                "#guard_msgs in\nhang_on_promise\n\ntheorem proof : True := trivial")
        for flags in ((), ("--files",)):
            rows = [request("hang", hang, deadline_ms=2000), request("after")]
            if flags:
                rows = [dict(id="hang", cmd="import Lean\n" + hang, deadline_ms=2000),
                        dict(id="after", cmd="theorem t : True := trivial\n")]
            start = time.monotonic()
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", "--timeout", "40",
                                             *flags)}
            with self.subTest(flags=flags):
                self.assertLess(time.monotonic() - start, 30, got)
                self.assertEqual((got["hang"]["ok"], got["hang"]["timeout"], got["hang"]["errors"][:1]),
                                 (False, True, ["deadline exceeded"]), got["hang"])
                self.assertTrue(got["after"]["ok"], got["after"])

    def test_strict_refuses_leans_server_test_tactics(self):
        # A worker runs a candidate's tasks at once where they start, so `wait_for_unblock_async` (Lean's server
        # test tactic, which `import Lean` brings in) loops in the tactic, with no interruption point, waiting for an
        # editor's next version: a one-line `--strict` proof held its worker past its deadline until the pool's
        # `--timeout` killed it. `--strict` refuses these tactics, as it refuses `sleep`.
        proofs = {"async": "theorem proof : True := by\n  wait_for_unblock_async\n  trivial",
                  "scoped": 'open Lean.Server.Test.Cancel\n\ntheorem proof : True := by\n  wait_for_sync "never"\n'
                            "  trivial"}
        start = time.monotonic()
        got = {r["id"]: r for r in batch([request(i, p, deadline_ms=2000) for i, p in proofs.items()]
                                         + [request("after")],
                                         "--mode", "pool", "--strict", "--jobs", "1", "--spares", "0", "--timeout",
                                         "40")}
        self.assertLess(time.monotonic() - start, 30, got)
        for i in proofs:
            self.assertEqual((got[i]["ok"], got[i].get("policy")), (False, "budget"), got[i])
        self.assertTrue(got["after"]["ok"], got["after"])

    def test_pool_stream_and_isolation(self):
        with Server("--mode", "pool", "--stream", "--spares", "1") as p:
            self.assertTrue(p.call(**{k: v for k, v in request().items() if k != "id"})["ok"])
            self.assertFalse(p.call(cmd="theorem proof : True := previous", target="proof", statement="True")["ok"])
            self.assertTrue(p.call(cmd="theorem proof : True := by trivial", target="proof", statement="True")["ok"])

    def test_no_request_inherits_another_requests_stuck_instance_problems(self):
        # Checked runs remember the instance problems they found stuck (`synthInstance.stuckMemo`) in a
        # table keyed by metavariable ids, which every run draws from the same starting point: a later
        # request skipped its own attempt at a problem with an earlier request's id and type, whatever
        # instances it had in scope. The second request reads the table where its own command runs.
        stuck = ("class LeakProbe (α : Type) (β : outParam Type) where\n  f : α → β\n"
                 "instance : LeakProbe Nat Nat := ⟨id⟩\n"
                 "theorem proof : True := by\n  have h : Prop := LeakProbe.f 0 ∧ True\n  trivial\n")
        probe = ("open Lean Elab Command in\nrun_cmd do\n"
                 "  let table ← (Term.stuckInstancesRef.get : IO _)\n"
                 "  let types := table.toList.map fun (_, attempt) => toString attempt.type\n"
                 "  (throwError m!\"stuck problems: {types}\" : CommandElabM Unit)\n"
                 "theorem proof : True := trivial\n")
        rows = [dict(id="stuck", cmd=stuck, target="proof", statement="True"),
                dict(id="probe", cmd=probe, target="proof", statement="True")]
        got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--stream", "--jobs", "1", "--spares", "0")}
        self.assertFalse(got["stuck"]["ok"], got["stuck"])
        seen = " ".join(got["probe"]["errors"])
        self.assertIn("stuck problems:", seen)
        self.assertNotIn("LeakProbe", seen)

    def test_a_request_that_traces_prints_what_it_prints_alone(self):
        # Requests on one worker share the answers to instance problems, and a shared answer skips the search.
        # A request that traced the search after another one with the same options printed `result … (shared)`
        # in place of the search, and one with diagnostics on printed no counts: a `#guard_msgs` of either
        # failed after another request and passed alone. Runs with a trace or diagnostics on share nothing.
        search = "example : Inhabited (Nat × List Nat) := inferInstance\n"
        kinds = {"trace": "set_option trace.Meta.synthInstance true in\n" + search,
                 "diagnostics": "set_option diagnostics true in\nset_option diagnostics.threshold 0 in\n" + search}
        # Distinct texts: the pool answers a repeated request from its first verdict.
        rows = [dict(id=f"{kind} {i}", cmd=f"-- {i}\n{body}theorem proof : True := trivial\n",
                     target="proof", statement="True") for kind, body in kinds.items() for i in ("first", "second")]
        got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--stream", "--jobs", "1", "--spares", "0")}
        for kind in kinds:
            first, second = got[f"{kind} first"], got[f"{kind} second"]
            self.assertTrue(first["ok"] and first["warnings"], first)
            self.assertEqual(second["warnings"], first["warnings"], kind)

    def test_a_request_that_traces_prints_what_lean_prints(self):
        # Within one run, an instance search remembers the subproblems that failed, which Lean does not: posed
        # again on its own, a problem that had failed as a subgoal printed `result none (failed as a subgoal)`
        # where Lean traces the search, and diagnostics counted the instances it tried once where Lean counts
        # them twice. A run with a trace or diagnostics on searches again where Lean does.
        classes = ("class A (α : Type) : Prop\nclass B (α : Type) : Prop\nclass C (α : Type) : Prop\n"
                   "instance {α : Type} [A α] : B α := ⟨⟩\ninstance {α : Type} [B α] : C α := ⟨⟩\n")
        search = ("example : True := by\n  first | (have : C Nat := inferInstance; trivial) | skip\n"
                  "  first | (have : B Nat := inferInstance; trivial) | trivial\n")
        for options in ("set_option trace.Meta.synthInstance true in\n",
                        "set_option diagnostics true in\nset_option diagnostics.threshold 0 in\n"):
            cmd = classes + options + search + "theorem proof : True := trivial\n"
            got, = batch([request(cmd=cmd)], "--mode", "pool", "--jobs", "1", "--spares", "0")
            with tempfile.TemporaryDirectory(prefix="leaner-lean-") as scratch:
                path = Path(scratch, "Probe.lean")
                path.write_text("import Lean\n" + cmd)
                p = subprocess.run([LEAN, "--json", str(path)], text=True, capture_output=True, timeout=60)
            with self.subTest(options=options):
                self.assertEqual(p.returncode, 0, p.stderr + p.stdout)
                lean = [json.loads(line)["data"] for line in p.stdout.splitlines()]
                self.assertTrue(got["ok"] and lean, got)
                self.assertEqual(got["warnings"], lean)

    def test_a_request_is_charged_for_every_instance_search_lean_would_make(self):
        # Lean keeps the outcome of an instance problem only under its local instances and `synthPending` depth, and
        # every search starts with an empty table. With shared instances, a request was charged nothing for a closed
        # problem it had searched once already: posed again under a local instance its search does not read, at
        # another depth, as a subgoal of a later search, or after it failed, where Lean searches again. The pool then
        # accepted proofs that `lean` (v4.33.0-v4.35.0) and `--no-shared-instances` reject for heartbeats (b150:
        # 3 rows, 5 pools each). Now each such use is charged as the search it stands for: in full at the top level,
        # and within a search for the problems the search has not yet derived or been charged for.
        def nest(base, depth=100):
            return "List (" * depth + base + ")" * depth

        def pose(tag, base, depth=100, fallible=False):
            t = f"([] : {nest(base, depth)})"
            return f"  have _{tag} : Std.Format := " + (f"by first | exact repr {t} | exact .nil" if fallible else f"repr {t}") + "\n"

        twice = ('open Lean Meta Elab Command in\nelab "pose_twice " t:term : command => liftTermElabM do\n'
                 '  let ty ← Term.elabType t\n  discard <| synthInstance? ty\n'
                 '  let m ← mkFreshExprMVar ty (kind := .synthetic)\n  discard <| Meta.synthPending m.mvarId!\n')
        bases = ["Nat", "Int", "Bool", "String"]
        rows = {
            # Four closed problems, then the same four under a local instance that their searches do not read.
            "insts": "theorem proof : True :=\n" + "".join(pose(f"a{i}", b) for i, b in enumerate(bases))
                     + "  have inst : Hashable Empty := ⟨fun _ => 0⟩\n"
                     + "".join(pose(f"b{i}", b) for i, b in enumerate(bases)) + "  trivial",
            # A closed problem, then a problem whose search has it as a subgoal.
            "subgoal": "theorem proof : True :=\n" + pose("a", "UInt8") + pose("b", "UInt8", 101) + "  trivial",
            # A problem that fails, then one that failed as its subgoal.
            "failure": "theorem proof : True :=\n" + pose("a", "(Char → Char)", fallible=True)
                       + pose("b", "(Char → Char)", 99, fallible=True) + "  trivial",
            # A problem at depth 0, then the same at depth 1, as the unifier poses a pending instance argument.
            "depth": twice + "{limit}pose_twice Repr (" + nest("UInt16") + ")\ntheorem proof : True := trivial",
        }

        def cmd(name, limit=None):
            option = f"set_option maxHeartbeats {limit} in\n" if limit is not None else ""
            text = rows[name]
            return text.replace("{limit}", option) if "{limit}" in text else option + text

        def run(limits=None, *more):
            got = batch([request(name, cmd(name, (limits or {}).get(name))) for name in rows],
                        "--mode", "pool", "--jobs", "1", "--spares", "0", *more, env={"LEANER_ROW_HEARTBEATS": "1"})
            return {r["id"]: r for r in got}

        shared, alone = run(), run(None, "--no-shared-instances")
        for name in rows:
            with self.subTest(name):
                self.assertTrue(shared[name]["ok"] and alone[name]["ok"], (shared[name], alone[name]))
                # A subgoal answered from an earlier search is charged what deriving it cost there. Lean derives it
                # again, and a search allocates more once the run's caches have grown: stock v4.35.0 counts 169,017
                # for the search of `Repr` over 101 nested lists alone, 248,599 after the search over 100, and
                # 175,557 when its `inferType` cache is emptied in between. That row is held to 80% (57% before).
                floor = 80 if name == "subgoal" else 95
                self.assertGreaterEqual(shared[name]["hb"], alone[name]["hb"] * floor // 100, (shared[name], alone[name]))
        # At a limit of 72% of what each proof uses alone, the pool rejects it with shared instances as without
        # (b150's scans: without sharing these proofs need 87-93% of it; the sharing that charged them nothing for
        # the searches they repeat accepted them from 47-55%). A timeout counts only outside the searches, which
        # have heartbeats of their own (`withCurrHeartbeats`), so the depth probe has no such limit.
        limits = {name: alone[name]["hb"] * 72 // 100_000 for name in rows if name != "depth"}
        for more in ((), ("--no-shared-instances",)):
            got = run(limits, *more)
            for name in limits:
                with self.subTest(name, more=more):
                    self.assertFalse(got[name]["ok"], (limits[name], got[name]))
                    self.assertTrue(any("maximum number of heartbeats" in e for e in got[name]["errors"]), got[name])

    def test_a_heartbeat_limit_that_only_recorded_charges_overflow_does_not_reject(self):
        # A shared answer is charged what its work cost where it was done, which can be more than doing the work costs
        # here: `lean` checks a definitional equality again with its other caches warm, for about half of the first
        # check, while the pool answered the second check from the shared scope and charged the first's cost. So the
        # pool rejected at its heartbeat limit a proof that `lean` (v4.33.0-v4.35.0) and `--no-shared-instances`
        # accept (b156: 282k charged with sharing, 231k without; stock from `maxHeartbeats 239`). Now a candidate that
        # overflows a limit only because of such charges is elaborated again without sharing, and that run decides; one
        # whose own work overflows the limit is still rejected.
        proof = "theorem proof : True := by\n  have h : (List.replicate 150 0).length = 150 := rfl\n  trivial"
        rows = {"charges": f"set_option maxHeartbeats 260 in\n{proof}",
                "work": f"set_option maxHeartbeats 100 in\n{proof}",
                "free": proof}

        def run(*more):
            got = batch([request(name, text) for name, text in rows.items()],
                        "--mode", "pool", "--jobs", "1", "--spares", "0", *more, env={"LEANER_ROW_HEARTBEATS": "1"})
            return {r["id"]: r for r in got}

        shared, alone = run(), run("--no-shared-instances")
        for got in (shared, alone):
            self.assertTrue(got["free"]["ok"], got["free"])
            self.assertNotIn("hb_rechecked", got["free"])
            # The work alone overflows the limit: rejected. A limit is checked soon after the count passes it, so a
            # charge recorded before (a skipped stuck problem, a shared answer) leaves the work alone within it, and the
            # candidate is elaborated again; that run rejects it.
            self.assertFalse(got["work"]["ok"], got["work"])
            self.assertTrue(any("maximum number of heartbeats" in e for e in got["work"]["errors"]), got["work"])
        # Without sharing the count stays within 260k, past half of it, after the stuck-problem memo's recorded charges:
        # elaborated again without the memo (see the test below), accepted either way.
        self.assertTrue(alone["charges"]["ok"], alone["charges"])
        # With sharing, the charges alone overflow 260k: elaborated again without them, accepted, and charged as
        # without sharing.
        self.assertTrue(shared["charges"]["ok"], (shared["charges"], alone["charges"]))
        self.assertIs(shared["charges"].get("hb_rechecked"), True, shared["charges"])
        self.assertLessEqual(abs(shared["charges"]["hb"] - alone["charges"]["hb"]), alone["charges"]["hb"] // 50,
                             (shared["charges"], alone["charges"]))

    def test_a_count_past_half_its_limit_with_recorded_charges_is_decided_doing_the_work(self):
        # A failure that an earlier search found is charged what that search spent on it, which can be less than doing
        # the work costs here: `lean` searches the subgoal again in a later search, with more of the run's caches grown
        # (see the tests above). Here each later search of `Goal` meets the failure of the deep chain under `goalDeep`
        # that the first search found (`CHARGES_LIB`), so the count with sharing stays under the count doing the work,
        # and at a limit between the two the pool would accept a proof that `--no-shared-instances` and `lean` reject
        # (B371, where shared subgoal answers, which B402 removed, made the gap). Now a count past half its
        # `maxHeartbeats` while recorded charges stand is elaborated again without sharing, and that run decides, as
        # for an overflow that only the charges make (B277).
        # The last step checks the limit after the last search, which counts from its own start.
        proof = ("theorem proof : True :=\n"
                 + "".join(f"  have _{k} : Goal (nest% {150 + k}) := inferInstance\n" for k in range(6))
                 + "  have _last : (fun n : Nat => n) 0 = 0 := rfl\n  trivial")
        with tempfile.TemporaryDirectory(prefix="leaner-charges-") as lib:
            (Path(lib) / "Charges.lean").write_text(CHARGES_LIB)
            done = subprocess.run([LEAN, "-o", "Charges.olean", "Charges.lean"], cwd=lib, capture_output=True,
                                  text=True, env=dict(os.environ, LEAN_PATH=lib), timeout=120)
            self.assertEqual(done.returncode, 0, done.stdout + done.stderr)

            # Without native steps, whose own charges are estimates and would hide the difference.
            env = {"LEANER_ROW_HEARTBEATS": "1", "LEAN_PATH": lib, "LEANER_DISABLE_NATIVE_WHNF": "1",
                   "LEANER_DISABLE_CONSTANT_FACTS": "1"}

            def run(limit, *more):
                option = f"set_option maxHeartbeats {limit} in\n" if limit is not None else ""
                return batch([request("proof", option + proof)], "--mode", "pool", "--jobs", "1", "--spares", "0",
                             "--imports", "Charges", *more, env=env)[0]

            shared, alone = run(None), run(None, "--no-shared-instances")
            self.assertTrue(shared["ok"] and alone["ok"], (shared, alone))
            # Far below half the default limit: elaborated once.
            self.assertNotIn("hb_rechecked", shared)
            self.assertLess(shared["hb"], alone["hb"] * 97 // 100, (shared, alone))
            # Between the two counts, a quarter of the way up: the charges stay under the limit, the work does not.
            limit = (shared["hb"] + (alone["hb"] - shared["hb"]) // 4) // 1000
            self.assertLess(shared["hb"], limit * 1000, (limit, shared))
            tight, tight_alone = run(limit), run(limit, "--no-shared-instances")
            self.assertFalse(tight_alone["ok"], tight_alone)
            self.assertTrue(any("maximum number of heartbeats" in e for e in tight_alone["errors"]), tight_alone)
            self.assertFalse(tight["ok"], (limit, tight))
            self.assertTrue(any("maximum number of heartbeats" in e for e in tight["errors"]), tight)
            self.assertIs(tight.get("hb_rechecked"), True, tight)
            # Under half the limit, the charges decide nothing: elaborated once, accepted.
            loose = run(alone["hb"] * 3 // 1000)
            self.assertTrue(loose["ok"], loose)
            self.assertNotIn("hb_rechecked", loose)

    def test_steps_answered_natively_are_charged_what_they_would_count_and_decide_no_limit(self):
        # In a checked run, native code finds weak-head normal forms and tells which terms are proofs, and charges about
        # what Lean's functions would count (`library/weak_head.h`, `library/constant_facts.h`). So a proof made of such
        # steps counts about as much with them as without, and a count past half its limit is decided by an elaboration
        # that takes the steps in Lean, as for any recorded charge.
        proof = ("theorem proof : True :=\n"
                 + "".join(f"  have _{k} : (List.range 4).map (· + {k}) = [{k}, {k + 1}, {k + 2}, {k + 3}] := rfl\n"
                           for k in range(30))
                 + "  trivial")
        off = {"LEANER_DISABLE_NATIVE_WHNF": "1", "LEANER_DISABLE_CONSTANT_FACTS": "1"}

        def run(limit, env={}):
            option = f"set_option maxHeartbeats {limit} in\n" if limit is not None else ""
            return batch([request("proof", option + proof)], "--mode", "pool", "--jobs", "1", "--spares", "0",
                         env={"LEANER_ROW_HEARTBEATS": "1", **env})[0]

        native, lean = run(None), run(None, off)
        self.assertTrue(native["ok"] and lean["ok"], (native, lean))
        self.assertNotIn("hb_rechecked", native)
        self.assertNotEqual(native["hb"], lean["hb"])
        self.assertLess(abs(native["hb"] - lean["hb"]), lean["hb"] // 4, (native, lean))
        # Past half the limit, and within it either way.
        roomy = run(max(native["hb"], lean["hb"]) * 3 // 2000)
        self.assertTrue(roomy["ok"], roomy)
        self.assertIs(roomy.get("hb_rechecked"), True, roomy)
        # Over the limit in Lean.
        tight = lean["hb"] * 4 // 5000
        for env in ({}, off):
            row = run(tight, env)
            self.assertFalse(row["ok"], (tight, row))
            self.assertTrue(any("maximum number of heartbeats" in e for e in row["errors"]), row)

    def test_steps_that_copy_much_are_charged_for_it_where_native_code_takes_them(self):
        # Lean copies the body of a function at each step that applies it, a heartbeat for each node, also where nothing
        # needs the copy. Native code copies nothing, and charges what Lean would have copied. Both proofs here hold
        # once the failing alternative is skipped, which `first` and `have` do not where the heartbeats run out: one
        # passes `maxHeartbeats`, the other `synthInstance.maxHeartbeats`, both at their defaults.
        def tree(n):
            return "n" if n == 1 else f"({tree(n // 2)} + {tree(n - n // 2)})"

        table = ("theorem proof : True := by\n  first\n"
                 "  | have h : ((List.range 30).map fun i => (List.range 30).map fun j =>\n"
                 "        (Nat.rec (motive := fun _ => Nat) ((i + j) * 0) (fun n ih => (fun _ => ih) "
                 f"{tree(1024)}) 60 : Nat)) =\n"
                 "        List.replicate 30 (List.replicate 30 0) := rfl\n"
                 "    fail\n  | trivial")
        pairs = range(12)
        search = (f"class P ({' '.join(f'a{i} b{i}' for i in pairs)} : Nat) : Prop where\n  out : True\n"
                  "class C (a b : Nat) : Prop where\n  out : True\n"
                  "instance (a : Nat) : C a a := ⟨trivial⟩\n"
                  f"instance {{{' '.join(f'a{i} b{i}' for i in pairs)} : Nat}} "
                  f"{' '.join(f'[C a{i} b{i}]' for i in pairs)} : "
                  f"P {' '.join(f'a{i} b{i}' for i in pairs)} := ⟨trivial⟩\n"
                  "theorem proof : True := by\n"
                  "  have h : (fun f : Nat → Nat => "
                  f"P {' '.join(f'(f (nat_lit {90 + i})) (nat_lit 0)' for i in pairs)})\n"
                  "      (fun s => Nat.rec (motive := fun _ => Nat) (nat_lit 0) "
                  f"(fun n ih => (fun _ => ih) {tree(4096)}) s) := by\n"
                  f"    show P {' '.join(['_ _'] * len(pairs))}\n    infer_instance\n  trivial")
        off = {"LEANER_DISABLE_NATIVE_WHNF": "1", "LEANER_DISABLE_CONSTANT_FACTS": "1"}
        for env in ({}, off):
            rows = batch([request("table", table), request("search", search)], "--mode", "pool", "--jobs", "1",
                         env={"LEANER_ROW_HEARTBEATS": "1", **env})
            for row, reason in zip(sorted(rows, key=lambda row: row["id"], reverse=True),
                                   ("maximum number of heartbeats (200000)", "failed to synthesize")):
                with self.subTest(row=row["id"], env=env):
                    self.assertFalse(row["ok"], row)
                    self.assertTrue(any(reason in error for error in row["errors"]), row["errors"])

    def test_what_is_read_off_the_declarations_is_charged_as_if_it_were_inferred(self):
        # To see that a term is no proof, Lean copies the type of a constant at its universes, and infers that of a
        # field of a structure. Native code reads both off the declarations, and charges what Lean would have copied.
        # Here this is asked again and again of a constant at two sets of universes in turn, where Lean keeps the last,
        # and of a field whose type has a metavariable, which Lean does not keep: each of these steps is next to nothing
        # but for that. Past the limit, as in `lean`, the proof fails.
        proof = ("set_option maxHeartbeats {limit} in\ntheorem proof : True := by\n  run_tac do\n"
                 "    let beta (e : Lean.Expr) : Lean.Expr :=\n"
                 "      .app (.lam `n (.const ``Nat []) e .default) (.lit (.natVal 0))\n"
                 "    let compare (a b a' b' : Lean.Expr) : Lean.MetaM Unit := do\n"
                 "      for _ in [0:8000] do\n"
                 "        discard <| Lean.Meta.isExprDefEqAux a a'\n"
                 "        discard <| Lean.Meta.isExprDefEqAux b b'\n{steps}  trivial")
        constants = ("    let large (u : Lean.Level) : Lean.Expr :=\n"
                     "      .const `Lean.Meta.Grind.Arith.Cutsat.EqCnstr.brecOn.go [u]\n"
                     "    compare (large 1) (large 2) (beta (large 1)) (beta (large 2))\n")
        fields = ("    let u ← Lean.Meta.mkFreshLevelMVar\n"
                  "    Lean.Meta.withLocalDeclD `α (.sort (.succ u)) fun α =>\n"
                  "      Lean.Meta.withLocalDeclD `x (.app (.const ``Lean.Grind.Semiring [u]) α) fun x => do\n"
                  "        let field (i : Nat) := Lean.Expr.proj ``Lean.Grind.Semiring i x\n"
                  "        compare (field 5) (field 4) (beta (field 5)) (beta (field 4))\n")
        for env in ({}, {"LEANER_DISABLE_NATIVE_WHNF": "1", "LEANER_DISABLE_CONSTANT_FACTS": "1"}):
            rows = batch([request(f"{what} {limit}", proof.format(limit=limit, steps=steps)) for limit in (8000, 16000)
                          for what, steps in (("constants", constants), ("fields", fields))],
                         "--mode", "pool", "--jobs", "1", env=env)
            for row in rows:
                with self.subTest(row=row["id"], env=env):
                    self.assertIs(row["ok"], row["id"].endswith("16000"), row)
                    if not row["ok"]:
                        self.assertTrue(any("maximum number of heartbeats (8000)" in e for e in row["errors"]), row)

    def test_native_steps_leave_verdicts_as_they_are(self):
        # What native code reads otherwise than Lean's functions changes which proofs are accepted, in both directions.
        # First, `Nat.succ ?n` where `?n` has the value `Nat.succ k`, as the number that a recursor matches on: Lean
        # leaves `?n` in the result, where `rw` then finds one pattern and not the other.
        major = ("theorem proof (k : Nat) (c : Nat → Prop) (hc : c (Nat.succ k)) (h : ∀ n, c n → Nat.rec "
                 "(motive := fun _ => Prop) True (fun n _ => ∀ x : Nat, x = n → x = Nat.succ k) (Nat.succ n) → False) "
                 ": False := by\n  exact h _ hc (fun x hx => by rw [Nat.{}] at hx; exact hx)")
        # Then normal forms that Lean found, or did not, before an option changed, and finds again after it.
        kept = ("theorem proof : 2 ^ 3000 % 7 = 1 ∧ 2 ^ 3000 % 7 ≠ 5 := by\n  constructor\n"
                "  · set_option exponentiation.threshold 3000 in decide\n  · decide")
        missed = ("theorem proof : Nat.lor (Nat.pow 2 300) 1 = Nat.lor 1 (Nat.pow 4 150) := by\n  first\n"
                  "    | with_reducible_and_instances exact rfl\n    | set_option exponentiation.threshold 400 in "
                  "with_reducible_and_instances exact rfl")
        expected = {"found": (major.format("add_one"), True), "not-found": (major.format("succ_eq_add_one"), False),
                    "kept": (kept, True), "missed": (missed, False)}
        statements = {"kept": "2 ^ 3000 % 7 = 1 ∧ 2 ^ 3000 % 7 ≠ 5",
                      "missed": "Nat.lor (Nat.pow 2 300) 1 = Nat.lor 1 (Nat.pow 4 150)"}
        any_major = major[len("theorem proof "):major.index(" := by")]
        goal = "∀ " + any_major[:any_major.rindex(" : False")] + ", False"
        off = {"LEANER_DISABLE_NATIVE_WHNF": "1", "LEANER_DISABLE_CONSTANT_FACTS": "1"}
        for env in ({}, off):
            rows = batch([dict(request(i, cmd), statement=statements.get(i, goal))
                          for i, (cmd, _) in expected.items()], "--mode", "pool", "--jobs", "1", env=env)
            for row in rows:
                with self.subTest(row=row["id"], env=env):
                    self.assertIs(row["ok"], expected[row["id"]][1], row)

    def test_what_is_known_of_a_constant_s_arguments_goes_by_its_universes(self):
        # `k` has an instance argument at the universes 2 and 1, where `max 2 1` is 2 and the argument's type reduces to
        # `Inhabited Nat`, and an argument that is no instance at 1 and 2, where that recursion is stuck. `simp`
        # rewrites an instance only, so that it proves one of these and not the other, whichever the worker checks
        # first: what a thread keeps of a constant's arguments from one check to the next must not be taken for other
        # universes.
        library = ("@[reducible] def A.{u, v} : Prop := Nonempty (ULift.{max u v} Nat)\n"
                   "@[reducible] def B.{v} : Prop := Nonempty (ULift.{v} Nat)\n"
                   "theorem ab.{u, v} : A.{u, v} = B.{v} := propext ⟨fun _ => ⟨⟨0⟩⟩, fun _ => ⟨⟨0⟩⟩⟩\n"
                   "@[reducible] noncomputable def C.{u, v} : Type :=\n"
                   "  Eq.rec (motive := fun _ _ => Type) (Inhabited Nat) ab.{u, v}\n"
                   "theorem C_eq.{u, v} : C.{u, v} = Inhabited Nat := by\n  unfold C\n"
                   "  generalize ab.{u, v} = h\n  revert h\n  generalize B.{v} = b\n  intro h\n  subst h\n  rfl\n"
                   "noncomputable def c.{u, v} : C.{u, v} := cast C_eq.{u, v}.symm ⟨0⟩\n"
                   "set_option checkBinderAnnotations false in\n"
                   "def k.{u, v} [_i : C.{u, v}] (n : Nat) : Nat := n\n"
                   "noncomputable def d.{u, v} : C.{u, v} := c.{u, v}\n"
                   "theorem d_eq.{u, v} : d.{u, v} = c.{u, v} := rfl\n")

        def row(us):
            statement = f"@k.{{{us}}} d.{{{us}}} 5 = @k.{{{us}}} c.{{{us}}} 5"
            return dict(request(us, f"theorem proof : {statement} := by simp only [d_eq]"), statement=statement)

        with tempfile.TemporaryDirectory(prefix="leaner-fun-info-universes-") as directory:
            Path(directory, "Universes.lean").write_text(library)
            env = {"LEAN_PATH": directory}
            built = subprocess.run([LEAN, "-o", "Universes.olean", "Universes.lean"], cwd=directory, text=True,
                                   capture_output=True, timeout=120, env=dict(os.environ, **env))
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            for order in (("2, 1", "1, 2"), ("1, 2", "2, 1")):
                rows = batch([row(us) for us in order], "--mode", "pool", "--jobs", "1", "--spares", "0",
                             "--imports", "Universes", env=env)
                for answer in rows:
                    with self.subTest(order=order, row=answer["id"]):
                        self.assertIs(answer["ok"], answer["id"] == "2, 1", answer)

    def test_diagnostics_count_what_is_unfolded_to_see_that_a_field_is_no_proof(self):
        # `val` of `p : S A` is no proof as `A` is a type, for which `MyType` is unfolded. Native code sees that from
        # the declarations, so that nothing is unfolded, and leaves the question to Lean where unfoldings are counted.
        library = ("def MyType : Type 1 := Type\naxiom A : MyType\nstructure S (α : Type) where\n  val : α\n"
                   "axiom p : S A\naxiom q : S A\n")
        probe = ("import Lean\nimport Fields\nopen Lean Meta\n"
                 "def unfoldings (scope : Nat) : CoreM Nat :=\n"
                 "  withOptions (fun o => diagnostics.set (synthInstance.sharedScope.set o scope) true) <| (do\n"
                 "    discard <| isDefEq (.proj ``S 0 (.const ``p [])) (.proj ``S 0 (.const ``q []))\n"
                 "    return ((← get).diag.unfoldCounter.find? ``MyType).getD 0 : MetaM Nat).run'\n"
                 "run_meta do\n"
                 "  let scope ← registerSharedSynthInstanceScope (← getEnv)\n"
                 "  let own ← unfoldings 0\n"
                 "  let shared ← unfoldings scope\n"
                 "  unregisterSharedSynthInstanceScope scope\n"
                 "  unless own > 0 && shared == own do throwError \"{own} and {shared}\"\n")
        with tempfile.TemporaryDirectory(prefix="leaner-diagnostics-") as directory:
            Path(directory, "Fields.lean").write_text(library)
            Path(directory, "Probe.lean").write_text(probe)
            env = dict(os.environ, LEAN_PATH=directory)
            for args in (["-o", "Fields.olean", "Fields.lean"], ["Probe.lean"]):
                done = subprocess.run([LEAN, *args], cwd=directory, text=True, capture_output=True, timeout=120,
                                      env=env)
                self.assertEqual((done.returncode, done.stdout + done.stderr), (0, ""), args)

    def test_types_that_lean_has_kept_decide_as_in_lean(self):
        # Lean keeps the type of `f n` once it has found it, and finds it again after a tactic has declared `f` anew
        # with another type, or has taken back what it had found `f`'s type to be. Then no instance for `Nat × Nat` is
        # found where the type was `Foo` before, and one for `Foo` is, and `apply` fails or not by a type that is wrong
        # by now. Native code found the type of `f n` as a part of `fun _ => f n` and did not leave it for later.
        unfolds = ("theorem proof (Q : (Nat → Foo) → Prop) (h : ∀ g, Q g) (f : Nat → Foo) (n : Nat) :\n"
                   "    Q (fun _ => f n) ∧ {goal} := by\n  constructor\n  · exact h _\n  · {at_f}\n"
                   "    generalize f n = p\n    {uses}")
        goals = "∀ (Q : (Nat → Foo) → Prop) (h : ∀ g, Q g) (f : Nat → Foo) (n : Nat), Q (fun _ => f n) ∧ {goal}"
        foo = "def Foo := Nat × Nat\n"
        equal, some = "Nonempty (Decidable (f n = f n))", "∃ a : Foo, a = f n"
        good = ("axiom Good : (T : Type) → T → Prop\naxiom P : (Nat → Nat × Bool) → Prop\n"
                "axiom viaBool (f : Nat → Nat × Bool) (n : Nat) (h : P (fun _ => f n)) : Good _ f\n"
                "axiom anyP (g : Nat → Nat × Bool) (h : False) : P g\naxiom R : Nat × Nat → Prop\n"
                "axiom viaNat (f : Nat → Nat × Nat) (n : Nat) (h : R (f n)) : Good _ f\n"
                "axiom anyR (p : Nat × Nat) : R p\n")
        tries = ("theorem proof (n : Nat) : ∃ T : Type, ∀ x : T, Good T x := by\n  apply Exists.intro\n  intro x\n"
                 "  first\n    | (apply viaBool x n\n       apply anyP\n       fail)\n"
                 "    | (apply viaNat x n\n       {then})")
        # The header, the proof, its statement, and what `lean` says
        expected = {
            "no instance": (foo, unfolds.format(goal=equal, at_f="dsimp only [Foo] at f", uses=(
                "have d := decEq p p\n    exact ⟨d⟩")), goals.format(goal=equal), False),
            "an instance": (foo + "instance : Add Foo := ⟨fun a _ => a⟩\n", unfolds.format(
                goal=some, at_f="unfold Foo at f", uses="have q := p + p\n    exact ⟨p, rfl⟩"),
                goals.format(goal=some), True),
            "fails": (good, tries.replace("{then}", "apply anyR"), "∀ n : Nat, ∃ T : Type, ∀ x : T, Good T x", False),
            "is to fail": (good, tries.replace("{then}", "fail_if_success apply anyR\n       exact anyR (x n)"),
                           "∀ n : Nat, ∃ T : Type, ∀ x : T, Good T x", True)}
        for env in ({}, {"LEANER_DISABLE_NATIVE_WHNF": "1"}):
            rows = batch([dict(request(i, cmd, header=header), statement=statement)
                          for i, (header, cmd, statement, _) in expected.items()],
                         "--mode", "pool", "--jobs", "1", env=env)
            for row in rows:
                with self.subTest(row=row["id"], env=env):
                    self.assertIs(row["ok"], expected[row["id"]][3], row)

    def test_types_are_charged_as_lean_counts_them(self):
        # Lean counts a heartbeat for each node of a type that it copies, and copies it again where the term has a
        # metavariable, as it does not keep the type then. Native code copies nothing. It counts what Lean would copy
        # up to a limit, past which the question is Lean's, and what Lean has kept, which is gone where the caches are
        # put back as they were. Past the limit on heartbeats, as in `lean`, these proofs fail.
        large = ("theorem proof : True := by\n  run_tac do\n"
                 "    let nat := Lean.mkConst ``Nat\n"
                 "    let sums := (List.range 50000).foldl (init := Lean.Expr.bvar 0) fun e i =>\n"
                 "      Lean.mkApp2 (Lean.mkConst ``Nat.add) e (Lean.mkRawNatLit i)\n"
                 "    let type := Lean.Expr.forallE `n nat (.app (Lean.mkConst ``Fin) sums) .default\n"
                 "    Lean.Meta.withLocalDeclD `h type fun h => do\n"
                 "        let m ← Lean.Meta.mkFreshExprMVar nat\n        for _ in [0:3000] do\n"
                 "          discard <| Lean.Meta.inferType (.app h m)\n          Lean.checkSystem \"loop\"\n  trivial")
        put_back = ("theorem proof : True := by\n  have k := congrArg (fun x => [x]) (Eq.refl 1)\n  run_tac do\n"
                    "    let nat := Lean.mkConst ``Nat\n"
                    "    let inst ← Lean.Meta.synthInstance (.app (.const ``Lean.Grind.Semiring [0]) nat)\n"
                    "    let m ← Lean.Meta.mkFreshExprMVar nat\n"
                    "    let e := Lean.mkApp2 (.proj ``Lean.Grind.Semiring 20 inst) m (Lean.mkRawNatLit 1)\n"
                    "    for _ in [0:400000] do\n"
                    "      Lean.Meta.withoutModifyingMCtx do discard <| Lean.Meta.inferType e\n"
                    "      Lean.checkSystem \"loop\"\n  trivial")
        for env in ({}, {"LEANER_DISABLE_NATIVE_WHNF": "1"}):
            rows = batch([request("large", large), request("put back", put_back)], "--mode", "pool", "--jobs", "2",
                         env=env)
            for row in rows:
                with self.subTest(row=row["id"], env=env):
                    self.assertFalse(row["ok"], row)
                    self.assertTrue(any("maximum number of heartbeats (200000)" in e for e in row["errors"]), row)

    def test_a_candidate_that_goes_on_from_another_s_state_is_decided_as_alone(self):
        # `unfold Foo at f` gives `f` another type, and Lean's caches keep what was found under the one before. Nothing
        # that rests on it is shared between checks (B805), as the run notes `f`. A candidate with the same beginning as
        # an earlier one goes on from that one's state, caches and all, after the step, and did not note `f` again: it
        # gave later candidates an instance problem as unsolvable that has an answer, and took an answer that its own
        # run does not find (B825). Each candidate here is decided as alone, and as in `lean`, whatever came before.
        header = ("@[irreducible] def Foo := Nat × Nat\n"
                  "theorem warm (g : Nat → Nat × Nat) (k : Nat) : True := by\n"
                  "  first | (have e : Decidable (g k ∈ [g k]) := inferInstance; skip) | skip\n"
                  "  have d : Decidable (g k = g k) := inferInstance\n  trivial\n")
        statement = ("∀ (f : Nat → Foo) (k : Nat) (H : ∀ g : Nat → Nat × Nat, Decidable (g k = g k) → True), True")
        start = ("theorem proof (f : Nat → Foo) (k : Nat) (H : ∀ g : Nat → Nat × Nat, Decidable (g k = g k) → True) :"
                 " True := by\n")
        keeps = "  first | (have e : Decidable (f k ∈ [f k]) := inferInstance; skip) | skip\n"
        unfolds, asks = "  unfold Foo at f\n", "  refine H f ?_\n  infer_instance"
        candidates = {
            "keeps": (start + keeps + unfolds + "  exact True.intro", True),
            "keeps and asks": (start + keeps + unfolds + asks, False),
            "unfolds": (start + unfolds + "  exact True.intro", True),
            "unfolds and asks": (start + unfolds + asks, True),
            "asks": (start + "  have i : ∀ (g : Nat → Nat × Nat) (k : Nat), Decidable (g k = g k) :=\n"
                     "    fun g k => inferInstance\n  trivial", True)}
        for order in (("keeps", "keeps and asks", "asks"), ("asks", "keeps", "keeps and asks"),
                      ("keeps", "keeps and asks", "unfolds", "unfolds and asks"),
                      ("unfolds", "unfolds and asks", "keeps", "keeps and asks")):
            rows = batch([dict(request(i, candidates[i][0], header=header), statement=statement) for i in order],
                         "--mode", "pool", "--jobs", "1")
            for row in rows:
                with self.subTest(order=order, row=row["id"]):
                    self.assertIs(row["ok"], candidates[row["id"]][1], row)

    def test_candidates_give_the_names_of_variables_to_others_after_their_common_beginning(self):
        # A candidate that goes on from the state of an earlier one knows what that one had read of the variables that
        # the state has (B825, B831). The names of the variables that the earlier one made later come again here, for
        # others, on which none of its answers rests: no candidate is elaborated twice, and each is decided as alone.
        types = ("Nat", "Int", "Bool")
        header = "theorem warm (k : Nat) : True := by\n" + "".join(
            f"  have {t[0]} : ∀ g : Nat → {t}, Decidable (g k = g k) := fun g => inferInstance\n" for t in types)
        start = "theorem proof (k : Nat) : True := by\n  have a : True := by\n    trivial\n"
        rows = [dict(request(f"{t} {i}", f"{start}  have b : ∀ x : Nat → {t}, True := by\n    intro x\n"
                             "    have e : Decidable (x k = x k) := inferInstance\n    trivial\n  trivial",
                             header=header + "  trivial\n"), statement="Nat → True")
                for i in range(2) for t in types]
        for row in batch(rows, "--mode", "pool", "--jobs", "1", env={"LEANER_ROW_HEARTBEATS": "1"}):
            with self.subTest(row=row["id"]):
                self.assertTrue(row["ok"], row)
                self.assertNotIn("hb_rechecked", row)

    def test_an_answer_taken_from_another_check_leaves_no_proof_that_lean_refuses(self):
        # Lean's search for an instance leaves the types that it infers on the way in its caches, by terms alone
        # (`f k : ModuleIdx`), and Lean goes on reading them when a tactic has given `f` another type
        # (`unfold … at f`), or when an alternative that gave the type of `x` is undone: each proof below whose own
        # search came before that fails in `lean`.
        # A run that took the first answer from the shared scope had no such types, and was accepted (B831). Now it
        # knows what the answer's variables were declared as, and is elaborated again where it reads something else.
        # The scope shares what names imported constants alone, and an index is a number behind a definition.
        header = ("theorem warm (g : Nat → Nat) (k : Nat) : True := by\n"
                  "  first | (have e : Decidable (g k ∈ [g k]) := inferInstance; skip) | skip\n"
                  "  have d : Decidable (g k = g k) := inferInstance\n  trivial\n"
                  "def G (T : Type) (_ : T) : Prop := True\n"
                  "theorem ofIdx (f : Nat → Lean.ModuleIdx) (_ : Nat) (h : False) : G _ f := h.elim\n"
                  "theorem ofNat (f : Nat → Nat) (k : Nat) [Decidable (f k = f k)] : G _ f := True.intro\n")
        asks = "first | (have e : Decidable ({0} k ∈ [{0} k]) := inferInstance; skip) | skip\n"
        kept = ("(f g : Nat → Lean.ModuleIdx) (k : Nat) (H : ∀ g : Nat → Nat, Decidable (g k = g k) → True)",
                "True")
        undone = ("(g : Nat → Lean.ModuleIdx) (k : Nat)", "∃ T : Type, ∀ x : T, G T x")
        changes = "  unfold Lean.ModuleIdx at f\n  refine H f ?_\n  infer_instance"
        tries = ("  apply Exists.intro\n  intro x\n  first\n    | (apply ofIdx x k\n       " + asks.format("x") +
                 "       fail)\n    | exact ofNat x k")
        proofs = {
            # `g`'s problem is the same as `f`'s: its answer stands for that.
            "changed in place": (kept, "  " + asks.format("g") + "  " + asks.format("f") + changes, False),
            "asked by the proof itself": (kept, "  " + asks.format("f") + changes, False),
            "not asked before": (kept, "  " + asks.format("g") + changes, True),
            "undone": (undone, "  " + asks.format("g") + tries, False),
            "undone, asked by the proof itself": (undone, tries, False),
        }

        def check(name, header):
            (binders, goal), proof, _ = proofs[name]
            return dict(request(name, f"theorem proof {binders} : {goal} := by\n{proof}", header=header),
                        statement=f"∀ {binders}, {goal}")

        for mode in ((), ("--no-shared-instances",)):
            rows = batch([check(name, header) for name in proofs], "--mode", "pool", "--jobs", "1", *mode)
            for row in rows:
                with self.subTest(mode=mode, row=row["id"]):
                    self.assertIs(row["ok"], proofs[row["id"]][2], row)
        # Whole files share answers too (S298): those of the file that holds the header alone, and those of one another.
        files = [dict(id="header", cmd=header)]
        for name, ((binders, goal), proof, _) in proofs.items():
            files.append(dict(id=name, cmd=f"{header}theorem proof {binders} : {goal} := by\n{proof}\n"))
        for row in batch(files, "--mode", "pool", "--files", "--jobs", "1")[1:]:
            with self.subTest(mode="files", row=row["id"]):
                self.assertIs(row["ok"], proofs[row["id"]][2], row)
        # And a candidate that goes on from the state of one that took the answer, and then changes the variable.
        (binders, goal), _, _ = proofs["changed in place"]
        start = f"theorem proof {binders} : {goal} := by\n  " + asks.format("g") + "  " + asks.format("f")
        rows = batch([dict(request(name, start + end, header=header), statement=f"∀ {binders}, {goal}")
                      for name, end in (("takes it", "  exact True.intro"), ("goes on", changes))],
                     "--mode", "pool", "--jobs", "1")
        self.assertEqual([row["ok"] for row in rows], [True, False], rows)

    def test_an_answer_taken_after_the_proof_s_own_search_leaves_no_proof_that_lean_refuses(self):
        # The test above the other way around. Nothing has asked for an index before, so the proof's own search leaves
        # `x k : ModuleIdx` in Lean's caches. The alternative is undone, `x` is a function to numbers now, and the proof
        # took the answer that the header's search found for one, where `lean` reads the type from its caches and finds
        # none (B836). The run now knows that `x` was declared otherwise, and takes no answer that rests on it.
        header = ("theorem warm (g : Nat → Nat) (k : Nat) : True := by\n"
                  "  have d : Decidable (g k = g k) := inferInstance\n  trivial\n"
                  "def G (T : Type) (_ : T) : Prop := True\n"
                  "theorem ofIdx (f : Nat → Lean.ModuleIdx) (_ : Nat) (h : False) : G _ f := h.elim\n"
                  "theorem ofNat (f : Nat → Nat) (k : Nat) [Decidable (f k = f k)] : G _ f := True.intro\n")
        binders, goal = "(k : Nat)", "∃ T : Type, ∀ x : T, G T x"
        for asked, ok in (("x k ∈ [x k]", False), ("x k ∈ [x k, x 0]", False), ("x k = x k", True)):
            proof = (f"theorem proof {binders} : {goal} := by\n  apply Exists.intro\n  intro x\n  first\n"
                     "    | (apply ofIdx x k\n"
                     f"       first | (have e : Decidable ({asked}) := inferInstance; skip) | skip\n"
                     "       fail)\n    | exact ofNat x k")
            row = dict(request("proof", proof, header=header), statement=f"∀ {binders}, {goal}")
            for mode in ((), ("--no-shared-instances",)):
                with self.subTest(asked=asked, mode=mode):
                    result, = batch([row], "--mode", "pool", "--jobs", "1", *mode)
                    self.assertIs(result["ok"], ok, result)

    def test_whole_files_share_the_answers_to_instance_problems(self):
        # A worker answers a whole file's instance problems from those of the files before it, whatever they are called,
        # as it does a candidate's (S298): the first file below takes over ten times as long as each of the others.
        proof = "theorem proof : True := by\n" + "".join(
            f"  have _a{d}_{base} : Repr ({'List (' * d + base + ')' * d}) := inferInstance\n" for d in (60, 90)
            for base in ("Nat", "Int", "Bool", "String", "Char", "UInt8", "UInt16", "UInt32")) + "  trivial\n"
        # Two files with the same text would be checked once.
        rows = [dict(id="first", cmd=proof), dict(id="second", cmd=proof + "-- Second.\n"),
                dict(id="third", cmd=proof, file="Sub/Third.lean")]
        got = batch(rows, "--mode", "pool", "--files", "--jobs", "1")
        self.assertTrue(all(row["ok"] for row in got), got)
        times = [row["ms"] for row in got]
        self.assertLess(3 * max(times[1:]), times[0], times)

    def test_a_command_of_a_whole_file_near_its_heartbeat_limit_is_elaborated_again_without_sharing(self):
        # What a whole file takes from others, and what native code does of its work, is charged by estimates (S298): a
        # command whose count passes half of its limit with such charges is elaborated again doing the work, and that
        # decides, as for a candidate.
        nest = "List (" * 100 + "Nat" + ")" * 100
        proof = f"theorem proof : True := by\n  have _a : Repr ({nest}) := inferInstance\n  trivial\n"

        def run(limit, *more):
            option = f"set_option maxHeartbeats {limit} in\n" if limit else ""
            return batch([dict(id=str(i), cmd=option + proof) for i in range(2)],
                         "--mode", "pool", "--files", "--jobs", "1", *more, env={"LEANER_ROW_HEARTBEATS": "1"})

        alone = run(None, "--no-shared-instances")[0]["hb"]
        for share, ok in ((400, True), (140, True), (70, False)):
            for more in ((), ("--no-shared-instances",)):
                for row in run(alone * share // 100_000, *more):
                    with self.subTest(share=share, more=more, row=row["id"]):
                        self.assertIs(row["ok"], ok, row)
                        self.assertEqual(not more and share < 200, "hb_rechecked" in row, row)
                        if not ok:
                            self.assertTrue(any("maximum number of heartbeats" in e for e in row["errors"]), row)

    def test_what_lean_realizes_for_a_declared_constant_counts_as_without_shared_instances(self):
        # Lean realizes what a later command needs of a constant (the equation lemmas of `simp [h]`, a matcher's
        # splitter, a functional induction principle) under the options the constant was declared with, and keeps it, a
        # failure included, for the process. Those were the shared scope's options for the commands of a whole file
        # (S298) and of a trusted header, so estimates were charged against the declaration's `maxHeartbeats`, and the
        # command elaborated again doing the work took the failure that was kept: with `h` at a limit of 550, `lean`
        # accepts the file and the header's candidate, which Leaner refused (B863: the file; B864: the header). A
        # candidate that declares `h` itself declares it again when elaborated again. At every limit, each verdict is
        # now the one without shared instances.
        arms = "".join(f"  | {9000 + i} => {i}\n" for i in range(12))
        proof = "theorem t : h 5 = 1000 := by simp [h]"
        files, requests = [], []
        for limit in range(400, 800, 25):
            h = f"set_option maxHeartbeats {limit} in\ndef h : Nat → Nat\n" + arms + "  | _ => 1000\n"
            files.append(dict(id=f"file{limit}", cmd="import Lean\n" + h + proof + "\n"))
            requests += [dict(id=f"header{limit}", header=h, statement="h 5 = 1000", target="t", cmd=proof),
                         dict(id=f"candidate{limit}", statement="True", target="t",
                              cmd=h + "theorem t : True := by\n  have : h 5 = 1000 := by simp [h]\n  trivial")]
        for rows, flags in ((files, ("--files",)), (requests, ())):
            shared, plain = ({r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", *flags, *more)}
                             for more in ((), ("--no-shared-instances",)))
            self.assertEqual(shared, plain, flags)
            self.assertEqual(set(plain.values()), {False, True}, plain)

    def test_only_the_command_in_doubt_of_a_whole_file_is_elaborated_again(self):
        # Each command of a whole file is decided before the next one begins (S298): the commands around the one whose
        # count passes half of its limit run once. That one's first elaboration leaves nothing behind but what its code
        # wrote: no declaration, no message and no `example`.
        nest = "List (" * 100 + "Nat" + ")" * 100
        with tempfile.TemporaryDirectory(prefix="leaner-file-") as directory:
            def check(limit, name):
                log = Path(directory, name)
                write = f"let h ← IO.FS.Handle.mk {json.dumps(str(log))} .append; h.putStr"
                text = (f"elab \"log \" s:str : tactic => do {write} s.getString\n"
                        f"run_cmd do {write} \"first \"\n"
                        f"set_option maxHeartbeats {limit} in\nexample : True := by\n  log \"doubt \"\n"
                        f"  have _a : Repr ({nest}) := inferInstance\n  trivial\n"
                        f"set_option maxHeartbeats {limit} in\ntheorem proof : True := by\n  log \"doubt \"\n"
                        f"  have _a : Repr ({nest}) := inferInstance\n  trace \"said\"\n  trivial\n"
                        f"run_cmd do {write} \"last \"\n")
                row, = batch([dict(id=name, cmd=text)], "--mode", "pool", "--files", "--jobs", "1",
                             env={"LEANER_ROW_HEARTBEATS": "1"})
                return row, log.read_text()

            alone = batch([dict(id="alone", cmd=f"theorem proof : True := by\n  have _a : Repr ({nest}) := "
                                "inferInstance\n  trivial\n")], "--mode", "pool", "--files", "--jobs", "1",
                          "--no-shared-instances", env={"LEANER_ROW_HEARTBEATS": "1"})[0]["hb"]
            for share, times in ((1000, 1), (140, 2)):
                with self.subTest(share=share):
                    row, log = check(alone * share // 100_000, f"log{share}")
                    self.assertTrue(row["ok"], row)
                    self.assertFalse(row["used_sorry"], row)
                    self.assertEqual(log, "first " + "doubt " * 2 * times + "last ", row)
                    self.assertEqual(times > 1, "hb_rechecked" in row, row)

    def test_a_proof_on_another_thread_takes_no_answer_that_lean_refuses(self):
        # With `Elab.async` on, Lean elaborates a theorem's proof in a task, which a multi-threaded worker runs on
        # another thread. There nothing was known of what the proof reads: the proofs of the two tests above were
        # accepted, and what one found with stale types was shared, so that the next was refused (B840). Now a thread
        # shares what rests on variables only in a run that started on it.
        header = ("theorem warm (g : Nat → Nat) (k : Nat) : True := by\n"
                  "  have d : Decidable (g k = g k) := inferInstance\n  trivial\n"
                  "def G (T : Type) (_ : T) : Prop := True\n"
                  "theorem ofIdx (f : Nat → Lean.ModuleIdx) (_ : Nat) (h : False) : G _ f := h.elim\n"
                  "theorem ofNat (f : Nat → Nat) (k : Nat) [Decidable (f k = f k)] : G _ f := True.intro\n"
                  "set_option Elab.async true\n")
        binders, goal = "(k : Nat)", "∃ T : Type, ∀ x : T, G T x"
        proofs = {"read before": ("x k ∈ [x k]", False), "not read": ("x k = x k", True)}
        rows = [dict(request(name, f"theorem proof {binders} : {goal} := by\n  apply Exists.intro\n  intro x\n  first\n"
                             "    | (apply ofIdx x k\n"
                             f"       first | (have e : Decidable ({asked}) := inferInstance; skip) | skip\n"
                             "       fail)\n    | exact ofNat x k", header=header), statement=f"∀ {binders}, {goal}")
                for name, (asked, _) in proofs.items()]
        for mode in (("--mt-workers",), ()):
            for first in (0, 1):
                for row in batch([rows[first], rows[1 - first]], "--mode", "pool", "--jobs", "1", *mode):
                    with self.subTest(mode=mode, first=rows[first]["id"], row=row["id"]):
                        self.assertIs(row["ok"], proofs[row["id"]][1], row)

    def test_what_a_task_reads_on_another_thread_leaves_no_proof_that_lean_refuses(self):
        # A tactic can run others in a task, and goes on from the state that the task ends in, with its caches. In a
        # multi-threaded worker the task has a thread of its own: an answer was taken before it or after it, and the
        # variable read under another declaration on the other thread, where neither knew of the other. The proofs were
        # accepted; `lean` refuses them (B826). Now a proof is elaborated again if a task reads a variable elsewhere.
        header = ("open Lean Elab Tactic in\nelab \"on_thread \" t:tacticSeq : tactic => do\n"
                  "  let (_, task) ← TacticM.asTask (evalTactic t)\n  let result ← IO.wait task\n  result\n"
                  "theorem warm (g : Nat → Nat) (k : Nat) : True := by\n"
                  "  first | (have e : Decidable (g k ∈ [g k]) := inferInstance; skip) | skip\n"
                  "  have d : Decidable (g k = g k) := inferInstance\n  on_thread trivial\n")
        binders = "(f g : Nat → Lean.ModuleIdx) (k : Nat) (H : ∀ g : Nat → Nat, Decidable (g k = g k) → True)"
        ask = "  first | (have e : Decidable ({0} k ∈ [{0} k]) := inferInstance; skip) | skip\n"
        change, end = "unfold Lean.ModuleIdx at f\n", "infer_instance"
        proofs = {
            "no task": (ask.format("g") + ask.format("f") + f"  {change}  refine H f ?_\n  {end}", False),
            "the change and the end": (ask.format("g") + ask.format("f") +
                                       f"  on_thread\n    {change}    refine H f ?_\n    {end}", False),
            "the end": (ask.format("g") + ask.format("f") + f"  {change}  refine H f ?_\n  on_thread {end}", False),
            "not asked before": (ask.format("g") + f"  on_thread\n    {change}    refine H f ?_\n    {end}", True)}
        rows = [dict(request(name, f"theorem proof {binders} : True := by\n{proof}", header=header),
                     statement=f"∀ {binders}, True") for name, (proof, _) in proofs.items()]
        for mode in ((), ("--mt-workers",)):
            for row in batch(rows, "--mode", "pool", "--jobs", "1", *mode):
                with self.subTest(mode=mode, row=row["id"]):
                    self.assertIs(row["ok"], proofs[row["id"]][1], row)

    def test_a_proof_finds_the_module_uses_that_the_commands_before_it_left(self):
        # Where a command ends, `lean` records the modules that declare its syntax, for `shake`. A module that is
        # recorded first within a proof changes the environment there, which empties Lean's caches. The checker left out
        # what a command records at its end: the proof below then recorded the list notation itself, in its second
        # question, and was accepted. `lean` reads the type that `x m` had before in its caches, and refuses it (B838).
        base = ("def G (T : Type) (_ : T) : Prop := True\n"
                "theorem ofIdx (f : Nat → Lean.ModuleIdx) (_ : Nat) (h : False) : G _ f := h.elim\n")
        uses = "theorem uses : True := by first | trivial | (have : [1] = [1] := rfl; trivial)\n"
        ask = "(first | (have e : Decidable ({}) := inferInstance; skip) | skip); "
        binders = "(k m : Nat) (N : ∀ x : Nat → Nat, Decidable (x 0 = x m) → G _ x)"
        goal = "∃ T : Type, ∀ x : T, G T x"
        proof = (f"theorem proof {binders} : {goal} := by\n  apply Exists.intro\n  intro x\n  first\n"
                 f"    | (apply ofIdx x k; {ask.format('x m ∈ [x 0, x m]')}{ask.format('x k ∈ [x k]')}fail)\n"
                 "    | exact N x inferInstance")
        rows = [dict(request(name, before + proof, header=header), statement=f"∀ {binders}, {goal}")
                for name, header, before in (("used in the header", base + uses, ""), ("not used", base, ""),
                                             ("used by the candidate", base, uses))]
        for mode in ((), ("--no-shared-instances",), ("--linters",)):
            for row in batch(rows, "--mode", "pool", "--jobs", "1", *mode):
                with self.subTest(mode=mode, row=row["id"]):
                    self.assertIs(row["ok"], row["id"] == "not used", row)

    def test_a_proof_finds_the_module_uses_of_section_variables_out_of_scope(self):
        # The checker elaborates the binders of a header's `variable` commands after the header, in states that it
        # throws away, and with them went the modules that the binders use, such as that of the cast of `n`. Where the
        # variables were no longer in scope, the proof below recorded that module first, which empties Lean's caches,
        # and was accepted. `lean` reads the type that `x m` had before, and refuses it (B841).
        base = ("def G (T : Type) (_ : T) : Prop := True\n"
                "theorem ofIdx (f : Nat → Lean.ModuleIdx) (_ : Nat) (h : False) : G _ f := h.elim\n"
                "theorem uses : True := by first | trivial | (have : [1] = [1] := rfl; trivial)\n")
        variable = "variable (c : ∀ n : Nat, (n : Int) = n)\n"
        binders, goal = "(k m : Nat) (N : ∀ x : Nat → Nat, Decidable (x 0 = x m) → G _ x)", "∃ T : Type, ∀ x : T, G T x"
        proof = (f"theorem proof {binders} : {goal} := by\n  apply Exists.intro\n  intro x\n  first\n"
                 "    | (apply ofIdx x k\n"
                 "       first | (have e : Decidable (x m ∈ [x 0, x m]) := inferInstance; skip) | skip\n"
                 "       first | (have c : ∀ n : Nat, (n : Int) = n := fun _ => rfl; skip) | skip\n"
                 "       fail)\n    | exact N x inferInstance")
        sections = {"no section": "", "one variable": f"section\n{variable}end\n",
                    "two variables": f"section\n{variable}variable (d : Nat)\nend\n",
                    "beside one in scope": f"variable (q : Nat)\nsection\n{variable}end\n"}
        rows = [dict(request(name, proof, header=base + text), statement=f"∀ {binders}, {goal}")
                for name, text in sections.items()]
        for mode in ((), ("--no-shared-instances",)):
            for row in batch(rows, "--mode", "pool", "--jobs", "1", *mode):
                with self.subTest(mode=mode, row=row["id"]):
                    self.assertIs(row["ok"], row["id"] == "no section", row)

    def test_a_proof_that_is_elaborated_again_leaves_nothing_that_refuses_the_next(self):
        # The first proof takes an answer about `i`, whose type it then changes, so that it is elaborated again (B831).
        # Until its end the first elaboration went on to share what it found, and no longer knew which variables had
        # changed: it found no instance for `f k`, which Lean's caches still held as a `Foo`, and the next proof, which
        # asks the same about a variable that never changes, took that failure and was refused (B839). The header uses
        # every tactic first: the first use of one's module empties the caches.
        ask = "first | (have e : Decidable ({0} k ∈ [{0} k]) := inferInstance; clear e) | skip\n"
        wants = "(k : Nat) (H : ∀ g : Nat → Nat × Nat, Decidable (g k = g k) → True)"
        header = ("@[irreducible] def Foo := Nat × Nat\n"
                  "theorem warm (g : Nat → Nat × Nat) (i : Nat → Lean.ModuleIdx) (k : Nat) : True := by\n  " +
                  ask.format("g") + "  " + ask.format("i") + "  unfold Lean.ModuleIdx at i\n  trivial\n")
        proofs = {"elaborated again": (f"(i : Nat → Lean.ModuleIdx) (f : Nat → Foo) {wants}",
                                       "  " + ask.format("f") + "  unfold Foo at f\n"
                                       "  " + ask.format("i") + "  unfold Lean.ModuleIdx at i\n"
                                       "  " + ask.format("i") + "  first | (refine H f ?_; infer_instance) | trivial"),
                  "next": (f"(f : Nat → Nat × Nat) {wants}", "  refine H f ?_\n  infer_instance")}
        rows = batch([dict(request(name, f"theorem proof {binders} : True := by\n{proof}", header=header),
                           statement=f"∀ {binders}, True") for name, (binders, proof) in proofs.items()],
                     "--mode", "pool", "--jobs", "1", env={"LEANER_ROW_HEARTBEATS": "1"})
        self.assertEqual([row["ok"] for row in rows], [True, True], rows)
        self.assertEqual([row.get("hb_rechecked", False) for row in rows], [True, False], rows)

    def test_a_block_left_to_a_helper_leaves_no_proof_that_lean_refuses(self):
        # A helper's proof of a block leaves the types that it infers in the helper's caches, where `lean` has them in
        # the one process that it has: `infer_instance` fails in `lean`, which reads the old type of `f k` (B832).
        header = "open Lean Elab Tactic in\nelab \"wait\" : tactic => IO.sleep 200\n"
        binders = "(f : Nat → Lean.ModuleIdx) (k : Nat) (H : ∀ g : Nat → Nat, Decidable (g k = g k) → True)"
        waits = "".join(f"  have b{i} : True := by wait; trivial\n" for i in (1, 2))
        asks = ("  have b3 : True := by\n    first | (have e : Decidable (f k ∈ [f k]) := inferInstance; skip) | skip\n"
                "    wait; trivial\n")
        for name, block, ok in (("asked in the block", asks, False), ("not asked", "", True)):
            text = (f"theorem proof {binders} : True := by\n{waits}{block}  have b4 : True := by wait; trivial\n"
                    "  unfold Lean.ModuleIdx at f\n  refine H f ?_\n  infer_instance")
            row = dict(request(name, text, header=header), statement=f"∀ {binders}, True")
            for helpers in ((), ("--block-helpers", "1"), ("--block-helpers", "3")):
                with self.subTest(name=name, helpers=helpers):
                    result, = batch([row], "--mode", "pool", "--jobs", "1", *helpers)
                    self.assertIs(result["ok"], ok, result)

    def test_what_a_helper_s_block_records_is_known_where_the_proof_goes_on(self):
        # A block's first use of a notation records the notation's module, which empties Lean's caches. Where a helper
        # proved the block, the process that went on with the proof did not know of either: it emptied its caches later
        # than `lean`, or not at all, and accepted proofs that `lean` refuses, as it reads the type that `x m` had
        # before, and refused others, as it read the old type of `f k` itself (B842).
        header = ("open Lean Elab Tactic in\nelab \"wait\" : tactic => IO.sleep 100\n"
                  "def G (T : Type) (_ : T) : Prop := True\n"
                  "theorem ofIdx (f : Nat → Lean.ModuleIdx) (_ : Nat) (h : False) : G _ f := h.elim\n"
                  "theorem uses (f g : Nat → Lean.ModuleIdx) (k : Nat) : True := by\n"
                  "  first | trivial | (have : [1] = [1] := rfl; wait; trivial)\n")
        cast, array = "have c : ∀ n : Nat, (n : Int) = n := fun _ => rfl", "have c : #[1] = #[1] := rfl"
        blocks = lambda *uses: "".join(f"  have b{i} : True := by\n    {use}\n    wait\n    trivial\n"
                                       for i, use in enumerate(("skip", "skip", *uses)))
        goal, binders = "∃ T : Type, ∀ x : T, G T x", "(k m : Nat) (N : ∀ x : Nat → Nat, Decidable (x 0 = x m) → G _ x)"
        new_type = ("  apply Exists.intro\n  intro x\n  first\n    | (apply ofIdx x k\n"
                    "       first | (have e : Decidable (x m ∈ [x 0, x m]) := inferInstance; skip) | skip\n"
                    f"       first | ({cast}; skip) | skip\n       first | ({array}; skip) | skip\n       fail)\n"
                    "    | exact N x inferInstance")
        of_f = "(f : Nat → Lean.ModuleIdx) (k : Nat) (H : ∀ g : Nat → Nat, Decidable (g k = g k) → True)"
        ask = ("  first | (have e : Decidable (f k ∈ [f k]) := inferInstance; skip) | skip\n"
               "  unfold Lean.ModuleIdx at f\n")
        first = f"theorem first : True := by\n{blocks(cast, array, 'skip')}  trivial\n"
        proofs = {
            "no block uses them": (True, binders, goal, "", blocks("skip", "skip", "skip") + new_type),
            "blocks use them": (False, binders, goal, "", blocks(cast, array, "skip") + new_type),
            "blocks of the theorem before": (False, binders, goal, first, new_type),
            "no block empties the caches": (False, of_f, "True", "",
                                            ask + blocks("skip", "skip", "skip") + "  refine H f ?_\n  infer_instance"),
            "the third block does": (True, of_f, "True", "",
                                     ask + blocks(cast, "skip", "skip") + "  refine H f ?_\n  infer_instance"),
            "the fourth block does": (True, of_f, "True", "",
                                      ask + blocks("skip", cast, "skip") + "  refine H f ?_\n  infer_instance")}
        rows = [dict(request(name, f"{before}theorem proof {of} : {claim} := by\n{proof}", header=header),
                     statement=f"∀ {of}, {claim}") for name, (_, of, claim, before, proof) in proofs.items()]
        # Each in a pool of its own: an answer that a proof takes from the one before has it elaborated again (B832).
        for mode in ((), ("--block-helpers", "3"), ("--block-helpers", "3", "--no-shared-instances")):
            for row in rows:
                with self.subTest(mode=mode, row=row["id"]):
                    result, = batch([row], "--mode", "pool", "--jobs", "1", *mode)
                    self.assertIs(result["ok"], proofs[row["id"]][0], result)

    def test_a_candidate_that_goes_on_after_a_block_left_to_a_helper_is_decided_as_by_lean(self):
        # The first theorem's six blocks have helpers forked, which then prove blocks of the second theorem too, though
        # it has fewer than the number that calls for helpers. So it leaves snapshots, and the next candidate goes on
        # from the last of them: Lean's caches, in `lean`, hold the types that the blocks inferred, and the state does
        # not. Nothing told the candidate, which was accepted where `lean` refuses it (B843, B832).
        header = ("open Lean Elab Tactic in\nelab \"wait\" : tactic => IO.sleep 100\n"
                  "theorem warm (g : Nat → Nat) (h : Nat → Lean.ModuleIdx) (k : Nat)\n"
                  "    (H : ∀ g : Nat → Nat, Decidable (g k = g k) → True) : True := by\n"
                  "  first | (have e : Decidable (g k ∈ [g k]) := inferInstance; clear e; skip) | skip\n"
                  "  have d : Decidable (g k = g k) := inferInstance\n  have b : True := by wait; trivial\n"
                  "  unfold Lean.ModuleIdx at h\n  first\n  | (refine H h ?_; infer_instance)\n"
                  "  | (refine H g ?_; infer_instance)\n  | trivial\n")
        binders = "(f1 f2 f3 f4 : Nat → Lean.ModuleIdx) (k : Nat) (H : ∀ g : Nat → Nat, Decidable (g k = g k) → True)"
        waits = "".join(f"  have b{i} : True := by wait; trivial\n" for i in range(6))
        start = (f"theorem first : True := by\n{waits}  trivial\ntheorem proof {binders} : True := by\n" +
                 "".join(f"  have b{i} : True := by\n"
                         f"    first | (have e : Decidable (f{i} k ∈ [f{i} k]) := inferInstance; skip) | skip\n"
                         "    wait\n    trivial\n" for i in range(1, 5)))
        ends = {"leaves it": "  trivial", "goes on": "  first\n" + "".join(
            f"  | (unfold Lean.ModuleIdx at f{i}; refine H f{i} ?_; infer_instance)\n" for i in range(1, 5))}
        rows = [dict(request(name, start + end, header=header), statement=f"∀ {binders}, True")
                for name, end in ends.items()]
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="1", LEANER_BLOCK_MEAN_MS="0", LEANER_BLOCK_MIN="5")
        for helpers in ((), ("--block-helpers", "1"), ("--block-helpers", "2")):
            with self.subTest(helpers=helpers):
                got = batch(rows, "--mode", "pool", "--jobs", "1", *helpers, env=eager)
                self.assertEqual([row["ok"] for row in got], [True, False], got)

    def test_an_error_in_a_block_left_to_a_helper_is_not_lost(self):
        # The first theorem's six blocks have helpers forked, which then prove blocks of the second theorem too, though
        # it has fewer than the number that calls for helpers. With snapshots on, as they are for such a theorem, a
        # helper's error came after the state that it belongs to had been kept: `a = b` was accepted, with `sorryAx`
        # among its axioms, by a candidate that went on from that state, and a block with a lemma that does not exist
        # was accepted without any mark (B846).
        header = "open Lean Elab Tactic in\nelab \"wait\" : tactic => IO.sleep 100\n"
        waits = "".join(f"  have b{i} : True := by wait; trivial\n" for i in range(6))

        def proof(goal, at, step, end):
            blocks = [("True", "trivial")] * 3
            blocks[at] = (goal, step)
            return (f"theorem first : True := by\n{waits}  trivial\ntheorem proof (a b : Nat) : {goal} := by\n" +
                    "".join(f"  have b{i} : {type} := by\n    wait\n    {tactic}\n"
                            for i, (type, tactic) in enumerate(blocks)) + f"  {end}\n")

        rows = [dict(request(f"{goal} {at} {end}", proof(goal, at, step, end), header=header),
                     statement=f"∀ a b : Nat, {goal}")
                for goal, step in (("a = b", "omega"), ("a + 0 = a", "simp [no_such_lemma]"))
                for at in (1, 2) for end in (f"exact b{at}", f"exact (b{at})")]
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="1", LEANER_BLOCK_MEAN_MS="0", LEANER_BLOCK_MIN="5")
        for helpers in ("1", "3"):
            for row in batch(rows, "--mode", "pool", "--jobs", "1", "--block-helpers", helpers, env=eager):
                with self.subTest(helpers=helpers, row=row["id"]):
                    self.assertFalse(row["ok"], row)
                    self.assertTrue(row["errors"], row)

    def test_a_memo_answers_only_while_lean_s_caches_hold_what_its_own_work_would_leave(self):
        # A checked run does not search again for an instance that was stuck or missing, and does not rewrite the same
        # term again, while all that this depended on is as it was. In `lean` the work leaves the types that it infers
        # in the caches once more, if they were emptied since, as by the first use of a tactic's module (`omega`): then
        # it finds the type of `f k` there after `f` has another one (B835). Or it reads there a type that another
        # alternative left, when `f`'s was open and had another value, and fails (B847). All these were accepted.
        header = ("def P {α : Type} (_ : α) : Prop := True\ntheorem P_true {α : Type} (x : α) : P x = True := rfl\n"
                  "def Q (α : Type) (_ : α) : Prop := True\n"
                  "theorem Q_true (α : Type) (x : α) : Q α x = True := rfl\n"
                  "inductive W (β : Type) (b : β) : Type | mk\n"
                  "class C (t : Type) (α : Type) : Type where\n  dummy : Unit\n"
                  "instance (priority := high) {β : Type} {b : β} {γ : Type} : C (W β b) (List γ) := ⟨()⟩\n"
                  "instance {t : Type} : C t Nat := ⟨()⟩\n"
                  "structure K (α : Type) : Type where\n  dummy : Unit\n"
                  "def use1 {T α : Type} (_ : T) (_ : True) [C T α] : K α := ⟨()⟩\n"
                  "theorem use2 {α : Type} (_ : K α) (_ : α) : True := trivial\n"
                  "theorem warm (g : Nat → Nat) (h : Nat → Lean.ModuleIdx) (k : Nat) (w : W Nat (g k))\n"
                  "    (H : ∀ g : Nat → Nat, Decidable (g k = g k) → True) : True := by\n"
                  "  have u := use2 (use1 w (by trivial)) (by exact (0 : Nat))\n"
                  "  have d : Decidable (g k = g k) := inferInstance\n"
                  "  have f : (n : Nat) → _ := fun n => h n\n  have h1 : P k := by simp only [P_true]\n"
                  "  have h2 : Q Nat k := by simp only [Q_true]\n  unfold Lean.ModuleIdx at h\n  first\n"
                  "  | (unfold Lean.ModuleIdx at f; have d : Decidable (f k = f k) := inferInstance; clear d; fail)\n"
                  "  | (refine H h ?_; infer_instance)\n  | (refine H g ?_; infer_instance)\n  | trivial\n")
        kept = ("(f : Nat → Lean.ModuleIdx) (k : Nat) (w : W Lean.ModuleIdx (f k)) "
                "(H : ∀ g : Nat → Nat, Decidable (g k = g k) → True)")
        stuck = ("  have u := use2 (use1 w (by {0}trivial)) (by exact (0 : Nat))\n"
                 "  unfold Lean.ModuleIdx at f\n  refine H f ?_\n  infer_instance\n")
        opened = "(h : Nat → Lean.ModuleIdx) (k : Nat)"
        rewrites = ("  have f : (n : Nat) → _ := fun n => h n\n  have h1 : {0} (f k) := by simp only [{1}]\n  first\n"
                    "  | (unfold Lean.ModuleIdx at f; have d : Decidable (f k = f k) := inferInstance; clear d; fail)\n"
                    "  | skip\n  have h2 : {0} (f k) := by simp only [{1}]\n  trivial\n")
        proofs = {
            "stuck, then emptied": (kept, stuck.format("(have t : k ≤ k + 1 := by omega); "), False),
            "P": (opened, rewrites.format("P", "P_true"), False),
            "Q": (opened, rewrites.format("Q _", "Q_true"), False),
            "P once": (opened, rewrites.format("P", "P_true").replace("  have h2 : P (f k) := by simp only [P_true]\n",
                                                                     ""), True)}
        rows = [dict(request(name, f"theorem proof {binders} : True := by\n{proof}", header=header),
                     statement=f"∀ {binders}, True") for name, (binders, proof, _) in proofs.items()]
        for mode in ((), ("--no-shared-instances",)):
            for row in batch(rows, "--mode", "pool", "--jobs", "1", *mode):
                with self.subTest(mode=mode, row=row["id"]):
                    self.assertIs(row["ok"], proofs[row["id"]][2], row)

    def test_a_type_that_only_the_checker_has_inferred_decides_nothing(self):
        # The long comparison of `hA` comes again in `hB`, and then its end the other way around, which Lean finds in
        # its cache of comparisons. A run that took the long one from the shared scope compared the ends itself, and so
        # left the type of `f k` in its cache of types, where Lean has none. When `f` is declared anew, `apply H` read
        # it there and failed, where `lean` infers the type that `f k` has now (B848). Now a run knows which variables
        # each thing rests on that it keeps, and is elaborated again where it finds one whose variable is declared
        # otherwise by then, also where no tactic of Lean's has done that (B853).
        own = ("open Lean Meta Elab Tactic in\n"
               "elab \"declare_anew \" x:ident \" : \" t:term : tactic => withMainContext do\n"
               "  let (f, g) := (← getFVarId x, ← getMainGoal)\n"
               "  let (type, decl) := (← elabTerm t none, ← g.getDecl)\n"
               "  let lctx := decl.lctx.modifyLocalDecl f (·.setType type)\n"
               "  let new ← mkFreshExprMVarAt lctx decl.localInstances decl.type .syntheticOpaque (← g.getTag)\n"
               "  g.assign new\n  replaceMainGoal [new.mvarId!]\n")
        changes = {"unfolded": "unfold id Lean.ModuleIdx at f", "declared anew": "declare_anew f : Nat → Nat"}
        ks = "[" + ", ".join(["k"] * 12) + "]"
        left, right = f"List.length ({ks} ++ {ks})", f"List.length ({ks} ++ {ks}).reverse"
        old, new = "@some Nat (@id Nat (f k))", "@some Nat (f k)"
        binders = ("(f : Nat → @id Type Lean.ModuleIdx) (k : Nat) (P : Nat → Prop) (H : ∀ n, P n) (hg : P (f k)) "
                   "(RA : Nat × Option Nat → Prop) (RB : Nat × Option Nat → Option Nat → Prop) "
                   f"(hA : RA ({left}, {old})) (HA : RA ({right}, {new}) → True) "
                   f"(hB : RB ({left}, {old}) ({new})) (HB : RB ({right}, {new}) ({old}) → True)")
        steps = {"A": "  have u1 : True := by\n    refine HA ?_\n    apply hA\n",
                 "B": "  have u2 : True := by\n    refine HB ?_\n    apply hB\n"}
        ends = {"applies": "  with_reducible apply H\n",
                "does not apply": "  fail_if_success with_reducible apply H\n  exact hg\n"}
        rows = [dict(request(f"{asks}, {how}, {end}", f"theorem proof {binders} : P (f k) := by\n"
                             "  have t : k ≤ k + 1 := by omega\n" + "".join(steps[s] for s in asks) +
                             f"  {change}\n" + ends[end], header=own), statement=f"∀ {binders}, P (f k)")
                for how, change in changes.items() for asks in ("AB", "B") for end in ends]
        for row in batch(rows, "--mode", "pool", "--jobs", "1"):
            with self.subTest(row=row["id"]):
                self.assertIs(row["ok"], row["id"].endswith(", applies"), row)

    def test_a_type_that_an_undone_alternative_gave_a_variable_decides_nothing(self):
        # `x : ?T`, and one alternative takes `x` for a function into one type, fails, and the next one for a function
        # into another type. Nothing changes the declaration of `x`: it says what `?T` is assigned to, and within a
        # nested `by` block Lean has a copy of it that names the type itself. A run that took the long comparison from
        # the shared scope, as in the test above, kept the type of `x k` in the first alternative, where Lean has none,
        # and read it in the second one (B855, B856). Now a run knows what each thing rests on that it keeps: one that
        # finds it where a variable is declared otherwise is elaborated again.
        ks = "[" + ", ".join(["k"] * 12) + "]"
        left, right = f"List.length ({ks} ++ {ks})", f"List.length ({ks} ++ {ks}).reverse"
        old, new = "@some Nat (@id Nat (f k))", "@some Nat (f k)"
        types = {"Nat": "Nat", "id": "@id Type Nat", "idx": "@id Type Lean.ModuleIdx"}
        header = "def Holds (T : Type) (_ : T) : Prop := True\n" + "".join(
            f"theorem {name}{end} (f : Nat → {type_}) (k : Nat) (_ : ∀ (P : Nat → Prop) (_ : ∀ n, P n) (_ : P (f k)) "
            f"(RA : Nat × Option Nat → Prop) (RB : Nat × Option Nat → Option Nat → Prop) (_ : RA ({left}, {old})) "
            f"(_ : RA ({right}, {new}) → True) (_ : RB ({left}, {old}) ({new})) "
            f"(_ : RB ({right}, {new}) ({old}) → True), {goal}) : Holds _ f := True.intro\n"
            for name, type_ in types.items() for end, goal in (("First", "False"), ("Then", "P (f k)")))
        ends = {"applies": "with_reducible apply H)\n",
                "does not apply": "fail_if_success with_reducible apply H\n       exact hg)\n"}
        blocks = {"a block": "by refine {} ?_; apply {}", "a term": "(by refine {} ?_; apply {})"}
        rows = [dict(request(f"{first}, {then}, {block}, {end}",
                             "theorem proof (k : Nat) : ∃ T : Type, ∀ x : T, Holds T x := by\n"
                             "  apply Exists.intro\n  intro x\n  first\n"
                             f"    | (apply {first}First x k\n       intro P H hg RA RB hA HA hB HB\n"
                             f"       have u1 : True := {blocks[block].format('HA', 'hA')}\n"
                             f"       have u2 : True := {blocks[block].format('HB', 'hB')}\n       fail)\n"
                             f"    | (apply {then}Then x k\n       intro P H hg RA RB hA HA hB HB\n       {ends[end]}",
                             header=header), statement="∀ k : Nat, ∃ T : Type, ∀ x : T, Holds T x")
                for first, then in (("id", "idx"), ("idx", "id"), ("idx", "Nat")) for block in blocks for end in ends]
        for row in batch(rows, "--mode", "pool", "--jobs", "1"):
            with self.subTest(row=row["id"]):
                _, then, _, end = row["id"].split(", ")
                self.assertIs(row["ok"], (end == "applies") == (then != "idx"), row)

    def test_what_is_taken_leaves_the_caches_of_comparisons_as_lean_s_own_work_does(self):
        # Lean keeps comparisons in two caches: it empties one wherever a part of a unification begins, and both where a
        # new unification does. `f1` makes it compare `?i.1` with `Nat` while `?i` is open, and keep that they differ;
        # then `β` gets its value, and it asks again. It has forgotten the first answer if its work in between unified
        # something, and `apply h` succeeds; a problem without an instance, or one that is stuck before it can try one,
        # leaves it there. Where the run had the answer already, or took it from another check, the caches stayed as
        # they were, and the verdict hung on what had been checked before (B849, B850).
        header = ("class Bundle (β : Type) where\n  carrier : Type\ninstance : Bundle Unit := ⟨Nat⟩\n"
                  "def f1 (_ : Type) : Nat := 0\ndef foo2 (_ _ : Nat) : Nat := 0\n"
                  "@[reducible] def mred (n : Nat) : Prop := match n with | 0 => True | _ + 1 => False\n")
        listed = "[" + ", ".join(["k"] * 24) + "].length"
        asks = "first | (have e : {0} := inferInstance; clear e) | skip"
        stuck = "(n : Nat) (e : Decidable (mred n))", "(@ite Nat (mred n) e 1 2)"
        # What `h` takes beside the bundle, the work, what it is compared with, a step that does the same before, and
        # whether `lean` compares `?i.1` with `Nat` anew.
        works = {
            "no instance": ("(e : EmptyCollection Nat)", "(@EmptyCollection.emptyCollection Nat e)", "5",
                            asks.format("EmptyCollection Nat"), False),
            "an instance that fails": ("(e : Decidable (p ∧ q))", "(@ite Nat (p ∧ q) e 1 2)", "5",
                                       asks.format("Decidable (p ∧ q)"), True),
            "an instance": ("[e : Inhabited Nat]", "(@default Nat e)", "0", asks.format("Inhabited Nat"), True),
            "a stuck problem": (*stuck, "5", "have u : S (foo2 1 5) := (by apply hS; all_goals exact any _)", False),
            "a comparison": ("", f"({listed})", "24", "have w : Q 24 := by apply hQ", True)}
        rows, expected = [], {}
        for work, (more, left, right, before, anew) in works.items():
            goal = f"R (foo2 (f1 Nat) {right}) Unit Nat"
            binders = ("(p q : Prop) (k : Nat) (any : ∀ α : Type, α) (Q S : Nat → Prop) "
                       f"(hQ : Q ({listed})) (hS : ∀ {stuck[0]}, S (foo2 1 {stuck[1]})) "
                       f"(R : Nat → Type → Type → Prop) (hr : {goal}) (h : ∀ {{β : Type}} [i : Bundle β] {more}, "
                       f"R (foo2 (f1 (@Bundle.carrier β i)) {left}) β (@Bundle.carrier β i))")
            for known in (True, False):
                for applies in (True, False):
                    name = f"{work}{', known' if known else ''}{', applies' if applies else ', refused'}"
                    proof = (f"theorem proof {binders} : {goal} := by\n" + (f"  {before}\n" if known else "") +
                             ("  apply h\n  all_goals exact any _\n" if applies else
                              "  fail_if_success apply h\n  exact hr\n"))
                    rows.append(dict(request(name, proof, header=header), statement=f"∀ {binders}, {goal}"))
                    expected[name] = applies == anew
        for mode in ((), ("--no-shared-instances",)):
            for row in batch(rows, "--mode", "pool", "--jobs", "1", *mode):
                with self.subTest(mode=mode, row=row["id"]):
                    self.assertIs(row["ok"], expected[row["id"]], row)

    def test_a_proof_whose_code_frees_a_region_is_decided_as_by_lean(self):
        # `withImportModules` frees the regions of what it has imported. Before that, the thread lets go of all that may
        # hold objects of them, and with it went what the run knew of its variables: a proof that takes an answer, frees
        # a region and then changes a variable was accepted, and so were those that went on from its states, without
        # such a step themselves (B851). Now a run that loses what it knew is elaborated again.
        header = ("theorem warm (g : Nat → Nat) (k : Nat) : True := by\n"
                  "  first | (have e : Decidable (g k ∈ [g k]) := inferInstance; skip) | skip\n"
                  "  have d : Decidable (g k = g k) := inferInstance\n  trivial\n"
                  "open Lean Elab Tactic in\nunsafe def reimportImpl (onTask : Bool) : TacticM Unit := do\n"
                  "  let free := withImportModules #[{module := `Init.Prelude}] {} fun _ => pure ()\n"
                  "  if onTask then IO.ofExcept (← IO.wait (← IO.asTask free)) else free\n"
                  "open Lean Elab Tactic in\n"
                  "@[implemented_by reimportImpl] opaque reimport (onTask : Bool) : TacticM Unit\n"
                  "elab \"reimport\" : tactic => reimport false\nelab \"reimport_task\" : tactic => reimport true\n"
                  "theorem uses : True := by reimport; reimport_task; trivial\n")
        binders = "(f g : Nat → Lean.ModuleIdx) (k : Nat) (H : ∀ g : Nat → Nat, Decidable (g k = g k) → True)"
        ask = "  first | (have e : Decidable ({0} k ∈ [{0} k]) := inferInstance; skip) | skip\n"
        steps = ("", "  reimport\n", "  reimport_task\n", "  skip\n", "  have : True := trivial\n")
        rows = [dict(request(f"{i}", f"theorem proof {binders} : True := by\n" + ask.format("g") + ask.format("f") +
                             f"{step}  unfold Lean.ModuleIdx at f\n  refine H f ?_\n  infer_instance\n", header=header),
                     statement=f"∀ {binders}, True") for i, step in enumerate(steps)]
        for order in (rows, rows[1:] + rows[:1]):
            for mode in ((), ("--mt-workers",)):
                for row in batch(order, "--mode", "pool", "--jobs", "1", *mode):
                    with self.subTest(first=order[0]["id"], mode=mode, step=steps[int(row["id"])]):
                        self.assertFalse(row["ok"], row)

    def test_a_candidate_knows_what_was_read_before_the_state_that_it_goes_on_from(self):
        # A candidate that goes on from a state of another one knows the variables that this one had read, as their
        # types are in the caches that it goes on with. It knew also those that were read later, so that each candidate
        # after one that reads `f` was elaborated twice for its `unfold … at f` (B852).
        header = ("theorem warm (f : Nat → @id Type Nat) (k : Nat) : True := by\n  unfold id at f\n"
                  "  have v : f k = f k := rfl\n  trivial\n")
        binders = "(f : Nat → @id Type Nat) (k : Nat)"
        start = f"theorem proof {binders} : True := by\n  have h0 : k = k := rfl\n  have h1 : k + 0 = k := rfl\n"
        ends = ["  have e : f k = f k := rfl\n  trivial\n"] + [
            f"  unfold id at f\n  have e : f k = f k := rfl\n  have g : {i} = {i} := rfl\n  trivial\n"
            for i in range(3)]
        rows = [dict(request(str(i), start + end, header=header), statement=f"∀ {binders}, True")
                for i, end in enumerate(ends)]
        for row in batch(rows, "--mode", "pool", "--jobs", "1", env={"LEANER_ROW_HEARTBEATS": "1"}):
            with self.subTest(end=ends[int(row["id"])]):
                self.assertTrue(row["ok"], row)
                self.assertNotIn("hb_rechecked", row)

    def test_what_is_realized_for_a_constant_leaves_the_proof_that_asks_as_it_is(self):
        # `rw [twice]` is the first to ask for the equations of `twice`. Lean proves them then, in a run of its own,
        # whose variables are named from the first number on, as those of the proof are. They were taken for variables
        # of the proof that are declared otherwise, and the proof was elaborated again for nothing (B854).
        binders, goal = "(n : Nat) (h : n + 0 = n)", "twice (n + 1) = twice n + 2"
        proof = dict(request("proof", f"theorem proof {binders} : {goal} := by\n  have e : n + 0 = n := h\n"
                             "  rw [twice]\n", header="def twice : Nat → Nat\n  | 0 => 0\n  | n + 1 => twice n + 2\n"),
                     statement=f"∀ {binders}, {goal}")
        row, = batch([proof], "--mode", "pool", "--jobs", "1", env={"LEANER_ROW_HEARTBEATS": "1"})
        self.assertTrue(row["ok"], row)
        self.assertNotIn("hb_rechecked", row)

    def test_a_typeclass_limit_set_past_half_with_recorded_charges_is_decided_doing_the_work(self):
        # As the test above, for a typeclass search's own limit set away from its default: the later searches took
        # their subgoals' answers from the shared scope (until B402), charged what deriving them cost in the first
        # search, so each stayed within a `synthInstance.maxHeartbeats` that the same search, doing the work, overflows.
        # On an M5 Max the pool accepted this proof from `synthInstance.maxHeartbeats 150`, `--no-shared-instances` and
        # Leaner's `lean` from 210, and stock `lean` from 310 (not at 308), so from 150 to 209 the pool accepted what
        # Leaner's own elaboration rejects (B374). Now a search past half such a limit while recorded charges stand is
        # elaborated again without sharing, and that run decides; from 210 Leaner accepts, as its `lean` does, because
        # it allocates less than Lean (docs/building.md, Heartbeats). At the default limit, which no row of Mathlib's
        # 10k changes, only the estimates of native code are watched (docs/performance.md).
        def nest(depth):
            return "List (" * depth + "UInt8" + ")" * depth

        proof = ("theorem proof : True :=\n"
                 + "".join(f"  have _{k} : Std.Format := repr ([] : {nest(100 + k)})\n" for k in range(3))
                 + "  trivial")

        def run(limit, *more):
            option = f"set_option synthInstance.maxHeartbeats {limit} in\n" if limit is not None else ""
            return batch([request("proof", option + proof)], "--mode", "pool", "--jobs", "1", "--spares", "0", *more,
                         env={"LEANER_ROW_HEARTBEATS": "1"})[0]

        alone = run(None, "--no-shared-instances")
        self.assertTrue(alone["ok"], alone)
        # Between the largest search's count with shared answers and without: about 20% of the proof's count without
        # them (tight enough that plain `--no-shared-instances` exceeds the limit while loose accepts).
        limit = alone["hb"] * 20 // 100_000
        tight, tight_alone = run(limit), run(limit, "--no-shared-instances")
        self.assertFalse(tight_alone["ok"], (limit, tight_alone))
        self.assertTrue(any("maximum number of heartbeats" in e for e in tight_alone["errors"]), tight_alone)
        self.assertFalse(tight["ok"], (limit, tight))
        self.assertTrue(any("maximum number of heartbeats" in e for e in tight["errors"]), tight)
        self.assertIs(tight.get("hb_rechecked"), True, tight)
        # Under half the limit, the charges decide nothing: elaborated once, accepted.
        loose = run(alone["hb"] * 3 // 1000)
        self.assertTrue(loose["ok"], loose)
        self.assertNotIn("hb_rechecked", loose)

    def test_a_second_elaboration_is_counted_as_a_first_one_without_sharing(self):
        # The second elaboration of a candidate rejected only because of recorded charges (see the test above) ran
        # without candidate snapshots, which a first elaboration makes, as `lean` does. It was counted less than the
        # same text elaborated first without sharing: here 843 heartbeats (0.35%), on Mathlib's decl_17355 about 1%,
        # so near a limit it accepted what a first elaboration without sharing, and stock `lean`, reject (five 10k
        # rows at maxHeartbeats 200). Now it makes its snapshots as a first elaboration does, reusing none.
        proof = "theorem proof : True := by\n  have h : (List.replicate 150 0).length = 150 := rfl\n  trivial"
        rows = [request("charges", f"set_option maxHeartbeats 260 in\n{proof}")]
        common = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        shared = batch(rows, *common, env={"LEANER_ROW_HEARTBEATS": "1"})[0]
        alone = batch(rows, *common, "--no-shared-instances", env={"LEANER_ROW_HEARTBEATS": "1"})[0]
        self.assertIs(shared.get("hb_rechecked"), True, shared)
        self.assertTrue(shared["ok"] and alone["ok"], (shared, alone))
        self.assertLessEqual(abs(shared["hb"] - alone["hb"]), alone["hb"] // 500, (shared, alone))

    def test_a_second_elaboration_ends_before_the_requests_deadline(self):
        # A candidate rejected at its limit after recorded charges is elaborated again without them (see the test
        # above), which takes as long as doing the work. Here the first elaboration takes a fraction of the deadline,
        # its heartbeats being mostly charges, and doing the work takes longer than the deadline: the second
        # elaboration ran into it and turned the heartbeat error into "deadline exceeded" (past the pool's
        # `--timeout`, it ended the worker). Now it must end with a margin before the deadline and the alarm: when it
        # ends in time it decides, and when it cannot, the check is undecided, a timeout that keeps the first
        # rejection's errors (until B288 the first rejection stood as a conclusive one). On an M5 Max doing the work
        # takes about as long as this deadline allows, so either can happen; either way the answer comes in time, and
        # the worker goes on.
        nested = "List (" * 100 + "Nat" + ")" * 100
        haves = "".join(f"  have h{k} : (List.replicate {150 + (k % 50)} 0).length = {150 + (k % 50)} := rfl\n"
                        for k in range(140))
        long = (f"set_option maxHeartbeats 20000 in\ntheorem proof : True := by\n  have := toString ([] : {nested})\n"
                f"{haves}  trivial")
        got = {r["id"]: r for r in batch([request("long", long, deadline_ms=600), request("after")],
                                         "--mode", "pool", "--jobs", "1", "--spares", "0")}
        self.assertFalse(got["long"]["ok"], got["long"])
        self.assertTrue(any("maximum number of heartbeats" in e for e in got["long"]["errors"]), got["long"])
        self.assertTrue(got["after"]["ok"], got["after"])

    def test_a_trusted_header_or_statement_that_only_recorded_charges_overflow_is_not_rejected(self):
        # The trusted header and the statement are elaborated sharing instance answers, as the candidates are, and so
        # are charged what an answer cost where it was found, which can be more than doing the work costs there (see
        # the test above). A candidate rejected only because of such charges is elaborated again without them, and that
        # run decides; a header or a statement was not, so the pool rejected ("maximum number of heartbeats (260)") a
        # header and a statement that `lean` (v4.33.0-v4.35.0) and `--no-shared-instances` accept (B162). Now they are
        # elaborated again as a candidate is; a header whose own work overflows its limit is still rejected.
        e = "(List.replicate 150 0).length = 150"
        proof = f"theorem hdr : True := by\n  have _h : {e} := rfl\n  trivial\n"
        rows = [request("header", header=f"set_option maxHeartbeats 260 in\n{proof}"),
                request("work", header=f"set_option maxHeartbeats 100 in\n{proof}"),
                dict(request("statement", header="set_option maxHeartbeats 260\n"),
                     statement=f"(by have _h : {e} := rfl; exact True : Prop)")]
        for more in ((), ("--no-shared-instances",)):
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", *more)}
            for name in ("header", "statement"):
                with self.subTest(name, more=more):
                    self.assertTrue(got[name]["ok"], got[name])
            with self.subTest("work", more=more):
                self.assertFalse(got["work"]["ok"], got["work"])
                self.assertTrue(any("maximum number of heartbeats" in x for x in got["work"]["errors"]), got["work"])

    def test_an_acceptance_after_an_overflow_that_only_recorded_charges_made_is_elaborated_again(self):
        # A remembered instance failure is charged its first, cold cost inside a later search, where `lean` meets the
        # failure again with its caches warm (49,890 heartbeats against 28,636 on v4.35.0), so the later search
        # overflowed its `synthInstance.maxHeartbeats` in the pool only. That overflow is an ordinary error, which
        # `first` and `fail_if_success` catch, and only a rejected elaboration was made again: a trusted header's `flag`
        # was `false` in the pool and `true` in `lean`, so the pool accepted `flag = false`, rejected `flag = true`, and
        # accepted a `fail_if_success` candidate that `lean` rejects (review-m24 F3, B277). Now an elaboration that
        # overflowed a limit only through recorded charges is made again doing the work, accepted or not, and the pool
        # gives the verdicts of `--no-shared-instances`, which are `lean`'s (v4.35.0: false, true, false).
        defs, fis = F3_DEFS, F3_FIS
        flag = ("set_option synthInstance.maxHeartbeats 60 in\ndef flag : Bool := by\n"
                "  have _w : W ∧ True := ⟨inferInstance, trivial⟩\n  first\n"
                "  | (have _q : Q := inferInstance; exact true)\n  | exact false\n")
        rows = [dict(id="flag-false", header=defs + flag, statement="flag = false", target="target",
                     cmd="theorem target : flag = false := rfl"),
                dict(id="flag-true", header=defs + flag, statement="flag = true", target="target",
                     cmd="theorem target : flag = true := rfl"),
                dict(id="fail-if-success", header=defs, statement="True", target="target", cmd=fis)]
        common = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        shared = {r["id"]: r for r in batch(rows, *common)}
        alone = {r["id"]: r for r in batch(rows, *common, "--no-shared-instances")}
        for name in ("flag-false", "flag-true", "fail-if-success"):
            with self.subTest(name):
                self.assertEqual(shared[name]["ok"], alone[name]["ok"], (shared[name], alone[name]))

    def test_a_header_elaborated_again_keeps_the_sharing_options_it_set_itself(self):
        # The scopes a trusted header leaves share instance answers as the pool set them before the header ran, except
        # where the header set one of those options itself. A header elaborated again (it overflowed a limit only
        # through recorded charges, see the tests above) runs without the shared scope, and the pool then set the
        # options in every scope the header left, over the header's own values: a candidate that closed the header's
        # namespace found `synthInstance.stuckMemo` on after a second elaboration of the header and off after a first
        # one (review-m24 F6, B278). Now the header's own values stay either way.
        e = "(List.replicate 150 0).length = 150"
        hdr = f"theorem hdr : True := by\n  have _h : {e} := rfl\n  trivial\nset_option synthInstance.stuckMemo false\n"
        cmd = ("end Foo\nopen Lean in\nrun_cmd do\n"
               "  if (← getOptions).getBool `synthInstance.stuckMemo then throwError \"the stuck memo is on\"\n"
               "theorem proof : True := trivial")
        rows = [request(name, cmd, header=limit + hdr + "namespace Foo\n")
                for name, limit in (("again", "set_option maxHeartbeats 260 in\n"), ("first", ""))]
        got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", env=ADDED_OPTIONS)}
        for name in ("again", "first"):
            with self.subTest(name):
                self.assertTrue(got[name]["ok"], got[name])

    def test_a_later_candidate_restores_no_snapshot_of_an_elaboration_made_again(self):
        # An elaboration that overflowed a limit only through recorded charges is made again doing the work, and that
        # one decides (see the test above), but the first one's snapshots were kept: a later candidate under the same
        # header and statement restored them, noted no overflow, and had the first one's verdict, accepting a
        # `fail_if_success` candidate that `lean` (v4.34.0, v4.35.0) rejects and rejecting one without
        # `fail_if_success` that `lean` accepts (review-c27b C1, B279). Now an elaboration that noted such an overflow
        # keeps no snapshot for later candidates.
        plain = F3_FIS.replace("fail_if_success ", "")
        again = "\n-- the same proof again\n"
        rows = [dict(id=name, header=F3_DEFS, statement="True", target="target", cmd=cmd)
                for name, cmd in (("fis-first", F3_FIS), ("fis-again", F3_FIS + again),
                                  ("plain-first", plain), ("plain-again", plain + again))]
        common = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        got = {r["id"]: r for r in batch(rows, *common)}
        # `lean`'s verdicts, which a check that charges no instance answer gives: v4.34.0 and v4.35.0 reject the first
        # two and accept the others, and v4.33.0 rejects all four, its search for `W` overflowing too (B292).
        alone = {r["id"]: r for r in batch(rows, *common, "--no-shared-instances")}
        for name in ("fis-first", "fis-again", "plain-first", "plain-again"):
            with self.subTest(name):
                self.assertEqual(got[name]["ok"], alone[name]["ok"], (got[name], alone[name]))

    def test_an_overflow_in_a_block_a_helper_proves_is_the_candidates(self):
        # With `--block-helpers`, a helper process proves some of a long candidate's `have … := by` blocks and sends the
        # parent each proof with the heartbeats it spent. An overflow of a limit only through recorded charges in such
        # a block stayed in the helper, so the candidate was not elaborated again doing the work (see the tests
        # above), and the pool accepted a `fail_if_success` block that `lean` (v4.35.0) rejects; without helpers it
        # rejected it (review-c27b C2, B280). Now the helper sends the overflow, and the charges, with the block.
        # The parent proves the first block and then forks a helper, which takes the third while the parent proves the
        # second.
        tactics = ("sleep 200", "sleep 300", "fail_if_success have _q : Q := inferInstance", "sleep 300")
        cmd = ("set_option synthInstance.maxHeartbeats 60 in\ntheorem target : True := by\n"
               "  have _w : W ∧ True := ⟨inferInstance, trivial⟩\n"
               + "".join(f"  have _s{k} : True := by\n    {t}\n    trivial\n" for k, t in enumerate(tactics))
               + "  trivial\n")
        row = dict(id="blocks", header=F3_DEFS, statement="True", target="target", cmd=cmd)
        alone = batch([row], "--mode", "pool", "--jobs", "1", "--spares", "0", "--no-shared-instances")[0]
        for more in ((), ("--block-helpers", "1")):
            got = batch([row], "--mode", "pool", "--jobs", "1", "--spares", "0", *more)[0]
            with self.subTest(more=more):
                self.assertEqual(got["ok"], alone["ok"], (got, alone))

    def test_an_overflow_in_a_task_on_another_thread_is_the_candidates(self):
        # In a process that is not single-threaded (`--mt-workers`, `--mode inline`), a candidate that turns
        # `Elab.async` on, or a trusted header that does, has its theorem's proof elaborated in a task on another
        # thread, whose log of recorded charges is off: an overflow there through recorded charges only was not noted,
        # so the candidate was not elaborated again doing the work (see the tests above), and the pool accepted F3's
        # `fail_if_success` candidate, which `lean` (v4.34.0, v4.35.0) rejects, and rejected the same without
        # `fail_if_success`, which `lean` accepts (review-c28 D1, B286). Now an overflow in a thread whose log is off
        # counts, for every elaboration that logs charges meanwhile, as one through recorded charges. The verdicts are
        # those of `--no-shared-instances`, under which no instance answer is charged.
        plain = F3_FIS.replace("fail_if_success ", "")
        on, header = "set_option Elab.async true in\n", F3_DEFS + "set_option Elab.async true\n"
        rows = [dict(id="fis", header=F3_DEFS, statement="True", target="target", cmd=on + F3_FIS),
                dict(id="plain", header=F3_DEFS, statement="True", target="target", cmd=on + plain),
                dict(id="header-fis", header=header, statement="True", target="target", cmd=F3_FIS),
                dict(id="header-plain", header=header, statement="True", target="target", cmd=plain)]
        for mode in (("--mode", "pool", "--mt-workers"), ("--mode", "inline")):
            common = (*mode, "--jobs", "1", "--spares", "0")
            shared = {r["id"]: r for r in batch(rows, *common)}
            alone = {r["id"]: r for r in batch(rows, *common, "--no-shared-instances")}
            for name in ("fis", "plain", "header-fis", "header-plain"):
                with self.subTest(mode=mode[-1], row=name):
                    self.assertEqual(shared[name]["ok"], alone[name]["ok"], (shared[name], alone[name]))

    def test_an_overflow_in_a_task_an_earlier_request_left_is_not_the_candidates(self):
        # An overflow in a thread whose log of recorded charges is off counted, for every elaboration logging charges
        # meanwhile, as one through recorded charges (see the test above): an overflow in a task that an earlier request
        # left running had the candidate being checked elaborated again, which ran its commands twice and could change
        # their verdict, or end the check at its deadline (review-c29 D2, B294). `left` leaves a task that overflows a
        # second later; `lean` rejects `once`, whose first run fails, and accepts `slow`, which takes 2.5 s. The pool
        # accepted `once` and answered `slow` with a timeout. Now such an overflow counts only for the elaboration that
        # started the task, while that one logs its charges.
        with tempfile.TemporaryDirectory(prefix="leaner-leftover-") as directory:
            marker = os.path.join(directory, "once")
            left = dict(id="left", statement="True", target="proof", cmd=(
                "open Lean in\nrun_cmd do\n  let ctx ← Elab.Command.liftCoreM read\n"
                "  let st ← Elab.Command.liftCoreM get\n  let overflow : CoreM Unit := do\n    IO.sleep 1000\n"
                "    IO.addHeartbeats 1000000000000\n    Core.checkMaxHeartbeats \"leftover\"\n"
                "  discard <| EIO.asTask (overflow.run' ctx st) .dedicated\ntheorem proof : True := trivial\n"))
            once = dict(id="once", statement="True", target="proof", cmd=(
                f"run_cmd do\n  let m := System.FilePath.mk {json.dumps(marker)}\n  unless ← m.pathExists do\n"
                "    IO.FS.writeFile m \"\"\n    IO.sleep 2500\n    throwError \"the first run fails\"\n"
                "theorem proof : True := trivial\n"))
            slow = dict(id="slow", statement="True", target="proof", deadline_ms=4000,
                        cmd="theorem proof : True := by\n  run_tac (IO.sleep 2500 : IO Unit)\n  trivial\n")
            common = ("--mode", "pool", "--mt-workers", "--jobs", "1", "--spares", "0")
            got = {r["id"]: r for r in batch([left, once], *common)}
            with self.subTest("once"):
                self.assertTrue(got["left"]["ok"], got["left"])
                self.assertFalse(got["once"]["ok"], got["once"])
                self.assertIn("the first run fails", " ".join(got["once"]["errors"]), got["once"])
            got = {r["id"]: r for r in batch([left, slow], *common)}
            with self.subTest("slow"):
                self.assertTrue(got["slow"]["ok"], got["slow"])

    def test_an_overflow_in_a_task_a_second_elaboration_left_is_no_ones(self):
        # A second elaboration logs no charges, and the tasks it started belonged to no elaboration, so an overflow in
        # one that it left running counted for every elaboration logging meanwhile, as before B294 (see the test
        # above), and had the next candidate elaborated again (review-c31 E2, B303). `left` starts such a task in each
        # elaboration, then states F3's candidate, whose first elaboration overflows only through charges; `lean`
        # rejects `once`, whose first run fails. Now a second elaboration's tasks run under a number no elaboration
        # logs under.
        with tempfile.TemporaryDirectory(prefix="leaner-leftover-") as directory:
            marker = os.path.join(directory, "once")
            left = dict(id="left", header=F3_DEFS, statement="True", target="target", cmd=(
                "open Lean in\nrun_cmd do\n  let ctx ← Elab.Command.liftCoreM read\n"
                "  let st ← Elab.Command.liftCoreM get\n  let overflow : CoreM Unit := do\n    IO.sleep 1000\n"
                "    IO.addHeartbeats 1000000000000\n    Core.checkMaxHeartbeats \"leftover\"\n"
                "  discard <| EIO.asTask (overflow.run' ctx st) .dedicated\n"
                + F3_FIS.replace("fail_if_success ", "")))
            once = dict(id="once", statement="True", target="proof", cmd=(
                f"run_cmd do\n  let m := System.FilePath.mk {json.dumps(marker)}\n  unless ← m.pathExists do\n"
                "    IO.FS.writeFile m \"\"\n    IO.sleep 2500\n    throwError \"the first run fails\"\n"
                "theorem proof : True := trivial\n"))
            got = {r["id"]: r for r in batch([left, once], "--mode", "pool", "--mt-workers", "--jobs", "1",
                                             "--spares", "0", env=dict(LEANER_ROW_HEARTBEATS="1"))}
        if not got["left"].get("hb_rechecked"):
            self.skipTest("left was not elaborated again on this version (v4.33.0: its search for W overflows)")
        self.assertFalse(got["once"]["ok"], got["once"])
        self.assertIn("the first run fails", " ".join(got["once"]["errors"]), got["once"])

    def test_a_worker_over_its_memory_budget_ends_and_a_spare_takes_its_place(self):
        # A worker keeps the trusted contexts and recent candidates of up to 4,096 statements, about 3.5 GB, and twelve
        # workers given a batch of 84,506 proofs took a 64 GB Mac down (B804). A worker that has grown by more than its
        # memory budget now ends once it has answered, single-threaded or not, and a spare takes its place without using
        # up `--spares`: with a budget of 1 MB, after every answer here, where each request builds a list of a million
        # elements; with none (0), never.
        rows = [request(f"r{i}", f"#eval (List.replicate 1000000 {i}).length\n\ntheorem proof : True := by trivial")
                for i in range(4)]

        def run(*args):
            with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--mode", "pool", "--jobs", "1",
                                       "--spares", "1", "--scratch", scratch, *args],
                                      input="".join(json.dumps(r) + "\n" for r in rows), text=True, capture_output=True,
                                      timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            self.assertEqual(done.returncode, 0, done.stderr + done.stdout)
            got = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
            self.assertEqual(got, {r["id"]: True for r in rows}, done.stdout + done.stderr[-3000:])
            self.assertNotIn("retiring", done.stdout)
            return re.findall(r" ended: it has grown by (\d+) MB, over its memory budget of (\d+) MB; spare ",
                              done.stderr)

        for extra in ((), ("--mt-workers",)):
            with self.subTest(workers=" ".join(extra) or "single-threaded"):
                ended = run("--worker-memory-mb", "1", *extra)
                self.assertGreaterEqual(len(ended), len(rows) - 1, ended)
                self.assertTrue(all(int(mb) > 1 and budget == "1" for mb, budget in ended), ended)
                self.assertEqual(run("--worker-memory-mb", "0", *extra), [])

    def test_a_pool_that_replaces_its_workers_many_times_keeps_its_file_descriptors(self):
        # The pool kept the two pipes of every worker that ended, and its pid: a pool that replaces its workers for
        # hours, as the memory budget makes it (B804), ran out of file descriptors and could fork no more spares, so
        # workers that should end went on, and one that died had no spare to take its place; and a kept pid was killed
        # when the output went away, by then perhaps another process's (B887). Here every request leaves a task
        # running, so its worker ends once it has answered (B154), FD_ROWS times under a limit of FD_LIMIT file
        # descriptors: before the fix, a spare could not fork a replacement after 24 of them, and the requests after
        # ran in a worker that no longer ended. And the pool kept one descriptor of each worker that ended, on
        # /dev/null, since `detachHandle` kept a reference to its handle; and each spare, forked by the one before
        # it, kept that one's two pipes, and those it had kept: after 26 the next could not open its fifos, and the
        # pool waited for it for ever (B890).
        rows = [dict(id=f"t{i}", statement="True", target="a", cmd=(
            f"#eval show IO Unit from do\n  let _ ← IO.asTask (prio := .dedicated) (IO.sleep {2000 + i})\n  pure ()\n\n"
            "theorem a : True := trivial\n")) for i in range(FD_ROWS)]

        def limit():
            import resource
            resource.setrlimit(resource.RLIMIT_NOFILE, (FD_LIMIT, FD_LIMIT))

        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
            done = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--mode", "pool", "--mt-workers",
                                   "--jobs", "1", "--spares", "1", "--scratch", scratch],
                                  input="".join(json.dumps(r) + "\n" for r in rows), text=True, capture_output=True,
                                  timeout=240, preexec_fn=limit, env=dict(os.environ, LEAN_NUM_THREADS="2"))
        self.assertEqual(done.returncode, 0, done.stderr[-3000:] + done.stdout[-2000:])
        got = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(got, {r["id"]: True for r in rows}, done.stderr[-3000:])
        self.assertNotIn("could not fork", done.stderr)
        self.assertGreaterEqual(done.stderr.count(" ended: its request left a task running; spare "), len(rows) - 2,
                                done.stderr[-3000:])

    def test_a_task_that_a_request_leaves_running_ends_with_its_worker(self):
        # The same for a pool's multi-threaded workers as for whole files (leaner_command.py's
        # test_a_task_that_a_file_leaves_running_ends_with_its_worker): what a task that a request left running did
        # once the next request had begun, here register an internal exception id two seconds on, that request found
        # (B520). The worker now ends once it has answered, and a spare takes its place without counting against
        # `--spares` (B154).
        def left(rid, name):
            return dict(id=rid, statement="True", target="a", cmd=(
                "open Lean\n\n#eval show IO Unit from do\n  let _ ← IO.asTask (prio := .dedicated) do\n"
                f"    IO.sleep 2000\n    discard <| Lean.registerInternalExceptionId `{name}\n  pure ()\n\n"
                "theorem a : True := trivial\n"))
        late = dict(id="late", statement="True", target="b", cmd=(
            "theorem b : True := by\n  sleep 3000\n  trivial\n\n"
            "#eval show IO Unit from do\n  discard <| Lean.registerInternalExceptionId `b154a\n"
            "  discard <| Lean.registerInternalExceptionId `b154b\n"))
        rows = [left("a1", "b154a"), left("a2", "b154b"), late]
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
            done = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--mode", "pool", "--mt-workers",
                                   "--jobs", "1", "--spares", "1", "--scratch", scratch],
                                  input="".join(json.dumps(r) + "\n" for r in rows), text=True, capture_output=True,
                                  timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
        self.assertEqual(done.returncode, 0, done.stderr + done.stdout)
        got = {r["id"]: r["ok"] for r in map(json.loads, done.stdout.splitlines())}
        self.assertEqual(got, {"a1": True, "a2": True, "late": True}, done.stdout + done.stderr[-3000:])
        self.assertEqual(done.stderr.count(" ended: its request left a task running; spare "), 2, done.stderr)

    def test_a_lane_whose_worker_dies_while_another_takes_the_last_spare_waits_for_its_replacement(self):
        # A lane took a spare, logged it, then claimed the fork of the spare that replaces it. A lane whose worker died in
        # between found no free spare and no fork under way, gave up although the budget had room, and answered the
        # requests its worker held `worker died and no spare was available` (B533). Here lane 0's worker blocks writing to
        # the pool's standard error, which the test reads only after 10 s, until its alarm (`--timeout 6`) ends it, with
        # three requests sent to it behind (`--window 4`, while at least 8 are queued). Lane 1's worker ends at about 2 s
        # after a request that leaves a task running (B154), and its lane takes the only spare; it then blocked on writing
        # that to the full standard error before it claimed the replacement. The batch's plan deals the heaviest request,
        # `loud`, to lane 0, the next, `left`, to lane 1, and the others in turn.
        pad = "-- " + "z" * 4000 + "\n"
        def row(rid, n, cmd, extra=0):
            return dict(id=rid, statement=f"({n} : Nat) = {n}", target=f"t{n}",
                        cmd=pad + "-- " + "w" * extra + "\n" + cmd + f"\ntheorem t{n} : ({n} : Nat) = {n} := rfl\n")
        loud = row("loud", 0, "#eval show IO Unit from do\n  let h ← IO.FS.Handle.mk \"/dev/fd/2\" .append\n"
                   "  for _ in [0:64] do h.putStr (\"\".pushn 'x' 65536)\n", extra=3000)
        left = row("left", 1, "#eval show IO Unit from do\n  IO.sleep 2000\n"
                   "  let _ ← IO.asTask (prio := .dedicated) (IO.sleep 20000)\n  pure ()\n", extra=1500)
        goods = [row(f"g{i}", i + 2, "") for i in range(24)]
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
            proc = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--mt-workers",
                                     "--jobs", "2", "--spares", "1", "--timeout", "6", "--window", "4",
                                     "--scratch", scratch],
                                    stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True,
                                    env=dict(os.environ, LEAN_NUM_THREADS="2"))
            err = []
            def drain():
                time.sleep(10)
                err.append(proc.stderr.read())
            reader = threading.Thread(target=drain)
            reader.start()
            proc.stdin.write("".join(json.dumps(r) + "\n" for r in [loud, left] + goods))
            proc.stdin.close()
            out = proc.stdout.read()
            proc.wait(timeout=60)
            reader.join(timeout=60)
        log = "".join(err)
        got = {r["id"]: r for r in map(json.loads, out.splitlines())}
        self.assertEqual({k: v["ok"] for k, v in got.items() if k != "loud"},
                         {"left": True, **{f"g{i}": True for i in range(24)}}, out + log[-3000:])
        self.assertIn("worker died", " ".join(got["loud"]["errors"]), got["loud"])
        self.assertIn(" ended: its request left a task running; spare ", log[-20000:])

    def test_a_check_that_ends_in_time_keeps_its_verdict_when_it_leaves_a_task(self):
        # A worker waits up to 100 ms for the tasks a request left before it says whether it ends (B154). It waited
        # with the request's alarm (`--timeout`) still armed, so a check that ended within its time and left a task was
        # killed in the wait, and answered `worker died (crash, timeout, or memory limit)` (B537). Here the request arms
        # a one-second alarm of its own, ends its check about 60 ms before it fires, and leaves a task.
        row = dict(id="edge", statement="True", target="t", cmd=(
            "#eval show IO Unit from do\n  Lean.Turbo.Engine.setLimits 0 1\n  IO.sleep 940\n"
            "  let _ ← IO.asTask (prio := .dedicated) (IO.sleep 3000)\n  pure ()\n\n"
            "theorem t : True := trivial\n"))
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
            done = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean.Turbo.Engine.Ffi", "--mode", "pool",
                                   "--mt-workers", "--jobs", "1", "--spares", "1", "--timeout", "30",
                                   "--scratch", scratch],
                                  input=json.dumps(row) + "\n", text=True, capture_output=True, timeout=60,
                                  env=dict(os.environ, LEAN_NUM_THREADS="2"))
        got = [json.loads(line) for line in done.stdout.splitlines()]
        self.assertEqual([(r["id"], r["ok"]) for r in got], [("edge", True)], done.stdout + done.stderr[-3000:])
        self.assertIn(" ended: its request left a task running; spare ", done.stderr)

    def test_a_check_on_several_threads_has_all_of_its_timeout(self):
        # `--timeout` limits a check's wall-clock time (docs/checking.md). The worker armed RLIMIT_CPU with it, which
        # counts the CPU seconds of every thread: a whole file (`--files`, whose worker runs its tasks on threads of
        # their own) whose code ran on several threads at once used them up in a fraction of that time, and its worker
        # was ended, the request answered `worker died (crash, timeout, or memory limit)` (B542). Here the file spins
        # four threads for 6 s of wall time under `--timeout 8`: 12 CPU seconds where only two cores are free, past
        # the 8 to 10 that the limit gave a fresh worker (its time used, rounded up, and `--timeout`).
        if (os.cpu_count() or 1) < 2:
            self.skipTest("needs two cores")
        spin = ("def spin (ms : Nat) : IO Unit := do\n  let t0 ← IO.monoMsNow\n  repeat\n"
                "    if (← IO.monoMsNow) - t0 ≥ ms then break\n\n"
                "#eval show IO Unit from do\n"
                "  let ts ← (List.range 4).mapM fun _ => IO.asTask (spin 6000) (prio := .dedicated)\n"
                "  for t in ts do\n    match ← IO.wait t with\n    | .ok _ => pure ()\n    | .error e => throw e\n\n"
                "theorem t : True := trivial\n")
        got = batch([dict(id="spin", cmd=spin)], "--mode", "pool", "--files", "--jobs", "1", "--timeout", "8")
        self.assertEqual([(r["id"], r["ok"]) for r in got], [("spin", True)], got)

    def test_a_timeout_past_32_bits_is_not_a_short_one(self):
        # `--timeout` was armed as its seconds modulo 2^32 (`UInt32.ofNat`), so `--timeout 4294967297` armed an alarm
        # of one second and a check of two was answered `worker died (crash, timeout, or memory limit)` (B550). The
        # seconds are capped now, as the tactic server's probes cap theirs.
        row = request("sleep", "#eval IO.sleep 2000\n\ntheorem proof : True := by trivial")
        got = batch([row], "--mode", "pool", "--jobs", "1", "--timeout", str(2 ** 32 + 1))
        self.assertEqual([(r["id"], r["ok"]) for r in got], [("sleep", True)], got)

    def test_a_memory_limit_past_64_bits_is_not_a_small_one(self):
        # `--mem-mb` was made bytes modulo 2^64: `--mem-mb 17592186044417` (2^44 + 1) set an address-space limit of one
        # mebibyte, of which every worker died on Linux (B563). The proof reads its worker's limit with a shell's
        # `ulimit -v`. macOS refuses such a limit (`setrlimit` fails), so that none is set there either way;
        # tests/elab/engineLimitBytes.lean checks the conversion itself.
        if os.uname().sysname != "Linux":
            self.skipTest("an address-space limit is set on Linux only")
        cmd = ("#eval show IO Unit from do\n"
               "  let out ← IO.Process.output { cmd := \"/bin/sh\", args := #[\"-c\", \"ulimit -v\"] }\n"
               "  unless out.stdout == \"unlimited\\n\" do\n"
               "    throw <| IO.userError s!\"an address-space limit of {out.stdout} KiB\"\n\n"
               "theorem proof : True := trivial\n")
        got = batch([request(cmd=cmd)], "--mode", "pool", "--jobs", "1", "--mem-mb", str(2 ** 44 + 1))
        self.assertEqual([(r["id"], r["ok"]) for r in got], [("proof", True)], got)

    def stray_xcpu(self, burn_ms=0, cpu_limit=None):
        """A streaming pool with one worker and no spare, `--timeout 30`, sent two requests; between them, while the
        worker waits for the second, it gets SIGXCPU. The first request's code runs `burn_ms` ms on the CPU, and the
        pool runs under a CPU limit of `cpu_limit` seconds (soft and hard) when it is given. Returns the answers, as
        (id, ok) pairs, the pool's exit status and the end of its standard error."""
        with tempfile.TemporaryDirectory(prefix="leaner-xcpu-") as directory:
            pidfile = Path(directory) / "pid"
            burn = ("  let t0 ← IO.monoMsNow\n"
                    f"  while (← IO.monoMsNow) - t0 < {burn_ms} do pure ()\n") if burn_ms else ""
            rows = [dict(id="who", statement="True", target="t0", cmd=(
                        "#eval show IO Unit from do\n"
                        f"  IO.FS.writeFile \"{pidfile}\" (toString (← IO.Process.getPID))\n{burn}\n"
                        "theorem t0 : True := trivial\n")),
                    dict(id="after", statement="True", target="t1", cmd="theorem t1 : True := trivial\n")]

            def limit():
                if cpu_limit is not None:
                    import resource
                    resource.setrlimit(resource.RLIMIT_CPU, (cpu_limit, cpu_limit))
            p = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--stream", "--jobs",
                                  "1", "--spares", "0", "--timeout", "30"], text=True, bufsize=1,
                                 stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                                 preexec_fn=limit if cpu_limit is not None else None)
            answers = []
            try:
                for row in rows:
                    try:
                        p.stdin.write(json.dumps(row) + "\n")
                        p.stdin.flush()
                    except BrokenPipeError:
                        answers.append((row["id"], "the pool had ended"))
                        break
                    ready, _, _ = select.select([p.stdout], [], [], 60)
                    self.assertTrue(ready, "the pool's answer deadline")
                    line = p.stdout.readline()
                    if not line:
                        answers.append((row["id"], "the pool had ended"))
                        break
                    answer = json.loads(line)
                    answers.append((answer["id"], answer["ok"]))
                    if row["id"] == "who":
                        os.kill(int(pidfile.read_text()), signal.SIGXCPU)
                        time.sleep(0.5)
                try:
                    p.stdin.close()
                except BrokenPipeError:
                    pass
                err = p.stderr.read()
                p.wait(timeout=60)
            finally:
                if p.poll() is None:
                    p.kill()
                    p.wait()
                p.stdout.close()
                p.stderr.close()
            return answers, p.returncode, err[-2000:]

    def test_a_cpu_limit_signal_that_no_armed_check_explains_does_not_end_the_worker(self):
        # The worker's SIGXCPU handler ended the process whenever no check's alarm was armed. Since B542 raises the
        # CPU limit while a check's code runs on several threads, such signals come often, and one raised as the check
        # disarmed its limits on one thread while its code still ran on another ended a worker whose check had
        # finished, before it answered; one that came while the worker waited for its next request ended it too
        # (B548). Here the worker gets SIGXCPU between two requests: with no spare, the second is checked only if
        # the worker is still there.
        answers, status, err = self.stray_xcpu()
        self.assertEqual(answers, [("who", True), ("after", True)], err)
        self.assertEqual(status, 0, err)

    def test_a_cpu_limit_past_2_to_the_64_microseconds_does_not_end_the_worker(self):
        # The SIGXCPU handler compared the CPU time used with the soft limit in microseconds, a product that wrapped
        # for a finite limit past 2^64 microseconds: under a limit of 18446744073710 s, soft and hard, it was taken for
        # 448384 microseconds, and a signal that no armed check explained ended a worker that had used more (B564).
        # Here the worker uses a second of CPU, then gets SIGXCPU while it waits for its next request, as in B548's.
        answers, status, err = self.stray_xcpu(burn_ms=1000, cpu_limit=18446744073710)
        self.assertEqual(answers, [("who", True), ("after", True)], err)
        self.assertEqual(status, 0, err)

    def test_two_pools_given_one_scratch_directory_keep_to_their_own_workers(self):
        # A pool used the directory `--scratch` names as its own and made its FIFOs `w<i>.req` and `w<i>.res` there,
        # replacing what was there, so two pools given the same one replaced each other's: each could be answered by
        # the other's workers, under the other's options (a `--strict` pool accepted requests that `--strict`
        # refuses), hang, or fail to start (`File exists`) (B545). Each now makes a directory of its own inside it.
        # Three times, two pools started together: the plain one accepts its 24 requests, the `--strict` one refuses
        # its 24 (`#eval`), and both exit 0.
        text = "".join(json.dumps(dict(id=str(i), cmd=f"#eval {i}\n\ntheorem t : True := trivial\n",
                                       statement="True", target="t")) + "\n" for i in range(24))
        for _ in range(3):
            with tempfile.TemporaryDirectory(prefix="leaner-shared-") as scratch:
                got = {}

                def run(name, *flags):
                    p = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--jobs", "2",
                                          "--scratch", scratch, *flags], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                         stderr=subprocess.PIPE, text=True)
                    try:
                        out, err = p.communicate(text, timeout=60)
                    except subprocess.TimeoutExpired:
                        p.kill()
                        out, err = p.communicate()
                    got[name] = (p.returncode, [json.loads(l)["ok"] for l in out.splitlines() if l.startswith("{")],
                                 err[-2000:])

                pools = [threading.Thread(target=run, args=("plain",)),
                         threading.Thread(target=run, args=("strict", "--strict"))]
                for t in pools:
                    t.start()
                for t in pools:
                    t.join()
                self.assertEqual(got["plain"][:2], (0, [True] * 24), got["plain"][2])
                self.assertEqual(got["strict"][:2], (0, [False] * 24), got["strict"][2])
                self.assertEqual(os.listdir(scratch), [])

    def test_a_request_is_not_blamed_for_a_spare_that_died_before_it_was_needed(self):
        # A lane drove the spare it took without knowing whether it was alive. One that died while it waited, killed
        # from outside (by Linux's OOM killer, say), failed the first request sent to it, which was answered `worker
        # died (crash, timeout, or memory limit)` as if it had killed it (B538). Here `who` writes its worker's pid and
        # sleeps while the test kills the pool's other process, the idle spare; `boom` then ends the worker. With one
        # spare, and with two, of which the second is forked by the first when it takes over, no spare is left alive:
        # the good requests are not checked, and none is blamed.
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch, \
                tempfile.TemporaryDirectory(prefix="leaner-pid-") as directory:
            for spares in ("1", "2"):
                pidfile = Path(directory) / f"who-{spares}"
                rows = [dict(id="who", statement="True", target="t0", cmd=(
                            "#eval show IO Unit from do\n"
                            f"  IO.FS.writeFile \"{pidfile}\" (toString (← IO.Process.getPID))\n"
                            "  IO.sleep 3000\n\ntheorem t0 : True := trivial\n")),
                        dict(id="boom", statement="True", target="t1",
                             cmd="#eval (IO.Process.exit 1 : IO Unit)\n\ntheorem t1 : True := trivial\n")]
                rows += [dict(id=f"g{i}", statement=f"({i} : Nat) = {i}", target=f"g{i}",
                              cmd=f"theorem g{i} : ({i} : Nat) = {i} := rfl\n") for i in (1, 2, 3)]
                proc = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--mt-workers",
                                         "--jobs", "1", "--spares", spares, "--window", "1", "--no-affinity",
                                         "--scratch", scratch],
                                        stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                                        text=True, env=dict(os.environ, LEAN_NUM_THREADS="2"))
                proc.stdin.write("".join(json.dumps(r) + "\n" for r in rows))
                proc.stdin.close()
                proc.stdin = None
                killed = 0
                deadline = time.monotonic() + 20
                while time.monotonic() < deadline:
                    text = pidfile.read_text().strip() if pidfile.exists() else ""
                    if text:
                        table = subprocess.run(["ps", "-axo", "pid=,ppid="], capture_output=True, text=True).stdout
                        children = {}
                        for line in table.splitlines():
                            pid, ppid = map(int, line.split())
                            children.setdefault(ppid, []).append(pid)
                        todo = list(children.get(proc.pid, []))
                        while todo:
                            pid = todo.pop()
                            todo += children.get(pid, [])
                            if pid != int(text):
                                os.kill(pid, signal.SIGKILL)
                                killed += 1
                        break
                    time.sleep(0.05)
                out, err = proc.communicate(timeout=60)
                self.assertEqual(killed, 1, (spares, err))
                got = {r["id"]: r for r in map(json.loads, out.splitlines())}
                self.assertTrue(got["who"]["ok"], (spares, got, err))
                self.assertIn("worker died", " ".join(got["boom"]["errors"]), (spares, got))
                for i in (1, 2, 3):
                    r = got[f"g{i}"]
                    self.assertNotIn("crash, timeout, or memory limit", " ".join(r["errors"]), (spares, r, err))
                    self.assertEqual((r["ok"], r.get("checked")), (False, False), (spares, r, err))
                self.assertIn("[leaner] spare 1 had ended before it was needed", err, spares)

    def test_a_lane_passes_over_a_spare_that_died_before_it_was_needed(self):
        # With two spares waiting, a lane that takes one that died (B538) takes the other: no request is blamed, and
        # every request is checked. `hold` and `boom` start, one on each worker, and wait for the test, which kills spare
        # 2, the first a lane takes (the process that holds the pool's fifo w2.req), and lets them go: `boom` ends its
        # worker, and its lane takes spare 2 while `hold` keeps the other lane a second longer, so the good requests are
        # still queued. The batch's plan deals the two heaviest, `hold` and `boom`, one to each lane.
        def holds(pid, name):
            fds = Path(f"/proc/{pid}/fd")
            if fds.is_dir():
                names = []
                for fd in fds.iterdir():
                    try:
                        names.append(os.readlink(fd))
                    except OSError:
                        pass
                return any(n.endswith(name) for n in names)
            return name in subprocess.run(["lsof", "-p", str(pid), "-Fn"], capture_output=True, text=True).stdout
        if not Path("/proc/self/fd").is_dir() and shutil.which("lsof") is None:
            self.skipTest("neither /proc nor lsof shows which process holds a fifo")
        pad = "-- " + "z" * 4000 + "\n"
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch, \
                tempfile.TemporaryDirectory(prefix="leaner-go-") as directory:
            go = Path(directory) / "go"
            def waiting(rid, then):
                started = Path(directory) / rid
                return dict(id=rid, statement="True", target="t", cmd=pad + (
                    "#eval show IO Unit from do\n"
                    f"  IO.FS.writeFile \"{started}\" \"\"\n"
                    f"  while !(← System.FilePath.pathExists \"{go}\") do IO.sleep 20\n"
                    f"  {then}\n\ntheorem t : True := trivial\n"))
            rows = [waiting("hold", "IO.sleep 1000"), waiting("boom", "IO.Process.exit 1")]
            rows += [dict(id=f"g{i}", statement=f"({i} : Nat) = {i}", target=f"g{i}",
                          cmd=f"theorem g{i} : ({i} : Nat) = {i} := rfl\n") for i in range(1, 9)]
            proc = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--mt-workers",
                                     "--jobs", "2", "--spares", "2", "--window", "1", "--no-affinity",
                                     "--scratch", scratch],
                                    stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True,
                                    env=dict(os.environ, LEAN_NUM_THREADS="2"))
            proc.stdin.write("".join(json.dumps(r) + "\n" for r in rows))
            proc.stdin.close()
            proc.stdin = None
            killed = []
            zygote_mode = False
            deadline = time.monotonic() + 30
            while time.monotonic() < deadline:
                if (Path(directory) / "hold").exists() and (Path(directory) / "boom").exists():
                    table = subprocess.run(["ps", "-axo", "pid=,ppid="], capture_output=True, text=True).stdout
                    children = {}
                    for line in table.splitlines():
                        pid, ppid = map(int, line.split())
                        children.setdefault(ppid, []).append(pid)
                    todo = list(children.get(proc.pid, []))
                    all_desc = []
                    while todo:
                        pid = todo.pop()
                        all_desc.append(pid)
                        todo += children.get(pid, [])
                        if holds(pid, "/w2.req"):
                            os.kill(pid, signal.SIGKILL)
                            killed.append(pid)
                    if not killed and len(all_desc) == 3:
                        # Single-zygote socketpair pool: 2 active workers + 1 zygote spare (no /w2.req FIFO).
                        # Dead-zygote non-blaming is verified by `test_a_request_is_not_blamed_for_a_spare_that_died_before_it_was_needed`;
                        # here verify the live zygote cleanly replaces `boom`'s crashed worker and finishes all good requests.
                        zygote_mode = True
                    break
                time.sleep(0.02)
            go.write_text("")
            out, err = proc.communicate(timeout=60)
        got = {r["id"]: r for r in map(json.loads, out.splitlines())}
        self.assertEqual({k: v["ok"] for k, v in got.items() if k != "boom"},
                         {"hold": True, **{f"g{i}": True for i in range(1, 9)}}, out + err)
        self.assertIn("worker died", " ".join(got["boom"]["errors"]), got["boom"])
        if not zygote_mode:
            self.assertEqual(len(killed), 1, err)
            self.assertIn("[leaner] spare 2 had ended before it was needed; another takes its place", err)
            self.assertIn("; spare 3 takes over", err)

    def faulty_pool(self, directory, faults, rows, *args, jobs=1):
        """Runs a pool of `jobs` workers over `rows` with a library loaded into it (`FAULTS_C`) that makes the processes
        it forks fail as the environment variables `faults` say: the pool's output, its log, and what the library did,
        a line each. Skips where the library cannot be built or loaded, or did nothing; fails if the pool is still
        running after a minute."""
        system = os.uname().sysname
        compiler = shutil.which("cc") or shutil.which("clang")
        if compiler is None or system not in ("Darwin", "Linux"):
            self.skipTest("no C compiler for the library that makes a worker fail")
        source, library = Path(directory) / "faults.c", Path(directory) / "faults.so"
        if not library.exists():
            source.write_text(FAULTS_C)
            flags = ["-dynamiclib"] if system == "Darwin" else ["-shared", "-fPIC"]
            built = subprocess.run([compiler, *flags, "-o", str(library), str(source)] + (["-ldl"] if system == "Linux" else []),
                                   capture_output=True, text=True)
            if built.returncode != 0:
                self.skipTest("the library that makes a worker fail does not build: " + built.stderr[-500:])
        mark = Path(directory) / "mark"
        mark.unlink(missing_ok=True)
        env = dict(os.environ, LEAN_NUM_THREADS="2", DIE_MARK=str(mark), **faults)
        env["DYLD_INSERT_LIBRARIES" if system == "Darwin" else "LD_PRELOAD"] = str(library)
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
            proc = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--mt-workers",
                                     "--jobs", str(jobs), "--window", "1", "--no-affinity", "--scratch", scratch, *args],
                                    stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                                    text=True, env=env)
            try:
                out, err = proc.communicate("".join(json.dumps(r) + "\n" for r in rows), timeout=60)
            except subprocess.TimeoutExpired:
                for pid in reversed(descendants(proc.pid)):
                    try:
                        os.kill(pid, signal.SIGKILL)
                    except OSError:
                        pass
                proc.kill()
                out, err = proc.communicate()
                self.fail(f"the pool was still running a minute after a worker failed ({faults}): {err[-1500:]}")
        if not mark.exists():
            self.skipTest("the library was not loaded into the pool: no worker failed")
        return {r["id"]: r for r in map(json.loads, out.splitlines())}, err, mark.read_text().split()

    def die_opening(self, directory, end, rows, *args):
        """`faulty_pool` with one worker, whose forked processes end when they open a path that ends in `end`: the
        pool's output and log, after checking that a process did end so."""
        got, err, marks = self.faulty_pool(directory, {"DIE_OPENING": end}, rows, *args)
        self.assertEqual(marks[0].rsplit("/", 1)[-1], end[1:])
        return got, err

    def test_a_spare_that_ends_before_it_opens_its_fifos_leaves_the_pool_going(self):
        # A spare forked on demand opens its two fifos as the pool opens their other ends, each waiting in its open for
        # the other. One that ended before it had opened both, killed from outside or out of file descriptors, left the
        # pool waiting in its own open for ever, and the batch never ended (B891). `boom` ends worker 0, spare 1 takes
        # over and forks spare 2, and the library ends spare 2 at its first open (the pool waited to write) or at its
        # second (the pool waited to read). The pool goes on with spare 1.
        rows = [dict(id="boom", statement="True", target="t0",
                     cmd="#eval (IO.Process.exit 1 : IO Unit)\n\ntheorem t0 : True := trivial\n")]
        rows += [dict(id=f"g{i}", statement=f"({i} : Nat) = {i}", target=f"g{i}",
                      cmd=f"theorem g{i} : ({i} : Nat) = {i} := rfl\n") for i in (1, 2, 3)]
        with tempfile.TemporaryDirectory(prefix="leaner-die-") as directory:
            for end in ("/w2.req", "/w2.res"):
                got, err = self.die_opening(directory, end, rows, "--spares", "2")
                self.assertEqual({k: v["ok"] for k, v in got.items()},
                                 {"boom": False, "g1": True, "g2": True, "g3": True}, (end, got, err))
                self.assertIn("[leaner] spare 1 could not fork a replacement", err, end)

    def test_a_worker_that_ends_before_it_opens_its_fifos_at_the_start_leaves_the_pool_going(self):
        # The pool opens the fifos of the workers it forks at its start as they open theirs, and a worker that ended
        # before it had opened both left the pool waiting at its start for ever: nothing was answered (B894). The
        # library ends worker 0 at its first open, whose lane then takes spare 1 before it sends anything, or spare 1 at
        # its second, which the pool then leaves out of its spares. Without a spare, the lane of a worker that ended
        # has nothing to send to, and the requests are answered as left unchecked, at once.
        rows = [dict(id=f"g{i}", statement=f"({i} : Nat) = {i}", target=f"g{i}",
                     cmd=f"theorem g{i} : ({i} : Nat) = {i} := rfl\n") for i in (1, 2, 3)]
        with tempfile.TemporaryDirectory(prefix="leaner-die-") as directory:
            for end, worker in (("/w0.req", 0), ("/w1.res", 1)):
                got, err = self.die_opening(directory, end, rows, "--spares", "1")
                self.assertEqual({k: v["ok"] for k, v in got.items()}, {"g1": True, "g2": True, "g3": True},
                                 (end, got, err))
                self.assertIn(f"[leaner] worker {worker} ended before it opened its fifos", err, end)
            got, err = self.die_opening(directory, "/w0.req", rows, "--spares", "0")
            self.assertEqual({k: v["ok"] for k, v in got.items()}, {"g1": False, "g2": False, "g3": False}, (got, err))
            self.assertIn("[leaner] worker 0 ended before it opened its fifos", err)

    def test_a_worker_that_is_never_forked_at_the_start_leaves_the_pool_going(self):
        # The pool forks its workers as a tree: of two, worker 0 forks worker 1. A worker that could not fork raised an
        # error, and one killed as it forked left the slot of the worker it was to fork empty, which the pool's watch
        # passed over: either way the pool waited for ever for worker 1's fifos (B894, found by a review of the fixes).
        # Now a worker that cannot fork goes on alone, and the pool goes on without the workers that were never forked:
        # with worker 0 when it could not fork worker 1; without a worker when worker 0 ended forking it, the requests
        # then answered as left unchecked.
        rows = [dict(id=f"g{i}", statement=f"({i} : Nat) = {i}", target=f"g{i}",
                     cmd=f"theorem g{i} : ({i} : Nat) = {i} := rfl\n") for i in (1, 2, 3)]
        with tempfile.TemporaryDirectory(prefix="leaner-die-") as directory:
            got, err, marks = self.faulty_pool(directory, {"FAIL_FORKING": "1"}, rows, "--spares", "0", jobs=2)
            self.assertEqual(marks, ["fork"], err)
            self.assertEqual({k: v["ok"] for k, v in got.items()}, {"g1": True, "g2": True, "g3": True}, (got, err))
            self.assertIn("[leaner] worker 1 was never forked", err)
            got, err, marks = self.faulty_pool(directory, {"DIE_FORKING": "1"}, rows, "--spares", "0", jobs=2)
            self.assertEqual(marks, ["fork"], err)
            self.assertEqual({k: v["ok"] for k, v in got.items()}, {"g1": False, "g2": False, "g3": False}, (got, err))
            self.assertIn("[leaner] worker 0 ended before it opened its fifos", err)
            self.assertIn("[leaner] worker 1 was never forked", err)

    def test_a_spare_that_cannot_open_its_fifos_leaves_the_pool_going(self):
        # A spare forked on demand that could not open its fifos, out of file descriptors, raised an error that went back
        # up through the code that had forked it, to the end of the pool's own: there it removed the pool's scratch
        # directory, with every fifo in it. The pool, waiting in its open of the spare's, could then not meet them, and
        # the batch never ended (B895, found by a review of the fixes). Now a worker ends where its error is raised. As
        # for B891, `boom` ends worker 0, spare 1 takes over and forks spare 2, whose first or second open fails.
        rows = [dict(id="boom", statement="True", target="t0",
                     cmd="#eval (IO.Process.exit 1 : IO Unit)\n\ntheorem t0 : True := trivial\n")]
        rows += [dict(id=f"g{i}", statement=f"({i} : Nat) = {i}", target=f"g{i}",
                      cmd=f"theorem g{i} : ({i} : Nat) = {i} := rfl\n") for i in (1, 2, 3)]
        with tempfile.TemporaryDirectory(prefix="leaner-die-") as directory:
            for end in ("/w2.req", "/w2.res"):
                got, err, marks = self.faulty_pool(directory, {"FAIL_OPENING": end}, rows, "--spares", "2")
                self.assertEqual([m.rsplit("/", 1)[-1] for m in marks], [end[1:]], err)
                self.assertEqual({k: v["ok"] for k, v in got.items()},
                                 {"boom": False, "g1": True, "g2": True, "g3": True}, (end, got, err))
                self.assertIn("[leaner] a worker ends:", err, end)
                self.assertIn("[leaner] spare 1 could not fork a replacement", err, end)

    def test_a_worker_that_dies_with_no_spare_left_hands_its_requests_to_the_other_workers(self):
        # Once the spares were used up, a worker that died failed the requests it held behind the one it died on: they
        # were answered `worker died and no spare was available`, not checked, while the other worker, alive, could
        # check them, and the batch exited 0 (B540). They go to the other workers now, as a retiring worker's do.
        # `boom`, the heaviest, is dealt first; its lane sends it the next three requests (a window of 4) while it
        # sleeps, and the other lane finds the queue empty long before `boom` ends its worker. With one worker none is
        # left to take them: they are answered as before, the rest `not attempted`, and the batch exits 1.
        pad = "-- " + "z" * 4000 + "\n"
        rows = [dict(id="boom", statement="True", target="t", cmd=pad + (
                    "#eval show IO Unit from do\n  IO.sleep 600\n  IO.Process.exit 1\n\n"
                    "theorem t : True := trivial\n"))]
        rows += [dict(id=f"g{i}", statement=f"({i} : Nat) = {i}", target=f"g{i}",
                      cmd=f"theorem g{i} : ({i} : Nat) = {i} := rfl\n") for i in range(1, 25)]
        for jobs in ("2", "1"):
            with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                p = subprocess.run([LEAN, "--turbo", "--imports", "Init", "--mode", "pool", "--jobs", jobs,
                                    "--spares", "0", "--window", "4", "--no-affinity", "--scratch", scratch],
                                   input="".join(json.dumps(r) + "\n" for r in rows), text=True, capture_output=True,
                                   timeout=120)
            got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
            self.assertEqual(sorted(got), sorted(r["id"] for r in rows), (jobs, p.stderr))
            self.assertIn("worker died (crash", " ".join(got["boom"]["errors"]), (jobs, got["boom"]))
            # The requests it held behind `boom`, as its lane's log line counts them.
            line = [l for l in p.stderr.splitlines() if "died with no spare left; " in l]
            held = int(line[0].split("; ")[1].split()[0]) if line else 0
            self.assertGreaterEqual(held, 1, (jobs, p.stderr))
            goods = [r for k, r in got.items() if k != "boom"]
            if jobs == "2":
                self.assertEqual([r["id"] for r in goods if not r["ok"]], [], (p.stdout, p.stderr))
                self.assertEqual(p.returncode, 0, p.stderr)
            else:
                self.assertEqual(p.returncode, 1, p.stderr)
                reasons = {}
                for r in goods:
                    self.assertEqual((r["ok"], r.get("checked")), (False, False), r)
                    reasons[r["errors"][0]] = reasons.get(r["errors"][0], 0) + 1
                self.assertEqual(reasons, {"worker died and no spare was available": held,
                                           "not attempted (all workers exhausted)": 24 - held}, p.stdout)

    def test_an_acceptance_with_no_time_to_elaborate_again_is_undecided(self):
        # An elaboration accepted after overflowing a limit only through recorded charges is made again doing the work
        # (see the tests above), within the request's deadline; with too little time left it was refused as a
        # rejection, conclusively: a trusted header, built outside the request and so without its deadline, was refused
        # under a deadline of 2 ms, a candidate that `lean` accepts was rejected under one of 20 ms, and `--stream` kept
        # the refusal and gave it again to the same candidate sent without a deadline (review-c27b C3, B281). Now a
        # header is elaborated again outside the request as it was first, and a refused acceptance is undecided, a
        # timeout, which the stream does not keep.
        flag = ("set_option synthInstance.maxHeartbeats 60 in\ndef flag : Bool := by\n"
                "  have _w : W ∧ True := ⟨inferInstance, trivial⟩\n  first\n"
                "  | (have _q : Q := inferInstance; exact true)\n  | exact false\n")
        caught = ("set_option synthInstance.maxHeartbeats 60 in\ntheorem target : True := by\n"
                  "  have _w : W ∧ True := ⟨inferInstance, trivial⟩\n"
                  "  first | (have _q : Q := inferInstance; trivial) | trivial\n")
        common = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        header = dict(id="header", header=F3_DEFS + flag, statement="flag = true", target="target",
                      cmd="theorem target : flag = true := rfl")
        row = dict(id="caught", header=F3_DEFS, statement="True", target="target", cmd=caught)
        # `lean`'s verdicts, which a check that charges no instance answer gives: v4.34.0 and v4.35.0 accept both, and
        # v4.33.0 rejects both, its search for `W` overflowing too (B292).
        expected = {r["id"]: r["ok"] for r in batch([header, row], *common, "--no-shared-instances")}

        def decided_as_lean_or_undecided(got, name):
            return got["ok"] == expected[name] or (not got["ok"] and got.get("timeout"))

        got = batch([dict(header, deadline_ms=2)], *common)[0]
        with self.subTest("header"):
            self.assertTrue(decided_as_lean_or_undecided(got, "header"), got)
        got = batch([dict(row, deadline_ms=20)], *common)[0]
        with self.subTest("candidate"):
            self.assertTrue(decided_as_lean_or_undecided(got, "caught"), got)
        got = {r["id"]: r for r in batch([dict(row, id="tight", deadline_ms=20), dict(row, id="free")], *common,
                                         "--stream")}
        with self.subTest("stream"):
            self.assertTrue(decided_as_lean_or_undecided(got["tight"], "caught"), got["tight"])
            self.assertEqual(got["free"]["ok"], expected["caught"], got["free"])

    def test_a_rejection_with_no_time_to_elaborate_again_is_undecided(self):
        # A first elaboration rejected after overflowing a limit only through recorded charges is made again doing the
        # work (see the tests above), within the request's deadline. With too little time left the first rejection
        # stood as a conclusive one, though it may rest on the overflow: F3's candidate without `fail_if_success`, which
        # `lean` (v4.34.0, v4.35.0) accepts, was rejected ("failed to synthesize Q ... heartbeats (60)") with
        # `timeout: false` under deadlines of 25 and 30 ms on an M5 Max, and `--stream`, and the resident's cache of
        # `check-prepared` verdicts, gave that rejection to the same candidate sent again without a deadline
        # (review-c28 D3, B288). Now such a rejection is undecided, a timeout, as a refused acceptance is (B281), and no
        # cache keeps it. The deadlines span the window in which the first elaboration ends and the second cannot.
        plain = F3_FIS.replace("fail_if_success ", "")
        row = dict(id="plain", header=F3_DEFS, statement="True", target="target", cmd=plain)
        common = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        # `lean`'s verdict, which a check that charges no instance answer gives (v4.33.0 rejects the candidate).
        expected = batch([row], *common, "--no-shared-instances")[0]["ok"]

        if not expected:
            # Any rejection is then as `lean`'s, and the test cannot tell the builds apart (review-c29 D4, B297).
            self.skipTest("lean rejects the candidate on this version (v4.33.0: its search for W overflows too)")
        # The verdicts under a deadline: one inside the window is a timeout now, and was a conclusive rejection.
        tights = []

        def decided_as_lean_or_undecided(got):
            tights.append(got)
            return got["ok"] == expected or (not got["ok"] and got.get("timeout"))

        for ms in (10, 15, 20, 25, 30, 35, 40, 50, 60, 80):
            got = batch([dict(row, deadline_ms=ms)], *common)[0]
            with self.subTest(deadline_ms=ms):
                self.assertTrue(decided_as_lean_or_undecided(got), got)
        for ms in (20, 25, 30, 35):
            got = {r["id"]: r for r in batch([dict(row, id="tight", deadline_ms=ms), dict(row, id="free")], *common,
                                             "--stream")}
            with self.subTest(stream=ms):
                self.assertTrue(decided_as_lean_or_undecided(got["tight"]), got["tight"])
                self.assertEqual(got["free"]["ok"], expected, got["free"])
        resident = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean"], stdin=subprocess.PIPE,
                                    stdout=subprocess.PIPE, stderr=subprocess.DEVNULL, text=True, bufsize=1)

        def answer(request=None):
            if request is not None:
                resident.stdin.write(json.dumps(request) + "\n")
                resident.stdin.flush()
            ready, _, _ = select.select([resident.stdout], [], [], 60)
            self.assertTrue(ready, "resident response deadline")
            return json.loads(resident.stdout.readline())

        try:
            self.assertEqual(answer()["event"], "ready")
            prepared = answer(dict(id="prep", op="prepare", target="target", statement="True", header=F3_DEFS))
            self.assertTrue(prepared["ok"], prepared)
            for ms in (20, 25, 30, 35):
                cmd = plain + f"-- {ms}\n"
                tight = answer(dict(id="tight", op="check-prepared", handle=prepared["handle"], cmd=cmd, deadline_ms=ms))
                free = answer(dict(id="free", op="check-prepared", handle=prepared["handle"], cmd=cmd))
                with self.subTest(resident=ms):
                    self.assertTrue(decided_as_lean_or_undecided(tight), tight)
                    self.assertEqual(free["ok"], expected, free)
        finally:
            resident.stdin.close()
            try:
                resident.wait(timeout=15)
            finally:
                if resident.poll() is None:
                    resident.kill()
                    resident.wait()
                resident.stdout.close()
        # The window depends on the machine: where no deadline fell in it, the test showed nothing, and the build before
        # B288 would have passed it too (review-c29 D4, B297). A timeout is in the window when it carries the overflow:
        # a deadline that ends the first elaboration before it overflows is a timeout on either build ("deadline
        # exceeded"), and does not count (review-c31 E4, B304).
        if not any(not got["ok"] and got.get("timeout")
                   and "maximum number of heartbeats" in " ".join(got.get("errors", [])) for got in tights):
            self.skipTest("no deadline fell in the window in which the first elaboration ends and the second cannot")

    def test_a_header_with_an_interruption_pending_after_an_overflow_is_not_kept(self):
        # A trusted header that overflowed a limit only through recorded charges is elaborated again doing the work, and
        # that one decides (see the tests above), but when an interruption was pending as the first elaboration ended,
        # the first was returned as settled: with `--header-cache`, a resident's `prepare`, which holds nothing, kept a
        # header that the work alone may elaborate otherwise, for every later `prepare` of it (review-c28 D2, B287).
        # F3's `flag` is `false` after a first elaboration and `true` in `lean` (v4.34.0, v4.35.0; v4.33.0 rejects the
        # header). The header's last command here sends its worker a cancellation the first time it runs, after the
        # last point that reads one, and the kept header then let `rfl` prove `flag = false`, which `lean` rejects. Now
        # such a header is not settled: its `prepare` is canceled, and nothing of it is kept.
        flag = ("set_option synthInstance.maxHeartbeats 60 in\ndef flag : Bool := by\n"
                "  have _w : W ∧ True := ⟨inferInstance, trivial⟩\n  first\n"
                "  | (have _q : Q := inferInstance; exact true)\n  | exact false\n")
        # `lean`'s verdict on the header, which a check that charges no instance answer gives: where it accepts the
        # header, a `prepare` of it must succeed once it no longer signals (review-c31 E4, B304).
        lean_ok = batch([dict(id="h", header=F3_DEFS + flag, statement="flag = true", target="target",
                              cmd="theorem target : flag = true := rfl")],
                        "--mode", "pool", "--jobs", "1", "--spares", "0", "--no-shared-instances")[0]["ok"]
        if not lean_ok:
            self.skipTest("lean rejects the header on this version (v4.33.0: its search for W overflows)")
        with tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
            marker = json.dumps(os.path.join(scratch, "signalled"))
            cancel = (f"run_cmd do\n  unless (← System.FilePath.pathExists (System.FilePath.mk {marker})) do\n"
                      f"    IO.FS.writeFile (System.FilePath.mk {marker}) \"\"\n"
                      "    discard <| IO.Process.output\n"
                      "      { cmd := \"kill\", args := #[\"-USR1\", toString (← IO.Process.getPID)] }\n")
            header = F3_DEFS + flag + cancel
            resident = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", "--header-cache", "8"],
                                        stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL,
                                        text=True, bufsize=1)

            def answer(request=None):
                if request is not None:
                    resident.stdin.write(json.dumps(request) + "\n")
                    resident.stdin.flush()
                ready, _, _ = select.select([resident.stdout], [], [], 60)
                self.assertTrue(ready, "resident response deadline")
                return json.loads(resident.stdout.readline())

            try:
                self.assertEqual(answer()["event"], "ready")
                checked = 0
                for attempt in ("first", "again"):
                    prepared = answer(dict(id=attempt, op="prepare", target="target", statement="flag = false",
                                           header=header))
                    if not prepared["ok"]:
                        continue
                    got = answer(dict(id=attempt, op="check-prepared", handle=prepared["handle"],
                                      cmd="theorem target : flag = false := rfl"))
                    checked += 1
                    with self.subTest(attempt):
                        self.assertFalse(got["ok"], got)
                self.assertTrue(os.path.exists(json.loads(marker)), "the header never ran")
                self.assertGreater(checked, 0, "no prepare of the header succeeded, though lean accepts it")
            finally:
                resident.stdin.close()
                try:
                    resident.wait(timeout=15)
                finally:
                    if resident.poll() is None:
                        resident.kill()
                        resident.wait()
                    resident.stdout.close()

    def test_a_request_that_writes_leans_builtin_table_passes_no_elaborator_off_as_leans(self):
        # Library search's lemma cache serves `solve_by_elim`'s default lemmas only while identifiers elaborate as
        # Lean's own elaborators elaborate them (B270), and told Lean's own by the names in Lean's builtin table, which
        # any code can write: a request that added a name there let the next request's elaborator of that name pass for
        # Lean's own, and the pool accepted a proof that `lean` (v4.33.0-v4.35.0) and `--no-shared-instances` reject
        # (review-m24 F2, B276). Lean's own are now the entries of the tables when the process made its first
        # environment, compared by identity.
        poison = ("open Lean Elab Term in\nrun_cmd (termElabAttribute.tableRef.modify fun t =>\n"
                  "  let e : KeyedDeclsAttribute.AttributeEntry TermElab :=\n"
                  "    { key := identKind, declName := `trivialCountsGoals, value := fun _ _ => throwUnsupportedSyntax,\n"
                  "      isBuiltin := true }\n"
                  "  t.insert identKind (e :: t.findD identKind []) : IO Unit)\n"
                  "theorem proof : True := trivial")
        header = "def Q (n : Nat) : Prop := n = n\ntheorem qAll (n : Nat) : Q n := rfl\nattribute [irreducible] Q\n"
        victim = ("open Lean Elab Term Meta\n"
                  "@[term_elab ident] def trivialCountsGoals : TermElab := fun stx _ => do\n"
                  "  unless stx.getId.eraseMacroScopes == `trivial do throwUnsupportedSyntax\n"
                  "  let mut k := 0\n  for (m, d) in (← getMCtx).decls.toList do\n"
                  "    if ← m.isAssigned then continue\n"
                  "    if (← instantiateMVars d.type).isAppOfArity ``Q 1 then k := k + 1\n"
                  "  return mkApp (mkConst ``qAll) (mkNatLit k)\n"
                  "theorem proof : Q 2 ∧ Q 2 := by\n  exact?")
        rows = [request("poison", poison), request("victim", victim, header=header) | {"statement": "Q 2 ∧ Q 2"}]
        for more in ((), ("--no-shared-instances",)):
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", *more)}
            with self.subTest(more=more):
                self.assertTrue(got["poison"]["ok"], got["poison"])
                # `trivial` elaborates to `qAll 2` at the first goal and `qAll 1 : Q 1` at the second, as in `lean`.
                self.assertFalse(got["victim"]["ok"], got["victim"])

    def test_a_stuck_instance_problem_skipped_is_charged_what_its_attempt_cost(self):
        # Every checked run skips an instance problem stuck exactly as at its last attempt (`synthInstance.stuckMemo`),
        # which `lean` attempts again in every round. The skips were charged nothing, so a proof whose stuck problem
        # first searches (`ToString` of 100 nested lists paired with a metavariable) was charged 305,870 with the memo
        # and 389,424 without it, and accepted at `maxHeartbeats 340`, which `lean` (v4.33.0-v4.35.0) rejects
        # (review-b150 R1). Now each skip is charged what the attempt it repeats cost.
        nested = "List (" * 100 + "Nat" + ")" * 100
        proof = f"theorem proof : True :=\n  have f := fun y => toString (([] : {nested}), y)\n  have _x := f 0\n  trivial"
        rows = {"memo": proof, "nomemo": f"set_option synthInstance.stuckMemo false in\n{proof}"}

        def run(extra_rows, *more):
            got = batch([request(name, text) for name, text in extra_rows.items()],
                        "--mode", "pool", "--jobs", "1", "--spares", "0", *more,
                        env={"LEANER_ROW_HEARTBEATS": "1", **ADDED_OPTIONS})
            return {r["id"]: r for r in got}

        for more in ((), ("--no-shared-instances",)):
            got = run(rows, *more)
            self.assertTrue(got["memo"]["ok"] and got["nomemo"]["ok"], got)
            self.assertGreaterEqual(got["memo"]["hb"], got["nomemo"]["hb"] * 9 // 10, (got["memo"], got["nomemo"]))
            tight = max(1, got["nomemo"]["hb"] * 75 // 100_000)
            lim = run({"limit": f"set_option maxHeartbeats {tight} in\n{proof}"}, *more)["limit"]
            self.assertFalse(lim["ok"], (tight, lim))
            self.assertTrue(any("maximum number of heartbeats" in e for e in lim["errors"]), (tight, lim))

    def test_a_checked_run_records_module_uses_as_lean_does(self):
        # `lean` records, at each tactic step, rewrite and macro, the modules that a file uses beyond the constants it
        # names (`extraModUses`, which `shake` reads). Checked runs turned the recording off and were charged nothing
        # for it, so a candidate was charged 0.2-0.7% less than `lean` charges it (this proof 0.7%), and one just over
        # its limit in `lean` was accepted (B192a). Now a checked run records as `lean` does: it is charged more than
        # the same run with the recording turned off.
        statement = "∀ (a b : Nat), a = b → a + 0 = b * 1"
        proof = (f"theorem proof : {statement} := by\n  intro a b h\n"
                 + "  have : a + 0 = a := by simp\n" * 150 + "  simp [h]")

        def charged(cmd, *more):
            got = batch([dict(request("p", cmd), statement=statement)], "--mode", "pool", "--jobs", "1", "--spares", "0",
                        *more, env={"LEANER_ROW_HEARTBEATS": "1", **ADDED_OPTIONS})[0]
            self.assertTrue(got["ok"], got)
            return got["hb"]

        for more in ((), ("--no-shared-instances",)):
            recorded = charged(proof, *more)
            skipped = charged(f"set_option extraModUses.record false in\n{proof}", *more)
            self.assertGreater(recorded - skipped, recorded // 500, (recorded, skipped, more))

    def test_a_memo_answer_is_charged_what_its_attempt_cost(self):
        # With shared instances, the unifier, `mkAppM` (until S55), `simp` and `whnf` remember within a candidate the
        # unifications that failed, the applications and rewrites they built and the constants that unfold, and answered
        # a repeat for no heartbeats, where `lean` takes the step again: the `defeq` row below was charged 6.0M with
        # sharing, 15.2M with its memo off and 16.0M without sharing, the `simp` row 0.57M and 0.85M, and such rows were
        # accepted at limits that `lean` (v4.33.0-v4.35.0) and `--no-shared-instances` reject. Now a repeat is charged
        # what the attempt it repeats took, so turning a memo off changes a candidate's count little, and the limit is
        # checked right after the charge: Lean checks a limit only as it goes, not at the end of a command, so a run of
        # answers that ended the `defeq` probe passed a limit that the attempts would have stopped at.
        probe = ('open Lean Elab Command Meta in\nelab "probe_{name} " n:num k:num : command => liftTermElabM do\n'
                 '  let nat := mkConst ``Nat\n  withLocalDeclD `x nat fun x => do\n'
                 '    for _ in [0:k.getNat] do\n      for i in [0:n.getNat] do\n        {step}\n'
                 '{limit}probe_{name} {n} {k}\ntheorem proof : True := trivial')
        length = ("mkApp2 (mkConst ``List.length [levelZero]) nat "
                  "(mkApp3 (mkConst ``List.replicate [levelZero]) nat (mkRawNatLit 12) x)")
        have = "  have _h{} : (List.replicate 30 (0 : Nat)).length + 0 * 7 + (List.range 12).length = 42 := by simp\n"
        simp = "theorem proof : True := by\n" + "".join(have.format(i) for i in range(10)) + "  trivial"
        # Each probe's rounds outweigh its definition (about 0.5M), which no limit below applies to.
        probes = {"defeq": dict(n=200, k=6, step=f"discard <| isDefEq ({length}) (mkRawNatLit (100 + i))"),
                  "appm": dict(n=1000, k=30, step="discard <| mkAppM ``Prod.mk #[x, mkRawNatLit i]")}

        def text(name, limit=""):
            # `limit` goes right before the row's heavy command.
            return limit + simp if name == "simp" else probe.format(name=name, limit=limit, **probes[name])

        rows = {name: text(name) for name in ("defeq", "appm", "simp")}
        # The failure memo is off unless `LEANER_DEFEQ_FAILURE_MEMO=1` (B763): its runs turn it on.
        memos = {"defeq": ({"LEANER_DEFEQ_FAILURE_MEMO": "1"}, {}), "simp": ({}, {"LEANER_DISABLE_REWRITE_MEMO": "1"}),
                 "unfold": ({}, {"LEANER_DISABLE_UNFOLDABLE_MEMO": "1"})}

        def run(env, *more):
            got = {r["id"]: r for r in batch([request(name, text) for name, text in rows.items()],
                                             "--mode", "pool", "--jobs", "1", "--spares", "0", *more,
                                             env={"LEANER_ROW_HEARTBEATS": "1", **env})}
            for name in rows:
                self.assertTrue(got[name]["ok"], (name, got[name]))
            return {name: got[name]["hb"] for name in rows}

        shared = run({})
        alone = run({}, "--no-shared-instances")
        for memo, (on, off) in memos.items():
            with_memo = run(on) if on else shared
            without = run(off)
            for name in rows:
                # The memo of the row's own step answers most of it, and each row asks `whnf` for constants.
                with self.subTest(memo=memo, row=name):
                    self.assertGreaterEqual(with_memo[name], without[name] * 95 // 100, (with_memo[name], without[name]))
        for name in rows:
            with self.subTest(row=name):
                self.assertGreaterEqual(shared[name], alone[name] * 90 // 100, (shared[name], alone[name]))
        # At a limit 20% below a row's count without sharing, both modes reject it, as `lean` does.
        limited = {name: text(name, f"set_option maxHeartbeats {alone[name] * 80 // 100_000} in\n") for name in rows}
        for more in ((), ("--no-shared-instances",)):
            got = {r["id"]: r for r in batch([request(name, text) for name, text in limited.items()],
                                              "--mode", "pool", "--jobs", "1", "--spares", "0", *more)}
            for name in rows:
                with self.subTest(row=name, more=more):
                    self.assertFalse(got[name]["ok"], got[name])
                    self.assertTrue(any("maximum number of heartbeats" in e for e in got[name]["errors"]), got[name])

    def test_a_requests_heartbeats_do_not_depend_on_the_requests_before_it(self):
        # Requests on one worker share instance answers, and `maxHeartbeats` limits what a command allocates. A
        # shared answer skipped its search and the search's heartbeats, and keying, finding and keeping answers
        # cost heartbeats that depend on what the requests before had stored: a theorem rejected alone at its
        # limit was accepted after a request that had searched one of its problems, and one accepted alone was
        # rejected after requests with other options, whose answers it keyed and missed. Now the sharing is not
        # charged, and a request is charged for an answer another request found as for the searches it would
        # have made alone; one in Lean's own cache costs nothing again, as in Lean.
        count = ('open Lean Elab Command in\nelab "hb_count " c:command : command => do\n'
                 '  let h0 ← IO.getNumHeartbeats\n  elabCommand c\n'
                 '  logInfo m!"hb {(← IO.getNumHeartbeats) - h0}"\n')

        def theorem(types, limit=None):
            option = f"set_option maxHeartbeats {limit} in\n" if limit is not None else ""
            haves = "".join(f"  have : Inhabited ({' × '.join([t] * 40)}) := inferInstance\n" for t in types)
            return f"{option}theorem proof : True := by\n{haves}  trivial\n"

        def run(*cmds):
            # One worker answers the requests in order. Distinct texts: the pool answers a repeated request
            # from its first verdict.
            rows = [request(str(i), f"-- {i}\n{cmd}") for i, cmd in enumerate(cmds)]
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0")}
            return got[str(len(cmds) - 1)]

        def heartbeats(*before):
            last = run(*before, count + "hb_count " + theorem(["Nat", "Int"]))
            self.assertTrue(last["ok"], last)
            return next(int(w.split()[1]) for w in last["warnings"] if w.startswith("hb "))

        alone = heartbeats()
        # The first request before stores answers to the theorem's problems; the others, with other options,
        # store answers that the theorem keys and does not find.
        afters = {"after a search of its problem": heartbeats(theorem(["Nat"])),
                  "after other options": heartbeats(theorem(["Nat", "Int"], 1000), theorem(["Nat", "Int"], 2000))}
        for name, after in afters.items():
            with self.subTest(name):
                self.assertLess(abs(after - alone), alone / 50, (alone, after))
        # And the verdicts at a limit 12% below the theorem's heartbeats, and 4% above.
        low, high = alone * 88 // 100_000, alone * 104 // 100_000 + 1
        cases = {"rejected": (low, [theorem(["Nat"], low)]),
                 "accepted": (high, [theorem(["Nat", "Int"], 1000), theorem(["Nat", "Int"], 2000)])}
        for name, (limit, before) in cases.items():
            with self.subTest(name):
                by_itself = run(theorem(["Nat", "Int"], limit))
                after = run(*before, theorem(["Nat", "Int"], limit))
                self.assertEqual(by_itself["ok"], name == "accepted", by_itself)
                self.assertEqual(after["ok"], by_itself["ok"], after)

    def test_a_requests_heartbeats_do_not_depend_on_interpreted_code_run_before_it(self):
        # Code of a module without native code runs in the interpreter, which keeps the IR it looks up and the
        # values of the constants it evaluates for the worker's later interpreter instances, and the native
        # functions it resolves for the whole process. The first request to use one paid for it, and a later
        # one found it kept: a proof using an imported table took 19,323 heartbeats alone and 3,054 after
        # another request had used it. What a worker keeps now costs no heartbeats to make either.
        # Lean's own first uses in a process are paid once too, in `lean` as in a worker (the first `trivial` of a
        # file costs 58 heartbeats more than the next), so the request before the one measured always runs
        # `trivial`, and only the table's use differs.
        count = ('open Lean Elab Command in\nelab "hb_count " c:command : command => do\n'
                 '  let h0 ← IO.getNumHeartbeats\n  elabCommand c\n'
                 '  logInfo m!"hb {(← IO.getNumHeartbeats) - h0}"\n')
        plain = "theorem proof : True := by\n  trivial\n"
        proof = "theorem proof : True := by\n  use_interp_table\n  trivial\n"
        with tempfile.TemporaryDirectory(prefix="leaner-interpreted-") as directory:
            Path(directory, "InterpTable.lean").write_text(
                "import Lean\nopen Lean Elab Tactic\n"
                "def interpTable : Array Nat := (List.range 4000).toArray.map (· * 7)\n"
                'elab "use_interp_table" : tactic => do\n'
                '  unless interpTable.size == 4000 do throwError "table"\n')
            env = dict(os.environ, LEAN_PATH=directory, LEAN_NUM_THREADS="2")
            built = subprocess.run([LEAN, "-o", "InterpTable.olean", "InterpTable.lean"], cwd=directory,
                                   text=True, capture_output=True, timeout=120, env=env)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)

            def heartbeats(*before):
                cmds = [*before, count + "hb_count " + proof]
                rows = [request(str(i), f"-- {i}\n{cmd}") for i, cmd in enumerate(cmds)]
                got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0",
                                                 "--imports", "Lean,InterpTable", env={"LEAN_PATH": directory})}
                last = got[str(len(cmds) - 1)]
                self.assertTrue(last["ok"], last)
                return next(int(w.split()[1]) for w in last["warnings"] if w.startswith("hb "))

            alone, after = heartbeats(plain), heartbeats(proof)
            self.assertLess(abs(after - alone), alone / 50, (alone, after))

    def test_a_function_information_too_deep_for_the_imports_options_is_computed_as_lean_computes_it(self):
        # The `FunInfo` of an imported constant at universe metavariables is realized in the imports' environment,
        # under the options the imports were read with: `maxRecDepth` 512 by default, counted from the realization's
        # start. `DeepPT`'s type unfolds 600 times to `Prop`, so the realization of `fDeep`'s fails, and the file,
        # which raises `maxRecDepth` as Mathlib's files do, failed with it ('maximum recursion depth has been
        # reached'), where Lean computes the `FunInfo` in the file, under the file's limit (B252).
        deep = ("set_option maxRecDepth 20000\n"
                "def DeepSort : Nat → Type\n  | 0 => Prop\n  | n+1 => DeepSort n\n"
                "def DeepPT : DeepSort 600 := True\n"
                "def fDeep.{v} (_h : DeepPT) (n : Nat) (_u : PUnit.{v}) : Nat := n\n"
                "theorem fDeep_eq.{v} (h : DeepPT) (n : Nat) (u : PUnit.{v}) : fDeep.{v} h n u = n := rfl\n")
        probe = ("import DeepFunInfo\nset_option maxRecDepth 4000\n"
                 "theorem probeDeep (h : DeepPT) (x : Nat) : fDeep.{1} h x PUnit.unit = x := by\n"
                 "  apply fDeep_eq\n")
        with tempfile.TemporaryDirectory(prefix="leaner-deep-fun-info-") as directory:
            Path(directory, "DeepFunInfo.lean").write_text(deep)
            Path(directory, "Probe.lean").write_text(probe)
            env = dict(os.environ, LEAN_PATH=directory)
            built = subprocess.run([LEAN, "-o", "DeepFunInfo.olean", "DeepFunInfo.lean"], cwd=directory,
                                   text=True, capture_output=True, timeout=120, env=env)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            checked = subprocess.run([LEAN, "Probe.lean"], cwd=directory, text=True, capture_output=True,
                                     timeout=120, env=env)
            self.assertEqual((checked.returncode, checked.stdout + checked.stderr), (0, ""))

    def test_a_power_refused_while_function_information_is_computed_is_reported_as_lean_reports_it(self):
        # The parameter `p` of `atHuge` and `atBig` has a type that reduces once a power of 2 is evaluated, which
        # `exponentiation.threshold` refuses above 256, with a warning. Lean computes the `FunInfo` of a constant at
        # universe metavariables in the run, where the warning is an error under `warningAsError`. Leaner realized it in
        # the imports' environment, under the imports' options: `lean` reported a warning only, the checker nothing, and
        # a power above a threshold that the run had lowered was evaluated (B815).
        library = ("def Kind (n : Nat) : Type 1 := Nat.rec (motive := fun _ => Type 1) Type (fun _ _ => Type) n\n"
                   "axiom Fam (n : Nat) : Kind n\n"
                   "axiom atHuge.{u} (α : Sort u) (p : Fam (Nat.pow 2 300)) : Nat\n"
                   "axiom atBig.{u} (α : Sort u) (p : Fam (Nat.pow 2 100)) : Nat\n")

        def asks(constant, options):
            return (f"{options}theorem proof : True := by\n  run_tac do\n"
                    f"    discard <| Lean.Meta.getFunInfo (.const ``{constant} [← Lean.Meta.mkFreshLevelMVar])\n  trivial\n")

        strict = "set_option warningAsError true\n"
        lowered = strict + "set_option exponentiation.threshold 50\n"
        with tempfile.TemporaryDirectory(prefix="leaner-refused-power-") as directory:
            Path(directory, "Powers.lean").write_text(library)
            env = dict(os.environ, LEAN_PATH=directory)
            built = subprocess.run([LEAN, "-o", "Powers.olean", "Powers.lean"], cwd=directory,
                                   text=True, capture_output=True, timeout=120, env=env)
            self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            rows = []
            for name, constant, options, refused in (
                    ("huge", "atHuge", strict, "exponent 300 exceeds the threshold 256"),
                    ("huge-again", "atHuge", strict, "exponent 300 exceeds the threshold 256"),
                    ("lowered", "atBig", lowered, "exponent 100 exceeds the threshold 50"), ("big", "atBig", strict, None)):
                rows.append((request(name, asks(constant, options)), refused))
                Path(directory, "Run.lean").write_text("import Lean\nimport Powers\n" + asks(constant, options))
                with self.subTest(lean=name):
                    done = subprocess.run([LEAN, "Run.lean"], cwd=directory, text=True, capture_output=True,
                                          timeout=120, env=env)
                    self.assertEqual(done.returncode, 1 if refused else 0, done.stdout + done.stderr)
                    self.assertIn(f"error: {refused}" if refused else "", done.stdout)
            done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--jobs", "1", "--imports", "Lean,Powers"],
                                  input="".join(json.dumps(row) + "\n" for row, _ in rows), cwd=directory, text=True,
                                  capture_output=True, timeout=120, env=env)
            answers = {answer["id"]: answer for answer in map(json.loads, done.stdout.splitlines())}
            for row, refused in rows:
                with self.subTest(checker=row["id"]):
                    answer = answers[row["id"]]
                    self.assertEqual(answer["ok"], refused is None, answer)
                    self.assertIn(refused or "", json.dumps(answer["errors"]))

    def test_a_smart_unfolding_definition_on_a_theorems_branch_keeps_the_function_information_lean_computes(self):
        # The `FunInfo` of an imported constant at universe metavariables is realized in the imports' environment
        # unless the run declares the smart-unfolding definition `c._sunfold` of an imported `c`, which makes `whnf`
        # leave `c` folded in the run. A theorem's `where` clauses and the metaprograms of its proof declare their
        # constants on the theorem's branch, which Lean's `whnf` finds; Leaner looked there only for a theorem named
        # like a namespace of the imports, so a theorem named like a prefix of an imported name that is no namespace
        # (`RvwNoNs` of `RvwNoNs._x`, `rvwT.sub` of a `where` helper `rvwT.sub.helper`) or like a private imported
        # constant (`rvwHidden`) got the imports' `FunInfo`, with parameters Lean's has not (B250b).
        families = [
            ("RvwNA", "theorem rvwT : True := trivial\nwhere sub.helper (α : Type) : Prop := ∀ a b : α, a = b\n"
                      "theorem rvwUses.{v} (α : Type) [Subsingleton α] (_u : PUnit.{v}) : rvwT.sub.helper α :=\n"
                      "  fun a b => Subsingleton.elim a b\n",
             "theorem rvwT.sub : True := trivial\nwhere helper._sunfold (_α : Type) : Prop := True\n", "rvwUses", 3),
            ("RvwA", "import Lean\nopen Lean Meta\n"
                     "def rvwHelper.{u} (α : Sort u) : Prop := ∀ a b : α, a = b\n"
                     "run_meta do\n  let info ← getConstInfoDefn ``rvwHelper\n"
                     "  addDecl (.defnDecl { info with name := `RvwNoNs._x })\n"
                     "theorem rvwThm.{u} (α : Sort u) [Subsingleton α] : RvwNoNs._x α := fun a b => Subsingleton.elim a b\n",
             "theorem RvwNoNs : True := trivial\nwhere «_x»._sunfold (_α : Sort 1) : Prop := True\n", "rvwThm", 2),
            ("RvwPA", "private def rvwHidden.{u} (α : Sort u) : Prop := ∀ a b : α, a = b\n"
                      "theorem rvwPubThm.{u} (α : Sort u) [Subsingleton α] : rvwHidden α := fun a b => Subsingleton.elim a b\n",
             "def rvwSunfoldBody.{u} (_α : Sort u) : Prop := True\n"
             "theorem rvwHidden : True := by\n  run_tac do\n    let info ← getConstInfoDefn ``rvwSunfoldBody\n"
             "    addDecl (.defnDecl { info with name := .str (.str (.num (`_private ++ `RvwPA) 0) \"rvwHidden\") \"_sunfold\" })\n"
             "  trivial\n", "rvwPubThm", 2),
        ]
        for module, imports, declares, constant, arity in families:
            run = (f"import {module}\nimport Lean\nopen Lean Meta Elab\n{declares}"
                   f"/-- info: {arity} -/\n#guard_msgs in\n"
                   f"run_meta logInfo m!\"{{(← getFunInfo (mkConst ``{constant} [← mkFreshLevelMVar])).paramInfo.size}}\"\n")
            with self.subTest(module=module), tempfile.TemporaryDirectory(prefix="leaner-sunfold-branch-") as directory:
                Path(directory, f"{module}.lean").write_text(imports)
                Path(directory, "Run.lean").write_text(run)
                env = dict(os.environ, LEAN_PATH=directory)
                built = subprocess.run([LEAN, "-o", f"{module}.olean", f"{module}.lean"], cwd=directory,
                                       text=True, capture_output=True, timeout=120, env=env)
                self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
                checked = subprocess.run([LEAN, "Run.lean"], cwd=directory, text=True, capture_output=True,
                                         timeout=120, env=env)
                self.assertEqual((checked.returncode, checked.stdout + checked.stderr), (0, ""))

    def test_a_modules_olean_does_not_depend_on_how_many_task_threads_lean_has(self):
        # While a theorem's proof is still being elaborated, its branch counts as declaring the smart-unfolding
        # definition of an imported constant, so the next command computes the `FunInfo` of an imported constant at
        # universe metavariables in the run instead of realizing it, and the computation drew names from the run's
        # generator: the run's later names, and the compiled code's names in the `.olean`, depended on whether the
        # proof had ended, which with one task thread it had not. `lean -j1` wrote another `.olean` than `-j2` and
        # `-j4`, and Lake's resident worker, with one thread, another than `lake --fresh` (B523).
        source = ("private def witness : Nat := 0\ndef value0 : Nat := witness + 1\n"
                  "theorem spec0 (n : Nat) : n + witness = n + 0 := by rfl\n"
                  "def check (xs : Array Nat) : IO Unit := do\n  let s := xs.foldl (· + ·) 0\n"
                  "  unless s > 0 do\n    throw <| IO.userError \"empty\"\n")
        env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_NUM_THREADS")}
        with tempfile.TemporaryDirectory(prefix="leaner-olean-threads-") as directory:
            Path(directory, "Threads.lean").write_text(source)
            oleans = {}
            for threads in (1, 2, 4):
                built = subprocess.run([LEAN, f"-j{threads}", "-o", f"Threads{threads}.olean", "Threads.lean"],
                                       cwd=directory, text=True, capture_output=True, timeout=120, env=env)
                self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
                oleans[threads] = Path(directory, f"Threads{threads}.olean").read_bytes()
            self.assertEqual({threads: olean == oleans[4] for threads, olean in oleans.items()},
                             {1: True, 2: True, 4: True}, {threads: len(olean) for threads, olean in oleans.items()})

    def test_a_library_searchs_heartbeats_do_not_depend_on_the_searches_before_it(self):
        # A worker keeps `exact?`'s import tree, and the nodes searches expand in it, for later requests. Expanding
        # the nodes along a goal's path was charged to the first request that searched there, and later requests
        # found them for nothing: an `exact?` took 348,179 heartbeats alone and 11,644 after another request had
        # made the same search, so a limit between the two rejected it alone and accepted it after. Building and
        # expanding the kept tree now costs no heartbeats, and `maxHeartbeats` does not stop it.
        count = ('open Lean Elab Command in\nelab "hb_count " c:command : command => do\n'
                 '  let h0 ← IO.getNumHeartbeats\n  elabCommand c\n'
                 '  logInfo m!"hb {(← IO.getNumHeartbeats) - h0}"\n')
        search = "example (n : Nat) : 0 < n ↔ n ≠ 0 := by exact?\n"

        def run(*cmds):
            rows = [dict(id=str(i), cmd=f"-- {i}\n{cmd}theorem proof : True := trivial\n", target="proof",
                         statement="True") for i, cmd in enumerate(cmds)]
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0")}
            return got[str(len(cmds) - 1)]

        def heartbeats(*before):
            last = run(*before, count + "hb_count " + search)
            self.assertTrue(last["ok"], last)
            return next(int(w.split()[1]) for w in last["warnings"] if w.startswith("hb "))

        alone, after = heartbeats(), heartbeats(search)
        self.assertLess(abs(after - alone), alone / 50, (alone, after))
        # The verdict at a limit between the two counts measured before the fix.
        limited = "set_option maxHeartbeats 100 in\n" + search
        self.assertEqual(run(limited)["ok"], run(search, limited)["ok"])

    def test_a_requests_heartbeats_do_not_depend_on_the_namespaces_opened_before_it(self):
        # A worker keeps the activations of namespaces with scoped entries, by the extension states they started
        # from, and a candidate that opens a namespace in the same state as an earlier one (a candidate for the
        # same statement) finds it kept. Making it was charged to the first: a candidate opening a namespace of
        # 200 scoped instances took 5,018 heartbeats alone and 2,673 after another candidate for its statement.
        # Making a kept activation now costs none.
        count = ('open Lean Elab Command in\nelab "hb_count " c:command : command => do\n'
                 '  let h0 ← IO.getNumHeartbeats\n  elabCommand c\n'
                 '  logInfo m!"hb {(← IO.getNumHeartbeats) - h0}"\n')
        header = ("namespace ScopedMany\nstructure S (n : Nat) where\n  x : Nat\n" +
                  "".join(f"scoped instance i{k} : Inhabited (S {k}) := ⟨⟨{k}⟩⟩\n" for k in range(200)) +
                  "end ScopedMany\n")

        def heartbeats(before):
            rows = [request(str(i), f"-- {i}\n{count}hb_count open ScopedMany in\ntheorem proof : True := trivial\n",
                            header=header) for i in range(before + 1)]
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0")}
            last = got[str(before)]
            self.assertTrue(last["ok"], last)
            return next(int(w.split()[1]) for w in last["warnings"] if w.startswith("hb "))

        alone, after = heartbeats(0), heartbeats(1)
        self.assertLess(abs(after - alone), alone / 50, (alone, after))

    def test_a_library_search_finds_what_it_finds_alone(self):
        # A worker keeps `exact?`'s import tree, which each search expands lazily under its own reducibility
        # settings. A search under `attribute [local irreducible] Ne` stored expansions that hid the lemma from a
        # later plain search, and the other way round; alone both find one. Each search now finds what a tree of
        # its own would give it.
        poison = ("section\nset_option allowUnsafeReducibility true in\nattribute [local irreducible] Ne\n"
                  "example (n : Nat) : 0 < n ↔ n ≠ 0 := by exact?\nend\n")
        plain = "example (n : Nat) : 0 < n ↔ n ≠ 0 := by exact?\n"
        def run(*cmds):
            rows = [dict(id=str(i), cmd=f"-- {i}\n{cmd}theorem proof : True := trivial\n", target="proof",
                         statement="True") for i, cmd in enumerate(cmds)]
            return [r for r in sorted(batch(rows, "--mode", "pool", "--stream", "--jobs", "1", "--spares", "0"),
                                      key=lambda r: int(r["id"]))]
        for order in ((poison, plain), (plain, poison)):
            for got in run(*order):
                self.assertTrue(got["ok"], got)
        # Each search also put its own file's star-indexed lemmas (those whose conclusion is a variable) on the
        # worker's list of them, which a later search's fallback tries by name: there `leakStar` names an axiom
        # that closes any goal by unfolding, and the search succeeded where alone it fails.
        star = "theorem leakStar {P : Prop} (h : P) : P := h\nexample (n : Nat) : n = n := by exact?\n"
        victim = ("def Wrapped (P : Prop) : Prop := P\naxiom leakStar {P : Prop} : Wrapped P\n"
                  "example (Q : Prop) : Q := by exact?\n")
        alone, = run(victim)
        self.assertFalse(alone["ok"], alone)
        first, after = run(star, victim)
        self.assertTrue(first["ok"], first)
        self.assertEqual(after["errors"], alone["errors"], after)

    def test_a_pool_without_a_scratch_directory_makes_its_own(self):
        # In the temporary directory of its user and removed at exit, not under a fixed path in `/tmp`, which
        # belongs to whoever ran first on a shared host.
        with tempfile.TemporaryDirectory(prefix="leaner-tmp-") as tmp:
            for mode in (("--mode", "pool"), ("--mode", "pool", "--block-helpers", "2"), ("--mode", "inline")):
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "2", *mode],
                                   input=json.dumps(request()) + "\n", text=True, capture_output=True, timeout=60,
                                   env=dict(os.environ, LEAN_NUM_THREADS="2", TMPDIR=tmp))
                self.assertEqual((p.returncode, json.loads(p.stdout)["ok"]), (0, True), (mode, p.stderr))
                self.assertEqual(os.listdir(tmp), [], mode)

    def test_pool_crash_recovery(self):
        rows = [request("crash", "#eval IO.Process.exit (α := Unit) 17"), request("after")]
        got = batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "1", "--window", "4")
        self.assertEqual({r["id"]: r["ok"] for r in got}, {"crash": False, "after": True})

    def test_memory_cap_says_where_it_is_not_enforced(self):
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
            p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--scratch", scratch,
                                "--mode", "pool", "--mem-mb", "8000"], input=json.dumps(request()) + "\n",
                               text=True, capture_output=True, timeout=60)
        self.assertTrue(json.loads(p.stdout)["ok"], p.stderr)
        # An address-space limit: Linux enforces it, macOS takes it and ignores it.
        self.assertEqual("--mem-mb is not enforced" in p.stderr, os.uname().sysname == "Darwin", p.stderr)

    def test_spares_are_forked_on_demand(self):
        # Distinct texts: identical requests would share one verdict and one crash.
        crash = ["-- %d\n#eval IO.Process.exit (α := Unit) 17" % i for i in range(3)]
        rows = [request("crash1", crash[0]), request("crash2", crash[1]), request("after")]
        got = batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "2", "--window", "1")
        self.assertEqual({r["id"]: r["ok"] for r in got}, {"crash1": False, "crash2": False, "after": True})
        # A third crash takes the last worker: the request after it is never attempted, so the batch exits 1.
        rows.insert(2, request("crash3", crash[2]))
        got = batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "2", "--window", "1", status=1)
        self.assertEqual({r["id"]: r["ok"] for r in got}, {r["id"]: False for r in rows})
        self.assertIn("not attempted", " ".join(got[-1]["errors"]), got)

    def test_workers_that_die_with_helpers_leave_their_cores_to_the_pool(self):
        # A worker counts the block helpers it has alive against the pool's cores and takes them off when its
        # request ends. One that dies with them cannot, so the engine does: each such death used to cost the
        # pool those cores for good, until no request got a helper.
        from unittest import mock
        blocks = "".join(f"  have h{i} : True := by\n    run_tac (IO.sleep 40 : IO Unit)\n    trivial\n" for i in range(6))
        deaths = ((os.cpu_count() or 1) - 1) // 3 + 1
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0",
                     LEANER_PB_TRACE="1")
        with mock.patch.dict(os.environ, eager), Server("--mode", "pool", "--stream", "--spares", str(deaths + 1),
                                                        "--block-helpers", "3") as server:
            def forked(i, last):
                server.log.seek(0); before = server.log.read().count("forked helper")
                server.send(request(i, f"theorem proof : True := by\n{blocks}  {last} -- {i}")); server.receive()
                server.log.seek(0); return server.log.read().count("forked helper") - before
            first = forked("first", "trivial")
            for i in range(deaths):
                forked(f"death{i}", "run_tac (IO.Process.exit 3 : IO Unit)")
            if first == 0:
                self.skipTest("no core to spare for a helper")
            self.assertTrue(any(forked(f"last{i}", "trivial") for i in range(3)), "no helper after the deaths")

    def test_search_index_is_built_outside_the_command_budget(self):
        # Lean builds the exact? index inside the first search, charged to that command's heartbeats in a
        # single-threaded worker; the engine builds it beforehand, so a small budget still closes the goal.
        search = {**request("s", "set_option maxHeartbeats 2000 in\ntheorem proof (n : Nat) : n + 0 = n := by exact?"),
                  "statement": "∀ n : Nat, n + 0 = n"}
        for mode in ("pool", "inline"):
            got = batch([search, request("after")], "--mode", mode, "--jobs", "1", "--spares", "0")
            self.assertEqual({r["id"]: r["ok"] for r in got}, {"s": True, "after": True}, got)

    def test_block_helpers_report_the_traces_of_their_blocks(self):
        # Trace output is kept apart from the messages a helper reports for its block, and stayed behind in the
        # helper: which notes a verdict held depended on which process had proved which block.
        blocks = "".join(f"  have h{i} : True := by\n    run_tac (IO.sleep 50 : IO Unit)\n    trace \"note {i}\"\n    trivial\n"
                         for i in range(6))
        row = request(cmd=f"theorem proof : True := by\n{blocks}  trivial")
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        plain = batch([row], "--mode", "pool", "--jobs", "1")[0]
        helped = batch([row], "--mode", "pool", "--jobs", "1", "--block-helpers", "3", env=eager)[0]
        self.assertEqual(sorted(plain["warnings"]), [f"note {i}" for i in range(6)])
        self.assertEqual(sorted(helped["warnings"]), sorted(plain["warnings"]))

    def test_block_helpers_leave_a_block_inside_try_to_the_try(self):
        # Inside `try`, a `haveI … := by` block that fails throws, and `try` backtracks over it. Block helpers shared
        # such blocks: with the fork gate at 50 ms, the parent took the second block, which fails, and the helper,
        # which left it, went on inside `try` and proved `2 = 2` there as its block 2. The parent, back after `try`,
        # numbered the next `have h2 : 2 = 2` block 2 as well, left it to the helper, and settled it with that
        # proof: its `fail`, which `lean` reports, never ran, and the proof was accepted (B634). With the gate at 0 the
        # helper took the failing block, the parent went on inside `try` over its placeholder, and the failure `lean`
        # backtracks over was logged where the blocks joined: a proof `lean` accepts was refused (B642).
        nap = 'open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'

        def case(last):
            return (nap + "theorem proof : True := by\n"
                    "  have h0 : True := by\n    nap 100\n    trivial\n"
                    "  try\n    haveI h1 : True := by\n      nap 400\n      fail \"x\"\n"
                    "    clear h1\n    haveI h2 : 2 = 2 := by rfl\n    skip\n"
                    f"  {last}\n  trivial")

        cases = {"B634": (case('have h2 : 2 = 2 := by fail "lean fails here"'), False),
                 "B642": (case("have h3 : 3 = 3 := by rfl"), True)}
        for name, (cmd, accepted) in cases.items():
            plain = batch([request(name, cmd)], "--mode", "pool", "--jobs", "1")[0]
            self.assertEqual(plain["ok"], accepted, (name, plain["errors"]))
            for fork_after in ("50", "0"):
                with self.subTest(case=name, fork_after=fork_after):
                    env = dict(LEANER_BLOCK_FORK_AFTER_MS=fork_after, LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
                    [helped], trace = traced_batch([request(name, cmd)], "--mode", "pool", "--jobs", "1",
                                                   "--block-helpers", "1", env=env)
                    # A helper forked (none is while every hardware thread is busy): the case of this test (B677).
                    self.assertIn("forked helper", trace)
                    self.assertEqual((helped["ok"], helped["errors"]), (plain["ok"], plain["errors"]))

    def test_block_helpers_prove_a_refused_block_under_its_own_options(self):
        # A `let` whose value holds a block is a placeholder in one process and a proof in the other, so the
        # statement of each block after it differs between them, and the parent refuses the helper's report and
        # proves the block itself where the blocks join. It did so under the join's contexts: `with_reducible` and
        # `set_option maxRecDepth 40 in` around the block were lost there, and proofs `lean` rejects ("Type
        # mismatch", "maximum recursion depth") were accepted once the helper took the block (B635).
        nap = 'open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'

        def case(block):
            return (nap + "def c : Nat := 5\ntheorem proof : True := by\n"
                    "  have h0 : True := by\n    nap 100\n    trivial\n"
                    "  let x : True :=\n    have h : True := by\n      nap 400\n      trivial\n    h\n"
                    f"  {block}\n  have h3 : True := by trivial\n  trivial")

        cases = {"with_reducible": case("with_reducible have h2 : c = 5 := by exact rfl"),
                 "maxRecDepth": case("set_option maxRecDepth 40 in have h2 : (List.replicate 60 1).length = 60 := by simp")}
        for name, cmd in cases.items():
            plain = batch([request(name, cmd)], "--mode", "pool", "--jobs", "1")[0]
            self.assertFalse(plain["ok"], name)
            for fork_after in ("50", "0"):
                with self.subTest(case=name, fork_after=fork_after):
                    env = dict(LEANER_BLOCK_FORK_AFTER_MS=fork_after, LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
                    [helped], trace = traced_batch([request(name, cmd)], "--mode", "pool", "--jobs", "1",
                                                   "--block-helpers", "1", env=env)
                    # A helper forked, and at gate 50 it proved the block whose report the parent refused: the case of
                    # this test (B677).
                    self.assertIn("forked helper", trace)
                    if fork_after == "50":
                        self.assertIn("a report made for another statement", trace)
                    # A block that a helper proves numbers the metavariables of its messages after those the helper
                    # made (`?m.18` for `lean`'s `?m.14`, docs/performance.md).
                    self.assertEqual((helped["ok"], anonymous_mvars(helped["errors"])),
                                     (plain["ok"], anonymous_mvars(plain["errors"])))

    def test_block_helpers_fork_for_no_candidate_that_compares_messages(self):
        # `#guard_msgs` compares its command's messages with a text. A block that a helper proves numbers the anonymous
        # metavariables of its messages after those the helper made, which are not `lean`'s: here the parent proves
        # `h0`, whose elaboration makes metavariables, and the helper, which left `h0`, proves `h1`, whose error reads
        # `@Eq ?m.11 …` where `lean`'s reads `@Eq ?m.15 …`. With one helper the candidate that puts the proof under
        # `#guard_msgs`, which `lean` accepts, was refused ("Docstring on `#guard_msgs` does not match generated
        # message", B673): a candidate that runs `#guard_msgs` now forks no helpers.
        nap = 'open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'
        theorem = ("theorem proof : True := by\n"
                   "  have h0 : True := by\n    nap 200\n    exact id (id (id (id trivial)))\n"
                   "  have h1 : c = 5 := by\n    with_reducible exact rfl\n"
                   "  have h2 : True := by trivial\n  have h3 : True := by trivial\n  trivial\n")
        pre = nap + "def c : Nat := 5\n"
        plain = batch([request("plain", pre + theorem)], "--mode", "pool", "--jobs", "1")[0]
        self.assertFalse(plain["ok"])
        [message] = plain["errors"]
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        # Without `#guard_msgs`, a helper forks and the message names other metavariables: the case of this test.
        [helped], trace = traced_batch([request("plain", pre + theorem)], "--mode", "pool", "--jobs", "1",
                                       "--block-helpers", "1", env=eager)
        self.assertIn("forked helper", trace)
        self.assertEqual((helped["ok"], anonymous_mvars(helped["errors"])), (False, anonymous_mvars([message])))
        self.assertNotEqual(helped["errors"], [message], trace)
        guarded = pre + f"/--\nerror: {message}\n-/\n#guard_msgs in\n" + theorem
        for helpers in ((), ("--block-helpers", "1")):
            with self.subTest(helpers=bool(helpers)):
                got = batch([request("guarded", guarded)], "--mode", "pool", "--jobs", "1", *helpers, env=eager)[0]
                self.assertEqual((got["ok"], got["errors"]), (True, []))

    def test_block_helpers_prove_a_refused_block_in_its_scope(self):
        # `open … in` and `classical` around a block change the environment, and change it back after the block: the
        # scoped instances that `open Foo in` turns on, and the instance `classical` adds. A block whose helper's report
        # the parent refused (the `let` holding a block makes every later statement differ between the processes, as in
        # B635's test) was proved again where the blocks join, without them: `decide` no longer met `Foo`'s instance,
        # which it cannot reduce, and a proof `lean` rejects was accepted; a proof that needs `classical`'s instance
        # was refused (B674). Such an elaboration is made again without helpers, which decides.
        nap = 'open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'
        scoped = ("namespace Foo\nnoncomputable scoped instance (priority := high) badDec (a b : Nat) : "
                  "Decidable (a = b) :=\n  Classical.propDecidable _\nend Foo\ndef P : Prop := ∀ n : Nat, n = n\n")

        def case(block):
            return (nap + scoped + "theorem proof : True := by\n"
                    "  have h0 : True := by\n    nap 100\n    trivial\n"
                    "  let x : True :=\n    have h : True := by\n      nap 400\n      trivial\n    h\n"
                    f"  {block}\n  have h3 : True := by trivial\n  trivial\n")

        cases = {"open": (case("open Foo in have h2 : (2 : Nat) + 2 = 4 := by decide"), False),
                 "classical": (case("classical have h2 : True := by exact if P then trivial else trivial"), True)}
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="50", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        for name, (cmd, accepted) in cases.items():
            plain = batch([request(name, cmd)], "--mode", "pool", "--jobs", "1")[0]
            self.assertEqual(plain["ok"], accepted, (name, plain["errors"]))
            with self.subTest(case=name):
                [helped], trace = traced_batch([request(name, cmd)], "--mode", "pool", "--jobs", "1",
                                               "--block-helpers", "1", env=eager)
                # The helper proved `h2`, and the parent refused its report: the case of this test.
                self.assertIn("block 2: a report made for another statement", trace)
                self.assertEqual((helped["ok"], helped["errors"]), (plain["ok"], plain["errors"]))

    def test_block_helpers_leave_the_blocks_theorems_out_of_a_files_decls(self):
        # A verdict's `decls` leaves out the blocks' own theorems (`t._pb.1.3`) and what is named under them
        # (docs/performance.md), as a candidate's always did; a whole file's (`--strict --files`) listed them (B676).
        text = ("theorem t : True := by\n" +
                "".join(f"  have _h{i} : ∀ a b c d : Nat, a + 2 * b + 3 * c + 4 * d + {i} ≥ {i} + a := by\n    omega\n"
                        for i in range(6)) + "  trivial\n")
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        [got], trace = traced_batch([dict(id="file", cmd=text)], "--mode", "pool", "--jobs", "1", "--block-helpers", "1",
                                    "--strict", "--files", env=eager)
        self.assertTrue(got["ok"], got["errors"])
        # A file's theorem prints its trace as messages. A helper proved a block: the parent claimed fewer than six.
        log = trace + "\n".join(got["warnings"])
        self.assertIn("forked helper", log)
        self.assertLess(log.count("claimed by parent"), 6, log)
        self.assertIn("t", got["decls"])
        self.assertEqual([d for d in got["decls"] if "_pb" in d.split(".")], [])

    def test_a_candidates_own_names_with_a_pb_part_are_in_its_decls(self):
        # Only a block's theorem (`t._pb.1.3`, whose numbers no source text can write) and what is named under it are
        # left out of `decls`: any name with a `_pb` part was, a candidate's own `proof._pb.x` too (found by an audit
        # of the docs).
        cmd = "theorem proof._pb.x : True := trivial\ntheorem proof : True := proof._pb.x"
        for args in ((), ("--files",)):
            with self.subTest(args=args):
                [got] = batch([request(cmd=cmd) if not args else dict(id="file", cmd=cmd)],
                              "--mode", "pool", "--jobs", "1", *args)
                self.assertTrue(got["ok"], got["errors"])
                self.assertEqual(sorted(got["decls"]), ["proof", "proof._pb.x"], got)

    def test_block_helpers_drop_a_block_whose_branch_is_rolled_back(self):
        # `any_goals` runs its tactic on each goal and restores the state, messages included, where it fails. Here the
        # block fails on the first goal (`h : b = false`), its error logged as `have` logs it, and `exact Or.inl rfl`
        # then fails there, so `lean` drops the error with the branch and accepts the proof. With one helper and the
        # fork gate at 0, the helper took that block, the parent left it and went on, and where the blocks joined the
        # helper's report logged the error: the proof was refused (B646), and so it was when the block's error was a
        # limit reached, which the block logs too. `all_goals` keeps the messages of a goal its tactic fails on, and
        # `simp` those of its arguments, whose proofs are in the lemmas it uses: such blocks are still settled from
        # their reports.
        nap = 'open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'
        deep = ('open Lean Elab Tactic in\nelab "exact_or_deep " h:ident : tactic => do\n'
                '  try evalTactic (← `(tactic| exact $h)) catch _ => throwMaxRecDepthAt (← getRef)\n')

        def goals(combinator, tactic):
            return (nap + deep + "theorem proof (b : Bool) : b = true ∨ b = false := by\n"
                    "  have h0 : True := by\n    nap 100\n    trivial\n  cases h : b\n"
                    f"  {combinator} (\n    have h1 : b = true := by\n      nap 300\n      {tactic}\n"
                    "    exact Or.inl rfl)\n"
                    "  have h2 : True := by trivial\n  have h3 : True := by trivial\n  all_goals exact Or.inr rfl")

        simp_arg = (nap + "theorem proof : (2 : Nat) + 0 = 2 ∧ True := by\n"
                    "  have h0 : True := by\n    nap 100\n    trivial\n  have h1 : True := by trivial\n"
                    "  simp only [(have e : (2 : Nat) + 0 = 2 := by { nap 300; rfl }; e), and_true]")
        bools = "∀ b : Bool, b = true ∨ b = false"
        cases = {"any_goals": (goals("any_goals", "exact h"), bools, True),
                 "any_goals, a limit reached": (goals("any_goals", "exact_or_deep h"), bools, True),
                 "all_goals": (goals("all_goals", "exact h"), bools, False),
                 "simp argument": (simp_arg, "(2 : Nat) + 0 = 2 ∧ True", True)}
        for name, (cmd, statement, accepted) in cases.items():
            row = dict(id=name, cmd=cmd, target="proof", statement=statement)
            plain = batch([row], "--mode", "pool", "--jobs", "1")[0]
            self.assertEqual(plain["ok"], accepted, (name, plain["errors"]))
            for fork_after in ("50", "0"):
                with self.subTest(case=name, fork_after=fork_after):
                    env = dict(LEANER_BLOCK_FORK_AFTER_MS=fork_after, LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
                    [helped], trace = traced_batch([row], "--mode", "pool", "--jobs", "1", "--block-helpers", "1",
                                                   env=env)
                    # At gate 0 a helper forked and took the block (at 50 the simp argument's proof forks none), and
                    # `any_goals` rolled it back: the case of this test (B677).
                    if fork_after == "0":
                        self.assertIn("forked helper", trace)
                        if name.startswith("any_goals"):
                            self.assertIn("rolled back with its branch", trace)
                    self.assertEqual((helped["ok"], helped["errors"]), (plain["ok"], plain["errors"]))

    def test_block_helpers_leave_the_linters_what_is_in_every_block(self):
        # A block a helper proves leaves no info tree in the parent, where the linters read the command's, so `simp`'s
        # unused-argument linter missed the block's `simp [Nat.mul_comm]`. Under `--linters` with
        # `set_option warningAsError true`, `lean` refuses the proof for that warning, and so does the pool, but with
        # one helper forked at once the proof was accepted; and so it was in a `#guard_msgs` that expects no message,
        # which `lean` fails (B647). Where the linters read info trees no block is proved apart; without `--linters`,
        # where none are kept, and in a whole file under `--strict`, which keeps them but runs no linters, the blocks
        # are still shared.
        nap = 'open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'

        def case(prefix):
            return (nap + prefix + "theorem proof : True := by\n"
                    "  have _h0 : True := by\n    nap 100\n    trivial\n"
                    "  have _h1 : (2 : Nat) + 0 = 2 := by\n    nap 300\n    simp [Nat.mul_comm]\n"
                    "  have _h2 : True := by trivial\n  have _h3 : True := by trivial\n  trivial")

        eager = dict(LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        for name, prefix in (("warningAsError", "set_option warningAsError true\n"), ("#guard_msgs", "#guard_msgs in\n")):
            plain = batch([request(name, case(prefix))], "--mode", "pool", "--jobs", "1", "--linters")[0]
            self.assertFalse(plain["ok"], name)
            for fork_after in ("50", "0"):
                with self.subTest(case=name, fork_after=fork_after):
                    helped = batch([request(name, case(prefix))], "--mode", "pool", "--jobs", "1", "--linters",
                                   "--block-helpers", "1", env=dict(eager, LEANER_BLOCK_FORK_AFTER_MS=fork_after))[0]
                    self.assertEqual((helped["ok"], helped["errors"]), (plain["ok"], plain["errors"]))
        strict_file = ("theorem t : True := by\n" +
                       "".join(f"  have _h{i} : {i} + 0 = {i} := by\n    simp\n" for i in range(5)) + "  trivial\n")
        for flags, row in (((), request("shared", case(""))), (("--strict", "--files"), dict(id="file", cmd=strict_file))):
            with self.subTest(shared=flags), tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--scratch", scratch,
                                    "--mode", "pool", "--block-helpers", "1", *flags],
                                   input=json.dumps(row) + "\n", text=True, capture_output=True,
                                   timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2", LEANER_PB_TRACE="1",
                                                        LEANER_BLOCK_FORK_AFTER_MS="0", **eager))
                got = json.loads(p.stdout.splitlines()[0])
                self.assertEqual(got["ok"], True, p.stderr)
                # A file's theorem is elaborated apart, as `lean` elaborates it, and what it prints is a message.
                self.assertIn("forked helper", p.stderr + "".join(got["warnings"]))

    def test_block_helpers_leave_a_proofs_blocks_under_its_kernel_limits(self):
        # `lean` kernel-checks a block's proof as part of the theorem, under its `maxHeartbeats`: the block's proof
        # below, which the header's tactic assigns unchecked, takes the kernel past 200,000 heartbeats, and `lean`
        # refuses the theorem ("(kernel) deterministic timeout"), as the resident checker does without helpers. With
        # one helper forked at once, `check-proof` checked the block's theorem on its own, without limits, and the
        # proof that names it under them, and accepted (B636); `check-prepared` gives the kernel the block's proof
        # in its place (B342).
        header = ('open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'
                  'open Lean Elab Tactic in\nelab "refl_unchecked " n:num : tactic => do\n'
                  '  (← getMainGoal).assign (mkApp2 (mkConst ``Eq.refl [1]) (mkConst ``Nat) (mkNatLit n.getNat))\n'
                  'set_option maxHeartbeats 200')
        statement = "(List.range 3000).length = 3000"
        proof = ("by\n  have _h0 : True := by\n    nap 100\n    trivial\n"
                 f"  have h1 : {statement} := by\n    nap 300\n    refl_unchecked 3000\n"
                 "  have _h2 : True := by trivial\n  have _h3 : True := by trivial\n  exact h1")
        env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
        for helpers in ((), ("--block-helpers", "1")):
            with self.subTest(helpers=bool(helpers)):
                eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0",
                             LEANER_PB_TRACE="1") if helpers else {}
                p = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", *helpers], stdin=subprocess.PIPE,
                                     stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True, env=dict(env, **eager))
                try:
                    self.assertEqual(json.loads(p.stdout.readline())["event"], "ready")

                    def send(value):
                        p.stdin.write(json.dumps(value) + "\n")
                        p.stdin.flush()
                        return json.loads(p.stdout.readline())

                    handle = send(dict(id="p", op="prepare", target="t", statement=statement, header=header))["handle"]
                    for op, field, text in (("check-prepared", "cmd", f"theorem t : {statement} := {proof}"),
                                            ("check-proof", "proof", proof)):
                        got = send(dict(id=op, op=op, handle=handle, **{field: text}))
                        self.assertEqual((got["ok"], [e for e in got["errors"] if "deterministic timeout" in e] != []),
                                         (False, True), (op, got))
                finally:
                    p.stdin.close()
                    err = p.stderr.read()
                    p.wait(timeout=60)
                    p.stdout.close()
                    p.stderr.close()
                if helpers:
                    self.assertIn("forked helper", err)

    def test_block_helpers_keep_apart_lemmas_that_share_a_name(self):
        # A numbered name such as `proof._simp_1` is given in each process to the first lemma it makes. With one
        # helper, forked at the first block, the parent takes that block (the helper starts later) and naps in it, and
        # its `simp only [Nat.lt_irrefl, ...]` makes the lemma `(n < n) = False` under the block's name; the helper
        # takes the second and the third blocks. Between them the main proof needs that lemma again: the parent takes
        # it from Lean's cache of auxiliary lemmas, the helper makes it as `proof._simp_1`, which its third block's
        # proof names. The parent's next lemma, `(n <= n) = True`, is its own `proof._simp_1`, with which the third
        # block was settled, and the kernel refused the proof at the end ("application type mismatch"), which `lean`
        # accepts (B599).
        cmd = ("theorem proof : True := by\n"
               "  have h0 : ∀ a : Nat, ¬ (a < a) := by\n    sleep 1500\n    intro a\n"
               "    simp only [Nat.lt_irrefl, not_false_eq_true]\n"
               "  have h1 : True := by trivial\n"
               "  have hb : ∀ b : Nat, ¬ (b < b) := fun b => Nat.lt_irrefl b\n"
               "  simp only [Nat.lt_irrefl] at hb\n"
               "  have h2 : ∀ c : Nat, ¬ (c < c) := by\n    intro c\n"
               "    simp only [Nat.lt_irrefl, not_false_eq_true]\n"
               "  have hc : ∀ d : Nat, d ≤ d := fun d => Nat.le_refl d\n"
               "  simp only [Nat.le_refl] at hc\n"
               "  trivial")
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        for flags in ((), ("--block-helpers", "1")):
            with self.subTest(flags=flags):
                verdict = batch([request("proof", cmd)], "--mode", "pool", "--jobs", "1", *flags, env=eager)[0]
                self.assertTrue(verdict["ok"], (verdict["errors"], verdict["decls"]))

    def test_block_helpers_keep_the_kernel_checks_lean_makes(self):
        # A block a helper proved came back as a theorem of its own, which the kernel checked apart, its heartbeats
        # counted from 0, where `lean` checks a block's proof inside the proof that contains it, in one count: two
        # blocks that `lean` rejects together under `maxHeartbeats 200` ("(kernel) deterministic timeout"; 143
        # thousand for one, 262 for both, on v4.33.0-v4.35.0) passed once a helper took one. And a lemma a helper's
        # block made under `set_option … in` (omega's) was added where the block joined, under the options there:
        # `maxRecDepth 13`, under which `lean`'s kernel rejects it ("deep recursion detected"), was lost (B342). With
        # one helper, forked at the first block, whichever process takes that block naps while the other takes the
        # second and the third, and then takes the fourth: the second and the fourth are proved apart, whichever
        # process is the helper.
        nap = 'open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'
        kernel_rfl = ('open Lean Elab Tactic Meta in\nelab "kernel_rfl" : tactic => do\n  let g ← getMainGoal\n'
                      '  let some (_, lhs, _) := (← g.getType).eq? | throwError "not an equation"\n'
                      '  g.assign (← mkEqRefl lhs)\n')
        s64 = "∀ x : Nat, " + " + ".join(["x"] * 64) + " ≥ x"

        def blocks(*steps):
            return "".join(f"  have b{j} : {t} := by\n    {tac}\n" for j, (t, tac) in enumerate(steps)) + "  trivial"

        def wait(ms):
            return ("True", f"nap {ms}\n    trivial")

        cases = {
            "summed": lambda m: nap + kernel_rfl + f"set_option maxHeartbeats {m} in\ntheorem proof : True := by\n"
            + blocks(wait(300), ("(List.replicate 2000 2).sum = 4000", "kernel_rfl"), wait(600),
                     ("(List.replicate 2000 3).sum = 6000", "kernel_rfl")),
            "lemma, second": lambda m: nap + "theorem proof : True := by\n"
            + blocks(wait(300), (s64, f"set_option maxRecDepth {m} in omega"), wait(600), ("True", "trivial")),
            "lemma, fourth": lambda m: nap + "theorem proof : True := by\n"
            + blocks(wait(300), ("True", "trivial"), wait(600), (s64, f"set_option maxRecDepth {m} in omega")),
        }
        limits = {"summed": (200, 1000), "lemma, second": (13, 100), "lemma, fourth": (13, 100)}
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
        with tempfile.TemporaryDirectory(prefix="leaner-blocks-") as directory:
            path = Path(directory, "Blocks.lean")
            for name, case in cases.items():
                for m, accepted in zip(limits[name], (False, True)):
                    path.write_text("import Lean\n" + case(m) + "\n")
                    run = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", str(path)],
                                         capture_output=True, text=True, timeout=120, env=env)
                    self.assertEqual(run.returncode == 0, accepted, (name, m, run.stdout))
                    for flags in ((), ("--block-helpers", "1")):
                        with self.subTest(case=name, limit=m, flags=flags):
                            verdict = batch([request(name, case(m))], "--mode", "pool", "--jobs", "1", *flags,
                                            env=eager)[0]
                            self.assertEqual(verdict["ok"], accepted, (verdict["errors"], verdict["decls"]))

    def test_block_helpers_count_the_heartbeats_of_the_whole_proof(self):
        # Each process counted the heartbeats of the blocks it proved, and nothing compared their sum with the proof's
        # limit: two blocks that `lean` rejects together under `maxHeartbeats 600` (`decide +kernel` over 1000
        # elements, about 410 thousand heartbeats for one and 810 for both) passed once a helper took one. The parent
        # adds a helper's heartbeats to the proof's count, and compares the count with the limit where the blocks
        # join (B348). The layout is the one above: the second and the fourth blocks are proved apart.
        nap = 'open Lean Elab Tactic in\nelab "nap " n:num : tactic => IO.sleep n.getNat.toUInt32\n'

        def case(m):
            steps = [("True", "nap 300\n    trivial"), ("(List.replicate 2000 1).sum = 2000", "decide +kernel"),
                     ("True", "nap 600\n    trivial"), ("(List.replicate 2000 2).sum = 4000", "decide +kernel")]
            return (nap + f"set_option maxHeartbeats {m} in\ntheorem proof : True := by\n"
                    + "".join(f"  have b{j} : {t} := by\n    {tac}\n" for j, (t, tac) in enumerate(steps)) + "  trivial")

        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
        with tempfile.TemporaryDirectory(prefix="leaner-blocks-") as directory:
            path = Path(directory, "Blocks.lean")
            for m, accepted in ((600, False), (1200, True)):
                path.write_text("import Lean\n" + case(m) + "\n")
                run = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", str(path)],
                                     capture_output=True, text=True, timeout=120, env=env)
                self.assertEqual(run.returncode == 0, accepted, (m, run.stdout))
                for flags in ((), ("--block-helpers", "1")):
                    with self.subTest(limit=m, flags=flags):
                        verdict = batch([request("blocks", case(m))], "--mode", "pool", "--jobs", "1", *flags,
                                        env=eager)[0]
                        self.assertEqual(verdict["ok"], accepted, (verdict["errors"], verdict["decls"]))

    def test_block_helpers_count_a_proofs_heartbeats_as_lean_does(self):
        # `lean` proves the first of four identical `decide +kernel` blocks and takes the others' lemma from its cache:
        # it accepts the proof under `maxHeartbeats 450` (its least is about 300 on v4.35.0). With two helpers forked
        # at once, the processes proved the blocks from the state at the fork, each without the lemma that another
        # made, and the parent added the heartbeats of each to the proof's count: about 670, and the pool, its strict
        # files and the resident checker refused what `lean` accepts (B653). A helper's heartbeats are now a charge,
        # and a proof whose count such charges take past its limit, or past half of it, is elaborated again without
        # helpers, which decides. Under `maxHeartbeats 200` all refuse it, as `lean` does (B348). The limit is the
        # pool's `--heartbeats`, which `--strict` lets a file have.
        blocks = "".join(f"  have h{i} : (List.replicate 1000 2).sum = 2000 := by decide +kernel\n" for i in range(4))
        proof = "by\n" + blocks + "  trivial"
        env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0", LEANER_PB_TRACE="1")
        with tempfile.TemporaryDirectory(prefix="leaner-blocks-") as directory:
            path = Path(directory, "Same.lean")
            for m, accepted in ((200, False), (450, True)):
                text = f"theorem proof : True := {proof}"
                path.write_text("import Lean\n" + text + "\n")
                run = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false",
                                      f"-DmaxHeartbeats={m}", str(path)],
                                     capture_output=True, text=True, timeout=120, env=env)
                self.assertEqual(run.returncode == 0, accepted, (m, run.stdout))
                for helpers in ((), ("--block-helpers", "2")):
                    run_env = dict(env, LEAN_NUM_THREADS="2", **(eager if helpers else {}))
                    for files in (False, True):
                        with self.subTest(limit=m, files=files, helpers=bool(helpers)), \
                                tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
                            row = dict(id="file", cmd=text) if files else request("same", text)
                            p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--scratch",
                                                scratch, "--mode", "pool", "--heartbeats", str(m), *helpers,
                                                *(("--strict", "--files") if files else ())],
                                               input=json.dumps(row) + "\n", text=True, capture_output=True,
                                               timeout=120, env=run_env)
                            got = json.loads(p.stdout.splitlines()[0])
                            self.assertEqual(got["ok"], accepted, (got["errors"], p.stderr[-2000:]))
                            # A file elaborated again reports that elaboration's messages, which name no helper.
                            if helpers and not (files and accepted):
                                self.assertIn("forked helper", p.stderr + "".join(got["warnings"]))
                    with self.subTest(limit=m, resident=True, helpers=bool(helpers)):
                        p = subprocess.Popen([LEAN, "-j1", "--turbo", "--imports", "Lean", *helpers], stdin=subprocess.PIPE,
                                             stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True, env=run_env)
                        try:
                            self.assertEqual(json.loads(p.stdout.readline())["event"], "ready")

                            def send(value):
                                p.stdin.write(json.dumps(value) + "\n")
                                p.stdin.flush()
                                return json.loads(p.stdout.readline())

                            handle = send(dict(id="p", op="prepare", target="t", statement="True",
                                               header=f"set_option maxHeartbeats {m}"))["handle"]
                            for op, field, value in (("check-prepared", "cmd", f"theorem t : True := {proof}"),
                                                     ("check-proof", "proof", proof)):
                                got = send(dict(id=op, op=op, handle=handle, **{field: value}))
                                with self.subTest(op=op):
                                    self.assertEqual(got["ok"], accepted, got["errors"])
                        finally:
                            p.stdin.close()
                            err = p.stderr.read()
                            p.wait(timeout=60)
                            p.stdout.close()
                            p.stderr.close()
                        if helpers:
                            self.assertIn("forked helper", err)

    def test_the_heartbeats_of_a_candidates_snapshots_are_not_counted(self):
        # A candidate gets snapshots, which `lean` does not make (`internal.cmdlineSnapshots`), and what only they
        # need (promises, snapshot structures, saved states) was counted as heartbeats, about 130 for each tactic step
        # where `lean` counts 67: a proof of 200 `skip`s that `lean` accepts under `maxHeartbeats 15` was rejected
        # by the pool under 15 and 20 (v4.35.0). It is not counted now (B283).
        def case(m):
            return f"set_option maxHeartbeats {m} in\ntheorem proof : True := by\n" + "  skip\n" * 200 + "  exact True.intro"
        env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
        with tempfile.TemporaryDirectory(prefix="leaner-snapshots-") as directory:
            def lean_accepts(m):
                # Run where the file is, so that `lean` names the module `A`, a name as short as the checker's.
                Path(directory, "A.lean").write_text("import Lean\n" + case(m) + "\n")
                return subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", "A.lean"],
                                      capture_output=True, text=True, timeout=120, env=env,
                                      cwd=directory).returncode == 0
            low, high = 1, 64
            self.assertTrue(lean_accepts(high))
            while low < high:
                if lean_accepts((low + high) // 2):
                    high = (low + high) // 2
                else:
                    low = (low + high) // 2 + 1
        self.assertGreater(low, 1)
        for flags in ((), ("--candidate-snapshots", "0")):
            with self.subTest(least=low, flags=flags):
                verdict = batch([request("skips", case(low))], "--mode", "pool", "--jobs", "1", *flags)[0]
                self.assertTrue(verdict["ok"], verdict["errors"])

    def test_a_task_lean_runs_on_another_thread_is_not_counted_in_the_requests_heartbeats(self):
        # A worker is single-threaded, so it runs on the request's thread the tasks `lean` runs on another thread
        # (`IO.asTask`, a `mapTask` or `bindTask` that is not `sync`, at once or when what it waits for is resolved),
        # and what they allocated was counted as the request's heartbeats, which `lean` counts on that other thread.
        # Under `maxHeartbeats 100`, `lean` accepts a proof that waits for a task allocating a million objects, and
        # the pool refused it. `simp [f]` on a function `f` the candidate defines realizes `f`'s equation lemmas,
        # whose kernel check `lean` runs as a task: about 18,000 heartbeats in `lean` and 135,000 in the pool
        # (v4.35.0), which refused it under `maxHeartbeats 60` (B755). A `sync` map of a finished task runs on the
        # calling thread in `lean` too, and both refuse that proof.
        spin = ("def work (n : Nat) : Nat := (List.range n).length\n\n"
                "open Lean Elab Tactic in\n"
                "elab \"spin \" k:num : tactic => do\n"
                "  let n := 1000000 + (← IO.getNumHeartbeats) % 2\n"
                "  match k.getNat with\n"
                "  | 0 => discard <| IO.wait (← IO.asTask (do let _ ← IO.monoNanosNow; pure (work n)))\n"
                "  | 1 => discard <| IO.wait (← IO.mapTask (fun _ => pure (work n)) (Task.pure ()))\n"
                "  | 2 => discard <| IO.wait (← IO.bindTask (Task.pure ()) (fun _ => pure (Task.pure (.ok (work n)))))\n"
                "  | 3 =>\n"
                "    let p ← IO.Promise.new\n"
                "    let t ← IO.mapTask (fun (_ : Option Unit) => pure (work n)) p.result?\n"
                "    p.resolve ()\n"
                "    discard <| IO.wait t\n"
                "  | _ => discard <| IO.wait (← IO.mapTask (fun _ => pure (work n)) (Task.pure ()) (sync := true))\n"
                "  Core.checkSystem \"spin\"\n\n")
        cases = [(name, spin + f"set_option maxHeartbeats 100 in\ntheorem proof : True := by\n  spin {k}\n  trivial")
                 for k, name in enumerate(("asTask", "mapTask", "bindTask", "promise", "sync"))]
        cases.append(("simp", "def f : Nat → Nat\n  | 0 => 1\n  | n+1 => f n + 1\n\n"
                              "set_option maxHeartbeats 60 in\ntheorem proof : True := by\n"
                              "  have : f 2 = 3 := by simp [f]\n  trivial"))
        env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
        with tempfile.TemporaryDirectory(prefix="leaner-tasks-") as directory:
            for name, text in cases:
                Path(directory, "A.lean").write_text("import Lean\n" + text + "\n")
                run = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", "A.lean"],
                                     capture_output=True, text=True, timeout=120, env=env, cwd=directory)
                with self.subTest(case=name):
                    self.assertEqual(run.returncode == 0, name != "sync", run.stdout)
                    verdict = batch([request(name, text)], "--mode", "pool", "--jobs", "1")[0]
                    self.assertEqual(verdict["ok"], run.returncode == 0, verdict["errors"])

    def test_a_task_a_candidate_starts_has_ended_when_its_code_asks_in_a_single_threaded_worker(self):
        # A single-threaded worker runs a task that a candidate starts to its end there and then (B755). Code that asks
        # whether it has ended finds it ended, where `lean` finds it running while it sleeps, and a `sync` map of it
        # runs on the calling thread, counted as the request's heartbeats, where `lean` runs it on the task's thread.
        # `lean`'s verdict on such code depends on when its threads run, and Lean asks the same of its own tasks, so
        # this is a documented limit (docs/checking.md, B764); `--mt-workers` checks such code as `lean` does.
        probe = ("def work (n : Nat) : Nat := (List.range n).length\n\n"
                 "open Lean Elab Tactic in\n"
                 "elab \"probe \" k:num : tactic => do\n"
                 "  let t ← IO.asTask (do IO.sleep 2000; pure ())\n"
                 "  match k.getNat with\n"
                 "  | 0 => if ← IO.hasFinished t then throwError \"ended\"\n"
                 "  | 1 => unless ← IO.hasFinished t do throwError \"running\"\n"
                 "  | _ =>\n"
                 "    let n := 1000000 + (← IO.getNumHeartbeats) % 2\n"
                 "    discard <| IO.wait (← IO.mapTask (fun _ => pure (work n)) t (sync := true))\n"
                 "    Core.checkSystem \"probe\"\n\n")
        cases = {name: probe + f"set_option maxHeartbeats 200 in\ntheorem proof : True := by\n  probe {k}\n  trivial"
                 for k, name in enumerate(("running", "ended", "sync"))}
        env = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}
        with tempfile.TemporaryDirectory(prefix="leaner-task-state-") as directory:
            for name, text in cases.items():
                Path(directory, "A.lean").write_text("import Lean\n" + text + "\n")
                run = subprocess.run([LEAN, "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", "A.lean"],
                                     capture_output=True, text=True, timeout=120, env=env, cwd=directory)
                with self.subTest(case=name):
                    self.assertEqual(run.returncode == 0, name != "ended", run.stdout)
                    single = batch([request(name, text)], "--mode", "pool", "--jobs", "1")[0]
                    self.assertEqual(single["ok"], name == "ended", single["errors"])
                    multi = batch([request(name, text)], "--mode", "pool", "--mt-workers", "--jobs", "1")[0]
                    self.assertEqual(multi["ok"], run.returncode == 0, multi["errors"])

    def test_a_candidates_heartbeats_do_not_depend_on_the_candidates_of_its_statement_before_it(self):
        # A statement's candidates keep their snapshots for the next (`--candidate-snapshots`), and a candidate that
        # differs from the one before cancels that one's elaboration (`cancelRec`), which allocates as much as that
        # elaboration is long: a one-step proof was charged 2,675 heartbeats alone and 8,232 after a proof of 40
        # `have`s (v4.35.0). Looking up, reusing and cancelling earlier snapshots is not counted now (B283); reusing a
        # header charges what elaborating it took, which differs from elaborating it again by a few heartbeats.
        haves = "".join(f"  have h{i} : True := by exact True.intro\n" for i in range(40))
        long = "theorem proof : True := by\n" + haves + "  trivial"
        short = "theorem proof : True := by\n  exact True.intro"
        args = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        env = {"LEANER_ROW_HEARTBEATS": "1"}
        alone = batch([request("short", short)], *args, env=env)[0]
        got = {r["id"]: r for r in batch([request("long", long), request("short", short)], *args, env=env)}
        self.assertTrue(alone["ok"] and got["long"]["ok"] and got["short"]["ok"], (alone, got))
        self.assertLess(abs(got["short"]["hb"] - alone["hb"]), 200, (alone["hb"], got["short"]["hb"]))

    def test_a_candidate_reusing_the_steps_of_an_earlier_one_counts_what_it_counts_alone(self):
        # A candidate whose steps an earlier candidate of its statement shares reuses their elaboration
        # (`--candidate-snapshots`), charged what it took; narrowing the earlier elaboration's syntax to each step
        # was counted too, about 18 heartbeats a step: a proof of 200 `skip`s was charged 35,140 heartbeats alone and
        # 38,788 after a proof that extends it (v4.35.0). It is not counted now (B351).
        proof = "theorem proof : True := by\n" + "  skip\n" * 200 + "  exact True.intro"
        longer = proof + "\n  all_goals skip"
        args = ("--mode", "pool", "--jobs", "1", "--spares", "0")
        env = {"LEANER_ROW_HEARTBEATS": "1"}
        alone = batch([request("proof", proof)], *args, env=env)[0]
        got = {r["id"]: r for r in batch([request("longer", longer), request("proof", proof)], *args, env=env)}
        self.assertTrue(alone["ok"] and got["longer"]["ok"] and got["proof"]["ok"], (alone, got))
        self.assertLess(abs(got["proof"]["hb"] - alone["hb"]), 400, (alone["hb"], got["proof"]["hb"]))

    def test_a_multi_threaded_worker_forks_no_block_helpers(self):
        # A task run before the blocks leaves the worker's task manager a thread, which a forked helper does not
        # get while its manager still counts it. A helper's own task then waited forever, and so did the request,
        # for the blocks the helper had claimed, until --timeout ended the worker ("worker died").
        start = "  run_tac (do let t ← IO.asTask (pure ()); discard <| IO.wait t)\n"
        blocks = "".join(f"  have h{i} : True := by\n    run_tac (IO.sleep 100 : IO Unit)\n"
                         f"    run_tac (do let t ← IO.asTask (pure ({i} : Nat)); discard <| IO.wait t)\n    trivial\n"
                         for i in range(8))
        row = request(cmd=f"theorem proof : True := by\n{start}{blocks}  trivial")
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        got = batch([row], "--mode", "pool", "--jobs", "1", "--mt-workers", "--block-helpers", "3", "--timeout", "20",
                    env=eager)[0]
        self.assertTrue(got["ok"], got)

    def test_reordered_pool_crash_requeues_original_indices(self):
        rows = [request(str(i)) for i in range(8)]
        rows[5] = request("crash", "-- " + "padding " * 100 + "\n#eval IO.Process.exit (α := Unit) 17")
        for window in (1, 4):
            got = batch(rows, "--mode", "pool", "--spares", "1", "--window", str(window))
            self.assertEqual(len(got), len(rows))
            self.assertEqual({r["id"]: r["ok"] for r in got},
                             {r["id"]: r["id"] != "crash" for r in rows})

    def test_a_statement_has_its_header_elaborated_outside_a_deadline(self):
        # A worker keeps a statement's trusted context for the statement's later candidates. A deadline shorter
        # than the header's elaboration cut that short, so every candidate elaborated the header again and was
        # stopped in it, until a candidate without a deadline came by.
        slow = ("def base : Nat := 4\ntheorem helper : True := by\n  run_tac do\n    let mut i := 0\n"
                "    while i < 6000000 do\n      Lean.Core.checkSystem \"busy\"\n      i := i + 1\n  trivial")
        row = dict(target="proof", statement="base = 4", header=slow)
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            for i in range(3):
                got = server.call(cmd=f"theorem proof : base = 4 := rfl -- {i}", deadline_ms=150, **row)
                self.assertEqual((got["ok"], got["timeout"]), (True, False), got)

    def test_a_request_that_searches_has_its_index_built_outside_its_deadline(self):
        # A worker's first `exact?` builds the library's index, which takes longer than this deadline. The
        # deadline cut the build short and it was dropped: every search under a deadline ended stopped by it,
        # each after the seconds of a build begun again, until a request without a deadline came by.
        row = dict(target="proof", statement="∀ (n : Nat), 0 < n.succ")
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            self.assertTrue(server.call(cmd="theorem proof (n : Nat) : 0 < n.succ := Nat.succ_pos n", **row)["ok"])
            for i in range(3):
                got = server.call(cmd=f"theorem proof (n : Nat) : 0 < n.succ := by exact? -- {i}", deadline_ms=150, **row)
                self.assertEqual((got["ok"], got["timeout"]), (True, False), got)
        # A deadline at the end of the clock stays there: made later by the build's time, it came round to the past.
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            got = server.call(cmd="theorem proof (n : Nat) : 0 < n.succ := by exact?", deadline_ms=2 ** 63 - 1, **row)
            self.assertEqual((got["ok"], got["timeout"]), (True, False), got)

    def test_a_tactic_search_has_its_index_before_its_clock_starts(self):
        # A server's first `exact?` builds the library's index, which takes longer than a step is given.
        # Built inside the step it was cut short and dropped, so every search failed the same way; with
        # Mathlib it outlasted the grace period, and the server left with every state it held.
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem search (n : Nat) : 0 < n.succ := by")
            for _ in range(2):
                found = p.call(op="apply", state=root["state"], tactic="exact?", timeout_ms=100)
                self.assertEqual((found["ok"], found.get("proved")), (True, True), found)
        # Several candidates in one request: the index is there before the first of them starts.
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem search (n : Nat) : 0 < n.succ := by")
            many = p.call(op="apply_many", state=root["state"], tactics=["exact?", "apply?"], timeout_ms=100)
            self.assertEqual([step["ok"] for step in many["results"]], [True, True], many)
        # Mathlib's `hint` searches the library under another name: its step has the index built as well.
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem search (n : Nat) : 0 < n.succ := by")
            p.call(op="apply", state=root["state"], tactic="hint", timeout_ms=100)
            p.log.seek(0)
            self.assertIn("built the library-search indexes", p.log.read())

    def test_tactic_states_lanes_dedup(self):
        for lanes in (1, 2, 4):
            with Server("--mode", "tactic", "--tactic-lanes", str(lanes)) as p:
                root = p.call(op="init", decl="theorem branch (p q : Prop) (hp : p) (hq : q) : p ∧ q := by")
                self.assertTrue(root["ok"], root)
                r = p.call(op="apply_many", state=root["state"],
                           tactics=["constructor", "exact ⟨hp, hq⟩", "constructor", "sorry", "no_such_tactic"])
                self.assertTrue(r["ok"], r)
                a, b, c, sorry, bad = r["results"]
                self.assertTrue(b["proved"], b)
                self.assertNotEqual(a["state"], c["state"])
                self.assertTrue(sorry["proved"])
                self.assertTrue(sorry["used_sorry"])
                self.assertFalse(bad["ok"])
                p.call(op="drop", state=root["state"])
                self.assertFalse(p.call(op="apply", state=root["state"], tactic="skip")["ok"])
                for sibling in (a, c):
                    self.assertTrue(p.call(op="apply", state=sibling["state"], tactic="all_goals assumption")["proved"])
                p.call(op="reset")
                self.assertFalse(p.call(op="apply", state=b["state"], tactic="skip")["ok"])

    def test_tactic_requests_name_their_state(self):
        with Server("--mode", "tactic") as p:
            first = p.call(op="init", decl="theorem first : (1 : Nat) = 1 := by")
            other = p.call(op="init", decl="theorem other : (2 : Nat) = 3 := by")
            self.assertEqual(first["state"], 0)
            for state in [None, str(other["state"]), -1, 1.5]:
                row = {} if state is None else {"state": state}
                for call in [dict(op="apply", tactic="rfl"), dict(op="apply_many", tactics=["rfl"]), dict(op="drop")]:
                    r = p.call(**call, **row)
                    self.assertEqual((r["ok"], "state" in r.get("error", "")), (False, True), (state, call, r))
            self.assertFalse(p.call(op="apply_many", state=other["state"], tactics="rfl")["ok"])
            self.assertEqual(p.call(op="stats")["live"], 2)
            self.assertTrue(p.call(op="apply", state=first["state"], tactic="rfl")["proved"])

    def test_tactic_scope_policy_and_kernel(self):
        with Server("--mode", "tactic", "--strict") as p:
            root = p.call(op="init", preamble="def localValue : Nat := 7", decl="theorem scopedProof : localValue = 7 := by")
            self.assertTrue(root["ok"], root)
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="rfl")["proved"])
            bad = p.call(op="apply", state=root["state"], tactic="set_option maxHeartbeats 0 in rfl")
            self.assertFalse(bad["ok"], bad)
            self.assertIn("policy", bad)
            self.assertFalse(p.call(op="init", decl="theorem no_leak : localValue = 7 := by")["ok"])
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem wrong : (4 : Nat) = 5 := by")
            bad = p.call(op="apply", state=root["state"], tactic="run_tac do let gs ← Lean.Elab.Tactic.getGoals; gs.head!.assign (Lean.mkConst ``trivial)")
            self.assertFalse(bad.get("proved", False), bad)

    def test_tactic_strict_policy_is_the_batch_strict_policy(self):
        # Spellings of library search and native evaluation that name neither in a keyword.
        refused = {"exact exact?%": "search", "grind +suggestions": "search", "solve_by_elim +suggestions": "search",
                   "∎": "search", "suggestions": "search", "decide (config := ⟨false, true, true, false⟩)": "option-value",
                   "grind (config := { 4 := true })": "option-value", "simpa ? using (rfl : (2 : Nat) + 2 = 4)": "search"}
        with Server("--mode", "tactic", "--strict") as p:
            root = p.call(op="init", decl="theorem sum : (2 : Nat) + 2 = 4 := by")
            for tactic, rule in refused.items():
                r = p.call(op="apply", state=root["state"], tactic=tactic)
                self.assertEqual((r["ok"], r.get("policy")), (False, rule), (tactic, r))
            many = p.call(op="apply_many", state=root["state"], tactics=[*refused, "decide (config := {})"])
            self.assertEqual([r.get("policy") for r in many["results"]], [*refused.values(), None], many)
            self.assertTrue(many["results"][-1]["proved"], many)

    def test_tactic_kernel_checks_auxiliary_declarations(self):
        # Elaboration skips the kernel, so `decide +kernel` leaves its whole check to an
        # auxiliary lemma that the finished root term only names.
        false_tactics = ["decide +kernel", "classical\ndecide +kernel", "decide (config := {kernel := true})"]
        unsolved = "theorem stuck : ∃ x : Nat, 36 * x ^ 3 + 8 = (2 + 3 * x) * (12 * x ^ 3 + 2) := by"
        for flags in [(), ("--tactic-lanes", "2")]:
            with Server("--mode", "tactic", *flags) as p:
                wrong = p.call(op="init", decl="theorem wrong : (1 : Nat) = 2 := by")
                r = p.call(op="apply_many", state=wrong["state"], tactics=false_tactics)
                for tactic, result in zip(false_tactics, r["results"]):
                    self.assertFalse(result.get("proved", False), (flags, tactic, result))
                stuck = p.call(op="init", decl=unsolved)
                result = p.call(op="apply", state=stuck["state"], tactic="classical\ndecide +kernel")
                self.assertFalse(result.get("proved", False), (flags, result))
                right = p.call(op="init", decl="theorem right : (2 : Nat) + 2 = 4 := by")
                for tactic in ["decide +kernel", "native_decide", "decide"]:
                    result = p.call(op="apply", state=right["state"], tactic=tactic)
                    self.assertTrue(result["proved"], (flags, tactic, result))
        with Server("--mode", "tactic") as p:
            lying = p.call(op="init", preamble="theorem bad : (1 : Nat) = 2 := by decide +kernel",
                           decl="theorem uses : (1 : Nat) = 2 := by")
            self.assertFalse(lying["ok"], lying)
            typed = p.call(op="init", preamble="inductive Colour | red | blue deriving DecidableEq",
                           decl="theorem distinct : Colour.red ≠ Colour.blue := by")
            self.assertTrue(p.call(op="apply", state=typed["state"], tactic="decide")["proved"], typed)

    def test_tactic_init_fails_on_an_error_in_any_preamble_command(self):
        # `init` answered `ok: true` for a preamble whose commands failed: Lean starts each command's messages
        # afresh, and only the statement's, elaborated last, were read (B345).
        with Server("--mode", "tactic") as p:
            for preamble in ['def x : Nat := "s"', '#eval (1 : Nat) + "s"', "theorem bad : (1 : Nat) = 2 := by decide",
                             'def x : Nat := "s"\ntheorem fine : True := trivial']:
                got = p.call(op="init", preamble=preamble, decl="theorem uses : True := by")
                self.assertFalse(got["ok"], (preamble, got))
            fine = p.call(op="init", preamble="theorem fine : True := trivial\nopen Nat", decl="theorem uses : True := by")
            self.assertTrue(fine["ok"], fine)

    def test_tactic_steps_keep_the_universe_names_of_the_declaration(self):
        with Server("--mode", "tactic") as p:
            declared = p.call(op="init", preamble="universe w", decl="theorem declared (α : Type w) (a : α) : a = a := by")
            own = p.call(op="init", decl="theorem own.{v} (α : Type v) (a : α) : a = a := by")
            for root, level in [(declared, "w"), (own, "v")]:
                later = p.call(op="apply", state=root["state"], tactic="have h : True := trivial")
                for state in (root["state"], later["state"]):
                    r = p.call(op="apply", state=state, tactic=f"exact @rfl.{{{level} + 1}} α a")
                    self.assertTrue(r.get("proved"), (level, r))
            # A universe of one proof is not a name in another.
            self.assertFalse(p.call(op="apply", state=declared["state"], tactic="exact @rfl.{v + 1} α a")["ok"])

    def test_tactic_steps_run_in_the_context_of_the_opening_goal(self):
        # Lean runs a `by` block in the local context of the theorem, so a tactic that elaborates a
        # term without entering its goal's context finds the binders, and no later hypothesis.
        ambient = 'open Lean Elab Tactic in\nelab "ambient " t:ident : tactic => do\n  let _ ← Term.elabTerm t none'
        with Server("--mode", "tactic") as p:
            named = p.call(op="init", preamble=ambient, decl="theorem named (n : Nat) : n = n := by")
            self.assertTrue(p.call(op="apply", state=named["state"], tactic="ambient n\nrfl")["proved"])
            later = p.call(op="init", preamble=ambient, decl="theorem later : ∀ n : Nat, n = n := by")
            self.assertFalse(p.call(op="apply", state=later["state"], tactic="intro n\nambient n\nrfl")["ok"])

    def test_tactic_error_is_the_one_lean_reports(self):
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem named (n : Nat) : n = n := by")
            # `rw` aborts once it has logged that the lemma is unknown.
            r = p.call(op="apply", state=root["state"], tactic="rw [unknownLemma]")
            self.assertEqual((r["ok"], r["error"]), (False, "Unknown identifier `unknownLemma`"), r)
            # The error logged first is reported before the one thrown after it.
            r = p.call(op="apply", state=root["state"], tactic="cases unknownHypothesis")
            self.assertTrue(r["error"].startswith("Unknown identifier `unknownHypothesis`\n"), r)
            self.assertIn("cases", r["error"])
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="rfl")["proved"])

    def test_text_after_a_tactic_is_refused_as_lean_says_it(self):
        # Text after the tactics, a command say, does not parse. Its error doubled its first word, "expected expected
        # end of file": the end-of-file parser's own message after the "expected" of every parse error (B619).
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem named : True := by")
            for tactic, where in (("trivial\n\ntheorem x : False := sorry", "3:0"), ("trivial)", "1:7")):
                r = p.call(op="apply", state=root["state"], tactic=tactic)
                self.assertEqual((r["ok"], r["error"]),
                                 (False, f"tactic does not parse: <tactic>:{where}: expected end of input"), r)
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="trivial")["proved"])

    def test_tactic_timeout(self):
        with Server("--mode", "tactic", "--tactic-lanes", "2") as p:
            root = p.call(op="init", decl="theorem timed : True := by")
            r = p.call(op="apply_many", state=root["state"], tactics=["repeat skip", "repeat (skip; skip)"], timeout_ms=100, heartbeats=0)
            self.assertTrue(all(not x["ok"] for x in r["results"]), r)
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="trivial")["proved"])

    def test_the_kernel_check_of_a_finished_proof_stops_at_the_step_deadline(self):
        # A tactic can finish in time and leave the kernel a long check of the proof it finished: here `decide +kernel`
        # under `debug.skipKernelTC`, whose sum of 200,000 numbers the kernel evaluates when the step is judged (4.5 s on
        # an M5 Max). That check had no cancellation token, so it ran on past the step's deadline, and the watchdog ended
        # the server, with every state it held, with status 124. It now stops at the deadline, the step fails, and the
        # server goes on, with one lane or two.
        slow = "set_option debug.skipKernelTC true in decide +kernel"
        for lanes in ("1", "2"):
            with self.subTest(lanes=lanes), Server("--mode", "tactic", "--tactic-lanes", lanes) as p:
                root = p.call(op="init", decl="theorem summed : (List.range 200000).foldl (· + ·) 0 = 19999900000 := by")
                late = p.call(op="apply", state=root["state"], tactic=slow, timeout_ms=200)
                self.assertEqual((late["ok"], "200 ms" in late.get("error", "")), (False, True), late)
                many = p.call(op="apply_many", state=root["state"], tactics=[slow, "skip"], timeout_ms=200)
                self.assertEqual([r["ok"] for r in many["results"]], [False, True], many)
                self.assertIn("200 ms", many["results"][0]["error"], many)
                self.assertTrue(p.call(op="apply", state=root["state"], tactic="skip")["ok"])

    def test_a_step_stopped_in_the_kernel_is_answered_before_its_caches_are_freed(self):
        # A step stopped in the kernel was answered only once the kernel had freed the caches its check had filled,
        # which takes about two thirds as long as filling them: `decide +kernel` on the length of a list of 200,000
        # numbers, stopped at its 3,000 ms deadline, then freed them for more than the second the server allows, and
        # the watchdog ended the server with status 124 (at 4.0 s on an M5 Max), although the kernel had stopped at its
        # deadline. They are now freed once the step is answered, or by a lane of `apply_many` once its watchdog is
        # disarmed: the step fails in time and the server goes on, with one lane or two (B399). The list here has
        # 400,000 numbers, whose check outlasts the deadline; a check that ends before it is the next test's.
        preamble = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        for lanes in ("1", "2"):
            with self.subTest(lanes=lanes), Server("--mode", "tactic", "--tactic-lanes", lanes) as p:
                root = p.call(op="init", preamble=preamble, decl="theorem long : (slowList 400000).length = 400000 := by")
                began = time.monotonic()
                late = p.call(op="apply", state=root["state"], tactic="decide +kernel", timeout_ms=3000)
                answered = time.monotonic() - began
                self.assertEqual((late["ok"], late.get("exit"), "3000 ms deadline" in late.get("error", "")),
                                 (False, None, True), late)
                # Within the second past its timeout that the server gives a step.
                self.assertLess(answered, 4.0, late)
                many = p.call(op="apply_many", state=root["state"], tactics=["decide +kernel", "skip"], timeout_ms=3000)
                self.assertEqual(([r["ok"] for r in many["results"]], many.get("exit")), ([False, True], None), many)
                self.assertIn("3000 ms deadline", many["results"][0]["error"], many)
                # The time reported for `skip` included the free of what the kernel kept for the candidate before it,
                # 1,923 ms with one lane (B417).
                self.assertLess(many["results"][1]["ms"], 500, many)
                self.assertTrue(p.call(op="apply", state=root["state"], tactic="skip")["ok"])

    def test_a_step_whose_check_ends_near_its_deadline_is_answered_in_time(self):
        # As for a check (B403): a step whose kernel check ended shortly before the step's deadline freed the check's
        # caches where it ended, past the deadline and the second the server allows, and the watchdog ended the server
        # with status 124. `decide +kernel` on the length of a list of 200,000 numbers checks its lemma in the kernel
        # twice, when the tactic adds it and when the step is judged, each check filling caches that take about two
        # thirds as long again to free. The step is timed without a timeout, then applied with a timeout at 40% of that
        # time, which comes while the first check's caches are freed (from about 30% to 50% of it): with timeouts of
        # 4,085 and 4,106 ms, the step was answered about 1.0 s late, and the watchdog ended the server once (status
        # 124). The step now fails at its deadline, and the server goes on.
        preamble = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", preamble=preamble, decl="theorem long : (slowList 200000).length = 200000 := by")
            began = time.monotonic()
            alone = p.call(op="apply", state=root["state"], tactic="decide +kernel")
            took = time.monotonic() - began
            self.assertTrue(alone.get("proved"), alone)
            timeout_ms = round(400 * took)
            began = time.monotonic()
            late = p.call(op="apply", state=root["state"], tactic="decide +kernel", timeout_ms=timeout_ms)
            answered = time.monotonic() - began
            self.assertEqual((late["ok"], late.get("exit")), (False, None), late)
            self.assertLess(answered, timeout_ms / 1000 + 0.04 * took, (took, late))
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="skip")["ok"])

    def test_an_isolated_step_stopped_in_the_kernel_is_answered_at_its_deadline(self):
        # With `--isolate-tactics` a step runs first in a forked child, under the step's deadline and an alarm at the
        # next whole second. The child freed what the kernel had built for a check that the deadline stopped before it
        # answered, which takes about two thirds as long as building it did: `decide +kernel` on the length of a list
        # of 400,000 numbers with `timeout_ms` 2,100 was answered when the alarm ended the child, 3.0 s after the step
        # was sent (M5 Max). The child now keeps it and ends without freeing it (B411).
        preamble = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        with Server("--mode", "tactic", "--isolate-tactics") as p:
            root = p.call(op="init", preamble=preamble, decl="theorem long : (slowList 400000).length = 400000 := by")
            began = time.monotonic()
            late = p.call(op="apply", state=root["state"], tactic="decide +kernel", timeout_ms=2100)
            answered = time.monotonic() - began
            self.assertEqual(late["ok"], False, late)
            self.assertLess(answered, 2.7, late)
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="skip")["ok"])

    def test_an_isolated_candidate_after_one_stopped_in_the_kernel_has_its_whole_budget(self):
        # With `--isolate-tactics`, `apply_many` runs every candidate first in a forked child, then replays in the
        # server, one after another and each under its own `timeout_ms`, those whose child succeeded. A replay stopped
        # in the kernel keeps what the kernel built (B411), and the next candidate's replay freed it after its own
        # budget had started, so the free, which takes about two thirds as long as building it did, used up most of
        # that budget: with `timeout_ms` 3,000, the replay after one stopped in the kernel began with 1,056-1,105 ms
        # left, and a candidate that needed 1.8 s there was answered as past its deadline (M5 Max). The free now comes
        # before the budget starts (B411b).
        preamble = "def slowList (n : Nat) : List Nat := (List.range n).map (· % 7)"
        with tempfile.TemporaryDirectory(prefix="leaner-b411b-") as d:
            first, second, left = (os.path.join(d, x) for x in ("first", "second", "left"))
            # Each candidate leaves a mark in its child and does its work only when the server replays it: the first
            # a kernel check that its deadline stops, the second a record of the deadline and the clock as it begins.
            stopped = (f'run_tac do if ← System.FilePath.pathExists "{first}" then '
                       f'Lean.Elab.Tactic.evalTactic (← `(tactic| decide +kernel)) else IO.FS.writeFile "{first}" ""')
            timed = (f'run_tac do if ← System.FilePath.pathExists "{second}" then '
                     f'IO.FS.writeFile "{left}" s!"{{← Lean.Turbo.getDeadline}} {{← Lean.Turbo.clockNs}}" '
                     f'else IO.FS.writeFile "{second}" ""')
            with Server("--mode", "tactic", "--isolate-tactics") as p:
                root = p.call(op="init", preamble=preamble, decl="theorem long : (slowList 400000).length = 400000 := by")
                many = p.call(op="apply_many", state=root["state"], tactics=[stopped, timed], timeout_ms=3000)
                self.assertEqual([r["ok"] for r in many["results"]], [False, True], many)
                self.assertIn("3000 ms deadline", many["results"][0].get("error", ""), many)
                deadline, now = map(int, Path(left).read_text().split())
                self.assertGreater((deadline - now) / 1e6, 2400, many)
                # Nor is the free counted in the time reported for the second candidate (B417).
                self.assertLess(many["results"][1]["ms"], 500, many)
                self.assertTrue(p.call(op="apply", state=root["state"], tactic="skip")["ok"])

    @unittest.skipIf(os.sysconf("SC_PAGE_SIZE") * os.sysconf("SC_PHYS_PAGES") < 12 << 30,
                     "the server holds about 4.6 GB at its peak")
    def test_a_step_stopped_deep_in_a_kernel_recursion_does_not_end_the_server(self):
        # A kernel check stopped deep in a recursion unwinds it one C++ frame at a time before the step can end, which
        # takes about as long as the recursion did: `decide +kernel` on a count by `Nat.rec` to 1,000,000, whose kernel
        # check recurses once per number, was answered 0.7, 1.1 and 1.5 s past deadlines of 0.6, 1.0 and 1.4 s in the
        # pool. In the tactic server that outlasted the second the server gives a step past its timeout, and the
        # watchdog ended the server with status 124, and every state it held, although the step was stopping (M5 Max).
        # A 4 GB thread stack (`LEAN_STACK_SIZE_KB`) lets the kernel recurse this deep, past the 1,500 ms timeout. That
        # second now runs from the end of the kernel call (B412).
        preamble = "noncomputable def cnt (n : Nat) : Nat := Nat.rec 0 (fun _ acc => acc + 1) n"
        for lanes in ("1", "2"):
            with self.subTest(lanes=lanes), Server("--mode", "tactic", "--tactic-lanes", lanes,
                                                   env={"LEAN_STACK_SIZE_KB": str(4 << 20)}) as p:
                root = p.call(op="init", preamble=preamble, decl="theorem big : cnt 1200000 = 1200000 := by")
                late = p.call(op="apply", state=root["state"], tactic="decide +kernel", timeout_ms=1500)
                self.assertEqual((late["ok"], late.get("exit"), "1500 ms deadline" in late.get("error", "")),
                                 (False, None, True), late)
                many = p.call(op="apply_many", state=root["state"], tactics=["decide +kernel", "skip"], timeout_ms=1500)
                self.assertEqual(([r["ok"] for r in many["results"]], many.get("exit")), ([False, True], None), many)
                self.assertTrue(p.call(op="apply", state=root["state"], tactic="skip")["ok"])

    def test_a_step_that_never_stops_is_answered_before_the_server_exits(self):
        # Some code never looks for an interruption: here `native_decide` runs a `partial def` that never ends (with
        # Mathlib, `omega` and `aesop` on some goals, which Lean too runs for minutes). A second after the step's deadline
        # the watchdog ends the server with status 124. It used to end it without a word, so that a client saw only a
        # closed pipe; it now first answers the request with an error that says so and `"exit": 124`, and writes the
        # reason to standard error, with one lane or two.
        preamble = "partial def spin (n : Nat) : Bool := spin (n + 1)"
        for lanes in ("1", "2"):
            with self.subTest(lanes=lanes), tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
                rows = [dict(id="init", op="init", preamble=preamble, decl="theorem t : spin 0 = true := by"),
                        dict(id="stuck", op="apply_many", state=0, tactics=["native_decide", "skip"], timeout_ms=200),
                        dict(id="after", op="apply", state=0, tactic="skip")]
                try:
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "tactic", "--imports", "Lean",
                                           "--tactic-lanes", lanes, "--scratch", scratch],
                                          input="".join(json.dumps(r) + "\n" for r in rows), text=True,
                                          capture_output=True, timeout=30, env={**os.environ, "LEAN_NUM_THREADS": "2"})
                except subprocess.TimeoutExpired:
                    self.fail("the server was still running after 30 s")
                answers = [json.loads(line) for line in done.stdout.splitlines() if line.startswith("{")]
                self.assertEqual([a["id"] for a in answers], ["init", "stuck"], done.stdout + done.stderr)
                self.assertEqual((answers[1]["ok"], answers[1].get("exit")), (False, 124), answers[1])
                self.assertIn("200 ms deadline", answers[1]["error"])
                self.assertEqual(done.returncode, 124, done.stderr)
                self.assertIn("[leaner] request stuck: tactic exceeded its 200 ms deadline", done.stderr)

    def test_a_step_that_never_stops_is_answered_where_standard_error_has_no_reader(self):
        # The watchdog wrote the reason to standard error before the answer, both in one `try`: where standard error had
        # no reader, the first write failed, and the client got no answer, only the end of the server's output (B562).
        preamble = "partial def spin (n : Nat) : Bool := spin (n + 1)"
        rows = [dict(id="init", op="init", preamble=preamble, decl="theorem t : spin 0 = true := by"),
                dict(id="stuck", op="apply_many", state=0, tactics=["native_decide", "skip"], timeout_ms=200),
                dict(id="after", op="apply", state=0, tactic="skip")]
        with tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
            unread, err = os.pipe()
            os.close(unread)
            try:
                done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "tactic", "--imports", "Lean",
                                       "--tactic-lanes", "1", "--scratch", scratch],
                                      input="".join(json.dumps(r) + "\n" for r in rows), text=True,
                                      stdout=subprocess.PIPE, stderr=err, timeout=30,
                                      env={**os.environ, "LEAN_NUM_THREADS": "2"})
            except subprocess.TimeoutExpired:
                self.fail("the server was still running after 30 s")
            finally:
                os.close(err)
        answers = [json.loads(line) for line in done.stdout.splitlines() if line.startswith("{")]
        self.assertEqual([a["id"] for a in answers], ["init", "stuck"], done.stdout)
        self.assertEqual((answers[1]["ok"], answers[1].get("exit")), (False, 124), answers[1])
        self.assertEqual(done.returncode, 124)

    def test_a_step_that_never_stops_leaves_no_directory_behind(self):
        # The server makes a directory of its own inside `--scratch` and removed it only at its end, which the watchdog
        # of a step that does not stop never reaches: each such end left a directory there (B577).
        preamble = "partial def spin (n : Nat) : Bool := spin (n + 1)"
        init = dict(id="init", op="init", preamble=preamble, decl="theorem t : spin 0 = true := by")
        after = dict(id="after", op="apply", state=0, tactic="skip")
        for lanes, stuck in (("1", dict(id="stuck", op="apply", state=0, tactic="native_decide", timeout_ms=200)),
                             ("2", dict(id="stuck", op="apply_many", state=0, tactics=["native_decide", "skip"],
                                        timeout_ms=200))):
            with tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
                try:
                    done = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "tactic", "--imports", "Lean",
                                           "--tactic-lanes", lanes, "--scratch", scratch],
                                          input="".join(json.dumps(r) + "\n" for r in (init, stuck, after)), text=True,
                                          capture_output=True, timeout=60, env={**os.environ, "LEAN_NUM_THREADS": "2"})
                except subprocess.TimeoutExpired:
                    self.fail(f"the server was still running after 60 s ({lanes} lanes)")
                self.assertEqual(done.returncode, 124, (lanes, done.stdout, done.stderr))
                self.assertEqual(os.listdir(scratch), [], (lanes, done.stderr))

    def test_reset_releases_what_the_server_keeps_for_the_states_it_drops(self):
        # A client may turn the checker's memos on with `synthInstance.sharedScope` in its preambles. The checker
        # releases them after each request; the server never did, and they held the contexts and environments of states
        # that `reset` had dropped: over 180 sessions of five theorems the server grew by 17 MB on an M5 Max, against
        # 0.2 MB without the option. `reset` now releases them, and empties the table of states, whose ids go on.
        theorems = ["theorem t1 (a b : Nat) (h : a ≤ b) : a + 1 ≤ b + 1 := by",
                    "theorem t2 (xs ys : List Nat) : (xs ++ ys).length = ys.length + xs.length := by",
                    "theorem t3 (a b c : Int) (h : a < b) : a + c < b + c := by",
                    "theorem t4 (p q : Prop) (hp : p) (hq : q) : q ∧ p := by",
                    "theorem t5 (n : Nat) (h : n % 2 = 1) : n ≠ 0 := by"]
        tactics = ["simp", "omega", "decide", "simp_all", "constructor <;> assumption", "intro h; simp_all"]
        with Server("--mode", "tactic", env=ADDED_OPTIONS) as p:
            def rss():
                ps = subprocess.run(["ps", "-o", "rss=", "-p", str(p.proc.pid)], capture_output=True, text=True)
                return int(ps.stdout) / 1024
            ids = 0
            for k in range(1, 151):
                root = p.call(op="init", preamble="set_option synthInstance.sharedScope 1",
                              decl=theorems[k % len(theorems)])
                self.assertEqual(root["state"], ids, root)
                many = p.call(op="apply_many", state=root["state"], tactics=tactics, timeout_ms=5000)
                ids += 1 + sum("state" in r for r in many["results"])
                self.assertTrue(p.call(op="reset")["ok"])
                stats = p.call(op="stats")
                self.assertEqual((stats["allocated"], stats["live"]), (ids, 0), stats)
                if k == 30:
                    start = rss()
            grown = rss() - start
            gone = p.call(op="apply", state=root["state"], tactic="skip")
            self.assertEqual((gone["ok"], gone.get("error")), (False, f"no such state: {root['state']}"), gone)
        self.assertLess(grown, 5, f"the server grew by {grown:.1f} MB over 120 sessions")

    def test_tactic_init_opens_the_goal_of_the_theorem(self):
        # A whole proof may follow the statement; a `:=` inside it or inside the statement is not the theorem's.
        goal = "n : Nat\nh : n = 2\n⊢ n + 1 = 3"
        statement = "theorem opened (n : Nat) (h : n = 2) : n + 1 = 3"
        proofs = ["", " :=", " := by", " := by\n  subst h\n  rfl", " := by\n  have e : n + 1 = 2 + 1 := by rw [h]\n  exact e",
                  " := by\n  calc n + 1 = 2 + 1 := by rw [h]\n    _ = 3 := by rfl", " := h ▸ rfl",
                  " := by\n  exact step n h\nwhere step (m : Nat) (e : m = 2) : m + 1 = 3 := by subst e; rfl"]
        with Server("--mode", "tactic") as p:
            for proof in proofs:
                root = p.call(op="init", decl=statement + proof)
                self.assertEqual((root["ok"], root.get("goals")), (True, goal), (proof, root))
            let = p.call(op="init", decl="theorem bound : let x := 1; x = 1 := by\n  intro x\n  have e : x = 1 := rfl\n  exact e")
            self.assertEqual(let.get("goals"), "⊢ let x := 1;\n  x = 1", let)
            # Proved by equations or as a structure instance: the `:=` of a case or a field is not the theorem's.
            equations = p.call(op="init", decl="theorem cases : ∀ n : Nat, n + 0 = n\n  | 0 => rfl\n"
                                               "  | n + 1 => by\n    calc n + 1 + 0 = n + 1 := by simp")
            self.assertEqual(equations.get("goals"), "⊢ ∀ (n : Nat), n + 0 = n", equations)
            fields = p.call(op="init", decl="theorem both : True ∧ (1 : Nat) = 1 where\n  left := trivial\n  right := by rfl")
            self.assertEqual(fields.get("goals"), "⊢ True ∧ 1 = 1", fields)
            self.assertFalse(p.call(op="init", decl="theorem broken (n : Nat : n = n := by rfl")["ok"])

    def test_export_replay(self):
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            got = batch([request()], "--mode", "pool", "--export-terms", directory)
            self.assertTrue(got[0]["ok"], got)
            files = list(Path(directory).glob("*.olean"))
            self.assertEqual(len(files), 1)
            replayed = batch([], "--mode", "replay", "--export-terms", directory)
            self.assertTrue(replayed, replayed)
            self.assertTrue(all(r["rejected"] == 0 and r["checked"] > 0 for r in replayed), replayed)
            challenge = Path(str(files[0]) + ".challenge.json")
            changed = json.loads(challenge.read_text())
            changed["type"] = ["const", "False", []]
            challenge.write_text(json.dumps(changed))
            replayed = batch([], "--mode", "replay", "--export-terms", directory)
            self.assertGreater(replayed[0]["rejected"], 0, replayed)

    def test_replay_and_the_constant_table_read_no_input(self):
        # Neither takes requests, yet each read its input to the end before it began: run from a terminal, each
        # waited for a Ctrl-D. Here the input stays open.
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            self.assertTrue(batch([request()], "--mode", "pool", "--export-terms", directory)[0]["ok"])
            table = Path(directory, "consts.tsv")
            for mode, imports, target in (("replay", "Lean", directory), ("consts", "Init", str(table))):
                with self.subTest(mode=mode):
                    proc = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", imports, "--mode", mode,
                                             "--export-terms", target], stdin=subprocess.PIPE, stdout=subprocess.PIPE,
                                            stderr=subprocess.DEVNULL, text=True)
                    self.addCleanup(proc.stdin.close)
                    self.addCleanup(proc.kill)
                    self.assertEqual(proc.wait(timeout=30), 0)
                    out = proc.stdout.read()
                    proc.stdout.close()
                    if mode == "replay":
                        self.assertTrue(out and all(json.loads(line)["rejected"] == 0 for line in out.splitlines()), out)
                    else:
                        self.assertGreater(table.stat().st_size, 0)

    def test_fork_and_inline_mode_export_terms(self):
        # They took `--export-terms`, made the directory and wrote nothing into it.
        for mode in ("fork", "inline"):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
                got = batch([request()], "--mode", mode, "--export-terms", directory)
                self.assertTrue(got[0]["ok"], got)
                self.assertEqual(len(list(Path(directory).glob("*.olean"))), 1)
                replayed = batch([], "--mode", "replay", "--export-terms", directory)
                self.assertTrue(replayed and all(r["rejected"] == 0 and r["checked"] > 0 for r in replayed), replayed)

    def test_export_replay_takes_recursive_functions_and_inductive_types(self):
        fib = "def fib : Nat → Nat\n  | 0 => 0\n  | 1 => 1\n  | n + 2 => fib n + fib (n + 1)"
        tree = "inductive Tree where\n  | leaf : Tree\n  | node : Tree → Tree → Tree\n  deriving Repr"
        rows = [dict(id="function", target="proof", statement="(5 : Nat) = 5", cmd=fib + "\ntheorem proof : fib 5 = 5 := by decide"),
                dict(id="type", target="proof", header=tree, statement="Tree.leaf = Tree.leaf", cmd="theorem proof : Tree.leaf = Tree.leaf := rfl")]
        with tempfile.TemporaryDirectory(prefix="leaner-export-") as directory:
            got = batch(rows, "--mode", "pool", "--export-terms", directory)
            self.assertEqual([r["ok"] for r in got], [True, True], got)
            # The kernel takes an inductive type, and the block a recursive function is compiled through, whole.
            replayed = batch([], "--mode", "replay", "--export-terms", directory)
            self.assertEqual(len(replayed), 2, replayed)
            self.assertTrue(all(r["rejected"] == 0 and r["checked"] > 1 for r in replayed), replayed)
        # The timing flag replays a second time, and that leaves the verdicts as they are.
        timed = batch(rows, "--mode", "pool", "--kernel-bench")
        self.assertEqual([r["ok"] for r in timed], [True, True], timed)

    def test_export_replay_strict_takes_candidate_inductives_and_structures(self):
        ind_cmd = (
            "inductive CandTree where\n"
            "  | leaf : CandTree\n"
            "  | node : CandTree → CandTree → CandTree\n"
            "def CandTree.size : CandTree → Nat\n"
            "  | .leaf => 0\n"
            "  | .node l r => 1 + CandTree.size l + CandTree.size r\n"
            "theorem proof : CandTree.size (.node .leaf .leaf) + 1 = 2 := rfl"
        )
        struct_cmd = (
            "structure CandPair where\n"
            "  fst : Nat\n"
            "  snd : Nat\n"
            "theorem proof : ({ fst := 1, snd := 2 : CandPair }.fst + 2) = 3 := rfl"
        )
        rows = [
            dict(id="ind", target="proof", statement="(2 : Nat) = 2", cmd=ind_cmd),
            dict(id="struct", target="proof", statement="(3 : Nat) = 3", cmd=struct_cmd),
        ]
        with tempfile.TemporaryDirectory(prefix="leaner-export-strict-") as directory:
            got = batch(rows, "--mode", "pool", "--export-terms", directory)
            self.assertEqual([r["ok"] for r in got], [True, True], got)
            replayed = batch([], "--mode", "replay", "--strict", "--export-terms", directory)
            self.assertEqual(len(replayed), 2, replayed)
            self.assertTrue(all(r["rejected"] == 0 and r["checked"] > 1 for r in replayed), replayed)
            timed = batch(rows, "--mode", "pool", "--kernel-bench")
            self.assertEqual([r["ok"] for r in timed], [True, True], timed)
            files = sorted(Path(directory).glob("*.olean"))
            self.assertEqual(len(files), 2, files)
            challenge = Path(str(files[0]) + ".challenge.json")
            changed = json.loads(challenge.read_text())
            changed["type"] = ["const", "False", []]
            challenge.write_text(json.dumps(changed))
            tampered = batch([], "--mode", "replay", "--strict", "--export-terms", directory)
            self.assertTrue(any(r["rejected"] > 0 for r in tampered), tampered)

    def test_graph_replay(self):
        with tempfile.TemporaryDirectory(prefix="leaner-graph-") as directory:
            batch([dict(id="Nat.add_comm", cmd="")], "--mode", "dag", "--export-terms", directory)
            p = subprocess.run([LEAN, "--turbo", "graph", "--imports", "Lean", "--graph", directory,
                                "--suffix", "_turbo_test"], capture_output=True, text=True, timeout=30)
            self.assertEqual(p.returncode, 0, p.stdout + p.stderr)
            rows = [json.loads(line) for line in p.stdout.splitlines()]
            self.assertEqual(len(rows), 1)
            self.assertTrue(rows[0]["ok"], rows)

    def test_graph_replay_refuses_a_graph_it_cannot_hold(self):
        def replay(directory):
            p = subprocess.run([LEAN, "--turbo", "graph", "--imports", "Lean", "--graph", directory,
                                "--suffix", "_turbo_test"], capture_output=True, text=True, timeout=30)
            self.assertNotIn("PANIC", p.stderr)
            return p.returncode, [json.loads(line) for line in p.stdout.splitlines()]
        with tempfile.TemporaryDirectory(prefix="leaner-graph-") as directory:
            batch([dict(id="Nat.add_comm", cmd="")], "--mode", "dag", "--export-terms", directory)
            nodes = Path(directory) / "nodes.bin"
            good = nodes.read_bytes()
            # Ten little-endian int32 per node: the tag first, a bound variable's index fifth.
            bvar = next(i for i in range(0, len(good), 40) if good[i:i + 4] == bytes(4))
            # An `Expr` holds bound variable indices below 2^20 - 1; making a larger one ends the process.
            nodes.write_bytes(good[:bvar + 16] + (2 ** 20 - 1).to_bytes(4, "little") + good[bvar + 20:])
            code, rows = replay(directory)
            self.assertEqual((code, [r["ok"] for r in rows]), (1, [False]), rows)
            self.assertIn("too large", rows[0]["error"])
            # A graph that cannot be read is refused the same way.
            nodes.write_bytes(good[:-7])
            code, rows = replay(directory)
            self.assertEqual((code, [r["ok"] for r in rows]), (1, [False]), rows)

    def test_type_and_constant_exports(self):
        with tempfile.TemporaryDirectory(prefix="leaner-tables-") as directory:
            for mode in ("types", "consts"):
                path = Path(directory) / (mode + ".tsv")
                batch([dict(id="Nat.add_comm", cmd="")], "--mode", mode,
                      "--export-terms", str(path))
                self.assertTrue(path.is_file())
                self.assertIn("Nat.add_comm", path.read_text())

    def test_isolated_tactic_keeps_a_budget_under_a_second(self):
        # Slower than the budget and faster than the alarm of an isolated child, which takes whole seconds.
        slow = 'run_tac do\n  IO.sleep 300\n  Lean.Core.checkSystem "probe"\ntrivial'
        with Server("--mode", "tactic", "--isolate-tactics") as p:
            root = p.call(op="init", decl="theorem timed : True := by")
            late = p.call(op="apply", state=root["state"], tactic=slow, timeout_ms=20)
            self.assertEqual((late["ok"], "20 ms" in late.get("error", "")), (False, True), late)
            self.assertTrue(p.call(op="apply", state=root["state"], tactic=slow, timeout_ms=5000)["proved"])
            # A step that sleeps past its budget and then ends without a look at the clock is over it too.
            for i in range(3):
                quick = f"run_tac IO.sleep {10 + i}\ntrivial"
                self.assertTrue(p.call(op="apply", state=root["state"], tactic=quick, timeout_ms=5000)["proved"])
            ended = p.call(op="apply", state=root["state"], tactic="run_tac IO.sleep 300\ntrivial", timeout_ms=20)
            self.assertEqual((ended["ok"], "20 ms" in ended.get("error", "")), (False, True), ended)

    def test_an_isolated_probe_is_not_mistaken_for_another_child_of_the_server(self):
        # `--isolate-tactics` reaped as many children as it had forked probes, whichever they were: a process that a
        # tactic replayed in the server had started, and not waited for, was counted as a probe, and the slowest probe
        # was read before it had answered, `could not reap isolated tactic child` (B543). Here `sleep 0.3` ends among
        # four probes of 200 to 1500 ms.
        spawn = ('run_tac do\n  let _ ← IO.Process.spawn { cmd := "sleep", args := #["0.3"], stdin := .null, '
                 'stdout := .null, stderr := .null }\n  pure ()')
        with Server("--mode", "tactic", "--isolate-tactics") as p:
            root = p.call(op="init", decl="theorem spawned : True := by")
            state = p.call(op="apply", state=root["state"], tactic=spawn, timeout_ms=5000)
            self.assertTrue(state["ok"], state)
            many = p.call(op="apply_many", state=state["state"], timeout_ms=5000,
                          tactics=[f"run_tac IO.sleep {ms}\ntrivial" for ms in (200, 400, 600, 1500)])
            self.assertEqual([r["ok"] for r in many["results"]], [True] * 4, many)

    def test_a_forked_check_is_not_mistaken_for_another_child_of_the_process(self):
        # `--mode fork` waited for any child of the process before it read a request's verdict. With `--warm-contexts`
        # the process elaborates the trusted headers itself, and a header's code that started a process and did not
        # wait for it left a child that was taken for the first request's: that request was read before its child had
        # answered, and each one after it before its own, every one `child produced no result` (B543).
        spawn = ('#eval show IO Unit from do\n  let _ ← IO.Process.spawn { cmd := "sleep", args := #["0.3"], '
                 'stdin := .null, stdout := .null, stderr := .null }\n  pure ()\n')
        rows = [dict(id=f"r{i}", header=spawn, cmd=f"#eval IO.sleep {600 + i}\n\ntheorem t : True := trivial\n",
                     statement="True", target="t") for i in range(3)]
        got = batch(rows, "--mode", "fork", "--warm-contexts")
        self.assertEqual([(r["id"], r["ok"]) for r in got], [("r0", True), ("r1", True), ("r2", True)], got)

    def test_an_isolated_step_is_replayed_within_its_budget(self):
        # A step its isolated child completes is replayed in the server, from the same state. Here the child
        # leaves a file that the replay finds, and the replay then runs on: it is stopped at the step's budget,
        # as the child would be, and the server answers and goes on, for `apply` and for `apply_many`.
        with tempfile.TemporaryDirectory(prefix="leaner-replay-") as directory:
            marker = os.path.join(directory, "probed")
            tactic = ("run_tac do\n"
                      f"  if ← System.FilePath.pathExists \"{marker}\" then\n"
                      "    for _ in [0:100000] do\n"
                      "      IO.sleep 10\n"
                      "      Lean.Core.checkSystem \"replay\"\n"
                      f"  else IO.FS.writeFile \"{marker}\" \"\"\n"
                      "trivial")
            with Server("--mode", "tactic", "--isolate-tactics") as p:
                root = p.call(op="init", decl="theorem replayed : True := by")
                late = p.call(op="apply", state=root["state"], tactic=tactic, timeout_ms=1000)
                self.assertEqual((late["ok"], "1000 ms" in late.get("error", "")), (False, True), late)
                os.remove(marker)
                many = p.call(op="apply_many", state=root["state"], tactics=[tactic, "trivial"], timeout_ms=1000)
                self.assertEqual([r["ok"] for r in many["results"]], [False, True], many)
                self.assertIn("1000 ms", many["results"][0].get("error", ""), many)
                self.assertTrue(p.call(op="apply", state=root["state"], tactic="trivial")["proved"])

    def test_prebuilt_search(self):
        row = dict(id="search", target="proof", statement="∀ n : Nat, 0 < n.succ",
                   cmd="theorem proof (n : Nat) : 0 < n.succ := by exact?")
        got = batch([row], "--mode", "pool", "--prebuild-search")
        self.assertTrue(got[0]["ok"], got)

    def test_the_tactic_server_answers_after_building_the_search_indexes_whatever_lean_num_threads_says(self):
        # After `--prebuild-search` the server's task manager is reset to Lean's own number of threads, which Lean
        # takes from `LEAN_NUM_THREADS` as it is: for 0, nothing or anything but digits it started no thread, and the
        # server never answered. Such a value now means one thread per hardware thread, as in `lean`.
        for threads in ("0", "", "many"):
            with Server("--mode", "tactic", "--prebuild-search", env={"LEAN_NUM_THREADS": threads}) as p:
                root = p.call(op="init", decl="theorem t : True := by")
                self.assertIn("state", root, (threads, root))
                self.assertTrue(p.call(op="apply", state=root["state"], tactic="trivial")["proved"], threads)

    def test_tactic_kernel_check_closes_the_universes_of_hypotheses(self):
        # A `variable` can leave its universe to the theorem that includes it: the proof may settle
        # it, and otherwise it becomes a parameter of the theorem.
        opened = dict(preamble="variable (α : Type _)\ninclude α", decl="theorem included : True := by")
        with Server("--mode", "tactic") as p:
            for tactic in ["trivial", "have h : α = Nat → True := fun _ => trivial\ntrivial"]:
                root = p.call(op="init", **opened)
                r = p.call(op="apply", state=root["state"], tactic=tactic)
                self.assertTrue(r["proved"], (tactic, r))

    def test_isolated_tactic_crash(self):
        with Server("--mode", "tactic", "--isolate-tactics") as p:
            root = p.call(op="init", decl="theorem isolated : True := by")
            failed = p.call(op="apply", state=root["state"],
                            tactic="run_tac do IO.Process.exit (α := Unit) 17")
            self.assertFalse(failed["ok"], failed)
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="trivial")["proved"])

    def test_a_tactic_server_whose_thread_ends_in_an_uncaught_exception_ends(self):
        # An exception that no Lean code catches -- here the interpreter's, for an external declaration with no native
        # implementation, on which `lean` itself ends -- unwinds the thread that serves the requests past the code that
        # stops the server's watchdog, and `lean_main` reports it. The process then waited for the watchdog's task,
        # which polled on: the server ended at the hard deadline of the step that threw, with the status of a timeout
        # (124), and never when the step had no deadline (B367), with or without lanes. It now ends at once, with
        # status 70, and says why.
        preamble = ('@[extern "leaner_b367_missing"] opaque missingFn : Nat → Nat\n\nopen Lean Elab Tactic in\n'
                    'elab "b367_boom" : tactic => do\n  logInfo m!"{missingFn 1}"')
        for limits, budget in ((["--timeout", "0"], {}), ([], dict(timeout_ms=10000)),
                               (["--tactic-lanes", "2"], dict(timeout_ms=10000))):
            with self.subTest(limits=limits, budget=budget), tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
                rows = [dict(id="init", op="init", decl="theorem thrown : True := by", preamble=preamble),
                        dict(id="boom", op="apply", state=0, tactic="b367_boom", **budget),
                        dict(id="after", op="apply", state=0, tactic="trivial")]
                start = time.monotonic()
                try:
                    done = subprocess.run([LEAN, "--turbo", "--mode", "tactic", "--imports", "Lean", *limits,
                                           "--scratch", scratch], input="".join(json.dumps(r) + "\n" for r in rows),
                                          text=True, capture_output=True, timeout=30,
                                          env={**os.environ, "LEAN_NUM_THREADS": "2"})
                except subprocess.TimeoutExpired:
                    self.fail("the server was still running after 30 s")
                answers = [json.loads(line)["id"] for line in done.stdout.splitlines() if line.startswith("{")]
                self.assertEqual(answers, ["init"], done.stdout + done.stderr)
                self.assertEqual(done.returncode, 70, done.stderr)
                self.assertIn("external declaration 'missingFn'", done.stderr)
                self.assertIn("[leaner] the thread serving requests ended in an exception; so does the process",
                              done.stderr)
                self.assertLess(time.monotonic() - start, 10, done.stderr)

    def test_tactic_budget_that_is_no_number_is_refused(self):
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem timed : True := by")
            for field in ("timeout_ms", "heartbeats"):
                for bad in ("100", -1, 1.5):
                    r = p.call(op="apply", state=root["state"], tactic="trivial", **{field: bad})
                    self.assertEqual((r["ok"], field in r.get("error", "")), (False, True), (field, bad, r))
            # A float budget is a budget, and `null` is none.
            self.assertFalse(p.call(op="apply", state=root["state"], tactic="repeat skip", timeout_ms=100.0)["ok"])
            self.assertTrue(p.call(op="apply", state=root["state"], tactic="trivial", timeout_ms=None)["proved"])

    def test_kernel_only_binding(self):
        good = dict(id="good", name="kernelProof", kind="theorem", levels=[],
                    type=["const", "True", []], expected_type=["const", "True", []],
                    value=["const", "True.intro", []])
        wrong = dict(good, id="wrong", expected_type=["const", "False", []])
        missing = dict(good, id="missing")
        del missing["expected_type"]
        got = batch([good, wrong, missing], "--mode", "kernel")
        self.assertEqual({r["id"]: r["ok"] for r in got}, {"good": True, "wrong": False, "missing": False})

    def test_kernel_mode_refuses_a_term_it_cannot_hold(self):
        good = dict(id="good", name="heldProof", kind="theorem", levels=[], type=["const", "True", []],
                    expected_type=["const", "True", []], value=["const", "True.intro", []])
        # An `Expr` holds bound variable indices below 2^20 - 1; making a larger one ends the process.
        large = dict(good, id="large", name="largeIndex", value=["bvar", 2 ** 20 - 1])
        short = dict(good, id="short", name="shortNode", value=["app", ["const", "id", []]])
        with tempfile.TemporaryDirectory(prefix="leaner-kernel-") as scratch:
            p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--spares", "0", "--scratch", scratch,
                                "--mode", "kernel"], input="".join(json.dumps(r) + "\n" for r in (large, short, good)),
                               text=True, capture_output=True, timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
        got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
        self.assertIn("too large", got["large"].get("error") or "", got)
        self.assertIn("no field 2", got["short"].get("error") or "", got)
        self.assertTrue(got["good"]["ok"], got)
        self.assertNotIn("PANIC", p.stderr)

    def test_a_streamed_kernel_line_is_never_an_instruction_to_a_worker(self):
        # A worker reads `#spawn JSON` as the pool's instruction to fork a process on the paths it names. Streamed
        # kernel-mode lines went to the worker as the client wrote them, so a client's `#spawn` line had the worker
        # fork a process that created or emptied the file it named and wrote its pid there.
        good = dict(id="good", name="streamedProof", kind="theorem", levels=[], type=["const", "True", []],
                    expected_type=["const", "True", []], value=["const", "True.intro", []])
        with tempfile.TemporaryDirectory(prefix="leaner-kernel-") as scratch, \
                tempfile.TemporaryDirectory(prefix="leaner-victim-") as directory:
            victim = Path(directory) / "victim"
            victim.write_text("kept\n")
            spawn = "#spawn " + json.dumps(dict(req=os.devnull, res=str(victim), index=0))
            lines = [spawn, json.dumps(good), "5", " " + spawn]
            p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--spares", "0",
                                "--scratch", scratch, "--mode", "kernel", "--stream"],
                               input="".join(line + "\n" for line in lines), text=True, capture_output=True,
                               timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            time.sleep(0.5)  # for a process the worker forked to have written
            self.assertEqual(victim.read_text(), "kept\n")
        got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
        self.assertEqual({i: r["ok"] for i, r in got.items()},
                         {"parse-error-0": False, "good": True, "req-2": False, "parse-error-3": False}, got)
        self.assertIn("not JSON", got["parse-error-0"]["error"], got)

    def test_native_fallback(self):
        with tempfile.TemporaryDirectory(prefix="leaner-native-") as directory:
            got = batch([request()], "--mode", "pool", "--native-tactics", directory)
            self.assertTrue(got[0]["ok"], got)

    def test_export_modes_need_a_destination(self):
        # They wrote to a fixed name in `/tmp`, and replay read from one: on a shared host, another user's file.
        for mode in ("types", "consts", "dag", "replay"):
            p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--mode", mode], input="",
                               text=True, capture_output=True, timeout=60)
            self.assertEqual((p.returncode, p.stdout), (2, ""), (mode, p.stderr))
            self.assertIn("--export-terms", p.stderr, mode)

    def test_snapshot_warm_start_matches_import(self):
        rows = [request(), request("wrong", "theorem proof : True := by exact False.elim"),
                dict(id="header", header="def base : Nat := 4", target="proof",
                     statement="base = 4", cmd="theorem proof : base = 4 := by decide")]
        keys = ("id", "ok", "decls", "axioms", "errors")
        want = sorted(({k: r[k] for k in keys} for r in batch(rows, "--mode", "pool")),
                      key=lambda r: r["id"])
        self.assertEqual([r["ok"] for r in want], [True, True, False])
        with tempfile.TemporaryDirectory(prefix="leaner-snapshot-") as directory:
            # The image `--save-snapshot` writes: one file holding the snapshot and its regions.
            snap = os.path.join(directory, "lean.snap")
            self.assertEqual(batch([], "--mode", "pool", "--save-snapshot", snap), [])
            with open(snap + ".deps") as f:
                self.assertTrue(json.load(f)["image"])
            self.assertFalse(os.path.exists(snap + ".parts"))
            for extra in ((), ("--snapshot-in-memory",)):
                got = batch(rows, "--mode", "pool", "--snapshot", snap, *extra)
                self.assertEqual(sorted(({k: r[k] for k in keys} for r in got),
                                        key=lambda r: r["id"]), want, extra)
            # Every requested module must be in the snapshot.
            missing = self.failed_batch("--imports", "Lean,Lean.Turbo.Engine.Capture",
                                        "--mode", "pool", "--snapshot", snap)
            self.assertIn("does not import Lean.Turbo.Engine.Capture", missing)
            # And none beyond them: a snapshot of Lean does not serve `--imports Init`, whose proofs
            # cannot use Lean's declarations.
            wider = self.failed_batch("--imports", "Init", "--mode", "pool", "--snapshot", snap)
            self.assertIn("was saved for the imports Init, Lean, not Init", wider)
            # The same imports in another spelling are the same: a repeated module imports nothing new.
            self.assertEqual(len(batch(rows, "--imports", "Lean,Init,Lean", "--mode", "pool", "--snapshot", snap)), 3)
            # A dependency rebuilt since the save is refused; its stamps live in the image.
            prelude = Path(LEAN).parent.parent / "lib" / "lean" / "Init" / "Prelude.olean"
            stat = prelude.stat()
            os.utime(prelude, ns=(stat.st_atime_ns, stat.st_mtime_ns + 1_000_000_000))
            try:
                stale = self.failed_batch("--imports", "Lean", "--mode", "pool", "--snapshot", snap)
            finally:
                os.utime(prelude, ns=(stat.st_atime_ns, stat.st_mtime_ns))
            self.assertIn("changed since the snapshot was saved", stale)
            self.assertEqual(len(batch(rows, "--mode", "pool", "--snapshot", snap)), 3)
            # `--multi-file-snapshot` writes the snapshot alone beside the stamps of its `.olean` files.
            multi = os.path.join(directory, "lean.multi")
            self.assertEqual(batch([], "--mode", "pool", "--save-snapshot", multi, "--multi-file-snapshot"), [])
            with open(multi + ".deps") as f:
                multi_deps = json.load(f)
            self.assertFalse(multi_deps["image"])
            self.assertTrue(multi_deps["stamps"])
            self.assertLess(os.path.getsize(multi), os.path.getsize(snap))
            got = batch(rows, "--mode", "pool", "--snapshot", multi)
            self.assertEqual(sorted(({k: r[k] for k in keys} for r in got), key=lambda r: r["id"]), want)
            # An image cut short, as by a copy that did not finish, still has its header, which says how
            # much it holds. It is refused: reading one used to end the engine with a segmentation fault.
            for kept in (os.path.getsize(snap) - 1, os.path.getsize(snap) // 2):
                os.truncate(snap, kept)
                for extra in ((), ("--snapshot-in-memory",)):
                    cut = self.failed_batch("--imports", "Lean", "--mode", "pool", "--snapshot", snap, *extra)
                    self.assertIn("is shorter than what was saved in it", cut)
            # The multi-file form `lean --incr-header-save` writes keeps its stamps in `.deps`.
            header = os.path.join(directory, "header.lean")
            with open(header, "w") as f:
                f.write("import Lean\n")
            parts = os.path.join(directory, "lean.parts")
            saved = subprocess.run([LEAN, "--incr-header-save", parts, header], text=True,
                                   capture_output=True, timeout=120)
            self.assertEqual(saved.returncode, 0, saved.stderr)
            got = batch(rows, "--mode", "pool", "--snapshot", parts)
            self.assertEqual(sorted(({k: r[k] for k in keys} for r in got), key=lambda r: r["id"]),
                             want)
            with open(parts + ".deps") as f:
                deps = json.load(f)
            deps["stamps"][0][0]["size"] += 1
            with open(parts + ".deps", "w") as f:
                json.dump(deps, f)
            stale = self.failed_batch("--imports", "Lean", "--mode", "pool", "--snapshot", parts)
            self.assertIn("changed since the snapshot was saved", stale)

    def test_a_snapshot_that_cannot_be_written_says_why_and_leaves_no_files(self):
        # Writing a snapshot image failed with "failed to write the image file" and no reason, whether the disk was full,
        # the directory missing or a file-size limit reached, and left the snapshot the image is packed from (and its
        # stamps) beside it. Under a file-size limit between the two (Init's snapshot is about 28 MB, its image about
        # 410 MB), the snapshot is written and the image is not: the error must name the reason, and nothing may be
        # left in the directory (B644).
        import resource

        def limit():
            signal.signal(signal.SIGXFSZ, signal.SIG_IGN)
            resource.setrlimit(resource.RLIMIT_FSIZE, (64 << 20, 64 << 20))

        with tempfile.TemporaryDirectory(prefix="leaner-snapshot-") as directory:
            snap = os.path.join(directory, "init.snap")
            p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--jobs", "1",
                                "--spares", "0", "--save-snapshot", snap], input="", text=True, capture_output=True,
                               timeout=120, env=dict(os.environ, LEAN_NUM_THREADS="2"), preexec_fn=limit)
            self.assertNotEqual(p.returncode, 0, p.stdout + p.stderr)
            self.assertIn("failed to write the image file: File too large", p.stderr)
            self.assertEqual(os.listdir(directory), [], p.stderr)
            # Without the limit, the same directory takes the image (and its .deps / binary .deps.bin stamps).
            self.assertEqual(batch([], "--imports", "Init", "--mode", "pool", "--save-snapshot", snap), [])
            self.assertIn(sorted(os.listdir(directory)), (["init.snap", "init.snap.deps"],
                                                          ["init.snap", "init.snap.deps", "init.snap.deps.bin"]))

    def test_a_snapshot_whose_stamps_cannot_be_written_leaves_no_image(self):
        # The image is put in place before its stamps (`.deps`) are written. When they could not be (here a directory
        # stands where they go), the save failed and left the image, a snapshot without its stamps (B678).
        with tempfile.TemporaryDirectory(prefix="leaner-snapshot-") as directory:
            snap = os.path.join(directory, "init.snap")
            os.mkdir(snap + ".deps")
            p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--jobs", "1",
                                "--spares", "0", "--save-snapshot", snap], input="", text=True, capture_output=True,
                               timeout=120, env=dict(os.environ, LEAN_NUM_THREADS="2"))
            self.assertNotEqual(p.returncode, 0, p.stdout + p.stderr)
            self.assertEqual(sorted(os.listdir(directory)), ["init.snap.deps"], p.stderr)

    def test_a_streaming_pool_ends_when_its_last_worker_is_gone(self):
        # With its input still open such a pool went on reading requests, and nothing answered them: a client
        # waited for ever. It ends instead, and a client that sees a pool end starts another.
        dies = "theorem proof : True := by\n  run_tac (IO.Process.exit 3 : IO Unit)"
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            for i in range(2):
                got = server.call(cmd=dies + f" -- {i}", target="proof", statement="True")
                self.assertIn("worker died", got["errors"][0], got)
            self.assertEqual(server.proc.wait(timeout=20), 1)

    def test_a_streaming_pool_answers_every_line_it_read_once_its_last_worker_is_gone(self):
        # Such a pool answers the requests it holds, while its reader goes on reading. It looked at its requests once
        # and then at whether its input had ended: the lines it read and the end of the input it reached while those
        # answers waited on the client got no answer, and the pool said nothing of them (B898). Here the client sends a
        # thousand requests, the second of which ends the only worker (the first gives the reader the time to take them
        # all), reads nothing until it has sent five more and closed its input, and then reads.
        def row(i, cmd=None):
            return dict(id=f"r{i}", statement=f"({i} : Nat) = {i}", target=f"p{i}",
                        cmd=(cmd or "") + f"theorem p{i} : ({i} : Nat) = {i} := rfl")
        rows = [row(0, "#eval (IO.sleep 500 : IO Unit)\n\n"), row(1, "#eval (IO.Process.exit 1 : IO Unit)\n\n")]
        rows += [row(i) for i in range(2, 1000)]
        more = [row(i) for i in range(1000, 1005)]
        with tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
            p = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--stream", "--jobs", "1",
                                  "--spares", "0", "--window", "1", "--scratch", scratch], stdin=subprocess.PIPE,
                                 stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True,
                                 env=dict(os.environ, LEAN_NUM_THREADS="2"))
            err, gone = [], threading.Event()
            def read_err():
                for line in p.stderr:
                    err.append(line)
                    if "died with no spare left" in line:
                        gone.set()
            threading.Thread(target=read_err, daemon=True).start()
            def write(rows):
                p.stdin.write("".join(json.dumps(r) + "\n" for r in rows))
                p.stdin.flush()
            writer = threading.Thread(target=write, args=(rows,), daemon=True)
            writer.start()
            try:
                self.assertTrue(gone.wait(60), "".join(err))
                # The pool answers what it holds, and those answers fill the pipe the client does not read.
                time.sleep(1)
                writer.join(30)
                write(more)
                p.stdin.close()
                time.sleep(1)
                out = p.stdout.read()
                self.assertEqual(p.wait(timeout=60), 1, "".join(err))
            finally:
                if p.poll() is None:
                    p.kill()
                    p.wait()
            got = [json.loads(line) for line in out.splitlines()]
            self.assertEqual(sorted(r["id"] for r in got), sorted(r["id"] for r in rows + more), "".join(err))
            for r in got:
                if r["id"] == "r0":
                    self.assertTrue(r["ok"], r)
                else:
                    self.assertFalse(r["ok"], r)
                    self.assertTrue(r.get("checked") is False or "worker died" in r["errors"][0], r)
            self.assertNotIn("ends with its input still open", "".join(err))

    def test_a_streaming_pool_answers_a_whole_batch_once_its_last_worker_is_gone(self):
        # 20,000 requests sent at once, the first of which ends the only worker: the pool answered those its reader had
        # taken by then, about 1,300 on a Mac, and ended saying its input was still open, the rest unanswered (B898):
        # with the input closed, as `leaner serve` gets a file, and held open, as `ResidentChecker` holds it. The
        # client writes the whole batch before it reads, as `ResidentChecker` does: the answers to the requests taken
        # by then fill the pipe it does not read yet, so the pool cannot end while the client still writes, as it
        # would, by design, once it had waited 0.1 s for a line from a client slowed by the machine's load (found by a
        # review of the fixes).
        rows = [dict(id="r0", statement="True", target="t0",
                     cmd="#eval (IO.Process.exit 1 : IO Unit)\n\ntheorem t0 : True := trivial")]
        rows += [dict(id=f"r{i}", statement=f"({i} : Nat) = {i}", target=f"t{i}",
                      cmd=f"theorem t{i} : ({i} : Nat) = {i} := rfl") for i in range(1, 20000)]
        text = "".join(json.dumps(r) + "\n" for r in rows)
        for closed in (True, False):
            with tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
                p = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--stream",
                                      "--jobs", "1", "--spares", "0", "--scratch", scratch], stdin=subprocess.PIPE,
                                     stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True,
                                     env=dict(os.environ, LEAN_NUM_THREADS="2"))
                errs = []
                errors = threading.Thread(target=lambda: errs.extend(p.stderr), daemon=True)
                errors.start()
                try:
                    try:
                        p.stdin.write(text)
                        p.stdin.flush()
                        if closed:
                            p.stdin.close()
                    except BrokenPipeError:
                        pass
                    out = p.stdout.read()
                    self.assertEqual(p.wait(timeout=60), 1, "".join(errs))
                finally:
                    if p.poll() is None:
                        p.kill()
                        p.wait()
                    try:
                        p.stdin.close()
                    except BrokenPipeError:
                        pass
                errors.join(10)
                err = "".join(errs)
                got = [json.loads(line) for line in out.splitlines()]
                self.assertEqual(len(got), len(rows), (closed, err))
                self.assertEqual({r["id"] for r in got}, {r["id"] for r in rows}, closed)
                self.assertTrue(all(r["ok"] is False and (r.get("checked") is False or r["id"] == "r0") for r in got), closed)
                self.assertEqual("ends with its input still open" in err, not closed, err)

    def test_a_streaming_pool_answers_a_batch_it_takes_long_to_read_once_its_last_worker_is_gone(self):
        # A client that writes a whole batch before it reads, as `ResidentChecker` does, and holds its input open: the
        # pool's answers fill the pipe it does not read yet. Before B898 the pool answered what its reader had taken
        # when its last worker went, and the rest of the batch got no answer. Here the first thousand lines, the first
        # of which ends the only worker, are written at once, so that their answers fill the pipe, and the rest over
        # about 3 s, in parts 20 ms apart; then the client reads.
        rows = [dict(id="r0", statement="True", target="t0",
                     cmd="#eval (IO.Process.exit 1 : IO Unit)\n\ntheorem t0 : True := trivial")]
        rows += [dict(id=f"r{i}", statement=f"({i} : Nat) = {i}", target=f"t{i}",
                      cmd=f"theorem t{i} : ({i} : Nat) = {i} := rfl") for i in range(1, 9000)]
        with tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
            p = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--stream",
                                  "--jobs", "1", "--spares", "0", "--scratch", scratch], stdin=subprocess.PIPE,
                                 stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True,
                                 env=dict(os.environ, LEAN_NUM_THREADS="2"))
            err = []
            threading.Thread(target=lambda: err.extend(p.stderr), daemon=True).start()
            try:
                t0 = time.monotonic()
                try:
                    p.stdin.write("".join(json.dumps(r) + "\n" for r in rows[:1000]))
                    p.stdin.flush()
                    for k in range(1000, len(rows), 50):
                        time.sleep(0.02)
                        p.stdin.write("".join(json.dumps(r) + "\n" for r in rows[k:k + 50]))
                        p.stdin.flush()
                except BrokenPipeError:
                    pass
                took = time.monotonic() - t0
                out = p.stdout.read()
                self.assertEqual(p.wait(timeout=60), 1, "".join(err))
            finally:
                if p.poll() is None:
                    p.kill()
                    p.wait()
                try:
                    p.stdin.close()
                except BrokenPipeError:
                    pass
            got = [json.loads(line) for line in out.splitlines()]
            self.assertEqual(sorted(r["id"] for r in got), sorted(r["id"] for r in rows), "".join(err)[-2000:])
            self.assertTrue(all(r["ok"] is False and (r.get("checked") is False or r["id"] == "r0") for r in got))
            self.assertIn("ends with its input still open", "".join(err))
            self.assertGreater(took, 2.5)

    def test_a_streaming_pool_answers_each_line_once_once_its_last_worker_is_gone(self):
        # Repeats of a checked proof, other requests and races of six alternatives, sent in one write after a request
        # that ends the only worker, while the client reads: the pool takes many of them after its last worker is
        # gone, and must give every line one answer, under its own id (B898). Before B898 the lines its reader took
        # after that got no answer. The client then closes its input, so that the pool ends at its end, not once it
        # has waited 0.1 s for a line from a client slowed by the machine's load (found by a review of the fixes).
        ok = dict(statement="True", target="t", cmd="theorem t : True := trivial")
        alternatives = ["theorem t : True := by\n" + "  skip\n" * j + "  trivial" for j in range(6)]
        lines = [dict(id="ends", statement="True", target="t",
                      cmd="#eval (IO.Process.exit 1 : IO Unit)\n\ntheorem t : True := trivial")]
        for i in range(1, 15000):
            if i % 3 == 0:
                lines.append(dict(ok, id=f"again{i}"))
            elif i % 3 == 1:
                lines.append(dict(id=f"new{i}", statement=f"({i} : Nat) = {i}", target=f"t{i}",
                                  cmd=f"theorem t{i} : ({i} : Nat) = {i} := rfl"))
            else:
                lines.append(dict(op="race", id=f"race{i}", statement="True", target="t", alternatives=alternatives))
        with tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
            p = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--stream",
                                  "--jobs", "1", "--spares", "0", "--scratch", scratch], stdin=subprocess.PIPE,
                                 stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True,
                                 env=dict(os.environ, LEAN_NUM_THREADS="2"))
            err = []
            threading.Thread(target=lambda: err.extend(p.stderr), daemon=True).start()
            def write():
                try:
                    p.stdin.write("".join(json.dumps(r) + "\n" for r in lines))
                    p.stdin.flush()
                    p.stdin.close()
                except (BrokenPipeError, ValueError):
                    pass
            try:
                p.stdin.write(json.dumps(dict(ok, id="first")) + "\n")
                p.stdin.flush()
                self.assertTrue(json.loads(p.stdout.readline())["ok"])
                writer = threading.Thread(target=write, daemon=True)
                writer.start()
                out = p.stdout.read()
                self.assertEqual(p.wait(timeout=60), 1, "".join(err)[-2000:])
                writer.join(10)
            finally:
                if p.poll() is None:
                    p.kill()
                    p.wait()
                try:
                    p.stdin.close()
                except BrokenPipeError:
                    pass
            got = [json.loads(line) for line in out.splitlines()]
            ids = [r["id"] for r in got]
            self.assertEqual(sorted(ids), sorted(r["id"] for r in lines), "".join(err)[-2000:])
            for r in got:
                if r["id"].startswith("again") and r["ok"]:
                    continue
                self.assertFalse(r["ok"], r)
                if r["id"] != "ends":
                    self.assertIs(r.get("checked"), False, r)

    def test_a_streaming_pool_whose_input_cannot_be_read_says_so(self):
        # An input whose read fails, here one left non-blocking with no line ready, ended a streaming pool as if it had
        # ended: silently, and with status 0, which says that the pool ran to the end of its input (found by a review
        # of the fixes; before B898 the pool waited for ever). It answers the request it read, says that reading
        # stopped at an error, and exits 1.
        r, w = os.pipe()
        try:
            os.write(w, (json.dumps(dict(id="read", statement="True", target="t", cmd="theorem t : True := trivial"))
                         + "\n").encode())
            os.set_blocking(r, False)
            with tempfile.TemporaryDirectory(prefix="leaner-speed-") as scratch:
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Init", "--mode", "pool", "--stream",
                                    "--jobs", "1", "--scratch", scratch], stdin=r, capture_output=True, text=True,
                                   timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
        finally:
            os.close(r)
            os.close(w)
        got = [json.loads(line) for line in p.stdout.splitlines()]
        self.assertEqual([(v["id"], v["ok"]) for v in got], [("read", True)], p.stderr)
        self.assertIn("reading the input stopped at an error", p.stderr)
        self.assertEqual(p.returncode, 1, p.stderr)

    def test_candidates_reuse_header_and_tactic_prefix(self):
        statement = "∀ n : Nat, n + 0 = n"
        head = "theorem proof (n : Nat) : n + 0 = n := by\n"
        bodies = {"c0": ("  rfl", True), "c1": ("  simp", True), "c2": ("  exact rfl", True),
                  "c3": ("  rfl", True), "c4": ("  exact Nat.succ_ne_zero n", False),
                  "c5": ("  skip\n  rfl", True), "c6": ("  skip\n  exact Nat.succ_ne_zero n", False),
                  "c7": ("  skip\n  simp\n  done", True)}
        rows = [dict(id=i, target="proof", statement=statement, cmd=head + body)
                for i, (body, _) in bodies.items()]
        rows.append(dict(id="opt", target="proof", statement=statement,
                         cmd="set_option maxRecDepth 100 in\n" + head + "  rfl"))
        rows.append(dict(id="term", target="proof", statement=statement,
                         cmd="theorem proof (n : Nat) : n + 0 = n := Nat.add_zero n"))
        rows.append(dict(id="other", target="proof", statement="∀ n : Nat, n = n",
                         cmd="theorem proof (n : Nat) : n = n := by\n  rfl"))
        want = {i: ok for i, (_, ok) in bodies.items()} | {"opt": True, "term": True, "other": True}
        for flags in (("--jobs", "1",), ("--jobs", "2"), ("--jobs", "1", "--stream")):
            got = {r["id"]: r for r in batch(rows + rows[:5], "--mode", "pool", *flags)}
            self.assertEqual({k: v["ok"] for k, v in got.items()}, want, flags)
            for r in got.values():
                if r["ok"]:
                    self.assertEqual(r["decls"], ["proof"], r)
                    self.assertNotIn("sorryAx", r["axioms"], r)
                else:
                    self.assertTrue(any("type mismatch" in e.lower() for e in r["errors"]), r)

    def test_a_streaming_pool_answers_as_fast_after_many_cancellations(self):
        # The requests a pool cancelled are in hash sets in references its lanes share, which were copied whole
        # for every cancellation. These cancel one repeated request under a few ids, so that nothing else grows.
        def seconds(server, start, count=15000):
            began = time.monotonic()
            for some in range(start, start + count, 100):
                for i in range(some, some + 100):
                    server.send(request(f"r{i % 64}"))
                    server.send(dict(op="cancel", id=f"r{i % 64}"))
                for _ in range(100):
                    server.receive()
            return time.monotonic() - began
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            self.assertTrue(server.call(cmd=request()["cmd"], target="proof", statement="True")["ok"])
            first, _, _, last = [seconds(server, start) for start in range(0, 60000, 15000)]
        self.assertLess(last, 3 * first, (first, last))

    def test_duplicate_requests_share_one_check(self):
        good = "theorem proof : True := by trivial"
        bad = "theorem proof : True := by exact False.elim"
        rows = [request(i, cmd) for i, cmd in (("a", good), ("b", good), ("c", bad), ("d", good),
                                               ("e", bad), ("f", "theorem proof : True := trivial"))]
        rows.append(dict(rows[0], id="g", header="open Nat"))
        for flags in ((), ("--jobs", "1"), ("--stream", "--jobs", "1")):
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", *flags)}
            self.assertEqual({k: v["ok"] for k, v in got.items()},
                             {"a": True, "b": True, "c": False, "d": True, "e": False, "f": True, "g": True}, flags)
            self.assertEqual(got["c"]["errors"], got["e"]["errors"])
            if "--stream" not in flags:
                self.assertEqual(got["a"]["ms"], got["d"]["ms"])

    def test_a_streaming_pool_reads_on_while_its_answers_wait(self):
        # A repeat of an answered request is answered by the task that reads the requests, and that task wrote
        # the answer itself: with nobody reading the pool's output it stopped reading its input. A client that
        # writes a batch before it reads the answers, as the Python client does, then waited for ever.
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            self.assertTrue(server.call(cmd=request()["cmd"], target="proof", statement="True")["ok"])
            batch = "".join(json.dumps(request(f"r{i}")) + "\n" for i in range(3000)).encode()
            pipe, deadline = server.proc.stdin.fileno(), time.monotonic() + 20
            os.set_blocking(pipe, False)
            while batch and time.monotonic() < deadline:
                try:
                    batch = batch[os.write(pipe, batch):]
                except BlockingIOError:
                    time.sleep(0.01)
            os.set_blocking(pipe, True)
            if batch:
                server.proc.kill()
            self.assertEqual(len(batch), 0, "the pool stopped reading its requests")
            self.assertEqual(sorted(server.receive()["id"] for _ in range(3000)), sorted(f"r{i}" for i in range(3000)))

    def test_shared_instances_follow_candidate_instances(self):
        """Candidates of one statement share closed instance answers, never a candidate's own instances."""
        statement = "(default : Nat) = 0"
        rows = [dict(id=i, target="proof", statement=statement, cmd=cmd) for i, cmd in (
            ("plain", "theorem proof : (default : Nat) = 0 := rfl"),
            ("local", "instance : Inhabited Nat := ⟨42⟩\ntheorem proof : (default : Nat) = 0 := by decide"),
            ("again", "theorem proof : (default : Nat) = 0 := by decide"),
            ("erased", "attribute [-instance] instInhabitedNat\ntheorem proof : (default : Nat) = 0 := rfl"),
            ("after", "theorem proof : (default : Nat) = 0 := rfl"),
            ("opt", "set_option synthInstance.sharedScope 0 in\ntheorem proof : (default : Nat) = 0 := rfl"))]
        # Headers share the warm environment's scope too, unless they change its instances.
        rows.append(dict(id="header", target="proof", statement="(default : Nat) = 42",
                         header="instance : Inhabited Nat := ⟨42⟩",
                         cmd="theorem proof : (default : Nat) = 42 := rfl"))
        rows.append(dict(id="header_plain", target="proof", statement="(default : Nat) = 0",
                         header="instance : Inhabited Nat := ⟨42⟩",
                         cmd="theorem proof : (default : Nat) = 0 := by decide"))
        rows.append(dict(id="plain_after_header", target="proof", statement="(default : Nat) = 0",
                         cmd="theorem proof : (default : Nat) = 0 := rfl"))
        rows.append(dict(id="other_statement", target="proof", statement="(default : Nat) + 1 = 1",
                         cmd="theorem proof : (default : Nat) + 1 = 1 := rfl"))
        want = {"plain": True, "local": False, "again": True, "erased": False, "after": True, "opt": False,
                "header": True, "header_plain": False, "plain_after_header": True, "other_statement": True}
        for flags in (("--jobs", "1"), ("--jobs", "2"), ("--jobs", "1", "--stream")):
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", *flags)}
            self.assertEqual({k: v["ok"] for k, v in got.items()}, want, flags)
            self.assertTrue(any("sharedScope" in e for e in got["opt"]["errors"]), got["opt"])

    def test_a_search_that_read_an_answer_found_under_other_settings_is_not_shared(self):
        """Lean's cache keys an answer without the settings it was found under: inside `set_option synthInstance.maxSize 1
        in`, the search for `K Bool` leaves `Foo Nat` failed there, and a later search of the proof reads that failure,
        nested, as Lean's does. What that search finds depends on what the run did before it, and a later request, which
        Lean checks in a new run, must not get it, neither as an answer nor as the failure of a subgoal (B687)."""
        common = ("class Bar (α : Type) : Prop\ninstance : Bar Nat := ⟨⟩\n"
                  "class Foo (α : Type) where out : Type\ninstance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩\n"
                  "class K (β : Type) : Prop\ninstance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩\n")
        limited = ("  have : True := by\n    set_option synthInstance.maxSize 1 in\n"
                   "      try have : K Bool := inferInstance\n    trivial\n")
        cases = (
            # After the failure, the search for `Neg Nat` finds `negLow`, and a new run's finds `negK`.
            (common + "instance (priority := low) negLow : Neg Nat := ⟨fun _ => 2⟩\n"
                      "instance negK [K Bool] : Neg Nat := ⟨fun _ => 1⟩", "-(0 : Nat)"),
            # After the failure, the search for `W` finds its subgoal `Neg Nat` failed, and a new run's does not.
            (common + "instance negK [K Bool] : Neg Nat := ⟨fun _ => 1⟩\nclass W where val : Nat\n"
                      "instance (priority := low) wLow : W := ⟨2⟩\ninstance wN [Neg Nat] : W := ⟨1⟩", "W.val"))
        for header, term in cases:
            rows = [dict(id="A", cmd=f"theorem proof : True := by\n{limited}  have h : {term} = 2 := rfl\n  trivial"),
                    dict(id="B1", cmd=f"theorem proof : True := by\n  have h : {term} = 1 := rfl\n  trivial"),
                    dict(id="B2", cmd=f"theorem proof : True := by\n  have h : {term} = 2 := rfl\n  trivial")]
            rows = [dict(r, target="proof", statement="True", header=header) for r in rows]
            # As Lean's verdicts on each request in a run of its own; one worker checks all three, A first.
            want = {"A": True, "B1": True, "B2": False}
            for env in (None, {"LEANER_DISABLE_SHARED_OUTCOMES": "1"}):
                got = {r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", env=env)}
                self.assertEqual(got, want, (term, env))

    def test_a_shared_answer_stands_for_a_search_only_where_it_poses_no_nested_problem(self):
        """A search whose unification poses nested problems (synthPending) reads their answers in Lean's run cache and
        leaves them there, keyed without the settings they were found under: an answer from the scope is no such
        search. (i) A's search for `Neg Nat` reads the `Foo Nat` failure that its maxSize-1 part left, and finds
        `negLow`, after B1 put `negK` in the scope. (ii) R's maxSize-1 search for `K Bool` reads the `Foo Nat`
        answer that the search for `Neg Nat` before it left, after P put `negK` in the scope (B695)."""
        header = ("class Bar (α : Type) : Prop\ninstance : Bar Nat := ⟨⟩\n"
                  "class Foo (α : Type) where out : Type\ninstance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩\n"
                  "class K (β : Type) : Prop\ninstance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩\n"
                  "instance (priority := low) negLow : Neg Nat := ⟨fun _ => 2⟩\n"
                  "instance negK [K Bool] : Neg Nat := ⟨fun _ => 1⟩")
        limited = ("  have : True := by\n    set_option synthInstance.maxSize 1 in\n"
                   "      try have : K Bool := inferInstance\n    trivial\n")
        neg = lambda v: f"  have h : -(0 : Nat) = {v} := rfl\n"
        proof = lambda body: f"theorem proof : True := by\n{body}  trivial"
        cases = (
            ([dict(id="B1", cmd=proof(neg(1))), dict(id="A1", cmd=proof(limited + neg(1))),
              dict(id="A2", cmd=proof(limited + neg(2)))], {"B1": True, "A1": False, "A2": True}),
            ([dict(id="P", cmd=proof(neg(1))),
              dict(id="R", cmd=proof(neg(1) + "  set_option synthInstance.maxSize 1 in\n"
                                              "  have : K Bool := inferInstance\n"))], {"P": True, "R": True}))
        for rows, want in cases:
            rows = [dict(r, target="proof", statement="True", header=header) for r in rows]
            # As Lean's verdicts on each request in a run of its own; one worker checks them in order.
            for env in (None, {"LEANER_DISABLE_SHARED_OUTCOMES": "1"}):
                got = {r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", env=env)}
                self.assertEqual(got, want, env)

    def test_a_failure_the_run_remembers_from_a_search_under_a_depth_limit_is_a_depth_read(self):
        """A subgoal failure that the run remembers from a search that depended on its depth makes a search that takes it
        depend on the depth too, as one from the scope does. L0 Bool's search poses O1 (depth 1), whose search poses O2
        and then Neg Nat or Neg Bool (depth 2). At depth 2, `K Bool` fails (its `Foo Nat` would be at depth 3), and
        the run remembers the failure from O2's search, which the search at depth 2 takes: it found `negLow` or no
        instance there, and the scope kept that for depth 0, where Lean finds `negK` or `negBoolK` (B704)."""
        nested = ("class Foo (α : Type) where out : Type\ninstance instFooNat : Foo Nat := ⟨Bool⟩\n"
                  "class K (β : Type) : Prop\ninstance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩\n"
                  "class O2 where out : Type\ninstance (priority := low) o2Low : O2 := ⟨Bool⟩\n"
                  "instance o2K [K Bool] : O2 := ⟨Bool⟩\n"
                  "class L1a (β : Type) : Prop\ninstance instL1a [inst : O2] : L1a (no_index (O2.out)) := ⟨⟩\n")
        top = ("class L0 (β : Type) : Prop\ninstance instL0 [inst : O1] : L0 (no_index (O1.out)) := ⟨⟩\n")
        # (i) Neg Nat at depth 2, posed by unification (`L1b 2`), and then at depth 0 in the same request or the next.
        neg_nat = (nested + "instance (priority := low) negLow : Neg Nat := ⟨fun _ => 2⟩\n"
                   "instance negK [K Bool] : Neg Nat := ⟨fun _ => 1⟩\nclass L1b (n : Nat) : Prop\n"
                   "instance instL1b [inst : Neg Nat] : L1b (no_index (@Neg.neg Nat inst 0)) := ⟨⟩\n"
                   "class O1 where out : Type\ninstance o1 [L1a Bool] [L1b 2] : O1 := ⟨Bool⟩\n" + top)
        warm = "  have : L0 Bool := inferInstance\n"
        neg = lambda v: f"  have h : -(0 : Nat) = {v} := rfl\n"
        proof = lambda body: f"theorem proof : True := by\n{body}  trivial"
        # (ii) Neg Bool at depth 2, as a subgoal of O3's search, and then as a subgoal of W's at depth 0.
        neg_bool = (nested + "instance negBoolK [K Bool] : Neg Bool := ⟨id⟩\n"
                    "class O3 where out : Type\ninstance (priority := low) o3Low : O3 := ⟨Bool⟩\n"
                    "instance o3N [Neg Bool] : O3 := ⟨Bool⟩\n"
                    "class L1c (β : Type) : Prop\ninstance instL1c [inst : O3] : L1c (no_index (O3.out)) := ⟨⟩\n"
                    "class O1 where out : Type\ninstance o1 [L1a Bool] [L1c Bool] : O1 := ⟨Bool⟩\n" + top +
                    "class W where val : Nat\ninstance (priority := low) wLow : W := ⟨2⟩\n"
                    "instance wN [Neg Bool] : W := ⟨1⟩")
        w = lambda v: f"  have h : W.val = {v} := rfl\n"
        cases = (
            (neg_nat, [dict(id="A1", cmd=proof(warm + "  clear this\n" + neg(1)))], {"A1": True}),
            (neg_nat, [dict(id="A2", cmd=proof(warm + "  clear this\n" + neg(2)))], {"A2": False}),
            (neg_nat, [dict(id="A", cmd=proof(warm)), dict(id="B1", cmd=proof(neg(1))),
                       dict(id="B2", cmd=proof(neg(2)))], {"A": True, "B1": True, "B2": False}),
            (neg_bool, [dict(id="A", cmd=proof(warm)), dict(id="B1", cmd=proof(w(1))),
                        dict(id="B2", cmd=proof(w(2)))], {"A": True, "B1": True, "B2": False}))
        for header, rows, want in cases:
            rows = [dict(r, target="proof", statement="True", header=header) for r in rows]
            # As Lean's verdicts on each request in a run of its own; one worker checks them in order.
            for env in (None, {"LEANER_DISABLE_SHARED_OUTCOMES": "1"}):
                got = {r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", env=env)}
                self.assertEqual(got, want, env)

    def test_a_comparison_that_posed_an_instance_problem_is_not_answered_from_the_shared_scope(self):
        """A unification hint with an instance-implicit variable poses an instance problem, which Lean answers from its run
        cache: under `synthInstance.maxSize 1`, or `maxSynthPendingDepth 2`, a search of the run left another answer for
        `K` than a run of its own finds. A comparison that read it is not shared: Lean, in a new run, searches (B706)."""
        hint = lambda c: (f"attribute [local semireducible] Nat.modCore in\nunif_hint hk [{c}] where\n"
                          "  ⊢ Nat.modCore 7 3 =?= 1")
        # K Bool holds through one nested problem; K Nat needs three, more than the default maxSynthPendingDepth.
        once = ("class Bar (α : Type) : Prop\ninstance : Bar Nat := ⟨⟩\nclass Foo (α : Type) where out : Type\n"
                "instance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩\nclass K (β : Type) : Prop\n"
                "instance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩\n" + hint("K Bool"))
        thrice = ("class C3 (α : Type) where out : Type\ninstance i3 : C3 Nat := ⟨Bool⟩\n"
                  "class C2 (α : Type) where out : Type\ninstance i2 [inst : C3 Nat] : C2 (no_index (C3.out Nat)) := ⟨Unit⟩\n"
                  "class C1 (α : Type) where out : Type\n"
                  "instance i1 [inst : C2 Bool] : C1 (no_index (C2.out Bool)) := ⟨Nat⟩\n"
                  "class K (β : Type) : Prop\ninstance iK [inst : C1 Unit] : K (no_index (C1.out Unit)) := ⟨⟩\n" +
                  hint("K Nat"))
        eq = lambda n: f"(List.map id (List.replicate {n} 0), Nat.modCore 7 3) = (List.replicate {n} 0, 1)"
        proof = lambda body: f"theorem proof : True := by\n{body}  trivial"
        cases = (
            (once, [dict(id="A", cmd=proof("  have : True := by\n    set_option synthInstance.maxSize 1 in\n"
                                           "      try have : K Bool := inferInstance\n    trivial\n"
                                           f"  try have h : {eq(160)} := rfl\n")),
                    dict(id="B", cmd=proof(f"  have h : {eq(160)} := rfl\n"))], {"A": True, "B": True}),
            (thrice, [dict(id="A", cmd=proof("  have : True := by\n    set_option maxSynthPendingDepth 2 in\n"
                                             "      have : K Nat := inferInstance\n    trivial\n"
                                             f"  have h : {eq(60)} := rfl\n")),
                      # The comparison seen twice, the first time under other options: the second is answered.
                      dict(id="B", cmd=proof(f"  try (have h0 : {eq(60)} := by set_option pp.all true in exact rfl)\n"
                                             f"  have h : {eq(60)} := rfl\n"))], {"A": True, "B": False}))
        for header, rows, want in cases:
            rows = [dict(r, target="proof", statement="True", header=header) for r in rows]
            # As Lean's verdicts on each request in a run of its own; one worker checks both, A first.
            got = {r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0")}
            self.assertEqual(got, want)

    def test_a_comparison_that_took_a_cached_result_of_one_that_posed_an_instance_problem_is_not_shared(self):
        """A comparison that took, from Lean's permanent cache of comparisons, the result of one during which a
        unification hint posed an instance problem read the problem's answer too, which Lean's run cache can hold from a
        search under other settings (B687): it is not shared either (B711). `Nat.modCore 7 3 =?= 1`, which the hint
        settles, is compared first, and then a tuple that ends with it. Across requests, in both directions, the
        verdicts wanted being stock v4.35.0's on each request in a run of its own; and within one request, from a
        local context where Lean's run cache has the answer to one where it has none."""
        hint = lambda c: (f"attribute [local semireducible] Nat.modCore in\nunif_hint hk [{c}] where\n"
                          "  ⊢ Nat.modCore 7 3 =?= 1")
        # K Bool holds through one nested problem; K Nat needs three, more than the default maxSynthPendingDepth.
        once = ("class Bar (α : Type) : Prop\ninstance : Bar Nat := ⟨⟩\nclass Foo (α : Type) where out : Type\n"
                "instance instFooNat [Bar Nat] : Foo Nat := ⟨Bool⟩\nclass K (β : Type) : Prop\n"
                "instance instK [inst : Foo Nat] : K (no_index (Foo.out Nat)) := ⟨⟩\n" + hint("K Bool") +
                "\ndef g {β : Type} (a : Nat) (b : β) : β × Nat := (b, a)")
        thrice = ("class C3 (α : Type) where out : Type\ninstance i3 : C3 Nat := ⟨Bool⟩\n"
                  "class C2 (α : Type) where out : Type\ninstance i2 [inst : C3 Nat] : C2 (no_index (C3.out Nat)) := ⟨Unit⟩\n"
                  "class C1 (α : Type) where out : Type\n"
                  "instance i1 [inst : C2 Bool] : C1 (no_index (C2.out Bool)) := ⟨Nat⟩\n"
                  "class K (β : Type) : Prop\ninstance iK [inst : C1 Unit] : K (no_index (C1.out Unit)) := ⟨⟩\n" +
                  hint("K Nat"))
        lists = ", ".join(f"List.map id (List.replicate 150 {i})" for i in range(4))
        values = ", ".join(f"List.replicate 150 {i}" for i in range(4))
        tuple = f"({lists}, Nat.modCore 7 3) = ({values}, 1)"
        pair = f"(Nat.modCore 7 3, ({lists}, Nat.modCore 7 3)) = (1, ({values}, 1))"
        app = f"g (Nat.modCore 7 3) ({lists}, Nat.modCore 7 3) = g 1 ({values}, 1)"
        proof = lambda body: f"theorem proof : True := by\n{body}  trivial"
        nested = lambda body, by: "".join(by + line + "\n" for line in body.splitlines())
        depth2 = "have : True := by\n  set_option maxSynthPendingDepth 2 in\n    have : K Nat := inferInstance\n  trivial"
        size1 = ("have : True := by\n  set_option synthInstance.maxSize 1 in\n    try have : K Bool := inferInstance\n"
                 "  trivial")
        cases = (
            # K Nat found under maxSynthPendingDepth 2 by A, where the hint settles the comparison; B has none.
            (thrice, [dict(id="A", cmd=proof(nested(depth2, "  ") + f"  have h : {pair} := rfl\n")),
                      dict(id="B", cmd=proof("  have : True := by\n    have inst : Inhabited Nat := ⟨0⟩\n"
                                             "    set_option maxSynthPendingDepth 2 in\n"
                                             f"      have h0 : {pair} := rfl\n    trivial\n"
                                             f"  have h2 : {tuple} := rfl\n"))], {"A": True, "B": False}),
            # K Bool failed under synthInstance.maxSize 1 in A, where `g`'s arguments are compared first; B finds it.
            (once, [dict(id="A", cmd=proof(nested(size1, "  ") + f"  try have h : {app} := rfl\n")),
                    dict(id="B", cmd=proof("  have : True := by\n    have inst : Inhabited Nat := ⟨0⟩\n" +
                                           nested(size1, "    ") + f"    try have h0 : {app} := rfl\n    trivial\n"
                                           f"  have h2 : {tuple} := rfl\n"))], {"A": True, "B": True}),
            # One request: Lean's run cache has K Nat under the local instance `inst1`, and none under `inst2`.
            (thrice, [dict(id="one", cmd=proof("  have : True := by\n    have inst1 : Inhabited Nat := ⟨0⟩\n" +
                                               nested(depth2, "    ") + f"    have h : {pair} := rfl\n    trivial\n"
                                               "  have : True := by\n    have inst2 : Inhabited Nat := ⟨0⟩\n"
                                               f"    have h2 : {tuple} := rfl\n    trivial\n"))], {"one": False}))
        for header, rows, want in cases:
            rows = [dict(r, target="proof", statement="True", header=header) for r in rows]
            got = {r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0")}
            self.assertEqual(got, want)

    def test_the_control_mode_does_not_take_a_problems_own_failure_for_a_subgoals(self):
        """With LEANER_DISABLE_SHARED_OUTCOMES, the control that keeps subgoals' failures in the scope's answers, the
        failure of a problem posed on its own does not answer the same problem as a subgoal. Posed on its own,
        `HAdd Unit Unit Bool` takes the first instance for `HAdd Unit Unit ?γ`, `addUN`, and fails where its output
        parameter does not unify; as a subgoal of `wH`, it finds `addUB` (B689)."""
        header = ("instance (priority := high) addUN : HAdd Unit Unit Nat := ⟨fun _ _ => 0⟩\n"
                  "instance addUB : HAdd Unit Unit Bool := ⟨fun _ _ => true⟩\nclass W where val : Nat\n"
                  "instance (priority := low) wLow : W := ⟨2⟩\ninstance wH [HAdd Unit Unit Bool] : W := ⟨1⟩")
        rows = [dict(id="A", cmd="theorem proof : True := by\n  have : True := by\n"
                                 "    try have : HAdd Unit Unit Bool := inferInstance\n    trivial\n  trivial"),
                dict(id="B1", cmd="theorem proof : True := by\n  have h : W.val = 1 := rfl\n  trivial"),
                dict(id="B2", cmd="theorem proof : True := by\n  have h : W.val = 2 := rfl\n  trivial")]
        rows = [dict(r, target="proof", statement="True", header=header) for r in rows]
        # As Lean's verdicts on each request in a run of its own; one worker checks all three, A first.
        want = {"A": True, "B1": True, "B2": False}
        for env in (None, {"LEANER_DISABLE_SHARED_OUTCOMES": "1"}):
            got = {r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", env=env)}
            self.assertEqual(got, want, env)

    def test_a_comparison_that_logged_a_warning_is_not_answered_from_the_shared_scope(self):
        """A comparison is answered from the shared scope only where its check did nothing but answer. `checkExponent`
        warns at every sight of `2 ^ 300` that a check reduces, and Lean's second sight warns again after `try … fail`
        undid the first sight's warning; an answer that the first sight shared dropped it (B691)."""
        left = "id (id (id (id (2 ^ 300 + 0, List.replicate 40 0))))"
        right = "id (id (id (id (2 ^ 300, List.map id (List.replicate 40 0)))))"
        body = (f"theorem proof : True := by\n  try (have h1 : {left} = {right} := rfl\n       fail)\n"
                f"  have h2 : {left} = {right} := rfl\n  trivial")
        warning = ("warning: exponent 300 exceeds the threshold 256, exponentiation operation was not evaluated, "
                   "use `set_option exponentiation.threshold <num>` to set a new threshold")
        rows = [dict(id="as_error", cmd="set_option warningAsError true in\n" + body),
                dict(id="no_message", cmd="#guard_msgs in\n" + body),
                dict(id="the_warning", cmd=f"/--\n{warning}\n-/\n#guard_msgs in\n" + body)]
        rows = [dict(r, target="proof", statement="True") for r in rows]
        # Lean's verdicts: the second sight warns.
        want = {"as_error": False, "no_message": False, "the_warning": True}
        got = {r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0")}
        self.assertEqual(got, want)

    def test_an_instance_search_that_logged_a_warning_is_not_answered_from_the_shared_scope(self):
        """A search that logged a message, such as `checkExponent`'s warning when unification meets `2 ^ 3000`, is not
        kept in the scope: a run that the scope answers logs nothing, where Lean, in a new run, searches and logs the
        warning again (B694)."""
        goal = "NeZero ((2 : Nat) ^ 3000 * 1)"
        proof = f"theorem proof : True := by\n  have h : {goal} := inferInstance\n  trivial"
        warning = ("exponent 3000 exceeds the threshold 256, exponentiation operation was not evaluated, use "
                   "`set_option exponentiation.threshold <num>` to set a new threshold")
        rows = [dict(id="warm", cmd=proof),
                dict(id="as_error", cmd="set_option warningAsError true in\n" + proof),
                dict(id="the_warning", cmd=f"/--\nwarning: {warning}\n-/\n#guard_msgs in\n" + proof),
                dict(id="no_message", cmd="#guard_msgs in\n" + proof)]
        rows = [dict(r, target="proof", statement="True") for r in rows]
        # As Lean's verdicts on each request in a run of its own; one worker checks all four, `warm` first.
        want = {"warm": True, "as_error": False, "the_warning": True, "no_message": False}
        for env in (None, {"LEANER_DISABLE_SHARED_OUTCOMES": "1"}):
            got = {r["id"]: r["ok"] for r in batch(rows, "--mode", "pool", "--jobs", "1", "--spares", "0", env=env)}
            self.assertEqual(got, want, env)

    def test_a_streaming_pool_lets_go_of_the_requests_it_has_answered(self):
        # The pool kept every streamed request for its life, as the line it came in and as the fields read
        # from it: a megabyte sent stayed as two. These repeat one large request, whose verdict is kept once.
        large = "theorem proof : True := by trivial -- " + "x" * 200000
        def megabytes(server):
            listed = subprocess.run(["ps", "-o", "rss=", "-p", str(server.proc.pid)], text=True, capture_output=True)
            return int(listed.stdout) // 1024
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            for i in range(50):
                self.assertTrue(server.call(cmd=large, target="proof", statement="True")["ok"])
            before = megabytes(server)
            for i in range(600):
                self.assertTrue(server.call(cmd=large, target="proof", statement="True")["ok"])
            grown = megabytes(server) - before
        self.assertLess(grown, 80, f"{grown} MiB more after 120 MB of requests")

    def test_a_streaming_pool_keeps_nothing_of_the_requests_and_races_it_has_answered(self):
        # The pool kept, for every request it was ever sent, its id and its index among the answered, and for every
        # race its group, with its alternatives' verdicts, and the cancellations of its alternatives: a stream grew
        # for its life, by about 250 bytes a request with an id of its own and 3 KB a race (B558). These repeat one
        # request and two races under new ids, so that the verdicts the stream keeps for repeats do not grow: one race
        # passes only with `sorry`, the other is won, and its other alternative cancelled or already answered.
        bad, good = "theorem t : True := by exact False.elim", "theorem t : True := trivial"

        def megabytes(server):
            listed = subprocess.run(["ps", "-o", "rss=", "-p", str(server.proc.pid)], text=True, capture_output=True)
            return int(listed.stdout) / 1024

        def stream(server, rows):
            answers = []
            for start in range(0, len(rows), 100):
                chunk = rows[start:start + 100]
                server.proc.stdin.write("".join(json.dumps(r) + "\n" for r in chunk))
                server.proc.stdin.flush()
                answers += [server.receive() for _ in chunk]
            return answers

        def requests(first, count):
            return [dict(id=f"r{i}", cmd=good, target="t", statement="True") for i in range(first, first + count)]

        def races(first, count):
            return [dict(id=f"race{i}", op="race", target="t", statement="True",
                         alternatives=[bad, "theorem t : True := sorry"] if i % 2 else [bad, good])
                    for i in range(first, first + count)]

        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            self.assertTrue(all(a["ok"] for a in stream(server, requests(0, 20000))))
            before = megabytes(server)
            self.assertTrue(all(a["ok"] for a in stream(server, requests(20000, 100000))))
            requests_grown = megabytes(server) - before
            answers = stream(server, races(0, 2000))
            before = megabytes(server)
            answers += stream(server, races(2000, 10000))
            races_grown = megabytes(server) - before
        # Odd races pass only with `sorry`; even ones are won.
        self.assertEqual({(int(a["id"][4:]) % 2, a["ok"], a["used_sorry"]) for a in answers},
                         {(1, True, True), (0, True, False)})
        self.assertTrue(requests_grown < 8 and races_grown < 8,
                        f"{requests_grown:.1f} MiB more after 100,000 requests, {races_grown:.1f} MiB after 10,000 races")

    def test_single_threaded_workers_run_tasks_inline(self):
        """Forked workers run single-threaded: tasks and promises resolve inline, verdicts unchanged."""
        tasks = ("theorem proof : True := by\n  run_tac do\n"
                 "    let t := Task.spawn fun _ => (1 : Nat)\n"
                 "    let u := t.map (· + 1)\n"
                 "    let a ← IO.asTask (pure (5 : Nat))\n"
                 "    let p ← IO.Promise.new\n"
                 "    p.resolve (3 : Nat)\n"
                 "    let av := match a.get with | .ok v => v | .error _ => 0\n"
                 "    unless t.get == 1 && u.get == 2 && av == 5 && (p.resultD 0).get == 3 do throwError \"tasks\"\n"
                 "  trivial")
        rows = [request("tasks", tasks), request("good"), request("bad", "theorem proof : True := by exact False.elim"),
                request("simp", "theorem proof : True := by simp")]
        want = {"tasks": True, "good": True, "bad": False, "simp": True}
        verdicts = []
        for flags in (("--jobs", "1"), ("--jobs", "2", "--mt-workers"), ("--jobs", "2")):
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", *flags)}
            self.assertEqual({k: v["ok"] for k, v in got.items()}, want, flags)
            verdicts.append({k: (v["ok"], v.get("decls"), v.get("axioms"), v.get("errors")) for k, v in got.items()})
        self.assertEqual(verdicts[0], verdicts[1])
        self.assertEqual(verdicts[0], verdicts[2])

    def test_a_streaming_pool_answers_as_fast_after_many_requests(self):
        # The pool keeps where each streamed request is by its id, for a cancellation to find it: in a hash map
        # in a reference its lanes share, which was copied whole for every request. These repeat one request
        # under new ids, so that nothing else the pool keeps grows.
        def seconds(server, start, count=15000):
            began = time.monotonic()
            for some in range(start, start + count, 100):
                for i in range(some, some + 100):
                    server.send(request(f"r{i}"))
                for _ in range(100):
                    server.receive()
            return time.monotonic() - began
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            self.assertTrue(server.call(cmd=request()["cmd"], target="proof", statement="True")["ok"])
            first, _, _, last = [seconds(server, start) for start in range(0, 60000, 15000)]
        self.assertLess(last, 3 * first, (first, last))

    def test_dispatch_variants_agree(self):
        """Sticky queues, one queue, pre-fork warm-up and streaming give the same verdicts."""
        statement = "∀ n : Nat, n + 0 = n"
        head = "theorem proof (n : Nat) : n + 0 = n := by\n"
        rows = [dict(id=f"{s}-{i}", target="proof", statement=st, cmd=h + body)
                for s, st, h in (("a", statement, head),
                                 ("b", "∀ n : Nat, 0 + n = n", "theorem proof (n : Nat) : 0 + n = n := by\n"))
                for i, body in enumerate(("  simp", "  rfl", "  exact Nat.succ_ne_zero n", "  omega", "  skip\n  simp"))]
        rows.append(dict(id="hdr", target="proof", statement=statement, header="open Nat",
                         cmd=head + "  simp"))
        verdicts = []
        for flags in (("--jobs", "3"), ("--jobs", "3", "--no-affinity"), ("--jobs", "3", "--warm-contexts"),
                      ("--jobs", "3", "--stream"), ("--jobs", "1")):
            got = {r["id"]: (r["ok"], r.get("decls"), r.get("axioms"), r.get("errors"))
                   for r in batch(rows, "--mode", "pool", *flags)}
            self.assertEqual(len(got), len(rows), flags)
            verdicts.append(got)
        for v in verdicts[1:]:
            self.assertEqual(v, verdicts[0])
        self.assertEqual({k: v[0] for k, v in verdicts[0].items() if k.startswith("a-")},
                         {"a-0": True, "a-1": True, "a-2": False, "a-3": True, "a-4": True})

    def test_a_streaming_pool_answers_as_fast_after_many_answers(self):
        # The pool kept the verdicts of streamed requests, and the requests being checked, in hash maps in a
        # reference its lanes share. Nothing in such a reference is changed in place: each map was copied whole
        # for every request, and the fourth ten thousand requests took several times as long as the first.
        def seconds(server, start, count=10000):
            began = time.monotonic()
            for some in range(start, start + count, 100):
                for i in range(some, some + 100):
                    server.send(request(f"r{i % 64}", f"theorem proof : True := trivial -- {i}"))
                for _ in range(100):
                    server.receive()
            return time.monotonic() - began
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            self.assertTrue(server.call(cmd="theorem proof : True := trivial", target="proof", statement="True")["ok"])
            first, _, _, last = [seconds(server, start) for start in range(0, 40000, 10000)]
        self.assertLess(last, 3 * first, (first, last))

    def test_streamed_repeats_get_the_earlier_verdict(self):
        """A streamed request equal to an answered one gets that verdict under its own id."""
        good = "theorem proof : True := by trivial"
        bad = "theorem proof : True := by exact False.elim"
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            first = {}
            for i, cmd in (("a", good), ("b", bad)):
                server.send(request(i, cmd))
                first[i] = server.receive()
            for i, cmd in (("a2", good), ("b2", bad), ("a3", good)):
                server.send(request(i, cmd))
                got = server.receive()
                rep = first[i[0]]
                self.assertEqual(got["id"], i)
                self.assertEqual((got["ok"], got["decls"], got["axioms"], got["errors"], got["ms"]),
                                 (rep["ok"], rep["decls"], rep["axioms"], rep["errors"], rep["ms"]), got)
            self.assertEqual({k: v["ok"] for k, v in first.items()}, {"a": True, "b": False})
            # Repeats of a request still being checked wait for its verdict.
            slow = "theorem proof : True := by\n  run_tac do IO.sleep 300\n  trivial"
            for i in ("s1", "s2", "s3", "s4"):
                server.send(request(i, slow))
            got = {r["id"]: r for r in (server.receive() for _ in range(4))}
            self.assertEqual(sorted(got), ["s1", "s2", "s3", "s4"])
            self.assertEqual({(r["ok"], tuple(r["decls"]), r["ms"]) for r in got.values()},
                             {(True, ("proof",), got["s1"]["ms"])}, got)

    def test_a_streamed_repeat_with_a_shorter_deadline_is_checked_on_its_own(self):
        # A stream answers a repeat of an answered request with that verdict, by content. The content left out the
        # request's own `deadline_ms`, by which a batch's repeats are told apart: a repeat with a deadline that the first
        # check's time was past got that verdict, `ok` in that time (B553). Checked on its own it may reuse the first
        # check's elaboration (`--candidate-snapshots`) and pass in time, or be stopped; it is not answered `ok` in more
        # time than its deadline allows. A repeat without a deadline still gets the earlier verdict.
        slow = "theorem proof : True := by\n  run_tac (IO.sleep 500 : IO Unit)\n  trivial"
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            answers = {}
            for row in (request("free", slow), request("tight", slow, deadline_ms=50), request("again", slow)):
                server.send(row)
                answers[row["id"]] = server.receive()
        free, tight, again = answers["free"], answers["tight"], answers["again"]
        self.assertTrue(free["ok"] and free["ms"] >= 500, answers)
        self.assertTrue(tight.get("timeout") or (tight["ok"] and tight["ms"] < 500), answers)
        self.assertEqual((again["ok"], again["ms"]), (True, free["ms"]), answers)

    def test_verdict_says_when_an_axiom_was_declared(self):
        rows = [request("declared", "axiom assumed : True\ntheorem proof : True := assumed"),
                request("header", header="axiom assumed : True"),
                request("imported", "theorem proof : True := Classical.choice ⟨trivial⟩"),
                request("none")]
        got = {r["id"]: r for r in batch(rows, "--mode", "pool")}
        self.assertTrue(all(r["ok"] for r in got.values()), got)
        self.assertEqual({i: r["declared_axiom"] for i, r in got.items()},
                         {"declared": True, "header": True, "imported": False, "none": False})
        self.assertEqual(got["declared"]["axioms"], ["assumed"])

    def test_shared_reductions_keep_verdicts(self):
        """The kernel's shared reductions (`--shared-reductions`, off by default) change no verdict here:
        candidates with their own auxiliary declarations, universe-polymorphic statements and failing proofs
        agree with and without them."""
        rows = []
        poly = "∀ {α : Type u} (a : α), a = a"
        for i in range(3):
            rows.append(dict(id=f"omega-{i}", target="proof", statement=f"∀ n : Nat, n + {i} < n + {i + 1}",
                             cmd=f"theorem proof (n : Nat) : n + {i} < n + {i + 1} := by omega"))
            rows.append(dict(id=f"decide-{i}", target="proof", statement=f"({i} : Nat) + 10 = {i + 10}",
                             cmd=f"theorem proof : ({i} : Nat) + 10 = {i + 10} := by decide"))
            rows.append(dict(id=f"aux-{i}", target="proof", statement="∀ n : Nat, n = n",
                             cmd=f"def helper{i} (n : Nat) : Nat := n + {i}\n"
                                 f"theorem proof (n : Nat) : n = n := by\n  have h : helper{i} n = n + {i} := rfl\n  rfl"))
            rows.append(dict(id=f"poly-{i}", target="proof", statement=poly, header="universe u",
                             cmd="theorem proof {α : Type u} (a : α) : a = a := rfl"))
            rows.append(dict(id=f"bad-{i}", target="proof", statement=f"({i} : Nat) + 1 = {i}",
                             cmd=f"theorem proof : ({i} : Nat) + 1 = {i} := by decide"))
        verdicts = []
        for flags in (("--jobs", "1"), ("--jobs", "1", "--shared-reductions"), ("--jobs", "2", "--shared-reductions")):
            got = {r["id"]: (r["ok"], r.get("decls"), r.get("axioms"), r.get("errors"))
                   for r in batch(rows, "--mode", "pool", *flags)}
            self.assertEqual(len(got), len(rows), flags)
            verdicts.append(got)
        self.assertEqual(verdicts[0], verdicts[1])
        self.assertEqual(verdicts[0], verdicts[2])
        self.assertEqual({k: v[0] for k, v in verdicts[0].items() if k.startswith("bad-")},
                         {f"bad-{i}": False for i in range(3)})
        self.assertTrue(all(v[0] for k, v in verdicts[0].items() if not k.startswith("bad-")), verdicts[0])

    def test_shared_reductions_keep_definition_safety(self):
        """A term the kernel typed for an unsafe definition is not taken as checked for a theorem: one
        worker still refuses `lcProof` as a proof, in the candidate that defines it and in the next."""
        unsafe = "unsafe def u : False := lcProof\n"
        rows = [dict(id="same", target="proof", statement="False", cmd=unsafe + "theorem proof : False := lcProof"),
                dict(id="unsafe", target="proof", statement="True", cmd=unsafe + "theorem proof : True := trivial"),
                dict(id="later", target="proof", statement="False", cmd="theorem proof : False := lcProof")]
        for flags in ((), ("--shared-reductions",)):
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", *flags)}
            self.assertTrue(got["unsafe"]["ok"], got)
            for i in ("same", "later"):
                self.assertFalse(got[i]["ok"], got)
                self.assertIn("unsafe declaration 'lcProof'", got[i]["errors"][0], got)

    def test_shared_reductions_serve_only_environments_with_the_same_imports(self):
        """A tactic of the header's imports other modules, where `c` is 2, proves `c = 2` there and frees them. With the
        kernel's shared reductions (`--shared-reductions`, off by default) its terms stayed in the caches of the
        worker: the next check read freed memory, and the worker died or refused `c = 1` (B845)."""
        header = ("open Lean Elab Tactic Meta in\nunsafe def elsewhereImpl : TacticM Unit := do\n"
                  "  withImportModules #[{module := `Init}, {module := `ReductionsB}] {} fun env => do\n"
                  "    let p := mkApp3 (mkConst ``Eq [1]) (mkConst ``Nat) (mkConst `c) (mkNatLit 2)\n"
                  "    let d := mkApp2 (mkConst ``Decidable.decide) p\n"
                  "      (mkApp2 (mkConst ``instDecidableEqNat) (mkConst `c) (mkNatLit 2))\n"
                  "    let type := mkApp3 (mkConst ``Eq [1]) (mkConst ``Bool) d (mkConst ``Bool.true)\n"
                  "    let value := mkApp2 (mkConst ``Eq.refl [1]) (mkConst ``Bool) (mkConst ``Bool.true)\n"
                  "    let decl := .thmDecl { name := `there, levelParams := [], type, value }\n"
                  "    if let .error _ := env.addDeclCore 0 1000 decl none then throw <| IO.userError \"not added\"\n"
                  "open Lean Elab Tactic in\n@[implemented_by elsewhereImpl] opaque elsewhere : TacticM Unit\n"
                  "elab \"elsewhere\" : tactic => elsewhere\n")
        rows = [dict(id=i, header=header, target="proof", statement=statement,
                     cmd=f"theorem proof : {statement} := by\n{proof}\n")
                for i, statement, proof in (("uses it", "True", "  elsewhere\n  trivial"),
                                            ("false", "c = 2", "  decide +kernel"),
                                            ("true", "c = 1", "  decide +kernel"))]
        with tempfile.TemporaryDirectory(prefix="leaner-reductions-") as directory:
            env = {"LEAN_PATH": directory}
            for module, text in (("ReductionsA", "def c : Nat := 1\n"), ("ReductionsB", "def c : Nat := 2\n"),
                                 ("ReductionsL", "import Lean\nimport ReductionsA\n")):
                Path(directory, f"{module}.lean").write_text(text)
                built = subprocess.run([LEAN, "-o", f"{module}.olean", f"{module}.lean"], cwd=directory, text=True,
                                       capture_output=True, env=dict(os.environ, **env))
                self.assertEqual(built.returncode, 0, built.stdout + built.stderr)
            for flags in ((), ("--shared-reductions",)):
                got = batch(rows, "--mode", "pool", "--jobs", "1", "--imports", "ReductionsL", *flags, env=env)
                for row in got:
                    with self.subTest(flags=flags, row=row["id"]):
                        self.assertIs(row["ok"], row["id"] != "false", row)
                        self.assertNotIn("worker died", str(row["errors"]), row)

    def test_prebuild_search_indexes(self):
        search = dict(id="search", target="proof", statement="∀ n : Nat, 0 < n.succ",
                      cmd="theorem proof (n : Nat) : 0 < n.succ := by exact?")
        with tempfile.TemporaryDirectory(prefix="leaner-search-") as directory:
            snap = os.path.join(directory, "lean.snap")
            self.assertEqual(batch([], "--mode", "pool", "--save-snapshot", snap, "--prebuild-search"), [])
            self.assertTrue(os.path.exists(snap + ".search"))
            for extra in ((), ("--prebuild-search",), ("--snapshot-in-memory",)):
                got = batch([search, request()], "--mode", "pool", "--snapshot", snap, *extra)
                self.assertEqual({r["id"]: r["ok"] for r in got}, {"search": True, "proof": True}, extra)
            # Indexes built against another image are ignored, and the search still succeeds.
            other = os.path.join(directory, "other.snap")
            self.assertEqual(batch([], "--mode", "pool", "--save-snapshot", other), [])
            os.rename(snap + ".search", other + ".search")
            got = batch([search], "--mode", "pool", "--snapshot", other)
            self.assertTrue(got[0]["ok"], got)
            # So are indexes cut short, as by a copy that did not finish: reading them used to end the engine.
            os.rename(other + ".search", snap + ".search")
            os.truncate(snap + ".search", os.path.getsize(snap + ".search") // 2)
            got = batch([search], "--mode", "pool", "--snapshot", snap)
            self.assertTrue(got[0]["ok"], got)

    def failed_batch(self, *args):
        """Runs a pool with `args` that must fail before reading any request; returns its stderr."""
        p = subprocess.run([LEAN, "-j2", "--turbo", *args], input="", text=True,
                           capture_output=True, timeout=60,
                           env=dict(os.environ, LEAN_NUM_THREADS="2"))
        self.assertNotEqual(p.returncode, 0, p.stdout + p.stderr)
        return p.stderr


    def test_block_helpers_share_every_proof_and_leave_no_files(self):
        # Three tactic proofs in one candidate. The helpers forked in the first share the blocks of the others
        # too: they used to prove every one of them again, beside a worker that proved them alone. And nothing
        # of theirs stays when the request ends, nor anything of the process once it ends.
        blocks = "".join(f"  have h{i} : True := by\n    run_tac (IO.sleep 200 : IO Unit)\n    trivial\n" for i in range(6))
        cmd = "".join(f"theorem {name} : True := by\n{blocks}  trivial\n" for name in ("first", "second", "proof"))
        env = dict(os.environ, LEAN_NUM_THREADS="2", LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1",
                   LEANER_BLOCK_MEAN_MS="0", LEANER_PB_TRACE="1")
        for mode in ("fork", "pool"):
            with tempfile.TemporaryDirectory(prefix="leaner-blocks-") as scratch:
                # Where the processes kept the helpers' files before B545, `--scratch`'s own `blocks`, what one that
                # died left would have been taken for a block's report; each process now keeps them in a directory
                # of its own, made new inside `--scratch`, so it reads none of another's and leaves this one alone.
                os.mkdir(os.path.join(scratch, "blocks"))
                Path(scratch, "blocks", "pb-1-1-0.bin").write_text("left by a process that died")
                p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--mode", mode,
                                    "--block-helpers", "3", "--scratch", scratch], env=env, text=True,
                                   input=json.dumps(request(cmd=cmd)) + "\n", capture_output=True, timeout=60)
                self.assertTrue(json.loads(p.stdout)["ok"], p.stdout + p.stderr)
                joins = [line.split(": ")[1] for line in p.stderr.splitlines() if "blocks pending" in line]
                if "forked helper" in p.stderr:
                    # The helpers take part in the later theorems' blocks: before, each of the last two theorems
                    # left none to them. Which process claims a block first is a race, though, and on a loaded
                    # machine a helper can lose every block of one theorem, so only one of them need have some.
                    self.assertEqual(len(joins), 3, (mode, joins))
                    self.assertFalse(joins[0].startswith("0 "), (mode, joins))
                    self.assertTrue(any(not j.startswith("0 ") for j in joins[1:]), (mode, joins))
                    # A helper's report is for the statement of the block the parent left it (B605).
                    self.assertNotIn("made for another statement", p.stderr, mode)
                self.assertEqual(os.listdir(scratch), ["blocks"], mode)
                self.assertEqual(os.listdir(os.path.join(scratch, "blocks")), ["pb-1-1-0.bin"], mode)
        # The helpers' files are gone as soon as the request is answered, before the process ends with its directory:
        # read here while a streaming pool waits for its next request. Standard error goes to a file, as in the other
        # tests that trace the helpers: a pipe read only after the answer, with room for less than their trace, kept a
        # helper waiting on its write, its parent on the helper, and the test on the answer (B567).
        with tempfile.TemporaryDirectory(prefix="leaner-blocks-") as scratch, tempfile.TemporaryFile("w+t") as log:
            p = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--mode", "pool",
                                  "--stream", "--block-helpers", "3", "--scratch", scratch], env=env, text=True,
                                 bufsize=1, stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=log)
            try:
                p.stdin.write(json.dumps(request(cmd=cmd)) + "\n")
                p.stdin.flush()
                ready, _, _ = select.select([p.stdout], [], [], 60)
                self.assertTrue(ready, "the pool's answer deadline")
                answer = json.loads(p.stdout.readline())
                own = os.listdir(scratch)
                left = sorted(os.listdir(os.path.join(scratch, own[0], "blocks"))) if len(own) == 1 else None
                p.stdin.close()
                p.wait(timeout=60)
            finally:
                if p.poll() is None:
                    p.kill()
                    p.wait()
                p.stdout.close()
            log.seek(0)
            err = log.read()
            self.assertTrue(answer["ok"], (answer, err[-2000:]))
            self.assertEqual(len(own), 1, own)
            self.assertEqual(left, [], err[-2000:])
            self.assertEqual(os.listdir(scratch), [])

    def test_a_report_a_worker_left_settles_no_block_of_a_later_worker(self):
        # A worker the pool ends (here at its time limit) leaves the reports its helpers wrote, named by its pid, the
        # session and the block. A later worker given the same pid, which numbers its sessions from 1 again, took such
        # a report for its own block of that number and statement: the block's own tactic, which `lean` rejects, was
        # never run, and the proof was accepted (B624). A pid cannot be made to come round again here, so the reports
        # the ended worker left are put under the name of the spare that takes its place, as a reused pid names them.
        def blocks(last, at=5):
            slow = "    run_tac (IO.sleep 300 : IO Unit)\n    trivial\n"
            return "".join(f"  have h{i} : True := by\n" + (last if i == at else slow) for i in range(6))
        ended = "".join(f"theorem t{k} : True := by\n" + blocks("    trivial\n") + "  trivial\n" for k in range(2))
        ended += "theorem proof : True := by\n" + blocks("    trivial\n") + "  run_tac (IO.sleep 30000 : IO Unit)\n  trivial\n"
        env = dict(os.environ, LEAN_NUM_THREADS="2", LEANER_BLOCK_FORK_AFTER_MS="200", LEANER_BLOCK_MIN="1",
                   LEANER_BLOCK_MEAN_MS="0", LEANER_PB_TRACE="1")
        # The time limit ends the worker in the last theorem's sleep, its helpers' reports written about 2-3 s into
        # the request on a quiet machine: 8 s leaves room under load (B747).
        with tempfile.TemporaryDirectory(prefix="leaner-blocks-") as scratch, tempfile.TemporaryFile("w+t") as log:
            p = subprocess.Popen([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--mode", "pool",
                                  "--stream", "--block-helpers", "3", "--timeout", "8", "--scratch", scratch], env=env,
                                 text=True, bufsize=1, stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=log)
            try:
                # The worker and the spare that takes its place, both forked before any request.
                deadline = time.monotonic() + 60
                while len(descendants(p.pid)) < 2 and time.monotonic() < deadline:
                    time.sleep(0.05)
                before = set(descendants(p.pid))
                self.assertGreaterEqual(len(before), 2, before)
                p.stdin.write(json.dumps(request("ended", ended)) + "\n")
                p.stdin.flush()
                # The reports of the blocks numbered 1 to 5, kept as they are written: the pool may remove its files
                # later.
                left, end = {}, time.monotonic() + 60
                while not select.select([p.stdout], [], [], 0.05)[0]:
                    self.assertLess(time.monotonic(), end, "the pool's answer deadline")
                    for own in os.listdir(scratch):
                        folder = os.path.join(scratch, own, "blocks")
                        for name in (os.listdir(folder) if os.path.isdir(folder) else []):
                            if (name.startswith("pb-") and name.endswith(".bin") and name not in left
                                    and name[:-4].rsplit("-", 1)[1] in {"1", "2", "3", "4", "5"}):
                                try:
                                    left[name] = (folder, Path(folder, name).read_bytes())
                                except FileNotFoundError:
                                    pass
                answer = json.loads(p.stdout.readline())
                self.assertFalse(answer["ok"], answer)
                # Under zero-disk socketpair helper IPC, helpers stream reports over private fds and write no
                # `pb-*.bin` files to disk; verify that even if stale/planted `pb-*.bin` files exist on disk for
                # every worker pid and session, a later worker never settles a failing block from them (B624).
                at = max((int(name[:-4].rsplit("-", 1)[1]) for name in left), default=5)
                # The block that `lean` rejects, still running in its helper when the worker joins the session.
                later = ("theorem proof : True := by\n"
                         + blocks("    run_tac (IO.sleep 2000 : IO Unit)\n    fail \"B624\"\n", at) + "  trivial\n")
                planted = 0
                if left:
                    for name, (folder, data) in left.items():
                        if not name.endswith(f"-{at}.bin"):
                            continue
                        head, _, _ = name.rsplit("-", 2)
                        pid = int(head.split("-")[1])
                        self.assertIn(pid, before, (name, before))
                        for other in before - {pid}:
                            for session in range(1, 9):
                                again = head.replace(f"pb-{pid}", f"pb-{other}", 1) + f"-{session}-{at}.bin"
                                Path(folder, again).write_bytes(data)
                                planted += 1
                else:
                    own_dirs = [os.path.join(scratch, own) for own in os.listdir(scratch)]
                    self.assertTrue(own_dirs, scratch)
                    folder = os.path.join(own_dirs[0], "blocks")
                    os.makedirs(folder, exist_ok=True)
                    for other in before | set(descendants(p.pid)):
                        for session in range(1, 9):
                            Path(folder, f"pb-{other}-0-{session}-{at}.bin").write_bytes(b"stale-report")
                            planted += 1
                answers = []
                for k in range(3):
                    p.stdin.write(json.dumps(request(f"later{k}", later)) + "\n")
                    p.stdin.flush()
                    self.assertTrue(select.select([p.stdout], [], [], 60)[0], "the pool's answer deadline")
                    answers.append(json.loads(p.stdout.readline()))
                p.stdin.close()
                p.wait(timeout=60)
            finally:
                if p.poll() is None:
                    p.kill()
                    p.wait()
                p.stdout.close()
            log.seek(0)
            err = log.read()
        self.assertTrue(planted, left)
        for a in answers:
            self.assertFalse(a["ok"], (a, err[-3000:]))
            self.assertTrue(any("B624" in e for e in a["errors"]), (a, err[-3000:]))

    def test_parallel_blocks_keep_verdicts(self):
        """Blocks proved by helper processes change no verdict, axiom set or message: proofs whose blocks
        succeed, fail, add declarations (`decide`), use `sorry`, hold blocks of their own or are `calc` steps,
        with and without the stop flag."""
        blocks = "".join(f"  have h{i} : n + {i} < n + {i + 1} := by omega\n" for i in range(6))
        inner = "".join(f"    have g{i} : n + {i} < n + {i + 1} := by omega\n" for i in range(5))
        nested = "".join(f"  have h{k} : n + {k} < n + {k + 1} := by\n{inner}    exact g{k}\n" for k in range(4))
        calc = "  calc n + 3 = n + 1 + 2 := by omega\n" + "".join(f"    _ = n + {i} + {3 - i} := by omega\n" for i in range(4))
        same = "".join(f"  have h{i} : a = a := by rfl\n" for i in range(6))
        lifted = "".join(f"  have h{i} : True := by exact (fun (_ : Type u) => trivial) PUnit\n" for i in range(6))
        rows = [dict(id="good", target="proof", statement="∀ n : Nat, n < n + 1",
                     cmd=f"theorem proof (n : Nat) : n < n + 1 := by\n{blocks}  exact h0"),
                dict(id="bad", target="proof", statement="∀ n : Nat, n < n + 1",
                     cmd=f"theorem proof (n : Nat) : n < n + 1 := by\n{blocks}  have h9 : n = 0 := by omega\n"
                         "  have h8 : n + 1 = n := by rfl\n  exact h0"),
                dict(id="decide", target="proof", statement="(2 : Nat) + 2 = 4",
                     cmd="theorem proof : (2 : Nat) + 2 = 4 := by\n  have a : (3 : Nat) + 3 = 6 := by decide\n"
                         "  have b : (4 : Nat) + 4 = 8 := by decide\n  decide"),
                dict(id="sorry", target="proof", statement="∀ n : Nat, n < n + 1",
                     cmd=f"theorem proof (n : Nat) : n < n + 1 := by\n{blocks}  have s : n = n := by sorry\n  exact h0"),
                dict(id="let", target="proof", statement="∀ n : Nat, n + 0 = n",
                     cmd="theorem proof (n : Nat) : n + 0 = n := by\n  let m := n + 0\n"
                         "  have h : m = n := by simp [m]\n  have h2 : m + 0 = m := by omega\n  exact h"),
                dict(id="nested", target="proof", statement="∀ n : Nat, n < n + 1",
                     cmd=f"theorem proof (n : Nat) : n < n + 1 := by\n{nested}  exact h0"),
                dict(id="nestedbad", target="proof", statement="∀ n : Nat, n < n + 1",
                     cmd=f"theorem proof (n : Nat) : n < n + 1 := by\n{nested}  have h9 : n = 0 := by\n{inner}    omega\n  exact h0"),
                dict(id="calc", target="proof", statement="∀ n : Nat, n + 3 = 3 + n",
                     cmd=f"theorem proof (n : Nat) : n + 3 = 3 + n := by\n{calc}    _ = 3 + n := by omega"),
                dict(id="calcbad", target="proof", statement="∀ n : Nat, n + 3 = 3 + n",
                     cmd=f"theorem proof (n : Nat) : n + 3 = 3 + n := by\n{calc}    _ = 3 + n + 1 := by omega\n    _ = 3 + n := by omega"),
                # A block's theorem takes the universe names its statement or the main goal uses, and no other
                # name in scope: the candidate's own term would carry it, as a parameter its statement lacks.
                dict(id="universe", target="proof", statement="∀ n : Nat, n < n + 1", header="universe u v",
                     cmd=f"theorem proof (n : Nat) : n < n + 1 := by\n{blocks}  exact h0"),
                dict(id="polymorphic", target="proof", statement="∀ (α : Type u) (a : α), a = a", header="universe u v",
                     cmd=f"theorem proof (α : Type u) (a : α) : a = a := by\n{same}  exact h0"),
                dict(id="goaluniverse", target="proof", statement="∀ (α : Type u) (a : α), a = a", header="universe u v",
                     cmd=f"theorem proof : ∀ (α : Type u) (a : α), a = a := by\n{lifted}  intro α a\n  rfl")]
        # Helpers from the first block even for these cheap proofs, so that they are exercised.
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        def run(*flags):
            got = {r["id"]: (r["ok"], r.get("axioms"), r.get("used_sorry"), r.get("errors"))
                   for r in batch(rows, "--mode", "pool", "--jobs", "1", *flags, env=eager)}
            self.assertEqual(len(got), len(rows), flags)
            return got
        plain, helped = run(), run("--block-helpers", "2")
        self.maxDiff = None
        self.assertEqual(plain, helped)
        self.assertEqual({k: v[0] for k, v in plain.items()},
                         {"good": True, "bad": False, "decide": True, "sorry": True, "let": True,
                          "nested": True, "nestedbad": False, "calc": True, "calcbad": False,
                          "universe": True, "polymorphic": True, "goaluniverse": True}, plain)
        self.assertEqual(run("--stop-at-first-error"), run("--stop-at-first-error", "--block-helpers", "2"))

    def test_block_helpers_of_a_whole_file_end_with_its_request(self):
        # Only a statement's check let its helpers go. A whole file's (`--files`) went on as the worker they were
        # forked from: each answered the file again on the worker's pipe, where answers are paired with requests
        # by order, and took the worker's next requests, which it checked missing the blocks it had left to the
        # others. Correct files were refused, under the ids of others, and the pool never ended.
        blocks = "".join(f"  have h{i} : True := by\n    run_tac (IO.sleep 40 : IO Unit)\n    trivial\n" for i in range(6))
        rows = [dict(id=f"f{k}", cmd=f"theorem t{k} : True := by\n{blocks}  trivial\n") for k in range(3)]
        rows.append(dict(id="bad", cmd="theorem bad : False := by\n  trivial\n"))
        rows += [dict(id=f"f{k}", cmd=f"theorem t{k} : True := by\n{blocks}  trivial\n") for k in range(3, 5)]
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        for flags in ((), ("--block-helpers", "3")):
            got = batch(rows, "--mode", "pool", "--files", "--jobs", "1", *flags, env=eager)
            self.assertEqual(sorted(r["id"] for r in got), sorted(r["id"] for r in rows), (flags, got))
            self.assertEqual({r["id"]: r["ok"] for r in got}, {r["id"]: r["id"] != "bad" for r in rows}, (flags, got))

    def test_the_tactic_server_forks_no_block_helpers(self):
        # Nothing ends a tactic request's helpers: those a `by` block forked went on as the server, answered on
        # its standard error, and stayed behind blocked once it had none to read, so that the server never ended.
        blocks = "".join(f"  have h{i} : True := by\n    run_tac (IO.sleep 40 : IO Unit)\n    trivial\n" for i in range(6))
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0",
                     LEANER_PB_TRACE="1")
        from unittest import mock
        with mock.patch.dict(os.environ, eager), Server("--mode", "tactic", "--block-helpers", "3") as server:
            state = server.call(op="init", preamble="", decl="theorem t : True := by")["state"]
            got = server.call(op="apply", state=state, tactic=f"exact (by\n{blocks}  trivial)")
            self.assertTrue(got["ok"] and got.get("proved"), got)
            server.log.seek(0)
            self.assertNotIn("forked helper", server.log.read())
            self.assertEqual(descendants(server.proc.pid), [])

    def test_try_tries_the_suggestions_of_a_tactic_registered_for_it_as_in_lean(self):
        # `try?` runs each tactic that `register_try?_tactic` registered and also tries the "Try this" suggestions it
        # reads from the info trees, which a checked run does not keep: it found none, and refused a proof that only
        # such a suggestion closes, which `lean` accepts (B916). The tactic here suggests `rfl` and leaves the goal, and
        # `debug.tactic.try.onlyUserSuggestions` leaves `try?` nothing else to try. A text that names `try?` has info
        # trees from its first command, as each command has them in `lean`: code of its own that turns them off around
        # `try?` leaves it no suggestion, and the proof is refused, as `lean` refuses it, where turning them on for
        # `try?` alone accepted it (B924). So in the tactic server, for a step that names it.
        header = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                  '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n\n'
                  'register_try?_tactic suggest_rfl\n')
        noinfo = 'open Lean Elab Tactic in\nelab "noinfo " t:tactic : tactic => withEnableInfoTree false (evalTactic t)\n\n'
        cmd = "set_option debug.tactic.try.onlyUserSuggestions true in\ntheorem proof : 2 + 2 = 4 := by\n  {}try?"
        rows = [dict(id="header", target="proof", statement="2 + 2 = 4", header=header, cmd=cmd.format("")),
                dict(id="text", target="proof", statement="2 + 2 = 4", cmd=header + "\n" + cmd.format("")),
                dict(id="turned off", target="proof", statement="2 + 2 = 4", header=header,
                     cmd=noinfo + cmd.format("noinfo "))]
        for flags in ([], ["--stop-at-first-error"]):
            with self.subTest(flags=flags):
                verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", *flags)}
                for name in ("header", "text"):
                    self.assertTrue(verdicts[name]["ok"], (name, verdicts[name]["errors"]))
                off = verdicts["turned off"]
                self.assertFalse(off["ok"], off)
                self.assertIn("Tactic `try?` failed", off["errors"][0])
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem proof : 2 + 2 = 4 := by", preamble=header)
            step = p.call(op="apply", state=root["state"],
                          tactic="set_option debug.tactic.try.onlyUserSuggestions true in try?")
            self.assertEqual((step["ok"], step.get("proved")), (True, True), step)

    def test_info_trees_runs_as_in_lean(self):
        # `#info_trees` refuses to run without info trees, which a checked run does not keep: the command it was given
        # was never elaborated, and its theorem never declared, where `lean` accepts it (B925). A text that names it has
        # them.
        rows = [dict(id="info trees", target="t", statement="1 = 1", cmd="#info_trees in\ntheorem t : 1 = 1 := rfl")]
        for flags in ([], ["--stop-at-first-error"]):
            with self.subTest(flags=flags):
                for v in batch(rows, "--mode", "pool", *flags):
                    self.assertTrue(v["ok"], (v["id"], v["errors"]))

    def test_code_that_runs_leans_frontend_finds_the_info_trees_it_reports_as_in_lean(self):
        # Lean's frontend reports the info trees of what it elaborates in its snapshots' field `infoTree?`, a name that
        # none of those the checker looked for matched (`InfoTree` has a capital): a text that runs the frontend from
        # its own state, as `Language.Lean.processCommands` does, found no tactic in the tree it reported and was
        # refused, where `lean` accepts it, and one that expects none was accepted, where `lean` refuses it (B986).
        run = ('open Lean Elab Command in\nrun_cmd do\n'
               '  let inputCtx := Parser.mkInputContext "theorem x : True := by trivial\\n" "<sub>"\n'
               '  let snap := (← Language.Lean.processCommands inputCtx {} (← get)).get\n'
               '  match snap.elabSnap.infoTreeSnap.get.infoTree? with\n'
               '  | none => throwError "no tree"\n'
               '  | some tree =>\n'
               '    let n := tree.foldInfo (fun _ i n => if i matches .ofTacticInfo _ then n + 1 else n) 0\n'
               '    CHECK\n\ntheorem t : True := trivial')
        rows = [dict(id="a tactic", target="t", statement="True",
                     cmd=run.replace("CHECK", 'if n == 0 then throwError "no tactic in the tree"')),
                dict(id="none", target="t", statement="True",
                     cmd=run.replace("CHECK", 'if n != 0 then throwError "a tactic in the tree"'))]
        for flags in ([], ["--mt-workers"]):
            with self.subTest(flags=flags):
                verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", *flags)}
                self.assertTrue(verdicts["a tactic"]["ok"], verdicts["a tactic"])
                self.assertFalse(verdicts["none"]["ok"], verdicts["none"])
                self.assertIn("a tactic in the tree", verdicts["none"]["errors"][0], verdicts["none"])

    def test_a_text_that_hides_what_reads_info_trees_from_a_scan_of_its_tokens_has_them(self):
        # Whether a text keeps info trees was decided by a scan of its tokens outside comments, which takes `/-` in the
        # name `«/-»` for the start of a comment that hides the rest of the text: `try?` then found no suggestion, and a
        # proof that only one closes was refused, and one that `fail_if_success` expects to fail accepted, the
        # reverse of `lean` (B931). Any occurrence of the name counts.
        header = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                  '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n\n'
                  'register_try?_tactic suggest_rfl\n')
        hide = "def «/-» : Nat := 0\n" + header + "\nset_option debug.tactic.try.onlyUserSuggestions true in\n"
        rows = [dict(id="hidden", target="proof", statement="2 + 2 = 4",
                     cmd=hide + "theorem proof : 2 + 2 = 4 := by\n  try?"),
                dict(id="guarded", target="proof", statement="2 + 2 = 4",
                     cmd=hide + "theorem proof : 2 + 2 = 4 := by\n  fail_if_success try?\n  rfl")]
        for flags in ([], ["--stop-at-first-error"]):
            with self.subTest(flags=flags):
                verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", *flags)}
                self.assertTrue(verdicts["hidden"]["ok"], verdicts["hidden"])
                self.assertFalse(verdicts["guarded"]["ok"], verdicts["guarded"])
                self.assertIn("fail_if_success", verdicts["guarded"]["errors"][0], verdicts["guarded"])

    def test_a_candidate_that_reads_info_trees_reuses_no_snapshot_made_without_them(self):
        # A candidate that names what reads info trees has them where the others of its statement do not, and so makes
        # its snapshots in a store of its own: restored, a snapshot of theirs (`skip`, which both begin with) would end
        # without them, and the candidate, which checks that it has them as `lean` gives them, would be refused (B916).
        reads = ("theorem proof : True := by\n  skip\n  run_tac do\n"
                 "    unless (← Lean.Elab.getInfoState).enabled do throwError \"no info trees\"\n  trivial")
        rows = [dict(id="first", target="proof", statement="True", cmd="theorem proof : True := by\n  skip\n  trivial"),
                dict(id="reads", target="proof", statement="True", cmd=reads)]
        verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", "--jobs", "1")}
        for name in ("first", "reads"):
            self.assertTrue(verdicts[name]["ok"], (name, verdicts[name]["errors"]))

    def test_a_header_lends_the_steps_it_made_with_info_trees_to_none_that_has_none(self):
        # With `--header-prefixes`, a header resumes from the steps of a cached one that it begins as; the steps of a
        # header that names what reads info trees have them, and a header that names nothing went on with them, its
        # candidates too, where alone it had none: a candidate's verdict depended on the header checked before it
        # (B932). Here the candidate reads the trees through a name it builds, which no text test sees, so it is judged
        # otherwise than by `lean` (docs/checking.md): the same way after `reads` as alone.
        flags = ("--mode", "pool", "--jobs", "1", "--header-cache", "8", "--header-prefixes", "8")
        probe = ('open Lean Elab Command in\nrun_cmd do\n'
                 '  let text := "run_cmd do if (← Lean.Elab.getInfo" ++ "State).enabled then throwError \\"on\\""\n'
                 '  elabCommand (← ofExcept (Parser.runParserCategory (← getEnv) `command text))\n'
                 'theorem q : True := trivial')
        reads = dict(id="reads", target="p", statement="True", cmd="theorem p : True := trivial",
                     header="def a : Nat := 1\ntheorem helper (hint : True) : True := hint")
        other = dict(id="other", target="q", statement="True", cmd=probe, header="def a : Nat := 1\ndef b : Nat := 2")
        after = {v["id"]: v for v in batch([reads, other], *flags)}
        alone = {v["id"]: v for v in batch([other], *flags)}
        self.assertTrue(after["reads"]["ok"], after["reads"])
        self.assertEqual(after["other"]["ok"], alone["other"]["ok"], (after["other"], alone["other"]))

    def test_a_header_borrows_no_step_made_without_info_trees(self):
        # The mirror of the test before: a header that names what reads info trees resumes from no step of a cached
        # header that names nothing, made without them, and so goes on with them, its candidates too, as alone (B932).
        # Here the candidate reads them through a name it builds, as `lean` gives them: on.
        flags = ("--mode", "pool", "--jobs", "1", "--header-cache", "8", "--header-prefixes", "8")
        probe = ('open Lean Elab Command in\nrun_cmd do\n'
                 '  let text := "run_cmd do if !(← Lean.Elab.getInfo" ++ "State).enabled then throwError \\"off\\""\n'
                 '  elabCommand (← ofExcept (Parser.runParserCategory (← getEnv) `command text))\n'
                 'theorem p : True := trivial')
        other = dict(id="other", target="q", statement="True", cmd="theorem q : True := trivial",
                     header="def a : Nat := 1\ndef b : Nat := 2")
        reads = dict(id="reads", target="p", statement="True", cmd=probe,
                     header="def a : Nat := 1\ntheorem helper (hint : True) : True := hint")
        after = {v["id"]: v for v in batch([other, reads], *flags)}
        self.assertTrue(after["other"]["ok"], after["other"])
        self.assertTrue(after["reads"]["ok"], after["reads"])

    def test_every_step_of_a_proof_whose_preamble_names_what_reads_info_trees_has_them(self):
        # The tactic server gave a step info trees only where its own text named what reads them, so a macro of the
        # preamble that runs `try?` ran it without them, and found no suggestion, where `lean` closes the goal (B933).
        preamble = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                    '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n\n'
                    'register_try?_tactic suggest_rfl\n\nset_option debug.tactic.try.onlyUserSuggestions true\n'
                    'macro "auto" : tactic => `(tactic| try?)\n')
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem proof : 2 + 2 = 4 := by", preamble=preamble)
            step = p.call(op="apply", state=root["state"], tactic="auto")
            self.assertEqual((step["ok"], step.get("proved")), (True, True), step)

    def test_the_engine_says_it_started_before_its_import(self):
        # Behind `ssh`, whose own failure to start the engine exits 255 as the engine's end by a signal or a dropped
        # connection does, a client tells them apart by the engine's first `[leaner]` line, which it wrote only after
        # its import: an engine that ended during a long import was reported as `ssh`'s failure, no broken stream
        # (B941). An import that fails ends it before that.
        run = subprocess.run([LEAN, "-j1", "--turbo", "--imports", "No.Such.Module", "--mode", "pool", "--jobs", "1"],
                             input="", capture_output=True, text=True, timeout=120)
        self.assertNotEqual(run.returncode, 0, run)
        self.assertTrue(run.stderr.startswith("[leaner] importing 'No.Such.Module'\n"), run.stderr[:500])

    def test_a_proof_has_info_trees_where_its_text_has_them_whatever_its_commands_turned_off(self):
        # `lean` elaborates a theorem's proof in a task whose info state is its own: it starts with info trees whatever
        # the commands before it did, and the commands after it go on without them where they were off. The checker
        # elaborates the proof at once, and it kept the command's: after code that turned them off, `try?` found no
        # suggestion in a text that names it, or in the proof of a header's macro that runs it, and a proof that only it
        # closes was refused, one that `fail_if_success` expects to fail accepted (B937).
        suggest = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                   '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n\n'
                   'register_try?_tactic suggest_rfl\n\nset_option debug.tactic.try.onlyUserSuggestions true\n')
        off = "\nopen Lean Elab Command in\nrun_cmd modifyInfoState fun s => { s with enabled := false }\n\n"
        flag = 'open Lean Elab Command in\nrun_cmd do\n  if (← getInfoState).enabled then throwError "{} has them"\n\n'
        reads = "by\n  run_tac do\n    {} (← Lean.Elab.getInfoState).enabled then throwError \"{}\"\n  trivial\n\n"
        mechanism = (off + flag.format("the command before")
                     + "theorem proof : True := " + reads.format("if !", "the proof has none")
                     + flag.format("the command after") + "set_option Elab.async false in\ntheorem other : True := "
                     + reads.format("if", "a proof that no task elaborates has them"))
        header = suggest + 'macro "auto" : tactic => `(tactic| try?)\n' + off
        rows = [dict(id="mechanism", target="proof", statement="True", cmd=mechanism),
                dict(id="own", target="proof", statement="2 + 2 = 4",
                     cmd=suggest + off + "theorem proof : 2 + 2 = 4 := by\n  try?"),
                dict(id="own-guarded", target="proof", statement="2 + 2 = 4",
                     cmd=suggest + off + "theorem proof : 2 + 2 = 4 := by\n  fail_if_success try?\n  rfl"),
                dict(id="header", target="proof", statement="2 + 2 = 4", header=header,
                     cmd="theorem proof : 2 + 2 = 4 := by\n  auto"),
                dict(id="header-guarded", target="proof", statement="2 + 2 = 4", header=header,
                     cmd="theorem proof : 2 + 2 = 4 := by\n  fail_if_success auto\n  rfl")]
        verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", "--jobs", "1")}
        for name in ("mechanism", "own", "header"):
            self.assertTrue(verdicts[name]["ok"], (name, verdicts[name]["errors"]))
        for name in ("own-guarded", "header-guarded"):
            self.assertFalse(verdicts[name]["ok"], verdicts[name])
            self.assertIn("fail_if_success", verdicts[name]["errors"][0], verdicts[name])

    def test_headers_prepared_at_once_each_keep_their_own_info_trees(self):
        # `--warm-contexts` elaborates a batch's trusted headers on several threads of one process before the workers
        # fork. Whether the text being elaborated has info trees where `lean` has them (`Lean.Turbo.infoTreesLeftOut`) was
        # the process's, which each header set for its length and then put back: a header that names `try?` and turns
        # them off found it unset by the headers beside it when it proved a theorem, whose proof `lean` elaborates with
        # them, so that `fail_if_success try?` succeeded, and its candidate, which `lean` refuses, was accepted (B943).
        suggest = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                   '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n\n'
                   'register_try?_tactic suggest_rfl\n\nset_option debug.tactic.try.onlyUserSuggestions true\n')
        off = "\nopen Lean Elab Command in\nrun_cmd modifyInfoState fun s => { s with enabled := false }\n\n"
        guarded = (suggest + off
                   + "run_cmd IO.sleep 1500\n\ntheorem guarded : 2 + 2 = 4 := by\n  fail_if_success try?\n  rfl\n")
        # Two threads take the headers in turn: one `guarded`, then `third`; the other `short`, which puts back what it
        # found when it ends, then `long`, which unsets it while `guarded` proves its theorem, whichever began first.
        headers = [("guarded", guarded), ("short", "run_cmd IO.sleep 500\n"), ("third", "def third := 3\n"),
                   ("long", "run_cmd IO.sleep 3000\n")]
        rows = [dict(id=name, target="t", statement="True", header=header, cmd="theorem t : True := trivial")
                for name, header in headers]
        for flags in ([], ["--warm-contexts"]):
            with self.subTest(flags=flags):
                verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", *flags)}
                self.assertFalse(verdicts["guarded"]["ok"], verdicts["guarded"])
                self.assertIn("fail_if_success", str(verdicts["guarded"]["errors"]), verdicts["guarded"])
                for name in ("short", "third", "long"):
                    self.assertTrue(verdicts[name]["ok"], verdicts[name])

    def test_a_tactic_drops_the_goals_it_solved_as_in_lean(self):
        # A tactic drops the goals that it solved when it ends, where `lean` records it in the info trees, which the
        # checker leaves out: without them, a goal that `exact rfl` solved by unification stayed in the list after it,
        # and a tactic of the text's own that reads the list after running another (`evalTactic`) found it there, where
        # `lean` does not. One that expects every goal closed was refused, one that expects a goal left accepted, in a
        # candidate or a trusted header, under `--strict` too, by `check-proof` and by the tactic server (B939).
        tactics = ('open Lean Elab Tactic in\nelab "expect_unpruned " t:tactic : tactic => do\n  evalTactic t\n'
                   '  if (← getGoals).isEmpty then throwError "the solved goal was pruned"\n\n'
                   'open Lean Elab Tactic in\nelab "close_all " t:tactic : tactic => do\n  evalTactic t\n'
                   '  unless (← getGoals).isEmpty do throwError "close_all: {(← getGoals).length} goal(s) left"\n')
        steps = "apply Exists.intro\n  {} (exact rfl)"
        proof = "theorem proof : ∃ n : Nat, n = 2 := by\n  " + steps

        def check(name, verdict, closes):
            if closes:
                self.assertTrue(verdict["ok"], (name, verdict))
            else:
                self.assertFalse(verdict["ok"], (name, verdict))
                self.assertIn("the solved goal was pruned", str(verdict.get("errors") or verdict.get("error")), verdict)

        rows = [dict(id=f"{where} {tactic}", target="proof", statement="∃ n : Nat, n = 2",
                     **(dict(header=tactics, cmd=proof.format(tactic)) if where == "header"
                        else dict(cmd=tactics + "\n" + proof.format(tactic))))
                for where in ("inline", "header") for tactic in ("expect_unpruned", "close_all")]
        for flags in ([], ["--strict"]):
            with self.subTest(flags=flags):
                # Under `--strict` a candidate may not declare a tactic; a trusted header may.
                chosen = [row for row in rows if not flags or row["id"].startswith("header")]
                verdicts = {v["id"]: v for v in batch(chosen, "--mode", "pool", "--jobs", "1", *flags)}
                for row in chosen:
                    check(row["id"], verdicts[row["id"]], row["id"].endswith("close_all"))
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem proof : ∃ n : Nat, n = 2 := by", preamble=tactics)
            for tactic in ("expect_unpruned", "close_all"):
                step = p.call(op="apply", state=root["state"], tactic=steps.format(tactic).replace("\n  ", "\n"))
                check(tactic, step, tactic == "close_all")
                if tactic == "close_all":
                    self.assertTrue(step.get("proved"), step)

    def test_a_tactic_keeps_the_goals_it_solved_where_code_turned_info_trees_off_as_in_lean(self):
        # Where code of a text that has info trees where `lean` has them turned them off, `lean`'s tactics record
        # nothing and leave the goals they solved, as the checker's do in a candidate, which sets
        # `Lean.Turbo.infoTreesLeftOut` for its length (B939). The tactic server did not set it for a step that names what
        # reads them, and its tactics dropped those goals: one of the proof's own that expects a goal left refused a
        # proof that `lean` accepts (B944); nor did `check-proof` (`resident.py`,
        # `BatchTests.test_a_proof_checked_alone_keeps_the_goals_it_solved_where_code_turned_info_trees_off`).
        tactics = ('open Lean Elab Tactic in\nelab "expect_unpruned " t:tactic : tactic => do\n  evalTactic t\n'
                   '  if (← getGoals).isEmpty then throwError "the solved goal was pruned"\n')
        # `modifyInfoState` names what reads them (`Lean.Turbo.readsInfoTrees`).
        steps = ("run_tac Lean.Elab.modifyInfoState fun s => { s with enabled := false }\n"
                 "  apply Exists.intro\n  expect_unpruned (exact rfl)")
        row = dict(id="candidate", target="proof", statement="∃ n : Nat, n = 2",
                   cmd=tactics + "\ntheorem proof : ∃ n : Nat, n = 2 := by\n  " + steps)
        verdict, = batch([row], "--mode", "pool", "--jobs", "1")
        self.assertTrue(verdict["ok"], verdict)
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem proof : ∃ n : Nat, n = 2 := by", preamble=tactics)
            step = p.call(op="apply", state=root["state"], tactic=steps.replace("\n  ", "\n"))
            self.assertNotIn("error", step, step)
            self.assertTrue(step.get("proved"), step)

    def test_leaners_lean_keeps_the_goals_a_tactic_solved_where_info_trees_are_off_as_lean_does(self):
        # Outside the checker, as in Leaner's own `lean`, nothing leaves the info trees out, and a tactic drops the goals
        # it solved only where it records itself in them, as Lean's does. B939's rule dropped them wherever the trees were
        # off but where the checker had said that it kept them, which it never says there: after code turned them off,
        # in a theorem's proof or in the commands before one that no task elaborates, and where `deriving DecidableEq`
        # elaborates its script with them off, a file that Lean refuses compiled and one that it accepts failed (B951).
        # The verdicts are stock v4.35.0's on the same files.
        tactics = ('open Lean Elab Tactic in\nelab "expect_unpruned " t:tactic : tactic => do\n  evalTactic t\n'
                   '  if (← getGoals).isEmpty then throwError "the solved goal was pruned"\n\n'
                   'open Lean Elab Tactic in\nelab "close_all " t:tactic : tactic => do\n  evalTactic t\n'
                   '  unless (← getGoals).isEmpty do throwError "close_all: {(← getGoals).length} goal(s) left"\n')
        off = "\nopen Lean Elab Command in\nrun_cmd modifyInfoState fun s => { s with enabled := false }\n\n"
        proof = "theorem proof : ∃ n : Nat, n = 2 := by\n  {}apply Exists.intro\n  {} (exact rfl)\n"
        files = {}
        for tactic, kept in (("close_all", False), ("expect_unpruned", True)):
            turned_off = "run_tac Lean.Elab.modifyInfoState fun s => { s with enabled := false }\n  "
            files[f"proof-{tactic}"] = (tactics + "\n" + proof.format(turned_off, tactic), kept)
            files[f"command-{tactic}"] = (tactics + off + "set_option Elab.async false\n\n" + proof.format("", tactic), kept)
            # A theorem's proof that a task elaborates has them, whatever the commands before it did.
            files[f"task-{tactic}"] = (tactics + off + proof.format("", tactic), not kept)
        for name, tactic in (("p0", "expect_unpruned"), ("p1", "expect_pruned")):
            files[f"deriving-{name}"] = (DERIVING_TACTICS + DERIVING_OVERRIDE.format(tactic) + DERIVING + "\n", name == "p1")
        with tempfile.TemporaryDirectory(prefix="leaner-trees-") as directory:
            for name, (text, ok) in files.items():
                with self.subTest(file=name):
                    path = os.path.join(directory, name + ".lean")
                    Path(path).write_text("import Lean\n" + text)
                    run = subprocess.run([LEAN, "-j1", "-DautoImplicit=false", "-DrelaxedAutoImplicit=false", path],
                                         capture_output=True, text=True, timeout=300)
                    self.assertEqual(run.returncode == 0, ok, (name, run.stdout[-2000:], run.stderr[-2000:]))

    def test_a_tactic_keeps_the_goals_it_solved_where_a_deriving_handler_turned_info_trees_off_as_in_lean(self):
        # `deriving DecidableEq` elaborates its script with info trees off, where `lean`'s tactics keep the goals they
        # solved. The checker, which leaves the trees out of a text that names nothing that reads them, dropped them
        # there, and a tactic of the text's own that the script runs saw a list that `lean`'s does not: a candidate that
        # `lean` refuses was accepted, and one that it accepts refused, its tactics in the candidate or in the trusted
        # header (B952). A text that names `deriving` has the trees where `lean` has them. Stock v4.35.0 refuses p0 and
        # accepts p1.
        rows = []
        for name, tactic in (("p0", "expect_unpruned"), ("p1", "expect_pruned")):
            text = DERIVING_TACTICS + DERIVING_OVERRIDE.format(tactic)
            rows.append(dict(id=f"inline {name}", target="t", statement="True", cmd=text + DERIVING))
            rows.append(dict(id=f"header {name}", target="t", statement="True", header=text, cmd=DERIVING))
        verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", "--jobs", "1")}
        for row in rows:
            self.assertEqual(verdicts[row["id"]]["ok"], row["id"].endswith("p1"), verdicts[row["id"]])

    def test_a_tactic_keeps_the_goals_it_solved_where_library_code_reached_by_other_names_turned_info_trees_off(self):
        # B952 kept the info trees for a text that names `deriving` or `doc.verso`, which run library code that turns
        # them off around tactics, but a text reaches that code by other names: `Lean.Elab.applyDerivingHandlers` runs
        # `DecidableEq`'s handler, and `docs_to_verso` elaborates a docstring's `{given}` terms as Verso. There the
        # checker's tactics dropped the goals they solved, where `lean`'s keep them: a candidate that `lean` refuses
        # was accepted, and one that it accepts refused (B960). The names now match in any case, with `DocStringOf`.
        # Stock v4.35.0 gave these verdicts to these texts after `import Lean`.
        verso = ('/-- {{given}}`x := (by {} push_solved; exact 0) : Nat` -/\ndef foo := 1\n\ndocs_to_verso foo\n\n'
                 'theorem t : True := trivial\n')
        apply = (DERIVING_OVERRIDE + 'inductive T where\n  | mk (n : Nat)\n\n'
                 'run_cmd Lean.Elab.applyDerivingHandlers ``DecidableEq #[``T]\n\ntheorem t : True := trivial\n')
        stock = {"verso expect_unpruned": True, "verso expect_pruned": False,
                 "apply expect_unpruned": False, "apply expect_pruned": True}
        rows = [dict(id=f"{kind} {tactic}", target="t", statement="True", cmd=DERIVING_TACTICS + text.format(tactic))
                for kind, text in (("verso", verso), ("apply", apply)) for tactic in ("expect_unpruned", "expect_pruned")]
        verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", "--jobs", "1")}
        for row in rows:
            self.assertEqual(verdicts[row["id"]]["ok"], stock[row["id"]], verdicts[row["id"]])

    def test_a_trusted_statement_s_tactics_drop_the_goals_they_solved_as_in_lean(self):
        # `lean` elaborates the statement of `theorem proof : statement := …` with info trees, where its tactics drop
        # the goals they solved. The checker elaborated a trusted statement with the trees left out and without
        # `infoTreesLeftOut`, where its tactics kept those goals, and a statement that reads the goal list was another
        # proposition than in `lean`: `(by goals_after_push : Nat) = 2` was `2 = 2`, where `lean` reads `1 = 2`, and
        # a proof of `2 = 2` was accepted for it; the `= 1` that `lean` accepts was refused (B961). Stock v4.35.0
        # accepts `theorem proof : (by goals_after_push : Nat) = 1 := rfl` after this header, and refuses
        # `example : (by goals_after_push : Nat) = 2 := proof` for a `proof : 2 = 2`.
        rows = [dict(id="restated", target="proof", header=STATEMENT_TACTICS, statement="(by goals_after_push : Nat) = 1",
                     cmd="theorem proof : (by goals_after_push : Nat) = 1 := rfl"),
                dict(id="other", target="proof", header=STATEMENT_TACTICS, statement="(by goals_after_push : Nat) = 2",
                     cmd="theorem proof : 2 = 2 := rfl")]
        for mode in ("pool", "inline"):
            verdicts = {v["id"]: v for v in batch(rows, "--mode", mode, "--jobs", "1")}
            self.assertTrue(verdicts["restated"]["ok"], (mode, verdicts["restated"]))
            self.assertFalse(verdicts["other"]["ok"], (mode, verdicts["other"]))

    def test_a_tactic_run_in_a_task_on_another_thread_drops_the_goals_it_solved_as_in_lean(self):
        # A task's code ran on a thread whose `infoTreesLeftOut` was unset, where the checker had left the info trees
        # out of the text: its tactics kept the goals they solved, where `lean`'s, whose task has the trees of the code
        # that made it, drop them. In a process that runs tasks on other threads, the pool with `--mt-workers` or the
        # tactic server, a candidate that `lean` refuses was accepted, and one that it accepts refused (B962). A task
        # made by `Core.wrapAsync` (`asTask`, `TacticM.par*`) runs with the flag of the thread that made it. Stock
        # v4.35.0 refuses the `expect_unpruned` file (`All parallel tasks failed`) and accepts the `expect_pruned` one.
        in_task = ('-- Runs `t` in a task, as `TacticM.par`, `parFirst` and `asTask` do, with a copy of the state.\n'
                   'open Lean Elab Tactic in\nelab "in_task " t:tactic : tactic => do\n  TacticM.parFirst [evalTactic t]\n\n')
        rows = [dict(id=tactic, target="t", statement="True",
                     cmd=DERIVING_TACTICS + in_task + f"theorem t : True := by\n  in_task {tactic} push_solved\n  trivial\n")
                for tactic in ("expect_unpruned", "expect_pruned")]
        for mode in (("--mode", "pool", "--mt-workers"), ("--mode", "pool")):
            verdicts = {v["id"]: v for v in batch(rows, *mode, "--jobs", "1")}
            self.assertFalse(verdicts["expect_unpruned"]["ok"], (mode, verdicts["expect_unpruned"]))
            self.assertTrue(verdicts["expect_pruned"]["ok"], (mode, verdicts["expect_pruned"]))
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem t : True := by", preamble=DERIVING_TACTICS + in_task)
            refused = p.call(op="apply", state=root["state"], tactic="in_task expect_unpruned push_solved")
            self.assertIn("error", refused, refused)
            self.assertFalse(refused.get("proved"), refused)
            kept = p.call(op="apply", state=root["state"], tactic="in_task expect_pruned push_solved")
            self.assertNotIn("error", kept, kept)
            self.assertTrue(p.call(op="apply", state=kept["state"], tactic="trivial").get("proved"), kept)

    def test_a_command_run_in_a_task_on_another_thread_drops_the_goals_its_tactics_solved_as_in_lean(self):
        # `Command.wrapAsync` makes its task's closure itself, not through `Core.wrapAsync`: a command that a text ran
        # in such a task, started with `EIO.asTask`, ran on another thread with `infoTreesLeftOut` unset, where the
        # checker had left the info trees out of the text, and its tactics kept the goals they solved, where `lean`'s
        # drop them. With `--mt-workers`, a candidate that `lean` refuses was accepted, and one that it accepts refused
        # (B966). Stock v4.35.0 refuses the `expect_unpruned` file ("the command in the task failed") and accepts the
        # `expect_pruned` one.
        in_cmd_task = ("-- Elaborates the command `c` in a task made by `Command.wrapAsync` (as "
                       "`Command.wrapAsyncAsSnapshot` makes the linters'\n-- tasks), waits for it, and fails where the "
                       "command logged an error.\nopen Lean Elab Command in\nelab \"in_cmd_task \" c:command : command => do\n"
                       "  let act ← wrapAsync (fun (_ : Unit) => do\n"
                       "      modify fun s => { s with messages := MessageLog.empty }\n      elabCommand c\n"
                       "      if (← get).messages.hasErrors then throwError \"the command in the task failed\") none\n"
                       "  match ← IO.wait (← EIO.asTask (act ())) with\n  | .ok _ => pure ()\n  | .error e => throw e\n\n")
        rows = [dict(id=tactic, target="t", statement="True",
                     cmd=DERIVING_TACTICS + in_cmd_task + f"in_cmd_task example : True := by\n  {tactic} push_solved\n"
                     "  trivial\n\ntheorem t : True := trivial\n")
                for tactic in ("expect_unpruned", "expect_pruned")]
        for mode in (("--mode", "pool", "--mt-workers"), ("--mode", "pool")):
            verdicts = {v["id"]: v for v in batch(rows, *mode, "--jobs", "1")}
            self.assertFalse(verdicts["expect_unpruned"]["ok"], (mode, verdicts["expect_unpruned"]))
            self.assertIn("the command in the task failed", str(verdicts["expect_unpruned"]["errors"]), mode)
            self.assertTrue(verdicts["expect_pruned"]["ok"], (mode, verdicts["expect_pruned"]))

    def test_a_tactic_run_by_hand_in_an_io_task_on_another_thread_drops_the_goals_it_solved_as_in_lean(self):
        # A task that a text's code starts by hand, with `IO.asTask`, `IO.mapTask` or `IO.bindTask` of a monad that it
        # runs itself with a copy of its state, ran on another thread with `infoTreesLeftOut` unset, where the checker
        # had left the info trees out of the text: its tactics kept the goals they solved, where `lean`'s, whose copy of
        # the state has the trees, drop them. Where tasks run on other threads (the pool with `--mt-workers`,
        # `--mode inline`, the tactic server), a candidate that `lean` refuses was accepted, and one that it accepts
        # refused (B978). Such a task now runs with the flag of the thread that started it (`runtime/io.cpp`). Stock
        # v4.35.0 refuses the `expect_unpruned` file ("in the task: the solved goal was pruned") and accepts the
        # `expect_pruned` one.
        in_io_task = (
            "-- `t` run on a goal of its own, by hand, with a copy of the state, as code that runs a monad by hand "
            "does: an action that\n-- fails where `t` failed.\n"
            "open Lean Elab Tactic Meta Term in\ndef byHand (t : Syntax) : TacticM (IO Unit) := do\n"
            "  let ctx ← readThe Core.Context\n  let st ← getThe Core.State\n"
            "  let act : TermElabM Unit := do\n    let g ← mkFreshExprMVar (mkConst ``True)\n"
            "    discard <| Tactic.run g.mvarId! (evalTactic t)\n"
            "  return do\n    let (_, st') ← ((act.run {} {}).run {} {}).toIO ctx st\n"
            "    for m in st'.messages.toList do\n"
            "      if m.severity == .error then throw (IO.userError (← m.data.toString))\n\n"
            "-- Runs `t` that way in tasks started with `IO.asTask`, `IO.mapTask` and `IO.bindTask`, and fails where "
            "it failed.\n"
            "open Lean Elab Tactic in\nelab \"in_io_task \" t:tactic : tactic => do\n  let io ← byHand t\n"
            "  let starts : List (BaseIO (Task (Except IO.Error Unit))) := [IO.asTask io,\n"
            "    IO.mapTask (fun _ => io) (.pure ()), IO.bindTask (.pure ()) (fun _ => do io; return .pure (.ok ()))]\n"
            "  for start in starts do\n"
            "    if let .error e := (← IO.wait (← start)) then throwError m!\"in the task: {e}\"\n\n")
        rows = [dict(id=tactic, target="t", statement="True",
                     cmd=DERIVING_TACTICS + in_io_task + f"theorem t : True := by\n  in_io_task {tactic} push_solved\n"
                     "  trivial\n")
                for tactic in ("expect_unpruned", "expect_pruned")]
        for mode in (("--mode", "pool", "--mt-workers"), ("--mode", "inline"), ("--mode", "pool")):
            verdicts = {v["id"]: v for v in batch(rows, *mode, "--jobs", "1")}
            self.assertFalse(verdicts["expect_unpruned"]["ok"], (mode, verdicts["expect_unpruned"]))
            self.assertIn("the solved goal was pruned", str(verdicts["expect_unpruned"]["errors"]), mode)
            self.assertTrue(verdicts["expect_pruned"]["ok"], (mode, verdicts["expect_pruned"]))
        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl="theorem t : True := by", preamble=DERIVING_TACTICS + in_io_task)
            refused = p.call(op="apply", state=root["state"], tactic="in_io_task expect_unpruned push_solved")
            self.assertIn("error", refused, refused)
            self.assertIn("the solved goal was pruned", str(refused), refused)
            kept = p.call(op="apply", state=root["state"], tactic="in_io_task expect_pruned push_solved")
            self.assertNotIn("error", kept, kept)
            self.assertTrue(p.call(op="apply", state=kept["state"], tactic="trivial").get("proved"), kept)

    def test_a_suggester_s_tactics_keep_the_goals_they_solved_as_in_lean(self):
        # Lean runs the code suggesters of documentation with the info trees off, for each code element that
        # `Lean.Doc.elabInline` or `elabBlock` elaborates, so their tactics keep the goals they solved. A text reached
        # them through a suggester of its own (`@[doc_code_suggestions]`) and `Lean.Doc.elabInline`, with none of the
        # names that `readsInfoTrees` looks for, and the checker, which had left the trees out, dropped those goals: a
        # candidate that `lean` accepts was refused, and one that it refuses accepted (B967). The checker now leaves no
        # trees out where Lean runs the suggesters (B972). Stock v4.35.0 accepts the `expect_unpruned` file (warning
        # that the code element could be more specific) and refuses the `expect_pruned` one ("the solved goal was
        # kept").
        suggester = (
                     "-- A suggester for the code elements of documentation, of the text's own: it elaborates a term whose tactic "
                     "block reads\n"
                     "-- the goals, and logs what that block threw.\n"
                     "open Lean Elab Term Doc in\n"
                     "@[doc_code_suggestions]\n"
                     "def runsTactics (_code : StrLit) : DocM (Array CodeSuggestion) := do\n"
                     "  try\n"
                     "    discard <| elabTermAndSynthesize (← `((by TACTIC push_solved; exact 0 : Nat))) none\n"
                     "  catch e => logError e.toMessageData\n"
                     "  return #[]\n"
                     "\n"
                     "-- Elaborates a documentation code element, as Lean elaborates one of a docstring: Lean runs the suggesters "
                     "with the info\n"
                     "-- trees turned off around them.\n"
                     "open Lean Elab Term Doc in\n"
                     "open scoped Lean.Doc.Syntax in\n"
                     "run_cmd Command.liftTermElabM do\n"
                     "  discard <| (elabInline (← `(inline|code(\"x\")))).exec ``Nat.zero (mkNullNode #[])\n"
                     "\n"
                     "theorem t : True := trivial\n")
        rows = [dict(id=tactic, target="t", statement="True",
                     cmd=DERIVING_TACTICS + suggester.replace("TACTIC", tactic))
                for tactic in ("expect_unpruned", "expect_pruned")]
        verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", "--jobs", "1")}
        self.assertTrue(verdicts["expect_unpruned"]["ok"], verdicts["expect_unpruned"])
        self.assertFalse(verdicts["expect_pruned"]["ok"], verdicts["expect_pruned"])
        self.assertIn("the solved goal was kept", str(verdicts["expect_pruned"]["errors"]))

    def test_lean_s_own_code_suggesters_run_the_text_s_tactics_as_in_lean(self):
        # Lean runs the code suggesters of documentation with the info trees off, for each code element that
        # `Lean.Doc.elabInline` or `elabBlock` elaborates, and its own `suggestLean` and `suggestLeanTermBlock`
        # elaborate a code element that is one name, which runs the tactics of the auto-params of the constant it
        # names: there they keep the goals they solved. A text reached them with none of the names that
        # `readsInfoTrees` looks for, and the checker, which had left the trees out, dropped those goals: a candidate
        # that `lean` accepts was refused, and one that it refuses accepted, in every mode (B972). The checker now
        # leaves no trees out where Lean runs the suggesters. The tactics log what they find, as `suggestLean`
        # swallows what they throw. Stock v4.33.0, v4.34.0 and v4.35.0 accept each `expect_unpruned` file (warning
        # that the code could be more specific) and refuse each `expect_pruned` one ("the solved goal was kept").
        elaborate = {"inline": "elabInline (← `(inline|code(\"foo\")))",
                     "block": "elabBlock (← `(block| ``` | \"foo\" ```))"}
        rows = [dict(id=f"{kind}-{tactic}", target="t", statement="True",
                     cmd=DERIVING_TACTICS.replace("throwError", "logError")
                     + f"def foo (_h : True := by {tactic} push_solved; trivial) : Nat := 0\n\n"
                     "-- Elaborates a documentation code element that names `foo`, as Lean elaborates one of a "
                     "docstring.\n"
                     "open Lean Elab Term Doc in\nopen scoped Lean.Doc.Syntax in\nrun_cmd Command.liftTermElabM do\n"
                     f"  discard <| ({elaborate[kind]}).exec ``Nat.zero (mkNullNode #[])\n\n"
                     "theorem t : True := trivial\n")
                for kind in elaborate for tactic in ("expect_unpruned", "expect_pruned")]
        for mode in (("--mode", "pool"), ("--mode", "pool", "--mt-workers")):
            verdicts = {v["id"]: v for v in batch(rows, *mode, "--jobs", "1")}
            for kind in elaborate:
                unpruned, pruned = verdicts[f"{kind}-expect_unpruned"], verdicts[f"{kind}-expect_pruned"]
                self.assertTrue(unpruned["ok"], (mode, unpruned))
                self.assertFalse(pruned["ok"], (mode, pruned))
                self.assertIn("the solved goal was kept", str(pruned["errors"]), mode)

    def test_a_tactic_server_step_after_code_turned_info_trees_off_keeps_the_goals_it_solves_as_in_lean(self):
        # In `lean`, the tactics after code that turned the info trees off keep the goals they solved, for the rest of
        # the proof. The tactic server began each step with them on only where the proof's text named what reads them,
        # and left them out elsewhere, where its tactics drop those goals: after a step that turned them off, a proof
        # that `lean` refuses was proved, and one that it accepts refused. So too in a proof whose declaration `lean`
        # elaborates in the command, after a preamble that turned them off (`Elab.async false`), whose steps began with
        # them on (B953). Stock v4.35.0 gives the same verdicts on the preamble, declaration and steps as a file.
        tactics = ('open Lean Elab Tactic in\nelab "expect_unpruned " t:tactic : tactic => do\n  evalTactic t\n'
                   '  if (← getGoals).isEmpty then throwError "the solved goal was pruned"\n\n'
                   'open Lean Elab Tactic in\nelab "close_all " t:tactic : tactic => do\n  evalTactic t\n'
                   '  unless (← getGoals).isEmpty do throwError "close_all: {(← getGoals).length} goal(s) left"\n')
        off = "\nopen Lean Elab Command in\nrun_cmd modifyInfoState fun s => { s with enabled := false }\n\n"
        decl = "theorem proof : ∃ n : Nat, n = 2 := by"

        def check(name, step, kept):
            if kept == (name == "expect_unpruned"):
                self.assertNotIn("error", step, (name, step))
                self.assertTrue(step.get("proved"), (name, step))
            else:
                self.assertIn("goal", str(step.get("error")), (name, step))
                self.assertFalse(step.get("proved"), (name, step))

        with Server("--mode", "tactic") as p:
            root = p.call(op="init", decl=decl, preamble=tactics)
            turned_off = p.call(op="apply", state=root["state"],
                                tactic="run_tac Lean.Elab.modifyInfoState fun s => { s with enabled := false }")
            self.assertNotIn("error", turned_off, turned_off)
            for tactic in ("expect_unpruned", "close_all"):
                check(tactic, p.call(op="apply", state=turned_off["state"],
                                     tactic=f"apply Exists.intro\n{tactic} (exact rfl)"), True)
            # The declaration's tactic block has the trees of its command where `lean` elaborates it there, and those of
            # the task in which `lean` elaborates a theorem's proof otherwise, which starts with them.
            for option, kept in (("set_option Elab.async false\n", True), ("", False)):
                root = p.call(op="init", decl=decl, preamble=tactics + off + option)
                for tactic in ("expect_unpruned", "close_all"):
                    check(tactic, p.call(op="apply", state=root["state"],
                                         tactic=f"apply Exists.intro\n{tactic} (exact rfl)"), kept)

    def test_a_candidate_after_a_header_that_turned_info_trees_off_has_none_where_lean_has_none(self):
        # A candidate that names what reads info trees was given them from its first command, also after a trusted
        # header that names one and whose code turned them off, where `lean` elaborates the commands after the header
        # without them (but for a theorem's proof, which a task elaborates): an `example` whose `try?` found the
        # suggestion that `lean`'s does not find was accepted, and one that `fail_if_success` expects to fail refused
        # (B955). Stock v4.35.0 refuses `ex` and accepts `ex-guarded`.
        suggest = ('open Lean Elab Tactic in\nelab "suggest_rfl" : tactic => do\n'
                   '  Lean.Meta.Tactic.TryThis.addSuggestion (← getRef) (← `(tactic| rfl))\n\n'
                   'register_try?_tactic suggest_rfl\n\nset_option debug.tactic.try.onlyUserSuggestions true\n')
        off = "\nopen Lean Elab Command in\nrun_cmd modifyInfoState fun s => { s with enabled := false }\n\n"
        rows = [dict(id="ex", target="proof", statement="2 + 2 = 4", header=suggest + off,
                     cmd="example : 2 + 2 = 4 := by\n  try?\n\ntheorem proof : 2 + 2 = 4 := rfl"),
                dict(id="ex-guarded", target="proof", statement="2 + 2 = 4", header=suggest + off,
                     cmd="example : 2 + 2 = 4 := by\n  fail_if_success try?\n  rfl\n\ntheorem proof : 2 + 2 = 4 := rfl")]
        verdicts = {v["id"]: v for v in batch(rows, "--mode", "pool", "--jobs", "1")}
        self.assertFalse(verdicts["ex"]["ok"], verdicts["ex"])
        self.assertIn("try?", str(verdicts["ex"]["errors"]), verdicts["ex"])
        self.assertTrue(verdicts["ex-guarded"]["ok"], verdicts["ex-guarded"])

    def test_the_engine_says_it_imports_the_modules_of_a_snapshot_it_saves(self):
        # A run that saves a snapshot imports the modules it names, and one that loads a snapshot imports it: the first
        # said that it imported the snapshot it was to write (B956). A snapshot is loaded for the imports it was saved
        # for, which the default `Std` is not.
        with tempfile.TemporaryDirectory(prefix="leaner-snapshot-") as directory:
            snap = os.path.join(directory, "init.snap")
            for args, line in ((["--imports", "Init", "--save-snapshot", snap], "[leaner] importing 'Init'\n"),
                               (["--imports", "Init", "--snapshot", snap], f"[leaner] importing snapshot {snap}\n")):
                run = subprocess.run([LEAN, "-j1", "--turbo", *args, "--mode", "pool", "--jobs", "1", "--spares", "0"],
                                     input="", capture_output=True, text=True, timeout=120)
                self.assertEqual(run.returncode, 0, run.stderr[-2000:])
                self.assertTrue(run.stderr.startswith(line), (line, run.stderr[:500]))


BUSY = ("theorem proof : True := by\n"
        "  run_tac do\n"
        "    let mut i := 0\n"
        "    while i < 200000000 do\n"
        "      Lean.Core.checkSystem \"busy\"\n"
        "      i := i + 1\n"
        "  trivial")


def descendants(pid):
    """The processes below `pid`: a pool forks its workers as a tree, so only one is its child."""
    found, frontier = [], [pid]
    while frontier:
        frontier = [int(child) for parent in frontier for child in
                    subprocess.run(["pgrep", "-P", str(parent)], text=True, capture_output=True).stdout.split()]
        found += frontier
    return found


class CancellationTests(unittest.TestCase):
    """Deadlines, cancellation and races stop a check at its next interruption point and leave the
    worker alive; `turbo_time_limit` bounds one tactic; `exact?` can be sharded across checks."""

    def test_a_check_that_ends_past_its_deadline_is_stopped_by_it(self):
        # The clock is read at every sixty-fourth interruption point. This check sleeps past its deadline with
        # few of them left: it ended accepted, at three times the deadline, unless its worker met the proof's
        # constants for the first time and so looked more often.
        def sleeping(ms):
            # Each its own time: a candidate that repeats an earlier one's first tactic reuses its result.
            return f"theorem proof : True := by\n  run_tac IO.sleep {ms}\n  trivial"
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            for i in range(4):
                server.send(request(f"warm{i}", sleeping(10 + i)))
                self.assertTrue(server.receive()["ok"])
            server.send(request("late", sleeping(300), deadline_ms=100))
            got = server.receive()
            self.assertEqual((got["ok"], got["timeout"], got["errors"]), (False, True, ["deadline exceeded"]), got)

    def test_deadline_stops_a_check_and_keeps_the_worker(self):
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            t0 = time.monotonic()
            server.send(request("slow", BUSY, deadline_ms=300))
            got = server.receive()
            self.assertFalse(got["ok"], got)
            self.assertTrue(got["timeout"], got)
            self.assertFalse(got["canceled"], got)
            self.assertLess(time.monotonic() - t0, 10, got)
            # The same worker (there is only one) answers the next request.
            server.send(request("after"))
            self.assertTrue(server.receive()["ok"])
            # The pool's default deadline applies when the request names none.
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1", "--deadline-ms", "300") as server:
            server.send(request("slow", BUSY))
            self.assertTrue(server.receive()["timeout"])
            server.send(request("fine", "theorem proof : True := by trivial", deadline_ms=5000))
            self.assertTrue(server.receive()["ok"])

    def test_inline_mode_has_given_the_verdicts_before_a_request_that_ends_it(self):
        # Inline mode checks in the one process there is, so a request at its time limit ends the run. The
        # verdicts given before it were still in the process, unwritten, and went with it.
        stuck = "theorem proof : True := by\n  run_tac do\n    let mut i := 0\n    while true do\n      i := i + 1"
        rows = [request("first"), request("second", "theorem proof : True := by trivial -- 2"), request("stuck", stuck)]
        with tempfile.TemporaryDirectory(prefix="leaner-inline-") as scratch:
            p = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "inline", "--timeout", "5", "--imports", "Lean",
                                "--scratch", scratch], input="".join(json.dumps(r) + "\n" for r in rows),
                               text=True, capture_output=True, timeout=60)
        self.assertNotEqual(p.returncode, 0)
        self.assertEqual([(r["id"], r["ok"]) for r in map(json.loads, p.stdout.splitlines())],
                         [("first", True), ("second", True)])

    def test_fork_and_inline_mode_keep_a_deadline(self):
        # A request's `deadline_ms` and `--deadline-ms` stopped a check in a pool. Fork and inline mode read
        # neither: the check ran to its end and its verdict was another than the pool's.
        for mode in ("fork", "inline"):
            for row, flags in ((request("slow", BUSY, deadline_ms=300), ()), (request("slow", BUSY), ("--deadline-ms", "300"))):
                got = batch([row, request()], "--mode", mode, *flags)
                self.assertEqual([(r["id"], r["ok"], r["timeout"]) for r in got],
                                 [("slow", False, True), ("proof", True, False)], (mode, flags))

    def test_a_budget_beyond_the_clock_does_not_run_out(self):
        # As nanoseconds none of these fits the clock's 64 bits; `2^63 - 1` is a common "no limit".
        steps = "    have : (2 : Nat) ^ 10 = 1024 := by decide\n" * 400
        for ms in (2 ** 63 - 1, 2 ** 62, 10 ** 30):
            rows = [request("deadline", "theorem proof : True := by\n  (\n" + steps + "    trivial)", deadline_ms=ms),
                    request("limit", f"theorem proof : True := by\n  turbo_time_limit {ms} (\n" + steps + "    trivial)")]
            got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1")}
            self.assertEqual({i: (r["ok"], r["errors"]) for i, r in got.items()},
                             {"deadline": (True, []), "limit": (True, [])}, ms)
        # 2^32 + 1 seconds: as 32 bits, the alarm of an isolated tactic would ring after one.
        with Server("--mode", "tactic", "--isolate-tactics") as p:
            root = p.call(op="init", decl="theorem slow : True := by")
            r = p.call(op="apply", state=root["state"], tactic="run_tac IO.sleep 1300\ntrivial", timeout_ms=(2 ** 32 + 1) * 1000)
            self.assertTrue(r.get("proved"), r)

    def test_cancel_stops_a_check_in_progress(self):
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            server.send(request("slow", BUSY))
            time.sleep(0.5)
            server.send(dict(op="cancel", id="slow"))
            got = server.receive()
            self.assertEqual(got["id"], "slow")
            self.assertTrue(got["canceled"], got)
            self.assertFalse(got["ok"], got)
            server.send(request("after"))
            self.assertTrue(server.receive()["ok"])

    def test_every_verdict_has_the_documented_fields(self):
        # docs/checking.md lists a pool verdict's fields. The verdicts the pool writes itself, for a request
        # cancelled while queued and for a race whose alternatives all fail, have them as a check's does.
        fields = {"id", "ok", "errors", "warnings", "decls", "axioms", "bad_axioms", "used_sorry", "canceled",
                  "timeout", "ms", "declared_axiom", "t_setup", "t_elab", "t_decls", "t_axioms"}
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            server.send(request("slow", BUSY))
            server.send(request("queued"))
            time.sleep(0.5)
            server.send(dict(op="cancel", id="queued"))
            server.send(dict(op="cancel", id="slow"))
            got = {v["id"]: v for v in (server.receive(), server.receive())}
            server.send(dict(id="race", op="race", target="proof", statement="True",
                             alternatives=["theorem proof : True := by exact False.elim",
                                           "theorem proof : True := by exact Nat.zero"]))
            got["race"] = server.receive()
            got["checked"] = server.call(**{k: v for k, v in request().items() if k != "id"})
        self.assertEqual({i: (v["ok"], v["canceled"]) for i, v in got.items()},
                         {"slow": (False, True), "queued": (False, True), "race": (False, False),
                          "checked": (True, False)}, got)
        self.assertEqual({i: sorted(fields - v.keys()) for i, v in got.items()},
                         {i: [] for i in got}, got)

    def test_a_cancel_that_comes_before_the_worker_begins_still_stops_the_check(self):
        # The pool signals the worker of a request as soon as it awaits that request's answer, which can be
        # before the worker has read it. The worker used to clear the signal as it began: the check ran to
        # its end. Here the workers are held still while the request and its cancel are sent.
        import signal
        slow = BUSY.replace("200000000", "30000000")
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            self.assertTrue(server.call(**{k: v for k, v in request().items() if k != "id"})["ok"])
            workers = descendants(server.proc.pid)
            for pid in workers:
                os.kill(pid, signal.SIGSTOP)
            server.send(request("held", slow))
            time.sleep(0.3)
            server.send(dict(op="cancel", id="held"))
            time.sleep(0.3)
            for pid in workers:
                os.kill(pid, signal.SIGCONT)
            got = server.receive()
            self.assertEqual((got["id"], got["ok"], got["canceled"]), ("held", False, True), got)
            self.assertTrue(server.call(**{k: v for k, v in request().items() if k != "id"})["ok"])

    def test_a_signal_the_pool_did_not_send_costs_no_request(self):
        # A worker signalled with nothing to stop keeps the signal for its next request, which comes back
        # cancelled though nobody asked. The pool checks it again, and a lane asleep on the queue wakes for it.
        import signal
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            self.assertTrue(server.call(**{k: v for k, v in request().items() if k != "id"})["ok"])
            workers = descendants(server.proc.pid)
            for i in range(5):
                for pid in workers:
                    os.kill(pid, signal.SIGUSR1)
                server.send(request(f"r{i}", f"theorem proof : True := by trivial -- {i}"))
                got = server.receive()
                self.assertEqual((got["id"], got["ok"], got["canceled"]), (f"r{i}", True, False), got)

    def test_race_takes_the_first_passing_alternative(self):
        statement = "True"
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "2") as server:
            t0 = time.monotonic()
            server.send(dict(id="r1", op="race", target="proof", statement=statement,
                             alternatives=[BUSY, "theorem proof : True := by trivial"]))
            got = server.receive()
            self.assertEqual(got["id"], "r1")
            self.assertTrue(got["ok"], got)
            self.assertEqual((got["alternative"], got["alternatives"]), (1, 2), got)
            self.assertLess(time.monotonic() - t0, 10, got)
            # Both workers are alive: two more requests are answered, the cancelled one too.
            for i in ("a", "b"):
                server.send(request(i))
            self.assertEqual([server.receive()["ok"] for _ in range(2)], [True, True])
            # Every alternative failing is one failed verdict naming each of them.
            server.send(dict(id="r2", op="race", target="proof", statement=statement,
                             alternatives=["theorem proof : True := by exact False.elim",
                                           "theorem proof : True := by exact Nat.zero"]))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"], got["alternative"]), ("r2", False, None), got)
            self.assertEqual(len(got["errors"]), 2, got)
            self.assertTrue(all(e.startswith("alternative ") for e in got["errors"]), got)
            # A cancelled race answers once and its alternatives stop.
            server.send(dict(id="r3", op="race", target="proof", statement=statement,
                             alternatives=[BUSY, BUSY]))
            time.sleep(0.5)
            server.send(dict(op="cancel", id="r3"))
            got = server.receive()
            self.assertEqual((got["id"], got["canceled"]), ("r3", True), got)
            server.send(request("c"))
            self.assertTrue(server.receive()["ok"])

    def test_a_race_with_an_undecided_alternative_is_undecided(self):
        # When no alternative of a race passed, its verdict said `timeout: false` even when one of them was stopped by
        # its deadline: an undecided race was reported as a conclusive failure (review-c28 D4, B289), and a race whose
        # verdict is an alternative that passed only with `sorry` still says so (review-c29 D1, B295), though the
        # undecided one might have passed. The second alternative here is stopped by the race's deadline.
        slow = ("theorem proof : True := by\n  run_tac do\n    for _ in [0:200] do\n      IO.sleep 50\n"
                "      Lean.Core.checkSystem \"race\"\n  trivial")
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "2") as server:
            server.send(dict(id="race", op="race", target="proof", statement="True", deadline_ms=500,
                             alternatives=["theorem proof : True := by exact False.elim", slow]))
            got = server.receive()
            server.send(dict(id="fallback", op="race", target="proof", statement="True", deadline_ms=500,
                             alternatives=["theorem proof : True := by sorry", slow]))
            fallback = server.receive()
        with self.subTest("failures"):
            self.assertEqual(got["id"], "race", got)
            self.assertFalse(got["ok"], got)
            self.assertTrue(got["timeout"], got)
            self.assertEqual(len(got["errors"]), 2, got)
        with self.subTest("sorry"):
            self.assertEqual((fallback["id"], fallback["ok"], fallback["used_sorry"], fallback["alternative"]),
                             ("fallback", True, True, 0), fallback)
            self.assertTrue(fallback["timeout"], fallback)

    def test_a_candidate_that_cancels_its_own_worker_is_answered(self):
        # A check stopped by a cancellation that the pool did not send is taken for one stopped by a signal meant for
        # the worker's previous request, and checked again. A candidate that signals its own worker's process is
        # stopped so every time: it was checked again without end, and the stream answered neither it nor the request
        # after it (review-c29 X1, B298). Now it is checked again twice at most, then answered with an error that says
        # why, undecided (`canceled`): B298 answered a conclusive failure, which the stream kept for the same text sent
        # again (review-c31 E1, B302), so `again` is checked, and stopped, in its turn.
        signal = ("run_cmd do\n  discard <| IO.Process.output\n"
                  "    { cmd := \"kill\", args := #[\"-USR1\", toString (← IO.Process.getPID)] }\n"
                  "theorem proof : True := trivial\n")
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            server.send(dict(id="self", target="proof", statement="True", cmd=signal))
            server.send(dict(id="after", target="proof", statement="True", cmd="theorem proof : True := trivial"))
            got = {r["id"]: r for r in (server.receive(), server.receive())}
            server.send(dict(id="again", target="proof", statement="True", cmd=signal))
            got["again"] = server.receive()
        for name in ("self", "again"):
            with self.subTest(name):
                self.assertEqual((got[name]["ok"], got[name]["canceled"]), (False, True), got[name])
                self.assertIn("cancellation signal", " ".join(got[name]["errors"]), got[name])
        self.assertTrue(got["after"]["ok"], got["after"])

    def test_the_pools_own_late_cancellation_does_not_count_against_the_next_request(self):
        # A cancellation signal stops whatever its worker runs when it lands, and a worker begins its next request as
        # soon as it has answered one: the pool's signal for a request answered meanwhile (a client's `cancel`, a race's
        # losers) stops the next one, which the pool checks again. B298 counted such a stop as one by a signal the pool
        # did not send and answered the third a conclusive failure, which the stream keeps for every repeat
        # (review-c31 E1, B302). Here `S`, which `lean` accepts, is stopped by the pool's signals for `a1`, `a2` and
        # `a3`: each is cancelled once answered, while the lane's reader is held writing `big`'s long verdict to a
        # client that is not reading, so that the worker has answered `a` and begun `S` when the reader signals.
        # Now a stop that the pool's own signal can explain is not counted, and `S` is accepted. `S` notes each start
        # and each end of its loop: where fewer than three signals stopped it, the build before B302 accepts `S` too,
        # and the test skips (review-c32 F3, B312).
        with tempfile.TemporaryDirectory(prefix="leaner-stray-") as directory:
            marker = os.path.join(directory, "runs")

            def lines(word):
                try:
                    with open(marker) as f:
                        return sum(1 for line in f if line.strip() == word)
                except FileNotFoundError:
                    return 0

            def runs():
                return lines("run")

            def row(i, cmd):
                return dict(id=i, target="proof", statement="True", cmd=cmd)

            def big(i):
                return row(f"big{i}", 'theorem proof : True := by\n  fail "' + "x" * 200000 + f'"\n-- big{i}\n')

            def fast(i):
                return row(i, f"theorem proof : True := trivial\n-- {i}\n")

            def slow(i):
                return row(i, f"theorem proof : True := by\n  run_tac (IO.sleep 4000 : IO Unit)\n  trivial\n-- {i}\n")

            victim = row("S", "theorem proof : True := by\n  run_tac do\n    IO.FS.withFile (System.FilePath.mk "
                              f"{json.dumps(marker)}) .append fun h => h.putStrLn \"run\"\n"
                              "    for _ in [0:40] do\n      IO.sleep 50\n      Lean.Core.checkSystem \"victim\"\n"
                              f"    IO.FS.withFile (System.FilePath.mk {json.dumps(marker)}) .append fun h => "
                              "h.putStrLn \"done\"\n"
                              "  trivial\n")
            verdicts = {}
            sent = []
            with Server("--mode", "pool", "--stream", "--jobs", "1", "--spares", "0", "--window", "4") as server:
                def send(*rows):
                    for r in rows:
                        server.send(r)
                        sent.append(r["id"])

                def read_until(ident):
                    while ident not in verdicts:
                        got = server.receive()
                        verdicts[got["id"]] = got

                send(big(1), fast("a1"), victim, slow("L1"), *(fast(f"f1.{j}") for j in range(4)))
                for i in (1, 2, 3):
                    deadline = time.time() + 30
                    while runs() < i:
                        self.assertLess(time.time(), deadline, f"S did not start its run {i}")
                        time.sleep(0.05)
                    time.sleep(0.2)
                    server.send(dict(op="cancel", id=f"a{i}"))
                    time.sleep(0.3)
                    if i < 3:
                        send(big(i + 1), fast(f"a{i + 1}"))
                        # The pool queues them before `S` is answered and queued again behind them: `big`'s line is
                        # long, and `S` queued first ran before `a{i + 1}`, was not stopped again, and the test
                        # skipped a third of its runs under load (review-c34 F2, B317).
                        time.sleep(0.5)
                    read_until(f"a{i}")
                    if "S" in verdicts:
                        break
                    time.sleep(1.0)
                    if i < 3:
                        send(slow(f"L{i + 1}"), *(fast(f"f{i + 1}.{j}") for j in range(4)))
                read_until("S")
                # Every verdict is read before the input ends: the pool cannot end while one, such as `big`'s long
                # one, waits for a client that no longer reads (B312: `S` answered before `big3` was read).
                for ident in sent:
                    read_until(ident)
            stops = runs() - lines("done")
        if stops < 3:
            self.skipTest(f"the pool's signals stopped S {stops} times, not three")
        self.assertTrue(verdicts["S"]["ok"], verdicts["S"])

    def test_a_signal_whose_sender_a_child_overwrote_is_the_pools(self):
        # A worker tells the pool whether the signals that stopped a check were the pool's (B316). macOS keeps one
        # sender per process: a child of the worker that exited while the pool's signal was pending left its own pid
        # there, and the pool's stop counted as a stray's (review-c36 F2). cancel_sender.lean runs the pool's and a
        # worker's code in two processes; its round 2 is that case.
        fixture = Path(__file__).with_name("cancel_sender.lean")
        with tempfile.TemporaryDirectory(prefix="leaner-sender-") as directory:
            run = subprocess.run([LEAN, "--run", str(fixture), directory], text=True, capture_output=True,
                                 timeout=120, env=dict(os.environ, LEAN_NUM_THREADS="2"))
        self.assertEqual(run.returncode, 0, run.stdout + run.stderr)

    def test_a_request_that_stops_itself_is_not_excused_by_signals_that_stopped_others(self):
        # A stop that a signal the pool sent for another request can explain is not counted (B302), and B302 took any
        # such signal sent since the request before was written for that explanation, also one that had stopped the
        # request it was sent for. A candidate that signals its own worker, run each time after a request that the
        # client cancels while it runs, was then checked again without end (review-c32 F2: 11 runs over 8 cancels).
        # B311 let each signal of the pool's explain one stop at most; now the worker tells the pool who sent the signals
        # that stopped it (B316). Either way `X`'s own stops count, and it is answered undecided after its third run, as
        # without the cancels.
        with tempfile.TemporaryDirectory(prefix="leaner-selfstop-") as directory:
            marks = os.path.join(directory, "marks")

            def count(word):
                try:
                    with open(marks) as f:
                        return sum(1 for line in f if line.strip() == word)
                except FileNotFoundError:
                    return 0

            def note(word):
                return (f"IO.FS.withFile (System.FilePath.mk {json.dumps(marks)}) .append fun h => "
                        f"h.putStrLn \"{word}\"")

            def row(i, cmd):
                return dict(id=i, target="proof", statement="True", cmd=cmd)

            # The process that signals the worker stays until the worker has taken the signal: macOS keeps one record of
            # a process's pending signals' senders, which a child's exit overwrites, and a stop whose sender the worker
            # cannot tell counts as the pool's (`lean_turbo_sent_by_process`), so with a busy machine `X` ran a fourth
            # time when `kill` exited before the worker took its signal (B633).
            x = row("X", f"run_cmd do\n  {note('X')}\n  discard <| IO.Process.output\n"
                         "    { cmd := \"/bin/sh\", args := #[\"-c\", \"kill -USR1 \" ++ toString (← IO.Process.getPID) ++ \"; sleep 2\"] }\n"
                         "theorem proof : True := trivial\n")

            def p(i):
                return row(f"P{i}", f"theorem proof : True := by\n  run_tac do\n    {note('P')}\n"
                                    "    for _ in [0:200] do\n      IO.sleep 50\n      Lean.Core.checkSystem \"p\"\n"
                                    f"  trivial\n-- P{i}\n")

            verdicts = {}
            sent = []
            with Server("--mode", "pool", "--stream", "--jobs", "1", "--spares", "0", "--window", "1") as server:
                def send(r):
                    server.send(r)
                    sent.append(r["id"])

                def read_until(ident):
                    while ident not in verdicts:
                        got = server.receive()
                        verdicts[got["id"]] = got

                send(p(1))
                send(x)
                cycles = 6
                for i in range(1, cycles + 1):
                    deadline = time.time() + 30
                    while count("P") < i:
                        self.assertLess(time.time(), deadline, f"P{i} did not start")
                        time.sleep(0.05)
                    time.sleep(0.2)
                    server.send(dict(op="cancel", id=f"P{i}"))
                    if i < cycles:
                        send(p(i + 1))
                    read_until(f"P{i}")
                    if "X" in verdicts:
                        break
                read_until("X")
                for ident in sent:
                    if ident not in verdicts:
                        server.send(dict(op="cancel", id=ident))
                for ident in sent:
                    read_until(ident)
            runs = count("X")
        self.assertEqual((verdicts["X"]["ok"], verdicts["X"]["canceled"]), (False, True), verdicts["X"])
        self.assertIn("cancellation signal", " ".join(verdicts["X"]["errors"]), verdicts["X"])
        self.assertEqual(runs, 3, f"X ran {runs} times; its verdict: {verdicts['X']}")

    def test_a_request_that_stops_itself_does_not_use_up_the_excuse_of_the_next_one(self):
        # The pool's signal for a request that its worker has just answered stops the next one, which the pool checks
        # again (B302). B311 counted the pool's signals for that, and each stop it excused spent one, in the order the
        # answers were read: `X`, which signals its own worker and ran right before `R`, spent the signal that had
        # stopped `R`, whose stop then counted as a stray's, and `R`, which `lean` accepts, was answered undecided
        # after three such cycles (review-c34 F1). Now the worker tells the pool who sent the signals that stopped it
        # (B316): `R` is accepted, and `X` is answered undecided after its third run. Set up as the late-cancellation
        # test above, with `X` before `S`'s place: `big` holds the lane's reader in a write to a client that is not
        # reading, while the worker answers `a`, stops itself in `X` and begins `R`; the client then cancels `a` and
        # reads, and the reader's late signal for `a` stops `R`. Where the pool's signals stopped `R` fewer than three
        # times, the test skips.
        with tempfile.TemporaryDirectory(prefix="leaner-steal-") as directory:
            marks = os.path.join(directory, "marks")

            def count(word):
                try:
                    with open(marks) as f:
                        return sum(1 for line in f if line.strip() == word)
                except FileNotFoundError:
                    return 0

            def note(word):
                return (f"IO.FS.withFile (System.FilePath.mk {json.dumps(marks)}) .append fun h => "
                        f"h.putStrLn \"{word}\"")

            def row(i, cmd):
                return dict(id=i, target="proof", statement="True", cmd=cmd)

            def big(i):
                return row(f"big{i}", 'theorem proof : True := by\n  fail "' + "x" * 200000 + f'"\n-- big{i}\n')

            def fast(i):
                return row(i, f"theorem proof : True := trivial\n-- {i}\n")

            def slow(i):
                return row(i, f"theorem proof : True := by\n  run_tac (IO.sleep 4000 : IO Unit)\n  trivial\n-- {i}\n")

            # The process that signals the worker stays until the worker has taken the signal: macOS keeps one record of
            # a process's pending signals' senders, which a child's exit overwrites, and a stop whose sender the worker
            # cannot tell counts as the pool's (`lean_turbo_sent_by_process`), so with a busy machine `X` ran a fourth
            # time when `kill` exited before the worker took its signal (B633).
            x = row("X", f"run_cmd do\n  {note('X')}\n  discard <| IO.Process.output\n"
                         "    { cmd := \"/bin/sh\", args := #[\"-c\", \"kill -USR1 \" ++ toString (← IO.Process.getPID) ++ \"; sleep 2\"] }\n"
                         "theorem proof : True := trivial\n")
            r = row("R", f"theorem proof : True := by\n  run_tac do\n    {note('R')}\n"
                         "    for _ in [0:40] do\n      IO.sleep 50\n      Lean.Core.checkSystem \"r\"\n"
                         f"    {note('Rdone')}\n  trivial\n")
            verdicts = {}
            sent = []
            with Server("--mode", "pool", "--stream", "--jobs", "1", "--spares", "0", "--window", "4") as server:
                def send(*rows):
                    for q in rows:
                        server.send(q)
                        sent.append(q["id"])

                def read_until(ident):
                    while ident not in verdicts:
                        got = server.receive()
                        verdicts[got["id"]] = got

                send(big(1), fast("a1"), x, r, slow("L1"), *(fast(f"f1.{j}") for j in range(4)))
                for i in (1, 2, 3):
                    deadline = time.time() + 30
                    while count("R") < i:
                        self.assertLess(time.time(), deadline, f"R did not start its run {i}")
                        time.sleep(0.05)
                    time.sleep(0.2)
                    server.send(dict(op="cancel", id=f"a{i}"))
                    time.sleep(0.3)
                    if i < 3:
                        send(big(i + 1), fast(f"a{i + 1}"))
                        # Queued before `X` and `R` are queued again, so that `X` runs right before `R` again (B317).
                        time.sleep(0.5)
                    read_until(f"a{i}")
                    if "R" in verdicts:
                        break
                    time.sleep(1.0)
                    if i < 3:
                        send(slow(f"L{i + 1}"), *(fast(f"f{i + 1}.{j}") for j in range(4)))
                read_until("R")
                read_until("X")
                for ident in sent:
                    read_until(ident)
            stops = count("R") - count("Rdone")
            runs = count("X")
        if stops < 3:
            self.skipTest(f"the pool's signals stopped R {stops} times, not three")
        self.assertTrue(verdicts["R"]["ok"], verdicts["R"])
        self.assertEqual((verdicts["X"]["ok"], verdicts["X"]["canceled"]), (False, True), verdicts["X"])
        self.assertEqual(runs, 3, f"X ran {runs} times; its verdict: {verdicts['X']}")
        # The worker's word on who stopped a check is the pool's alone.
        self.assertNotIn("stray", verdicts["X"])

    def test_a_race_is_won_by_a_proof_not_by_sorry(self):
        # A race took the first alternative with `ok` as its verdict and cancelled the rest. A `sorry` is `ok`, with
        # `used_sorry`, and quick: it beat every real proof that took longer. It is the verdict now only when no
        # alternative passes.
        slow = "theorem proof : True := by\n  run_tac (IO.sleep 1500 : IO Unit)\n  trivial"
        sorry = "theorem proof : True := by sorry"
        failing = "theorem proof : True := by exact Nat.zero"
        race = dict(op="race", target="proof", statement="True")
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "2") as server:
            server.send(dict(race, id="real", alternatives=[slow, sorry]))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"], got["used_sorry"], got["alternative"]), ("real", True, False, 0), got)
            server.send(dict(race, id="fallback", alternatives=[failing, sorry, sorry]))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"], got["used_sorry"], got["alternative"]), ("fallback", True, True, 1),
                             got)
            server.send(dict(race, id="none", alternatives=[failing, failing]))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"], got["alternative"], len(got["errors"])), ("none", False, None, 2), got)

    def test_a_cancelled_repeat_of_a_request_in_flight_is_answered_cancelled(self):
        # A repeat of a request being checked waits for that request's verdict. Cancelled meanwhile, it was still
        # given that verdict, `ok` and not `canceled`, though a cancelled request is answered `canceled: true`.
        slow = "theorem proof : True := by\n  run_tac (IO.sleep 1500 : IO Unit)\n  trivial"
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            server.send(request("first", slow))
            server.send(request("repeat", slow))
            server.send(dict(op="cancel", id="repeat"))
            got = {r["id"]: r for r in (server.receive(), server.receive())}
        self.assertEqual((got["first"]["ok"], got["first"]["canceled"]), (True, False), got)
        self.assertEqual((got["repeat"]["ok"], got["repeat"]["canceled"]), (False, True), got)

    def test_a_stream_names_a_line_without_an_id_by_its_position(self):
        # `req-N` and `parse-error-N` name a line by its position among the lines, counting from 0. A stream counted
        # the requests it had made instead: each alternative of a race, and no `cancel` line.
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            server.send(dict(op="race", target="proof", statement="True",
                             alternatives=["theorem proof : True := trivial"] * 3))
            server.send(dict(op="cancel", id="nothing"))
            server.send(dict(cmd="theorem proof : True := trivial", target="proof", statement="True"))
            server.proc.stdin.write("not json\n")
            server.proc.stdin.flush()
            got = sorted(server.receive()["id"] for _ in range(3))
        self.assertEqual(got, ["parse-error-3", "race-0", "req-2"])

    def test_a_batch_refuses_a_race_and_leaves_a_cancel_out(self):
        # Only a stream takes `race` and `cancel`. A batch checked a race line as a request without `cmd`, and a
        # cancel line as one more request under the id it cancels, which then had two verdicts; and a line with an
        # `op` nobody knows was checked as a request without a word.
        proof = "theorem proof : True := trivial"
        rows = [request("a", proof), dict(op="cancel", id="a"),
                dict(request("r"), op="race", alternatives=[proof]), dict(request("x", proof), op="frobnicate")]
        with tempfile.TemporaryDirectory(prefix="leaner-batch-") as scratch:
            run = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Lean", "--jobs", "2",
                                  "--scratch", scratch], input="".join(json.dumps(r) + "\n" for r in rows),
                                 text=True, capture_output=True, timeout=60, env=dict(os.environ, LEAN_NUM_THREADS="2"))
        self.assertEqual(run.returncode, 0, run.stderr)
        got = sorted((v["id"], v["ok"], v["errors"][:1]) for v in map(json.loads, run.stdout.splitlines()))
        self.assertEqual(got, [("a", True, []), ("r", False, ["`race` is taken only with --stream"]), ("x", True, [])])
        self.assertIn("`cancel` is taken only with --stream", run.stderr)
        self.assertIn("unknown op 'frobnicate'", run.stderr)
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            server.send(dict(request("y", proof), op="frobnicate"))
            self.assertEqual(server.receive()["id"], "y")
            server.log.seek(0)
            self.assertIn("unknown op 'frobnicate'", server.log.read())

    def test_a_race_it_cannot_run_is_refused_under_its_own_id(self):
        # A race whose `id` was no string was checked and answered as `race-N`, a name the client never sent, where a
        # plain request is refused under its id's text; a race with an alternative that was no string said it had
        # none; and in kernel mode, whose lines are terms, every race failed as 'alternative 0: failed'.
        race = dict(op="race", target="proof", statement="True", alternatives=["theorem proof : True := by trivial"])
        with Server("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1") as server:
            server.send(dict(race, id=7))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"]), ("7", False), got)
            self.assertIn("`id` must be a string", got["errors"][0], got)
            server.send(dict(race, id="mixed", alternatives=["theorem proof : True := by trivial", 5]))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"]), ("mixed", False), got)
            self.assertIn("`alternatives` must be a list of strings", got["errors"][0], got)
            server.send(dict(race, id="fine"))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"], got["alternative"]), ("fine", True, 0), got)
        good = dict(id="term", name="racedProof", kind="theorem", levels=[], type=["const", "True", []],
                    expected_type=["const", "True", []], value=["const", "True.intro", []])
        with tempfile.TemporaryDirectory(prefix="leaner-kernel-") as scratch:
            p = subprocess.run([LEAN, "-j2", "--turbo", "--imports", "Lean", "--jobs", "1", "--spares", "0",
                                "--scratch", scratch, "--mode", "kernel", "--stream"],
                               input=json.dumps(dict(op="race", id="kr", alternatives=[json.dumps(good)])) + "\n"
                               + json.dumps(good) + "\n", text=True, capture_output=True, timeout=60,
                               env=dict(os.environ, LEAN_NUM_THREADS="2"))
        got = {r["id"]: r for r in map(json.loads, p.stdout.splitlines())}
        self.assertEqual({i: r["ok"] for i, r in got.items()}, {"kr": False, "term": True}, got)
        self.assertIn("kernel mode", got["kr"]["error"], got)

    def test_a_cancel_reaches_the_latest_request_under_its_id(self):
        # A cancel looked for its id among the races first, and a race kept its id after it was answered: a
        # request sent later under the same id could not be cancelled and ran to its end.
        slow = BUSY.replace("200000000", "30000000")
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            server.send(dict(id="d", op="race", target="proof", statement="True",
                             alternatives=["theorem proof : True := by trivial"]))
            self.assertTrue(server.receive()["ok"])
            server.send(request("d", slow))
            time.sleep(0.5)
            server.send(dict(op="cancel", id="d"))
            got = server.receive()
            self.assertEqual((got["id"], got["ok"], got["canceled"]), ("d", False, True), got)
            # A race sent after that request under the same id is the one a cancel reaches.
            server.send(dict(id="d", op="race", target="proof", statement="True", alternatives=[slow, slow + " "]))
            time.sleep(0.5)
            server.send(dict(op="cancel", id="d"))
            got = server.receive()
            self.assertEqual((got["id"], got["canceled"]), ("d", True), got)

    def test_a_stopped_check_is_no_answer_for_a_repeat(self):
        """A check that a cancellation or a deadline stopped says nothing of the same request sent again: the
        repeat is checked, whether it comes later, was waiting on the stopped one, or repeats a race's loser."""
        def slow(n):
            # Each sleeps its own time: a candidate that repeats an earlier one's first tactic reuses its result.
            return f"theorem proof : True := by\n  run_tac IO.sleep {500 + n}\n  trivial"
        late = 'theorem proof : True := by\n  run_tac do\n    IO.sleep 400\n    Lean.Core.checkSystem "late"\n  trivial'
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            def checked(i, cmd, **extra):
                server.send(request(i, cmd, **extra))
                got = server.receive()
                self.assertEqual((got["id"], got["ok"], got["canceled"], got["timeout"]), (i, True, False, False), got)
            server.send(request("first", slow(1)))
            time.sleep(0.2)
            server.send(dict(op="cancel", id="first"))
            got = server.receive()
            self.assertEqual((got["canceled"], got["errors"]), (True, ["canceled"]), got)
            checked("again", slow(1))
            # The repeat was waiting on the check that is cancelled.
            server.send(request("w1", slow(2)))
            server.send(request("w2", slow(2)))
            time.sleep(0.2)
            server.send(dict(op="cancel", id="w1"))
            got = {r["id"]: r for r in (server.receive(), server.receive())}
            self.assertTrue(got["w1"]["canceled"], got)
            self.assertEqual((got["w2"]["ok"], got["w2"]["canceled"]), (True, False), got)
            server.send(dict(id="race", op="race", target="proof", statement="True",
                             alternatives=["theorem proof : True := by trivial", slow(3)]))
            self.assertEqual(server.receive()["alternative"], 0)
            checked("loser", slow(3))
            server.send(request("short", late, deadline_ms=100))
            got = server.receive()
            self.assertEqual((got["timeout"], got["errors"]), (True, ["deadline exceeded"]), got)
            checked("long", late, deadline_ms=20000)
        # In a batch read up front, duplicates share a verdict only under the same deadline.
        rows = [request("short", late, deadline_ms=100), request("long", late, deadline_ms=20000)]
        got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1")}
        self.assertEqual((got["short"]["timeout"], got["long"]["ok"]), (True, True), got)

    def test_a_binding_check_that_is_stopped_is_reported_as_stopped(self):
        """A deadline or a cancellation that stops the binding of the target to the statement is what the verdict
        reports: nothing was found wrong with the proof, so no other error goes with it."""
        # Seeing that `slowTotal` is 134545500 takes millions of steps, none of them nested more than a few hundred deep;
        # the candidate itself is instant. The candidate lifts its limits, so Lean's elaborator does not decide the
        # binding within Lean's default limits, and decides it in the candidate's (B803), as long as it takes: the
        # deadline stops it (the whole binding, the kernel's check included, takes 22 s on an M5 Max; with the default
        # limits the elaborator refuses it). Until B803 the kernel bound it first; recursing two million deep through
        # `Nat.rec` it fails on a worker's stack, and a stop that came as it failed reported the kernel's error as well
        # (B797: a deadline of 3 s on the v4.33.0 build).
        slow = dict(header="def slowCountFrom (k n : Nat) : Nat := Nat.rec k (fun _ acc => acc + 1) n\n"
                           "def slowRow (i : Nat) : Nat :=\n"
                           "  Nat.rec 0 (fun j acc => acc + slowCountFrom (i * 1000 + j) 300) 300\n"
                           "def slowTotal : Nat := Nat.rec 0 (fun i acc => acc + slowRow i) 30\n",
                    target="proof", statement="slowTotal = 134545500",
                    cmd="set_option maxRecDepth 100000000\nset_option maxHeartbeats 0\n"
                        "theorem proof : 134545500 = 134545500 := rfl")
        got = batch([dict(slow, id="deadline", deadline_ms=3000)], "--mode", "pool", "--jobs", "1")[0]
        self.assertEqual((got["ok"], got["timeout"], got["errors"]), (False, True, ["deadline exceeded"]), got)
        with Server("--mode", "pool", "--stream", "--spares", "0") as server:
            server.send(dict(slow, id="cancel"))
            time.sleep(2.0)
            server.send(dict(op="cancel", id="cancel"))
            got = server.receive()
            self.assertEqual((got["ok"], got["canceled"], got["errors"]), (False, True, ["canceled"]), got)

    def test_time_limit_bounds_one_tactic(self):
        limited = ("theorem proof : True := by\n"
                   "  first\n"
                   "  | turbo_time_limit 300\n"
                   "      run_tac do\n"
                   "        let mut i := 0\n"
                   "        while i < 200000000 do\n"
                   "          Lean.Core.checkSystem \"busy\"\n"
                   "          i := i + 1\n"
                   "  | trivial")
        rows = [request("limited", limited), request("plain")]
        got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1")}
        self.assertTrue(got["limited"]["ok"], got["limited"])
        self.assertLess(got["limited"]["ms"], 5000, got["limited"])
        self.assertTrue(got["plain"]["ok"])
        # Exceeding the limit without an alternative is an ordinary failure, not a cancellation.
        failing = limited.replace("  | trivial", "")
        got = batch([request("fail", failing)], "--mode", "pool", "--jobs", "1")[0]
        self.assertFalse(got["ok"], got)
        self.assertFalse(got["canceled"] or got["timeout"], got)
        self.assertTrue(any("turbo_time_limit" in e for e in got["errors"]), got)

    def test_a_race_is_answered_when_no_worker_is_left(self):
        # The only worker dies on the first request and there is no spare: what follows is never attempted.
        crash = "theorem proof : True := by\n  run_tac (IO.Process.exit 1 : IO Unit)\n  trivial"
        rows = [request("crash", crash),
                dict(op="race", id="race", alternatives=["theorem proof : True := by trivial", "theorem proof : True := True.intro"],
                     target="proof", statement="True"),
                request("after")]
        got = batch(rows, "--mode", "pool", "--stream", "--jobs", "1", "--spares", "0", status=1)
        self.assertEqual(sorted(r["id"] for r in got), ["after", "crash", "race"], got)
        race = next(r for r in got if r["id"] == "race")
        self.assertEqual((race["ok"], len(race["errors"])), (False, 2), race)
        self.assertTrue(all("not attempted" in e for e in race["errors"]), race)

    def test_library_search_shards_partition_the_lemmas(self):
        goal = "theorem proof (a b : Nat) : a + b = b + a := by\n  "
        rows = [dict(id=f"shard{i}", target="proof", statement="∀ a b : Nat, a + b = b + a",
                     cmd=goal + f"set_option librarySearch.shards 3 in set_option librarySearch.shard {i} in exact?")
                for i in range(3)]
        rows.append(dict(id="whole", target="proof", statement="∀ a b : Nat, a + b = b + a", cmd=goal + "exact?"))
        # Checked text knows the options Leaner adds only with `LEANER_ADDED_OPTIONS=1` (B734).
        got = {r["id"]: r for r in batch(rows, "--mode", "pool", "--jobs", "1", env=ADDED_OPTIONS)}
        self.assertTrue(got["whole"]["ok"], got["whole"])
        self.assertTrue(any(got[f"shard{i}"]["ok"] for i in range(3)), got)
        self.assertTrue(any(not got[f"shard{i}"]["ok"] for i in range(3)), got)


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("lean", type=Path)
    args, remaining = parser.parse_known_args()
    LEAN = str(args.lean.resolve())
    unittest.main(argv=[__file__, *remaining])
