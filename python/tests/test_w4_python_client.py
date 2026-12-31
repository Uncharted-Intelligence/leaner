"""Wave 4 regression tests for Python client optimizations (#21 R6 & R7).

Covers:
- `drop_many` batch teardown and automatic fallback (sync `TacticServer.drop_all` /
  `Search.close` and async `AsyncTacticServer.drop_all` / `AsyncSearch.close`),
  plus real-binary verification when `LEANER_LEAN` is available;
- Zero-thread `selectors.DefaultSelector` + binary pipes in `TacticServer._request()`,
  including >64 KiB payloads/responses, timeouts, and bad UTF-8;
- Shared pre-resolved `LeanerEnv` and parallel `close()` in `TacticServerPool`;
- Mtime-validated process-level caches in `leaner.binary`;
- `snapshot` / `snapshot_in_memory` forwarding and bounded `search()` wakeup in
  `AsyncTacticServerPool`;
- Pipelined streaming writer in `ResidentChecker._exchange_rows()` fixing the
  >64 KiB pipe deadlock, early streaming in `check_unordered`, and deadlock-free
  early-break `_drain()`;
- Zero-copy `raw` mapping in `CheckResult.from_json`, `TermResult.from_json`,
  and `GraphVerdict.from_json`.
"""

from __future__ import annotations

import asyncio
import json
import os
import sys
import threading
from pathlib import Path

import pytest

from leaner import (
    BatchChecker,
    CheckResult,
    GraphVerdict,
    LeanerEnv,
    LeanerError,
    LeanerProtocolError,
    LeanerTimeout,
    ResidentChecker,
    TacticServer,
    TacticServerPool,
    TermResult,
)
from leaner.aio import AsyncTacticServer, AsyncTacticServerPool, SubprocessJsonlTransport
from leaner.binary import _binary_version, clear_caches


DROP_MANY_FAKE = """#!/usr/bin/env python3
import json, os, sys

support_drop_many = os.environ.get("SUPPORT_DROP_MANY", "1") == "1"
op_log = os.environ.get("OP_LOG_PATH")
states = []

def log_op(op, extra=None):
    if op_log:
        with open(op_log, "a", encoding="utf-8") as fh:
            fh.write(json.dumps({"op": op, "extra": extra}) + "\\n")

def state_payload(rid, sid, n_goals=1, goals="|- True"):
    return {
        "id": rid, "ok": True, "state": sid, "goals": goals,
        "n_goals": n_goals, "done": n_goals == 0, "ms": 1,
        "proved": n_goals == 0, "axioms": ["propext"] if n_goals == 0 else [],
        "bad_axioms": [], "used_sorry": False, "open_mvars": False,
        "kernel_ok": n_goals == 0, "reason": "",
    }

for raw in sys.stdin.buffer:
    raw = raw.strip()
    if not raw:
        continue
    req = json.loads(raw)
    rid = str(req.get("id", "?"))
    op = req.get("op", "apply")
    if op == "init":
        log_op("init")
        sid = len(states)
        states.append(True)
        decl = str(req.get("decl", ""))
        goals = "|- " + ("∀ℕ→" * 30_000) if "BIG_GOAL" in decl else "|- True"
        out = json.dumps(state_payload(rid, sid, 1, goals), ensure_ascii=False).encode("utf-8") + b"\\n"
    elif op == "apply":
        log_op("apply")
        tac = str(req.get("tactic", ""))
        if "BAD_UTF8" in tac:
            sys.stdout.buffer.write(b"\\xff\\xfe not utf8\\n")
            sys.stdout.buffer.flush()
            continue
        sid = len(states)
        states.append(True)
        out = json.dumps(state_payload(rid, sid, 1)).encode("utf-8") + b"\\n"
    elif op == "apply_many":
        tactics = req.get("tactics", [])
        log_op("apply_many", len(tactics))
        results = []
        for tac in tactics:
            sid = len(states)
            states.append(True)
            p = state_payload(rid, sid, 1)
            p["tactic"] = tac
            results.append(p)
        out = json.dumps({"id": rid, "ok": True, "results": results, "ms": 1}).encode("utf-8") + b"\\n"
    elif op == "drop":
        sid = req.get("state", -1)
        log_op("drop", sid)
        if isinstance(sid, int) and 0 <= sid < len(states):
            states[sid] = None
        out = json.dumps({"id": rid, "ok": True}).encode("utf-8") + b"\\n"
    elif op == "drop_many":
        sids = req.get("states", [])
        log_op("drop_many", len(sids))
        if not support_drop_many:
            out = json.dumps({"id": rid, "ok": False, "error": "unknown op 'drop_many'"}).encode("utf-8") + b"\\n"
        else:
            dropped = 0
            for sid in sids:
                if isinstance(sid, int) and 0 <= sid < len(states) and states[sid] is not None:
                    states[sid] = None
                    dropped += 1
            out = json.dumps({"id": rid, "ok": True, "dropped": dropped}).encode("utf-8") + b"\\n"
    elif op == "stats":
        log_op("stats")
        out = json.dumps({
            "id": rid, "ok": True,
            "allocated": len(states),
            "live": sum(1 for s in states if s is not None),
        }).encode("utf-8") + b"\\n"
    else:
        log_op(op)
        out = json.dumps({"id": rid, "ok": False, "error": f"unknown op '{op}'"}).encode("utf-8") + b"\\n"
    sys.stdout.buffer.write(out)
    sys.stdout.buffer.flush()
"""


