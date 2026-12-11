"""Options for the batch engine, and the checks the CLI would make anyway.

Leaner exits 2 on an argument it does not understand rather than running
with a default the caller was trying to change. These validations are that same
refusal moved earlier, so the error names the Python argument responsible
instead of arriving as a non-zero exit from a subprocess.
"""

from __future__ import annotations

import json
import shutil
import tempfile
from collections.abc import Mapping
from dataclasses import dataclass
from pathlib import Path
from typing import Any

from .errors import LeanerUsageError

#: Modes the batch engine accepts on stdin and answers on stdout.
BATCH_MODES = ("pool", "fork", "inline", "kernel")
#: Every mode the binary knows, for validation messages.
ALL_MODES = (
    "pool", "fork", "inline", "replay", "kernel",
    "encode", "consts", "dag", "types", "tactic",
)
#: Modes that fork a process per check, and so can enforce an address-space cap.
#: `kernel` belongs here: the binary dispatches it to the pool, so its checks run
#: in forked workers where the cap is armed.
_FORKING_MODES = ("pool", "fork", "kernel")


def json_line(row: Mapping[str, Any], what: str) -> str:
    """`row` as the line of JSON the engine reads, or a `LeanerUsageError` that names `what`.

    Python's `json` writes a float NaN or infinity as `NaN` or `Infinity`, which is not JSON. The engine
    cannot read such a line, and answers it under `parse-error-N` (a tactic server under `parse-error`),
    never under the request's id: a resident checker waited forever for the request's verdict, a batch
    checker reported that Leaner had broken its one-result-per-request guarantee, and a tactic server was
    restarted as desynchronised (B584). Such a request is refused before anything is sent, as the engine
    would refuse it. So is one with a lone surrogate, which `json.loads` makes of `"\\ud83d"` (model output
    cut mid-character, say): it has no UTF-8 form for the engine's pipe, and the sync tactic server failed to
    send it on its reader thread and restarted, losing every state (B660).
    """
    try:
        line = json.dumps(row, ensure_ascii=False, allow_nan=False) + "\n"
        line.encode("utf-8")
        return line
    except (TypeError, ValueError) as exc:  # UnicodeEncodeError is a ValueError
        raise LeanerUsageError(f"{what} cannot be sent as JSON: {exc}") from exc


def make_scratch() -> str:
    """A directory of the client's own for one engine process, to pass as `--scratch` (B586).

    The engine makes a directory of its own for each process, inside `--scratch DIR` or else in the
    system's temporary directory, and removes it on its way out, which a process killed with SIGKILL never
    takes. The package kills a tactic server's process on every close and restart, and a checker's when it
    does not end in time; each left a directory behind. So the client gives each process this one to make
    its own in, and removes it once the process is gone (`remove_scratch`)."""
    return tempfile.mkdtemp(prefix="leaner-client-")


def remove_scratch(path: str | None) -> None:
    """Remove a directory `make_scratch` made, with what the process left in it."""
    if path is not None:
        shutil.rmtree(path, ignore_errors=True)


def strict_args(strict: bool) -> list[str]:
    """The engine's argument for `strict`: accept only Lean's standard axioms, and refuse code that runs while
    a proof is checked."""
    return ["--strict"] if strict else []


