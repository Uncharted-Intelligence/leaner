"""Tests for Python ergonomics: `is_complete`, `metadata`, unified options, `snapshot`, `doctor`."""

from __future__ import annotations

import sys
from pathlib import Path

import pytest

from leaner import (
    BatchOptions,
    CheckRequest,
    CheckResult,
    LeanerUsageError,
    ProofState,
    StepResult,
    tactic_server_command,
)
from leaner.batch import _coerce


def test_version_is_the_release_version() -> None:
    """`leaner.__version__` is the version pyproject.toml publishes, and the repository's `VERSION` when the
    package is tested from a checkout."""
    import tomllib

    import leaner

    here = Path(__file__).resolve().parents[1]
    published = tomllib.loads((here / "pyproject.toml").read_text(encoding="utf-8"))["project"]["version"]
    assert leaner.__version__ == published
    release = here.parent / "VERSION"
    if release.is_file():
        assert release.read_text(encoding="utf-8").strip() == published


def test_check_result_is_complete() -> None:
    assert CheckResult(id="ok", ok=True).is_complete is True
    assert CheckResult(id="sorry", ok=True, used_sorry=True).is_complete is False
    assert CheckResult(id="timeout", ok=True, timeout=True).is_complete is False
    assert CheckResult(id="cancel", ok=True, canceled=True).is_complete is False
    assert CheckResult(id="bad", ok=False).is_complete is False


def test_proof_state_and_step_result_is_complete() -> None:
    proved = ProofState(server_id=0, epoch=0, state_id=1, goals="", n_goals=0, done=True, proved=True)
    with_sorry = ProofState(
        server_id=0, epoch=0, state_id=2, goals="", n_goals=0, done=True, proved=True, used_sorry=True
    )
    open_state = ProofState(server_id=0, epoch=0, state_id=3, goals="⊢ True", n_goals=1, done=False)

    assert proved.is_complete is True
    assert with_sorry.is_complete is False
    assert open_state.is_complete is False

    assert StepResult(tactic="rfl", ok=True, state=proved).is_complete is True
    assert StepResult(tactic="sorry", ok=True, state=with_sorry).is_complete is False
    assert StepResult(tactic="intro", ok=True, state=open_state).is_complete is False
    assert StepResult(tactic="bad", ok=False, error="fail").is_complete is False


def test_check_request_metadata_roundtrip() -> None:
    req = CheckRequest(id="p1", cmd="theorem t : True := trivial", metadata={"source": "bench"})
    assert req.to_json()["metadata"] == {"source": "bench"}
    coerced = _coerce({"id": "p2", "cmd": "theorem t : True := trivial", "metadata": {"k": 1}}, 0)
    assert coerced.metadata == {"k": 1}


def test_batch_options_unified_flags() -> None:
    opts = BatchOptions(
        deadline_ms=5000,
        stop_at_first_error=True,
        block_helpers=4,
        header_cache=16,
        snapshot=Path("/tmp/mathlib.snap"),
        snapshot_in_memory=True,
    )
    args = opts.to_args()
    assert "--deadline-ms" in args and "5000" in args
    assert "--stop-at-first-error" in args
    assert "--block-helpers" in args and "4" in args
    assert "--header-cache" in args and "16" in args
    assert "--snapshot" in args and "/tmp/mathlib.snap" in args
    assert "--snapshot-in-memory" in args

    with pytest.raises(LeanerUsageError):
        BatchOptions(deadline_ms=-1).validate()
    with pytest.raises(LeanerUsageError):
        BatchOptions(block_helpers=-1).validate()
    with pytest.raises(LeanerUsageError):
        BatchOptions(header_cache=-1).validate()


def test_tactic_server_command_snapshot_flags() -> None:
    cmd = tactic_server_command(
        "/bin/lean",
        heartbeats=200_000,
        imports="Mathlib",
        snapshot="/tmp/mathlib.snap",
        snapshot_in_memory=True,
    )
    assert "--snapshot" in cmd and "/tmp/mathlib.snap" in cmd
    assert "--snapshot-in-memory" in cmd
