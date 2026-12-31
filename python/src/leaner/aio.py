"""Asyncio tactic-server client and pool.

It offers the operations of the synchronous client (`apply_many`, per-request
`timeout_ms`, `stats`) to asyncio code. The transport is careful about the
things that actually go wrong -- an unread
stderr pipe filling and looking like a hang, a response line past the stream
limit leaving an unread remainder, cancellation landing between the write and
the read.

The invariants are the same as the synchronous client's: proof states are
process-affine, and a desynchronised stream is restarted rather than reused.

    from leaner.aio import AsyncTacticServerPool

    async with AsyncTacticServerPool(size=8) as pool:
        async with pool.session() as server:
            state = await server.init(decl)
            steps = await server.apply_many(state, candidates)
"""

from __future__ import annotations

import asyncio
import inspect
import json
import os
import signal
from collections.abc import AsyncIterator, Callable, Iterable, Mapping, Sequence
from contextlib import asynccontextmanager
from pathlib import Path
from typing import Any, Protocol, runtime_checkable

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
from .tactic import DEFAULT_IMPORTS, _HARD_TIMEOUT_EXIT_CODE, _as_names, _step_patience, tactic_server_command

#: One response line carries a whole Lean goal state, so asyncio's 64 KiB
#: default truncates real proof searches. A deeply instantiated Mathlib goal
#: prints megabytes; cap generously and treat anything past it as a desync.
DEFAULT_STREAM_LIMIT = 32 * 1024 * 1024


def _check_server_options(options: Mapping[str, Any]) -> None:
    """Refuse an option the tactic server does not take, as a misspelled keyword argument is refused,
    before anything is started."""
    unknown = sorted(set(options) - set(inspect.signature(tactic_server_command).parameters))
    if unknown:
        raise TypeError(f"unknown tactic server option(s): {', '.join(unknown)}")


@runtime_checkable
class JsonlTransport(Protocol):
    """Injectable transport, so tests need no Lean.

    `close` must terminate the stream rather than leave a request outstanding:
    that is what makes restart-after-timeout a hard reset.
    """

    async def start(self) -> None: ...

    async def request(
        self, payload: Mapping[str, Any], *, timeout_s: float
    ) -> Mapping[str, Any]: ...

    async def close(self) -> None: ...


