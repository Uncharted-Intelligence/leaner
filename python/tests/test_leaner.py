"""Tests for the Python client, run against a fake binary.

No Lean toolchain and no Mathlib: `fake_lean_turbo.py` speaks the same wire
protocol, so these cover the parts that are the client's own responsibility --
ordering, state affinity, restart-on-desync, and refusing arguments the binary
would refuse.
"""

from __future__ import annotations

import asyncio
import importlib
import os
import signal
import sys
import textwrap
import threading
from collections.abc import Callable, Iterable
from contextlib import AsyncExitStack
from pathlib import Path
from typing import Any

import pytest

from leaner import (
    BatchChecker,
    BatchOptions,
    CheckRequest,
    LeanerError,
    LeanerLeaseError,
    LeanerProtocolError,
    LeanerRequestError,
    LeanerStateAffinityError,
    LeanerTimeout,
    LeanerUsageError,
    ResidentChecker,
    TacticServer,
    TacticServerPool,
)
from leaner.aio import AsyncTacticServerPool, SubprocessJsonlTransport

FAKE = Path(__file__).with_name("fake_lean_turbo.py")


@pytest.fixture
def fake(tmp_path: Path) -> Path:
    """A launcher-wrapped fake binary, executable and on a real path."""
    target = tmp_path / "fake-engine"
    target.write_text(FAKE.read_text())
    target.chmod(0o755)
    return target


def checker(fake: Path, **kw) -> BatchChecker:
    # `launcher` puts the interpreter in front, so the fake needs no shebang
    # resolution and the test works wherever python lives.
    return BatchChecker(
        binary=fake, launcher=(sys.executable,), use_lake_env=False, **kw
    )


def resident(fake: Path, **kw) -> ResidentChecker:
    return ResidentChecker(
        binary=fake, launcher=(sys.executable,), use_lake_env=False, **kw
    )


def server(fake: Path, **kw) -> TacticServer:
    return TacticServer(
        binary=fake, launcher=(sys.executable,), use_lake_env=False, **kw
    )


#: An engine that names a declaration with the separators `str.splitlines` also breaks lines at, written raw inside
#: its JSON strings, as Lean writes them.
SEPARATORS_ENGINE = """
import json, sys
for line in sys.stdin.read().split("\\n"):
    if line.strip():
        row = {"id": json.loads(line)["id"], "ok": True, "errors": [], "axioms": [],
               "decls": ["\u00aba\u2028b\u2029c\u0085d\u00bb"]}
        sys.stdout.buffer.write((json.dumps(row, ensure_ascii=False) + "\\n").encode("utf-8"))
print("[lean-regular-turbo] 2 validated, 0 rejected in 0 ms (0 checks/s)", file=sys.stderr)
"""
SEPARATED_NAME = "\u00aba\u2028b\u2029c\u0085d\u00bb"


def test_a_verdict_with_a_line_separator_in_a_string_is_read(tmp_path: Path) -> None:
    """Lean writes U+2028, U+2029 and U+0085 raw inside its JSON strings, where `str.splitlines` also breaks lines: a
    theorem so named, or an error quoting such a string, lost the whole batch to 'non-JSON line' (B656)."""
    engine = tmp_path / "engine"
    engine.write_text(SEPARATORS_ENGINE, encoding="utf-8")
    requests = [CheckRequest(i, f"theorem {i} : True := trivial", target=i, statement="True") for i in ("a", "b")]
    results = BatchChecker(binary=engine, launcher=(sys.executable,), use_lake_env=False).check(requests)
    assert [(r.id, list(r.decls)) for r in results] == [("a", [SEPARATED_NAME]), ("b", [SEPARATED_NAME])]
    from leaner import LeanToolbox
    results = LeanToolbox(binary=engine, launcher=(sys.executable,), use_lake_env=False).validate_source(requests)
    assert [(r.id, list(r.decls)) for r in results] == [("a", [SEPARATED_NAME]), ("b", [SEPARATED_NAME])]


def test_overrides_leave_the_callers_options_alone(fake: Path) -> None:
    """Keyword overrides were written into the `BatchOptions` the caller passed: a second checker made from shared
    options with `strict=False` turned the first one's `strict` off, and it then accepted a declared axiom with
    `is_complete` (B657). `check_terms` flipped `mode` on the checker's options for the length of its call."""
    base = BatchOptions(strict=True, jobs=1)
    trusted = checker(fake, options=base)
    untrusted = checker(fake, options=base, strict=False)
    assert base.strict and trusted.options.strict and not untrusted.options.strict
    assert "--strict" in trusted.options.to_args() and "--strict" not in untrusted.options.to_args()
    resident_checker = resident(fake, options=base, strict=False)
    assert base.strict and not resident_checker.options.strict
    resident_checker.close()
    seen: list[str] = []
    original = BatchChecker._run

    def watch(self, payload, *args, **kwargs):
        seen.append(trusted.options.mode)
        return original(self, payload, *args, **kwargs)

    BatchChecker._run = watch
    try:
        try:
            trusted.check_terms(['{"name": "x"}'])
        except LeanerError:
            pass
    finally:
        BatchChecker._run = original
    assert seen and set(seen) == {"pool"} and base.mode == "pool"


#: An engine that answers each request with its `cmd` as the error, reading and writing UTF-8 whatever the locale.
ECHO_ENGINE = """
import json, sys
for line in sys.stdin.buffer.read().decode("utf-8").split("\\n"):
    if line.strip():
        req = json.loads(line)
        row = {"id": req["id"], "ok": False, "errors": [req["cmd"]], "decls": [], "axioms": []}
        sys.stdout.buffer.write((json.dumps(row, ensure_ascii=False) + "\\n").encode("utf-8"))
"""

#: Run by a Python under a Latin-1 locale: each client sends `∀` and reads it back.
LATIN1_CLIENT = """
import locale, sys
print(locale.getpreferredencoding(False))
from leaner import BatchChecker, CheckRequest, ResidentChecker, TacticServer
echo, fake = sys.argv[1], sys.argv[2]
cmd = "theorem t : \u2200 n : Nat, n = n := fun n => rfl"
req = CheckRequest("u", cmd, target="t", statement="\u2200 n : Nat, n = n")
v = BatchChecker(binary=echo, launcher=(sys.executable,), use_lake_env=False).check([req])[0]
print(ascii(v.errors))
with ResidentChecker(binary=fake, launcher=(sys.executable,), use_lake_env=False) as rc:
    print(len(rc.check([req])))
with TacticServer(binary=fake, launcher=(sys.executable,), use_lake_env=False) as s:
    print(s.init("theorem t : \u2200 n : Nat, n = n := by").n_goals >= 0)
"""


def test_the_clients_speak_utf_8_whatever_the_locale(tmp_path: Path, fake: Path) -> None:
    """The batch and resident checkers, the toolbox and the sync tactic server opened the engine's pipes in the
    locale's encoding: under a Latin-1 locale `\u2200` could not be sent, goals came back garbled, and the tactic
    server was killed (B663). The engine speaks UTF-8, as `check_files` and the asyncio client already said."""
    import subprocess

    echo = tmp_path / "echo-engine"
    echo.write_text(ECHO_ENGINE, encoding="utf-8")
    env = {k: v for k, v in os.environ.items() if k not in ("PYTHONUTF8", "PYTHONIOENCODING", "LANG", "LC_CTYPE")}
    env.update(LC_ALL="en_US.ISO8859-1", PYTHONUTF8="0",
               PYTHONPATH=os.pathsep.join([str(Path(__file__).parents[1] / "src"), env.get("PYTHONPATH", "")]))
    run = subprocess.run([sys.executable, "-c", LATIN1_CLIENT, str(echo), str(fake)], capture_output=True,
                         env=env, timeout=120)
    out = run.stdout.decode("ascii", "replace").split("\n")
    if "8859" not in out[0].upper() and "LATIN" not in out[0].upper():
        pytest.skip(f"no Latin-1 locale here ({out[0]!r})")
    assert run.returncode == 0, run.stderr.decode("utf-8", "replace")[-2000:]
    assert out[1:4] == [ascii(["theorem t : \u2200 n : Nat, n = n := fun n => rfl"]), "1", "True"]


def test_a_request_id_must_be_a_string(fake: Path) -> None:
    """A `CheckRequest` with an int id went to the engine, which answers under the id as a string: the resident
    checker failed with a bare KeyError, the batch checker said the engine broke its one-verdict guarantee (B665).
    It is refused where it is made; mappings and pairs still convert their ids with `str`."""
    for bad in (dict(id=7, cmd="theorem t : True := trivial"), dict(id="a", cmd=None),
                dict(id="a", cmd="c", target=1), dict(id="a", cmd="c", statement=b"True")):
        with pytest.raises(LeanerUsageError, match="CheckRequest"):
            CheckRequest(**bad)
    with resident(fake) as rc:
        assert [r.id for r in rc.check([{"id": 7, "cmd": "theorem a : 1 = 1 := rfl"}])] == ["7"]


# ---------------------------------------------------------------- resident --
def test_resident_checker_keeps_one_process_across_batches(fake: Path) -> None:
    with resident(fake) as rc:
        first = rc.check([("a", "theorem a : 1 = 1 := rfl"), ("b", "BOOM")])
        pid = rc._proc.pid
        second = rc.check([("c", "theorem c : 2 = 2 := rfl")])
        assert [r.id for r in first] == ["a", "b"]
        assert [r.ok for r in first] == [True, False]
        assert first[1].failure_reason
        assert [r.id for r in second] == ["c"] and second[0].ok
        assert rc.running and rc._proc.pid == pid
        assert rc.batches == 2 and rc.verdicts == 3
    assert not rc.running



