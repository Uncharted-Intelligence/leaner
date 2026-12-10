"""The stepwise tactic server: apply a tactic, get the state that follows.

Best-first search asks a different question from the batch engine. Not "is this
whole proof valid" but "what does this tactic leave me with", thousands of times
per problem, against states that persist between calls.

    from leaner import TacticServer

    with TacticServer(heartbeats=200_000, timeout_s=30) as server:
        state = server.init("theorem t (x : Nat) : x + 0 = x := by")
        for step in server.apply_many(state, ["simp", "omega", "rfl"]):
            if step.closed_the_proof:
                print("closed by", step.tactic)

Two things this class exists to enforce.

**States are process-local.** An `MVarId` means nothing in another process, and
nothing in the same process after a restart. Handles carry the server and epoch
that produced them, so misuse raises here instead of returning a wrong answer
there.

**A desynchronised stream is not recoverable.** One request, one response line.
If a response is late, malformed, or carries the wrong id, the next line read
would belong to the previous request -- so the process is killed and restarted,
and every handle it issued becomes invalid.

For node expansion prefer :meth:`apply_many`: it applies every candidate to the
same state in one round trip, which is the shape a search actually needs, and
each tactic still gets its own deadline.
"""

from __future__ import annotations

import json
import os
import signal
import subprocess
import threading
import time
import weakref
from collections.abc import Iterable, Mapping, Sequence
from pathlib import Path
from types import TracebackType
from typing import Any

from .binary import LeanerEnv
from .errors import (
    LeanerError,
    LeanerLeaseError,
    LeanerProtocolError,
    LeanerRequestError,
    LeanerStateAffinityError,
    LeanerTimeout,
    LeanerUsageError,
)
from .options import json_line, make_scratch, remove_scratch, strict_args
from .results import ProofState, ServerStats, StepResult, new_owner


def _as_names(value: object, field: str) -> tuple[str, ...]:
    """A JSON array of constant names, or nothing.

    Strict about the element type: a name that arrives as a number would be
    silently stringified into something that matches no axiom, and this list is
    read to decide whether a proof counts.
    """
    if value is None:
        return ()
    if not isinstance(value, list) or any(not isinstance(x, str) for x in value):
        raise LeanerProtocolError(f"state response has an invalid {field} list")
    return tuple(value)

#: What a tactic server imports unless told otherwise.
DEFAULT_IMPORTS = "Mathlib"

# The status `lean --turbo --mode tactic` exits with when a tactic ignores cooperative
# cancellation past its grace period: the conventional timeout status.
_HARD_TIMEOUT_EXIT_CODE = 124


def _kill_process_group(process: subprocess.Popen[str]) -> None:
    """Kill a launcher and every checker descendant in its owned process group."""

    if os.name == "posix":
        try:
            os.killpg(process.pid, signal.SIGKILL)
            return
        except ProcessLookupError:
            return
        except OSError:
            pass
    if process.poll() is None:
        try:
            process.kill()
        except OSError:
            pass


def _abandon(process: subprocess.Popen[str], scratch: str | None) -> None:
    """A server's process and the directory made for it, when the server is lost without `close`, or the
    interpreter exits with it open: killed and removed, as `close` does (B661)."""
    _kill_process_group(process)
    try:
        process.wait(timeout=10)
    except subprocess.TimeoutExpired:
        pass
    for stream in (process.stdin, process.stdout):
        try:
            if stream is not None:
                stream.close()
        except (OSError, ValueError):
            pass
    remove_scratch(scratch)


def _step_patience(request_timeout_s: float, candidates: int, timeout_ms: Any, timeout_s: float | None,
                   isolate_tactics: bool, tactic_lanes: int) -> float:
    """How long the client waits for a step request of `candidates` distinct tactics, 0 for no limit (B585).

    `request_timeout_s` bounds one step: the server gives a step its deadline, and up to 30 s more to
    unwind. It gives each distinct candidate of `apply_many` a deadline of its own, one after another, so
    the client waits that long for each. A candidate can run twice: under `isolate_tactics`, in its probe
    and again in the server once the probe succeeds; with lanes, in a lane and again in the server when the
    lanes cannot keep what it did. A step's own `timeout_ms` beyond the server's `timeout_s` is added to
    each.
    """
    if request_timeout_s <= 0:
        return 0
    per = request_timeout_s
    if type(timeout_ms) is int and timeout_ms > 0 and timeout_s is not None:
        per += max(0.0, timeout_ms / 1000 - timeout_s)
    twice = isolate_tactics or (tactic_lanes > 1 and candidates > 1)
    return per * max(1, candidates) * (2 if twice else 1)


