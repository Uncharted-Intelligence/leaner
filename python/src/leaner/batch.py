"""Batch proof checking: many fragments in, one verdict each out.

This is the mode most callers want. It imports Mathlib once, forks a pool of
workers, and checks a whole corpus, guaranteeing exactly one result per request
even when a proof kills the worker running it.

    from leaner import BatchChecker, CheckRequest

    checker = BatchChecker(jobs=32)
    request = CheckRequest(id="t1", cmd="theorem t1 : 1 + 1 = 2 := by norm_num",
                           target="t1", statement="1 + 1 = 2")
    for r in checker.check([request]):
        print(r.id, r.ok, r.failure_reason)

One property to know about: the engine reads its whole batch before checking
anything, so results cannot stream while input is still being written. `check`
sends everything, then reads. For a corpus too large to hold in memory, split it
into chunks -- the import cost is paid per process, not per chunk, so chunks of
a few thousand are cheap.

A loop that checks small batches often -- a training step's few dozen
candidates, say -- pays that import on every call. `ResidentChecker` keeps one
pool up between calls (`--stream`): the same `check`, one Mathlib import for the
life of the object, and a batch of eight proofs comes back in milliseconds
instead of seconds.

In `pool` mode results arrive as workers finish, which is not request order.
`check` restores request order; `check_unordered` hands them to you as they land.
"""

from __future__ import annotations

import json
import os
import selectors
import signal
import subprocess
import threading
import time
import weakref
from collections.abc import Iterable, Iterator, Mapping, Sequence
from dataclasses import dataclass, replace
from decimal import Decimal
from pathlib import Path
from typing import Any

from .binary import LeanerEnv
from .errors import LeanerError, LeanerProtocolError, LeanerTimeout, LeanerUsageError
from .options import BatchOptions, make_scratch, remove_scratch
from .results import CheckResult, TermResult

_WRITE_CHUNK_BYTES = 16_384
# The engine exits with 128 + SIGXCPU itself at its CPU time limit (`runtime/turbo.c`), with no signal (B934).
_SIGXCPU = getattr(signal, "SIGXCPU", 24)


def _dump_line_bytes(row: Mapping[str, Any]) -> bytes:
    return (
        json.dumps(row, ensure_ascii=False, separators=(",", ":")).encode("utf-8")
        + b"\n"
    )


def _json_line_bytes(row: Mapping[str, Any], what: str) -> bytes:
    """`row` as a compact UTF-8 JSONL line, or `LeanerUsageError` (B584, B660)."""
    try:
        return (
            json.dumps(
                row if type(row) is dict else dict(row),
                ensure_ascii=False,
                allow_nan=False,
                separators=(",", ":"),
            ).encode("utf-8")
            + b"\n"
        )
    except (TypeError, ValueError) as exc:  # UnicodeEncodeError is a ValueError
        raise LeanerUsageError(f"{what} cannot be sent as JSON: {exc}") from exc


def _find_duplicate_ids(ids: list[str]) -> list[str]:
    seen: set[str] = set()
    dupes: set[str] = set()
    for rid in ids:
        if rid in seen:
            dupes.add(rid)
        else:
            seen.add(rid)
    return sorted(dupes)


@dataclass(frozen=True, slots=True)
class CheckRequest:
    """One fragment to check. `id` comes back on the verdict.

    `target` names the theorem the fragment must declare and `statement` the type
    it must have; a verdict whose declarations do not include the target, with
    that type, is never `ok`, so a valid proof of some other statement cannot pass
    for the one that was asked for. The engine needs both: without them it
    answers "missing trusted target" (or statement), whatever the proof.
    """

    id: str
    cmd: str
    target: str | None = None
    #: Trusted dataset context, parsed separately from model-written cmd.
    header: str | None = None
    #: Independently supplied trusted challenge, required by leaner.
    statement: str | None = None
    #: Wall-clock budget in milliseconds: past it the check stops at its next
    #: interruption point and the verdict carries `timeout=True`.
    deadline_ms: int | None = None
    #: Optional caller-owned metadata, ignored by the engine.
    metadata: Mapping[str, Any] | None = None

    def __post_init__(self) -> None:
        # The engine answers under the id as a string: an int id came back as another one, and the resident checker
        # failed with a bare KeyError, the batch checker with a broken one-verdict guarantee (B665).
        if not isinstance(self.id, str) or not isinstance(self.cmd, str):
            raise LeanerUsageError(
                f"CheckRequest's id and cmd must be strings, not {type(self.id).__name__} and {type(self.cmd).__name__}"
            )
        for name in ("target", "header", "statement"):
            value = getattr(self, name)
            if value is not None and not isinstance(value, str):
                raise LeanerUsageError(f"CheckRequest's {name} must be a string or None, not {type(value).__name__}")

    def to_json(self) -> dict[str, Any]:
        row: dict[str, Any] = {"id": self.id, "cmd": self.cmd}
        if self.target is not None:
            row["target"] = self.target
        if self.header is not None:
            row["header"] = self.header
        if self.statement is not None:
            row["statement"] = self.statement
        if self.deadline_ms is not None:
            row["deadline_ms"] = int(self.deadline_ms)
        if self.metadata is not None:
            row["metadata"] = dict(self.metadata)
        return row


RequestLike = CheckRequest | Mapping[str, Any] | Sequence[str]


def _errors_of(row: Mapping[str, Any]) -> list[str]:
    """The reasons a verdict gives: `errors`, or a kernel answer's `error`."""
    errors = row.get("errors")
    found = [e for e in errors if isinstance(e, str)] if isinstance(errors, list) else []
    return found or ([row["error"]] if isinstance(row.get("error"), str) else ["no reason given"])