def _within(seconds: float, call: Callable[[], Any], unblock: Callable[[], None]) -> Any:
    """`call()`, which must return or raise within `seconds`. Past that, `unblock()` ends its wait and the
    test fails, rather than waiting with it."""
    outcome: list[tuple[bool, Any]] = []

    def run() -> None:
        try:
            outcome.append((True, call()))
        except BaseException as exc:  # noqa: BLE001 - raised again below
            outcome.append((False, exc))

    worker = threading.Thread(target=run, daemon=True)
    worker.start()
    worker.join(seconds)
    if worker.is_alive():
        unblock()
        worker.join(10)
        pytest.fail(f"still waiting after {seconds} s")
    ok, value = outcome[0]
    if not ok:
        raise value
    return value


def test_a_resident_checker_takes_no_mode_it_cannot_use(fake: Path) -> None:
    """A kernel stream reads terms, not the commands a resident checker sends: it answered each "missing 'name'",
    read as a rejection with no reason (B589). Only the pool is taken, as the other modes answer in request order."""
    for mode, why in (("kernel", "check terms with BatchChecker.check_terms"), ("fork", "in request order")):
        with pytest.raises(LeanerUsageError, match=why):
            resident(fake, mode=mode)
    with resident(fake, mode="pool") as rc:
        assert rc.check([("a", "theorem a : 1 = 1 := rfl")])[0].ok


def test_a_request_the_engine_cannot_read_is_not_waited_for(fake: Path) -> None:
    """Python's `json` writes a float NaN as `NaN`, which is not JSON: the engine cannot read the line,
    and answers it under `parse-error-N`, never under the request's id. The resident checker waited for
    that id forever, and the batch checker blamed the engine (B584). Such a request is refused before it
    is sent; and a line the engine cannot read all the same ends the batch with the engine's reason."""
    row = {"id": "a", "cmd": "theorem a : 1 = 1 := rfl", "metadata": {"score": float("nan")}}
    with resident(fake) as rc:
        with pytest.raises(LeanerUsageError, match="request 'a' cannot be sent as JSON"):
            _within(10, lambda: rc.check([row]), rc.close)
        pid = rc._proc.pid
        # Nothing was sent: the same process answers the next batch.
        assert _within(10, lambda: rc.check([dict(row, metadata={"score": 0.5})]), rc.close)[0].ok
        assert rc._proc.pid == pid
    with pytest.raises(LeanerUsageError, match="request 'a' cannot be sent as JSON"):
        checker(fake).check([row])

    # A number of more than 10,000 digits, which the engine refuses to read, and which Python writes once
    # its own limit on integer digits is lifted.
    limit = sys.get_int_max_str_digits()
    sys.set_int_max_str_digits(0)
    try:
        with resident(fake) as rc:
            big = dict(row, metadata={"n": 10 ** 10_001})
            with pytest.raises(LeanerProtocolError, match="could not read a request of this batch"):
                _within(10, lambda: rc.check([big]), rc.close)
            assert _within(10, lambda: rc.check([dict(row, metadata=None)]), rc.close)[0].ok
    finally:
        sys.set_int_max_str_digits(limit)

def test_resident_checker_keeps_an_unread_verdict_out_of_the_next_batch(fake: Path) -> None:
    # "First proof that passes wins": the rest of the batch is left unread. Its verdicts stayed in the
    # pipe and were taken, by id, for the verdicts of the next batch: three wrong proofs came back passed.
    with resident(fake) as rc:
        passing = ["theorem a : 1 = 1 := rfl"] * 3
        for first in rc.check_unordered([{"cmd": cmd} for cmd in passing]):
            break
        assert first.ok
        second = rc.check([{"cmd": "BOOM"}] * 3)
        assert [(r.id, r.ok) for r in second] == [("req-0", False), ("req-1", False), ("req-2", False)]
        assert [r.ok for r in rc.check([{"cmd": cmd} for cmd in passing])] == [True, True, True]


def test_a_batch_read_again_after_a_later_one_gives_every_verdict(fake: Path) -> None:
    """A batch you stop reading is cancelled before the next one is sent. Read again after that, its iterator ended
    quietly after the verdicts it had given, as if the batch were done: the later batch read off the rest by emptying
    the very set the first was waiting on (B664). It now gives each request's verdict, `canceled` for those the later
    batch stopped; and one resumed after `close` says its verdicts were lost instead of reading another process."""
    with resident(fake) as rc:
        first = rc.check_unordered([("a", "theorem a : 1 = 1 := rfl"), ("b", "HOLD"), ("c", "HOLD")])
        got = [next(first)]
        assert [(v.id, v.ok) for v in rc.check_unordered([("d", "theorem d : 1 = 1 := rfl")])] == [("d", True)]
        got += list(first)
        assert sorted((v.id, v.ok, v.canceled) for v in got) == [
            ("a", True, False), ("b", False, True), ("c", False, True)]
        assert [v.ok for v in rc.check([("a", "theorem a : 1 = 1 := rfl"), ("b", "BOOM")])] == [True, False]
        held = rc.check_unordered([("e", "theorem e : 1 = 1 := rfl"), ("f", "HOLD")])
        assert next(held).id == "e"
        rc.close()
        assert rc.check([("g", "theorem g : 1 = 1 := rfl")])[0].ok
        # Its own process's answer, which `close` cancelled (B666), not the next process's.
        assert [(v.id, v.canceled) for v in held] == [("f", True)]
        assert rc.check([("h", "theorem h : 1 = 1 := rfl")])[0].ok


def test_closing_a_resident_checker_cancels_the_check_under_way(fake: Path) -> None:
    """`close` from another thread during a check closed the engine's stdin and waited 30 s for the check to end,
    then killed the engine, and the check raised that Leaner had broken its one-result-per-request guarantee (B666).
    It cancels the batch first: the engine stops at once, and the check gets a cancelled verdict."""
    import time

    rc = resident(fake)
    verdicts: list[Any] = []
    failures: list[BaseException] = []

    def run() -> None:
        try:
            verdicts.extend(rc.check([("x", "STUCK")]))
        except BaseException as exc:  # noqa: BLE001
            failures.append(exc)

    consumer = threading.Thread(target=run, daemon=True)
    consumer.start()
    time.sleep(0.5)
    t0 = time.monotonic()
    rc.close()
    took = time.monotonic() - t0
    consumer.join(timeout=60)
    assert took < 10, f"close waited {took:.0f} s for the check"
    assert not failures, failures
    assert [(v.id, v.canceled) for v in verdicts] == [("x", True)]


def test_a_tuple_request_may_carry_its_target_and_statement(fake: Path) -> None:
    """An `(id, cmd)` pair carries no target or statement, so Leaner refuses it whatever its proof ("missing trusted
    target"), and no longer form of tuple was accepted (B666). `(id, cmd, target, statement)` is."""
    verdict = resident(fake).check([("a", "theorem t : True := trivial", "t", "True")])[0]
    assert verdict.ok


def test_a_lease_is_refused_after_its_block(fake: Path) -> None:
    """A sync lease handed out the server itself, which kept working after the `with` block while the pool put
    searches on it: LeanerLeaseError was never raised (B666)."""
    with TacticServerPool(size=1, binary=fake, launcher=(sys.executable,), use_lake_env=False) as pool:
        with pool.lease() as server:
            assert server.init("theorem t : True := by").n_goals == 1
        with pytest.raises(LeanerLeaseError):
            server.init("theorem u : True := by")
        with pool.search() as s:
            assert s.init("theorem v : True := by").n_goals == 1


def test_an_async_pool_whose_first_start_was_cancelled_starts_again(fake: Path) -> None:
    """An AsyncTacticServerPool whose first `start` was cancelled closed its servers for good but not itself: every
    later search failed with "tactic server is closed" (B666). Its servers' processes are ended, and it starts
    again."""

    class SlowStart(SubprocessJsonlTransport):
        async def start(self) -> None:
            await asyncio.sleep(0.3)
            await super().start()

    def factory(server_id: int) -> SubprocessJsonlTransport:
        return SlowStart((sys.executable, str(fake), "--mode", "tactic"), env=dict(os.environ))

    async def go() -> None:
        pool = AsyncTacticServerPool(size=2, transport_factory=factory)
        with pytest.raises(TimeoutError):
            await asyncio.wait_for(pool.start(), timeout=0.1)
        try:
            async with pool.search() as s:
                assert (await s.init("theorem t : True := by")).n_goals == 1
        finally:
            await pool.close()

    asyncio.run(go())


def test_a_cancel_before_the_batch_is_written_still_cancels(fake: Path) -> None:
    """`cancel` from another thread while `check_unordered` is consumed: the batch is written only after the
    one before it, left unread, has been read off. A cancel that came first went to the engine, which did not
    know the id yet and ignored it, and the request ran to its end."""
    import threading
    import time

    with resident(fake) as rc:
        # A batch read halfway: its slow request is still being answered when the next batch is consumed.
        unread = rc.check_unordered([("fast", "theorem a : 1 = 1 := rfl"), ("slow", "SLOW")])
        next(unread)
        del unread
        verdicts = []
        consumer = threading.Thread(
            target=lambda: verdicts.extend(rc.check_unordered([("x", "HOLD")])), daemon=True)
        consumer.start()
        time.sleep(0.3)
        rc.cancel("x")
        consumer.join(timeout=15)
        alive = consumer.is_alive()
    consumer.join(timeout=15)
    assert not alive, "the cancel was lost: the request was still being checked"
    assert [(v.id, v.canceled) for v in verdicts] == [("x", True)]


def test_resident_checker_restarts_after_the_engine_exits(fake: Path) -> None:
    rc = resident(fake)
    try:
        assert rc.check([("a", "theorem a : 1 = 1 := rfl")])[0].ok
        pid = rc._proc.pid
        # A broken stream, which a client catches to send the batch again (B911).
        with pytest.raises(LeanerProtocolError, match="outstanding"):
            rc.check([("x", "DIE"), ("y", "theorem y : 1 = 1 := rfl")])
        assert not rc.running
        again = rc.check([("z", "theorem z : 1 = 1 := rfl")])
        assert again[0].ok and rc.running and rc._proc.pid != pid
    finally:
        rc.close()