STREAM_ECHO_FAKE = """#!/usr/bin/env python3
import json, sys

for raw in sys.stdin.buffer:
    raw = raw.strip()
    if not raw:
        continue
    req = json.loads(raw)
    if req.get("op") == "cancel":
        continue
    rid = str(req.get("id", "?"))
    cmd = str(req.get("cmd", ""))
    if "DIE" in cmd:
        raise SystemExit(3)
    ok = "BOOM" not in cmd
    # Echo a large errors/decls payload so stdout also exceeds 64 KiB pipe buffers!
    row = {
        "id": rid, "ok": ok, "ms": 1, "used_sorry": False,
        "errors": [] if ok else ["E" * 512],
        "warnings": [], "decls": ["d_" + rid + "_" + ("x" * 256)] if ok else [],
        "axioms": ["propext"] if ok else [],
        "bad_axioms": [], "declared_axiom": False,
    }
    sys.stdout.buffer.write(json.dumps(row, separators=(",", ":")).encode("utf-8") + b"\\n")
    sys.stdout.buffer.flush()
"""


@pytest.fixture
def drop_fake(tmp_path: Path) -> Path:
    script = tmp_path / "drop-many-fake"
    script.write_text(DROP_MANY_FAKE, encoding="utf-8")
    script.chmod(0o755)
    return script


@pytest.fixture
def stream_fake(tmp_path: Path) -> Path:
    script = tmp_path / "stream-echo-fake"
    script.write_text(STREAM_ECHO_FAKE, encoding="utf-8")
    script.chmod(0o755)
    return script


def _read_ops(log_path: Path) -> list[dict]:
    if not log_path.exists():
        return []
    return [json.loads(line) for line in log_path.read_text(encoding="utf-8").splitlines() if line.strip()]


