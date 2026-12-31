"""Finding Leaner, and giving it an environment Mathlib resolves in.

Every consumer has to solve the same two problems: where the engine is, and how
to run it so that `import Mathlib` works. The second is the awkward one: the
engine needs `LEAN_PATH` pointing at Mathlib's build and every package it depends
on, which is what `lake env` sets up. :class:`LeanerEnv` asks `lake` once,
caches the resulting `LEAN_PATH`, and passes it directly afterwards, since a
tactic-server pool starts one process per search thread.

The engine is Leaner's `lean --turbo`. A binary named `lean` is given `--turbo`;
anything else, such as a wrapper script of your own, is run as it is.
"""

from __future__ import annotations

import json
import os
import re
import shutil
import subprocess
import sys
import threading
from dataclasses import dataclass, field
from pathlib import Path

from .errors import LeanerError, LeanerNotFound

#: Where a built `lean` sits in a checkout of Leaner.
_BUILD_REL = Path("compiler") / "build" / "release" / "stage1" / "bin" / "lean"
_VERSIONS_DIR_REL = Path("build") / "versions"
_VERSION_RE = re.compile(r"v?([0-9]+)\.([0-9]+)\.([0-9]+)(?:-([A-Za-z0-9._-]+))?\Z")
_LEAN_VERSION_OUT_RE = re.compile(r"Lean \(version ([^,\s)]+)")
_MIN_VERSION_KEY = (4, 33, 0, 1, ())
_LAKE_ENV_VARS = (
    "LAKE_HOME",
    "LEAN_SYSROOT",
    "ELAN_TOOLCHAIN",
    "LAKE",
    "LEAN_TOOLCHAIN",
    "LEANER_LEAN",
    "PATH",
)

_CACHE_LOCK = threading.Lock()
_VERSION_RAW_CACHE: dict[tuple[str, tuple[int, ...]], str | None] = {}
_LEAN_PATH_CACHE: dict[
    tuple[str, str, tuple[tuple[str, str | None], ...]],
    tuple[tuple[tuple[int, ...] | None, ...], str],
] = {}


def _stat_stamp(path: Path) -> tuple[int, ...] | None:
    try:
        st = path.stat()
    except OSError:
        return None
    return (st.st_dev, st.st_ino, st.st_size, st.st_mtime_ns, st.st_ctime_ns)


def _project_env_stamp(lake_path: str, project: Path) -> tuple[tuple[int, ...] | None, ...]:
    lake_file = Path(lake_path)
    return (
        _stat_stamp(lake_file) if lake_file.is_absolute() or os.sep in lake_path else None,
        _stat_stamp(project / "lakefile.toml"),
        _stat_stamp(project / "lakefile.lean"),
        _stat_stamp(project / "lake-manifest.json"),
        _stat_stamp(project / "lean-toolchain"),
        _stat_stamp(project / ".lake" / "package-overrides.json"),
        _stat_stamp(project / ".lake" / "lakefile.olean"),
    )


def clear_caches() -> None:
    """Clear process-level binary-version and `LEAN_PATH` resolution caches."""
    with _CACHE_LOCK:
        _VERSION_RAW_CACHE.clear()
        _LEAN_PATH_CACHE.clear()


def leaner_home() -> Path:
    """The Leaner installation directory: `$LEANER_HOME`, else the installation of the `leaner` on `$PATH` (the
    folder above its `bin/`, when that folder holds `toolchains/`, as `install.sh` lays it out), else `~/.leaner`.
    Without the second, an installation outside `~/.leaner` was found only while `$LEANER_HOME` named it."""
    if os.environ.get("LEANER_HOME"):
        return Path(os.environ["LEANER_HOME"]).expanduser()
    command = shutil.which("leaner")
    if command:
        try:
            installed = Path(command).resolve().parent.parent
        except OSError:
            installed = None
        if installed is not None and (installed / "toolchains").is_dir():
            return installed
    return (Path.home() / ".leaner").expanduser()


def _is_executable_file(path: Path) -> bool:
    return path.is_file() and os.access(path, os.X_OK)


