"""Finding an installed toolchain: beside the `leaner` command, or in `$LEANER_HOME`."""

from __future__ import annotations

from pathlib import Path
import sys

import pytest

from leaner.binary import (
    LeanerEnv,
    LeanerNotFound,
    find_binary,
    find_toolchain_file,
    lake_for,
    normalize_toolchain,
)


def toolchain(root: Path, *, lean_version: str | None = None, executable: bool = True) -> Path:
    """A stand-in toolchain: `bin/leaner`, `bin/lean` and `bin/lake`, as an install lays them out."""
    bin_dir = root / "bin"
    bin_dir.mkdir(parents=True, exist_ok=True)
    for name in ("leaner", "lean", "lake"):
        if name == "lean" and lean_version is not None:
            (bin_dir / name).write_text(
                f'#!/bin/sh\nif [ "$1" = "--version" ]; then\n'
                f'  echo "Lean (version {lean_version}, arm64-apple-darwin, commit deadbeef, Release)"\n'
                f'fi\n'
            )
        else:
            (bin_dir / name).write_text("#!/bin/sh\n")
        (bin_dir / name).chmod(0o755 if executable else 0o644)
    return bin_dir


@pytest.fixture
def clean(monkeypatch: pytest.MonkeyPatch, tmp_path: Path) -> Path:
    for variable in ("LEANER_LEAN", "LEANER_HOME", "LEANER_TOOLCHAIN"):
        monkeypatch.delenv(variable, raising=False)
    monkeypatch.setenv("PATH", "/usr/bin:/bin")
    monkeypatch.setenv("HOME", str(tmp_path / "home"))
    monkeypatch.chdir(tmp_path)
    return tmp_path