# ------------------------------------------------------ drop_many & fallback --
def test_sync_search_close_uses_single_drop_many_rpc(
    drop_fake: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    log_path = tmp_path / "ops.jsonl"
    monkeypatch.setenv("OP_LOG_PATH", str(log_path))
    monkeypatch.setenv("SUPPORT_DROP_MANY", "1")

    with TacticServerPool(
        size=1, binary=drop_fake, launcher=(sys.executable,), use_lake_env=False
    ) as pool:
        with pool.search() as search:
            root = search.init("theorem t : True := by")
            steps = search.apply_many(root, [f"tac_{i}" for i in range(200)])
            assert len(steps) == 200
            assert search._server.stats().live == 201
        with pool.lease() as srv:
            assert srv.stats().live == 0

    ops = _read_ops(log_path)
    drop_many_ops = [o for o in ops if o["op"] == "drop_many"]
    single_drop_ops = [o for o in ops if o["op"] == "drop"]
    assert len(drop_many_ops) == 1
    assert drop_many_ops[0]["extra"] == 201
    assert single_drop_ops == []


def test_sync_drop_many_falls_back_and_remembers_unsupported(
    drop_fake: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    log_path = tmp_path / "ops_fallback.jsonl"
    monkeypatch.setenv("OP_LOG_PATH", str(log_path))
    monkeypatch.setenv("SUPPORT_DROP_MANY", "0")

    with TacticServerPool(
        size=1, binary=drop_fake, launcher=(sys.executable,), use_lake_env=False
    ) as pool:
        with pool.search() as s1:
            root = s1.init("theorem t1 : True := by")
            s1.apply_many(root, ["a", "b", "c"])
        with pool.search() as s2:
            root = s2.init("theorem t2 : True := by")
            s2.apply_many(root, ["d", "e"])
        with pool.lease() as srv:
            assert srv.stats().live == 0

    ops = _read_ops(log_path)
    # Only ONE failed `drop_many` probe; second search skips directly to `drop`.
    assert sum(1 for o in ops if o["op"] == "drop_many") == 1
    assert sum(1 for o in ops if o["op"] == "drop") == 7


def test_async_search_close_uses_single_drop_many_and_fallback(
    drop_fake: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    async def run(support: bool, log_path: Path) -> None:
        monkeypatch.setenv("OP_LOG_PATH", str(log_path))
        monkeypatch.setenv("SUPPORT_DROP_MANY", "1" if support else "0")

        def factory(_server_id: int) -> SubprocessJsonlTransport:
            return SubprocessJsonlTransport(
                (sys.executable, str(drop_fake), "--mode", "tactic"),
                env=dict(os.environ),
            )

        async with AsyncTacticServerPool(size=1, transport_factory=factory) as pool:
            async with pool.search() as s1:
                root = await s1.init("theorem t1 : True := by")
                await s1.apply_many(root, [f"tac_{i}" for i in range(100)])
            async with pool.search() as s2:
                root = await s2.init("theorem t2 : True := by")
                await s2.apply(root, "tac_last")
            async with pool.session() as ses:
                assert (await ses.stats()).live == 0

    log_fast = tmp_path / "async_fast.jsonl"
    asyncio.run(run(True, log_fast))
    ops_fast = _read_ops(log_fast)
    assert [o["extra"] for o in ops_fast if o["op"] == "drop_many"] == [101, 2]
    assert [o for o in ops_fast if o["op"] == "drop"] == []

    log_fb = tmp_path / "async_fb.jsonl"
    asyncio.run(run(False, log_fb))
    ops_fb = _read_ops(log_fb)
    assert sum(1 for o in ops_fb if o["op"] == "drop_many") == 1
    assert sum(1 for o in ops_fb if o["op"] == "drop") == 103


def test_drop_all_ignores_stale_epoch_states_after_restart(
    drop_fake: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    log_path = tmp_path / "ops_epoch.jsonl"
    monkeypatch.setenv("OP_LOG_PATH", str(log_path))
    monkeypatch.setenv("SUPPORT_DROP_MANY", "1")

    with TacticServer(
        binary=drop_fake, launcher=(sys.executable,), use_lake_env=False
    ) as srv:
        old_s0 = srv.init("theorem old : True := by")
        old_s1 = srv.apply(old_s0, "step")
        srv.restart()
        new_s0 = srv.init("theorem fresh : True := by")
        assert new_s0.state_id == old_s0.state_id
        # Dropping stale handles must NOT touch `new_s0` on the new epoch.
        srv.drop_all([old_s0, old_s1])
        assert srv.stats().live == 1


# --------------------------------- zero-thread selectors I/O in TacticServer --
@pytest.mark.skipif(os.name != "posix", reason="POSIX selector fast path")
def test_sync_tactic_server_spawns_zero_threads_and_handles_large_payloads(
    drop_fake: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    monkeypatch.setenv("SUPPORT_DROP_MANY", "1")
    with TacticServer(
        binary=drop_fake, launcher=(sys.executable,), use_lake_env=False, request_timeout_s=10.0
    ) as srv:
        def forbid_thread(*_a, **_kw):
            raise AssertionError("TacticServer._request spawned a Thread on POSIX")

        monkeypatch.setattr("leaner.tactic.threading.Thread", forbid_thread)

        # >100 KiB request payload + >120 KiB response payload (>64 KiB pipe buffer & read chunk),
        # plus multi-byte UTF-8 characters spanning the 65,536-byte read chunk boundary.
        big_preamble = "-- " + ("∀ℕ→" * 20_000)
        st = srv.init("theorem BIG_GOAL : True := by", preamble=big_preamble)
        assert st.goals.startswith("|- ∀ℕ→") and len(st.goals.encode("utf-8")) > 200_000
        steps = srv.apply_many(st, ["a", "b", "c"])
        assert len(steps) == 3 and all(s.ok for s in steps)
        srv.drop_all([st, *(s.state for s in steps if s.state is not None)])
        assert srv.stats().live == 0

        # Invalid UTF-8 response line resets the process cleanly without spawning threads.
        epoch_before = srv.epoch
        with pytest.raises(LeanerProtocolError):
            srv.apply(srv.init("theorem u : True := by"), "BAD_UTF8")
        assert srv.epoch > epoch_before
        assert srv.init("theorem after : True := by").n_goals == 1


# ---------------------------- TacticServerPool shared env & binary.py caches --
def test_tactic_server_pool_resolves_lake_env_once_and_caches_with_mtime(
    drop_fake: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    clear_caches()
    monkeypatch.delenv("LEAN_PATH", raising=False)

    counter = tmp_path / "lake_calls.txt"
    bin_dir = tmp_path / "toolchain" / "bin"
    bin_dir.mkdir(parents=True)
    lean = bin_dir / "lean"
    lean.write_text(f'#!/bin/sh\nexec "{sys.executable}" "{drop_fake}" "$@"\n', encoding="utf-8")
    lean.chmod(0o755)
    lake = bin_dir / "lake"
    lake.write_text(
        f'#!/bin/sh\n'
        f'echo call >> "{counter}"\n'
        f'if [ "$*" = "env printenv LEAN_PATH" ]; then\n'
        f'  [ -f lakefile.toml ] || exit 1\n'
        f'  cat lakefile.toml | tr -d "\\n"\n'
        f'  echo ""\n'
        f'  exit 0\n'
        f'fi\n'
        f'exit 1\n',
        encoding="utf-8",
    )
    lake.chmod(0o755)

    proj = tmp_path / "proj"
    proj.mkdir()
    lakefile = proj / "lakefile.toml"
    lakefile.write_text("PATH_V1\n", encoding="utf-8")

    # 8 servers in a pool must share one LeanerEnv and call `lake env` ONCE.
    with TacticServerPool(size=8, binary=lean, project=proj, use_lake_env=True) as pool:
        assert all(s.env is pool._env for s in pool._servers)
        assert pool._env.lean_path == "PATH_V1"
        assert len(counter.read_text().splitlines()) == 1

    # A second independent LeanerEnv hits the process-level cache (still 1 call).
    env2 = LeanerEnv.locate(binary=lean, project=proj, use_lake_env=True)
    env2.resolve()
    assert env2.lean_path == "PATH_V1"
    assert len(counter.read_text().splitlines()) == 1

    # Modifying `lakefile.toml` invalidates the cache via stat stamp.
    lakefile.write_text("PATH_V2_UPDATED\n", encoding="utf-8")
    env3 = LeanerEnv.locate(binary=lean, project=proj, use_lake_env=True)
    env3.resolve()
    assert env3.lean_path == "PATH_V2_UPDATED"
    assert len(counter.read_text().splitlines()) == 2


def test_binary_version_cache_invalidates_on_file_change(
    tmp_path: Path,
) -> None:
    clear_caches()
    counter = tmp_path / "ver_calls.txt"
    fake_lean = tmp_path / "lean"

    def write_lean(ver: str) -> None:
        fake_lean.write_text(
            f'#!/bin/sh\necho x >> "{counter}"\n'
            f'echo "Lean (version {ver}, arm64-apple-darwin, commit abc, Release)"\n',
            encoding="utf-8",
        )
        fake_lean.chmod(0o755)

    write_lean("4.35.0")
    assert _binary_version(fake_lean) == "v4.35.0"
    assert _binary_version(fake_lean) == "v4.35.0"
    assert len(counter.read_text().splitlines()) == 1

    # Rewrite with different size/content -> cache invalidates immediately.
    write_lean("4.34.0-rc1")
    assert _binary_version(fake_lean) == "v4.34.0-rc1"
    assert len(counter.read_text().splitlines()) == 2


# ---------------------- AsyncTacticServerPool snapshot & search notify(1) ----
def test_async_pool_forwards_snapshot_flags_and_bounds_many_searches(
    drop_fake: Path, tmp_path: Path
) -> None:
    snap = tmp_path / "mathlib.snap"
    pool = AsyncTacticServerPool(
        size=1,
        binary=drop_fake,
        use_lake_env=False,
        snapshot=snap,
        snapshot_in_memory=True,
    )
    cmd = pool._servers[0]._transport.command
    assert cmd[cmd.index("--snapshot") + 1] == str(snap)
    assert "--snapshot-in-memory" in cmd

    async def run() -> None:
        def factory(_sid: int) -> SubprocessJsonlTransport:
            return SubprocessJsonlTransport(
                (sys.executable, str(drop_fake), "--mode", "tactic"),
                env=dict(os.environ),
            )

        peak = 0
        active = 0
        async with AsyncTacticServerPool(
            size=2, searches_per_server=2, transport_factory=factory
        ) as bounded:
            async def worker(i: int) -> None:
                nonlocal active, peak
                async with bounded.search() as s:
                    active += 1
                    peak = max(peak, active)
                    st = await s.init(f"theorem w{i} : True := by")
                    await s.apply(st, "step")
                    active -= 1

            await asyncio.gather(*(worker(i) for i in range(20)))
            assert bounded.live_searches == 0
            async with bounded.session() as ses:
                assert (await ses.stats()).live == 0
        assert peak <= 4

    asyncio.run(run())


# --------------------- ResidentChecker >64 KiB pipelined streaming & drain ---
def test_resident_checker_large_batch_no_pipe_deadlock(stream_fake: Path) -> None:
    # 600 requests × ~500 bytes = ~300 KiB stdin AND ~300 KiB stdout (well past
    # 64 KiB OS pipe buffers; would permanently deadlock without pipelining).
    pad = " " * 400
    reqs = [(f"r{i}", f"theorem t{i} : True := trivial{pad}") for i in range(600)]
    with ResidentChecker(
        binary=stream_fake, launcher=(sys.executable,), use_lake_env=False
    ) as rc:
        results = rc.check(reqs)
        assert [r.id for r in results] == [f"r{i}" for i in range(600)]
        assert all(r.ok for r in results)
        assert rc.batches == 1 and rc.verdicts == 600


def test_resident_checker_large_batch_early_break_and_drain(stream_fake: Path) -> None:
    pad = " " * 400
    reqs = [{"id": f"item-{i}", "cmd": f"theorem t{i} : True := trivial{pad}"} for i in range(600)]
    with ResidentChecker(
        binary=stream_fake, launcher=(sys.executable,), use_lake_env=False
    ) as rc:
        first = None
        for verdict in rc.check_unordered(reqs):
            first = verdict
            break
        assert first is not None and first.ok
        # Immediately send a new batch reusing the same IDs with failing proofs;
        # no stale passing verdicts from the abandoned large batch may leak in.
        second = rc.check([{"id": f"item-{i}", "cmd": "BOOM"} for i in range(10)])
        assert [(r.id, r.ok) for r in second] == [(f"item-{i}", False) for i in range(10)]


def test_resident_checker_large_batch_mid_stream_death(stream_fake: Path) -> None:
    pad = " " * 400
    reqs = [
        (f"r{i}", f"DIE{pad}" if i == 5 else f"theorem t{i} : True := trivial{pad}")
        for i in range(400)
    ]
    with ResidentChecker(
        binary=stream_fake, launcher=(sys.executable,), use_lake_env=False
    ) as rc:
        with pytest.raises(LeanerError, match="outstanding"):
            rc.check(reqs)
        assert not rc.running
        # Engine cleanly restarts on the next batch.
        recovered = rc.check([("ok", "theorem ok : True := trivial")])
        assert len(recovered) == 1 and recovered[0].ok


def test_batch_checker_large_binary_payload_and_zero_copy_raw(stream_fake: Path) -> None:
    bc = BatchChecker(binary=stream_fake, launcher=(sys.executable,), use_lake_env=False)
    reqs = [(f"b{i}", f"theorem b{i} : True := trivial") for i in range(100)]
    results = bc.check(reqs)
    assert [r.id for r in results] == [f"b{i}" for i in range(100)]
    assert all(r.ok for r in results)

    # Zero-copy raw mapping on CheckResult / TermResult / GraphVerdict.
    d_check = {"id": "c1", "ok": True, "alternative": True}
    cr = CheckResult.from_json(d_check)
    assert cr.raw is d_check
    assert cr.alternative is None  # bool must not pass as int

    d_term = {"id": "t1", "ok": True}
    assert TermResult.from_json(d_term).raw is d_term

    d_graph = {"name": "g1", "ok": True}
    assert GraphVerdict.from_json(d_graph).raw is d_graph


# ------------------------------------------- real binary drop_many check ----
def test_real_binary_drop_many_and_resident_streaming() -> None:
    lean_env = os.environ.get("LEANER_LEAN")
    if not lean_env or not Path(lean_env).is_file():
        pytest.skip("set LEANER_LEAN to test against the built stage1 binary")

    # Sync TacticServer + Search.close() using Wave 2's `drop_many` on `Std`.
    with TacticServerPool(
        size=1, binary=lean_env, imports="Std", use_lake_env=False, timeout_s=30
    ) as pool:
        with pool.search() as search:
            root = search.init("theorem w4_drop_many (x : Nat) : x + 0 = x := by")
            steps = search.apply_many(root, ["simp", "omega", "rfl", "decide"])
            assert any(s.closed_the_proof for s in steps)
            assert search._server.stats().live >= 3
        with pool.lease() as srv:
            assert srv._supports_drop_many is True
            assert srv.stats().live == 0

    # AsyncTacticServerPool + AsyncSearch.close() using `drop_many` on `Std`.
    async def check_async() -> None:
        async with AsyncTacticServerPool(
            size=1, binary=lean_env, imports="Std", use_lake_env=False, timeout_s=30
        ) as pool:
            async with pool.search() as search:
                root = await search.init("theorem w4_async_drop (x : Nat) : x + 0 = x := by")
                steps = await search.apply_many(root, ["simp", "rfl"])
                assert all(s.closed_the_proof for s in steps)
            async with pool.session() as ses:
                assert (await ses.stats()).live == 0

    asyncio.run(check_async())