class SubprocessJsonlTransport:
    """Async JSONL transport over one persistent subprocess.

    stderr goes to a file or `DEVNULL`, never an unread pipe: Lean emits enough
    diagnostics to fill one and then appear to hang.
    """

    def __init__(
        self,
        command: tuple[str, ...],
        *,
        stderr_path: str | Path | None = None,
        cwd: str | Path | None = None,
        env: Mapping[str, str] | None = None,
        stream_limit: int = DEFAULT_STREAM_LIMIT,
        own_scratch: bool = False,
    ) -> None:
        if not command:
            raise LeanerUsageError("command must not be empty")
        if stream_limit <= 0:
            raise LeanerUsageError("stream_limit must be positive")
        self.command = command
        self.stderr_path = Path(stderr_path) if stderr_path is not None else None
        self.cwd = Path(cwd) if cwd is not None else None
        self.env = dict(env) if env is not None else None
        self.stream_limit = stream_limit
        #: Give each process a `--scratch` directory of the client's own, removed once the process is gone:
        #: `close` kills it, and a killed engine does not remove the directory it made for itself (B586).
        self.own_scratch = own_scratch
        self._scratch: str | None = None
        self._process: asyncio.subprocess.Process | None = None
        self._stderr_file: Any | None = None

    async def start(self) -> None:
        if self._process is not None and self._process.returncode is None:
            return
        if self._process is not None:
            # Reap a child that exited between requests before replacing its
            # Process object and pipe transports.
            await self.close()

        stderr: Any = asyncio.subprocess.DEVNULL
        if self.stderr_path is not None:
            self.stderr_path.parent.mkdir(parents=True, exist_ok=True)
            self._stderr_file = self.stderr_path.open("ab", buffering=0)
            stderr = self._stderr_file
        command = self.command
        if self.own_scratch:
            self._scratch = make_scratch()
            command = (*command, "--scratch", self._scratch)
        try:
            self._process = await asyncio.create_subprocess_exec(
                *command,
                stdin=asyncio.subprocess.PIPE,
                stdout=asyncio.subprocess.PIPE,
                stderr=stderr,
                cwd=self.cwd,
                env=self.env,
                limit=self.stream_limit,
                start_new_session=os.name == "posix",
            )
        except BaseException:
            self._close_stderr()
            remove_scratch(self._scratch)
            self._scratch = None
            raise

    async def request(
        self, payload: Mapping[str, Any], *, timeout_s: float
    ) -> Mapping[str, Any]:
        process = self._process
        if process is None or process.returncode is not None:
            raise ConnectionError("tactic process is not running")
        if process.stdin is None or process.stdout is None:
            raise ConnectionError("tactic process has no JSONL pipes")

        wire = (
            json.dumps(
                payload if type(payload) is dict else dict(payload),
                ensure_ascii=False,
                separators=(",", ":"),
            ).encode("utf-8")
            + b"\n"
        )

        async def transact() -> Mapping[str, Any]:
            process.stdin.write(wire)
            await process.stdin.drain()
            try:
                line = await process.stdout.readline()
            except ValueError as exc:
                # A line past `stream_limit` leaves an unread remainder, so the
                # stream is desynchronised and has to be restarted rather than
                # reported as an ordinary error.
                raise LeanerProtocolError(
                    f"response line exceeded {self.stream_limit} bytes"
                ) from exc
            if not line:
                exit_code = await process.wait()
                if exit_code == _HARD_TIMEOUT_EXIT_CODE:
                    raise TimeoutError(
                        "tactic process hit a non-cooperative tactic hard deadline"
                    )
                raise ConnectionError("tactic process closed stdout")
            try:
                response = json.loads(line)
            except (UnicodeDecodeError, json.JSONDecodeError) as exc:
                raise LeanerProtocolError("tactic process returned malformed JSON") from exc
            if not isinstance(response, dict):
                raise LeanerProtocolError("tactic response is not a JSON object")
            exit_code = response.get("exit")
            if type(exit_code) is int:
                # The process answered and is ending with that status, its states with it: a step that did not
                # stop after its deadline. Read as an ordinary failure, the process was not replaced (B575).
                try:
                    await asyncio.wait_for(process.wait(), timeout=10.0)
                except (TimeoutError, asyncio.TimeoutError):
                    pass
                error = response.get("error")
                reason = error if isinstance(error, str) else "no reason given"
                if exit_code == _HARD_TIMEOUT_EXIT_CODE:
                    raise TimeoutError(
                        f"tactic process hit a non-cooperative tactic hard deadline ({reason})"
                    )
                raise ConnectionError(f"tactic process ended with status {exit_code} ({reason})")
            return response

        if timeout_s <= 0:
            return await transact()
        return await asyncio.wait_for(transact(), timeout=timeout_s)

    async def close(self) -> None:
        process, self._process = self._process, None
        try:
            if process is None:
                return
            cleanup = asyncio.create_task(self._terminate_and_reap(process))
            try:
                await asyncio.shield(cleanup)
            except asyncio.CancelledError:
                # A half-closed pipe transport is unsafe to leave attached to an
                # event loop that may be about to exit. Finish reaping first.
                await cleanup
                raise
        finally:
            self._close_stderr()
            remove_scratch(self._scratch)
            self._scratch = None

    @staticmethod
    async def _terminate_and_reap(process: asyncio.subprocess.Process) -> None:
        stdin = process.stdin
        if stdin is not None and not stdin.is_closing():
            stdin.close()
        _kill_process_group(process)

        async def communicate_and_close_stdin() -> None:
            await process.communicate()
            if stdin is not None:
                try:
                    await stdin.wait_closed()
                except (BrokenPipeError, ConnectionResetError):
                    pass

        try:
            await asyncio.wait_for(communicate_and_close_stdin(), timeout=5.0)
        except (TimeoutError, asyncio.TimeoutError):
            # `kill` is already the strongest child-level action. A descendant
            # may still hold an inherited pipe, so force-close asyncio's
            # aggregate transport rather than retain it past loop shutdown.
            transport = getattr(process, "_transport", None)
            if transport is not None:
                transport.close()
            try:
                await asyncio.wait_for(process.wait(), timeout=0.1)
            except (TimeoutError, asyncio.TimeoutError):
                pass

    def _close_stderr(self) -> None:
        if self._stderr_file is not None:
            self._stderr_file.close()
            self._stderr_file = None


def _kill_process_group(process: asyncio.subprocess.Process) -> None:
    """Kill a launcher and every checker descendant in its owned process group."""

    if os.name == "posix":
        try:
            os.killpg(process.pid, signal.SIGKILL)
            return
        except ProcessLookupError:
            return
        except OSError:
            pass
    if process.returncode is None:
        try:
            process.kill()
        except ProcessLookupError:
            pass


TransportFactory = Callable[[int], JsonlTransport]


def _states_made(response: Mapping[str, Any]) -> list[int]:
    """The ids of the states an answer made: its own, or those of an `apply_many`'s results. The server never
    reuses an id, so these are no one else's."""
    found: list[int] = []
    if response.get("ok") is True:
        if type(response.get("state")) is int:
            found.append(response["state"])
        rows = response.get("results")
        if isinstance(rows, list):
            found += [row["state"] for row in rows
                      if isinstance(row, dict) and row.get("ok") is True and type(row.get("state")) is int]
    return sorted(set(found))


