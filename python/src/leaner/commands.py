"""The `leaner` command's `check` and `build`, and Lake, as functions.

The checkers in `batch` and `tactic` take proofs as text from a program. These
take what the command takes, files and a Lake project, and run it:

    from leaner import build, check_files, lake

    report = check_files("Solutions/")
    print(report.summary)                      # 2 of 4 correct, 1 wrong, 1 incomplete
    for verdict in report.wrong:
        print(verdict.id, verdict.failure_reason)

    lake("exe", "cache", "get", project="~/project")
    build(project="~/project")

`check_files` runs `leaner check --json` rather than reading the files here, so
that Lean parses their imports, and the files that share them are grouped and
checked, exactly as from a terminal.
"""

from __future__ import annotations

import json
import os
import shutil
import subprocess
from collections.abc import Iterable
from dataclasses import dataclass
from pathlib import Path

from .binary import LeanerEnv, find_binary, find_project, lake_for, turbo_prefix
from .errors import LeanerError, LeanerNotFound, LeanerProtocolError, LeanerUsageError
from .results import CheckResult


def _outcome(result: CheckResult) -> str:
    """As the command's report sorts a verdict: a proof that is refused or past its time is wrong, and
    one Lean accepts with `sorry` is incomplete."""
    if result.timeout or not result.ok:
        return "wrong"
    return "incomplete" if result.used_sorry else "correct"


@dataclass(frozen=True, slots=True)
class CheckReport:
    """What `leaner check` reports: one verdict per file, or per proof of a list."""

    #: Every verdict, sorted by `id`: a file's path as it was given, or a proof's id in its list.
    results: list[CheckResult]

    def _with(self, outcome: str) -> list[CheckResult]:
        return [r for r in self.results if _outcome(r) == outcome]

    @property
    def correct(self) -> list[CheckResult]:
        """Accepted by Lean, without `sorry`."""
        return self._with("correct")

    @property
    def incomplete(self) -> list[CheckResult]:
        """Accepted by Lean, with `sorry`."""
        return self._with("incomplete")

    @property
    def wrong(self) -> list[CheckResult]:
        """Refused: an error, a statement other than the one asked, or a proof past its time."""
        return self._with("wrong")

    @property
    def all_correct(self) -> bool:
        """Every proof is correct, which is when `leaner check` exits with 0."""
        return all(_outcome(r) == "correct" for r in self.results)

    @property
    def summary(self) -> str:
        """The last line of the command's report, without its time: `2 of 4 correct, 1 wrong, 1 incomplete`."""
        parts = [f"{len(self.correct)} of {len(self.results)} correct"]
        if self.wrong:
            parts.append(f"{len(self.wrong)} wrong")
        if self.incomplete:
            parts.append(f"{len(self.incomplete)} incomplete")
        return ", ".join(parts)