def _parse_toolchain(
    raw: str, *, source: str = "toolchain specification"
) -> tuple[str, tuple[int, int, int, int, tuple[tuple[int, int, str], ...]]]:
    text = raw.strip(" \t\r\n")
    if not text:
        raise LeanerNotFound(
            f"empty toolchain specification in {source} (Leaner requires Lean >= v4.33.0, e.g. v4.35.0)"
        )
    if "\n" in text or "\r" in text:
        raise LeanerNotFound(
            f"malformed Lean toolchain {raw!r} (from {source}): expected a single-line version like v4.35.0"
        )
    if text.startswith("leanprover/lean4:"):
        text = text[len("leanprover/lean4:"):]
    if text.startswith((
        "nightly-",
        "leanprover/lean4-nightly:",
        "pr-release-",
        "leanprover/lean4-pr-releases:",
    )):
        raise LeanerNotFound(
            f"unsupported toolchain channel {raw!r} (from {source}): "
            "Leaner requires a released Lean version >= v4.33.0"
        )
    match = _VERSION_RE.fullmatch(text)
    if not match:
        raise LeanerNotFound(
            f"malformed Lean toolchain {raw!r} (from {source}): "
            "expected a version like v4.35.0 (minimum supported is v4.33.0)"
        )
    maj, min_, pat = int(match.group(1)), int(match.group(2)), int(match.group(3))
    suf = match.group(4)
    if suf is not None:
        parts = suf.split(".")
        if any(not part for part in parts):
            raise LeanerNotFound(
                f"malformed Lean toolchain {raw!r} (from {source}): "
                "invalid pre-release suffix (minimum supported is v4.33.0)"
            )
        pre_key = tuple(
            (0, int(part), "") if (part.isascii() and part.isdigit()) else (1, 0, part)
            for part in parts
        )
        key = (maj, min_, pat, 0, pre_key)
        norm = f"v{maj}.{min_}.{pat}-{suf}"
    else:
        key = (maj, min_, pat, 1, ())
        norm = f"v{maj}.{min_}.{pat}"
    if key < _MIN_VERSION_KEY:
        raise LeanerNotFound(
            f"Lean version {norm!r} (from {source}) is below the minimum supported version v4.33.0"
        )
    return norm, key


def normalize_toolchain(raw: str) -> str:
    """Normalize and validate a `lean-toolchain` string (`>= v4.33.0`)."""
    norm, _ = _parse_toolchain(raw)
    return norm


def find_project(start: str | Path | None = None) -> Path | None:
    """Walk up from `start` looking for a Lake project, whose `lake env` gives Mathlib's `LEAN_PATH`."""
    here = Path(start or Path.cwd()).resolve()
    for candidate in (here, *here.parents):
        if (candidate / "lakefile.lean").is_file() or (candidate / "lakefile.toml").is_file():
            return candidate
    return None


def find_toolchain_file(start: str | Path | None = None) -> Path | None:
    """Walk up from `start` (or cwd) looking for a `lean-toolchain` file."""
    here = Path(start).expanduser().resolve() if start is not None else Path.cwd().resolve()
    if here.is_file():
        here = here.parent
    for candidate in (here, *here.parents):
        tc = candidate / "lean-toolchain"
        if tc.is_file():
            return tc
    return None


def _checkout_roots(start: Path, *, include_cwd: bool = True) -> list[Path]:
    roots: list[Path] = []
    seen: set[Path] = set()
    if include_cwd:
        cwd = Path.cwd().resolve()
        anchors = (start,) if start == cwd else (start, cwd)
    else:
        anchors = (start,)
    for anchor in anchors:
        for candidate in (anchor, *anchor.parents):
            if candidate in seen:
                continue
            seen.add(candidate)
            if (candidate / "compiler" / "src" / "bin" / "leaner").is_file():
                roots.append(candidate)
    return roots


def _probe_binary_version_raw(binary: Path) -> str | None:
    stamp = _stat_stamp(binary)
    key = (str(binary), stamp) if stamp is not None else None
    if key is not None:
        with _CACHE_LOCK:
            if key in _VERSION_RAW_CACHE:
                return _VERSION_RAW_CACHE[key]
    try:
        out = subprocess.run(
            [str(binary), "--version"],
            capture_output=True,
            text=True,
            timeout=10,
        )
    except (OSError, subprocess.SubprocessError):
        return None
    raw: str | None = None
    if out.returncode == 0:
        match = _LEAN_VERSION_OUT_RE.search(out.stdout)
        if match:
            raw = match.group(1)
    if key is not None:
        with _CACHE_LOCK:
            _VERSION_RAW_CACHE[key] = raw
    return raw


def _binary_version(binary: Path) -> str | None:
    raw = _probe_binary_version_raw(binary)
    if raw is None:
        return None
    try:
        return normalize_toolchain(raw)
    except LeanerNotFound:
        return None