def _validate_tactic_lanes(tactic_lanes: int, isolate_tactics: bool) -> None:
    if type(tactic_lanes) is not int or not 1 <= tactic_lanes <= 4:
        raise LeanerUsageError("tactic_lanes must be an integer between 1 and 4")
    if tactic_lanes > 1 and isolate_tactics:
        raise LeanerUsageError("tactic_lanes > 1 cannot be combined with isolate_tactics")


def tactic_server_command(
    checker: str,
    *,
    heartbeats: int,
    imports: str | None,
    timeout_s: int | None = None,
    isolate_tactics: bool = False,
    tactic_lanes: int = 1,
    native_tactics: str | Path | None = None,
    snapshot: str | Path | None = None,
    snapshot_in_memory: bool = False,
    prebuild_search: bool = False,
    strict: bool = False,
) -> tuple[str, ...]:
    """argv for a stepwise tactic server.

    Exposed because callers building their own transport need the same argv the
    clients here build. `timeout_s` is optional so the signature stays
    compatible with callers written before the server enforced one.
    """
    _validate_tactic_lanes(tactic_lanes, isolate_tactics)
    if heartbeats < 0:
        raise LeanerUsageError("heartbeats must be non-negative")
    command = [checker, "--mode", "tactic", "--heartbeats", str(heartbeats)]
    if timeout_s is not None:
        if timeout_s < 0:
            raise LeanerUsageError("timeout_s must be non-negative")
        command += ["--timeout", str(timeout_s)]
    if imports:
        command.extend(("--imports", imports))
    if isolate_tactics:
        command.append("--isolate-tactics")
    if tactic_lanes != 1:
        command += ["--tactic-lanes", str(tactic_lanes)]
    if native_tactics is not None:
        command += ["--native-tactics", str(native_tactics)]
    if snapshot is not None:
        command += ["--snapshot", str(snapshot)]
    if snapshot_in_memory:
        command.append("--snapshot-in-memory")
    if prebuild_search:
        command.append("--prebuild-search")
    command += strict_args(strict)
    return tuple(command)


