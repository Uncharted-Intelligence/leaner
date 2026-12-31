"""Shared pytest configuration and fixtures for Leaner E2E tests."""

from __future__ import annotations

import os
import sys
from pathlib import Path

import pytest

E2E_DIR = Path(__file__).resolve().parent
REPO_ROOT = E2E_DIR.parents[1]
PYTHON_SRC = REPO_ROOT / "python" / "src"

for _path in (str(PYTHON_SRC), str(E2E_DIR)):
    if _path not in sys.path:
        sys.path.insert(0, _path)

from helpers.env import HermeticEnv, make_fake_toolchain  # noqa: E402
from helpers.targets import (  # noqa: E402
    TargetRegistry,
    ToolchainTarget,
    normalize_toolchain_str,
)


def _env_flag(name: str) -> bool:
    return os.environ.get(name, "").strip().lower() in ("1", "true", "yes")


def pytest_addoption(parser: pytest.Parser) -> None:
    group = parser.getgroup("leaner-e2e")
    group.addoption(
        "--e2e-strict",
        action="store_true",
        default=_env_flag("LEANER_E2E_STRICT"),
        help="Fail instead of skipping when required Leaner versions or deliverables are missing.",
    )
    group.addoption(
        "--require-versions",
        action="store",
        default="v4.33.0,v4.34.0,v4.35.0",
        help="Comma-separated Lean versions required under --e2e-strict.",
    )
    group.addoption(
        "--leaner-targets",
        action="store",
        default=os.environ.get("LEANER_E2E_TARGETS", ""),
        help="JSON object or comma-separated [ver=]path overrides for real Leaner targets.",
    )
    group.addoption(
        "--mathlib-project",
        action="store",
        default=os.environ.get("LEANER_E2E_MATHLIB_PROJECT", ""),
        help="Path to a prebuilt Mathlib Lake project for @pytest.mark.mathlib tests.",
    )
    group.addoption(
        "--lean4-mirror",
        action="store",
        default=os.environ.get("LEANER_E2E_LEAN4_MIRROR", ""),
        help="A bare mirror of Lean's tags, as build-version.sh keeps in build/cache/lean4.git (its default).",
    )
    group.addoption(
        "--run-slow-build",
        action="store_true",
        default=False,
        help="Enable @pytest.mark.slow_build tests.",
    )


def pytest_collection_modifyitems(
    config: pytest.Config, items: list[pytest.Item]
) -> None:
    run_slow = bool(config.getoption("--run-slow-build"))
    mathlib_proj = str(config.getoption("--mathlib-project") or "").strip()

    skip_slow = pytest.mark.skip(
        reason="pass --run-slow-build to run slow compiler/Lake build tests"
    )
    skip_mathlib = pytest.mark.skip(
        reason="pass --mathlib-project or set LEANER_E2E_MATHLIB_PROJECT"
    )
    for item in items:
        if not run_slow and "slow_build" in item.keywords:
            item.add_marker(skip_slow)
        if not mathlib_proj and "mathlib" in item.keywords:
            item.add_marker(skip_mathlib)


@pytest.fixture(scope="session")
def repo_root() -> Path:
    return REPO_ROOT


@pytest.fixture(scope="session")
def strict_mode(request: pytest.FixtureRequest) -> bool:
    return bool(request.config.getoption("--e2e-strict"))


@pytest.fixture(scope="session")
def require_versions(request: pytest.FixtureRequest) -> tuple[str, ...]:
    raw = str(request.config.getoption("--require-versions") or "")
    versions: list[str] = []
    for part in raw.split(","):
        token = part.strip()
        if token:
            versions.append(normalize_toolchain_str(token))
    return tuple(versions)


@pytest.fixture(scope="session")
def target_registry(
    request: pytest.FixtureRequest,
    repo_root: Path,
    require_versions: tuple[str, ...],
) -> TargetRegistry:
    explicit = str(request.config.getoption("--leaner-targets") or "")
    return TargetRegistry.discover(
        repo_root=repo_root,
        explicit_targets=explicit,
        require_versions=require_versions,
    )


@pytest.fixture
def hermetic_env(tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> HermeticEnv:
    env = HermeticEnv.create(tmp_path)
    env.apply_monkeypatch(monkeypatch)
    return env


@pytest.fixture
def isolated_work(hermetic_env: HermeticEnv) -> Path:
    return hermetic_env.work_dir


@pytest.fixture
def real_toolchains(
    target_registry: TargetRegistry,
    strict_mode: bool,
    require_versions: tuple[str, ...],
) -> list[ToolchainTarget]:
    missing = target_registry.missing_required(require_versions)
    if strict_mode and missing:
        pytest.fail(
            f"[e2e-strict] missing required real Leaner toolchains: {', '.join(missing)}",
            pytrace=False,
        )
    return [
        target_registry.leaner_targets[v]
        for v in target_registry.available_versions()
    ]


@pytest.fixture
def synthetic_toolchains(tmp_path: Path) -> dict[str, ToolchainTarget]:
    targets: dict[str, ToolchainTarget] = {}
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0", "v4.32.0"):
        root = make_fake_toolchain(tmp_path / "synthetic" / ver, ver)
        targets[ver] = ToolchainTarget.from_root(
            root,
            version=ver,
            is_synthetic=True,
            source="synthetic",
        )
    return targets


@pytest.fixture(scope="session")
def mathlib_project(request: pytest.FixtureRequest) -> Path | None:
    raw = str(request.config.getoption("--mathlib-project") or "").strip()
    if not raw:
        return None
    return Path(raw).expanduser().resolve()