def _installed_toolchains(home: Path) -> list[tuple[str, tuple, Path]]:
    toolchains_dir = home / "toolchains"
    if not toolchains_dir.is_dir():
        return []
    found: list[tuple[str, tuple, Path]] = []
    for entry in toolchains_dir.iterdir():
        if not entry.is_dir():
            continue
        lean = entry / "bin" / "lean"
        if not _is_executable_file(lean):
            continue
        name = entry.name
        if not name.startswith("v"):
            continue
        try:
            norm, key = _parse_toolchain(name, source=str(entry))
        except LeanerNotFound:
            continue
        if norm != name:
            continue
        found.append((norm, key, lean.resolve()))
    found.sort(key=lambda item: item[1], reverse=True)
    return found


def _checkout_version_builds(root: Path) -> list[tuple[str, tuple, Path]]:
    versions_dir = root / _VERSIONS_DIR_REL
    if not versions_dir.is_dir():
        return []
    found: list[tuple[str, tuple, Path]] = []
    for entry in versions_dir.iterdir():
        if not entry.is_dir():
            continue
        lean = entry / "build" / "release" / "stage1" / "bin" / "lean"
        if not _is_executable_file(lean):
            continue
        name = entry.name
        if not name.startswith("v"):
            continue
        try:
            norm, key = _parse_toolchain(name, source=str(entry))
        except LeanerNotFound:
            continue
        if norm != name:
            continue
        found.append((norm, key, lean.resolve()))
    found.sort(key=lambda item: item[1], reverse=True)
    return found


def _resolve_version(
    version: str, start: Path, *, source: str, include_cwd: bool = True
) -> Path:
    for root in _checkout_roots(start, include_cwd=include_cwd):
        vbuild = root / _VERSIONS_DIR_REL / version / "build" / "release" / "stage1" / "bin" / "lean"
        if _is_executable_file(vbuild):
            return vbuild.resolve()
        cbuild = root / _BUILD_REL
        if _is_executable_file(cbuild) and _binary_version(cbuild) == version:
            return cbuild.resolve()
    home = leaner_home()
    installed = home / "toolchains" / version / "bin" / "lean"
    if _is_executable_file(installed):
        return installed.resolve()
    available = [name for name, _, _ in _installed_toolchains(home)]
    avail_text = ", ".join(available) if available else "(none)"
    raise LeanerNotFound(
        f"Leaner toolchain {version} (requested by {source}) is not installed at {installed}. "
        f"Installed toolchains in {home / 'toolchains'}: {avail_text}."
    )


def _checkout_build(start: Path, *, include_cwd: bool = True) -> Path | None:
    """The `lean` of a built Leaner checkout at or above `start`."""
    for root in _checkout_roots(start, include_cwd=include_cwd):
        built = root / _BUILD_REL
        if _is_executable_file(built):
            return built.resolve()
        versioned = _checkout_version_builds(root)
        if versioned:
            return versioned[0][2]
    return None


def _existing(path: str | Path, what: str) -> Path:
    p = Path(path).expanduser()
    if not p.is_file():
        raise LeanerNotFound(f"{what} {p}, which is not a file")
    return p.resolve()


def _toolchain_dir_supported(toolchain_dir: Path, lean: Path) -> bool:
    """Validate that a fallback toolchain directory (`current` or `PATH` sibling) is not `< v4.33.0`."""
    name = toolchain_dir.name
    if re.match(r"^(?:v?[0-9]|nightly-|pr-release-)", name):
        try:
            _parse_toolchain(name, source=str(toolchain_dir))
        except LeanerNotFound:
            return False
    manifest = toolchain_dir / "manifest.json"
    if manifest.is_file():
        try:
            raw_mv = json.loads(manifest.read_text(encoding="utf-8")).get("lean_version")
        except (OSError, ValueError):
            raw_mv = None
        if isinstance(raw_mv, str) and raw_mv.strip():
            try:
                _parse_toolchain(raw_mv, source=str(manifest))
            except LeanerNotFound:
                return False
    raw_ver = _probe_binary_version_raw(lean)
    if raw_ver is not None:
        try:
            _parse_toolchain(raw_ver, source=str(lean))
        except LeanerNotFound:
            return False
    return True