class TacticServer:
    """One `lean --turbo --mode tactic` process and its proof states.

    Not thread-safe by accident: every request holds a lock, so concurrent
    callers serialise rather than interleaving on one stream. For parallelism
    use :class:`TacticServerPool`, which is processes, not threads -- state
    cannot move between them.
    """

    def __init__(
        self,
        *,
        binary: str | Path | None = None,
        project: str | Path | None = None,
        launcher: tuple[str, ...] = (),
        imports: str | None = DEFAULT_IMPORTS,
        heartbeats: int = 200_000,
        timeout_s: int = 60,
        isolate_tactics: bool = False,
        tactic_lanes: int = 1,
        native_tactics: str | Path | None = None,
        snapshot: str | Path | None = None,
        snapshot_in_memory: bool = False,
        prebuild_search: bool = False,
        strict: bool = False,
        request_timeout_s: float = 120.0,
        start_timeout_s: float = 600.0,
        stderr_path: str | Path | None = None,
        server_id: int = 0,
        use_lake_env: bool = True,
    ) -> None:
        self.strict = strict
        _validate_tactic_lanes(tactic_lanes, isolate_tactics)
        if heartbeats < 0 or timeout_s < 0:
            raise LeanerUsageError("heartbeats and timeout_s must not be negative")
        if request_timeout_s < 0 or start_timeout_s < 0:
            raise LeanerUsageError("request_timeout_s and start_timeout_s must not be negative")
        self.env = LeanerEnv.locate(
            binary, project=project, launcher=launcher, use_lake_env=use_lake_env
        )
        self.server_id = server_id
        #: This object's own number, which its states carry (`ProofState.owner`, B655).
        self._owner = new_owner()
        self.heartbeats = heartbeats
        self.timeout_s = timeout_s
        #: Probe candidates in disposable forks so a native crash does not
        #: invalidate the state-owning server. Successful tactics are replayed
        #: once to materialise their state in this process.
        self.isolate_tactics = isolate_tactics
        self.tactic_lanes = tactic_lanes
        self.native_tactics = native_tactics
        self.snapshot = snapshot
        self.snapshot_in_memory = snapshot_in_memory
        #: Build the `exact?`/`apply?` and `rw?` indexes at startup rather than
        #: on the first search: a few seconds on up to 16 threads before the
        #: first request instead of a slower first search.
        self.prebuild_search = prebuild_search
        #: The client's own patience for one step, which must exceed the server's own
        #: `timeout_s` by more than 30 s, or a tactic the server would have failed
        #: cleanly instead kills the process: the server answers a step whose
        #: kernel call is still unwinding up to 30 s past its timeout. `apply_many`
        #: waits that long for each distinct candidate, which the server gives a
        #: deadline of its own, one after another (`_step_patience`, B585).
        self.request_timeout_s = request_timeout_s
        #: How long a new process may take to start (its import, and `prebuild_search`'s indexes)
        #: before it answers. Its first request waits for that under this limit, not under
        #: `request_timeout_s`, which bounds each request once the process is up; 0 means no limit.
        self.start_timeout_s = start_timeout_s
        self.imports = imports
        self.stderr_path = Path(stderr_path) if stderr_path is not None else None
        self._proc: subprocess.Popen[str] | None = None
        #: The process's `--scratch` directory, removed once the process is gone (B586).
        self._scratch: str | None = None
        #: Whether the process has answered since it started, so that its import is done.
        self._ready = False
        self._stderr_handle: Any = None
        #: The thread currently blocked reading a response, if any. Kept so a
        #: reset can wait for it instead of closing the pipe underneath it.
        self._reader: threading.Thread | None = None
        self._epoch = 0
        self._seq = 0
        self._lock = threading.RLock()
        #: Set when the pool that owns this server closes. A standalone server may be closed and
        #: started again; a pool's server is not, or a search or lease outliving its pool would
        #: start a process that nothing ever stops.
        self._retired = False
        #: Kills the process and removes its directory if this object is lost without `close` (B661).
        self._finalizer: weakref.finalize | None = None

    # ------------------------------------------------------------ lifecycle --
    @property
    def epoch(self) -> int:
        """Bumped whenever a process stops: a restart, a reset after a failure, `close`, or a
        process found dead before a request. Handles from an older epoch are invalid."""
        return self._epoch

    def _argv(self) -> tuple[str, ...]:
        args = [
            "--mode", "tactic",
            "--heartbeats", str(self.heartbeats),
            "--timeout", str(self.timeout_s),
        ]
        if self.imports:
            args += ["--imports", self.imports]
        if self.isolate_tactics:
            args.append("--isolate-tactics")
        if self.tactic_lanes != 1:
            args += ["--tactic-lanes", str(self.tactic_lanes)]
        if self.native_tactics is not None:
            args += ["--native-tactics", str(self.native_tactics)]
        if self.snapshot is not None:
            args += ["--snapshot", str(self.snapshot)]
        if self.snapshot_in_memory:
            args.append("--snapshot-in-memory")
        if self.prebuild_search:
            args.append("--prebuild-search")
        args += strict_args(self.strict)
        return self.env.command(*args)

    def start(self) -> None:
        with self._lock:
            self._start_locked()

    def _start_locked(self) -> None:
        if self._retired:
            raise LeanerError("tactic server pool is closed")
        if self._proc is not None and self._proc.poll() is None:
            return
        if self._proc is not None:
            self._stop_locked()
        stderr: Any = subprocess.DEVNULL
        if self.stderr_path is not None:
            self.stderr_path.parent.mkdir(parents=True, exist_ok=True)
            self._stderr_handle = self.stderr_path.open("ab", buffering=0)
            stderr = self._stderr_handle
        self._ready = False
        # The process is killed on every close and restart, so the directory it makes for itself is made in
        # one of the client's own, which `_stop_locked` removes (B586).
        self._scratch = make_scratch()
        try:
            self._proc = subprocess.Popen(
                [*self._argv(), "--scratch", self._scratch],
                stdin=subprocess.PIPE,
                stdout=subprocess.PIPE,
                stderr=stderr,
                text=True,
                encoding="utf-8",  # whatever the locale (B663)
                bufsize=1,
                cwd=self.env.cwd,
                env=self.env.environ(),
                start_new_session=os.name == "posix",
            )
        except BaseException:
            remove_scratch(self._scratch)
            self._scratch = None
            raise
        self._finalizer = weakref.finalize(self, _abandon, self._proc, self._scratch)

    def _stop_locked(self) -> None:
        proc, self._proc = self._proc, None
        if self._finalizer is not None:
            self._finalizer.detach()
            self._finalizer = None
        if proc is not None:
            # Every process numbers its states from 0, so the handles this one issued would name
            # other proofs' states in its replacement. Whatever stops it -- `close`, `restart`, a
            # desynchronised stream, or finding it dead before the next request -- ends its epoch.
            self._epoch += 1
            # Kill *before* touching the pipes. A request that timed out leaves
            # the reader thread blocked inside `readline`, holding the buffer
            # lock; `close` wants that same lock, so closing first deadlocks the
            # caller against its own reader. Killing the child makes the read
            # return EOF, the reader exits, and the lock is free.
            _kill_process_group(proc)
            try:
                proc.wait(timeout=10)
            except subprocess.TimeoutExpired:
                pass
            reader = self._reader
            self._reader = None
            if reader is not None and reader.is_alive():
                reader.join(timeout=5)
            for stream in (proc.stdin, proc.stdout):
                try:
                    if stream is not None:
                        stream.close()
                except (OSError, ValueError):
                    pass
        # Killed, the process did not remove the directory it made for itself (B586).
        remove_scratch(self._scratch)
        self._scratch = None
        if self._stderr_handle is not None:
            self._stderr_handle.close()
            self._stderr_handle = None

    def close(self) -> None:
        with self._lock:
            self._stop_locked()

    def _retire(self) -> None:
        """Close for good, because the pool that owns this server has closed."""
        with self._lock:
            self._retired = True
            self._stop_locked()

    def restart(self) -> None:
        """Kill and replace the process, invalidating every handle it issued."""
        with self._lock:
            self._stop_locked()
            self._start_locked()

    def __enter__(self) -> TacticServer:
        self.start()
        return self

    def __exit__(self, *_exc: object) -> None:
        self.close()

    # -------------------------------------------------------------- plumbing --
    def _check_affinity(self, state: ProofState) -> None:
        if state.server_id != self.server_id:
            raise LeanerStateAffinityError(
                f"state belongs to server {state.server_id}, not {self.server_id}"
            )
        if state.owner != self._owner:
            raise LeanerStateAffinityError(
                f"state belongs to another server numbered {state.server_id}, not to this one"
            )
        if state.epoch != self._epoch:
            raise LeanerStateAffinityError(
                f"state is from epoch {state.epoch}; this server is on epoch {self._epoch} "
                f"(it restarted, so every earlier state is gone)"
            )

    def _step_timeout(self, candidates: int, timeout_ms: Any) -> float:
        return _step_patience(self.request_timeout_s, candidates, timeout_ms, self.timeout_s,
                              self.isolate_tactics, self.tactic_lanes)

    def _request(
        self, payload: Mapping[str, Any], state: ProofState | None = None, *, timeout_s: float | None = None
    ) -> tuple[dict[str, Any], int]:
        with self._lock:
            # A handle this server already knows to be stale is refused before anything starts: refused
            # after, it had a closed server start an engine that nothing stopped (B661). Then start (or
            # replace a dead process), and check the handle again: a process found dead here ends its
            # epoch, and its handles must not reach the one that replaces it.
            if state is not None:
                self._check_affinity(state)
            self._start_locked()
            if state is not None:
                self._check_affinity(state)
            if not self._ready:
                # A new process reads nothing before its import is done, which can take longer than
                # any one request should (a cold cache, a loaded machine). Wait for that under its
                # own limit: charged to the request, it timed the request out, and the replacement
                # imported again, so a server whose import outlasted `request_timeout_s` never
                # became usable.
                self._exchange({"op": "stats"}, self.start_timeout_s, starting=True)
                self._ready = True
            wait = self.request_timeout_s if timeout_s is None else timeout_s
            return self._exchange(payload, wait), self._epoch

    def _exchange(
        self, payload: Mapping[str, Any], timeout_s: float, *, starting: bool = False
    ) -> dict[str, Any]:
        """Send one request to the running process and read its response, waiting `timeout_s`
        seconds at most (0: no limit). Called with the lock held."""
        proc = self._proc
        if proc is None or proc.stdin is None or proc.stdout is None:
            raise LeanerProtocolError("tactic server has no pipes")
        self._seq += 1
        request_id = f"lt-{self.server_id}-{self._seq}"
        wire = json_line({"id": request_id, **dict(payload)}, f"request {request_id}")

        result: dict[str, Any] = {}
        failure: list[BaseException] = []

        def transact() -> None:
            try:
                proc.stdin.write(wire)
                proc.stdin.flush()
                line = proc.stdout.readline()
                if not line:
                    raise LeanerProtocolError("tactic server closed stdout")
                result["response"] = json.loads(line)
            except BaseException as exc:  # noqa: BLE001 - re-raised below
                failure.append(exc)

        worker = threading.Thread(target=transact, daemon=True)
        self._reader = worker
        worker.start()
        worker.join(timeout_s if timeout_s > 0 else None)
        if worker.is_alive():
            self._hard_reset()
            if starting:
                raise LeanerTimeout(
                    f"tactic server {self.server_id} did not start within {timeout_s}s; process "
                    f"stopped. If its import is that slow, raise start_timeout_s."
                )
            raise LeanerTimeout(
                f"tactic server {self.server_id} did not answer within "
                f"{timeout_s}s; process restarted. If the tactic itself is "
                f"slow, lower timeout_s so the server fails it cleanly instead, "
                f"keeping request_timeout_s more than 30s above it."
            )
        self._reader = None
        if failure:
            exc = failure[0]
            exit_code = proc.poll()
            if exit_code is None:
                try:
                    exit_code = proc.wait(timeout=0.1)
                except subprocess.TimeoutExpired:
                    pass
            self._hard_reset()
            if exit_code == _HARD_TIMEOUT_EXIT_CODE:
                raise LeanerTimeout(
                    f"tactic server {self.server_id} hit a non-cooperative tactic; "
                    "hard deadline enforced and process restarted"
                ) from exc
            if isinstance(exc, json.JSONDecodeError):
                raise LeanerProtocolError(
                    "tactic server returned a line that is not JSON; process restarted"
                ) from exc
            if isinstance(exc, LeanerProtocolError):
                # `raise` bare would look for an active exception, and there
                # is none: this was caught on the reader thread and carried
                # here in a list.
                raise exc
            raise LeanerProtocolError(
                f"tactic server {self.server_id} failed: {exc}; process restarted"
            ) from exc

        response = result.get("response")
        if not isinstance(response, dict):
            self._hard_reset()
            raise LeanerProtocolError("tactic server response is not a JSON object")
        if response.get("id") != request_id:
            self._hard_reset()
            raise LeanerProtocolError(
                "tactic server response id does not match the request; process restarted"
            )
        exit_code = response.get("exit")
        if type(exit_code) is int:
            # The server answered this request and is ending with that status, its states with it: a step that
            # did not stop after its deadline. Read as an ordinary failure, the process was not replaced, and the
            # next request failed on the dead one (B575).
            try:
                proc.wait(timeout=10)
            except subprocess.TimeoutExpired:
                pass
            self._hard_reset()
            error = response.get("error")
            reason = error if isinstance(error, str) else "no reason given"
            if exit_code == _HARD_TIMEOUT_EXIT_CODE:
                raise LeanerTimeout(
                    f"tactic server {self.server_id} hit a non-cooperative tactic; "
                    f"hard deadline enforced and process restarted ({reason})"
                )
            raise LeanerProtocolError(
                f"tactic server {self.server_id} ended with status {exit_code} ({reason}); process restarted"
            )
        return response

    def _hard_reset(self) -> None:
        self._stop_locked()

    @staticmethod
    def _require_ok(response: Mapping[str, Any], op: str) -> None:
        if response.get("ok") is not True:
            error = response.get("error")
            raise LeanerRequestError(
                op, error if isinstance(error, str) else "unknown Lean error",
                str(response.get("id")),
                policy=response.get("policy") if isinstance(response.get("policy"), str) else None,
            )

    def _decode_state(self, d: Mapping[str, Any], epoch: int) -> ProofState:
        try:
            state_id = d["state"]
            goals = d["goals"]
            n_goals = d["n_goals"]
            done = d["done"]
        except KeyError as exc:
            raise LeanerProtocolError(f"state response is missing {exc.args[0]!r}") from exc
        if type(state_id) is not int or state_id < 0:
            raise LeanerProtocolError("state response has an invalid state id")
        if not isinstance(goals, str):
            raise LeanerProtocolError("state response has invalid goals")
        if type(n_goals) is not int or n_goals < 0:
            raise LeanerProtocolError("state response has an invalid goal count")
        if type(done) is not bool:
            raise LeanerProtocolError("state response has an invalid done flag")
        if done != (n_goals == 0):
            raise LeanerProtocolError("state response disagrees with itself: done vs n_goals")

        # The verdict. Absent fields default to the *rejecting* value, because a
        # server too old to send them is a server with no axiom gate, and the
        # safe reading of silence is "not proved" rather than "proved".
        proved = d.get("proved", False)
        if type(proved) is not bool:
            raise LeanerProtocolError("state response has an invalid proved flag")
        axioms = _as_names(d.get("axioms"), "axioms")
        bad_axioms = _as_names(d.get("bad_axioms"), "bad_axioms")
        used_sorry = bool(d.get("used_sorry", False))
        open_mvars = bool(d.get("open_mvars", False))
        if proved and not done:
            raise LeanerProtocolError(
                "state response disagrees with itself: proved with goals remaining"
            )
        if proved and (bad_axioms or open_mvars):
            raise LeanerProtocolError(
                "state response disagrees with itself: proved despite "
                f"bad axioms {list(bad_axioms)} / open mvars {open_mvars}"
            )
        kernel_ok = bool(d.get("kernel_ok", False))
        if proved and "kernel_ok" in d and not kernel_ok:
            raise LeanerProtocolError(
                "state response disagrees with itself: proved without the kernel"
            )
        reason = d.get("reason", "")
        if not isinstance(reason, str):
            raise LeanerProtocolError("state response has an invalid reason")

        ms = d.get("ms")
        return ProofState(
            server_id=self.server_id,
            owner=self._owner,
            epoch=epoch,
            state_id=state_id,
            goals=goals,
            n_goals=n_goals,
            done=done,
            proved=proved,
            axioms=axioms,
            bad_axioms=bad_axioms,
            used_sorry=used_sorry,
            declared_axiom=bool(d.get("declared_axiom", False)),
            open_mvars=open_mvars,
            kernel_ok=kernel_ok,
            reason=reason,
            elapsed_ms=ms if type(ms) is int else None,
        )

    # ----------------------------------------------------------- operations --
    def init(self, decl: str, *, preamble: str = "") -> ProofState:
        """Open a proof and return its initial state.

        `preamble` carries the `open` and `set_option` lines the declaration was
        written under. They are part of the proof's scope and reach every step
        applied to it, so a statement needing `open Nat` or
        `set_option maxRecDepth 8000` should say so here once rather than on
        every tactic.
        """
        response, epoch = self._request({"op": "init", "preamble": preamble, "decl": decl})
        self._require_ok(response, "init")
        return self._decode_state(response, epoch)

    def apply(
        self,
        state: ProofState,
        tactic: str,
        *,
        heartbeats: int = 0,
        timeout_ms: int | None = None,
    ) -> ProofState:
        """Apply one tactic. Raises :class:`LeanerRequestError` if it fails.

        `heartbeats` and `timeout_ms` set this one step's budgets. `heartbeats=0`,
        the default, keeps the server's own `heartbeats`: no step can lift it to
        unlimited. Omitting `timeout_ms` keeps `timeout_s`, and `timeout_ms=0`
        gives the step no deadline (B587).
        """
        payload: dict[str, Any] = {
            "op": "apply", "state": state.state_id, "tactic": tactic,
            "heartbeats": heartbeats,
        }
        if timeout_ms is not None:
            payload["timeout_ms"] = timeout_ms
        response, epoch = self._request(payload, state, timeout_s=self._step_timeout(1, timeout_ms))
        self._require_ok(response, "apply")
        return self._decode_state(response, epoch)

    def try_apply(
        self,
        state: ProofState,
        tactic: str,
        *,
        heartbeats: int = 0,
        timeout_ms: int | None = None,
    ) -> StepResult:
        """`apply`, but a tactic that does not apply is an answer, not an error.

        Most candidates in a search fail; that is what the search is for.
        """
        try:
            new_state = self.apply(
                state, tactic, heartbeats=heartbeats, timeout_ms=timeout_ms
            )
        except LeanerRequestError as exc:
            return StepResult(tactic=tactic, ok=False, error=exc.error, policy=exc.policy)
        return StepResult(
            tactic=tactic, ok=True, state=new_state,
            elapsed_ms=new_state.elapsed_ms or 0,
        )

    def apply_many(
        self,
        state: ProofState,
        tactics: Sequence[str],
        *,
        heartbeats: int = 0,
        timeout_ms: int | None = None,
    ) -> list[StepResult]:
        """Apply every tactic to the same state, in one round trip.

        This is node expansion. Each tactic is applied independently, exactly as
        separate `apply` calls would have been, and each gets its own deadline --
        a batch of 32 candidates cannot hand one runaway 32 times the budget.
        """
        if not tactics:
            return []
        payload: dict[str, Any] = {
            "op": "apply_many", "state": state.state_id,
            "tactics": list(tactics), "heartbeats": heartbeats,
        }
        if timeout_ms is not None:
            payload["timeout_ms"] = timeout_ms
        # The server checks equal candidates once.
        wait = self._step_timeout(len({str(t) for t in tactics}), timeout_ms)
        response, epoch = self._request(payload, state, timeout_s=wait)
        self._require_ok(response, "apply_many")
        rows = response.get("results")
        if not isinstance(rows, list) or len(rows) != len(tactics):
            raise LeanerProtocolError(
                f"apply_many returned {len(rows) if isinstance(rows, list) else 'no'} results "
                f"for {len(tactics)} tactics"
            )
        out: list[StepResult] = []
        for tactic, row in zip(tactics, rows):
            if not isinstance(row, dict):
                raise LeanerProtocolError("apply_many result is not an object")
            if row.get("ok") is True:
                out.append(StepResult(
                    tactic=tactic, ok=True, state=self._decode_state(row, epoch),
                    elapsed_ms=row.get("ms") if type(row.get("ms")) is int else 0,
                ))
            else:
                err = row.get("error")
                out.append(StepResult(
                    tactic=tactic, ok=False,
                    error=err if isinstance(err, str) else "unknown Lean error",
                    # The server reports what a failure cost too: a search spends much of its time on candidates
                    # that fail (B588).
                    elapsed_ms=row.get("ms") if type(row.get("ms")) is int else 0,
                    policy=row.get("policy") if isinstance(row.get("policy"), str) else None,
                ))
        return out

    def drop(self, state: ProofState) -> None:
        """Release a state the search will not revisit."""
        response, _ = self._request({"op": "drop", "state": state.state_id}, state)
        self._require_ok(response, "drop")

    def _forget_states(self) -> None:
        """Drop every state the process holds (the engine's `reset`, which never hands an id out again), for a
        lease that ends: a search drops its own states, and a lease kept them for the process's life (B662). Best
        effort, and not worth starting a process for."""
        with self._lock:
            if self._retired or self._proc is None or self._proc.poll() is not None or not self._ready:
                return
            try:
                self._request({"op": "reset"})
            except LeanerError:
                pass

    def drop_all(self, states: Iterable[ProofState]) -> None:
        for state in states:
            try:
                self.drop(state)
            except (LeanerStateAffinityError, LeanerRequestError, LeanerProtocolError):
                # Already gone, from a dead epoch, or the process failed (timed out, died, desynchronised)
                # and was reset, taking its states with it. Either way, released.
                pass
            except LeanerError:
                if not self._retired:
                    raise
                # The pool closed: its processes, and every state in them, are gone.
                return

    def stats(self) -> ServerStats:
        """How many proof states this server has allocated and still holds."""
        response, _ = self._request({"op": "stats"})
        self._require_ok(response, "stats")
        allocated, live = response.get("allocated"), response.get("live")
        if type(allocated) is not int or type(live) is not int:
            raise LeanerProtocolError("stats response is malformed")
        return ServerStats(allocated=allocated, live=live)