class AsyncTacticServer:
    """One serialised tactic server and its process-local state namespace."""

    def __init__(
        self,
        server_id: int = 0,
        transport_factory: TransportFactory | None = None,
        *,
        request_timeout_s: float = 120.0,
        start_timeout_s: float = 600.0,
        strict: bool = False,
        binary: str | Path | None = None,
        project: str | Path | None = None,
        launcher: tuple[str, ...] = (),
        use_lake_env: bool = True,
        stderr_path: str | Path | None = None,
        **server_options: Any,
    ) -> None:
        _check_server_options(server_options)
        #: What the wait for a step follows (B585): the server's `timeout_s`, and whether a candidate can
        #: run twice (`isolate_tactics`, `tactic_lanes`). Not known behind a custom transport: there each
        #: candidate gets `request_timeout_s`.
        self._step_options: tuple[float | None, bool, int] = (None, False, 1)
        if transport_factory is not None:
            if strict or binary is not None or project is not None or launcher or stderr_path is not None or server_options:
                raise LeanerUsageError("server options with a custom transport must be configured on its server command")
        else:
            env = LeanerEnv.locate(
                binary, project=project, launcher=launcher, use_lake_env=use_lake_env
            )
            self._step_options = (server_options.get("timeout_s", 60),
                                  bool(server_options.get("isolate_tactics", False)),
                                  server_options.get("tactic_lanes", 1))
            args = tactic_server_command(
                str(env.binary),
                heartbeats=server_options.pop("heartbeats", 200_000),
                imports=server_options.pop("imports", DEFAULT_IMPORTS),
                timeout_s=server_options.pop("timeout_s", 60),
                strict=strict, **server_options,
            )
            command = env.command(*args[1:])

            def transport_factory(server_id: int) -> JsonlTransport:
                return SubprocessJsonlTransport(
                    command, cwd=env.cwd, env=env.environ(), stderr_path=stderr_path, own_scratch=True
                )

        if request_timeout_s < 0 or start_timeout_s < 0:
            raise LeanerUsageError("request_timeout_s and start_timeout_s must be non-negative")
        self.server_id = server_id
        #: This object's own number, which its states carry (`ProofState.owner`, B655).
        self._owner = new_owner()
        self.request_timeout_s = request_timeout_s
        #: How long a new process may take to answer at all (its import): the first request after
        #: a start waits for that under this limit, not under `request_timeout_s`; 0 means no limit.
        self.start_timeout_s = start_timeout_s
        self._transport_factory = transport_factory
        self._transport = transport_factory(server_id)
        self._epoch = 0
        self._seq = 0
        self._started = False
        #: Whether the process has answered since it started, so that its import is done.
        self._ready = False
        self._closed = False
        self._supports_drop_many = True
        self._lock = asyncio.Lock()
        #: Finishes a request whose caller was cancelled, holding the lock that caller took (B658, B659).
        self._settling: asyncio.Task[None] | None = None

    async def __aenter__(self) -> AsyncTacticServer:
        await self.start()
        return self

    async def __aexit__(self, *_: object) -> None:
        await self.close()

    @property
    def epoch(self) -> int:
        return self._epoch

    @property
    def closed(self) -> bool:
        return self._closed

    async def start(self) -> None:
        async with self._lock:
            if self._closed:
                raise LeanerError("tactic server is closed")
            await self._ensure_started_unlocked()

    async def close(self) -> None:
        settling = self._settling
        if settling is not None:
            # Its answer is of no use now: the process goes, and every state with it.
            settling.cancel()
        async with self._lock:
            if self._closed:
                return
            self._closed = True
            self._started = False
            await self._transport.close()

    async def restart(self) -> None:
        async with self._lock:
            if self._closed:
                # A process started now would never be stopped: `close` has already run.
                raise LeanerError("tactic server is closed")
            await self._hard_restart_unlocked()

    async def _stop(self) -> None:
        """End the process, if any, and leave the server able to start another: for a pool whose start failed."""
        async with self._lock:
            if not self._closed:
                await self._discard_unlocked()

    async def _forget_states(self) -> None:
        """Drop every state the process holds (the engine's `reset`, which never hands an id out again), for a
        session that ends: a search drops its own states, and a session kept them for the process's life (B662).
        Best effort, and not worth starting a process for."""
        if self._closed or not self._started or not self._ready:
            return
        try:
            await self._call({"op": "reset"})
        except LeanerError:
            pass

    async def _discard(self, epoch: int) -> None:
        """Replace the process that sent a response the client cannot use. Nothing to do once the
        server has closed, or once that process is gone already: replacing its successor would
        throw away other searches' states, and replacing a closed server's would start a process
        nothing stops."""
        async with self._lock:
            if not self._closed and self._epoch == epoch:
                await self._hard_restart_unlocked()

    # ----------------------------------------------------------- operations --
    async def init(self, decl: str, *, preamble: str = "") -> ProofState:
        """Open a proof. `preamble` carries the `open`/`set_option` lines the
        declaration was written under; they reach every step applied to it."""
        response, epoch = await self._call(
            {"op": "init", "preamble": preamble, "decl": decl}
        )
        return await self._decode_or_restart(response, epoch)

    async def apply(
        self,
        state: ProofState,
        tactic: str,
        *,
        heartbeats: int = 0,
        timeout_ms: int | None = None,
    ) -> ProofState:
        payload: dict[str, Any] = {
            "op": "apply", "state": state.state_id, "tactic": tactic,
            "heartbeats": heartbeats,
        }
        if timeout_ms is not None:
            payload["timeout_ms"] = timeout_ms
        response, epoch = await self._call(payload, state=state, timeout_s=self._step_timeout(1, timeout_ms))
        return await self._decode_or_restart(response, epoch)

    async def try_apply(
        self,
        state: ProofState,
        tactic: str,
        *,
        heartbeats: int = 0,
        timeout_ms: int | None = None,
    ) -> StepResult:
        """A tactic that does not apply is an answer, not an exception."""
        try:
            new_state = await self.apply(
                state, tactic, heartbeats=heartbeats, timeout_ms=timeout_ms
            )
        except LeanerRequestError as exc:
            return StepResult(tactic=tactic, ok=False, error=exc.error, policy=exc.policy)
        return StepResult(
            tactic=tactic, ok=True, state=new_state, elapsed_ms=new_state.elapsed_ms or 0
        )

    async def apply_many(
        self,
        state: ProofState,
        tactics: Sequence[str],
        *,
        heartbeats: int = 0,
        timeout_ms: int | None = None,
    ) -> list[StepResult]:
        """Node expansion: every candidate against the same state, one round trip."""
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
        response, epoch = await self._call(payload, state=state, timeout_s=wait)
        rows = response.get("results")
        if not isinstance(rows, list) or len(rows) != len(tactics):
            await self._discard(epoch)
            raise LeanerProtocolError(
                "apply_many returned the wrong number of results; process restarted"
            )
        out: list[StepResult] = []
        for tactic, row in zip(tactics, rows):
            if not isinstance(row, dict):
                await self._discard(epoch)
                raise LeanerProtocolError("apply_many result is not an object")
            if row.get("ok") is True:
                out.append(StepResult(
                    tactic=tactic, ok=True,
                    state=await self._decode_or_restart(row, epoch),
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

    async def drop(self, state: ProofState) -> None:
        await self._call({"op": "drop", "state": state.state_id}, state=state)

    async def drop_all(self, states: Iterable[ProofState]) -> None:
        """Release many states in one `drop_many` round trip, falling back to `drop`."""
        state_list = list(states)
        if not state_list or self._closed or not self._started:
            return
        epoch = self._epoch
        sids = list(
            dict.fromkeys(
                s.state_id
                for s in state_list
                if s.server_id == self.server_id and s.owner == self._owner and s.epoch == epoch
            )
        )
        if not sids:
            return
        if self._supports_drop_many:
            try:
                await self._call(
                    {"op": "drop_many", "states": sids}, expected_epoch=epoch
                )
                return
            except LeanerRequestError as exc:
                if "unknown op" in exc.error:
                    self._supports_drop_many = False
                else:
                    return
            except (LeanerStateAffinityError, LeanerProtocolError, LeanerTimeout):
                return
            except LeanerError:
                if not self._closed:
                    raise
                return
        for state in state_list:
            if state.server_id != self.server_id or state.owner != self._owner or state.epoch != epoch:
                continue
            try:
                await self.drop(state)
            except (
                LeanerStateAffinityError,
                LeanerRequestError,
                LeanerProtocolError,
                LeanerTimeout,
            ):
                pass
            except LeanerError:
                if not self._closed:
                    raise
                # The server closed (its pool did) while this search was finishing: its process,
                # and every state in it, is gone.
                return

    async def stats(self) -> ServerStats:
        response, _ = await self._call({"op": "stats"})
        allocated, live = response.get("allocated"), response.get("live")
        if type(allocated) is not int or type(live) is not int:
            raise LeanerProtocolError("stats response is malformed")
        return ServerStats(allocated=allocated, live=live)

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
                f"state is from epoch {state.epoch}; this server is on epoch {self._epoch}"
            )

    def _step_timeout(self, candidates: int, timeout_ms: Any) -> float:
        timeout_s, isolate_tactics, tactic_lanes = self._step_options
        return _step_patience(self.request_timeout_s, candidates, timeout_ms, timeout_s,
                              isolate_tactics, tactic_lanes)

    async def _call(
        self,
        payload: dict[str, Any],
        *,
        state: ProofState | None = None,
        timeout_s: float | None = None,
        expected_epoch: int | None = None,
    ) -> tuple[Mapping[str, Any], int]:
        await self._lock.acquire()
        held = True
        try:
            if self._closed:
                raise LeanerError("tactic server is closed")
            if state is not None:
                # Under the lock: a concurrent timeout must not restart the
                # process between the affinity check and the write.
                self._check_affinity(state)
            if expected_epoch is not None and self._epoch != expected_epoch:
                raise LeanerStateAffinityError(
                    f"state is from epoch {expected_epoch}; this server is on epoch {self._epoch}"
                )
            self._seq += 1
            request_id = f"lt-{self.server_id}-{self._seq}"
            request = {"id": request_id, **payload}
            # Refused before anything is sent, as the transport would write it (B584).
            json_line(request, f"request {request_id}")
            wait = self.request_timeout_s if timeout_s is None else timeout_s
            starting = [False]
            exchange = asyncio.ensure_future(self._exchange_unlocked(request, wait, starting))
            try:
                response = await asyncio.shield(exchange)
            except asyncio.CancelledError:
                # The caller gave up, as `asyncio.wait_for` on a step's budget does; the process answers all the
                # same. Restarting it to skip that answer threw away every other search's states on this server
                # (B659), and a second cancellation during the restart let the next request in while it ran (B658).
                # So the caller returns at once and a task takes over the lock: it reads the answer, drops any state
                # the answer made, and only then lets the next request in. With no time limit there is no telling
                # when the answer comes, so it ends the process instead, as it does if the answer never comes.
                held = False
                bounded = wait > 0 and (self._ready or self.start_timeout_s > 0)
                self._settling = asyncio.ensure_future(self._settle(exchange, request_id, bounded))
                raise
            except (TimeoutError, asyncio.TimeoutError) as exc:
                await self._restart_after_failure(exc)
                if starting[0]:
                    raise LeanerTimeout(
                        f"tactic server {self.server_id} did not start within "
                        f"{self.start_timeout_s}s; process restarted. If its import is that slow, "
                        f"raise start_timeout_s."
                    ) from exc
                raise LeanerTimeout(
                    f"tactic server {self.server_id} timed out; process restarted"
                ) from exc
            except LeanerProtocolError as exc:
                await self._restart_after_failure(exc)
                raise LeanerProtocolError(
                    f"tactic server {self.server_id} desynchronised; process restarted"
                ) from exc
            except (BrokenPipeError, ConnectionError, OSError) as exc:
                await self._restart_after_failure(exc)
                raise LeanerProtocolError(
                    f"tactic server {self.server_id} disconnected; process restarted"
                ) from exc

            if response.get("ok") is False:
                error = response.get("error")
                raise LeanerRequestError(
                    str(payload["op"]),
                    error if isinstance(error, str) else "unknown Lean error",
                    request_id,
                    policy=response.get("policy") if isinstance(response.get("policy"), str) else None,
                )
            return response, self._epoch
        finally:
            if held:
                self._lock.release()

    async def _exchange_unlocked(
        self, request: dict[str, Any], wait: float, starting: list[bool]
    ) -> Mapping[str, Any]:
        """Send `request` and read its answer, starting the process first if need be."""
        await self._ensure_started_unlocked()
        if not self._ready:
            # A new process reads nothing before its import is done, which can take longer
            # than any one request should: wait for that under its own limit, so that
            # `request_timeout_s` bounds the request alone (see `TacticServer._request`).
            starting[0] = True
            probe_id = f"{request['id']}-start"
            probe = await self._transport.request(
                {"id": probe_id, "op": "stats"}, timeout_s=self.start_timeout_s
            )
            self._validate_envelope(probe, probe_id)
            self._ready = True
            starting[0] = False
        response = await self._transport.request(request, timeout_s=wait)
        self._validate_envelope(response, request["id"])
        return response

    async def _settle(self, exchange: asyncio.Future[Mapping[str, Any]], request_id: str, bounded: bool) -> None:
        """Finish the request of a cancelled caller, holding the lock it took, and release the lock at the end.
        The answer is read and any state it made dropped, so the process and its other states stay; if the
        answer does not come (a failure, its time limit, no time limit, `close`), the process is ended instead."""
        try:
            if not bounded:
                exchange.cancel()
            try:
                response = await exchange
            except BaseException:  # noqa: BLE001 - whatever stopped it, the process may still write
                await self._discard_unlocked()
                return
            for sid in _states_made(response):
                drop_id = f"{request_id}-drop-{sid}"
                try:
                    answer = await self._transport.request(
                        {"id": drop_id, "op": "drop", "state": sid}, timeout_s=self.request_timeout_s
                    )
                    self._validate_envelope(answer, drop_id)
                except BaseException:  # noqa: BLE001
                    await self._discard_unlocked()
                    return
        finally:
            self._settling = None
            self._lock.release()

    async def _discard_unlocked(self) -> None:
        """End the process, and with it its epoch and states, without starting another: the next request
        starts one."""
        transport = self._transport
        self._epoch += 1
        self._transport = self._transport_factory(self.server_id)
        self._started = False
        self._ready = False
        self._supports_drop_many = True
        await transport.close()

    async def _decode_or_restart(
        self, response: Mapping[str, Any], epoch: int
    ) -> ProofState:
        try:
            state_id = response["state"]
            goals = response["goals"]
            n_goals = response["n_goals"]
            done = response["done"]
            elapsed_ms = response.get("ms")
            if type(state_id) is not int or state_id < 0:
                raise LeanerProtocolError("response has an invalid state id")
            if not isinstance(goals, str):
                raise LeanerProtocolError("response has invalid goals")
            if type(n_goals) is not int or n_goals < 0:
                raise LeanerProtocolError("response has an invalid goal count")
            if type(done) is not bool:
                raise LeanerProtocolError("response has an invalid done flag")
            if elapsed_ms is not None and (type(elapsed_ms) is not int or elapsed_ms < 0):
                raise LeanerProtocolError("response has invalid timing data")
            if done != (n_goals == 0):
                raise LeanerProtocolError("done and n_goals disagree")

            # The axiom verdict. Missing fields default to rejecting: a server
            # too old to send them has no axiom gate, and the safe reading of
            # silence is "not proved".
            proved = response.get("proved", False)
            if type(proved) is not bool:
                raise LeanerProtocolError("response has an invalid proved flag")
            axioms = _as_names(response.get("axioms"), "axioms")
            bad_axioms = _as_names(response.get("bad_axioms"), "bad_axioms")
            if proved and not done:
                raise LeanerProtocolError("proved with goals remaining")
            if proved and bad_axioms:
                raise LeanerProtocolError("proved despite untrusted axioms")
            kernel_ok = bool(response.get("kernel_ok", False))
            if proved and "kernel_ok" in response and not kernel_ok:
                raise LeanerProtocolError("proved without the kernel")
            reason = response.get("reason", "")
            if not isinstance(reason, str):
                raise LeanerProtocolError("response has an invalid reason")
        except KeyError as exc:
            await self._discard(epoch)
            raise LeanerProtocolError(
                f"state response is missing {exc.args[0]!r}; process restarted"
            ) from exc
        except LeanerProtocolError:
            await self._discard(epoch)
            raise
        return ProofState(
            server_id=self.server_id,
            owner=self._owner,
            # The epoch that produced this response. If another caller restarted
            # the server while decoding, this handle is intentionally stale
            # rather than mislabelled as belonging to the replacement.
            epoch=epoch,
            state_id=state_id,
            goals=goals,
            n_goals=n_goals,
            done=done,
            proved=proved,
            axioms=axioms,
            bad_axioms=bad_axioms,
            used_sorry=bool(response.get("used_sorry", False)),
            declared_axiom=bool(response.get("declared_axiom", False)),
            open_mvars=bool(response.get("open_mvars", False)),
            kernel_ok=kernel_ok,
            reason=reason,
            elapsed_ms=elapsed_ms,
        )

    async def _ensure_started_unlocked(self) -> None:
        if not self._started:
            self._ready = False
            await self._transport.start()
            self._started = True

    async def _restart_after_failure(self, original: BaseException) -> None:
        try:
            await self._hard_restart_unlocked()
        except BaseException as restart_error:
            raise LeanerProtocolError(
                f"tactic server failed and its replacement could not start: {restart_error}"
            ) from original

    async def _hard_restart_unlocked(self) -> None:
        try:
            await self._transport.close()
        finally:
            self._epoch += 1
            self._transport = self._transport_factory(self.server_id)
            self._started = False
            self._supports_drop_many = True
        await self._ensure_started_unlocked()

    @staticmethod
    def _validate_envelope(response: Mapping[str, Any], request_id: str) -> None:
        if not isinstance(response, Mapping):
            raise LeanerProtocolError("response is not an object")
        if response.get("id") != request_id:
            raise LeanerProtocolError("response id does not match the request")
        if type(response.get("ok")) is not bool:
            raise LeanerProtocolError("response has no boolean ok field")


class AsyncTacticSession:
    """Exclusive lease of one server for one proof search."""

    def __init__(self, server: AsyncTacticServer) -> None:
        self._server = server
        self._active = True

    @property
    def server_id(self) -> int:
        return self._server.server_id

    async def init(self, decl: str, *, preamble: str = "") -> ProofState:
        self._require_active()
        return await self._server.init(decl, preamble=preamble)

    async def apply(self, state: ProofState, tactic: str, **kw: Any) -> ProofState:
        self._require_active()
        return await self._server.apply(state, tactic, **kw)

    async def try_apply(self, state: ProofState, tactic: str, **kw: Any) -> StepResult:
        self._require_active()
        return await self._server.try_apply(state, tactic, **kw)

    async def apply_many(
        self, state: ProofState, tactics: Sequence[str], **kw: Any
    ) -> list[StepResult]:
        self._require_active()
        return await self._server.apply_many(state, tactics, **kw)

    async def drop(self, state: ProofState) -> None:
        self._require_active()
        await self._server.drop(state)

    async def stats(self) -> ServerStats:
        self._require_active()
        return await self._server.stats()

    def _deactivate(self) -> None:
        self._active = False

    def _require_active(self) -> None:
        if not self._active:
            raise LeanerLeaseError("this session lease is no longer active")


class AsyncSearch:
    """One logical proof search, sharing a server with other searches.

    The async counterpart of :class:`leaner.Search`, and it exists for the
    same measured reason: a proof state is a process-local `MVarId`, so a search
    cannot move between servers -- but many searches can share one. On a live
    server a concurrent search costs about 60 KiB, against ~470 MiB to start
    another process. Processes buy throughput and there is no reason to have
    more than cores; searches buy capacity and should not cost a process.

    A lease (`session()`) hands out a *whole* server, so N concurrent searches
    need N processes. That is the right shape only when a search must not share
    one -- timing a search in isolation, say. For everything else this is the
    one to use.

    States are tracked and released on close. That matters at scale even though
    a single state is small: a search that expands 400 nodes with 8 tactics each
    leaves ~3,200 states behind, and a server serving thousands of searches
    would otherwise hold every one of them for its whole life.

    Requests to one server serialise, because the server is single-threaded.
    Sharing buys capacity, not throughput.
    """

    def __init__(self, server: AsyncTacticServer) -> None:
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

    async def init(self, decl: str, *, preamble: str = "") -> ProofState:
        self._check()
        return self._track(await self._server.init(decl, preamble=preamble))

    async def apply(self, state: ProofState, tactic: str, **kw: Any) -> ProofState:
        self._check()
        return self._track(await self._server.apply(state, tactic, **kw))

    async def try_apply(self, state: ProofState, tactic: str, **kw: Any) -> StepResult:
        self._check()
        step = await self._server.try_apply(state, tactic, **kw)
        if step.state is not None:
            self._track(step.state)
        return step

    async def apply_many(
        self, state: ProofState, tactics: Sequence[str], **kw: Any
    ) -> list[StepResult]:
        self._check()
        steps = await self._server.apply_many(state, tactics, **kw)
        for step in steps:
            if step.state is not None:
                self._track(step.state)
        return steps

    async def drop(self, state: ProofState) -> None:
        self._check()
        await self._server.drop(state)

    async def stats(self) -> ServerStats:
        self._check()
        return await self._server.stats()

    async def close(self) -> None:
        """Release every state this search allocated.

        Best-effort by design: a restart already invalidated them, and a state
        that is gone is a state that was released. Cancellation is not
        swallowed, so a cancelled task still unwinds promptly.
        """
        if not self._open:
            return
        self._open = False
        states, self._states = self._states, []
        if states:
            await self._server.drop_all(states)

    async def __aenter__(self) -> AsyncSearch:
        return self

    async def __aexit__(self, *_: object) -> None:
        await self.close()


class AsyncTacticServerPool:
    """A fixed-size pool of persistent tactic servers.

    Two ways to use it, and they answer different questions.

    `search()` shares servers. A concurrent search on a live server costs about
    60 KiB against ~470 MiB to start a process, so the process count should be
    sized to the cores you want busy and the search count to the problems you
    have:

        async with AsyncTacticServerPool(size=48) as pool:
            async with pool.search() as s:
                state = await s.init(decl, preamble=opens)

    `session()` takes a whole server exclusively, and N concurrent sessions
    therefore need N processes. Use it only when a search must not share one.

    `searches_per_server` bounds how many searches share one server; 0, the
    default, does not bound them. It exists because `session()` bounded
    concurrency as a side effect -- callers waited for a free server -- and
    sharing removes that without replacing it. Setting it keeps a bound while
    decoupling it from the process count, so a pool of 8 processes at
    `searches_per_server=16` admits 128 concurrent searches instead of 8, and
    still makes the 129th wait rather than piling states on a server nobody is
    watching.
    """

    def __init__(
        self,
        *,
        size: int,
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
        searches_per_server: int = 0,
        stderr_base: str | Path | None = None,
        stream_limit: int = DEFAULT_STREAM_LIMIT,
        use_lake_env: bool = True,
        transport_factory: TransportFactory | None = None,
    ) -> None:
        from .tactic import _validate_tactic_lanes

        if strict and transport_factory is not None:
            raise LeanerUsageError("strict with a custom transport must be configured on its server command")
        _validate_tactic_lanes(tactic_lanes, isolate_tactics)
        if size <= 0:
            raise LeanerUsageError("pool size must be positive")
        if searches_per_server < 0:
            raise LeanerUsageError("searches_per_server cannot be negative")
        self.size = size
        self.searches_per_server = searches_per_server
        factory = transport_factory
        if factory is None:
            env = LeanerEnv.locate(
                binary, project=project, launcher=launcher, use_lake_env=use_lake_env
            )
            args = tactic_server_command(
                str(env.binary),
                heartbeats=heartbeats,
                imports=imports,
                timeout_s=timeout_s,
                isolate_tactics=isolate_tactics,
                tactic_lanes=tactic_lanes,
                native_tactics=native_tactics,
                snapshot=snapshot,
                snapshot_in_memory=snapshot_in_memory,
                prebuild_search=prebuild_search,
                strict=strict,
            )
            command = env.command(*args[1:])
            child_env = env.environ()
            cwd = env.cwd
            base = Path(stderr_base) if stderr_base is not None else None

            def factory(server_id: int) -> JsonlTransport:
                return SubprocessJsonlTransport(
                    command,
                    stderr_path=None if base is None else Path(f"{base}.{server_id}"),
                    cwd=cwd,
                    env=child_env,
                    stream_limit=stream_limit,
                    own_scratch=True,
                )

        self._servers = tuple(
            AsyncTacticServer(i, factory, request_timeout_s=request_timeout_s,
                              start_timeout_s=start_timeout_s)
            for i in range(size)
        )
        if transport_factory is None:
            # Started with the pool's own command: what the wait for a step follows is known (B585).
            for server in self._servers:
                server._step_options = (timeout_s, isolate_tactics, tactic_lanes)
        self._lifecycle_lock = asyncio.Lock()
        self._started = False
        self._closed = False
        self._active_leases = 0
        # Searches per server, so `search()` can assign the least-loaded one, and the servers
        # sessions hold: a session takes a server no search is on, and a search goes to a server
        # no session holds. No lock: asyncio runs one task at a time between awaits, and every
        # mutation here is between them.
        self._counts = [0] * size
        self._leased = [False] * size
        self._waiting_sessions = 0
        self._search_room = asyncio.Condition()

    @property
    def server_count(self) -> int:
        return len(self._servers)

    @property
    def active_leases(self) -> int:
        return self._active_leases

    @property
    def live_searches(self) -> int:
        """Searches currently open across the pool."""
        return sum(self._counts)

    async def start(self) -> None:
        async with self._lifecycle_lock:
            if self._closed:
                raise LeanerError("pool is closed")
            if self._started:
                return
            try:
                await asyncio.gather(*(s.start() for s in self._servers))
            except BaseException:
                # The processes that did start are ended, and the servers stay usable: closed for good, they made
                # every later search fail with "tactic server is closed" in a pool that was not (B666).
                await asyncio.gather(
                    *(s._stop() for s in self._servers), return_exceptions=True
                )
                raise
            self._started = True

    def _idle_server(self) -> int | None:
        """A server no session holds and no search is on, for a session."""
        return next((k for k in range(len(self._servers)) if not self._leased[k] and not self._counts[k]), None)

    def _search_server(self) -> int | None:
        """The least-loaded server no session holds, if it has room for one more search."""
        shared = [k for k in range(len(self._servers)) if not self._leased[k]]
        if not shared:
            return None
        i = min(shared, key=lambda k: self._counts[k])
        if self.searches_per_server and self._counts[i] >= self.searches_per_server:
            return None
        return i

    @asynccontextmanager
    async def session(self) -> AsyncIterator[AsyncTacticSession]:
        """Take a whole server: one no search is on, and on which none starts while the
        session lasts. Waits for one."""
        await self.start()
        async with self._search_room:
            self._waiting_sessions += 1
            try:
                await self._search_room.wait_for(lambda: self._closed or self._idle_server() is not None)
            finally:
                self._waiting_sessions -= 1
            if self._closed:
                raise LeanerError("pool is closed")
            i = self._idle_server()
            assert i is not None
            self._leased[i] = True
        lease = AsyncTacticSession(self._servers[i])
        self._active_leases += 1
        try:
            yield lease
        finally:
            lease._deactivate()
            try:
                # The server is the session's alone, so every state on it is the session's (B662).
                if not self._closed:
                    await self._servers[i]._forget_states()
            finally:
                self._active_leases -= 1
                self._leased[i] = False
                async with self._search_room:
                    self._search_room.notify_all()

    @asynccontextmanager
    async def search(self) -> AsyncIterator[AsyncSearch]:
        """Open a search on the least-loaded server.

        The search stays on that server for its lifetime, because a proof state
        is a process-local `MVarId` and cannot move. It does not exclude other
        searches from the same server: that is the point, and it is what makes
        thousands of concurrent searches cost processes-worth of memory rather
        than searches-worth. It does not go to a server a session holds. See
        :class:`AsyncSearch`.
        """
        await self.start()
        async with self._search_room:
            await self._search_room.wait_for(lambda: self._closed or self._search_server() is not None)
            if self._closed:
                raise LeanerError("pool is closed")
            i = self._search_server()
            assert i is not None
            self._counts[i] += 1
        s = AsyncSearch(self._servers[i])
        try:
            yield s
        finally:
            try:
                if not self._closed:
                    await s.close()
                else:
                    s._open = False
            finally:
                async with self._search_room:
                    self._counts[i] -= 1
                    if self._waiting_sessions:
                        self._search_room.notify_all()
                    else:
                        self._search_room.notify(1)

    async def close(self) -> None:
        async with self._lifecycle_lock:
            if self._closed:
                return
            self._closed = True
            self._started = False
            async with self._search_room:
                self._search_room.notify_all()
            await asyncio.gather(
                *(s.close() for s in self._servers), return_exceptions=True
            )

    async def __aenter__(self) -> AsyncTacticServerPool:
        await self.start()
        return self

    async def __aexit__(self, *_: object) -> None:
        await self.close()