def _installed() -> Path | None:
    """The `lean` of an installed toolchain: beside `leaner` on `$PATH`, `$LEANER_HOME/current`,
    or the highest installed `>= v4.33.0` toolchain under `$LEANER_HOME/toolchains`."""
    command = shutil.which("leaner")
    if command:
        beside = Path(command).resolve().with_name("lean")
        if _is_executable_file(beside) and _toolchain_dir_supported(beside.parent.parent, beside):
            return beside
    home = leaner_home()
    lean = home / "current" / "bin" / "lean"
    if _is_executable_file(lean):
        resolved = lean.resolve()
        if _toolchain_dir_supported(resolved.parent.parent, resolved):
            return resolved
    toolchains = _installed_toolchains(home)
    if toolchains:
        return toolchains[0][2]
    return None


def find_binary(explicit: str | Path | None = None, *, project: str | Path | None = None) -> Path:
    """Locate Leaner's engine.

    In order: `explicit`, `$LEANER_LEAN`, `$LEANER_TOOLCHAIN`, the nearest `lean-toolchain`
    at or above `project` (or cwd), a local Leaner checkout build, then an installed toolchain.
    """
    if explicit is not None:
        return _existing(explicit, "no engine at")
    if os.environ.get("LEANER_LEAN"):
        return _existing(os.environ["LEANER_LEAN"], "$LEANER_LEAN points at")
    include_cwd = project is None
    start = Path(project).expanduser().resolve() if project is not None else Path.cwd().resolve()
    if start.is_file():
        start = start.parent
    env_toolchain = os.environ.get("LEANER_TOOLCHAIN")
    if env_toolchain:
        version, _ = _parse_toolchain(env_toolchain, source="$LEANER_TOOLCHAIN")
        return _resolve_version(
            version, start, source="$LEANER_TOOLCHAIN", include_cwd=include_cwd
        )
    tc_file = find_toolchain_file(start)
    if tc_file is not None:
        try:
            raw = tc_file.read_text(encoding="utf-8")
        except OSError as exc:
            raise LeanerNotFound(f"cannot read toolchain file {tc_file}: {exc}") from exc
        version, _ = _parse_toolchain(raw, source=str(tc_file))
        return _resolve_version(
            version, start, source=str(tc_file), include_cwd=include_cwd
        )
    found = _checkout_build(start, include_cwd=include_cwd) or _installed()
    if found:
        return Path(found).resolve()
    raise LeanerNotFound(
        "could not find Leaner. Install it (https://github.com/Uncharted-Intelligence/leaner#install), "
        "pass binary= with Leaner's `lean`, or set $LEANER_LEAN to it."
    )


def lake_for(binary: Path) -> str:
    """The `lake` of the toolchain `binary` belongs to, which reads the builds that toolchain made;
    `lake` on `$PATH` for a launcher outside a toolchain."""
    beside = binary.with_name("lake")
    return str(beside) if beside.is_file() else "lake"


def turbo_prefix(binary: Path) -> tuple[str, ...]:
    """The arguments a plain `lean` needs to run as the engine; none for a launcher."""
    if binary.name != "lean":
        return ()
    return (f"-j{os.environ.get('LEAN_NUM_THREADS', '2')}", "--turbo")