class Search:
    """One logical proof search, bound to one server for its lifetime.

    A proof state is a process-local `MVarId`, so a search cannot move between
    servers -- but many searches can share one. That distinction is what makes
    scale possible here: on a live server a concurrent search costs about
    60 KiB, against ~470 MiB to start another process, measured at 200
    interleaved proofs. Processes buy throughput, and there is no reason to have
    more than cores; searches buy nothing and should not cost a process.

    States are tracked and released when the search closes. That matters at
    scale even though a single state is small: a search that expands 400 nodes
    with 8 tactics each leaves ~3,200 states behind, and a server serving
    thousands of searches would otherwise accumulate them for its whole life.
    """

    def __init__(self, server: "TacticServer") -> None:
        self._server = server
        self._states: list[ProofState] = []
        self._open = True

    @property
    def server_id(self) -> int:
        return self._server.server_id

    def _track(self, state: ProofState) -> ProofState:
        self._states.append(state)
        return state

    def _check(self) -> None:
        if not self._open:
            raise LeanerLeaseError("this search has been closed")

    def init(self, decl: str, *, preamble: str = "") -> ProofState:
        self._check()
        return self._track(self._server.init(decl, preamble=preamble))

    def apply(self, state: ProofState, tactic: str, **kw: Any) -> ProofState:
        self._check()
        return self._track(self._server.apply(state, tactic, **kw))

    def try_apply(self, state: ProofState, tactic: str, **kw: Any) -> StepResult:
        self._check()
        step = self._server.try_apply(state, tactic, **kw)
        if step.state is not None:
            self._track(step.state)
        return step

    def apply_many(
        self, state: ProofState, tactics: Sequence[str], **kw: Any
    ) -> list[StepResult]:
        self._check()
        steps = self._server.apply_many(state, tactics, **kw)
        for step in steps:
            if step.state is not None:
                self._track(step.state)
        return steps

    def close(self) -> None:
        """Release every state this search allocated."""
        if not self._open:
            return
        self._open = False
        # A restart already invalidated them, and dropping is best-effort by
        # design: a state that is gone is a state that was released.
        self._server.drop_all(self._states)
        self._states.clear()

    def __enter__(self) -> "Search":
        return self

    def __exit__(self, *_exc: object) -> None:
        self.close()


