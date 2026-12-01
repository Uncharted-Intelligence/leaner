"""Toolchain target discovery, version normalization, and strict/skip gating."""

from __future__ import annotations

import json
import os
import re
import subprocess
from dataclasses import dataclass, field
from pathlib import Path
from typing import Any, Mapping, Sequence

import pytest

_TOOLCHAIN_RE = re.compile(r"^v?(\d+)\.(\d+)\.(\d+)(?:-([0-9A-Za-z][0-9A-Za-z.-]*))?$")
_LEAN_VERSION_OUT_RE = re.compile(r"Lean \(version ([^\s,)]+)")
_MIN_VERSION_KEY = (4, 33, 0, 1, ())


def normalize_toolchain_str(raw: str) -> str:
    """Normalize a Lean toolchain string to canonical ``v<major>.<minor>.<patch>[-suffix]``.

    Mirrors the ``PROJECT.md`` interface contract:
    - Trims leading/trailing whitespace and CR/LF.
    - Rejects empty strings, multi-line/internal whitespace, and unsupported channels
      (``nightly-*``, ``pr-release-*``, etc.).
    - Strips an optional ``leanprover/lean4:`` prefix.
    - Prepends ``v`` when missing.
    """
    if not isinstance(raw, str):
        raise ValueError(f"unsupported or invalid Lean toolchain string: {raw!r}")
    text = raw.strip()
    if not text or any(ch.isspace() for ch in text):
        raise ValueError(f"unsupported or invalid Lean toolchain string: {raw!r}")
    if text.startswith("leanprover/lean4:"):
        text = text[len("leanprover/lean4:") :]
    if not text or text.startswith(
        (
            "nightly-",
            "leanprover/lean4-nightly:",
            "pr-release-",
            "leanprover/lean4-pr-releases:",
        )
    ):
        raise ValueError(f"unsupported or invalid Lean toolchain string: {raw!r}")
    match = _TOOLCHAIN_RE.fullmatch(text)
    if not match:
        raise ValueError(f"unsupported or invalid Lean toolchain string: {raw!r}")
    major, minor, patch = int(match.group(1)), int(match.group(2)), int(match.group(3))
    suffix = match.group(4)
    if suffix is not None:
        parts = suffix.split(".")
        if any(not part for part in parts):
            raise ValueError(f"unsupported or invalid Lean toolchain string: {raw!r}")
        return f"v{major}.{minor}.{patch}-{suffix}"
    return f"v{major}.{minor}.{patch}"


def parse_lean_semver(ver: str) -> tuple[int, int, int, str]:
    """Return ``(major, minor, patch, suffix)`` for a valid toolchain string."""
    norm = normalize_toolchain_str(ver)
    match = _TOOLCHAIN_RE.fullmatch(norm)
    assert match is not None
    return (
        int(match.group(1)),
        int(match.group(2)),
        int(match.group(3)),
        match.group(4) or "",
    )


def version_sort_key(ver: str) -> tuple[int, int, int, int, tuple[tuple[int, int, str], ...]]:
    """Semver sort key ordering pre-releases before final releases."""
    major, minor, patch, suffix = parse_lean_semver(ver)
    if not suffix:
        return (major, minor, patch, 1, ())
    pre_key = tuple(
        (0, int(part), "") if (part.isascii() and part.isdigit()) else (1, 0, part)
        for part in suffix.split(".")
    )
    return (major, minor, patch, 0, pre_key)


def is_supported_lean_version(ver: str) -> bool:
    """Return True iff *ver* normalizes to a Lean release ``>= v4.33.0``."""
    try:
        key = version_sort_key(ver)
    except ValueError:
        return False
    return key >= _MIN_VERSION_KEY


def _is_executable_file(path: Path) -> bool:
    return path.is_file() and os.access(path, os.X_OK)


def _probe_lean_version(lean_bin: Path) -> str:
    try:
        proc = subprocess.run(
            [str(lean_bin), "--version"],
            capture_output=True,
            text=True,
            timeout=10,
        )
    except (OSError, subprocess.SubprocessError) as exc:
        raise ValueError(f"failed to run {lean_bin} --version: {exc}") from exc
    if proc.returncode != 0:
        raise ValueError(
            f"{lean_bin} --version exited with {proc.returncode}: {proc.stderr.strip()}"
        )
    match = _LEAN_VERSION_OUT_RE.search(proc.stdout)
    if not match:
        raise ValueError(f"could not parse Lean version from output: {proc.stdout!r}")
    return normalize_toolchain_str(match.group(1))


def _resolve_root_candidate(candidate: Path) -> Path:
    path = candidate.expanduser().resolve()
    if path.is_file() and path.name in ("lean", "leaner", "lake") and path.parent.name == "bin":
        return path.parent.parent
    return path


