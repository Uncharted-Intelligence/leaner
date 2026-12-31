"""Batch proof checking: many fragments in, one verdict each out.

This is the mode most callers want. It imports Mathlib once, forks a pool of
workers, and checks a whole corpus, guaranteeing exactly one result per request
even when a proof kills the worker running it.

    from leaner import BatchChecker

    checker = BatchChecker(jobs=32)
    for r in checker.check([("t1", "theorem t1 : 1 + 1 = 2 := by norm_num")]):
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
import subprocess
import threading
import time
from collections.abc import Iterable, Iterator, Mapping, Sequence
from dataclasses import dataclass
from pathlib import Path
from typing import Any

from .binary import LeanerEnv
from .errors import LeanerError, LeanerUsageError
from .options import BatchOptions
from .results import CheckResult, TermResult

_WRITE_CHUNK_BYTES = 16_384


def _dump_line_bytes(row: Mapping[str, Any]) -> bytes:
    return (
        json.dumps(row, ensure_ascii=False, separators=(",", ":")).encode("utf-8")
        + b"\n"
    )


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

    `target`, when set, names the theorem the fragment must declare; a verdict
    whose declarations do not include it is never `ok`, so a valid proof of some
    other statement cannot pass for the one that was asked for.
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
    if isinstance(req, Sequence) and not isinstance(req, str) and len(req) == 2:
        return CheckRequest(id=str(req[0]), cmd=str(req[1]))
    raise LeanerUsageError(
        f"request {index} must be a CheckRequest, a mapping with 'cmd', or an (id, cmd) pair"
    )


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
        self.options = options or BatchOptions()
        for key, value in option_overrides.items():
            if not hasattr(self.options, key):
                raise LeanerUsageError(f"unknown option {key!r}")
            setattr(self.options, key, value)
        self.options.validate()
        self.stderr_path = Path(stderr_path) if stderr_path is not None else None
        #: The engine's own summary line from the last run, if it printed one.
        self.last_stderr: str = ""

    # ---------------------------------------------------------------- core --
    def _run(self, payload: bytes, extra_args: Sequence[str] = ()) -> list[dict[str, Any]]:
        args = [*self.options.to_args(), *extra_args]
        command = self.env.command(*args)
        stderr_target: Any = subprocess.PIPE
        handle = None
        if self.stderr_path is not None:
            self.stderr_path.parent.mkdir(parents=True, exist_ok=True)
            handle = self.stderr_path.open("ab", buffering=0)
            stderr_target = handle
        try:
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
        self.last_stderr = (
            proc.stderr.decode("utf-8", errors="replace") if proc.stderr else ""
        )
        if proc.returncode == 2:
            # Exit 2 is the binary's "I do not understand this argument".
            detail = self.last_stderr.strip().splitlines()
            reason = detail[0] if detail else " ".join(command)
            raise LeanerUsageError(f"Leaner refused these arguments: {reason}")
        rows: list[dict[str, Any]] = []
        for raw_line in (proc.stdout or b"").splitlines():
            raw_line = raw_line.strip()
            if not raw_line:
                continue
            try:
                obj = json.loads(raw_line)
            except (json.JSONDecodeError, UnicodeDecodeError) as exc:
                preview = raw_line[:200].decode("utf-8", errors="replace")
                raise LeanerError(f"Leaner emitted a non-JSON line: {preview}") from exc
            if isinstance(obj, dict):
                rows.append(obj)
        if not rows and proc.returncode != 0:
            raise LeanerError(
                f"Leaner exited {proc.returncode} with no results. "
                f"stderr: {self.last_stderr.strip()[:500]}"
            )
        return rows

    # ------------------------------------------------------------- checking --
    def check(self, requests: Iterable[RequestLike]) -> list[CheckResult]:
        """Check every fragment and return the verdicts in request order.

        Raises if the one-result-per-request guarantee is not met, rather than
        returning a short list a caller might zip against their inputs.
        """
        reqs = [_coerce(r, i) for i, r in enumerate(requests)]
        if not reqs:
            return []
        ids = [r.id for r in reqs]
        if len(set(ids)) != len(ids):
            dupes = _find_duplicate_ids(ids)
            raise LeanerUsageError(
                f"request ids must be unique to match verdicts to requests; repeated: "
                f"{', '.join(dupes[:5])}"
            )
        payload = b"".join(_dump_line_bytes(r.to_json()) for r in reqs)
        rows = self._run(payload)
        by_id = {str(row.get("id")): row for row in rows}
        missing = [i for i in ids if i not in by_id]
        if missing:
            raise LeanerError(
                f"Leaner returned no verdict for {len(missing)} request(s), which breaks its "
                f"one-result-per-request guarantee; first missing: {missing[0]!r}"
            )
        return [CheckResult.from_json(by_id[i]) for i in ids]

    def check_unordered(self, requests: Iterable[RequestLike]) -> Iterator[CheckResult]:
        """Verdicts as they arrive, which in `pool` mode is completion order."""
        reqs = [_coerce(r, i) for i, r in enumerate(requests)]
        if not reqs:
            return iter(())
        payload = b"".join(_dump_line_bytes(r.to_json()) for r in reqs)
        return iter([CheckResult.from_json(row) for row in self._run(payload)])

    def check_one(self, cmd: str, *, id: str = "check", target: str | None = None,
                  header: str | None = None, statement: str | None = None) -> CheckResult:
        """Check a single fragment. Pays a full Mathlib import; batch instead."""
        return self.check([CheckRequest(id=id, cmd=cmd, target=target, header=header, statement=statement)])[0]

    # -------------------------------------------------------- kernel replay --
    def check_terms(self, lines: Iterable[str]) -> list[TermResult]:
        """Kernel-check pre-elaborated terms in the wire format `--mode encode`
        produces. No parser and no elaborator are involved."""
        payload = "".join(l if l.endswith("\n") else l + "\n" for l in lines).encode("utf-8")
        if not payload:
            return []
        saved, self.options.mode = self.options.mode, "kernel"
        try:
            rows = self._run(payload)
        finally:
            self.options.mode = saved
        return [TermResult.from_json(row) for row in rows]


class ResidentChecker:
    """A pool that stays up between calls.

    Same verdicts and the same one-result-per-request contract as `BatchChecker`,
    with one process for the life of the object: the engine runs with `--stream`,
    dispatching each request as it arrives and writing each verdict as it lands,
    and this object correlates them by id. Mathlib is imported once, when the
    first batch is checked (or on `start()`).

    Not thread-safe: one `check` at a time. If the engine exits -- every worker
    lost, or killed from outside -- the call in progress raises `LeanerError`
    and the next call starts a fresh process.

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
        self.options = options or BatchOptions()
        for key, value in option_overrides.items():
            if not hasattr(self.options, key):
                raise LeanerUsageError(f"unknown option {key!r}")
            setattr(self.options, key, value)
        self.options.validate()
        if self.options.mode not in ("pool", "kernel"):
            raise LeanerUsageError(
                f"ResidentChecker needs mode='pool' or 'kernel', not {self.options.mode!r}: "
                f"the other modes answer in request order from a batch read up front"
            )
        self.stderr_path = Path(stderr_path) if stderr_path is not None else None
        self._proc: subprocess.Popen[bytes] | None = None
        self._stderr_handle: Any = None
        #: Serializes writes to the engine: `cancel` may be called from another thread while a
        #: `check_unordered` is being consumed, and large batches stream from a writer thread.
        self._write_lock = threading.Lock()
        #: Guards `_unread` across the main reader thread and an active pipelined writer thread.
        self._unread_lock = threading.Lock()
        #: Ids of the last batch sent whose verdicts have not been read. A batch that is not read to its
        #: end leaves them here, and their verdicts in the pipe.
        self._unread: set[str] = set()
        self._rx_buf = bytearray()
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
        self._rx_buf.clear()
        self._proc = subprocess.Popen(
            command,
            stdin=subprocess.PIPE,
            stdout=subprocess.PIPE,
            stderr=stderr_target,
            cwd=self.env.cwd,
            env=self.env.environ(),
        )

    def close(self) -> None:
        """Close the engine's stdin, which ends it, and wait for it."""
        stop, self._writer_stop = self._writer_stop, None
        writer, self._writer_thread = self._writer_thread, None
        if stop is not None:
            stop.set()
        proc, self._proc = self._proc, None
        self._rx_buf.clear()
        with self._unread_lock:
            self._unread = set()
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
            else:
                try:
                    if proc.stdin:
                        proc.stdin.close()
                    proc.wait(timeout=30)
                except Exception:
                    proc.kill()
                    proc.wait(timeout=30)
            for stream in (proc.stdin, proc.stdout):
                try:
                    if stream is not None:
                        stream.close()
                except (OSError, ValueError):
                    pass
        elif writer is not None and writer.is_alive():
            writer.join(timeout=5)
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

    def _readline_bytes(self, proc: subprocess.Popen[bytes]) -> bytes:
        assert proc.stdout is not None
        if os.name != "posix":
            return proc.stdout.readline()
        buf = self._rx_buf
        fd = proc.stdout.fileno()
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
        self, proc: subprocess.Popen[bytes], sel: selectors.BaseSelector, timeout: float
    ) -> tuple[bool, bytes]:
        """Return `(got_event, line)` using raw fd reads so `selectors` never races user-space buffering."""
        assert proc.stdout is not None
        buf = self._rx_buf
        nl = buf.find(b"\n")
        if nl != -1:
            line = bytes(buf[: nl + 1])
            del buf[: nl + 1]
            return True, line
        if not sel.select(timeout=timeout):
            return False, b""
        fd = proc.stdout.fileno()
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
        the same id, and the ids a batch gets by default are the same in every batch."""
        stop, self._writer_stop = self._writer_stop, None
        writer, self._writer_thread = self._writer_thread, None
        if stop is not None:
            stop.set()
        proc = self._proc
        if proc is None or proc.stdout is None:
            with self._unread_lock:
                self._unread = set()
            if writer is not None and writer.is_alive():
                writer.join(timeout=5)
            return

        # If a previous pipelined writer is still pushing an in-flight chunk,
        # drain stdout concurrently so the engine cannot block on a full stdout
        # pipe while the writer blocks on stdin.
        if writer is not None and writer.is_alive():
            if os.name == "posix":
                sel = selectors.DefaultSelector()
                try:
                    sel.register(proc.stdout.fileno(), selectors.EVENT_READ)
                    while writer.is_alive():
                        got, line = self._try_readline_nonblock(proc, sel, 0.01)
                        if not got:
                            continue
                        if not line:
                            writer.join(timeout=5)
                            return self.close()
                        try:
                            rid = str(json.loads(line).get("id"))
                        except (json.JSONDecodeError, UnicodeDecodeError, AttributeError):
                            continue
                        with self._unread_lock:
                            self._unread.discard(rid)
                finally:
                    sel.close()
            writer.join(timeout=5)

        with self._unread_lock:
            stale, self._unread = self._unread, set()
        if not stale:
            return
        # Send cancels in bounded chunks while draining available stdout in
        # between so even thousands of abandoned ids cannot fill the pipes.
        stale_sorted = sorted(stale)
        sel: selectors.BaseSelector | None = None
        if os.name == "posix" and len(stale_sorted) > 256:
            sel = selectors.DefaultSelector()
            sel.register(proc.stdout.fileno(), selectors.EVENT_READ)
        try:
            for start in range(0, len(stale_sorted), 256):
                batch_ids = [rid for rid in stale_sorted[start : start + 256] if rid in stale]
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
                    while stale:
                        got, line = self._try_readline_nonblock(proc, sel, 0.0)
                        if not got:
                            break
                        if not line:
                            return self.close()
                        try:
                            stale.discard(str(json.loads(line).get("id")))
                        except (json.JSONDecodeError, UnicodeDecodeError, AttributeError):
                            continue
        finally:
            if sel is not None:
                sel.close()
        while stale:
            line = self._readline_bytes(proc)
            if not line:
                return self.close()
            try:
                stale.discard(str(json.loads(line).get("id")))
            except (json.JSONDecodeError, UnicodeDecodeError, AttributeError):
                continue

    def _exchange_rows(self, rows: list[dict[str, Any]]) -> Iterator[dict[str, Any]]:
        """Send request rows (checks, races) and yield the verdicts, one per row id."""
        if not rows:
            return
        ids = [str(r["id"]) for r in rows]
        if len(set(ids)) != len(ids):
            dupes = _find_duplicate_ids(ids)
            raise LeanerUsageError(
                f"request ids must be unique to match verdicts to requests; repeated: "
                f"{', '.join(dupes[:5])}"
            )
        self._drain()
        self.start()
        proc = self._proc
        assert proc is not None and proc.stdin is not None and proc.stdout is not None

        # Fast path: serialize the first chunk up to _WRITE_CHUNK_BYTES. If the
        # entire batch fits below the OS pipe buffer, write synchronously with
        # zero thread overhead; otherwise stream chunks from a writer thread so
        # reading and writing overlap and large batches can never pipe-deadlock.
        first_parts: list[bytes] = []
        first_ids: list[str] = []
        first_bytes = 0
        split_idx = 0
        for idx, (rid, row) in enumerate(zip(ids, rows)):
            line = _dump_line_bytes(row)
            if first_parts and first_bytes + len(line) > _WRITE_CHUNK_BYTES:
                break
            first_parts.append(line)
            first_ids.append(rid)
            first_bytes += len(line)
            split_idx = idx + 1
            if first_bytes > _WRITE_CHUNK_BYTES:
                break

        expected = set(ids)
        writer_errors: list[BaseException] = []
        stop_writing: threading.Event | None = None
        writer: threading.Thread | None = None

        if split_idx == len(rows) and first_bytes <= _WRITE_CHUNK_BYTES:
            try:
                self._write_bytes(b"".join(first_parts))
            except (BrokenPipeError, OSError) as exc:
                self.close()
                raise LeanerError(
                    "Leaner exited before the batch could be sent; it is restarted on the next call"
                ) from exc
            with self._unread_lock:
                self._unread = set(ids)
        else:
            stop_writing = threading.Event()
            with self._unread_lock:
                self._unread = set()

            def stream_writer() -> None:
                try:
                    # Send the already-serialized first chunk immediately so
                    # workers begin elaborating while the rest serializes.
                    if first_parts and not stop_writing.is_set():
                        with self._unread_lock:
                            self._unread.update(first_ids)
                        with self._write_lock:
                            proc.stdin.write(b"".join(first_parts))
                            proc.stdin.flush()

                    chunk_parts: list[bytes] = []
                    chunk_ids: list[str] = []
                    chunk_bytes = 0
                    for idx in range(split_idx, len(rows)):
                        if stop_writing.is_set():
                            break
                        line = _dump_line_bytes(rows[idx])
                        rid = ids[idx]
                        if chunk_parts and chunk_bytes + len(line) > _WRITE_CHUNK_BYTES:
                            with self._unread_lock:
                                self._unread.update(chunk_ids)
                            with self._write_lock:
                                proc.stdin.write(b"".join(chunk_parts))
                                proc.stdin.flush()
                            chunk_parts.clear()
                            chunk_ids.clear()
                            chunk_bytes = 0
                            if stop_writing.is_set():
                                break
                        chunk_parts.append(line)
                        chunk_ids.append(rid)
                        chunk_bytes += len(line)

                    if chunk_parts and not stop_writing.is_set():
                        with self._unread_lock:
                            self._unread.update(chunk_ids)
                        with self._write_lock:
                            proc.stdin.write(b"".join(chunk_parts))
                            proc.stdin.flush()
                except (BrokenPipeError, OSError, ValueError) as exc:
                    writer_errors.append(exc)

            writer = threading.Thread(target=stream_writer, daemon=True)
            self._writer_stop = stop_writing
            self._writer_thread = writer
            writer.start()

        yielded = 0
        try:
            while expected:
                raw_line = self._readline_bytes(proc)
                if not raw_line:
                    code = proc.poll()
                    if code is None:
                        try:
                            code = proc.wait(timeout=0.1)
                        except subprocess.TimeoutExpired:
                            pass
                    self.close()
                    if writer_errors and yielded == 0 and code is None:
                        raise LeanerError(
                            "Leaner exited before the batch could be sent; it is restarted on the next call"
                        ) from writer_errors[0]
                    raise LeanerError(
                        f"Leaner exited (status {code}) with {len(expected)} verdict(s) outstanding, "
                        f"which breaks its one-result-per-request guarantee; it is restarted on the "
                        f"next call. First missing: {sorted(expected)[0]!r}"
                    )
                raw_line = raw_line.strip()
                if not raw_line:
                    continue
                try:
                    obj = json.loads(raw_line)
                except (json.JSONDecodeError, UnicodeDecodeError) as exc:
                    preview = raw_line[:200].decode("utf-8", errors="replace")
                    self.close()
                    raise LeanerError(f"Leaner emitted a non-JSON line: {preview}") from exc
                if not isinstance(obj, dict):
                    continue
                rid = str(obj.get("id"))
                if rid not in expected:
                    # A verdict for a request of an earlier, abandoned batch, or a
                    # duplicate; nothing here is waiting for it.
                    continue
                expected.discard(rid)
                with self._unread_lock:
                    self._unread.discard(rid)
                self.verdicts += 1
                yielded += 1
                yield obj
            if writer is not None:
                writer.join(timeout=5)
                if self._writer_thread is writer:
                    self._writer_thread = None
                    self._writer_stop = None
            self.batches += 1
        finally:
            if stop_writing is not None and expected:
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
        return the first passing verdict; the other alternatives are cancelled. When none passes,
        the verdict is `ok=False` with one error per alternative. `result.alternative` is the index
        of the winning alternative. Each alternative is a whole command, like `cmd` in a check."""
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
        another thread while `check_unordered` is being consumed."""
        if not self.running:
            return
        self._write_bytes(_dump_line_bytes({"op": "cancel", "id": str(id)}))

    def warm_up(self, timeout_s: float = 600.0) -> float:
        """Start the engine and run one trivial check through it, so the first
        real batch meets warm workers. Returns the seconds it took."""
        t0 = time.monotonic()
        self.start()
        self.check([CheckRequest(id="__warm_up__", cmd="theorem leaner_warm_up : 1 + 1 = 2 := by decide",
                                 target="leaner_warm_up", statement="1 + 1 = 2")])
        dt = time.monotonic() - t0
        if dt > timeout_s:
            raise LeanerError(f"warm-up took {dt:.0f} s, over the {timeout_s:.0f} s allowed")
        return dt