def _coerce(req: RequestLike, index: int) -> CheckRequest:
    if isinstance(req, CheckRequest):
        return req
    if isinstance(req, Mapping):
        if "cmd" not in req:
            raise LeanerUsageError(f"request {index} has no 'cmd'")
        target = req.get("target")
        deadline = req.get("deadline_ms")
        metadata = req.get("metadata")
        return CheckRequest(
            id=str(req.get("id", f"req-{index}")),
            cmd=str(req["cmd"]),
            target=None if target is None else str(target),
            header=None if req.get("header") is None else str(req["header"]),
            statement=None if req.get("statement") is None else str(req["statement"]),
            deadline_ms=None if deadline is None else int(deadline),
            metadata=metadata if isinstance(metadata, Mapping) else None,
        )
    if isinstance(req, Sequence) and not isinstance(req, str) and len(req) in (2, 4):
        # A pair carries no target or statement, which Leaner needs: it refuses one whatever its proof ("missing
        # trusted target"). `(id, cmd, target, statement)` carries them (B666).
        if len(req) == 2:
            return CheckRequest(id=str(req[0]), cmd=str(req[1]))
        return CheckRequest(id=str(req[0]), cmd=str(req[1]), target=str(req[2]), statement=str(req[3]))
    raise LeanerUsageError(
        f"request {index} must be a CheckRequest, a mapping with 'cmd', or an (id, cmd, target, statement) tuple"
    )


class _Batch:
    """A batch being read: the ids still without a verdict, the ids already written to the engine (`sent`),
    and the verdicts a later batch read off for it while it was not being read (B664)."""

    __slots__ = ("pending", "sent", "early", "taken", "lost")

    def __init__(self, ids: Iterable[str]) -> None:
        self.pending = set(ids)
        self.sent: set[str] = set()
        self.early: list[dict[str, Any]] = []
        #: Whether a later batch has read off this one's verdicts from the pipe, which is then that batch's.
        self.taken = False
        #: Why the process will answer no more of this batch, once that is so: a later batch took it over, or
        #: `close` ended it.
        self.lost: str | None = None


class _ProcIO:
    """Per-process stdout read buffer and lock, so closing or replacing the engine never races or
    closes a pipe underneath a batch iterator still reading verdicts from the old process."""

    __slots__ = ("proc", "rx_buf", "read_lock", "closed")

    def __init__(self, proc: subprocess.Popen[bytes]) -> None:
        self.proc = proc
        self.rx_buf = bytearray()
        self.read_lock = threading.Lock()
        self.closed = False


def _abandon_resident(process: subprocess.Popen[Any], scratch: str | None) -> None:
    """A resident engine and the directory made for it, when its checker is lost without `close`, or the
    interpreter exits with it open: ended and removed, as `close` does, waiting less (B661)."""
    try:
        if process.stdin:
            process.stdin.close()
        process.wait(timeout=5)
    except Exception:  # noqa: BLE001 - best effort, from a finalizer
        try:
            process.kill()
            process.wait(timeout=10)
        except Exception:  # noqa: BLE001
            pass
    remove_scratch(scratch)


