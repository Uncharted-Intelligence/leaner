"""`check_files`, `lake` and `build`, run against a stand-in toolchain.

`bin/lean` is `fake_lean_turbo.py`, which answers `leaner check --json` as the command does, and
`bin/lake` a script that says where it ran and with what. `tests/python_client.py`, at the root of
the repository, runs the same functions with a built Leaner.
"""

from __future__ import annotations

import json
import sys
from pathlib import Path

import pytest

from leaner import (
    CheckReport,
    LeanerError,
    LeanerNotFound,
    LeanerUsageError,
    build,
    check_files,
    lake,
)

FAKE = Path(__file__).with_name("fake_lean_turbo.py")

#: Lake as these functions need it: the search path of a project, and otherwise its directory and arguments.
LAKE = """#!/bin/sh
if [ "$*" = "env printenv LEAN_PATH" ]; then
  [ -f lakefile.toml ] || { echo "error: no configuration file" >&2; exit 1; }
  echo "$(pwd -P)/.lake/build/lib/lean"; exit 0
fi
echo "$(pwd -P)|$*"
if [ "$2" = "Broken" ]; then echo "error: build failed" >&2; exit 1; fi
"""

FILES = {
    "good.lean": "theorem two : 2 + 2 = 4 := by decide\n",
    "bad.lean": "theorem five : 2 + 2 = 5 := by BOOM\n",
    "stub.lean": "theorem later : 1 + 1 = 2 := by sorry\n",
    "nested/examples.lean": "example : 3 = 3 := rfl\n",
    ".lake/ignored.lean": "BOOM\n",
    "notes.txt": "not a proof\n",
}