class TacticServerPool:
    """A fixed set of tactic servers, leased one search at a time.

    Processes, not threads: a proof state cannot move between servers, so a
    search must hold one for its whole life. `size` processes are started, and
    callers block for a lease rather than starting a process per problem.

        with TacticServerPool(size=8) as pool:
            with pool.lease() as server:
                state = server.init(decl)
    """

    def __init__(self, *, size: int, **server_kwargs: Any) -> None:
        if size <= 0:
            raise LeanerUsageError("pool size must be positive")
        self.size = size
        self._servers = [
            TacticServer(server_id=i, **server_kwargs) for i in range(size)
        ]
        # Live searches per server, for `search()`'s least-loaded assignment, and the servers leases
        # hold: a lease takes a server no search is on, and a search goes to a server no lease holds.
        self._counts = [0] * size
        self._leased = [False] * size
        self._room = threading.Condition()
        self._closed = False

    def start(self) -> None:
        for server in self._servers:
            server.start()

    def lease(self, timeout: float | None = None) -> _Lease:
        """Take a server for exclusive use: one no search is on, and on which none
        starts while the lease lasts. Waits up to `timeout` seconds for one, then
        raises `queue.Empty`.

        Use this when a search must not share a process -- a benchmark timing
        one search at a time, say. For ordinary concurrency prefer
        :meth:`search`, which does not spend a process per search.

        The lease gives the server as a `LeasedServer`, which raises
        `LeanerLeaseError` once the `with` block has ended; the states it made
        are dropped then.
        """
        import queue

        deadline = None if timeout is None else time.monotonic() + timeout
        with self._room:
            while True:
                if self._closed:
                    raise LeanerError("pool is closed")
                idle = [i for i in range(self.size) if not self._leased[i] and self._counts[i] == 0]
                if idle:
                    i = idle[0]
                    self._leased[i] = True
                    return _Lease(self, i, self._servers[i])
                left = None if deadline is None else deadline - time.monotonic()
                if left is not None and left <= 0:
                    raise queue.Empty
                self._room.wait(left)

    def search(self) -> Search:
        """Start a logical search, sharing a server with other searches.

        Assignment is sticky, because proof states are process-local, and goes
        to the server currently carrying the fewest live searches. Requests to
        one server serialise -- it is single-threaded -- so this buys capacity,
        not throughput. Size the pool for the cores you want busy and then open
        as many searches as you have problems.

            with TacticServerPool(size=48) as pool:
                with pool.search() as s:
                    state = s.init(decl, preamble=opens)
                    steps = s.apply_many(state, candidates)

        Closing the search releases its states. A search does not go to a server
        a lease holds; while leases hold every server, it waits for one.
        """
        with self._room:
            while True:
                if self._closed:
                    raise LeanerError("pool is closed")
                shared = [k for k in range(self.size) if not self._leased[k]]
                if shared:
                    break
                self._room.wait()
            i = min(shared, key=lambda k: self._counts[k])
            self._counts[i] += 1
            server = self._servers[i]
        return _CountedSearch(self, i, server)

    def _release_search(self, index: int) -> None:
        with self._room:
            self._counts[index] = max(0, self._counts[index] - 1)
            self._room.notify_all()

    @property
    def live_searches(self) -> int:
        with self._room:
            return sum(self._counts)

    def _release(self, index: int) -> None:
        with self._room:
            self._leased[index] = False
            self._room.notify_all()

    def close(self) -> None:
        with self._room:
            self._closed = True
            self._room.notify_all()
        for server in self._servers:
            server._retire()

    def __enter__(self) -> TacticServerPool:
        self.start()
        return self

    def __exit__(
        self,
        exc_type: type[BaseException] | None,
        exc: BaseException | None,
        tb: TracebackType | None,
    ) -> None:
        self.close()


