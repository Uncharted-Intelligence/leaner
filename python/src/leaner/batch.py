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
import signal
import subprocess
import threading
import time
import weakref
from collections import Counter
from collections.abc import Iterable, Iterator, Mapping, Sequence
from dataclasses import dataclass, replace
from decimal import Decimal
from pathlib import Path
from typing import Any

from .binary import LeanerEnv
from .errors import LeanerError, LeanerProtocolError, LeanerTimeout, LeanerUsageError
from .options import BatchOptions, json_line, make_scratch, remove_scratch
from .results import CheckResult, TermResult

# The engine exits with 128 + SIGXCPU itself at its CPU time limit (`runtime/turbo.c`), with no signal (B934).
_SIGXCPU = getattr(signal, "SIGXCPU", 24)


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
    """A batch being read: the ids still without a verdict, and the verdicts a later batch read off for it while it
    was not being read (B664)."""

    __slots__ = ("pending", "early", "taken", "lost")

    def __init__(self, ids: Iterable[str]) -> None:
        self.pending = set(ids)
        self.early: list[dict[str, Any]] = []
        #: Whether a later batch has read off this one's verdicts from the pipe, which is then that batch's.
        self.taken = False
        #: Why the process will answer no more of this batch, once that is so: a later batch took it over, or
        #: `close` ended it.
        self.lost: str | None = None