@dataclass
class LeanerEnv:
    """Where the binary is and what environment it needs.

    `launcher` prefixes the argv for running somewhere else -- `("srun",)`,
    `("ssh", "host")`, a container runtime. It is applied to every spawn.
    """

    binary: Path
    project: Path | None = None
    #: Prefix applied to every command; empty for a plain local run.
    launcher: tuple[str, ...] = ()
    #: Extra environment for the child, merged over the resolved one.
    extra_env: dict[str, str] = field(default_factory=dict)
    #: Whether the binary may be wrapped in `lake env` when `LEAN_PATH` cannot
    #: be resolved. `False` runs it bare, which is what a caller supplying their
    #: own binary and environment wants -- and what tests against a stand-in
    #: binary need, since there is no Lean to ask.
    use_lake_env: bool = True
    _lean_path: str | None = field(default=None, repr=False)
    _resolved: bool = field(default=False, repr=False)
    _resolve_lock: threading.Lock = field(
        default_factory=threading.Lock, repr=False, compare=False
    )

    @classmethod
    def locate(
        cls,
        binary: str | Path | None = None,
        *,
        project: str | Path | None = None,
        launcher: tuple[str, ...] = (),
        extra_env: dict[str, str] | None = None,
        use_lake_env: bool = True,
    ) -> LeanerEnv:
        proj = Path(project).expanduser().resolve() if project is not None else None
        if proj is not None and proj.is_file():
            proj = proj.parent
        found = find_binary(binary, project=proj)
        if proj is None and use_lake_env:
            proj = find_project()
        return cls(
            binary=found,
            project=proj,
            launcher=tuple(launcher),
            extra_env=dict(extra_env or {}),
            use_lake_env=use_lake_env,
        )

    def resolve(self) -> None:
        """Work out `LEAN_PATH` once, so no later spawn has to pay for `lake`.

        Cheap to call repeatedly; does nothing after the first success. Results
        are cached process-wide keyed by toolchain/project and validated against
        the lakefile, manifest, and toolchain mtimes. If `lake` cannot be reached
        the environment is left alone and commands fall back to `lake env`, which
        is slower but no less correct.
        """
        if self._resolved:
            return
        with self._resolve_lock:
            if self._resolved:
                return
            self._resolved = True
            if not self.use_lake_env:
                return
            if os.environ.get("LEAN_PATH"):
                self._lean_path = os.environ["LEAN_PATH"]
                return
            if self.project is None:
                return
            lake_cmd = lake_for(self.binary)
            resolved_lake = shutil.which(lake_cmd) or lake_cmd
            env_sig = tuple((k, os.environ.get(k)) for k in _LAKE_ENV_VARS)
            cache_key = (resolved_lake, str(self.project), env_sig)
            stamp = _project_env_stamp(resolved_lake, self.project)
            with _CACHE_LOCK:
                cached = _LEAN_PATH_CACHE.get(cache_key)
                if cached is not None and cached[0] == stamp:
                    self._lean_path = cached[1]
                    return
            try:
                out = subprocess.run(
                    [lake_cmd, "env", "printenv", "LEAN_PATH"],
                    # Paths as the file system names them, whatever the locale (B663).
                    cwd=self.project, capture_output=True, text=True, timeout=180,
                    encoding=sys.getfilesystemencoding(), errors="surrogateescape",
                )
            except (OSError, subprocess.SubprocessError):
                return
            if out.returncode == 0 and out.stdout.strip():
                lean_path = out.stdout.strip()
                self._lean_path = lean_path
                with _CACHE_LOCK:
                    _LEAN_PATH_CACHE[cache_key] = (stamp, lean_path)

    @property
    def lean_path(self) -> str | None:
        return self._lean_path

    def command(self, *args: str) -> tuple[str, ...]:
        """Full argv for running the engine with `args`.

        Uses `lake env` only when `LEAN_PATH` could not be resolved, so the
        common case is one process instead of two.
        """
        self.resolve()
        engine = (str(self.binary), *turbo_prefix(self.binary))
        if self._lean_path is not None or not self.use_lake_env:
            return (*self.launcher, *engine, *args)
        if self.project is None:
            raise LeanerError(
                "cannot resolve Mathlib's search path: no project directory found and "
                "$LEAN_PATH is unset. Pass project=... or run under `lake env`."
            )
        return (*self.launcher, lake_for(self.binary), "env", *engine, *args)

    def wrapped(self) -> bool:
        """Whether `command` runs the engine as the child of another process, a `launcher` or `lake env`, whose exit
        status shows a signal that ended the engine as one above 128: 128 plus its number, as a shell and Lean's own
        `IO.Process.wait` report it, or 255, as `ssh` reports a lost connection (B927)."""
        self.resolve()
        return bool(self.launcher) or (self._lean_path is None and self.use_lake_env)

    def environ(self) -> dict[str, str]:
        """Environment for the child process."""
        self.resolve()
        env = dict(os.environ)
        if self._lean_path is not None:
            env["LEAN_PATH"] = self._lean_path
        switch = "OBJC_DISABLE_INITIALIZE_FORK_SAFETY"
        if sys.platform == "darwin" and switch not in env and switch not in self.extra_env:
            # As the `leaner` command does: the engine's workers are forked from a process with threads, and on
            # macOS the Objective-C runtime aborts one that initializes a class, which system libraries do in them
            # (the resolver, at the first lookup of a host name that is not local). The second variable says that
            # it was added here: the engine removes both before it checks, as `lean` would not give them.
            env[switch] = "YES"
            env["LEANER_ADDED_FORK_SWITCH"] = "1"
        env.update(self.extra_env)
        return env

    @property
    def cwd(self) -> str | None:
        return str(self.project) if self.project is not None else None