@pytest.fixture
def lean(tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> Path:
    """The `lean` of a stand-in toolchain, with its `lake` beside it."""
    for variable in ("LEAN_PATH", "LEANER_LEAN", "LEANER_HOME", "LEANER_TOOLCHAIN"):
        monkeypatch.delenv(variable, raising=False)
    bin_dir = tmp_path / "toolchain" / "bin"
    bin_dir.mkdir(parents=True)
    (bin_dir / "lean").write_text(f'#!/bin/sh\nexec "{sys.executable}" "{FAKE}" "$@"\n')
    (bin_dir / "lake").write_text(LAKE)
    for tool in bin_dir.iterdir():
        tool.chmod(0o755)
    return bin_dir / "lean"


@pytest.fixture
def work(tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> Path:
    """A folder of files to check, which is the current directory."""
    folder = tmp_path / "work"
    for name, text in FILES.items():
        (folder / name).parent.mkdir(parents=True, exist_ok=True)
        (folder / name).write_text(text)
    monkeypatch.chdir(folder)
    return folder


def project(root: Path) -> Path:
    """A Lake project that has built the module `Demo`."""
    (root / ".lake/build/lib/lean").mkdir(parents=True)
    (root / ".lake/build/lib/lean/Demo.olean").write_text("")
    (root / "lakefile.toml").write_text('name = "demo"\n')
    return root


def ids(results) -> list[str]:
    return [r.id for r in results]


# ------------------------------------------------------------ check_files --
def test_a_folder_is_reported_file_by_file(lean: Path, work: Path) -> None:
    report = check_files(".", binary=lean)
    assert isinstance(report, CheckReport)
    assert ids(report.results) == ["bad.lean", "good.lean", "nested/examples.lean", "stub.lean"]
    assert ids(report.correct) == ["good.lean", "nested/examples.lean"]
    assert ids(report.incomplete) == ["stub.lean"]
    assert ids(report.wrong) == ["bad.lean"]
    assert report.wrong[0].failure_reason == "1:0: fake failure"
    assert not report.all_correct
    assert report.summary == "2 of 4 correct, 1 wrong, 1 incomplete"


def test_correct_files_make_a_correct_report(lean: Path, work: Path) -> None:
    report = check_files([Path("good.lean"), "nested"], binary=lean)
    assert ids(report.results) == ["good.lean", "nested/examples.lean"]
    assert report.all_correct
    assert report.summary == "2 of 2 correct"


def test_a_proof_past_its_time_is_wrong(lean: Path, work: Path) -> None:
    (work / "slow.lean").write_text("theorem slow : True := by HANG\n")
    report = check_files("slow.lean", binary=lean)
    assert ids(report.wrong) == ["slow.lean"] and report.wrong[0].timeout


def test_inputs_that_cannot_be_checked_are_wrong(lean: Path, work: Path) -> None:
    report = check_files(["missing.lean", "notes.txt"], binary=lean)
    assert [(r.id, r.failure_reason) for r in report.wrong] == [
        ("missing.lean", "no such file or directory"),
        ("notes.txt", "not a .lean file, a directory or a .jsonl list"),
    ]


def test_the_options_reach_the_command(lean: Path, work: Path, tmp_path: Path,
                                       monkeypatch: pytest.MonkeyPatch) -> None:
    log = tmp_path / "argv.json"
    monkeypatch.setenv("FAKE_LEANER_ARGV", str(log))
    report = check_files("stub.lean", binary=lean, jobs=3, timeout_s=7, strict=True, imports="Std,Lean")
    assert json.loads(log.read_text()) == [
        "check", "--json", "--timeout", "7", "--jobs", "3", "--strict", "--imports", "Std,Lean", "stub.lean"]
    # Under `strict` a proof with `sorry` is refused, not incomplete.
    assert ids(report.wrong) == ["stub.lean"] and report.wrong[0].policy == "unsound"


def test_a_proof_list_is_checked_against_its_imports(lean: Path, work: Path) -> None:
    rows = [dict(id="right", target="t", statement="True", cmd="theorem t : True := trivial"),
            dict(id="other", target="t", statement="True", cmd="theorem t : False := BOOM")]
    (work / "proofs.jsonl").write_text("".join(json.dumps(row) + "\n" for row in rows))
    report = check_files("proofs.jsonl", binary=lean, imports="Lean")
    assert (ids(report.correct), ids(report.wrong)) == (["right"], ["other"])
    # Without `imports` a list is checked against Mathlib, which this directory does not have.
    with pytest.raises(LeanerError, match="cannot import Mathlib"):
        check_files("proofs.jsonl", binary=lean)


def test_a_malformed_proof_list_cannot_be_checked(lean: Path, work: Path) -> None:
    (work / "broken.jsonl").write_text('{"id": "a", "cmd": "theorem a : True := trivial"}\nnot json\n')
    with pytest.raises(LeanerError, match="broken.jsonl:2: not a JSON object"):
        check_files("broken.jsonl", binary=lean, imports="Lean")


def test_a_project_elsewhere_provides_the_imports(lean: Path, work: Path, tmp_path: Path) -> None:
    (work / "use.lean").write_text("import Demo\n\nexample : 1 = 1 := demo\n")
    with pytest.raises(LeanerError, match="cannot import Demo"):
        check_files("use.lean", binary=lean)
    report = check_files("use.lean", binary=lean, project=project(tmp_path / "demo"))
    assert ids(report.correct) == ["use.lean"]


def test_the_project_of_the_current_directory_provides_the_imports(
        lean: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    exercises = project(tmp_path / "demo") / "Exercises"
    exercises.mkdir()
    (exercises / "use.lean").write_text("import Demo\n\nexample : 1 = 1 := demo\n")
    monkeypatch.chdir(exercises)
    assert check_files("use.lean", binary=lean).all_correct


def test_a_project_that_gives_no_search_path_is_an_error(lean: Path, work: Path, tmp_path: Path) -> None:
    (tmp_path / "empty").mkdir()
    with pytest.raises(LeanerError, match="gave no LEAN_PATH"):
        check_files("good.lean", binary=lean, project=tmp_path / "empty")


def test_a_path_that_starts_with_a_dash_is_a_file(lean: Path, work: Path) -> None:
    (work / "-odd.lean").write_text("example : 1 = 1 := rfl\n")
    assert ids(check_files("-odd.lean", binary=lean).correct) == ["-odd.lean"]


def test_a_home_relative_path_is_expanded(lean: Path, work: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    monkeypatch.setenv("HOME", str(work))
    assert ids(check_files("~/good.lean", binary=lean).correct) == [str(work / "good.lean")]


def test_arguments_the_command_would_refuse_are_refused_first(lean: Path, work: Path) -> None:
    for refused in (dict(paths=[]), dict(paths="good.lean", jobs=0), dict(paths="good.lean", timeout_s=0)):
        with pytest.raises(LeanerUsageError):
            check_files(binary=lean, **refused)


def test_an_exit_status_the_verdicts_do_not_explain_is_an_error(lean: Path, work: Path) -> None:
    # The stand-in answers this file as correct and exits as if a proof were wrong.
    (work / "odd.lean").write_text("example : 1 = 1 := rfl -- MISCOUNT\n")
    with pytest.raises(LeanerError, match="do not explain"):
        check_files("odd.lean", binary=lean)


# ------------------------------------------------------------------- lake --
def test_lake_runs_the_toolchains_lake_in_the_project(lean: Path, tmp_path: Path) -> None:
    demo = project(tmp_path / "demo")
    done = lake("exe", "cache", "get", binary=lean, project=demo, capture=True)
    assert (done.returncode, done.stdout) == (0, f"{demo.resolve()}|exe cache get\n")


def test_lake_finds_the_project_of_the_current_directory(
        lean: Path, tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    demo = project(tmp_path / "demo")
    (demo / "Demo" / "Deep").mkdir(parents=True)
    monkeypatch.chdir(demo / "Demo" / "Deep")
    assert lake("update", binary=lean, capture=True).stdout == f"{demo.resolve()}|update\n"
    # Outside a project it runs where it is, as `lake new` needs.
    monkeypatch.chdir(tmp_path)
    assert lake("new", "fresh", binary=lean, capture=True).stdout == f"{tmp_path.resolve()}|new fresh\n"


def test_build_is_lake_build(lean: Path, tmp_path: Path) -> None:
    demo = project(tmp_path / "demo")
    done = build("--warm-prefix", "Mathlib", binary=lean, project=demo, capture=True)
    assert done.stdout == f"{demo.resolve()}|build --warm-prefix Mathlib\n"


def test_a_failed_build_is_a_result(lean: Path, tmp_path: Path) -> None:
    done = build("Broken", binary=lean, project=project(tmp_path / "demo"), capture=True)
    assert done.returncode == 1 and "build failed" in done.stderr


def test_output_goes_to_the_terminal_unless_captured(lean: Path, tmp_path: Path, capfd: pytest.CaptureFixture) -> None:
    demo = project(tmp_path / "demo")
    done = build(binary=lean, project=demo)
    assert done.stdout is None
    assert capfd.readouterr().out == f"{demo.resolve()}|build\n"


def test_a_project_that_is_not_a_folder_is_refused(lean: Path, tmp_path: Path) -> None:
    with pytest.raises(LeanerUsageError, match="is not a folder"):
        build(binary=lean, project=tmp_path / "nowhere")


def test_a_toolchain_without_lake_is_not_found(tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    wrapper = tmp_path / "wrapper"
    wrapper.write_text("#!/bin/sh\n")
    monkeypatch.setenv("PATH", str(tmp_path / "empty"))
    with pytest.raises(LeanerNotFound, match="lake"):
        lake("build", binary=wrapper)


def _versioned_home(tmp_path: Path, versions: tuple[str, ...]) -> Path:
    home = tmp_path / "leaner_home"
    for ver in versions:
        bin_dir = home / "toolchains" / ver / "bin"
        bin_dir.mkdir(parents=True)
        (bin_dir / "lean").write_text(f'#!/bin/sh\nexec "{sys.executable}" "{FAKE}" "$@"\n')
        (bin_dir / "lake").write_text(
            f'#!/bin/sh\n'
            f'if [ "$*" = "env printenv LEAN_PATH" ]; then\n'
            f'  [ -f lakefile.toml ] || {{ echo "error: no configuration file" >&2; exit 1; }}\n'
            f'  echo "$(pwd -P)/.lake/build/lib/lean"; exit 0\n'
            f'fi\n'
            f'echo "{ver}|$(pwd -P)|$*"\n'
        )
        for tool in bin_dir.iterdir():
            tool.chmod(0o755)
    return home


def test_lake_and_build_resolve_project_lean_toolchain(
    tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    for variable in ("LEAN_PATH", "LEANER_LEAN", "LEANER_HOME", "LEANER_TOOLCHAIN"):
        monkeypatch.delenv(variable, raising=False)
    home = _versioned_home(tmp_path, ("v4.34.0", "v4.35.0"))
    monkeypatch.setenv("LEANER_HOME", str(home))

    cwd_proj = project(tmp_path / "cwd_proj")
    (cwd_proj / "lean-toolchain").write_text("v4.35.0\n")
    other_proj = project(tmp_path / "other_proj")
    (other_proj / "lean-toolchain").write_text("v4.34.0\n")

    monkeypatch.chdir(cwd_proj)

    # Explicit project= picks other_proj's lean-toolchain (v4.34.0), ignoring cwd's v4.35.0
    done_lake = lake("env", project=other_proj, capture=True)
    assert done_lake.stdout == f"v4.34.0|{other_proj.resolve()}|env\n"

    done_build = build(project=other_proj, capture=True)
    assert done_build.stdout == f"v4.34.0|{other_proj.resolve()}|build\n"

    # Inside a Lake project subdir with project=None, uses project's lean-toolchain
    sub = cwd_proj / "Exercises"
    sub.mkdir()
    monkeypatch.chdir(sub)
    assert build(capture=True).stdout == f"v4.35.0|{cwd_proj.resolve()}|build\n"


def test_check_files_and_lake_reject_bad_or_uninstalled_project_toolchain(
    tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    for variable in ("LEAN_PATH", "LEANER_LEAN", "LEANER_HOME", "LEANER_TOOLCHAIN"):
        monkeypatch.delenv(variable, raising=False)
    home = _versioned_home(tmp_path, ("v4.35.0",))
    monkeypatch.setenv("LEANER_HOME", str(home))
    monkeypatch.setenv("PATH", "/usr/bin:/bin")

    proj = project(tmp_path / "proj")
    (proj / "good.lean").write_text("theorem ok : True := trivial\n")

    (proj / "lean-toolchain").write_text("v4.32.0\n")
    with pytest.raises(LeanerNotFound, match="v4.33.0"):
        lake("build", project=proj)
    with pytest.raises(LeanerNotFound, match="v4.33.0"):
        check_files(proj / "good.lean", project=proj)

    (proj / "lean-toolchain").write_text("v4.34.0\n")
    with pytest.raises(LeanerNotFound, match="v4.34.0"):
        lake("build", project=proj)
    with pytest.raises(LeanerNotFound, match="v4.34.0"):
        check_files(proj / "good.lean", project=proj)

    (proj / "lean-toolchain").write_text("v4.35.0\n")
    assert check_files(proj / "good.lean", project=proj).all_correct


def test_snapshot_saves_one_for_tactic_servers_when_asked(lean: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    import subprocess

    import leaner

    commands = []

    def run(command, **kwargs):
        commands.append(list(command))
        return subprocess.CompletedProcess(command, 0, "", "")

    monkeypatch.setattr(subprocess, "run", run)
    leaner.snapshot("checks.snap", imports="Init", binary=lean)
    leaner.snapshot("tactics.snap", imports="Init", tactics=True, binary=lean)
    assert [c[c.index("snapshot"):] for c in commands] == [
        ["snapshot", "checks.snap", "--imports", "Init"],
        ["snapshot", "tactics.snap", "--imports", "Init", "--tactics"],
    ]
