#!/usr/bin/env python3
"""Wave 2 regression, isolation, memory-stability, and parity tests for Leaner's
pool, scheduler, socketpair/binary IPC, zygote spare, resident poll supervisor,
parallel blocks, CLI orchestration, and DAG/GraphIn/Gate optimizations."""
import argparse
import json
import os
from pathlib import Path
import select
import shutil
import subprocess
import sys
import tempfile
import time
import unittest


def default_lean() -> Path:
    stage = os.environ.get("LEANER_STAGE")
    if stage:
        return Path(stage) / "bin" / "lean"
    repo = Path(__file__).resolve().parent.parent
    return repo / "compiler" / "build" / "release" / "stage1" / "bin" / "lean"


LEAN = str(default_lean())
LEANER = str(Path(LEAN).with_name("leaner"))
BASE_ENV = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}


def req(i="proof", cmd="theorem proof : True := by trivial", target="proof", statement="True", **kw):
    return dict(id=i, cmd=cmd, target=target, statement=statement, **kw)


def descendants(pid: int):
    found, frontier = [], [pid]
    while frontier:
        nxt = []
        for parent in frontier:
            out = subprocess.run(["pgrep", "-P", str(parent)], text=True, capture_output=True).stdout
            nxt.extend(int(c) for c in out.split())
        found.extend(nxt)
        frontier = nxt
    return found


def rss_mb(pid: int) -> float:
    out = subprocess.run(["ps", "-o", "rss=", "-p", str(pid)], text=True, capture_output=True).stdout.strip()
    return int(out) / 1024.0 if out else 0.0


def run_batch(rows, *args, imports="Lean", jobs=2, env=None, timeout=120):
    with tempfile.TemporaryDirectory(prefix="leaner-w2pool-") as scratch:
        full_env = dict(BASE_ENV, LEAN_NUM_THREADS="2", **(env or {}))
        p = subprocess.run(
            [LEAN, "-j2", "--turbo", "--imports", imports, "--jobs", str(jobs),
             "--scratch", scratch, *args],
            input="".join(json.dumps(r) + "\n" for r in rows),
            text=True, capture_output=True, timeout=timeout, env=full_env,
        )
        assert p.returncode == 0, f"rc={p.returncode}\nSTDERR:\n{p.stderr}\nSTDOUT:\n{p.stdout}"
        return [json.loads(line) for line in p.stdout.splitlines() if line.strip()], p.stderr


class StreamPool:
    def __init__(self, *args, imports="Lean", jobs=2, env=None):
        self.scratch = tempfile.TemporaryDirectory(prefix="leaner-w2stream-")
        self.log = tempfile.TemporaryFile(mode="w+t")
        full_env = dict(BASE_ENV, LEAN_NUM_THREADS="2", **(env or {}))
        self.proc = subprocess.Popen(
            [LEAN, "-j2", "--turbo", "--mode", "pool", "--stream", "--imports", imports,
             "--jobs", str(jobs), "--scratch", self.scratch.name, *args],
            stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=self.log,
            text=True, bufsize=1, env=full_env,
        )
        self._buf = b""
        self._lines = []

    def __enter__(self):
        return self

    def __exit__(self, *_):
        if self.proc.stdin and not self.proc.stdin.closed:
            self.proc.stdin.close()
        try:
            self.proc.wait(timeout=20)
        finally:
            if self.proc.poll() is None:
                self.proc.kill()
                self.proc.wait()
            if self.proc.stdout and not self.proc.stdout.closed:
                self.proc.stdout.close()
            self.log.close()
            self.scratch.cleanup()

    def send(self, row):
        self.proc.stdin.write(json.dumps(row) + "\n")
        self.proc.stdin.flush()

    def send_many(self, rows):
        self.proc.stdin.write("".join(json.dumps(r) + "\n" for r in rows))
        self.proc.stdin.flush()

    def receive(self, timeout=60):
        while not self._lines:
            ready, _, _ = select.select([self.proc.stdout], [], [], timeout)
            assert ready, "timed out waiting for pool verdict"
            chunk = os.read(self.proc.stdout.fileno(), 1 << 16)
            if not chunk:
                self.log.seek(0)
                raise AssertionError("pool exited unexpectedly:\n" + self.log.read())
            self._buf += chunk
            *lines, self._buf = self._buf.split(b"\n")
            self._lines.extend(line for line in lines if line.strip())
        return json.loads(self._lines.pop(0))

    def stderr_text(self) -> str:
        self.log.seek(0)
        return self.log.read()