@dataclass(frozen=True)
class ToolchainTarget:
    """A discovered or synthetic Lean / Leaner toolchain installation."""

    version: str
    root: Path
    lean: Path
    leaner: Path | None = None
    lake: Path | None = None
    is_synthetic: bool = False
    source: str = ""

    @classmethod
    def from_root(
        cls,
        root: Path,
        *,
        version: str | None = None,
        is_synthetic: bool = False,
        source: str = "",
    ) -> ToolchainTarget:
        resolved_root = _resolve_root_candidate(root)
        lean = resolved_root / "bin" / "lean"
        if not _is_executable_file(lean):
            raise ValueError(f"missing executable lean binary at {lean}")
        norm_ver = (
            normalize_toolchain_str(version)
            if version is not None
            else _probe_lean_version(lean)
        )
        leaner_bin = resolved_root / "bin" / "leaner"
        lake_bin = resolved_root / "bin" / "lake"
        return cls(
            version=norm_ver,
            root=resolved_root,
            lean=lean,
            leaner=leaner_bin if _is_executable_file(leaner_bin) else None,
            lake=lake_bin if _is_executable_file(lake_bin) else None,
            is_synthetic=is_synthetic,
            source=source,
        )


def _parse_explicit_targets(raw: str) -> list[tuple[str | None, Path]]:
    text = raw.strip()
    if not text:
        return []
    entries: list[tuple[str | None, Path]] = []
    if text.startswith("{"):
        data = json.loads(text)
        if not isinstance(data, dict):
            raise ValueError("--leaner-targets JSON must be an object mapping version -> path")
        for ver, path_str in data.items():
            if not isinstance(ver, str) or not isinstance(path_str, str):
                raise ValueError("--leaner-targets JSON keys and values must be strings")
            entries.append((normalize_toolchain_str(ver), Path(path_str)))
        return entries

    for token in re.split(r"[,\n]+", text):
        item = token.strip()
        if not item:
            continue
        if "=" in item:
            ver_part, path_part = item.split("=", 1)
            entries.append((normalize_toolchain_str(ver_part), Path(path_part.strip())))
        else:
            entries.append((None, Path(item)))
    return entries


def _safe_try_target(
    root: Path,
    *,
    version: str | None = None,
    is_synthetic: bool = False,
    source: str = "",
) -> ToolchainTarget | None:
    try:
        return ToolchainTarget.from_root(
            root,
            version=version,
            is_synthetic=is_synthetic,
            source=source,
        )
    except ValueError:
        return None