class _CountedSearch(Search):
    """A `Search` that tells the pool when it is finished."""

    def __init__(self, pool: "TacticServerPool", index: int,
                 server: "TacticServer") -> None:
        super().__init__(server)
        self._pool = pool
        self._index = index

    def close(self) -> None:
        already = not self._open
        try:
            super().close()
        finally:
            # Whatever dropping the states did, the search is over: a slot kept here would keep
            # its server from ever being leased again.
            if not already:
                self._pool._release_search(self._index)


class LeasedServer:
    """The server a lease holds, used as that `TacticServer`, and refused once the lease has ended: it handed out
    the server itself, which kept working after the `with` block while the pool put searches on it (B666)."""

    def __init__(self, server: TacticServer) -> None:
        self._server = server
        self._active = True

    def __getattr__(self, name: str) -> Any:
        if not self._active:
            raise LeanerLeaseError("this lease has ended: its server is back in the pool")
        return getattr(self._server, name)

    def __repr__(self) -> str:
        return f"<LeasedServer {self._server.server_id}{'' if self._active else ', ended'}>"


class _Lease:
    """Exclusive use of one server, returned to the pool on exit."""

    def __init__(self, pool: TacticServerPool, index: int, server: TacticServer) -> None:
        self._pool = pool
        self._index = index
        self._server = server
        self._leased = LeasedServer(server)

    def __enter__(self) -> LeasedServer:
        return self._leased

    def __exit__(self, *_exc: object) -> None:
        self._leased._active = False
        try:
            # The server is the lease's alone, so every state on it is the lease's (B662).
            self._server._forget_states()
        finally:
            self._pool._release(self._index)
