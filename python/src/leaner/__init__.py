"""Python interface to Leaner (`lean --turbo`).

Two things you probably want:

**Check a corpus of proofs.** One process imports Mathlib once, forks a pool of
workers, and returns one verdict per fragment -- even when a proof kills the
worker checking it.

    from leaner import BatchChecker, CheckRequest

    checker = BatchChecker(jobs=32)
    request = CheckRequest(id="t1", cmd="theorem t1 : 1 + 1 = 2 := by norm_num",
                           target="t1", statement="1 + 1 = 2")
    for r in checker.check([request]):
        print(r.id, r.ok, r.failure_reason)

**Search, one tactic at a time.** A persistent server holds proof states between
calls, so best-first search can expand a node without re-elaborating it.

    from leaner import TacticServer

    with TacticServer() as server:
        state = server.init("theorem t (x : Nat) : x + 0 = x := by")
        for step in server.apply_many(state, ["simp", "omega", "rfl"]):
            if step.closed_the_proof:
                print("closed by", step.tactic)

`leaner.aio` has the same thing for asyncio, including a pool that leases one
server per search.

**Check files, and build a project.** `check_files` is `leaner check`, and
`build` and `lake` run Leaner's Lake.

    from leaner import build, check_files

    build(project="~/project")
    report = check_files("Exercises/", project="~/project")
    print(report.summary, [verdict.id for verdict in report.wrong])

What `ok` means: the candidate elaborated, declared the requested target, and the
target's type is the trusted statement. By default a proof may still use
`sorry`, an axiom of its own or `native_decide`, as in an ordinary Lean file,
and the verdict reports each. Pass `strict=True` for a verdict that refuses
them and keeps the axiom closure inside {propext, Classical.choice,
Quot.sound}, as proofs you do not trust need.
"""

from __future__ import annotations

from .batch import BatchChecker, CheckRequest, ResidentChecker
from .binary import LeanerEnv, find_binary, find_project
from .commands import CheckReport, build, check_files, doctor, lake, snapshot
from .errors import (
    LeanerError,
    LeanerLeaseError,
    LeanerNotFound,
    LeanerProtocolError,
    LeanerRequestError,
    LeanerStateAffinityError,
    LeanerTimeout,
    LeanerUsageError,
)
from .modes import DagStats, LeanToolbox, ReplayResult
from .options import ALL_MODES, BATCH_MODES, BatchOptions
from .results import (
    CheckResult,
    GraphVerdict,
    ProofState,
    ServerStats,
    StepResult,
    TermResult,
)
from .tactic import (
    DEFAULT_IMPORTS,
    TacticServer,
    TacticServerPool,
    tactic_server_command,
)

__version__ = "0.7.0"

__all__ = [
    "ALL_MODES",
    "BATCH_MODES",
    "BatchChecker",
    "BatchOptions",
    "CheckReport",
    "CheckRequest",
    "CheckResult",
    "DEFAULT_IMPORTS",
    "DagStats",
    "GraphVerdict",
    "LeanToolbox",
    "LeanerEnv",
    "LeanerError",
    "LeanerLeaseError",
    "LeanerNotFound",
    "LeanerProtocolError",
    "LeanerRequestError",
    "LeanerStateAffinityError",
    "LeanerTimeout",
    "LeanerUsageError",
    "ProofState",
    "ReplayResult",
    "ResidentChecker",
    "ServerStats",
    "StepResult",
    "TacticServer",
    "TacticServerPool",
    "TermResult",
    "__version__",
    "build",
    "check_files",
    "doctor",
    "find_binary",
    "find_project",
    "lake",
    "snapshot",
    "tactic_server_command",
]