@dataclass
class TargetRegistry:
    """Registry of real Leaner toolchains, stock upstream Lean, and elan toolchains."""

    leaner_targets: dict[str, ToolchainTarget] = field(default_factory=dict)
    upstream_targets: dict[str, ToolchainTarget] = field(default_factory=dict)
    elan_targets: dict[str, ToolchainTarget] = field(default_factory=dict)
    require_versions: tuple[str, ...] = ()

    @classmethod
    def discover(
        cls,
        *,
        repo_root: Path,
        explicit_targets: str = "",
        environ: Mapping[str, str] | None = None,
        elan_home: Path | None = None,
        require_versions: Sequence[str] = (),
    ) -> TargetRegistry:
        env = os.environ if environ is None else environ
        norm_req = tuple(
            normalize_toolchain_str(v) for v in require_versions if str(v).strip()
        )
        leaner_targets: dict[str, ToolchainTarget] = {}
        upstream_targets: dict[str, ToolchainTarget] = {}
        elan_targets: dict[str, ToolchainTarget] = {}

        def add_leaner(target: ToolchainTarget | None) -> None:
            if target is not None and target.version not in leaner_targets:
                leaner_targets[target.version] = target

        def add_upstream(target: ToolchainTarget | None) -> None:
            if target is not None and target.version not in upstream_targets:
                upstream_targets[target.version] = target

        # 1. Explicit --leaner-targets / LEANER_E2E_TARGETS
        raw_explicit = explicit_targets.strip() or env.get("LEANER_E2E_TARGETS", "").strip()
        if raw_explicit:
            for ver_hint, path_val in _parse_explicit_targets(raw_explicit):
                add_leaner(
                    _safe_try_target(
                        path_val,
                        version=ver_hint,
                        source="explicit",
                    )
                )

        # 2. repo_root / build / versions / <ver> / build / release / stage1
        versions_dir = repo_root / "build" / "versions"
        if versions_dir.is_dir():
            for entry in sorted(versions_dir.iterdir()):
                if not entry.is_dir():
                    continue
                stage1 = entry / "build" / "release" / "stage1"
                if (stage1 / "bin" / "lean").is_file():
                    ver_hint: str | None = None
                    try:
                        ver_hint = normalize_toolchain_str(entry.name)
                    except ValueError:
                        ver_hint = None
                    add_leaner(
                        _safe_try_target(
                            stage1,
                            version=ver_hint,
                            source="build/versions",
                        )
                    )

        # 3. $LEANER_HOME/toolchains/<ver> (or ~/.leaner/toolchains/<ver>)
        leaner_home = Path(
            env.get("LEANER_HOME") or (Path(env.get("HOME") or Path.home()) / ".leaner")
        ).expanduser()
        tc_dir = leaner_home / "toolchains"
        if tc_dir.is_dir():
            for entry in sorted(tc_dir.iterdir()):
                if not entry.is_dir():
                    continue
                ver_hint = None
                try:
                    ver_hint = normalize_toolchain_str(entry.name)
                except ValueError:
                    ver_hint = None
                add_leaner(
                    _safe_try_target(
                        entry,
                        version=ver_hint,
                        source="leaner_home",
                    )
                )

        # 4. $LEANER_STAGE and repo_root / compiler / build / release / stage1
        leaner_stage = env.get("LEANER_STAGE", "").strip()
        if leaner_stage:
            add_leaner(_safe_try_target(Path(leaner_stage), source="LEANER_STAGE"))
        in_tree_stage1 = repo_root / "compiler" / "build" / "release" / "stage1"
        if (in_tree_stage1 / "bin" / "lean").is_file():
            add_leaner(_safe_try_target(in_tree_stage1, source="compiler/stage1"))

        # Discover elan toolchains
        resolved_elan = (
            elan_home
            or Path(env.get("ELAN_HOME") or (Path(env.get("HOME") or Path.home()) / ".elan"))
        ).expanduser()
        elan_tc_dir = resolved_elan / "toolchains"
        if elan_tc_dir.is_dir():
            for entry in sorted(elan_tc_dir.iterdir()):
                if not entry.is_dir():
                    continue
                dir_name = entry.name
                stripped = (
                    dir_name[len("leanprover--lean4---") :]
                    if dir_name.startswith("leanprover--lean4---")
                    else dir_name
                )
                try:
                    ver_hint = normalize_toolchain_str(stripped)
                except ValueError:
                    continue
                target = _safe_try_target(entry, version=ver_hint, source="elan")
                if target is not None and target.version not in elan_targets:
                    elan_targets[target.version] = target

        # Discover stock upstream Lean targets
        # 1. repo_root / build / upstream / *
        upstream_dir = repo_root / "build" / "upstream"
        if upstream_dir.is_dir():
            for entry in sorted(upstream_dir.iterdir()):
                if not entry.is_dir():
                    continue
                try:
                    ver_hint = normalize_toolchain_str(entry.name)
                except ValueError:
                    ver_hint = None
                for cand in (entry, entry / "stage1", entry / "build" / "release" / "stage1"):
                    t = _safe_try_target(cand, version=ver_hint, source="build/upstream")
                    if t is not None:
                        add_upstream(t)
                        break

        # 2. repo_root / build / versions / * / upstream
        if versions_dir.is_dir():
            for entry in sorted(versions_dir.iterdir()):
                if not entry.is_dir():
                    continue
                up_root = entry / "upstream"
                if not up_root.is_dir():
                    continue
                try:
                    ver_hint = normalize_toolchain_str(entry.name)
                except ValueError:
                    ver_hint = None
                for cand in (
                    up_root,
                    up_root / "stage1",
                    up_root / "build" / "release" / "stage1",
                ):
                    t = _safe_try_target(
                        cand,
                        version=ver_hint,
                        source="build/versions/upstream",
                    )
                    if t is not None:
                        add_upstream(t)
                        break

        # 3. Exact supported matches from elan_targets
        for ver, target in elan_targets.items():
            if is_supported_lean_version(ver):
                add_upstream(target)

        return cls(
            leaner_targets=leaner_targets,
            upstream_targets=upstream_targets,
            elan_targets=elan_targets,
            require_versions=norm_req,
        )

    def get_leaner(self, ver: str) -> ToolchainTarget | None:
        try:
            norm = normalize_toolchain_str(ver)
        except ValueError:
            return None
        return self.leaner_targets.get(norm)

    def get_upstream(self, ver: str) -> ToolchainTarget | None:
        try:
            norm = normalize_toolchain_str(ver)
        except ValueError:
            return None
        return self.upstream_targets.get(norm)

    def available_versions(self) -> list[str]:
        return sorted(self.leaner_targets.keys(), key=version_sort_key)

    def missing_required(self, versions: Sequence[str] | None = None) -> list[str]:
        reqs = self.require_versions if versions is None else versions
        missing: list[str] = []
        for raw in reqs:
            norm = normalize_toolchain_str(raw)
            if norm not in self.leaner_targets:
                missing.append(norm)
        return missing


def strict_or_skip(
    request_or_config: pytest.FixtureRequest | pytest.Config | Any,
    condition_ok: bool,
    reason: str,
) -> None:
    """Return cleanly if *condition_ok*; otherwise fail in strict mode or skip."""
    if condition_ok:
        return
    config = getattr(request_or_config, "config", request_or_config)
    strict = False
    if config is not None and hasattr(config, "getoption"):
        try:
            strict = bool(config.getoption("--e2e-strict"))
        except (ValueError, AttributeError):
            strict = False
    if not strict:
        strict = os.environ.get("LEANER_E2E_STRICT", "").strip().lower() in (
            "1",
            "true",
            "yes",
        )
    if strict:
        pytest.fail(f"[e2e-strict] {reason}", pytrace=False)
    pytest.skip(reason)