def test_the_lean_beside_the_leaner_command_is_used(clean: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    bin_dir = toolchain(clean / "toolchain")
    links = clean / "links"
    links.mkdir()
    (links / "leaner").symlink_to(bin_dir / "leaner")
    monkeypatch.setenv("PATH", f"{links}:/usr/bin:/bin")
    assert find_binary() == (bin_dir / "lean").resolve()


def test_the_installed_toolchain_in_leaner_home_is_used(clean: Path, monkeypatch: pytest.MonkeyPatch) -> None:
    home = clean / "installed"
    bin_dir = toolchain(home / "toolchains" / "leaner-test")
    (home / "current").symlink_to(home / "toolchains" / "leaner-test")
    monkeypatch.setenv("LEANER_HOME", str(home))
    assert find_binary() == (bin_dir / "lean").resolve()


def test_an_installation_outside_leaner_home_is_found_through_its_leaner_command(
    clean: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    # `LEANER_HOME=DIR sh install.sh` installs into DIR and advises putting DIR/bin, which holds the dispatcher, on
    # PATH. Without LEANER_HOME, only ~/.leaner was searched, so the package missed the installation, or used an
    # older one in ~/.leaner (B681).
    home = clean / "custom"
    bin_dir = toolchain(home / "toolchains" / "v4.35.0", lean_version="4.35.0")
    (home / "current").symlink_to(home / "toolchains" / "v4.35.0")
    (home / "bin").mkdir()
    (home / "bin" / "leaner").write_text("#!/bin/sh\n")
    (home / "bin" / "leaner").chmod(0o755)
    old = toolchain(clean / "home" / ".leaner" / "toolchains" / "v4.34.0", lean_version="4.34.0")
    (clean / "home" / ".leaner" / "current").symlink_to(old.parent)
    monkeypatch.setenv("PATH", f"{home / 'bin'}:/usr/bin:/bin")
    assert find_binary() == (bin_dir / "lean").resolve()


def test_the_toolchains_own_lake_reads_its_builds(clean: Path) -> None:
    bin_dir = toolchain(clean / "toolchain")
    assert lake_for(bin_dir / "lean") == str(bin_dir / "lake")
    assert lake_for(clean / "elsewhere" / "wrapper") == "lake"


@pytest.mark.parametrize(
    ("raw", "expected"),
    [
        ("v4.33.0", "v4.33.0"),
        ("4.34.0", "v4.34.0"),
        ("leanprover/lean4:v4.34.0", "v4.34.0"),
        ("leanprover/lean4:4.35.0", "v4.35.0"),
        ("  \t leanprover/lean4:4.35.0 \r\n", "v4.35.0"),
        ("v4.34.0-rc1", "v4.34.0-rc1"),
        ("4.34.0-rc.2", "v4.34.0-rc.2"),
        ("leanprover/lean4:v4.34.0-rc1", "v4.34.0-rc1"),
        ("v5.0.0", "v5.0.0"),
        ("v04.35.00", "v4.35.0"),
    ],
)
def test_normalize_toolchain_accepts_valid_versions(raw: str, expected: str) -> None:
    assert normalize_toolchain(raw) == expected


@pytest.mark.parametrize(
    "raw",
    [
        "",
        "   \t\r\n  ",
        "v4.35.0\nv4.35.0",
        "v4.35.0-rc1\nextra",
        '"v4.35.0"',
        "'v4.35.0'",
        "nightly-2026-01-01",
        "leanprover/lean4:nightly-2026-01-01",
        "pr-release-123",
        "leanprover/lean4-pr-releases:pr-release-123",
        "other/repo:v4.35.0",
        "v4.34",
        "v4.35.0.1",
        "latest",
        "v4.35.0-",
        "v4.35.0-rc..1",
        "build/release/stage1",
        "v4.32.0",
        "4.32.9",
        "v4.0.0",
        "v3.51.1",
        "leanprover/lean4:v4.28.0",
        "v4.33.0-rc1",
        "v4.35.0\x0b",
        "v4.35.0\x0c",
        "\u00a0v4.35.0",
        "v4.35.0\u00a0",
    ],
)
def test_normalize_toolchain_rejects_invalid_and_old_versions(raw: str) -> None:
    with pytest.raises(LeanerNotFound):
        normalize_toolchain(raw)


def test_precedence_explicit_leaner_lean_and_leaner_toolchain(
    clean: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    home = clean / "installed"
    b34 = toolchain(home / "toolchains" / "v4.34.0")
    b35 = toolchain(home / "toolchains" / "v4.35.0")
    explicit = toolchain(clean / "explicit") / "lean"
    env_lean = toolchain(clean / "env_lean") / "lean"
    monkeypatch.setenv("LEANER_HOME", str(home))

    # Even with an invalid lean-toolchain, higher-precedence overrides win.
    (clean / "lean-toolchain").write_text("v4.32.0\n")

    assert find_binary(explicit=explicit) == explicit.resolve()

    monkeypatch.setenv("LEANER_LEAN", str(env_lean))
    assert find_binary(explicit=explicit) == explicit.resolve()
    assert find_binary() == env_lean.resolve()

    monkeypatch.delenv("LEANER_LEAN")
    monkeypatch.setenv("LEANER_TOOLCHAIN", "v4.34.0")
    assert find_binary() == (b34 / "lean").resolve()

    # Empty LEANER_TOOLCHAIN falls through to lean-toolchain (which here is v4.32.0 -> fails)
    monkeypatch.setenv("LEANER_TOOLCHAIN", "")
    with pytest.raises(LeanerNotFound, match="v4.33.0"):
        find_binary()

    # Valid lean-toolchain works when LEANER_TOOLCHAIN is empty
    (clean / "lean-toolchain").write_text("leanprover/lean4:4.35.0\r\n")
    assert find_binary() == (b35 / "lean").resolve()

    # Whitespace-only LEANER_TOOLCHAIN fails instead of falling through
    monkeypatch.setenv("LEANER_TOOLCHAIN", "   ")
    with pytest.raises(LeanerNotFound, match="empty"):
        find_binary()


def test_lean_toolchain_discovery_and_no_cwd_leak(
    clean: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    home = clean / "installed"
    b33 = toolchain(home / "toolchains" / "v4.33.0")
    b34 = toolchain(home / "toolchains" / "v4.34.0")
    b35 = toolchain(home / "toolchains" / "v4.35.0")
    monkeypatch.setenv("LEANER_HOME", str(home))

    # Cwd has v4.33.0 without a lakefile
    cwd_dir = clean / "workspace" / "sub" / "deep"
    cwd_dir.mkdir(parents=True)
    (clean / "workspace" / "lean-toolchain").write_text("v4.33.0\n")
    # Directory named lean-toolchain is ignored
    (cwd_dir / "lean-toolchain").mkdir()
    monkeypatch.chdir(cwd_dir)

    assert find_toolchain_file() == (clean / "workspace" / "lean-toolchain").resolve()
    assert find_binary() == (b33 / "lean").resolve()

    # Explicit project= uses project's lean-toolchain, not cwd's
    proj = clean / "other_proj"
    proj_sub = proj / "Exercises"
    proj_sub.mkdir(parents=True)
    (proj / "lean-toolchain").write_text("v4.34.0\n")
    assert find_binary(project=proj_sub) == (b34 / "lean").resolve()

    # Explicit project= WITHOUT lean-toolchain does NOT leak cwd's lean-toolchain
    bare_proj = clean / "bare_proj"
    bare_proj.mkdir()
    assert find_binary(project=bare_proj) == (b35 / "lean").resolve()


def test_strict_failure_no_silent_fallback_for_uninstalled_version(
    clean: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    home = clean / "installed"
    toolchain(home / "toolchains" / "v4.33.0")
    toolchain(home / "toolchains" / "v4.35.0")
    (home / "current").symlink_to(home / "toolchains" / "v4.35.0")
    links = clean / "links"
    links.mkdir()
    (links / "leaner").symlink_to(home / "toolchains" / "v4.35.0" / "bin" / "leaner")
    monkeypatch.setenv("PATH", f"{links}:/usr/bin:/bin")
    monkeypatch.setenv("LEANER_HOME", str(home))

    (clean / "lean-toolchain").write_text("v4.34.0\n")
    with pytest.raises(LeanerNotFound) as exc_info:
        find_binary()
    msg = str(exc_info.value)
    assert "v4.34.0" in msg
    assert "v4.33.0" in msg
    assert "v4.35.0" in msg


def test_checkout_version_matching_and_fallback(
    clean: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    home = clean / "installed"
    b34_home = toolchain(home / "toolchains" / "v4.34.0")
    monkeypatch.setenv("LEANER_HOME", str(home))

    checkout = clean / "repo"
    (checkout / "compiler" / "src" / "bin").mkdir(parents=True)
    (checkout / "compiler" / "src" / "bin" / "leaner").write_text("#!/bin/sh\n")
    cbuild_dir = toolchain(
        checkout / "compiler" / "build" / "release" / "stage1",
        lean_version="4.35.0",
    )
    v33_dir = toolchain(
        checkout / "build" / "versions" / "v4.33.0" / "build" / "release" / "stage1",
        lean_version="4.33.0",
    )
    monkeypatch.chdir(checkout)

    # Matching compiler/build/release/stage1/bin/lean is selected for v4.35.0
    (checkout / "lean-toolchain").write_text("v4.35.0\n")
    assert find_binary() == (cbuild_dir / "lean").resolve()

    # Matching build/versions/<ver> is selected for v4.33.0
    (checkout / "lean-toolchain").write_text("v4.33.0\n")
    assert find_binary() == (v33_dir / "lean").resolve()

    # Mismatched compiler/build (4.35.0) is skipped for v4.34.0; uses home toolchain
    (checkout / "lean-toolchain").write_text("v4.34.0\n")
    assert find_binary() == (b34_home / "lean").resolve()

    # Uninstalled v4.36.0 fails rather than falling back to compiler/build (4.35.0)
    (checkout / "lean-toolchain").write_text("v4.36.0\n")
    with pytest.raises(LeanerNotFound, match="v4.36.0"):
        find_binary()

    # Fallback without lean-toolchain picks highest build/versions/* if compiler/build is absent
    (checkout / "lean-toolchain").unlink()
    (cbuild_dir / "lean").unlink()
    v35_dir = toolchain(
        checkout / "build" / "versions" / "v4.35.0" / "build" / "release" / "stage1",
        lean_version="4.35.0",
    )
    assert find_binary() == (v35_dir / "lean").resolve()


def test_dispatcher_on_path_without_sibling_lean_and_highest_semver_fallback(
    clean: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    home = clean / "installed"
    toolchain(home / "toolchains" / "v4.32.0")  # < v4.33.0, ignored
    toolchain(home / "toolchains" / "v4.33.0")
    toolchain(home / "toolchains" / "v4.34.0-alpha.2")
    toolchain(home / "toolchains" / "v4.34.0-rc.2")
    b_rc10 = toolchain(home / "toolchains" / "v4.34.0-rc.10")
    toolchain(home / "toolchains" / "v4.99.0", executable=False)  # non-executable, ignored
    (home / "toolchains" / "not-a-version" / "bin").mkdir(parents=True)

    # Put standalone dispatcher on PATH (no sibling `lean`)
    disp_bin = home / "bin"
    disp_bin.mkdir(parents=True)
    (disp_bin / "leaner").write_text("#!/bin/sh\n")
    (disp_bin / "leaner").chmod(0o755)
    monkeypatch.setenv("PATH", f"{disp_bin}:/usr/bin:/bin")
    monkeypatch.setenv("LEANER_HOME", str(home))

    # Also test broken current symlink falls through to highest installed semver
    (home / "current").symlink_to(home / "toolchains" / "missing")
    assert find_binary() == (b_rc10 / "lean").resolve()

    # current -> < v4.33.0 is skipped and falls through to highest >= v4.33.0
    (home / "current").unlink()
    (home / "current").symlink_to(home / "toolchains" / "v4.32.0")
    assert find_binary() == (b_rc10 / "lean").resolve()

    # Numeric > pre-release: adding v4.34.0 beats v4.34.0-rc.10
    b34 = toolchain(home / "toolchains" / "v4.34.0")
    assert find_binary() == (b34 / "lean").resolve()

    # Non-executable sibling `lean` beside `leaner` on PATH is skipped
    other_bin = clean / "other_bin"
    other_bin.mkdir()
    (other_bin / "leaner").write_text("#!/bin/sh\n")
    (other_bin / "leaner").chmod(0o755)
    (other_bin / "lean").write_text("#!/bin/sh\n")
    (other_bin / "lean").chmod(0o644)
    monkeypatch.setenv("PATH", f"{other_bin}:/usr/bin:/bin")
    assert find_binary() == (b34 / "lean").resolve()

    # Nothing available at all raises LeanerNotFound
    monkeypatch.setenv("LEANER_HOME", str(clean / "empty_home"))
    monkeypatch.setenv("PATH", "/usr/bin:/bin")
    with pytest.raises(LeanerNotFound):
        find_binary()


def test_explicit_project_does_not_leak_cwd_checkout_build(
    clean: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    home = clean / "installed"
    b34 = toolchain(home / "toolchains" / "v4.34.0")
    (home / "current").symlink_to(home / "toolchains" / "v4.34.0")
    monkeypatch.setenv("LEANER_HOME", str(home))

    checkout = clean / "repo"
    (checkout / "compiler" / "src" / "bin").mkdir(parents=True)
    (checkout / "compiler" / "src" / "bin" / "leaner").write_text("#!/bin/sh\n")
    cbuild_dir = toolchain(
        checkout / "compiler" / "build" / "release" / "stage1",
        lean_version="4.35.0",
    )
    checkout_sub = checkout / "examples" / "sub"
    checkout_sub.mkdir(parents=True)

    ext_proj = clean / "ext_proj"
    ext_proj.mkdir()
    ext_proj_tc = clean / "ext_proj_tc"
    ext_proj_tc.mkdir()
    (ext_proj_tc / "lean-toolchain").write_text("v4.35.0\n")

    monkeypatch.chdir(checkout)

    # With project=None inside checkout, checkout stage1 is found.
    assert find_binary() == (cbuild_dir / "lean").resolve()

    # With explicit project= inside checkout, checkout stage1 is still found via project ancestors.
    assert find_binary(project=checkout_sub) == (cbuild_dir / "lean").resolve()

    # External project without lean-toolchain uses $LEANER_HOME/current (v4.34.0), NOT cwd's checkout.
    assert find_binary(project=ext_proj) == (b34 / "lean").resolve()

    # External project with lean-toolchain=v4.35.0 fails when v4.35.0 is not in $LEANER_HOME,
    # rather than leaking cwd's checkout stage1.
    with pytest.raises(LeanerNotFound, match="v4.35.0"):
        find_binary(project=ext_proj_tc)

    # Once v4.35.0 is installed in $LEANER_HOME, it resolves from $LEANER_HOME, not cwd's checkout.
    b35 = toolchain(home / "toolchains" / "v4.35.0")
    assert find_binary(project=ext_proj_tc) == (b35 / "lean").resolve()


def test_leaner_env_locate_normalizes_project_file(
    clean: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    home = clean / "installed"
    b34 = toolchain(home / "toolchains" / "v4.34.0")
    (b34 / "lake").write_text(
        '#!/bin/sh\n'
        'if [ "$*" = "env printenv LEAN_PATH" ]; then\n'
        '  [ -f lakefile.toml ] || exit 1\n'
        '  echo "$(pwd -P)/.lake/build/lib/lean"\n'
        '  exit 0\n'
        'fi\n'
        'exit 1\n'
    )
    (b34 / "lake").chmod(0o755)
    toolchain(home / "toolchains" / "v4.35.0")
    (home / "current").symlink_to(home / "toolchains" / "v4.35.0")
    monkeypatch.setenv("LEANER_HOME", str(home))
    monkeypatch.delenv("LEAN_PATH", raising=False)

    proj = clean / "proj"
    proj.mkdir()
    (proj / "lakefile.toml").write_text('name = "demo"\n')
    (proj / "lean-toolchain").write_text("v4.34.0\n")
    main_file = proj / "Main.lean"
    main_file.write_text("example : True := trivial\n")

    env = LeanerEnv.locate(project=main_file)
    assert env.project == proj.resolve()
    assert env.cwd == str(proj.resolve())
    assert env.binary == (b34 / "lean").resolve()
    cmd = env.command("check")
    assert cmd[0] == str((b34 / "lean").resolve())
    assert env.lean_path == f"{proj.resolve()}/.lake/build/lib/lean"


@pytest.mark.parametrize("platform", ["darwin", "linux"])
def test_on_macos_the_engine_starts_with_the_runtimes_fork_check_off(
    monkeypatch: pytest.MonkeyPatch, platform: str
) -> None:
    # The engine's workers are forked from a process with threads, and on macOS the Objective-C runtime aborts one
    # that initializes a class, as a host name lookup does in it. The runtime reads the switch when a process starts.
    # The second variable says that the package added it: the engine then removes both before it checks (B463).
    names = ("OBJC_DISABLE_INITIALIZE_FORK_SAFETY", "LEANER_ADDED_FORK_SWITCH")
    for name in names:
        monkeypatch.delenv(name, raising=False)
    monkeypatch.setattr(sys, "platform", platform)

    def given(env: LeanerEnv) -> dict[str, str]:
        return {name: value for name, value in env.environ().items() if name in names}

    env = LeanerEnv(binary=Path("lean"), use_lake_env=False)
    expected = dict(zip(names, ("YES", "1"))) if platform == "darwin" else {}
    assert given(env) == expected
    # A value of the caller's own is kept, and is not marked as the package's.
    monkeypatch.setenv("OBJC_DISABLE_INITIALIZE_FORK_SAFETY", "NO")
    assert given(env) == {"OBJC_DISABLE_INITIALIZE_FORK_SAFETY": "NO"}
    monkeypatch.delenv("OBJC_DISABLE_INITIALIZE_FORK_SAFETY")
    extra = {"OBJC_DISABLE_INITIALIZE_FORK_SAFETY": "YES"}
    assert given(LeanerEnv(binary=Path("lean"), use_lake_env=False, extra_env=extra)) == extra