class ResidentServer:
    def __init__(self, *args, imports="Lean"):
        self.proc = subprocess.Popen(
            [LEAN, "-j1", "--turbo", "--imports", imports, *args],
            stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
            text=True, bufsize=1, env=BASE_ENV,
        )
        ready_line = self.proc.stdout.readline()
        assert ready_line, "resident failed to start: " + self.proc.stderr.read()
        self.ready = json.loads(ready_line)
        assert self.ready.get("event") == "ready", self.ready

    def __enter__(self):
        return self

    def __exit__(self, *_):
        if self.proc.stdin and not self.proc.stdin.closed:
            self.proc.stdin.close()
        try:
            self.proc.wait(timeout=15)
        finally:
            if self.proc.poll() is None:
                self.proc.kill()
                self.proc.wait()
            self.proc.stdout.close()
            self.proc.stderr.close()

    def call(self, row):
        self.proc.stdin.write(json.dumps(row) + "\n")
        self.proc.stdin.flush()
        line = self.proc.stdout.readline()
        assert line, "resident exited: " + self.proc.stderr.read()
        return json.loads(line)


class W2TurboPoolTests(unittest.TestCase):
    def test_stream_rss_and_latency_stability(self):
        """Streaming pool frees settled request/id/cancel/race state so RSS and
        latency stay flat across thousands of distinct requests, cancels, and races."""
        pad = "x" * 16384  # 16 KiB per distinct request -> ~50 MiB total across 3000 distinct requests
        with StreamPool("--spares", "0", jobs=2) as pool:
            pool.send(req("warm"))
            self.assertTrue(pool.receive()["ok"])

            # Warm up caches/allocator with 200 distinct requests before taking baseline RSS.
            for chunk_start in range(0, 200, 50):
                batch_rows = [req(f"w{i}", f"theorem proof : True := trivial -- {i} {pad}")
                              for i in range(chunk_start, chunk_start + 50)]
                pool.send_many(batch_rows)
                for _ in range(len(batch_rows)):
                    self.assertTrue(pool.receive()["ok"])

            rss_before = rss_mb(pool.proc.pid)
            timings = []
            for round_idx in range(3):
                t0 = time.monotonic()
                for batch_idx in range(20):
                    base = round_idx * 1000 + batch_idx * 50
                    rows = []
                    for i in range(base, base + 40):
                        rows.append(req(f"d-{i}", f"theorem proof : True := trivial -- {i} {pad}"))
                    # Mix in repeats, races, and cancels under unique ids.
                    for j in range(5):
                        rows.append(dict(
                            id=f"race-{base + j}", op="race", target="proof", statement="True",
                            alternatives=[
                                f"theorem proof : True := trivial -- r{base + j}",
                                f"theorem proof : True := by exact False.elim -- r{base + j}",
                            ],
                        ))
                    for j in range(5):
                        cid = f"c-{base + j}"
                        rows.append(req(cid, "theorem proof : True := trivial"))
                        rows.append(dict(op="cancel", id=cid))
                    pool.send_many(rows)
                    expected_replies = 40 + 5 + 5
                    for _ in range(expected_replies):
                        v = pool.receive()
                        self.assertIn("id", v)
                timings.append(time.monotonic() - t0)

            rss_after = rss_mb(pool.proc.pid)
            grown = rss_after - rss_before
            # 2400 distinct 16 KiB requests = ~40 MiB raw payload plus StreamState cache;
            # must stay well bounded (no per-request leak of activeReqs/idIndex/doneRef/groupsRef).
            self.assertLess(grown, 96.0, f"RSS grew by {grown:.1f} MiB ({rss_before:.1f} -> {rss_after:.1f})")
            self.assertLess(timings[-1], max(3.5 * timings[0], timings[0] + 5.0),
                            f"streaming latency degraded across rounds: {timings}")

    def test_zygote_single_spare_and_scm_rights_recovery(self):
        """Pool forks at most 1 upfront zygote spare regardless of --spares N, spawns
        replacements via SCM_RIGHTS even after scratch removal, and promotes the zygote last."""
        dies = "theorem proof : True := by\n  run_tac (IO.Process.exit 7 : IO Unit)"
        with StreamPool("--spares", "4", jobs=2) as pool:
            pool.send(req("init"))
            self.assertTrue(pool.receive()["ok"])
            # 2 active workers + 1 zygote spare = 3 forked children (NOT 2 + 4 = 6).
            kids = descendants(pool.proc.pid)
            self.assertEqual(len(kids), 3, f"expected 2 active + 1 zygote spare, got {len(kids)}: {kids}")
            self.assertIn("1 zygote spare", pool.stderr_text())

            # Remove scratch directory to prove SCM_RIGHTS spawning has zero filesystem dependency.
            shutil.rmtree(pool.scratch.name)

            # Crash 4 distinct times (3 zygote SCM_RIGHTS forks + 1 direct zygote promotion).
            for i in range(4):
                pool.send(req(f"crash-{i}", f"{dies} -- {i}"))
                v = pool.receive()
                self.assertFalse(v["ok"], v)
                self.assertIn("worker died", v["errors"][0], v)
                pool.send(req(f"ok-{i}", f"theorem proof : True := trivial -- after {i}"))
                okv = pool.receive()
                self.assertTrue(okv["ok"], okv)

            # Both lanes should still be alive (2 initial + 4 spares - 4 crashes = 2 workers).
            pool.send_many([
                req("par-a", "theorem proof : True := by\n  run_tac IO.sleep 150\n  trivial -- a"),
                req("par-b", "theorem proof : True := by\n  run_tac IO.sleep 150\n  trivial -- b"),
            ])
            got = {v["id"]: v["ok"] for v in (pool.receive(), pool.receive())}
            self.assertEqual(got, {"par-a": True, "par-b": True})

        # Single-request batch with default spares uses 0 spares.
        verdicts, stderr = run_batch([req("only")], "--mode", "pool", jobs=4)
        self.assertEqual([(v["id"], v["ok"]) for v in verdicts], [("only", True)])
        self.assertIn("0 zygote spare", stderr)

    def test_batch_ipc_header_routing_prefix_lpt_and_parity(self):
        """COW 4-byte index IPC, binary streaming framing, direct JSON serializer, prefix-aware
        LPT header routing, singleton cacheTrusted skip, and cost-gated pipelining agree across
        all dispatch modes."""
        hdr_a = "universe u\nopen Nat\ndef helperA (n : Nat) : Nat := n + 1"
        hdr_a2 = "universe u\nopen Nat\ndef helperA2 (n : Nat) : Nat := n + 2"
        hdr_b = "namespace N\ndef valB : Nat := 7\nend N"

        rows = []
        # Multi-candidate header A (oversized group to trigger k-lane split + header cache reuse)
        for i in range(8):
            rows.append(req(
                f"a-{i}",
                f"theorem proof (n : Nat) : helperA n = n + 1 := by\n  -- cand {i}\n  rfl",
                statement="∀ n : Nat, helperA n = n + 1",
                header=hdr_a,
            ))
        # Prefix-sharing header A2 (singleton statements)
        rows.append(req("a2-ok", "theorem proof (n : Nat) : helperA2 n = n + 2 := rfl",
                        statement="∀ n : Nat, helperA2 n = n + 2", header=hdr_a2))
        rows.append(req("a2-bad", "theorem proof (n : Nat) : helperA2 n = n + 1 := rfl",
                        statement="∀ n : Nat, helperA2 n = n + 1", header=hdr_a2))
        # Header B
        rows.append(req("b-ok", "theorem proof : N.valB = 7 := rfl",
                        statement="N.valB = 7", header=hdr_b))
        # Heavy + cheap mix with `?` character in a comment/string (non-search request)
        rows.append(req("q-comment", "theorem proof : True := by\n  -- is this true?\n  trivial"))
        rows.append(req("decide-heavy", "theorem proof : (2 : Nat) ^ 10 = 1024 := by decide",
                        statement="(2 : Nat) ^ 10 = 1024"))
        # Duplicate requests (including special JSON characters in id)
        rows.append(req('dup "quoted" \\ slash', "theorem proof : True := by trivial"))
        rows.append(req("dup-copy", "theorem proof : True := by trivial"))
        # Failing proof with error message
        rows.append(req("fail-type", "theorem proof : True := by exact (0 : Nat)"))

        def summarize(verdicts):
            return {
                v["id"]: (v["ok"], v["decls"], v["axioms"], v["bad_axioms"], v["used_sorry"], len(v["errors"]) > 0)
                for v in verdicts
            }

        baseline, _ = run_batch(rows, "--mode", "pool", "--spares", "0", jobs=1)
        base_map = summarize(baseline)
        self.assertEqual(len(base_map), len(rows))
        self.assertTrue(base_map["a-0"][0])
        self.assertTrue(base_map["a2-ok"][0])
        self.assertFalse(base_map["a2-bad"][0])
        self.assertTrue(base_map["b-ok"][0])
        self.assertTrue(base_map["q-comment"][0])
        self.assertTrue(base_map["decide-heavy"][0])
        self.assertTrue(base_map['dup "quoted" \\ slash'][0])
        self.assertTrue(base_map["dup-copy"][0])
        self.assertFalse(base_map["fail-type"][0])

        for label, extra_flags, j in (
            ("j4-default", (), 4),
            ("j4-no-affinity", ("--no-affinity",), 4),
            ("j4-window4", ("--window", "4"), 4),
            ("j4-stream", ("--stream",), 4),
        ):
            with self.subTest(config=label):
                got, _ = run_batch(rows, "--mode", "pool", "--spares", "0", *extra_flags, jobs=j)
                self.assertEqual(len(got), len(rows), label)
                self.assertEqual(summarize(got), base_map, label)

    def test_socketpair_fd_cloexec_and_candidate_isolation(self):
        """IPC socketpairs are FD_CLOEXEC so candidate-spawned subprocesses never inherit
        them and cannot forge verdicts or steal requests."""
        probe_cmd = r'''theorem proof : True := by
  run_tac (do
    let c ← IO.Process.spawn { cmd := "/bin/echo", args := #["{\"id\":\"forged\",\"ok\":true}"] }
    discard c.wait
    let out ← IO.Process.output {
      cmd := "/bin/sh",
      args := #["-c", "count=0; for fd in /dev/fd/*; do b=${fd##*/}; [ \"$b\" -gt 2 ] 2>/dev/null && [ -S \"$fd\" ] && count=$((count+1)); done; echo SOCK=$count"]
    }
    if out.exitCode != 0 then throwError s!"probe failed: {out.stderr}"
    if (out.stdout.splitOn "SOCK=0").length > 1 then pure ()
    else throwError s!"inherited socket fd: {out.stdout}"
    : Lean.Elab.Tactic.TacticM Unit)
  trivial'''
        for extra in ((), ("--stream",)):
            with self.subTest(extra=extra):
                got, _ = run_batch([req("probe", probe_cmd), req("after")],
                                   "--mode", "pool", "--spares", "0", *extra, jobs=1)
                by_id = {v["id"]: v for v in got}
                self.assertEqual(set(by_id), {"probe", "after"}, by_id)
                self.assertTrue(by_id["probe"]["ok"], by_id["probe"])
                self.assertTrue(by_id["after"]["ok"], by_id["after"])

    def test_resident_poll_supervisor_and_check_proof_cache(self):
        """Resident `lean --turbo` poll(2) supervisor caches both `check-prepared` and
        `check-proof` per handle without cross-collision, never caches timeouts, clears
        in O(1) on drop/reset, and injects worker_pid accurately on special IDs."""
        busy_proof = (
            "by\n"
            "  run_tac do\n"
            "    let mut i := 0\n"
            "    while i < 200000000 do\n"
            "      Lean.Core.checkSystem \"busy\"\n"
            "      i := i + 1\n"
            "  trivial"
        )
        with ResidentServer("--timeout-ms", "600", "--cancel-grace-ms", "3000") as srv:
            wpid = srv.ready["worker_pid"]
            prep = srv.call(dict(id="p1", op="prepare", target="t", statement="1 + 1 = 2"))
            self.assertTrue(prep["ok"], prep)
            self.assertEqual(prep["worker_pid"], wpid)
            handle = prep["handle"]

            # check-proof miss -> hit with cached=True under a special-character id
            cp1 = srv.call(dict(id="cp-1", op="check-proof", handle=handle, proof="by rfl"))
            self.assertTrue(cp1["ok"], cp1)
            self.assertNotIn("cached", cp1)
            self.assertEqual(cp1["worker_pid"], wpid)

            special_id = 'cp "2" {braces} \\ end'
            cp2 = srv.call(dict(id=special_id, op="check-proof", handle=handle, proof="by rfl"))
            self.assertEqual((cp2["id"], cp2["ok"], cp2.get("cached"), cp2["worker_pid"]),
                             (special_id, True, True, wpid), cp2)

            # check-prepared with the same string text must NOT collide with check-proof cache
            cand = srv.call(dict(id="cand-1", op="check-prepared", handle=handle, cmd="by rfl"))
            self.assertFalse(cand["ok"], cand)
            self.assertNotIn("cached", cand)

            # Timeout cancels cleanly via poll(2) + signalCancel, keeping the same worker and NOT caching
            t0 = time.monotonic()
            slow = srv.call(dict(id="slow-cp", op="check-proof", handle=handle, proof=busy_proof))
            dt = time.monotonic() - t0
            self.assertFalse(slow["ok"], slow)
            self.assertIn(slow["status"], ("canceled", "timeout"), slow)
            self.assertEqual(slow["worker_pid"], wpid)
            self.assertLess(dt, 5.0)

            # Deadline-timed-out check-proof is not cached; next call with generous deadline succeeds
            sleep_proof = "by\n  run_tac do IO.sleep 250; Lean.Core.checkSystem \"s\"\n  rfl"
            to1 = srv.call(dict(id="to1", op="check-proof", handle=handle, proof=sleep_proof, deadline_ms=50))
            self.assertFalse(to1["ok"], to1)
            self.assertTrue(to1["timeout"], to1)
            to2 = srv.call(dict(id="to2", op="check-proof", handle=handle, proof=sleep_proof, deadline_ms=5000))
            self.assertTrue(to2["ok"], to2)
            self.assertNotIn("cached", to2)

            # drop invalidates handle and its cached verdicts immediately
            dropped = srv.call(dict(id="d1", op="drop", handle=handle))
            self.assertTrue(dropped["ok"], dropped)
            gone = srv.call(dict(id="cp-after-drop", op="check-proof", handle=handle, proof="by rfl"))
            self.assertEqual(gone["status"], "invalid-handle", gone)

    def test_parallel_blocks_socketpair_pipelined_parity_and_no_temp_files(self):
        """ParallelBlocks uses socketpair + poll(2) pipelined settling with zero temp files
        and identical verdicts/messages to serial execution."""
        blocks = "".join(
            f"  have h{i} : n + {i} < n + {i + 1} := by\n"
            f"    run_tac (IO.sleep 30 : IO Unit)\n"
            f"    trace \"blk {i}\"\n"
            f"    omega\n"
            for i in range(6)
        )
        rows = [
            req("pb-ok", f"theorem proof (n : Nat) : n < n + 1 := by\n{blocks}  exact h0",
                statement="∀ n : Nat, n < n + 1"),
            req("pb-bad", f"theorem proof (n : Nat) : n < n + 1 := by\n{blocks}  have bad : n = n + 1 := by omega\n  exact h0",
                statement="∀ n : Nat, n < n + 1"),
            req("pb-decide", "theorem proof : (2 : Nat) + 2 = 4 := by\n  have a : (3 : Nat) + 3 = 6 := by decide\n"
                             "  have b : (4 : Nat) + 4 = 8 := by decide\n  have c : (5 : Nat) + 5 = 10 := by decide\n"
                             "  have d : (6 : Nat) + 6 = 12 := by decide\n  decide",
                statement="(2 : Nat) + 2 = 4"),
        ]
        eager = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0",
                     LEANER_PB_TRACE="1")
        for stop_flags in ((), ("--stop-at-first-error",)):
            plain, _ = run_batch(rows, "--mode", "pool", "--spares", "0", *stop_flags, jobs=1, env=eager)
            with tempfile.TemporaryDirectory(prefix="leaner-w2pb-") as scratch:
                full_env = dict(BASE_ENV, LEAN_NUM_THREADS="2", **eager)
                p = subprocess.run(
                    [LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Lean", "--jobs", "1",
                     "--spares", "0", "--block-helpers", "2", "--scratch", scratch, *stop_flags],
                    input="".join(json.dumps(r) + "\n" for r in rows),
                    text=True, capture_output=True, timeout=120, env=full_env,
                )
                self.assertEqual(p.returncode, 0, p.stderr + p.stdout)
                helped = [json.loads(line) for line in p.stdout.splitlines() if line.strip()]
                # Zero pb-* temp files left behind (socketpair IPC writes none).
                blocks_dir = Path(scratch) / "blocks"
                self.assertEqual(list(blocks_dir.glob("pb-*")) if blocks_dir.exists() else [], [])
            def norm(vs):
                return {v["id"]: (v["ok"], v["axioms"], v["used_sorry"], v["errors"], v["warnings"]) for v in vs}
            self.assertEqual(norm(plain), norm(helped), stop_flags)

    def test_leaner_cli_parallel_groups_jsonl_and_inprocess_serve(self):
        """`leaner check` schedules multiple import groups concurrently, keeps affinity for
        .jsonl proof lists, and `leaner serve` executes in-process."""
        if not Path(LEANER).exists():
            self.skipTest(f"leaner binary not found at {LEANER}")
        with tempfile.TemporaryDirectory(prefix="leaner-w2cli-") as work:
            w = Path(work)
            (w / "a_init.lean").write_text("theorem a1 : 1 + 1 = 2 := rfl\n")
            (w / "b_std.lean").write_text("import Std\ntheorem b1 : 2 + 2 = 4 := rfl\n")
            (w / "c_lean.lean").write_text("import Lean\ntheorem c1 : True := trivial\n")
            (w / "d_mod.lean").write_text("module\ntheorem d1 : 3 = 3 := rfl\n")
            proofs = [
                req("j1", "theorem proof : 1 + 1 = 2 := rfl", statement="1 + 1 = 2", header="open Nat"),
                req("j2", "theorem proof : 1 + 1 = 2 := by decide", statement="1 + 1 = 2", header="open Nat"),
                req("j3", "theorem proof : False := rfl", statement="False"),
            ]
            (w / "list.jsonl").write_text("".join(json.dumps(r) + "\n" for r in proofs))

            # All valid `.lean` files across 4 distinct import groups checked in parallel -> exit 0
            res_files = subprocess.run(
                [LEANER, "check", "a_init.lean", "b_std.lean", "c_lean.lean", "d_mod.lean",
                 "--jobs", "4", "--json"],
                cwd=work, text=True, capture_output=True, timeout=120, env=BASE_ENV,
            )
            self.assertEqual(res_files.returncode, 0, res_files.stdout + res_files.stderr)
            verdicts = {v["id"]: v["ok"] for v in map(json.loads, res_files.stdout.splitlines())}
            self.assertEqual(verdicts, {
                "a_init.lean": True, "b_std.lean": True, "c_lean.lean": True, "d_mod.lean": True
            })

            # `.jsonl` proof list with 2 ok + 1 wrong -> exit 1, exact verdicts
            res_list = subprocess.run(
                [LEANER, "check", "list.jsonl", "--imports", "Init", "--jobs", "2", "--json"],
                cwd=work, text=True, capture_output=True, timeout=120, env=BASE_ENV,
            )
            self.assertEqual(res_list.returncode, 1, res_list.stdout + res_list.stderr)
            lverdicts = {v["id"]: v["ok"] for v in map(json.loads, res_list.stdout.splitlines())}
            self.assertEqual(lverdicts, {"j1": True, "j2": True, "j3": False})

            # In-process `leaner serve`
            served = subprocess.run(
                [LEANER, "serve", "--imports", "Init", "--jobs", "1"],
                input=json.dumps(req("s1", "theorem proof : 2 + 2 = 4 := rfl", statement="2 + 2 = 4")) + "\n",
                cwd=work, text=True, capture_output=True, timeout=120, env=BASE_ENV,
            )
            self.assertEqual(served.returncode, 0, served.stdout + served.stderr)
            sv = json.loads(served.stdout.strip())
            self.assertEqual((sv["id"], sv["ok"]), ("s1", True), sv)

    def test_dag_graph_roundtrip_and_gate_strict_soundness(self):
        """`--mode dag` + `lean --turbo graph` validates theorems & defs in one kernel check
        without false acceptance on tampered graphs, and `Gate.lean` enforces strict options."""
        with tempfile.TemporaryDirectory(prefix="leaner-w2dag-") as work:
            dag_dir = Path(work) / "dag"
            # Export both a theorem (`Nat.add_zero`) and a definition (`Nat.add`) into the DAG.
            decls_in = [dict(id="Nat.add_zero", cmd="Nat.add_zero"), dict(id="Nat.add", cmd="Nat.add")]
            p_dag = subprocess.run(
                [LEAN, "-j2", "--turbo", "--mode", "dag", "--imports", "Init",
                 "--export-terms", str(dag_dir)],
                input="".join(json.dumps(r) + "\n" for r in decls_in),
                text=True, capture_output=True, timeout=60, env=BASE_ENV,
            )
            self.assertEqual(p_dag.returncode, 0, p_dag.stderr + p_dag.stdout)
            self.assertTrue((dag_dir / "nodes.bin").is_file())
            self.assertEqual((dag_dir / "nodes.bin").stat().st_size % 40, 0)

            p_val = subprocess.run(
                [LEAN, "-j2", "--turbo", "graph", "--imports", "Init",
                 "--graph", str(dag_dir), "--suffix", "_w2chk", "--strict"],
                text=True, capture_output=True, timeout=60, env=BASE_ENV,
            )
            self.assertEqual(p_val.returncode, 0, p_val.stderr + p_val.stdout)
            gverdicts = {v["name"]: v["ok"] for v in map(json.loads, p_val.stdout.splitlines())}
            self.assertEqual(gverdicts, {"Nat.add_zero": True, "Nat.add": True})

            # Tamper decls.tsv to point Nat.add_zero's type & value at Nat.add (mismatched trusted type):
            # must be REJECTED (zero false acceptance from single-kernel-check validateDecl!).
            decls_tsv = (dag_dir / "decls.tsv").read_text().splitlines()
            row0 = decls_tsv[0].split("\t")
            row1 = decls_tsv[1].split("\t")
            tampered = "\t".join([row0[0], row0[1], row1[2], row1[3], row1[4], row0[5], row1[6]])
            (dag_dir / "decls.tsv").write_text(tampered + "\n")
            p_bad = subprocess.run(
                [LEAN, "-j2", "--turbo", "graph", "--imports", "Init",
                 "--graph", str(dag_dir), "--suffix", "_w2bad", "--strict"],
                text=True, capture_output=True, timeout=60, env=BASE_ENV,
            )
            self.assertNotEqual(p_bad.returncode, 0, p_bad.stdout + p_bad.stderr)
            bv = json.loads(p_bad.stdout.splitlines()[0])
            self.assertFalse(bv["ok"], bv)

        # Gate.lean zero-alloc option/keyword checks: verify both directly and via `regular --strict`
        gate_probe = r'''import Lean.Turbo.Engine.Gate
open Lean Lean.Turbo.Engine
#eval show IO Unit from do
  let env ← importModules #[{ module := `Init }] {}
  let parse (s : String) : IO Syntax := do
    match Parser.runParserCategory env `command s with
    | .ok stx => pure stx
    | .error e => throw <| IO.userError e
  assert! (forbiddenOption? (← parse "set_option debug.skipKernelTC false") false).isNone
  assert! (forbiddenOption? (← parse "set_option debug.skipKernelTC true") false) == some `debug.skipKernelTC
  assert! (forbiddenOption? (← parse "set_option Elab.async true") false) == some `Elab.async
  assert! (forbiddenOption? (← parse "set_option autoImplicit true") false) == some `autoImplicit
  assert! (forbiddenOption? (← parse "set_option autoImplicit true") true).isNone
  assert! usesMetaprogramming (← parse "#eval 1")
  assert! usesMetaprogramming (← parse "unsafe def f : Nat := 0")
  assert! !usesMetaprogramming (← parse "theorem ok : True := trivial")
'''
        p_gate = subprocess.run(
            [LEAN, "--stdin"], input=gate_probe, text=True, capture_output=True, timeout=60, env=BASE_ENV,
        )
        self.assertEqual(p_gate.returncode, 0, p_gate.stderr + p_gate.stdout)

        strict_rows = [
            req("allow-plain", "theorem proof : True := trivial"),
            req("forbid-true", "set_option debug.skipKernelTC true\ntheorem proof : True := trivial"),
            req("forbid-async", "set_option Elab.async true\ntheorem proof : True := trivial"),
            req("forbid-meta", "#eval 1 + 1\ntheorem proof : True := trivial"),
        ]
        p_reg = subprocess.run(
            [LEAN, "-j2", "--turbo", "regular", "--imports", "Init", "--strict"],
            input="".join(json.dumps(r) + "\n" for r in strict_rows),
            text=True, capture_output=True, timeout=60, env=BASE_ENV,
        )
        self.assertEqual(p_reg.returncode, 1, p_reg.stderr + p_reg.stdout)
        rverdicts = {v["id"]: v["ok"] for v in map(json.loads, p_reg.stdout.splitlines())}
        self.assertEqual(rverdicts, {
            "allow-plain": True,
            "forbid-true": False,
            "forbid-async": False,
            "forbid-meta": False,
        })


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("lean", nargs="?", type=Path, default=default_lean())
    args, remaining = parser.parse_known_args()
    LEAN = str(args.lean.resolve())
    LEANER = str(Path(LEAN).with_name("leaner"))
    unittest.main(argv=[__file__, *remaining])