def check_files(
    paths: str | Path | Iterable[str | Path],
    *,
    jobs: int | None = None,
    timeout_s: int = 60,
    deadline_ms: int | None = None,
    spares: int | None = None,
    strict: bool = False,
    stop_at_first_error: bool = False,
    block_helpers: int | None = None,
    header_cache: int | None = None,
    snapshot: str | Path | None = None,
    snapshot_in_memory: bool = False,
    native_tactics: str | Path | None = None,
    prebuild_search: bool = False,
    imports: str | None = None,
    binary: str | Path | None = None,
    project: str | Path | None = None,
    launcher: tuple[str, ...] = (),
) -> CheckReport:
    """Check Lean files, folders of them and proof lists (`.jsonl`), as `leaner check` does.

    Each `.lean` file is checked on its own, with its own imports; a folder means every `.lean` file
    in it and in its subfolders. `jobs`, `timeout_s`, `strict` and `imports` are the command's `--jobs`,
    `--timeout`, `--strict` and `--imports`: `imports` names the modules the proofs of a list are checked
    against, Mathlib by default.

    The imports are found as the command finds them: through `$LEAN_PATH`, or else in the Lake project
    the current directory is in. `project` names another project to take them from.

    Raises `LeanerError` when `leaner check` cannot check them all, which it says with its exit status 2
    (docs/cli.md lists the causes): imports that cannot be loaded, such as Mathlib outside a project that has
    it, a checking engine that could not be run, stopped before it answered or had no worker left to check
    them, a proof list that does not exist or has a line that is not JSON, or two proofs with one id.
    """
    if isinstance(paths, (str, os.PathLike)):
        paths = [paths]
    # `~` is the shell's to expand, and no shell reads these.
    inputs = [os.path.expanduser(os.fspath(p)) for p in paths]
    if not inputs:
        raise LeanerUsageError("check_files needs at least one file, folder or proof list")
    if jobs is not None and jobs < 1:
        raise LeanerUsageError("jobs must be at least 1")
    if timeout_s < 1:
        raise LeanerUsageError("timeout_s must be at least 1")
    for name, val in (
        ("deadline_ms", deadline_ms),
        ("spares", spares),
        ("block_helpers", block_helpers),
        ("header_cache", header_cache),
    ):
        if val is not None and val < 0:
            raise LeanerUsageError(f"{name} must not be negative")
    # The command reads an argument that starts with `-` as an option.
    inputs = [os.path.join(".", p) if p.startswith("-") else p for p in inputs]
    args = ["leaner", "check", "--json", "--timeout", str(timeout_s)]
    if jobs is not None:
        args += ["--jobs", str(jobs)]
    if deadline_ms is not None:
        args += ["--deadline-ms", str(deadline_ms)]
    if spares is not None:
        args += ["--spares", str(spares)]
    if strict:
        args.append("--strict")
    if stop_at_first_error:
        args.append("--stop-at-first-error")
    if block_helpers is not None:
        args += ["--block-helpers", str(block_helpers)]
    if header_cache is not None:
        args += ["--header-cache", str(header_cache)]
    if snapshot is not None:
        args += ["--snapshot", os.fspath(snapshot)]
    if snapshot_in_memory:
        args.append("--snapshot-in-memory")
    if native_tactics is not None:
        args += ["--native-tactics", os.fspath(native_tactics)]
    if prebuild_search:
        args.append("--prebuild-search")
    if imports is not None:
        args += ["--imports", imports]

    env = LeanerEnv.locate(binary, project=project, launcher=launcher)
    environ = env.environ()
    if project is not None and env.lean_path is None:
        raise LeanerError(
            f"`lake env` gave no LEAN_PATH in {env.project}, so its packages cannot be imported: "
            f"is it a Lake project of this toolchain?"
        )
    # In the caller's directory, not the project's: the paths are relative to it, and so are the ids.
    proc = subprocess.run(
        (*env.launcher, str(env.binary), *turbo_prefix(env.binary), *args, *inputs),
        stdin=subprocess.DEVNULL, capture_output=True, text=True, encoding="utf-8", env=environ,
    )
    said = proc.stderr.strip()
    if proc.returncode == 2:
        raise LeanerError(said or "`leaner check` could not check these files")
    if proc.returncode not in (0, 1):
        raise LeanerError(f"`leaner check` exited with status {proc.returncode}: {said[:500]}")
    results = []
    for line in proc.stdout.split("\n"):
        if not line.strip():
            continue
        try:
            row = json.loads(line)
        except json.JSONDecodeError as exc:
            raise LeanerProtocolError(f"`leaner check` wrote a line that is not JSON: {line[:200]}") from exc
        if isinstance(row, dict):
            results.append(CheckResult.from_json(row))
    report = CheckReport(sorted(results, key=lambda r: r.id))
    if report.all_correct != (proc.returncode == 0):
        # The outcomes above restate the command's; were they to part from it, a proof it counts as
        # wrong could be returned as correct.
        raise LeanerError(
            f"`leaner check` exited with status {proc.returncode}, which its verdicts do not explain "
            f"({report.summary})"
        )
    return report