class BatchChecker:
    """Runs the batch engine over a corpus.

    Each call spawns one process, which pays the Mathlib import (~2 s warm, far
    more cold). Reuse one `BatchChecker` across calls if you like, but know that
    the saving is in batching requests, not in reusing this object.
    """

    def __init__(
        self,
        *,
        binary: str | Path | None = None,
        project: str | Path | None = None,
        launcher: tuple[str, ...] = (),
        options: BatchOptions | None = None,
        stderr_path: str | Path | None = None,
        use_lake_env: bool = True,
        **option_overrides: Any,
    ) -> None:
        self.env = LeanerEnv.locate(
            binary, project=project, launcher=launcher, use_lake_env=use_lake_env
        )
        # The checker's own copy: overrides written into the caller's object changed every checker made from it,
        # such as another one's `strict` (B657).
        self.options = replace(options) if options is not None else BatchOptions()
        for key, value in option_overrides.items():
            if not hasattr(self.options, key):
                raise LeanerUsageError(f"unknown option {key!r}")
            setattr(self.options, key, value)
        self.options.validate()
        self.stderr_path = Path(stderr_path) if stderr_path is not None else None
        #: The engine's own summary line from the last run, if it printed one.
        self.last_stderr: str = ""

    # ---------------------------------------------------------------- core --
    def _run(self, payload: bytes, extra_args: Sequence[str] = (),
             options: BatchOptions | None = None) -> list[dict[str, Any]]:
        options = self.options if options is None else options
        args = [*options.to_args(), *extra_args]
        command = self.env.command(*args)
        stderr_target: Any = subprocess.PIPE
        handle = None
        if self.stderr_path is not None:
            self.stderr_path.parent.mkdir(parents=True, exist_ok=True)
            handle = self.stderr_path.open("ab", buffering=0)
            stderr_target = handle
        # Unless the caller gave one: a directory of the client's own for the one the engine makes for itself,
        # removed below also when the process was killed, which leaves its own (B586).
        scratch = None if options.scratch else make_scratch()
        if scratch is not None:
            command = (*command, "--scratch", scratch)
        try:
            # Binary pipes: the engine speaks UTF-8 whatever the locale (B663).
            proc = subprocess.run(
                command,
                input=payload,
                stdout=subprocess.PIPE,
                stderr=stderr_target,
                cwd=self.env.cwd,
                env=self.env.environ(),
            )
        finally:
            if handle is not None:
                handle.close()
            remove_scratch(scratch)
        self.last_stderr = (
            proc.stderr.decode("utf-8", errors="replace") if proc.stderr else ""
        )
        if proc.returncode == 2:
            # Exit 2 is the binary's "I do not understand this argument".
            detail = self.last_stderr.strip().splitlines()
            reason = detail[0] if detail else " ".join(command)
            raise LeanerUsageError(f"Leaner refused these arguments: {reason}")
        rows: list[dict[str, Any]] = []
        # Lines end at "\n" only: Lean writes U+2028, U+2029 and U+0085 raw inside its JSON strings, where
        # `str.splitlines` would break them too (B656).
        for raw_line in (proc.stdout or b"").split(b"\n"):
            raw_line = raw_line.strip()
            if not raw_line:
                continue
            try:
                obj = json.loads(raw_line)
            except (json.JSONDecodeError, UnicodeDecodeError) as exc:
                preview = raw_line[:200].decode("utf-8", errors="replace")
                # The stream is broken, as for the resident checker (B911).
                raise LeanerProtocolError(f"Leaner emitted a non-JSON line: {preview}") from exc
            if isinstance(obj, dict):
                rows.append(obj)
        code = proc.returncode
        # Behind a launcher or `lake env`, a signal that ended the engine shows as an exit status above 128 (B927), but
        # two such statuses are no signal's: the engine's own exit at its CPU time limit, 128 + SIGXCPU, which it makes
        # as it makes it without a launcher, and a 255 of `ssh` that failed before the engine wrote its first `[leaner]`
        # line, where its standard error was read here (B934), which the engine writes as it starts, before its import
        # (B941).
        failed = code == 255 and handle is None and "[leaner]" not in self.last_stderr
        wrapped = code > 128 and code != 128 + _SIGXCPU and not failed and self.env.wrapped()
        if not rows and (code < 0 or wrapped):
            # A signal ended it before its first verdict: the stream broke at its start, as it does when it ends
            # with some verdicts written and others missing, which is a `LeanerProtocolError` too (B921).
            ended = (f"signal {-code}" if code < 0 else f"signal {code - 128}" if code <= 128 + 64
                     else f"the process that ran it, which exited {code}")
            raise LeanerProtocolError(
                f"Leaner was ended by {ended} before it wrote a result. "
                f"stderr: {self.last_stderr.strip()[:500]}"
            )
        if not rows and proc.returncode != 0:
            raise LeanerError(
                f"Leaner exited {proc.returncode} with no results. "
                f"stderr: {self.last_stderr.strip()[:500]}"
            )
        return rows

    # ------------------------------------------------------------- checking --
    def _check_rows(self, reqs: list[CheckRequest]) -> dict[str, dict[str, Any]]:
        """Run a batch and return its verdicts by request id: one per request, or an error.

        Verdicts are matched to requests by id, so ids must be unique; and a request without a
        verdict breaks the one-result-per-request guarantee, which is reported rather than
        returned as a short list a caller might zip against their inputs.
        """
        ids = [r.id for r in reqs]
        if len(set(ids)) != len(ids):
            dupes = _find_duplicate_ids(ids)
            raise LeanerUsageError(
                f"request ids must be unique to match verdicts to requests; repeated: "
                f"{', '.join(dupes[:5])}"
            )
        payload = b"".join(_json_line_bytes(r.to_json(), f"request {r.id!r}") for r in reqs)
        rows = self._run(payload)
        by_id = {str(row.get("id")): row for row in rows}
        missing = [i for i in ids if i not in by_id]
        if missing:
            asked = set(ids)
            extra = [f"{k}: {'; '.join(_errors_of(row))}" for k, row in by_id.items() if k not in asked]
            raise LeanerProtocolError(
                f"Leaner returned no verdict for {len(missing)} request(s), which breaks its "
                f"one-result-per-request guarantee; first missing: {missing[0]!r}"
                + (f"; verdicts for no request: {'; '.join(extra[:3])}" if extra else "")
            )
        return by_id

    def check(self, requests: Iterable[RequestLike]) -> list[CheckResult]:
        """Check every fragment and return the verdicts in request order.

        Raises if the one-result-per-request guarantee is not met, rather than
        returning a short list a caller might zip against their inputs.
        """
        reqs = [_coerce(r, i) for i, r in enumerate(requests)]
        if not reqs:
            return []
        by_id = self._check_rows(reqs)
        return [CheckResult.from_json(by_id[r.id]) for r in reqs]

    def check_unordered(self, requests: Iterable[RequestLike]) -> Iterator[CheckResult]:
        """The verdicts in the order the engine wrote them, which in `pool` mode is completion
        order. The batch runs to its end first, and the same guarantees as :meth:`check` hold:
        unique ids, and one verdict per request."""
        reqs = [_coerce(r, i) for i, r in enumerate(requests)]
        if not reqs:
            return iter(())
        by_id = self._check_rows(reqs)
        asked = {r.id for r in reqs}
        return iter([CheckResult.from_json(row) for rid, row in by_id.items() if rid in asked])

    def check_one(self, cmd: str, *, id: str = "check", target: str | None = None,
                  header: str | None = None, statement: str | None = None) -> CheckResult:
        """Check a single fragment. Pays a full Mathlib import; batch instead."""
        return self.check([CheckRequest(id=id, cmd=cmd, target=target, header=header, statement=statement)])[0]

    # -------------------------------------------------------- kernel replay --
    def check_terms(self, lines: Iterable[str]) -> list[TermResult]:
        """Kernel-check pre-elaborated terms in the wire format `--mode encode`
        produces, and return the verdicts in the order of `lines`. No parser and no
        elaborator are involved.

        The engine answers in completion order, so verdicts are matched to lines by id, as
        :meth:`check` matches them to requests: each line is one JSON object, whose `id`, when it
        has one, is a string that no other line has. A line without an `id` is named `req-N`, N its
        position in `lines`, as the engine names it.
        """
        texts: list[str] = []
        ids: list[str] = []
        for i, line in enumerate(lines):
            text = line.strip()
            try:
                # Numbers as `Decimal`: a literal of more than 4,300 digits is a valid term, which `int` refuses.
                term = json.loads(text, parse_int=Decimal, parse_float=Decimal)
            except ValueError as exc:
                raise LeanerUsageError(f"term {i} is not JSON: {exc}") from exc
            if not isinstance(term, dict):
                raise LeanerUsageError(f"term {i} is not a JSON object")
            tid = term.get("id")
            if tid is not None and not isinstance(tid, str):
                raise LeanerUsageError(f"term {i}: `id` must be a string")
            if "\n" in text or "\r" in text:
                raise LeanerUsageError(f"term {i} spans several lines; send each term as one line")
            texts.append(text)
            ids.append(f"req-{i}" if tid is None else tid)
        if not texts:
            return []
        asked = set(ids)
        if len(asked) != len(ids):
            dupes = _find_duplicate_ids(ids)
            raise LeanerUsageError(
                f"term ids must be unique to match verdicts to terms; repeated: {', '.join(dupes[:5])}"
            )
        try:
            payload = "".join(t + "\n" for t in texts).encode("utf-8")
        except UnicodeEncodeError as exc:
            raise LeanerUsageError(f"terms cannot be sent as UTF-8: {exc}") from exc
        # In kernel mode, without changing the checker's options, which a call made meanwhile reads (B657).
        rows = self._run(payload, options=replace(self.options, mode="kernel"))
        by_id = {str(row.get("id")): row for row in rows}
        missing = [i for i in ids if i not in by_id]
        if missing:
            extra = [f"{k}: {row.get('error')}" for k, row in by_id.items() if k not in asked]
            raise LeanerProtocolError(
                f"Leaner returned no verdict for {len(missing)} term(s), which breaks its "
                f"one-result-per-request guarantee; first missing: {missing[0]!r}"
                + (f"; verdicts for no term: {'; '.join(extra[:3])}" if extra else "")
            )
        return [TermResult.from_json(by_id[i]) for i in ids]