def test_resident_checker_reports_a_line_that_is_not_json_as_a_broken_stream(fake: Path) -> None:
    # As `LeanerProtocolError` says: a client that catches it to send the batch again caught none of the resident
    # checker's broken streams, which were plain `LeanerError`s (B911).
    rc = resident(fake)
    try:
        with pytest.raises(LeanerProtocolError, match="non-JSON"):
            rc.check([("a", "GARBAGE"), ("b", "theorem b : True := trivial")])
        assert not rc.running
        again = rc.check([("c", "theorem c : 1 = 1 := rfl")])
        assert again[0].ok and rc.running
    finally:
        rc.close()


def test_resident_checker_starts_another_engine_once_one_has_no_worker_left(fake: Path) -> None:
    # An engine whose last worker is gone answers every request it reads `checked: false` until it ends, which it
    # does once its input ends or it has waited a while for a line (B898): a batch sent soon after got the same.
    rc = resident(fake)
    try:
        first = rc.check([("x", "EXHAUST"), ("y", "theorem y : 1 = 1 := rfl")])
        assert [(v.id, v.ok, v.checked) for v in first] == [("x", False, True), ("y", False, False)]
        pid = rc._proc.pid
        again = rc.check([("z", "theorem z : 1 = 1 := rfl")])
        assert [(v.id, v.ok, v.checked) for v in again] == [("z", True, True)]
        assert rc._proc.pid != pid
    finally:
        rc.close()


def test_resident_checker_starts_another_engine_after_one_request_per_call_meets_no_worker(fake: Path) -> None:
    # One request per call: the request that ends the last worker is answered as a crash, which says nothing of the
    # pool; the next one, sent while the engine waits for lines, is answered `checked: false`, and the call after that
    # starts another engine (rev-m80 A1).
    rc = resident(fake)
    try:
        assert [(v.ok, v.checked) for v in rc.check([("x", "EXHAUST")])] == [(False, True)]
        pid = rc._proc.pid
        assert [(v.ok, v.checked) for v in rc.check([("y", "theorem y : 1 = 1 := rfl")])] == [(False, False)]
        assert rc._proc.pid == pid
        assert [(v.ok, v.checked) for v in rc.check([("z", "theorem z : 1 = 1 := rfl")])] == [(True, True)]
        assert rc._proc.pid != pid
    finally:
        rc.close()


def test_resident_checker_starts_another_engine_after_an_abandoned_batch_met_no_worker(fake: Path) -> None:
    # A batch read in part and then left, on an engine whose last worker is gone: the next call reads its other
    # answers off first, `checked: false`, and must then start another engine, not send its own batch to that one,
    # which would answer it `checked: false` too (found by a review of the fixes).
    rc = resident(fake)
    try:
        left = rc.check_unordered([("x", "EXHAUST"), ("y", "theorem y : 1 = 1 := rfl"),
                                   ("w", "theorem w : 1 = 1 := rfl")])
        first = next(left)
        assert (first.id, first.ok, first.checked) == ("x", False, True)
        pid = rc._proc.pid
        again = rc.check([("z", "theorem z : 1 = 1 := rfl")])
        assert [(v.id, v.ok, v.checked) for v in again] == [("z", True, True)]
        assert rc._proc.pid != pid
        # The answers read off for the batch left are still its own.
        assert sorted((v.id, v.checked) for v in left) == [("w", False), ("y", False)]
    finally:
        rc.close()


def test_resident_checker_refuses_duplicate_ids_and_ordered_modes(fake: Path) -> None:
    with resident(fake) as rc:
        with pytest.raises(LeanerUsageError, match="unique"):
            rc.check([("a", "x"), ("a", "y")])
    with pytest.raises(LeanerUsageError, match="mode"):
        resident(fake, mode="inline")