def lake(
    *args: str | Path,
    project: str | Path | None = None,
    binary: str | Path | None = None,
    launcher: tuple[str, ...] = (),
    capture: bool = False,
) -> subprocess.CompletedProcess[str]:
    """Run `lake ARGS` with the Lake of the Leaner toolchain, and return the finished process.

    It runs in `project`, or in the Lake project the current directory is in, or else in the current
    directory. Lake's output goes to the terminal; with `capture=True` it is kept, as text, in the
    result's `stdout` and `stderr`. A command that fails is an ordinary result: read `returncode`.
    """
    if project is not None:
        cwd: Path | None = Path(project).expanduser().resolve()
        if not cwd.is_dir():
            raise LeanerUsageError(f"project {cwd} is not a folder")
    else:
        cwd = find_project()
    engine = find_binary(binary, project=cwd)
    tool = lake_for(engine)
    if not launcher and shutil.which(tool) is None:
        raise LeanerNotFound(f"no `lake` beside {engine}, nor on $PATH")
    return subprocess.run(
        (*launcher, tool, *(os.fspath(a) for a in args)),
        cwd=cwd, capture_output=capture, text=True, encoding="utf-8",
    )


def build(
    *args: str | Path,
    project: str | Path | None = None,
    binary: str | Path | None = None,
    launcher: tuple[str, ...] = (),
    capture: bool = False,
) -> subprocess.CompletedProcess[str]:
    """`leaner build`: `lake build ARGS` with Leaner's Lake, which compiles files sharing Mathlib
    in processes that loaded it once. `build("--fresh")` builds as Lean's Lake does. The other
    arguments, and the result, are those of `lake`."""
    return lake("build", *args, project=project, binary=binary, launcher=launcher, capture=capture)


def snapshot(
    output: str | Path,
    *,
    imports: str = "Mathlib",
    tactics: bool = False,
    multi_file: bool = False,
    prebuild_search: bool = False,
    native_tactics: str | Path | None = None,
    binary: str | Path | None = None,
    project: str | Path | None = None,
    launcher: tuple[str, ...] = (),
    capture: bool = False,
) -> subprocess.CompletedProcess[str]:
    """`leaner snapshot`: save a header snapshot of `imports` to `output` for fast startup.

    A snapshot serves checks with the same `imports`; with `tactics`, it is saved for tactic servers,
    which import a module of their own as well."""
    args = ["leaner", "snapshot", os.path.expanduser(os.fspath(output)), "--imports", imports]
    if tactics:
        args.append("--tactics")
    if multi_file:
        args.append("--multi-file")
    if prebuild_search:
        args.append("--prebuild-search")
    if native_tactics is not None:
        args += ["--native-tactics", os.fspath(native_tactics)]
    env = LeanerEnv.locate(binary, project=project, launcher=launcher)
    return subprocess.run(
        (*env.launcher, str(env.binary), *turbo_prefix(env.binary), *args),
        stdin=subprocess.DEVNULL, capture_output=capture, text=True, encoding="utf-8", env=env.environ(),
    )


def doctor(
    *,
    binary: str | Path | None = None,
    project: str | Path | None = None,
    launcher: tuple[str, ...] = (),
    capture: bool = False,
) -> subprocess.CompletedProcess[str]:
    """`leaner doctor`: check the toolchain, PATH, Lake project and engine setup."""
    env = LeanerEnv.locate(binary, project=project, launcher=launcher)
    cwd = Path(project).expanduser().resolve() if project is not None else None
    return subprocess.run(
        (*env.launcher, str(env.binary), *turbo_prefix(env.binary), "leaner", "doctor"),
        cwd=cwd, stdin=subprocess.DEVNULL, capture_output=capture, text=True, encoding="utf-8", env=env.environ(),
    )