@dataclass(slots=True)
class BatchOptions:
    """How to run the batch engine.

    Defaults match the binary's, except where the binary's own default is worth
    restating: `auto_implicit=False` is Mathlib's setting rather than Lean's,
    because leaving it on accepts statements about invented variables.
    """

    mode: str = "pool"
    #: Active workers. Beyond ~32 on one host, memory bandwidth is the limit.
    jobs: int = 8
    #: Workers held back to replace ones that die. `None` means the binary's
    #: default, `max(2, workers // 2)`, `workers` being `jobs`, or the number of
    #: requests when a batch has fewer. This bounds how many worker deaths a batch
    #: survives, so raise it for untrusted input.
    spares: int | None = None
    #: Requests handed to a worker before the first is answered. `None` leaves
    #: it to the binary: 4 in kernel mode; for the elaborating pool, 4 while most
    #: recent checks took under 20 ms and 1 otherwise, since a request queued
    #: behind a slow proof waits for it. Set it to pin one value: 4 for batches
    #: of near-instant proofs, where the adaptive choice costs about 2%.
    window: int | None = None
    #: Elaboration budget per check. 0 is unlimited, which means only the
    #: wall-clock timeout stands between a runaway proof and the worker.
    heartbeats: int = 200_000
    #: Wall-clock cap per check, in seconds. 0 disables.
    timeout_s: int = 60
    #: Cooperative wall-clock deadline per check, in milliseconds (worker keeps caches).
    deadline_ms: int | None = None
    #: Address-space cap per forked check, in MiB. 0 disables. Only meaningful
    #: for modes that fork per check.
    mem_mb: int = 0
    #: Stop checking a candidate on its first non-recoverable error.
    stop_at_first_error: bool = False
    #: Fork up to N helpers for long proofs' `have`/`calc` blocks.
    block_helpers: int = 0
    #: Cache up to N elaborated trusted headers across statements.
    header_cache: int | None = None
    #: Pre-saved header snapshot file (`leaner snapshot` / `--save-snapshot`).
    snapshot: str | Path | None = None
    #: Copy the snapshot image into RAM on load.
    snapshot_in_memory: bool = False
    #: Verify each new declaration's axiom closure. Must stay on: the walk is
    #: what rejects `sorry` and native evaluation, and the binary refuses
    #: `--no-axioms` in every mode that returns a verdict.
    axioms: bool = True
    #: Let Lean invent implicit binders for unknown names. Refused by the batch engine.
    auto_implicit: bool = False
    #: Pin workers to cores, fastest first. Reads sysfs; harmless where absent.
    pin: bool = True
    imports: str = "Mathlib"
    #: Directory in which each engine makes a directory of its own for its FIFOs and per-request files, removed
    #: when it ends (default: the system's temporary directory); engines may share it.
    scratch: str | None = None
    #: Also time a pure-kernel recheck of each accepted proof term.
    kernel_bench: bool = False
    export_terms: str | None = None
    #: Directory for each accepted request's added declarations, as a
    #: lean4export NDJSON delta an independent kernel checks. The verdict's
    #: `delta` field names the file.
    export_delta: str | None = None
    #: Identifies the base environment a delta is relative to (for example the
    #: pinned Mathlib snapshot's digest); required with `export_delta`.
    delta_base_id: str | None = None
    #: Directory for trusted statements: each request's `target` type, written as
    #: the challenge a candidate is later matched against (a `sorry` proof is
    #: fine). The verdict's `statement` field names the file; needs delta_base_id.
    export_statements: str | None = None
    #: A native tactic bundle directory, built for this toolchain (scripts/build-native-tactics.py).
    native_tactics: str | Path | None = None
    #: Build Lean's library-search indexes (`exact?`, `apply?`, `rw?`) once in
    #: the parent before it forks, instead of once in every worker that meets a
    #: search. With pinned workers (Linux) a batch that uses those tactics gets
    #: this without asking; set it for `ResidentChecker`, which cannot see its
    #: requests in advance, or an unpinned pool where several workers search.
    prebuild_search: bool = False

    #: Opt-in restrictions on proofs you do not trust; headers and statements stay trusted. See `strict_args`.
    strict: bool = False

    def validate(self) -> None:
        if self.strict and self.mode not in ("pool", "fork", "inline", "kernel"):
            raise LeanerUsageError("strict is only valid for the modes that check proofs")
        if self.export_delta and not self.delta_base_id:
            raise LeanerUsageError(
                "export_delta needs delta_base_id: a delta only means something relative "
                "to the base environment its consumer holds"
            )
        if self.export_statements and not self.delta_base_id:
            raise LeanerUsageError(
                "export_statements needs delta_base_id: a statement only means something "
                "relative to the base its checker holds"
            )
        if (self.export_delta or self.export_statements) and self.mode not in ("pool", "fork", "inline"):
            raise LeanerUsageError(
                f"export_delta and export_statements are only valid with mode pool, fork or inline, not {self.mode!r}"
            )
        if self.auto_implicit:
            raise LeanerUsageError(
                "auto_implicit=True is refused: the engine binds every candidate to a trusted "
                "statement, which binders Lean invents would change"
            )
        if not self.axioms:
            raise LeanerUsageError(
                "axioms=False is refused: without the axiom walk a sorry or native_decide "
                "proof comes back ok, so the verdict would not be a proof check"
            )
        if self.mode not in BATCH_MODES:
            if self.mode in ALL_MODES:
                raise LeanerUsageError(
                    f"mode={self.mode!r} does not read a batch on stdin; "
                    f"use one of {', '.join(BATCH_MODES)} here, or the dedicated helper "
                    f"for {self.mode!r}"
                )
            raise LeanerUsageError(
                f"unknown mode {self.mode!r} (known: {', '.join(ALL_MODES)})"
            )
        for name in ("jobs", "window"):
            value = getattr(self, name)
            if value is not None and value < 1:
                raise LeanerUsageError(f"{name} must be at least 1")
        for name in ("heartbeats", "timeout_s", "mem_mb", "block_helpers"):
            if getattr(self, name) < 0:
                raise LeanerUsageError(f"{name} must not be negative")
        for name in ("spares", "deadline_ms", "header_cache"):
            value = getattr(self, name)
            if value is not None and value < 0:
                raise LeanerUsageError(f"{name} must not be negative")
        if self.mem_mb > 0 and self.mode not in _FORKING_MODES:
            # The binary refuses this too. Setting RLIMIT_AS in a process that
            # has already mapped Mathlib reclaims nothing; it just makes some
            # arbitrary later allocation fail instead of the check that overran.
            raise LeanerUsageError(
                f"mem_mb has no effect in mode={self.mode!r}: it caps a process forked per "
                f"check. Use mode='pool', 'fork' or 'kernel', or cap the whole process with "
                f"`ulimit -v` before starting it."
            )

    def to_args(self) -> list[str]:
        self.validate()
        args = [
            "--mode", self.mode,
            "--jobs", str(self.jobs),
            "--heartbeats", str(self.heartbeats),
            "--timeout", str(self.timeout_s),
            "--imports", self.imports,
        ]
        args += strict_args(self.strict)
        if self.spares is not None:
            args += ["--spares", str(self.spares)]
        if self.deadline_ms is not None:
            args += ["--deadline-ms", str(self.deadline_ms)]
        if self.stop_at_first_error:
            args.append("--stop-at-first-error")
        if self.block_helpers > 0:
            args += ["--block-helpers", str(self.block_helpers)]
        if self.header_cache is not None:
            args += ["--header-cache", str(self.header_cache)]
        if self.snapshot is not None:
            args += ["--snapshot", str(self.snapshot)]
        if self.snapshot_in_memory:
            args.append("--snapshot-in-memory")
        if self.window is not None:
            args += ["--window", str(self.window)]
        if self.mem_mb > 0:
            args += ["--mem-mb", str(self.mem_mb)]
        if self.auto_implicit:
            args.append("--auto-implicit")
        if not self.pin:
            args.append("--no-pin")
        if self.kernel_bench:
            args.append("--kernel-bench")
        if self.scratch:
            args += ["--scratch", self.scratch]
        if self.export_terms:
            args += ["--export-terms", self.export_terms]
        if self.export_delta:
            args += ["--export-delta", self.export_delta]
        if self.export_statements:
            args += ["--export-statements", self.export_statements]
        if self.export_delta or self.export_statements:
            args += ["--delta-base-id", str(self.delta_base_id)]
        if self.native_tactics is not None:
            args += ["--native-tactics", str(self.native_tactics)]
        if self.prebuild_search:
            args.append("--prebuild-search")
        return args