def test_warm_up_stops_waiting_at_its_timeout(fake: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    """`warm_up(timeout_s)` bounds the wait: an engine that has not answered in time is stopped
    rather than waited for, and the next call starts a fresh one."""
    import time

    monkeypatch.setenv("FAKE_LEANER_STARTUP_S", "20")
    rc = resident(fake)
    try:
        t0 = time.monotonic()
        with pytest.raises(LeanerTimeout, match="warm-up"):
            rc.warm_up(timeout_s=1)
        assert time.monotonic() - t0 < 10
        assert not rc.running
        monkeypatch.delenv("FAKE_LEANER_STARTUP_S")
        assert rc.warm_up(timeout_s=60) < 60 and rc.running
    finally:
        rc.close()


def test_resident_checker_empty_batch_is_free(fake: Path) -> None:
    rc = resident(fake)
    assert rc.check([]) == []
    assert not rc.running


# ------------------------------------------------------------------- batch --
def test_check_returns_request_order(fake: Path) -> None:
    """The engine answers in completion order; the client restores request order."""
    reqs = [(f"t{i}", f"theorem t{i} : True := trivial") for i in range(10)]
    results = checker(fake).check(reqs)
    assert [r.id for r in results] == [i for i, _ in reqs]
    assert all(r.ok for r in results)


def test_check_terms_returns_the_order_of_the_lines(fake: Path) -> None:
    """`check_terms` returned the verdicts in the engine's completion order: a caller pairing them with its
    lines, as `check` allows, gave wrong terms other terms' verdicts. They come in the order of the lines now,
    matched by id, with the same guarantees as `check`."""
    import json

    from leaner.errors import LeanerError

    lines = [json.dumps({"id": f"t{i}", "name": f"t{i}", "value": "BOOM" if i % 2 else ["const", "True.intro", []]})
             for i in range(10)]
    lines.append(json.dumps({"name": "anonymous", "value": ["const", "True.intro", []]}))
    results = checker(fake).check_terms(lines)
    assert [r.id for r in results] == [f"t{i}" for i in range(10)] + ["req-10"]
    assert [r.ok for r in results] == [i % 2 == 0 for i in range(10)] + [True]
    with pytest.raises(LeanerUsageError, match="unique"):
        checker(fake).check_terms([json.dumps({"id": "same"}), json.dumps({"id": "same"})])
    with pytest.raises(LeanerUsageError, match="must be a string"):
        checker(fake).check_terms([json.dumps({"id": 7})])
    with pytest.raises(LeanerUsageError, match="not JSON"):
        checker(fake).check_terms(["{not json"])
    with pytest.raises(LeanerProtocolError, match="one-result-per-request"):
        checker(fake).check_terms([json.dumps({"id": "gone", "value": "DROPME"}), json.dumps({"id": "kept"})])


def test_check_reports_failures_with_a_reason(fake: Path) -> None:
    results = checker(fake).check([("bad", "BOOM"), ("good", "theorem g : True := trivial")])
    by_id = {r.id: r for r in results}
    assert by_id["bad"].ok is False
    assert by_id["bad"].failure_reason == "fake failure"
    assert by_id["good"].ok is True
    assert by_id["good"].failure_reason is None


def test_duplicate_ids_are_refused(fake: Path) -> None:
    """Verdicts are matched to requests by id, so duplicates cannot be matched."""
    with pytest.raises(LeanerUsageError, match="unique"):
        checker(fake).check([("same", "a"), ("same", "b")])


def test_missing_verdict_is_an_error_not_a_short_list(fake: Path) -> None:
    """One result per request is the engine's guarantee; a gap must not be
    silently returned as a shorter list a caller might zip against inputs."""
    with pytest.raises(LeanerProtocolError, match="one-result-per-request"):
        checker(fake).check([("a", "DROPME"), ("b", "theorem b : True := trivial")])


def test_unordered_checks_keep_the_same_guarantees(fake: Path) -> None:
    """`check_unordered` matches verdicts to requests by id as `check` does: it refuses repeated ids,
    and a request without a verdict is an error, not a shorter stream."""
    with pytest.raises(LeanerUsageError, match="unique"):
        list(checker(fake).check_unordered([("same", "a"), ("same", "b")]))
    with pytest.raises(LeanerProtocolError, match="one-result-per-request"):
        list(checker(fake).check_unordered([("a", "DROPME"), ("b", "theorem b : True := trivial")]))
    results = list(checker(fake).check_unordered([("x", "theorem x : True := trivial"), ("y", "BOOM")]))
    assert sorted(r.id for r in results) == ["x", "y"]


def test_non_json_output_is_an_error(fake: Path) -> None:
    """A line that is not JSON means the stream cannot be trusted to be
    verdicts, so it is reported rather than skipped."""
    with pytest.raises(LeanerProtocolError, match="non-JSON"):
        checker(fake).check([("a", "GARBAGE"), ("b", "theorem b : True := trivial")])


def test_a_batch_a_signal_ends_before_any_verdict_is_a_broken_stream(fake: Path) -> None:
    """An engine that a signal ends (the out-of-memory killer, `kill -9`) breaks the stream whether or not it wrote a
    verdict first; with none written it was reported as a plain `LeanerError`, which a client that catches
    `LeanerProtocolError` to send the batch again did not catch (B921)."""
    with pytest.raises(LeanerProtocolError, match="signal 9"):
        checker(fake).check([("a", "theorem a : True := trivial"), ("b", "KILLED")])
    with pytest.raises(LeanerProtocolError, match="signal 9"):
        list(checker(fake).check_unordered([("b", "KILLED")]))
    # An engine that exits with a status of its own and no verdict, as for imports it cannot load, is not a broken
    # stream, as before.
    with pytest.raises(LeanerError, match="exited 3 with no results") as raised:
        checker(fake).check([("c", "DIE")])
    assert not isinstance(raised.value, LeanerProtocolError)


def test_a_batch_a_signal_ends_behind_a_launcher_is_a_broken_stream(fake: Path) -> None:
    """Behind a launcher or `lake env`, which run the engine as their child, a signal that ends the engine before its
    first verdict shows as an exit status above 128, and was reported as a plain `LeanerError` (B927)."""
    shell = ("/bin/sh", "-c", '"$@"; exit $?', "sh", sys.executable)
    run = BatchChecker(binary=fake, launcher=shell, use_lake_env=False)
    with pytest.raises(LeanerProtocolError, match="signal 9"):
        run.check([("b", "KILLED")])
    with pytest.raises(LeanerError, match="exited 3 with no results") as raised:
        run.check([("c", "DIE")])
    assert not isinstance(raised.value, LeanerProtocolError)


def test_a_launcher_that_failed_or_an_engine_at_its_cpu_limit_is_no_broken_stream(fake: Path) -> None:
    """Two exit statuses above 128 behind a launcher are no signal's: `ssh`'s 255 where it failed before the engine
    started, and the engine's own exit at its CPU time limit, which without a launcher is no broken stream either. Both
    were reported as one, which a client sends again, though it can only fail again (B934)."""
    refused = ("/bin/sh", "-c", 'echo "ssh: connect to host h port 22: Connection refused" >&2; exit 255', "sh")
    with pytest.raises(LeanerError, match="exited 255 with no results") as raised:
        BatchChecker(binary=fake, launcher=refused, use_lake_env=False).check([("a", "theorem a : True := trivial")])
    assert not isinstance(raised.value, LeanerProtocolError)
    shell = ("/bin/sh", "-c", '"$@"; exit $?', "sh", sys.executable)
    for run in (checker(fake), BatchChecker(binary=fake, launcher=shell, use_lake_env=False)):
        with pytest.raises(LeanerError, match=f"exited {128 + signal.SIGXCPU} with no results") as raised:
            run.check([("c", "CPULIMIT")])
        assert not isinstance(raised.value, LeanerProtocolError)


def test_empty_batch_is_not_a_subprocess(fake: Path) -> None:
    assert checker(fake).check([]) == []


def test_mem_mb_refused_where_it_cannot_work() -> None:
    """Mirrors the binary: RLIMIT_AS applied to a process that already mapped
    Mathlib reclaims nothing, so the flag is refused rather than ignored."""
    opts = BatchOptions(mode="inline", mem_mb=512)
    with pytest.raises(LeanerUsageError, match="forked per check"):
        opts.validate()
    BatchOptions(mode="pool", mem_mb=512).validate()
    BatchOptions(mode="fork", mem_mb=512).validate()
    # `kernel` is dispatched to the pool by the binary, so it forks per check
    # and the cap is armed. Refusing it here was a regression.
    BatchOptions(mode="kernel", mem_mb=512).validate()


def test_no_axioms_is_refused() -> None:
    """Mirrors the binary: without the axiom walk a `sorry` or `native_decide`
    proof comes back `ok`, so the option is refused rather than honoured."""
    with pytest.raises(LeanerUsageError, match="axiom"):
        BatchOptions(mode="pool", axioms=False).validate()
    with pytest.raises(LeanerUsageError, match="axiom"):
        BatchOptions(mode="inline", axioms=False).to_args()


def test_target_travels_with_the_request() -> None:
    from leaner.batch import CheckRequest, _coerce

    req = CheckRequest(id="t", cmd="theorem t : True := trivial", target="t")
    assert req.to_json() == {"id": "t", "cmd": "theorem t : True := trivial", "target": "t"}
    assert CheckRequest(id="u", cmd="x").to_json() == {"id": "u", "cmd": "x"}
    coerced = _coerce({"id": "v", "cmd": "y", "target": "v"}, 0)
    assert coerced.target == "v"
    assert _coerce({"id": "w", "cmd": "z"}, 1).target is None


def documented_batch_example(doc: str) -> str:
    """The code block of a module's docstring that checks a batch: its run of indented lines, dedented."""
    blocks: list[list[str]] = []
    block: list[str] | None = None
    for line in doc.splitlines():
        if line.startswith("    "):
            if block is None:
                block = []
                blocks.append(block)
            block.append(line)
        elif block is not None and not line.strip():
            block.append(line)
        else:
            block = None
    [example] = [block for block in blocks if any("checker.check(" in line for line in block)]
    return textwrap.dedent("\n".join(example)).strip() + "\n"


@pytest.mark.parametrize("module", ["leaner", "leaner.batch"])
def test_the_documented_batch_example_sends_what_the_engine_requires(
    module: str, fake: Path, monkeypatch: pytest.MonkeyPatch, capsys: pytest.CaptureFixture[str]
) -> None:
    # The engine answers a request without a trusted target and statement "missing trusted target" (or
    # "statement"), whatever its proof: an example that sends neither can never print a verdict that is `ok`
    # (B482). The fake answers any proof, so what the example sends is what is checked here.
    import leaner
    from leaner.batch import _coerce

    sent: list[dict[str, object]] = []

    class OnTheFake(BatchChecker):
        def __init__(self, **kw: Any) -> None:
            super().__init__(binary=fake, launcher=(sys.executable,), use_lake_env=False, **kw)

        def check(self, requests: Iterable[Any]) -> list[Any]:
            requests = list(requests)
            sent.extend(_coerce(request, index).to_json() for index, request in enumerate(requests))
            return super().check(requests)

    monkeypatch.setattr(leaner, "BatchChecker", OnTheFake)
    example = documented_batch_example(importlib.import_module(module).__doc__ or "")
    exec(compile(example, f"<the docstring of {module}>", "exec"), {})
    assert sent, "the example checks nothing"
    for row in sent:
        assert row.get("target") and row.get("statement"), f"the engine refuses {row} as it has no trusted target"
    assert " True " in capsys.readouterr().out


def test_export_delta_needs_a_base_and_reaches_the_binary() -> None:
    with pytest.raises(LeanerUsageError, match="delta_base_id"):
        BatchOptions(export_delta="/tmp/d").validate()
    with pytest.raises(LeanerUsageError, match="pool, fork or inline"):
        BatchOptions(mode="kernel", export_delta="/tmp/d", delta_base_id="b").validate()
    args = BatchOptions(export_delta="/tmp/d", delta_base_id="mathlib-v4.34.1").to_args()
    assert args[args.index("--export-delta") + 1] == "/tmp/d"
    assert args[args.index("--delta-base-id") + 1] == "mathlib-v4.34.1"


def test_export_statements_needs_a_base_and_reaches_the_binary() -> None:
    with pytest.raises(LeanerUsageError, match="delta_base_id"):
        BatchOptions(export_statements="/tmp/s").validate()
    args = BatchOptions(export_statements="/tmp/s", delta_base_id="b").to_args()
    assert args[args.index("--export-statements") + 1] == "/tmp/s"
    assert args[args.index("--delta-base-id") + 1] == "b"
    from leaner.results import CheckResult
    assert CheckResult.from_json({"id": "c", "ok": False, "statement": "/s/c-1.challenge.ndjson"}).statement == "/s/c-1.challenge.ndjson"


def test_result_carries_the_delta_path() -> None:
    from leaner.results import CheckResult

    assert CheckResult.from_json({"id": "a", "ok": True, "delta": "/d/a-1.ndjson"}).delta == "/d/a-1.ndjson"
    assert CheckResult.from_json({"id": "b", "ok": False}).delta is None


def test_non_batch_mode_is_refused() -> None:
    with pytest.raises(LeanerUsageError, match="does not read a batch"):
        BatchOptions(mode="tactic").validate()
    with pytest.raises(LeanerUsageError, match="unknown mode"):
        BatchOptions(mode="taktik").validate()


def test_bad_option_values_are_refused_before_spawning() -> None:
    for opts in (
        BatchOptions(jobs=0),
        BatchOptions(window=0),
        BatchOptions(heartbeats=-1),
        BatchOptions(timeout_s=-1),
        BatchOptions(spares=-1),
    ):
        with pytest.raises(LeanerUsageError):
            opts.validate()


def test_unknown_option_name_is_refused(fake: Path) -> None:
    with pytest.raises(LeanerUsageError, match="unknown option"):
        checker(fake, jbs=4)


# ------------------------------------------------------------------ tactic --
def test_init_apply_and_close(fake: Path) -> None:
    with server(fake) as s:
        state = s.init("theorem t : True := by")
        assert state.n_goals == 1 and not state.done
        closed = s.apply(state, "close it")
        assert closed.done and closed.n_goals == 0


def test_isolated_tactic_flag_reaches_the_server_command(fake: Path) -> None:
    # The fake rejects every unknown flag, so successfully starting it confirms
    # the opt-in is represented in the shared client's argv.
    with server(fake, isolate_tactics=True) as s:
        assert s.apply(s.init("theorem t : True := by"), "close it").proved


def test_failing_tactic_raises_but_try_apply_does_not(fake: Path) -> None:
    with server(fake) as s:
        state = s.init("theorem t : True := by")
        with pytest.raises(LeanerRequestError):
            s.apply(state, "BOOM")
        step = s.try_apply(state, "BOOM")
        assert step.ok is False and step.error == "fake tactic failure"


def test_apply_many_returns_one_result_per_tactic(fake: Path) -> None:
    with server(fake) as s:
        state = s.init("theorem t : True := by")
        tactics = ["simp", "BOOM", "close it"]
        steps = s.apply_many(state, tactics)
        assert [x.tactic for x in steps] == tactics
        assert [x.ok for x in steps] == [True, False, True]
        assert steps[2].closed_the_proof
        # Each success gets its own state id, so the search can expand any child.
        ids = [x.state.state_id for x in steps if x.state is not None]
        assert len(ids) == len(set(ids))


def test_done_and_proved_are_different_questions(fake: Path) -> None:
    """`closed_the_proof` must mean proved without `sorry` and without an axiom of
    the step's own, not out of goals.

    A tactic that closes the goals with `sorry` is `done`. Under `strict` it is
    not `proved`; without it, the default, the server reports it `proved`, with
    `used_sorry`, as Lean compiles it with a warning, and a step that declares
    its goal as an axiom and closes it with that `proved`, with `declared_axiom`.
    When `closed_the_proof` meant `done`, and then `proved` (B583), a search
    reading it recorded a solve on a statement it had not proved.
    """
    with server(fake) as s:
        state = s.init("theorem t : True := by")

        honest = s.apply(state, "close it")
        assert honest.done and honest.proved and honest.is_complete
        assert honest.bad_axioms == () and not honest.used_sorry
        assert honest.rejection is None

        cheat = s.apply(state, "cheat")
        assert cheat.done, "the goals are gone either way"
        assert cheat.proved and cheat.used_sorry and cheat.bad_axioms == (), "as the server reports it"
        assert not cheat.is_complete
        assert cheat.rejection == "no goals left, but the proof depends on sorryAx"

        steps = s.apply_many(state, ["close it", "cheat"])
        assert [x.out_of_goals for x in steps] == [True, True]
        assert [x.closed_the_proof for x in steps] == [True, False]
        assert [x.is_complete for x in steps] == [True, False]

        axiom = s.apply(state, "AXIOM")
        assert axiom.done and axiom.proved and not axiom.used_sorry and axiom.declared_axiom
        assert axiom.is_complete, "as a verdict's: Lean accepts it"
        assert axiom.rejection == "no goals left, but the proof rests on an axiom that it declared"
        steps = s.apply_many(state, ["close it", "AXIOM"])
        assert [x.closed_the_proof for x in steps] == [True, False]

    with server(fake, strict=True) as s:
        state = s.init("theorem t : True := by")
        cheat = s.apply(state, "cheat")
        assert cheat.done and not cheat.proved
        assert cheat.used_sorry and "sorryAx" in cheat.bad_axioms
        assert cheat.rejection == "no goals left, but the proof depends on sorryAx"
        steps = s.apply_many(state, ["close it", "cheat"])
        assert [x.closed_the_proof for x in steps] == [True, False]


def test_a_proved_flag_that_contradicts_itself_is_refused(fake: Path) -> None:
    """`proved` is the field a reward reads, so it is not taken on trust.

    A response claiming `proved` alongside untrusted axioms, or alongside goals
    still remaining, is a desynchronised or wrong server, and the desync must
    surface rather than being read as a solve.
    """
    from leaner.tactic import TacticServer as _TS

    with server(fake) as s:
        state = s.init("theorem t : True := by")
        with pytest.raises(LeanerProtocolError):
            _TS._decode_state(
                s,
                {"state": 1, "goals": "no goals", "n_goals": 0, "done": True,
                 "proved": True, "bad_axioms": ["sorryAx"]},
                state.epoch,
            )
        with pytest.raises(LeanerProtocolError):
            _TS._decode_state(
                s,
                {"state": 1, "goals": "|- True", "n_goals": 1, "done": False,
                 "proved": True},
                state.epoch,
            )


def test_a_server_with_no_verdict_is_read_as_unproved(fake: Path) -> None:
    """Silence is not consent.

    A binary predating the axiom gate sends no `proved` field. Defaulting it to
    true would turn every such server back into the false accept this exists to
    stop, so the absent value rejects.
    """
    from leaner.tactic import TacticServer as _TS

    with server(fake) as s:
        state = s.init("theorem t : True := by")
        old = _TS._decode_state(
            s,
            {"state": 1, "goals": "no goals", "n_goals": 0, "done": True},
            state.epoch,
        )
        assert old.done and not old.proved


def test_state_from_another_server_is_refused(fake: Path) -> None:
    with server(fake, server_id=0) as a, server(fake, server_id=1) as b:
        state = a.init("theorem t : True := by")
        with pytest.raises(LeanerStateAffinityError, match="belongs to server"):
            b.apply(state, "simp")


def test_a_state_from_another_server_with_the_same_number_is_refused(fake: Path) -> None:
    """Every server on its own is server 0 at epoch 0, and pools number theirs from 0: a handle passed any other
    server with the same number and epoch, which applied it to a state of its own under the same id (B655)."""
    with server(fake) as a, server(fake) as b:
        state = a.init("theorem t : True := by")
        b.init("theorem u : True := by")
        assert (state.server_id, state.epoch) == (b.server_id, b.epoch)
        with pytest.raises(LeanerStateAffinityError, match="another server"):
            b.apply(state, "simp")
        assert a.apply(state, "simp").server_id == 0
    kw = dict(binary=fake, launcher=(sys.executable,), use_lake_env=False)
    with TacticServerPool(size=1, **kw) as p1, TacticServerPool(size=1, **kw) as p2:
        with p1.search() as s1, p2.search() as s2:
            state = s1.init("theorem t : True := by")
            s2.init("theorem u : True := by")
            with pytest.raises(LeanerStateAffinityError, match="another server"):
                s2.apply(state, "simp")


def test_async_a_state_from_another_server_with_the_same_number_is_refused(fake: Path) -> None:
    from leaner.aio import AsyncTacticServer

    async def go() -> None:
        kw = dict(binary=fake, launcher=(sys.executable,), use_lake_env=False)
        async with AsyncTacticServer(**kw) as a, AsyncTacticServer(**kw) as b:
            state = await a.init("theorem t : True := by")
            await b.init("theorem u : True := by")
            with pytest.raises(LeanerStateAffinityError, match="another server"):
                await b.apply(state, "simp")
            await a.apply(state, "simp")

    asyncio.run(go())


def test_a_lone_surrogate_is_refused_before_it_is_sent(fake: Path) -> None:
    """A tactic with a lone surrogate, as `json.loads` makes of model output cut mid-character, has no UTF-8 form:
    the sync server failed to send it on its reader thread and restarted, losing every state; the async server and
    the resident checker raised a bare UnicodeEncodeError (B660). It is refused before anything is sent."""
    from leaner.aio import AsyncTacticServer

    with server(fake) as s:
        state = s.init("theorem t : True := by")
        with pytest.raises(LeanerUsageError, match="JSON"):
            s.try_apply(state, "simp \ud83d")
        assert s.epoch == 0
        assert s.apply(state, "simp").server_id == 0

    async def go() -> None:
        async with AsyncTacticServer(binary=fake, launcher=(sys.executable,), use_lake_env=False) as a:
            state = await a.init("theorem t : True := by")
            with pytest.raises(LeanerUsageError, match="JSON"):
                await a.try_apply(state, "simp \ud83d")
            await a.apply(state, "simp")

    asyncio.run(go())
    with resident(fake) as rc:
        with pytest.raises(LeanerUsageError, match="JSON"):
            rc.check([("a", "theorem a : True := by simp \ud83d")])
        assert [r.ok for r in rc.check([("b", "theorem b : 1 = 1 := rfl")])] == [True]


def test_a_stale_handle_starts_no_engine_and_a_lost_server_leaves_none(fake: Path) -> None:
    """`drop`/`drop_all` on a closed server started an engine just to refuse the stale handle, and nothing stopped it:
    `Popen` kept its pipe open and its scratch directory stayed (B661). A handle the server knows to be stale is
    refused first; a server lost without `close` has its engine killed and its directory removed."""
    import gc
    import time

    s = server(fake)
    with s:
        state = s.init("theorem t : True := by")
    s.drop_all([state])
    with pytest.raises(LeanerStateAffinityError, match="epoch"):
        s.drop(state)
    assert s._proc is None
    lost = server(fake)
    lost.init("theorem t : True := by")
    pid, scratch = lost._proc.pid, lost._scratch
    assert scratch is not None and Path(scratch).is_dir()
    del lost
    gc.collect()
    for _ in range(100):
        try:
            os.kill(pid, 0)
        except ProcessLookupError:
            break
        time.sleep(0.05)
    else:
        os.kill(pid, 9)
        raise AssertionError("the engine of a server lost without close is still running")
    assert not Path(scratch).exists()
    lost_checker = resident(fake)
    lost_checker.check([("a", "theorem a : 1 = 1 := rfl")])
    pid, scratch = lost_checker._proc.pid, lost_checker._scratch
    assert scratch is not None and Path(scratch).is_dir()
    del lost_checker
    gc.collect()
    for _ in range(100):
        try:
            os.kill(pid, 0)
        except ProcessLookupError:
            break
        time.sleep(0.05)
    else:
        os.kill(pid, 9)
        raise AssertionError("the engine of a resident checker lost without close is still running")
    assert not Path(scratch).exists()


def test_state_from_a_previous_epoch_is_refused(fake: Path) -> None:
    """A restart invalidates every handle: an MVarId means nothing in the
    replacement process."""
    with server(fake) as s:
        state = s.init("theorem t : True := by")
        s.restart()
        with pytest.raises(LeanerStateAffinityError, match="epoch"):
            s.apply(state, "simp")


def test_a_state_from_a_process_that_died_is_refused(fake: Path) -> None:
    """Every server process numbers its states from 0, so a handle from a process that died between
    two requests (the OOM killer, say) names another proof's state in the process that replaces it.
    It must be refused, not applied there: here that would report a proof of `False`."""
    with server(fake) as s:
        unprovable = s.init("theorem a : False := by")
        s._proc.kill()
        s._proc.wait()
        provable = s.init("theorem b : True := by")
        assert provable.state_id == unprovable.state_id
        with pytest.raises(LeanerStateAffinityError, match="epoch"):
            s.apply(unprovable, "close")
        with pytest.raises(LeanerStateAffinityError, match="epoch"):
            s.apply_many(unprovable, ["close"])
        assert s.apply(provable, "close").proved


def test_a_state_from_before_close_is_refused_after_a_new_start(fake: Path) -> None:
    """`close` ends the process that issued the handles; starting the server again must not
    revive them."""
    s = server(fake)
    with s:
        unprovable = s.init("theorem a : False := by")
    with s:
        s.init("theorem b : True := by")
        with pytest.raises(LeanerStateAffinityError, match="epoch"):
            s.apply(unprovable, "close")


def test_desync_restarts_and_raises(fake: Path) -> None:
    with server(fake) as s:
        state = s.init("theorem t : True := by")
        epoch_before = s.epoch
        with pytest.raises(LeanerProtocolError):
            s.apply(state, "GARBAGE")
        assert s.epoch > epoch_before
        # Still usable afterwards.
        assert s.init("theorem t2 : True := by").n_goals == 1


def test_client_timeout_restarts_the_process(fake: Path) -> None:
    with server(fake, request_timeout_s=1.0) as s:
        state = s.init("theorem t : True := by")
        with pytest.raises(LeanerTimeout):
            s.apply(state, "HANG")
        assert s.init("theorem t3 : True := by").n_goals == 1


def test_a_slow_start_is_not_charged_to_the_first_request(fake: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    """A server reads no request before its import is done, which can take longer than any one
    request should (a cold cache, a loaded machine). The first request after a start waits for the
    start under `start_timeout_s`; `request_timeout_s` bounds each request once the server is up.
    Charged to the first request, the import timed it out, and the replacement imported again:
    the server never became usable."""
    import time

    monkeypatch.setenv("FAKE_LEANER_STARTUP_S", "3")
    with server(fake, request_timeout_s=1.0) as s:
        state = s.init("theorem t : True := by")
        assert state.n_goals == 1
        t0 = time.monotonic()
        with pytest.raises(LeanerTimeout, match="did not answer"):
            s.apply(state, "HANG")
        assert time.monotonic() - t0 < 2.5
        # The replacement imports again, and its first request waits for that too.
        assert s.init("theorem t2 : True := by").n_goals == 1


def test_a_start_past_start_timeout_s_is_stopped(fake: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    import time

    monkeypatch.setenv("FAKE_LEANER_STARTUP_S", "20")
    s = server(fake, start_timeout_s=1.0)
    try:
        t0 = time.monotonic()
        with pytest.raises(LeanerTimeout, match="did not start"):
            s.init("theorem t : True := by")
        assert time.monotonic() - t0 < 10
        assert s._proc is None
    finally:
        s.close()


def test_async_a_slow_start_is_not_charged_to_the_first_request(fake: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    import time

    from leaner.aio import AsyncTacticServer

    monkeypatch.setenv("FAKE_LEANER_STARTUP_S", "3")

    async def go() -> None:
        async with AsyncTacticServer(0, binary=fake, launcher=(sys.executable,), use_lake_env=False,
                                     request_timeout_s=1.0) as s:
            state = await s.init("theorem t : True := by")
            assert state.n_goals == 1
            t0 = time.monotonic()
            with pytest.raises(LeanerTimeout, match="timed out"):
                await s.apply(state, "HANG")
            assert time.monotonic() - t0 < 2.5
            assert (await s.init("theorem t2 : True := by")).n_goals == 1
        async with AsyncTacticServer(0, binary=fake, launcher=(sys.executable,), use_lake_env=False,
                                     start_timeout_s=0.5) as s:
            monkeypatch.setenv("FAKE_LEANER_STARTUP_S", "20")
            await s.restart()
            t0 = time.monotonic()
            with pytest.raises(LeanerTimeout, match="did not start"):
                await s.init("theorem t : True := by")
            assert time.monotonic() - t0 < 10

    asyncio.run(go())


def test_each_candidate_of_apply_many_gets_the_client_s_patience(fake: Path) -> None:
    """The server gives each distinct candidate of `apply_many` a deadline of its own, one after another, so
    four that each run to theirs take four times as long as one. The client waited `request_timeout_s` for
    the whole request, then killed the server and every state on it (B585)."""
    from leaner.aio import AsyncTacticServer

    slow = ["SLOW a", "SLOW b", "SLOW c", "SLOW d"]
    with server(fake, timeout_s=1, request_timeout_s=2.5) as s:
        state = s.init("theorem t : True := by")
        epoch = s.epoch
        steps = s.apply_many(state, slow)
        assert [x.ok for x in steps] == [False] * 4
        assert all("deadline" in (x.error or "") for x in steps)
        assert s.epoch == epoch and s.apply(state, "close it").done, "the server and its states are still there"

    async def go() -> None:
        async with AsyncTacticServer(0, binary=fake, launcher=(sys.executable,), use_lake_env=False,
                                     timeout_s=1, request_timeout_s=2.5) as s:
            state = await s.init("theorem t : True := by")
            epoch = s.epoch
            steps = await s.apply_many(state, slow)
            assert [x.ok for x in steps] == [False] * 4
            assert s.epoch == epoch and (await s.apply(state, "close it")).done

    asyncio.run(go())


def test_a_failed_candidate_reports_what_it_cost(fake: Path) -> None:
    """The server reports `ms` for a candidate of `apply_many` that fails, so that a search can see what its
    failures cost; the client dropped it and reported 0 (B588)."""
    from leaner.aio import AsyncTacticServer

    with server(fake) as s:
        steps = s.apply_many(s.init("theorem t : True := by"), ["BOOM a", "close it"])
        assert [(x.ok, x.elapsed_ms) for x in steps] == [(False, 7), (True, 1)]

    async def go() -> None:
        async with AsyncTacticServer(0, binary=fake, launcher=(sys.executable,), use_lake_env=False) as s:
            steps = await s.apply_many(await s.init("theorem t : True := by"), ["BOOM a", "close it"])
            assert [(x.ok, x.elapsed_ms) for x in steps] == [(False, 7), (True, 1)]

    asyncio.run(go())


def test_a_closed_server_leaves_no_directory_behind(fake: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    """The engine makes a directory of its own for each process and removes it on its way out, which a process
    killed with SIGKILL never takes; and the package kills a tactic server's process on every close and restart.
    Each left a directory in TMPDIR (B586)."""
    import tempfile

    from leaner.aio import AsyncTacticServer

    private = tmp_path / "tmp"
    private.mkdir()
    monkeypatch.setenv("TMPDIR", str(private))
    monkeypatch.setattr(tempfile, "tempdir", None)
    with server(fake) as s:
        s.init("theorem t : True := by")
        s.restart()
        s.init("theorem u : True := by")

    async def go() -> None:
        async with AsyncTacticServer(0, binary=fake, launcher=(sys.executable,), use_lake_env=False) as s:
            await s.init("theorem t : True := by")
            await s.restart()
            await s.init("theorem u : True := by")

    asyncio.run(go())
    with resident(fake) as rc:
        assert rc.check([("a", "theorem a : 1 = 1 := rfl")])[0].ok
    assert checker(fake).check([("a", "theorem a : 1 = 1 := rfl")])[0].ok
    assert sorted(os.listdir(private)) == []


def test_server_hard_timeout_is_classified_and_restarted(fake: Path) -> None:
    # The server answers a step that does not stop with `"exit": 124` and then exits (HARD_EXIT), or, where it cannot
    # write, exits without an answer (SILENT_EXIT). Either way the step is a hard timeout, not a tactic that failed:
    # read as an ordinary error, the dead process was not replaced and the next request failed on it (B575).
    for marker in ("HARD_EXIT", "SILENT_EXIT"):
        with server(fake, request_timeout_s=10.0) as s:
            state = s.init("theorem t : True := by")
            epoch_before = s.epoch
            with pytest.raises(LeanerTimeout, match="hard deadline"):
                s.apply(state, marker)
            assert s.epoch > epoch_before, marker
            with pytest.raises(LeanerStateAffinityError, match="epoch"):
                s.apply(state, "simp")
            assert s.init("theorem t4 : True := by").n_goals == 1
            state = s.init("theorem t5 : True := by")
            with pytest.raises(LeanerTimeout, match="hard deadline"):
                s.try_apply(state, marker)
            with pytest.raises(LeanerTimeout, match="hard deadline"):
                s.apply_many(s.init("theorem t6 : True := by"), ["simp", marker])
            assert s.init("theorem t7 : True := by").n_goals == 1
    with server(fake, request_timeout_s=10.0) as s:
        with pytest.raises(LeanerTimeout, match="did not stop within"):
            s.apply(s.init("theorem t : True := by"), "HARD_EXIT")


def test_stats_and_drop(fake: Path) -> None:
    with server(fake) as s:
        state = s.init("theorem t : True := by")
        assert s.stats().live == 1
        s.drop(state)
        assert s.stats().live == 0


def test_a_session_or_lease_leaves_no_states_behind(fake: Path) -> None:
    """A session (`AsyncTacticServerPool.session()`) or a lease (`TacticServerPool.lease()`) never released the
    states it made: they stayed in the process for its life, where a search drops its own, so a pool used one
    problem per session grew without bound (B662). One ends with the engine's `reset`."""

    async def go() -> None:
        def factory(server_id: int) -> SubprocessJsonlTransport:
            return SubprocessJsonlTransport((sys.executable, str(fake), "--mode", "tactic"), env=dict(os.environ))

        async with AsyncTacticServerPool(size=1, transport_factory=factory) as pool:
            for problem in range(3):
                async with pool.session() as s:
                    state = await s.init(f"theorem p{problem} : True := by")
                    await s.apply_many(state, ["skip", "close it"])
            async with pool.session() as s:
                assert (await s.stats()).live == 0

    asyncio.run(go())
    with TacticServerPool(size=1, binary=fake, launcher=(sys.executable,), use_lake_env=False) as pool:
        for problem in range(3):
            with pool.lease() as server:
                state = server.init(f"theorem p{problem} : True := by")
                server.apply_many(state, ["skip", "close it"])
        with pool.lease() as server:
            assert server.stats().live == 0


def test_pool_leases_are_exclusive(fake: Path) -> None:
    with TacticServerPool(
        size=2, binary=fake, launcher=(sys.executable,), use_lake_env=False
    ) as pool:
        with pool.lease() as one, pool.lease() as two:
            assert one.server_id != two.server_id


def test_pool_leases_and_searches_exclude_each_other(fake: Path) -> None:
    """A lease is exclusive: no search goes to the server it holds, and it does not take a
    server a search is on."""
    import queue

    with TacticServerPool(
        size=2, binary=fake, launcher=(sys.executable,), use_lake_env=False
    ) as pool:
        with pool.lease() as leased:
            with pool.search() as s:
                assert s.server_id != leased.server_id
        with pool.search() as s:
            with pool.lease() as leased:
                assert leased.server_id != s.server_id
                with pytest.raises(queue.Empty):
                    pool.lease(timeout=0.2)


def test_a_search_or_lease_outliving_its_pool_starts_no_process(fake: Path) -> None:
    """Closing a pool ends its processes for good. A search closed afterwards has nothing to drop
    (its states went with the processes), and a lease's server refuses requests: neither may start
    a process -- with Mathlib, seconds of import and gigabytes -- that nothing would ever stop."""
    with TacticServerPool(
        size=2, binary=fake, launcher=(sys.executable,), use_lake_env=False
    ) as pool:
        search = pool.search()
        search.init("theorem t : True := by")
        leased = pool.lease().__enter__()
    search.close()
    with pytest.raises(LeanerError, match="closed"):
        leased.init("theorem u : True := by")
    assert [s._proc for s in pool._servers] == [None, None]


def test_a_search_whose_server_fails_while_it_closes_is_still_released(fake: Path) -> None:
    """Closing a search drops its states, best effort: a server that times out or dies meanwhile has
    lost them anyway. The search must still be released, or its server could never be leased again."""
    import queue
    import signal

    with TacticServerPool(
        size=1, binary=fake, launcher=(sys.executable,), use_lake_env=False, request_timeout_s=0.5
    ) as pool:
        search = pool.search()
        state = search.init("theorem t : True := by")
        search.apply(state, "simp")
        os.kill(pool._servers[0]._proc.pid, signal.SIGSTOP)  # the drop will time out
        search.close()
        assert pool.live_searches == 0
        with pool.lease(timeout=5) as server:
            assert server.init("theorem u : True := by").n_goals == 1
        with pytest.raises(queue.Empty):
            with pool.search(), pool.lease(timeout=0.2):
                pass


# ------------------------------------------------------------------- async --
def test_async_search_finishing_while_its_pool_closes_exits_cleanly(fake: Path) -> None:
    """A search drops its states as it exits. If the pool closes meanwhile, the states are gone with
    the process, and leaving `async with pool.search()` must not raise for it."""

    async def go() -> None:
        def factory(server_id: int):
            return SubprocessJsonlTransport(
                (sys.executable, str(fake), "--mode", "tactic"), env=dict(os.environ)
            )

        pool = AsyncTacticServerPool(size=1, transport_factory=factory)
        await pool.start()
        leaving = asyncio.Event()

        async def searcher() -> str:
            async with pool.search() as s:
                state = await s.init("theorem t : True := by")
                await s.apply(state, "simp")
                await s.apply(state, "simp")
                leaving.set()
            return "exited"

        task = asyncio.create_task(searcher())
        await leaving.wait()
        await pool.close()
        assert await task == "exited"

    asyncio.run(go())


def test_async_server_closed_during_a_bad_response_starts_no_process() -> None:
    """A response the client cannot decode makes it replace the process that sent it -- but not
    after `close`, which has already run and will not run again for a process started now."""
    from leaner.aio import AsyncTacticServer

    transports: list = []

    class Held:
        """Answers each request once released, with an envelope but no state."""

        def __init__(self, release: asyncio.Event) -> None:
            self.release, self.running = release, False

        async def start(self) -> None:
            self.running = True

        async def request(self, payload, *, timeout_s: float):
            await self.release.wait()
            return {"id": payload["id"], "ok": True}

        async def close(self) -> None:
            self.running = False

    async def go() -> None:
        release = asyncio.Event()

        def factory(server_id: int) -> Held:
            transports.append(Held(release))
            return transports[-1]

        server = AsyncTacticServer(0, factory)
        await server.start()
        init = asyncio.create_task(server.init("theorem t : True := by"))
        await asyncio.sleep(0)  # `init` holds the server, waiting for its response
        closing = asyncio.create_task(server.close())
        await asyncio.sleep(0)  # `close` waits for it
        release.set()
        with pytest.raises(LeanerProtocolError):
            await init
        await closing
        assert [t.running for t in transports] == [False] * len(transports)
        with pytest.raises(LeanerError, match="closed"):
            await server.restart()
        assert [t.running for t in transports] == [False] * len(transports)

    asyncio.run(go())


def test_async_pool_round_trip(fake: Path) -> None:
    async def go() -> None:
        def factory(server_id: int):
            return SubprocessJsonlTransport(
                (sys.executable, str(fake), "--mode", "tactic"),
                env=dict(os.environ),
            )

        async with AsyncTacticServerPool(size=2, transport_factory=factory) as pool:
            async with pool.session() as s:
                state = await s.init("theorem t : True := by")
                steps = await s.apply_many(state, ["simp", "close it"])
                assert [x.ok for x in steps] == [True, True]
                assert steps[1].closed_the_proof
                assert (await s.stats()).live >= 1

    asyncio.run(go())


def test_async_server_hard_timeout_is_classified_and_restarted(fake: Path) -> None:
    async def go() -> None:
        def factory(server_id: int):
            return SubprocessJsonlTransport(
                (sys.executable, str(fake), "--mode", "tactic"),
                env=dict(os.environ),
            )

        async with AsyncTacticServerPool(size=1, transport_factory=factory) as pool:
            async with pool.session() as s:
                # Answered with `"exit": 124` and then ended (HARD_EXIT), or ended without an answer (SILENT_EXIT):
                # a hard timeout either way, never an ordinary failed tactic (B575).
                for marker in ("HARD_EXIT", "SILENT_EXIT"):
                    state = await s.init("theorem t : True := by")
                    with pytest.raises(LeanerTimeout, match="timed out"):
                        await s.apply(state, marker)
                    with pytest.raises(LeanerStateAffinityError, match="epoch"):
                        await s.apply(state, "simp")
                    assert (await s.init("theorem t4 : True := by")).n_goals == 1
                    with pytest.raises(LeanerTimeout, match="timed out"):
                        await s.try_apply(await s.init("theorem t5 : True := by"), marker)
                    with pytest.raises(LeanerTimeout, match="timed out"):
                        await s.apply_many(await s.init("theorem t6 : True := by"), ["simp", marker])
                    assert (await s.init("theorem t7 : True := by")).n_goals == 1

    asyncio.run(go())


def test_async_searches_share_servers_and_release_their_states(fake: Path) -> None:
    """Capacity comes from searches, not processes.

    `session()` takes a whole server, so N concurrent searches would need N
    processes. `search()` shares one, which is what makes thousands of them
    affordable -- ~60 KiB against ~470 MiB. This checks the properties that
    make sharing safe: each search stays on one server, work interleaves
    without cross-talk, and closing a search releases the states it allocated
    rather than leaving them on a server that outlives it.
    """

    async def go() -> None:
        def factory(server_id: int):
            return SubprocessJsonlTransport(
                (sys.executable, str(fake), "--mode", "tactic"),
                env=dict(os.environ),
            )

        async with AsyncTacticServerPool(size=2, transport_factory=factory) as pool:
            async with AsyncExitStack() as stack:
                searches = [
                    await stack.enter_async_context(pool.search()) for _ in range(8)
                ]
                assert pool.live_searches == 8
                # Least-loaded assignment spreads them evenly over the pool.
                assert sorted(s.server_id for s in searches) == [0, 0, 0, 0, 1, 1, 1, 1]

                states = [await s.init(f"theorem t{i} : True := by")
                          for i, s in enumerate(searches)]
                # A state belongs to the server its search is on.
                for s, st in zip(searches, states):
                    assert st.server_id == s.server_id

                # Interleaved, so a leak would land mid-flight.
                for s, st in zip(searches, states):
                    step = await s.try_apply(st, "close it")
                    assert step.closed_the_proof

                # The states are really there before anyone closes.
                assert (await searches[0].stats()).live > 0

            # Every search closed with the stack; nothing is still counted.
            assert pool.live_searches == 0

            # And the states they allocated were released, not orphaned on a
            # server that outlives them.
            async with pool.search() as s:
                assert (await s.stats()).live == 0

    asyncio.run(go())


def test_a_cancelled_step_keeps_the_other_searches_states(fake: Path) -> None:
    """Cancelling one caller's step, as `asyncio.wait_for` on a per-step budget does, restarted the server, so every
    other search on it lost its states (B659). The cancelled caller returns at once; the step's answer is read in the
    background, the state it made dropped, and the process kept."""
    import time

    from leaner.aio import AsyncTacticServer

    async def go() -> None:
        async with AsyncTacticServer(binary=fake, launcher=(sys.executable,), use_lake_env=False) as a:
            other = await a.init("theorem b : True := by")
            mine = await a.init("theorem a : True := by")
            live = (await a.stats()).live
            t0 = time.monotonic()
            with pytest.raises(TimeoutError):
                await asyncio.wait_for(a.apply(mine, "LATE"), timeout=0.1)
            assert time.monotonic() - t0 < 0.4, "the cancelled caller waited for the step"
            step = await a.try_apply(other, "close it")
            assert step.ok and a.epoch == 0
            assert (await a.stats()).live == live + 1, "the cancelled step's state was kept"
            with pytest.raises(TimeoutError):
                await asyncio.wait_for(a.apply(mine, "SLOW"), timeout=0.1)
            assert (await a.try_apply(mine, "close it")).ok and a.epoch == 0

    asyncio.run(go())


def test_a_step_cancelled_twice_leaves_no_process_behind(fake: Path) -> None:
    """A second cancellation while a cancelled step's restart ran released the server's lock: a request waiting for it
    restarted the server too, and one process was dropped without being closed, outliving `close` with its scratch
    directory (B658). No caller restarts the server on a cancellation now: a task holding the lock settles it."""
    started: list[tuple[int, str | None]] = []
    busy: list[str] = []
    overlaps: list[str] = []

    class SlowToClose(SubprocessJsonlTransport):
        """Records its processes, and any two of its operations under way at once: the server's lock is to
        prevent that."""

        async def _one(self, what: str, work: Any) -> Any:
            if busy:
                overlaps.append(f"{what} during {busy[-1]}")
            busy.append(what)
            try:
                return await work
            finally:
                busy.remove(what)

        async def start(self) -> None:
            await self._one("start", super().start())
            started.append((self._process.pid, self._scratch))

        async def request(self, payload: Any, *, timeout_s: float) -> Any:
            return await self._one("request", super().request(payload, timeout_s=timeout_s))

        async def close(self) -> None:
            async def slowly() -> None:
                await asyncio.sleep(0.3)  # a slow reap, as on a loaded machine
                await super(SlowToClose, self).close()

            await self._one("close", slowly())

    def factory(server_id: int) -> SubprocessJsonlTransport:
        return SlowToClose((sys.executable, str(fake), "--mode", "tactic"), env=dict(os.environ), own_scratch=True)

    from leaner.aio import AsyncTacticServer

    async def go() -> None:
        async with AsyncTacticServer(0, factory) as a:
            state = await a.init("theorem a : True := by")
            step = asyncio.create_task(a.apply(state, "SLOW"))
            await asyncio.sleep(0.1)
            waiting = asyncio.create_task(a.init("theorem b : True := by"))  # waits for the server's lock
            await asyncio.sleep(0.05)
            step.cancel()
            await asyncio.sleep(0)  # the first cancellation lands: the old caller began a restart here
            step.cancel()
            await asyncio.gather(step, waiting, return_exceptions=True)
            await asyncio.sleep(1.0)  # what was started without the lock finishes

    asyncio.run(go())
    left = []
    for pid, scratch in started:
        try:
            os.kill(pid, 0)
        except ProcessLookupError:
            pass
        else:
            os.kill(pid, 9)
            left.append(pid)
        if scratch is not None and Path(scratch).exists():
            left.append(scratch)
    assert not overlaps, f"the server's process was used by two operations at once: {overlaps}"
    assert not left, f"left after close: {left} (of {len(started)} started)"


def test_searches_per_server_bounds_concurrency(fake: Path) -> None:
    """Sharing must not quietly remove the bound `session()` provided.

    A lease bounded concurrency as a side effect: callers waited for a free
    server. Sharing removes that, so a pool that wants a bound sets one
    explicitly -- and it is no longer tied to the process count.
    """

    async def go() -> None:
        def factory(server_id: int):
            return SubprocessJsonlTransport(
                (sys.executable, str(fake), "--mode", "tactic"),
                env=dict(os.environ),
            )

        async with AsyncTacticServerPool(
            size=1, searches_per_server=2, transport_factory=factory
        ) as pool:
            async with AsyncExitStack() as stack:
                await stack.enter_async_context(pool.search())
                await stack.enter_async_context(pool.search())
                assert pool.live_searches == 2

                # The third has to wait for room.
                third = asyncio.create_task(
                    stack.enter_async_context(pool.search())
                )
                await asyncio.sleep(0)
                assert not third.done(), "the cap did not hold"

                # Closing one lets it in.
                await stack.aclose()
                await asyncio.wait_for(third, timeout=5)

    asyncio.run(go())


def test_async_sessions_and_searches_exclude_each_other(fake: Path) -> None:
    """`session()` takes a whole server: no search goes to the server it holds, and it does not
    take a server a search is on, but waits for one."""

    async def go() -> None:
        def factory(server_id: int):
            return SubprocessJsonlTransport(
                (sys.executable, str(fake), "--mode", "tactic"),
                env=dict(os.environ),
            )

        async with AsyncTacticServerPool(size=2, transport_factory=factory) as pool:
            async with pool.session() as held:
                async with pool.search() as s:
                    assert s.server_id != held.server_id
            async def take_session() -> int:
                async with pool.session() as held:
                    return held.server_id

            async with AsyncExitStack() as stack:
                first = await stack.enter_async_context(pool.search())
                second = await stack.enter_async_context(pool.search())
                assert {first.server_id, second.server_id} == {0, 1}
                waiting = asyncio.create_task(take_session())
                await asyncio.sleep(0.05)
                assert not waiting.done(), "a session took a server a search is on"
            assert await asyncio.wait_for(waiting, timeout=5) in (0, 1)

    asyncio.run(go())


def test_a_closed_async_search_is_refused(fake: Path) -> None:
    async def go() -> None:
        def factory(server_id: int):
            return SubprocessJsonlTransport(
                (sys.executable, str(fake), "--mode", "tactic"),
                env=dict(os.environ),
            )

        async with AsyncTacticServerPool(size=1, transport_factory=factory) as pool:
            async with pool.search() as s:
                await s.init("theorem t : True := by")
            with pytest.raises(LeanerLeaseError):
                await s.init("theorem t2 : True := by")

    asyncio.run(go())


def test_async_transport_owns_and_kills_the_launcher_process_group(monkeypatch) -> None:
    observed: dict[str, object] = {}

    class Stdin:
        closed = False

        def is_closing(self) -> bool:
            return self.closed

        def close(self) -> None:
            self.closed = True

        async def wait_closed(self) -> None:
            return None

    class Process:
        pid = 31415
        returncode = None
        stdin = Stdin()

        async def communicate(self):
            self.returncode = -9
            return b"", b""

        async def wait(self):
            self.returncode = -9
            return self.returncode

        def kill(self):
            observed["fallback_kill"] = True

    process = Process()

    async def create(*command, **kwargs):
        observed["command"] = command
        observed["kwargs"] = kwargs
        return process

    monkeypatch.setattr("leaner.aio.asyncio.create_subprocess_exec", create)
    monkeypatch.setattr(
        "leaner.aio.os.killpg",
        lambda pid, sig: observed.update(killpg=(pid, sig)),
    )

    async def go() -> None:
        transport = SubprocessJsonlTransport(("lake", "env", "fake-engine"))
        await transport.start()
        await transport.close()

    asyncio.run(go())

    assert observed["kwargs"]["start_new_session"] is (os.name == "posix")  # type: ignore[index]
    if os.name == "posix":
        assert observed["killpg"] == (process.pid, 9)
        assert "fallback_kill" not in observed


def test_async_state_affinity(fake: Path) -> None:
    async def go() -> None:
        def factory(server_id: int):
            return SubprocessJsonlTransport(
                (sys.executable, str(fake), "--mode", "tactic"), env=dict(os.environ)
            )

        async with AsyncTacticServerPool(size=2, transport_factory=factory) as pool:
            async with pool.session() as a:
                state = await a.init("theorem t : True := by")
            async with pool.session() as b:
                if b.server_id != state.server_id:
                    with pytest.raises(LeanerStateAffinityError):
                        await b.apply(state, "simp")

    asyncio.run(go())


@pytest.mark.parametrize('width', [0, 5, -1, 1.5, True])
def test_bad_tactic_lanes(fake: Path, width) -> None:
    from leaner.tactic import tactic_server_command
    for make in (
        lambda: server(fake, tactic_lanes=width),
        lambda: AsyncTacticServerPool(size=1, binary=fake, use_lake_env=False, tactic_lanes=width),
        lambda: tactic_server_command('checker', heartbeats=0, imports=None, tactic_lanes=width),
    ):
        with pytest.raises(LeanerUsageError, match='tactic_lanes'):
            make()


def test_tactic_lane_commands(fake: Path) -> None:
    from leaner.tactic import tactic_server_command
    assert '--tactic-lanes' not in server(fake)._argv()
    for width in (2, 4):
        argv = server(fake, tactic_lanes=width)._argv()
        assert argv[argv.index('--tactic-lanes') + 1] == str(width)
        assert tactic_server_command('checker', heartbeats=0, imports=None,
                                     tactic_lanes=width)[-2:] == ('--tactic-lanes', str(width))
    with pytest.raises(LeanerUsageError, match='isolate_tactics'):
        server(fake, tactic_lanes=2, isolate_tactics=True)
    with pytest.raises(LeanerUsageError, match='isolate_tactics'):
        AsyncTacticServerPool(size=1, binary=fake, use_lake_env=False,
                              tactic_lanes=2, isolate_tactics=True)


def test_native_tactic_commands(fake: Path, tmp_path: Path) -> None:
    from leaner.tactic import tactic_server_command
    bundle = tmp_path / 'bundle with spaces'
    assert '--native-tactics' not in server(fake)._argv()
    argv = server(fake, native_tactics=bundle)._argv()
    assert argv[argv.index('--native-tactics') + 1] == str(bundle)
    assert tactic_server_command('checker', heartbeats=0, imports=None,
                                 native_tactics=bundle)[-2:] == ('--native-tactics', str(bundle))
    assert BatchOptions(native_tactics=bundle).to_args()[-2:] == ['--native-tactics', str(bundle)]
    assert '--native-tactics' not in BatchOptions().to_args()


def test_prebuild_search_commands(fake: Path) -> None:
    from leaner.tactic import tactic_server_command
    assert '--prebuild-search' not in server(fake)._argv()
    assert server(fake, prebuild_search=True)._argv()[-1] == '--prebuild-search'
    assert '--prebuild-search' not in tactic_server_command('checker', heartbeats=0, imports=None)
    assert tactic_server_command('checker', heartbeats=0, imports=None,
                                 prebuild_search=True)[-1] == '--prebuild-search'
    assert '--prebuild-search' not in BatchOptions().to_args()
    assert BatchOptions(prebuild_search=True).to_args()[-1] == '--prebuild-search'
    pool = AsyncTacticServerPool(size=1, binary=fake, use_lake_env=False, prebuild_search=True)
    assert pool._servers[0]._transport.command[-1] == '--prebuild-search'
    pool = AsyncTacticServerPool(size=1, binary=fake, use_lake_env=False)
    assert '--prebuild-search' not in pool._servers[0]._transport.command


def test_window_is_left_to_the_binary_unless_set() -> None:
    assert '--window' not in BatchOptions().to_args()
    args = BatchOptions(window=4).to_args()
    assert args[args.index('--window') + 1] == '4'