class ResidentChecker:
    """A pool that stays up between calls.

    Same verdicts and the same one-result-per-request contract as `BatchChecker`,
    with one process for the life of the object: the engine runs with `--stream`,
    dispatching each request as it arrives and writing each verdict as it lands,
    and this object correlates them by id. Mathlib is imported once, when the
    first batch is checked (or on `start()`).

    Not thread-safe: one `check` at a time. Once every worker is lost, the engine
    answers each request it reads with `checked: false` (`CheckResult.checked`)
    and ends once it has waited 0.1 s for one; the next call starts a fresh
    process. If the engine ends while a call waits for its verdicts -- every
    worker lost, or killed from outside -- the call raises `LeanerError`, and the
    next call starts a fresh process.

    `stderr_path` is worth setting: the engine's own diagnostics (which worker
    died, why) go there. Without it they are discarded, because a pipe nobody
    drains would eventually block the engine.
    """

    def __init__(
        self,
        *,
        binary: str | Path | None = None,
        project: str | Path | None = None,
        launcher: tuple[str, ...] = (),
        options: BatchOptions | None = None,
        stderr_path: str | Path | None = None,
        use_lake_env: bool = True,
        **option_overrides: Any,
    ) -> None:
        self.env = LeanerEnv.locate(
            binary, project=project, launcher=launcher, use_lake_env=use_lake_env
        )
        # The checker's own copy: overrides written into the caller's object changed every checker made from it,
        # such as another one's `strict` (B657).
        self.options = replace(options) if options is not None else BatchOptions()
        for key, value in option_overrides.items():
            if not hasattr(self.options, key):
                raise LeanerUsageError(f"unknown option {key!r}")
            setattr(self.options, key, value)
        self.options.validate()
        if self.options.mode != "pool":
            # `kernel` too: a kernel stream reads terms, not the `cmd`s these requests are, and answered every one
            # "missing 'name'", read here as a rejection with no reason (B589). Terms go to `BatchChecker.check_terms`.
            raise LeanerUsageError(
                f"ResidentChecker needs mode='pool', not {self.options.mode!r}: "
                + ("a kernel stream reads terms, not commands; check terms with BatchChecker.check_terms"
                   if self.options.mode == "kernel" else
                   "the other modes answer in request order from a batch read up front")
            )
        self.stderr_path = Path(stderr_path) if stderr_path is not None else None
        self._proc: subprocess.Popen[bytes] | None = None
        self._proc_io: _ProcIO | None = None
        #: The process's `--scratch` directory, unless the caller gave one; removed in `close` (B586).
        self._scratch: str | None = None
        self._stderr_handle: Any = None
        #: Ends the engine and removes its directory if this object is lost without `close` (B661).
        self._finalizer: weakref.finalize | None = None
        #: Serializes writes to the engine: `cancel` may be called from another thread while a
        #: `check_unordered` is being consumed, and large batches stream from a writer thread.
        self._write_lock = threading.Lock()
        #: Guards `_batch.sent` / `_batch.pending` across the main reader thread and a pipelined writer thread.
        self._batch_lock = threading.Lock()
        #: The batch last sent, until it has every verdict; the next batch, or `close`, takes over from it.
        self._batch: _Batch | None = None
        #: Ids of the batch asked for and not written yet (a batch is written once the one before it, if left
        #: unread, has been read off), and those of them `cancel` was called for meanwhile: the engine does not
        #: know them yet, so their cancels are sent right after the batch. Both under `_write_lock`.
        self._announced: set[str] = set()
        self._cancel_after_write: set[str] = set()
        #: Set once the engine answered a request that no worker checked (`checked: false`): it has no worker left
        #: and answers every request so until it ends, so the next batch starts another engine (B898).
        self._exhausted = False
        self._writer_thread: threading.Thread | None = None
        self._writer_stop: threading.Event | None = None
        #: Batches checked and verdicts returned by this object, for monitoring.
        self.batches = 0
        self.verdicts = 0

    # ------------------------------------------------------------ lifecycle --
    @property
    def running(self) -> bool:
        return self._proc is not None and self._proc.poll() is None

    def start(self) -> None:
        """Spawn the engine now, so the first `check` does not pay the import."""
        if self.running:
            return
        self.close()
        args = [*self.options.to_args(), "--stream"]
        command = self.env.command(*args)
        stderr_target: Any = subprocess.DEVNULL
        if self.stderr_path is not None:
            self.stderr_path.parent.mkdir(parents=True, exist_ok=True)
            self._stderr_handle = self.stderr_path.open("ab", buffering=0)
            stderr_target = self._stderr_handle
        if not self.options.scratch:
            # A directory of the client's own, removed in `close` once the process is gone: killed there, the
            # process does not remove the one it made for itself (B586).
            self._scratch = make_scratch()
            command = (*command, "--scratch", self._scratch)
        try:
            # Binary pipes: UTF-8 whatever the locale (B663) and raw fd reads for pipelined draining.
            proc = subprocess.Popen(
                command,
                stdin=subprocess.PIPE,
                stdout=subprocess.PIPE,
                stderr=stderr_target,
                cwd=self.env.cwd,
                env=self.env.environ(),
            )
        except BaseException:
            remove_scratch(self._scratch)
            self._scratch = None
            raise
        self._proc = proc
        self._proc_io = _ProcIO(proc)
        self._finalizer = weakref.finalize(self, _abandon_resident, proc, self._scratch)

    def _drain_closed_stdout_locked(self, pio: _ProcIO, batch: _Batch) -> None:
        """Read any already-emitted verdicts left in `pio` after its engine exited (B664, B666)."""
        stdout = pio.proc.stdout
        if pio.closed or stdout is None:
            return
        buf = pio.rx_buf
        if os.name == "posix":
            fd = stdout.fileno()
            while True:
                try:
                    chunk = os.read(fd, 65_536)
                except InterruptedError:
                    continue
                except OSError:
                    break
                if not chunk:
                    break
                buf.extend(chunk)
        else:
            try:
                rest = stdout.read()
                if rest:
                    buf.extend(rest)
            except OSError:
                pass
        if not buf:
            return
        data = bytes(buf)
        buf.clear()
        for raw_line in data.split(b"\n"):
            raw_line = raw_line.strip()
            if not raw_line:
                continue
            try:
                obj = json.loads(raw_line)
            except (json.JSONDecodeError, UnicodeDecodeError):
                continue
            if not isinstance(obj, dict):
                continue
            rid = str(obj.get("id"))
            with self._batch_lock:
                if rid in batch.pending:
                    batch.pending.discard(rid)
                    batch.sent.discard(rid)
                    batch.early.append(obj)

    def close(self) -> None:
        """Close the engine's stdin, which ends it, and wait for it. The checks of a batch still being read are
        cancelled first: the engine finished them before it ended, and a `close` from another thread during a
        long check waited 30 s, then killed the engine, and the check blamed it (B666). Their verdicts, cancelled,
        still reach the batch."""
        stop, self._writer_stop = self._writer_stop, None
        writer, self._writer_thread = self._writer_thread, None
        if stop is not None:
            stop.set()
        proc, self._proc = self._proc, None
        pio, self._proc_io = self._proc_io, None
        self._exhausted = False
        if self._finalizer is not None:
            self._finalizer.detach()
            self._finalizer = None
        batch, self._batch = self._batch, None
        if batch is not None:
            batch.lost = "the checker was closed"
        if proc is not None:
            if writer is not None and writer.is_alive():
                # An abandoned huge batch can leave the writer blocked on a full
                # stdin pipe; terminating the engine unblocks both ends at once.
                proc.kill()
                writer.join(timeout=5)
                try:
                    proc.wait(timeout=30)
                except Exception:
                    pass
                if pio is not None:
                    with pio.read_lock:
                        if batch is not None:
                            batch.taken = True
                        pio.closed = True
                        for stream in (proc.stdin, proc.stdout):
                            try:
                                if stream is not None:
                                    stream.close()
                            except (OSError, ValueError):
                                pass
            else:
                if batch is not None and proc.poll() is None and proc.stdin is not None:
                    with self._batch_lock:
                        stopping = sorted(batch.sent.copy())
                    if stopping:
                        try:
                            with self._write_lock:
                                proc.stdin.write(
                                    b"".join(_dump_line_bytes({"op": "cancel", "id": rid}) for rid in stopping)
                                )
                                proc.stdin.flush()
                        except (OSError, ValueError):
                            pass
                try:
                    if proc.stdin:
                        proc.stdin.close()
                    proc.wait(timeout=30)
                except Exception:
                    proc.kill()
                    proc.wait(timeout=30)
                if pio is not None:
                    with pio.read_lock:
                        if batch is not None and batch.pending:
                            self._drain_closed_stdout_locked(pio, batch)
                            batch.taken = True
                        pio.closed = True
                        for stream in (proc.stdin, proc.stdout):
                            try:
                                if stream is not None:
                                    stream.close()
                            except (OSError, ValueError):
                                pass
                else:
                    for stream in (proc.stdin, proc.stdout):
                        try:
                            if stream is not None:
                                stream.close()
                        except (OSError, ValueError):
                            pass
        elif writer is not None and writer.is_alive():
            writer.join(timeout=5)
        remove_scratch(self._scratch)
        self._scratch = None
        if self._stderr_handle is not None:
            self._stderr_handle.close()
            self._stderr_handle = None

    def __enter__(self) -> "ResidentChecker":
        self.start()
        return self

    def __exit__(self, *exc: Any) -> None:
        self.close()

    # ------------------------------------------------------------- checking --
    def _exchange(self, reqs: list[CheckRequest]) -> Iterator[dict[str, Any]]:
        """Send a batch and yield its raw verdicts as they arrive."""
        return self._exchange_rows([r.to_json() for r in reqs])

    def _write_bytes(self, payload: bytes) -> None:
        proc = self._proc
        assert proc is not None and proc.stdin is not None
        with self._write_lock:
            proc.stdin.write(payload)
            proc.stdin.flush()

    def _readline_bytes(self, pio: _ProcIO) -> bytes:
        with pio.read_lock:
            stdout = pio.proc.stdout
            if pio.closed or stdout is None:
                return b""
            if os.name != "posix":
                return stdout.readline()
            buf = pio.rx_buf
            fd = stdout.fileno()
            while True:
                nl = buf.find(b"\n")
                if nl != -1:
                    line = bytes(buf[: nl + 1])
                    del buf[: nl + 1]
                    return line
                try:
                    chunk = os.read(fd, 65_536)
                except InterruptedError:
                    continue
                if not chunk:
                    if buf:
                        line = bytes(buf)
                        buf.clear()
                        return line
                    return b""
                buf.extend(chunk)

    def _try_readline_nonblock(
        self, pio: _ProcIO, sel: selectors.BaseSelector, timeout: float
    ) -> tuple[bool, bytes]:
        """Return `(got_event, line)` using raw fd reads so `selectors` never races user-space buffering."""
        with pio.read_lock:
            stdout = pio.proc.stdout
            if pio.closed or stdout is None:
                return True, b""
            buf = pio.rx_buf
            nl = buf.find(b"\n")
            if nl != -1:
                line = bytes(buf[: nl + 1])
                del buf[: nl + 1]
                return True, line
            if not sel.select(timeout=timeout):
                return False, b""
            fd = stdout.fileno()
            try:
                chunk = os.read(fd, 65_536)
            except InterruptedError:
                return False, b""
            if not chunk:
                if buf:
                    line = bytes(buf)
                    buf.clear()
                    return True, line
                return True, b""
            buf.extend(chunk)
            nl = buf.find(b"\n")
            if nl != -1:
                line = bytes(buf[: nl + 1])
                del buf[: nl + 1]
                return True, line
            return False, b""

    def _drain(self) -> None:
        """Cancel and read off what the previous batch left unread. Verdicts are matched to requests by
        id: left in the pipe, one of them was taken for the verdict of a request of the next batch with
        the same id, and the ids a batch gets by default are the same in every batch. They are kept for
        that batch, whose iterator gives them if it is read again: it ended quietly instead, as if done
        (B664)."""
        stop, self._writer_stop = self._writer_stop, None
        writer, self._writer_thread = self._writer_thread, None
        if stop is not None:
            stop.set()
        batch, self._batch = self._batch, None
        if batch is None:
            if writer is not None and writer.is_alive():
                writer.join(timeout=5)
            return
        if not batch.pending and (writer is None or not writer.is_alive()):
            return
        batch.taken = True
        batch.lost = "a later batch found Leaner exited"
        pio = self._proc_io
        proc = self._proc
        if pio is None or proc is None or proc.stdout is None:
            if writer is not None and writer.is_alive():
                writer.join(timeout=5)
            return

        def record_line(raw_line: bytes) -> None:
            try:
                obj = json.loads(raw_line)
            except (json.JSONDecodeError, UnicodeDecodeError):
                return
            if not isinstance(obj, dict):
                return
            if obj.get("checked") is False:
                self._exhausted = True
            rid = str(obj.get("id"))
            with self._batch_lock:
                if rid in batch.pending:
                    batch.pending.discard(rid)
                    batch.sent.discard(rid)
                    batch.early.append(obj)

        # If a previous pipelined writer is still pushing an in-flight chunk,
        # drain stdout concurrently so the engine cannot block on a full stdout
        # pipe while the writer blocks on stdin.
        if writer is not None and writer.is_alive():
            if os.name == "posix":
                sel = selectors.DefaultSelector()
                try:
                    sel.register(proc.stdout.fileno(), selectors.EVENT_READ)
                    while writer.is_alive():
                        got, line = self._try_readline_nonblock(pio, sel, 0.01)
                        if not got:
                            continue
                        if not line:
                            writer.join(timeout=5)
                            return self.close()
                        record_line(line)
                finally:
                    sel.close()
            writer.join(timeout=5)

        with self._batch_lock:
            if batch.pending - batch.sent:
                batch.lost = "a later batch took over before the rest of this batch was sent"
            stale_sorted = sorted(batch.sent)
        if not stale_sorted:
            return
        # Send cancels in bounded chunks while draining available stdout in
        # between so even thousands of abandoned ids cannot fill the pipes.
        sel: selectors.BaseSelector | None = None
        if os.name == "posix" and len(stale_sorted) > 256:
            sel = selectors.DefaultSelector()
            sel.register(proc.stdout.fileno(), selectors.EVENT_READ)
        try:
            for start in range(0, len(stale_sorted), 256):
                batch_ids = [rid for rid in stale_sorted[start : start + 256] if rid in batch.sent]
                if batch_ids:
                    try:
                        self._write_bytes(
                            b"".join(
                                _dump_line_bytes({"op": "cancel", "id": rid})
                                for rid in batch_ids
                            )
                        )
                    except (BrokenPipeError, OSError):
                        return self.close()
                if sel is not None:
                    while batch.sent:
                        got, line = self._try_readline_nonblock(pio, sel, 0.0)
                        if not got:
                            break
                        if not line:
                            return self.close()
                        record_line(line)
        finally:
            if sel is not None:
                sel.close()
        while batch.sent:
            line = self._readline_bytes(pio)
            if not line:
                return self.close()
            record_line(line)

    def _exchange_rows(self, rows: list[dict[str, Any]]) -> Iterator[dict[str, Any]]:
        """Send request rows (checks, races) and yield the verdicts, one per row id. The ids are announced
        at once, before the batch is written, so that a `cancel` of one of them meanwhile is not lost."""
        if not rows:
            return iter(())
        ids = [str(r["id"]) for r in rows]
        if len(set(ids)) != len(ids):
            dupes = _find_duplicate_ids(ids)
            raise LeanerUsageError(
                f"request ids must be unique to match verdicts to requests; repeated: "
                f"{', '.join(dupes[:5])}"
            )
        # Before anything is announced or sent: a row the engine cannot read is refused here (B584, B660).
        lines = [_json_line_bytes(r, f"request {i!r}") for r, i in zip(rows, ids)]
        with self._write_lock:
            self._announced, self._cancel_after_write = set(ids), set()
        return self._send_and_read(lines, ids)

    def _send_and_read(self, lines: list[bytes], ids: list[str]) -> Iterator[dict[str, Any]]:
        self._drain()
        if self._exhausted:
            # No worker is left in it: it would answer this batch `checked: false` too.
            self.close()
        self.start()
        proc = self._proc
        pio = self._proc_io
        assert proc is not None and pio is not None and proc.stdin is not None and proc.stdout is not None

        # Fast path: if the whole batch fits below the OS pipe buffer, write
        # synchronously with zero thread overhead; otherwise stream chunks from
        # a writer thread so reading and writing overlap and large batches can
        # never pipe-deadlock.
        total_bytes = sum(len(line) for line in lines)
        batch = self._batch = _Batch(ids)
        pending = batch.pending
        writer_errors: list[BaseException] = []
        stop_writing: threading.Event | None = None
        writer: threading.Thread | None = None

        if total_bytes <= _WRITE_CHUNK_BYTES:
            try:
                with self._write_lock:
                    # Cancels asked for before the engine knew these ids go right after them.
                    cancels = [
                        _dump_line_bytes({"op": "cancel", "id": rid})
                        for rid in ids
                        if rid in self._cancel_after_write
                    ]
                    self._announced, self._cancel_after_write = set(), set()
                    payload = b"".join(lines) + (b"".join(cancels) if cancels else b"")
                    proc.stdin.write(payload)
                    proc.stdin.flush()
                    with self._batch_lock:
                        batch.sent.update(ids)
            except (BrokenPipeError, OSError) as exc:
                self._batch = None
                self.close()
                # A broken stream is a `LeanerProtocolError`, as the README and the class say: a client that catches it
                # to send the batch again caught none of these, which were plain `LeanerError`s (B911).
                raise LeanerProtocolError(
                    "Leaner exited before the batch could be sent; it is restarted on the next call"
                ) from exc
        else:
            stop_writing = threading.Event()
            id_set = set(ids)

            def flush_chunk(chunk_parts: list[bytes], chunk_ids: list[str]) -> None:
                with self._write_lock:
                    cancels = [
                        _dump_line_bytes({"op": "cancel", "id": rid})
                        for rid in chunk_ids
                        if rid in self._cancel_after_write
                    ]
                    self._announced.difference_update(chunk_ids)
                    self._cancel_after_write.difference_update(chunk_ids)
                    with self._batch_lock:
                        batch.sent.update(chunk_ids)
                    payload = b"".join(chunk_parts) + (b"".join(cancels) if cancels else b"")
                    proc.stdin.write(payload)
                    proc.stdin.flush()

            def stream_writer() -> None:
                try:
                    chunk_parts: list[bytes] = []
                    chunk_ids: list[str] = []
                    chunk_bytes = 0
                    for rid, line in zip(ids, lines):
                        if stop_writing.is_set():
                            break
                        if chunk_parts and chunk_bytes + len(line) > _WRITE_CHUNK_BYTES:
                            flush_chunk(chunk_parts, chunk_ids)
                            chunk_parts.clear()
                            chunk_ids.clear()
                            chunk_bytes = 0
                            if stop_writing.is_set():
                                break
                        chunk_parts.append(line)
                        chunk_ids.append(rid)
                        chunk_bytes += len(line)
                    if chunk_parts and not stop_writing.is_set():
                        flush_chunk(chunk_parts, chunk_ids)
                except (BrokenPipeError, OSError, ValueError) as exc:
                    writer_errors.append(exc)
                finally:
                    with self._write_lock:
                        self._announced.difference_update(id_set)
                        self._cancel_after_write.difference_update(id_set)

            writer = threading.Thread(target=stream_writer, daemon=True)
            self._writer_stop = stop_writing
            self._writer_thread = writer
            writer.start()

        yielded = 0
        try:
            # Until a later batch takes the pipe over; after `close`, what the process wrote is still this batch's.
            while pending and not batch.taken:
                raw_line = self._readline_bytes(pio)
                if not raw_line:
                    if batch.lost is not None:
                        break
                    code = proc.poll()
                    if code is None:
                        try:
                            code = proc.wait(timeout=0.1)
                        except subprocess.TimeoutExpired:
                            pass
                    self.close()
                    if writer_errors and yielded == 0 and code is None:
                        raise LeanerProtocolError(
                            "Leaner exited before the batch could be sent; it is restarted on the next call"
                        ) from writer_errors[0]
                    raise LeanerProtocolError(
                        f"Leaner exited (status {code}) with {len(pending)} verdict(s) outstanding, "
                        f"which breaks its one-result-per-request guarantee; it is restarted on the "
                        f"next call. First missing: {sorted(pending)[0]!r}"
                    )
                raw_line = raw_line.strip()
                if not raw_line:
                    continue
                try:
                    obj = json.loads(raw_line)
                except (json.JSONDecodeError, UnicodeDecodeError) as exc:
                    preview = raw_line[:200].decode("utf-8", errors="replace")
                    if batch.lost is None:
                        self.close()
                    raise LeanerProtocolError(f"Leaner emitted a non-JSON line: {preview}") from exc
                if not isinstance(obj, dict):
                    continue
                if obj.get("checked") is False:
                    self._exhausted = True
                rid = str(obj.get("id"))
                if rid not in pending:
                    if rid.startswith("parse-error-") and obj.get("ok") is False:
                        # A line of this batch that the engine could not read, answered under its position: its
                        # request will have no verdict of its own, and waiting for one waited forever (B584).
                        if batch.lost is None:
                            self.close()
                        raise LeanerProtocolError(
                            f"Leaner could not read a request of this batch ({'; '.join(_errors_of(obj))}); "
                            f"it is restarted on the next call"
                        )
                    # A verdict for a request of an earlier, abandoned batch, or a
                    # duplicate; nothing here is waiting for it.
                    continue
                with self._batch_lock:
                    pending.discard(rid)
                    batch.sent.discard(rid)
                self.verdicts += 1
                yielded += 1
                yield obj
            if writer is not None and not batch.taken:
                writer.join(timeout=5)
                if self._writer_thread is writer:
                    self._writer_thread = None
                    self._writer_stop = None
            # Read again after a later batch took the process over, or after `close`: the verdicts read off for it,
            # then an error for any request left without one (B664).
            while batch.early:
                self.verdicts += 1
                yield batch.early.pop(0)
            if pending:
                raise LeanerProtocolError(
                    f"{len(pending)} verdict(s) of this batch were lost: {batch.lost}. "
                    f"First missing: {sorted(pending)[0]!r}"
                )
            self.batches += 1
        finally:
            if stop_writing is not None and pending:
                stop_writing.set()

    def check(self, requests: Iterable[RequestLike]) -> list[CheckResult]:
        """Check every fragment and return the verdicts in request order."""
        reqs = [_coerce(r, i) for i, r in enumerate(requests)]
        if not reqs:
            return []
        by_id = {str(row.get("id")): row for row in self._exchange(reqs)}
        return [CheckResult.from_json(by_id[r.id]) for r in reqs]

    def check_unordered(self, requests: Iterable[RequestLike]) -> Iterator[CheckResult]:
        """Verdicts as they land, in completion order."""
        reqs = [_coerce(r, i) for i, r in enumerate(requests)]
        return (CheckResult.from_json(row) for row in self._exchange(reqs))

    def check_one(self, cmd: str, *, id: str = "check", target: str | None = None,
                  header: str | None = None, statement: str | None = None,
                  deadline_ms: int | None = None) -> CheckResult:
        """Check a single fragment; cheap here, since the pool is already up."""
        return self.check([CheckRequest(id=id, cmd=cmd, target=target, header=header,
                                        statement=statement, deadline_ms=deadline_ms)])[0]

    def race(self, alternatives: Sequence[str], *, id: str = "race", target: str | None = None,
             header: str | None = None, statement: str | None = None,
             deadline_ms: int | None = None) -> CheckResult:
        """Check several candidate proofs of one statement at once, on different workers, and
        return the first verdict that passes, `ok` without `sorry`; the other alternatives are
        cancelled. When none passes, the verdict is that of the first alternative, in the order
        given, that was `ok` only with `sorry`, and otherwise `ok=False` with one error per
        alternative. `result.alternative` is the index of the alternative whose verdict it is. Each
        alternative is a whole command, like `cmd` in a check."""
        return self.races([dict(id=id, alternatives=list(alternatives), target=target, header=header,
                                statement=statement, deadline_ms=deadline_ms)])[0]

    def races(self, races: Iterable[Mapping[str, Any]]) -> list[CheckResult]:
        """Several `race` requests at once, verdicts in request order. Each mapping has `id`,
        `alternatives` and optionally `target`, `header`, `statement`, `deadline_ms`."""
        rows = []
        for i, race in enumerate(races):
            alternatives = [str(a) for a in race.get("alternatives", ())]
            if not alternatives:
                raise LeanerUsageError(f"race {i} has no alternatives")
            row: dict[str, Any] = {"id": str(race.get("id", f"race-{i}")), "op": "race",
                                   "alternatives": alternatives}
            for key in ("target", "header", "statement"):
                if race.get(key) is not None:
                    row[key] = str(race[key])
            if race.get("deadline_ms") is not None:
                row["deadline_ms"] = int(race["deadline_ms"])
            rows.append(row)
        if not rows:
            return []
        by_id = {str(row.get("id")): row for row in self._exchange_rows(rows)}
        return [CheckResult.from_json(by_id[r["id"]]) for r in rows]

    def cancel(self, id: str) -> None:
        """Ask the engine to stop the check or race with this id. Its verdict still arrives,
        with `canceled=True`, to whoever is consuming the batch it belongs to; safe to call from
        another thread while `check_unordered` is being consumed, also before its batch is written."""
        rid = str(id)
        with self._write_lock:
            if rid in self._announced:
                self._cancel_after_write.add(rid)
                return
            if not self.running:
                return
            proc = self._proc
            assert proc is not None and proc.stdin is not None
            proc.stdin.write(_dump_line_bytes({"op": "cancel", "id": rid}))
            proc.stdin.flush()

    def warm_up(self, timeout_s: float = 600.0) -> float:
        """Start the engine and run one trivial check through it, so the first
        real batch meets warm workers. Returns the seconds it took.

        An engine that has not answered after `timeout_s` seconds, still importing, say, is
        stopped and `LeanerTimeout` raised; the next call starts a fresh one."""
        t0 = time.monotonic()
        self.start()
        proc = self._proc
        expired = threading.Event()

        def expire() -> None:
            expired.set()
            if proc is not None and proc.poll() is None:
                proc.kill()

        timer = threading.Timer(timeout_s, expire)
        timer.daemon = True
        timer.start()
        try:
            self.check([CheckRequest(id="__warm_up__", cmd="theorem leaner_warm_up : 1 + 1 = 2 := by decide",
                                     target="leaner_warm_up", statement="1 + 1 = 2")])
        except LeanerError:
            if not expired.is_set():
                raise
        finally:
            timer.cancel()
        if expired.is_set():
            self.close()
            raise LeanerTimeout(f"warm-up took over the {timeout_s:g} s allowed; the engine was stopped")
        return time.monotonic() - t0