def _abandon_resident(process: subprocess.Popen[str], scratch: str | None) -> None:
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
    def _run(self, payload: str, extra_args: Sequence[str] = (),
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
            proc = subprocess.run(
                command,
                input=payload,
                stdout=subprocess.PIPE,
                stderr=stderr_target,
                # The engine speaks UTF-8, whatever the locale (B663).
                text=True,
                encoding="utf-8",
                cwd=self.env.cwd,
                env=self.env.environ(),
            )
        finally:
            if handle is not None:
                handle.close()
            remove_scratch(scratch)
        self.last_stderr = proc.stderr or ""
        if proc.returncode == 2:
            # Exit 2 is the binary's "I do not understand this argument".
            detail = self.last_stderr.strip().splitlines()
            reason = detail[0] if detail else " ".join(command)
            raise LeanerUsageError(f"Leaner refused these arguments: {reason}")
        rows: list[dict[str, Any]] = []
        # Lines end at "\n" only: Lean writes U+2028, U+2029 and U+0085 raw inside its JSON strings, where
        # `str.splitlines` would break them too (B656).
        for line in (proc.stdout or "").split("\n"):
            line = line.strip()
            if not line:
                continue
            try:
                obj = json.loads(line)
            except json.JSONDecodeError as exc:
                # The stream is broken, as for the resident checker (B911).
                raise LeanerProtocolError(f"Leaner emitted a non-JSON line: {line[:200]}") from exc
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
            dupes = sorted({i for i in ids if ids.count(i) > 1})
            raise LeanerUsageError(
                f"request ids must be unique to match verdicts to requests; repeated: "
                f"{', '.join(dupes[:5])}"
            )
        payload = "".join(json_line(r.to_json(), f"request {r.id!r}") for r in reqs)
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
            dupes = sorted(i for i, n in Counter(ids).items() if n > 1)
            raise LeanerUsageError(
                f"term ids must be unique to match verdicts to terms; repeated: {', '.join(dupes[:5])}"
            )
        # In kernel mode, without changing the checker's options, which a call made meanwhile reads (B657).
        rows = self._run("".join(t + "\n" for t in texts), options=replace(self.options, mode="kernel"))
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
        self._proc: subprocess.Popen[str] | None = None
        #: The process's `--scratch` directory, unless the caller gave one; removed in `close` (B586).
        self._scratch: str | None = None
        self._stderr_handle: Any = None
        #: Ends the engine and removes its directory if this object is lost without `close` (B661).
        self._finalizer: weakref.finalize | None = None
        #: Serializes writes to the engine: `cancel` may be called from another thread while a
        #: `check_unordered` is being consumed.
        self._write_lock = threading.Lock()
        #: Ids of the last batch sent whose verdicts have not been read. A batch that is not read to its
        #: end leaves them here, and their verdicts in the pipe.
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
            self._proc = subprocess.Popen(
                command,
                stdin=subprocess.PIPE,
                stdout=subprocess.PIPE,
                stderr=stderr_target,
                text=True,
                encoding="utf-8",  # whatever the locale (B663)
                bufsize=1,
                cwd=self.env.cwd,
                env=self.env.environ(),
            )
        except BaseException:
            remove_scratch(self._scratch)
            self._scratch = None
            raise
        self._finalizer = weakref.finalize(self, _abandon_resident, self._proc, self._scratch)

    def close(self) -> None:
        """Close the engine's stdin, which ends it, and wait for it. The checks of a batch still being read are
        cancelled first: the engine finished them before it ended, and a `close` from another thread during a
        long check waited 30 s, then killed the engine, and the check blamed it (B666). Their verdicts, cancelled,
        still reach the batch."""
        proc, self._proc = self._proc, None
        self._exhausted = False
        if self._finalizer is not None:
            self._finalizer.detach()
            self._finalizer = None
        batch, self._batch = self._batch, None
        if batch is not None:
            batch.lost = "the checker was closed"
            # A copy: another thread may be reading the batch (copying a set holds the interpreter lock).
            stopping = sorted(batch.pending.copy())
            if stopping and proc is not None and proc.poll() is None and proc.stdin is not None:
                try:
                    with self._write_lock:
                        proc.stdin.write("".join(json.dumps({"op": "cancel", "id": rid}) + "\n" for rid in stopping))
                        proc.stdin.flush()
                except (OSError, ValueError):
                    pass
        if proc is not None:
            try:
                if proc.stdin:
                    proc.stdin.close()
                proc.wait(timeout=30)
            except Exception:
                proc.kill()
                proc.wait(timeout=30)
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

    def _write(self, payload: str) -> None:
        proc = self._proc
        assert proc is not None and proc.stdin is not None
        with self._write_lock:
            proc.stdin.write(payload)
            proc.stdin.flush()

    def _drain(self) -> None:
        """Cancel and read off what the previous batch left unread. Verdicts are matched to requests by
        id: left in the pipe, one of them was taken for the verdict of a request of the next batch with
        the same id, and the ids a batch gets by default are the same in every batch. They are kept for
        that batch, whose iterator gives them if it is read again: it ended quietly instead, as if done
        (B664)."""
        batch, self._batch = self._batch, None
        if batch is None or not batch.pending:
            return
        batch.taken = True
        batch.lost = "a later batch found Leaner exited"
        proc = self._proc
        if proc is None or proc.stdout is None:
            return
        try:
            self._write("".join(json.dumps({"op": "cancel", "id": rid}) + "\n" for rid in sorted(batch.pending)))
        except (BrokenPipeError, OSError):
            return self.close()
        while batch.pending:
            line = proc.stdout.readline()
            if not line:
                return self.close()
            try:
                obj = json.loads(line)
            except json.JSONDecodeError:
                continue
            if isinstance(obj, dict) and obj.get("checked") is False:
                self._exhausted = True
            if isinstance(obj, dict) and str(obj.get("id")) in batch.pending:
                batch.pending.discard(str(obj.get("id")))
                batch.early.append(obj)

    def _exchange_rows(self, rows: list[dict[str, Any]]) -> Iterator[dict[str, Any]]:
        """Send request rows (checks, races) and yield the verdicts, one per row id. The ids are announced
        at once, before the batch is written, so that a `cancel` of one of them meanwhile is not lost."""
        if not rows:
            return iter(())
        ids = [str(r["id"]) for r in rows]
        if len(set(ids)) != len(ids):
            dupes = sorted({i for i in ids if ids.count(i) > 1})
            raise LeanerUsageError(
                f"request ids must be unique to match verdicts to requests; repeated: "
                f"{', '.join(dupes[:5])}"
            )
        # Before anything is announced or sent: a row the engine cannot read is refused here (B584).
        lines = [json_line(r, f"request {i!r}") for r, i in zip(rows, ids)]
        with self._write_lock:
            self._announced, self._cancel_after_write = set(ids), set()
        return self._send_and_read(lines, ids)

    def _send_and_read(self, lines: list[str], ids: list[str]) -> Iterator[dict[str, Any]]:
        self._drain()
        if self._exhausted:
            # No worker is left in it: it would answer this batch `checked: false` too.
            self.close()
        self.start()
        proc = self._proc
        assert proc is not None and proc.stdin is not None and proc.stdout is not None
        payload = "".join(lines)
        try:
            with self._write_lock:
                # Cancels asked for before the engine knew these ids go right after them.
                payload += "".join(json.dumps({"op": "cancel", "id": rid}) + "\n"
                                   for rid in ids if rid in self._cancel_after_write)
                self._announced, self._cancel_after_write = set(), set()
                proc.stdin.write(payload)
                proc.stdin.flush()
        except (BrokenPipeError, OSError) as exc:
            self.close()
            # A broken stream is a `LeanerProtocolError`, as the README and the class say: a client that catches it
            # to send the batch again caught none of these, which were plain `LeanerError`s (B911).
            raise LeanerProtocolError(
                "Leaner exited before the batch could be sent; it is restarted on the next call"
            ) from exc
        batch = self._batch = _Batch(ids)
        pending = batch.pending
        # Until a later batch takes the pipe over; after `close`, what the process wrote is still this batch's.
        while pending and not batch.taken:
            line = proc.stdout.readline()
            if not line:
                if batch.lost is not None:
                    break
                code = proc.poll()
                self.close()
                raise LeanerProtocolError(
                    f"Leaner exited (status {code}) with {len(pending)} verdict(s) outstanding, "
                    f"which breaks its one-result-per-request guarantee; it is restarted on the "
                    f"next call. First missing: {sorted(pending)[0]!r}"
                )
            line = line.strip()
            if not line:
                continue
            try:
                obj = json.loads(line)
            except json.JSONDecodeError as exc:
                if batch.lost is None:
                    self.close()
                raise LeanerProtocolError(f"Leaner emitted a non-JSON line: {line[:200]}") from exc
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
            pending.discard(rid)
            self.verdicts += 1
            yield obj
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
        self._write(json.dumps({"op": "cancel", "id": rid}) + "\n")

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
