#!/usr/bin/env python3
"""Tests for the elan-style multi-version CLI dispatcher (`scripts/leaner-dispatch`)."""

from __future__ import annotations

import os
from pathlib import Path
import subprocess
import tempfile
import unittest


REPO_ROOT = Path(__file__).resolve().parents[1]
DISPATCH = REPO_ROOT / "scripts" / "leaner-dispatch"


def make_mock_toolchain(home: Path, version: str, *, executable: bool = True) -> Path:
    """Create a pure-POSIX-sh mock toolchain under `<home>/toolchains/<version>/bin/leaner`."""
    bin_dir = home / "toolchains" / version / "bin"
    bin_dir.mkdir(parents=True, exist_ok=True)
    leaner = bin_dir / "leaner"
    leaner.write_text(
        f"""#!/bin/sh
printf 'VERSION=%s\\n' '{version}'
if [ -n "${{MOCK_RECORD_FILE:-}}" ]; then
  : > "$MOCK_RECORD_FILE"
  for _arg in "$@"; do
    printf '%s\\0' "$_arg" >> "$MOCK_RECORD_FILE"
  done
fi
exit "${{MOCK_EXIT_CODE:-0}}"
""",
        encoding="utf-8",
    )
    leaner.chmod(0o755 if executable else 0o644)
    return leaner


def read_recorded_args(record_file: Path) -> list[str]:
    data = record_file.read_bytes()
    if not data:
        return []
    assert data.endswith(b"\x00"), f"unexpected trailing bytes: {data!r}"
    return [part.decode("utf-8") for part in data[:-1].split(b"\x00")]


class LeanerDispatchTests(unittest.TestCase):
    def setUp(self) -> None:
        self._tmp = tempfile.TemporaryDirectory(prefix="leaner-dispatch-")
        self.addCleanup(self._tmp.cleanup)
        self.root = Path(self._tmp.name)
        self.home = self.root / "leaner_home"
        self.work = self.root / "work"
        self.work.mkdir(parents=True)

    def _env(
        self,
        *,
        leaner_home: Path | None = None,
        home_dir: Path | None = None,
        toolchain: str | None = None,
        path: str | None = None,
        record_file: Path | None = None,
        exit_code: int | None = None,
        unset_leaner_home: bool = False,
        unset_home: bool = False,
    ) -> dict[str, str]:
        env = {
            "PATH": path if path is not None else os.environ.get("PATH", "/usr/bin:/bin"),
            "LC_ALL": "C",
        }
        if not unset_home:
            env["HOME"] = str(home_dir if home_dir is not None else self.root / "user_home")
        if not unset_leaner_home:
            env["LEANER_HOME"] = str(leaner_home if leaner_home is not None else self.home)
        if toolchain is not None:
            env["LEANER_TOOLCHAIN"] = toolchain
        if record_file is not None:
            env["MOCK_RECORD_FILE"] = str(record_file)
        if exit_code is not None:
            env["MOCK_EXIT_CODE"] = str(exit_code)
        return env

    def _run(
        self,
        *args: str,
        cwd: Path | None = None,
        env: dict[str, str] | None = None,
        shell: str | None = None,
    ) -> subprocess.CompletedProcess[str]:
        cmd = [shell, str(DISPATCH), *args] if shell else [str(DISPATCH), *args]
        return subprocess.run(
            cmd,
            cwd=cwd if cwd is not None else self.work,
            env=env if env is not None else self._env(),
            text=True,
            capture_output=True,
            timeout=30,
        )

    def test_explicit_plus_arg_overrides_env_file_and_current(self) -> None:
        make_mock_toolchain(self.home, "v4.33.0")
        make_mock_toolchain(self.home, "v4.34.0")
        make_mock_toolchain(self.home, "v4.35.0")
        (self.home / "current").symlink_to(self.home / "toolchains" / "v4.35.0")
        (self.work / "lean-toolchain").write_text("v4.33.0\n", encoding="utf-8")

        for plus_arg in ("+v4.34.0", "+4.34.0", "+leanprover/lean4:v4.34.0"):
            with self.subTest(plus_arg=plus_arg):
                rec = self.root / "args.bin"
                proc = self._run(
                    plus_arg,
                    "check",
                    "Main.lean",
                    env=self._env(toolchain="v4.35.0", record_file=rec),
                )
                self.assertEqual(proc.returncode, 0, proc.stderr)
                self.assertEqual(proc.stdout.strip(), "VERSION=v4.34.0")
                self.assertEqual(read_recorded_args(rec), ["check", "Main.lean"])

    def test_env_var_overrides_file_and_current_and_empty_falls_through(self) -> None:
        make_mock_toolchain(self.home, "v4.33.0")
        make_mock_toolchain(self.home, "v4.34.0")
        make_mock_toolchain(self.home, "v4.35.0")
        (self.home / "current").symlink_to(self.home / "toolchains" / "v4.35.0")
        (self.work / "lean-toolchain").write_text("v4.33.0\n", encoding="utf-8")

        proc = self._run("version", env=self._env(toolchain="v4.34.0"))
        self.assertEqual(proc.returncode, 0, proc.stderr)
        self.assertEqual(proc.stdout.strip(), "VERSION=v4.34.0")

        proc_empty = self._run("version", env=self._env(toolchain=""))
        self.assertEqual(proc_empty.returncode, 0, proc_empty.stderr)
        self.assertEqual(proc_empty.stdout.strip(), "VERSION=v4.33.0")

    def test_lean_toolchain_upward_walk_and_nearest_wins(self) -> None:
        make_mock_toolchain(self.home, "v4.33.0")
        make_mock_toolchain(self.home, "v4.34.0")
        make_mock_toolchain(self.home, "v4.35.0")

        outer = self.work / "repo with spaces"
        mid = outer / "sub project"
        inner = mid / "Exercises" / "Deep"
        inner.mkdir(parents=True)

        (outer / "lean-toolchain").write_text("v4.33.0\n", encoding="utf-8")
        proc_outer = self._run("version", cwd=inner)
        self.assertEqual(proc_outer.returncode, 0, proc_outer.stderr)
        self.assertEqual(proc_outer.stdout.strip(), "VERSION=v4.33.0")

        # Nearest ancestor wins over outer ancestor
        (mid / "lean-toolchain").write_text("v4.34.0\n", encoding="utf-8")
        proc_mid = self._run("version", cwd=inner)
        self.assertEqual(proc_mid.returncode, 0, proc_mid.stderr)
        self.assertEqual(proc_mid.stdout.strip(), "VERSION=v4.34.0")

        # A directory named lean-toolchain is ignored while walking upward
        (inner / "lean-toolchain").mkdir()
        proc_dir = self._run("version", cwd=inner)
        self.assertEqual(proc_dir.returncode, 0, proc_dir.stderr)
        self.assertEqual(proc_dir.stdout.strip(), "VERSION=v4.34.0")

    def test_normalization_variants(self) -> None:
        cases = [
            ("v4.34.0\n", "v4.34.0"),
            ("4.34.0\n", "v4.34.0"),
            ("leanprover/lean4:v4.34.0\n", "v4.34.0"),
            ("leanprover/lean4:4.34.0\n", "v4.34.0"),
            ("v4.34.0-rc1\n", "v4.34.0-rc1"),
            ("4.34.0-rc1\n", "v4.34.0-rc1"),
            ("leanprover/lean4:v4.34.0-rc1\n", "v4.34.0-rc1"),
            ("  \t leanprover/lean4:4.34.0 \r\n\n", "v4.34.0"),
            ("4.34.0", "v4.34.0"),  # no trailing newline
            ("v00000000000000000004.34.0\n", "v4.34.0"),
            ("v4.33.0\n", "v4.33.0"),
            ("v5.0.0\n", "v5.0.0"),
        ]
        for raw, expected in cases:
            make_mock_toolchain(self.home, expected)
            with self.subTest(raw=raw, expected=expected):
                (self.work / "lean-toolchain").write_bytes(raw.encode("utf-8"))
                proc = self._run("version")
                self.assertEqual(proc.returncode, 0, proc.stderr)
                self.assertEqual(proc.stdout.strip(), f"VERSION={expected}")

    def test_fallback_current_and_highest_semver(self) -> None:
        make_mock_toolchain(self.home, "v4.33.0")
        make_mock_toolchain(self.home, "v4.34.0")
        (self.home / "current").symlink_to(self.home / "toolchains" / "v4.33.0")

        proc_cur = self._run("version")
        self.assertEqual(proc_cur.returncode, 0, proc_cur.stderr)
        self.assertEqual(proc_cur.stdout.strip(), "VERSION=v4.33.0")

        # Broken current symlink falls back to highest installed semver >= v4.33.0
        (self.home / "current").unlink()
        (self.home / "current").symlink_to(self.home / "toolchains" / "missing")
        make_mock_toolchain(self.home, "v4.34.0-rc1")
        make_mock_toolchain(self.home, "v4.35.0")
        make_mock_toolchain(self.home, "v4.35.10")
        make_mock_toolchain(self.home, "v4.32.0")  # below minimum, ignored
        make_mock_toolchain(self.home, "v4.99.0", executable=False)  # non-executable, ignored
        (self.home / "toolchains" / "custom-dir" / "bin").mkdir(parents=True)  # non-semver, ignored

        proc_hi = self._run("version")
        self.assertEqual(proc_hi.returncode, 0, proc_hi.stderr)
        self.assertEqual(proc_hi.stdout.strip(), "VERSION=v4.35.10")

        # current -> < v4.33.0 is ignored and falls back to highest >= v4.33.0
        (self.home / "current").unlink()
        (self.home / "current").symlink_to(self.home / "toolchains" / "v4.32.0")
        proc_old_cur = self._run("version")
        self.assertEqual(proc_old_cur.returncode, 0, proc_old_cur.stderr)
        self.assertEqual(proc_old_cur.stdout.strip(), "VERSION=v4.35.10")

        # current -> < v4.33.0 with no >= v4.33.0 toolchains fails cleanly
        old_only = self.root / "old_only"
        make_mock_toolchain(old_only, "v4.32.0")
        (old_only / "current").symlink_to(old_only / "toolchains" / "v4.32.0")
        proc_old_only = self._run("version", env=self._env(leaner_home=old_only))
        self.assertEqual(proc_old_only.returncode, 2)
        self.assertIn("no Leaner toolchain installed", proc_old_only.stderr)

    def test_fallback_prerelease_semver_ordering(self) -> None:
        # Stable > pre-release on same (maj, min, pat)
        h1 = self.root / "h1"
        make_mock_toolchain(h1, "v4.34.0-rc1")
        make_mock_toolchain(h1, "v4.34.0")
        proc1 = self._run("version", env=self._env(leaner_home=h1))
        self.assertEqual(proc1.returncode, 0, proc1.stderr)
        self.assertEqual(proc1.stdout.strip(), "VERSION=v4.34.0")

        # Dot-separated numeric pre-release identifiers: rc.10 > rc.2 > alpha.2
        h2 = self.root / "h2"
        make_mock_toolchain(h2, "v4.34.0-alpha.2")
        make_mock_toolchain(h2, "v4.34.0-rc.2")
        make_mock_toolchain(h2, "v4.34.0-rc.10")
        proc2 = self._run("version", env=self._env(leaner_home=h2))
        self.assertEqual(proc2.returncode, 0, proc2.stderr)
        self.assertEqual(proc2.stdout.strip(), "VERSION=v4.34.0-rc.10")

        # Numeric < alpha pre-release identifier per SemVer 2.0
        h3 = self.root / "h3"
        make_mock_toolchain(h3, "v4.34.0-1")
        make_mock_toolchain(h3, "v4.34.0-alpha")
        proc3 = self._run("version", env=self._env(leaner_home=h3))
        self.assertEqual(proc3.returncode, 0, proc3.stderr)
        self.assertEqual(proc3.stdout.strip(), "VERSION=v4.34.0-alpha")

        # Unnormalized dir name like v04.35.0 is skipped in fallback scan
        h4 = self.root / "h4"
        make_mock_toolchain(h4, "v4.33.0")
        make_mock_toolchain(h4, "v04.35.0")
        proc4 = self._run("version", env=self._env(leaner_home=h4))
        self.assertEqual(proc4.returncode, 0, proc4.stderr)
        self.assertEqual(proc4.stdout.strip(), "VERSION=v4.33.0")

        # 20-digit numeric pre-release ordering without IEEE-754 float64 precision loss
        h5 = self.root / "h5"
        make_mock_toolchain(h5, "v4.35.0-99999999999999999998")
        make_mock_toolchain(h5, "v4.35.0-99999999999999999999")
        proc5 = self._run("version", env=self._env(leaner_home=h5))
        self.assertEqual(proc5.returncode, 0, proc5.stderr)
        self.assertEqual(proc5.stdout.strip(), "VERSION=v4.35.0-99999999999999999999")

        # 22-digit with leading zeros (20 significant digits) < 20 nines
        h6 = self.root / "h6"
        make_mock_toolchain(h6, "v4.35.0-0010000000000000000001")
        make_mock_toolchain(h6, "v4.35.0-99999999999999999999")
        proc6 = self._run("version", env=self._env(leaner_home=h6))
        self.assertEqual(proc6.returncode, 0, proc6.stderr)
        self.assertEqual(proc6.stdout.strip(), "VERSION=v4.35.0-99999999999999999999")

        # Leading zeros stripped before length comparison (20 sig digits > 19 nines)
        h7 = self.root / "h7"
        make_mock_toolchain(h7, "v4.35.0-0010000000000000000001")
        make_mock_toolchain(h7, "v4.35.0-9999999999999999999")
        proc7 = self._run("version", env=self._env(leaner_home=h7))
        self.assertEqual(proc7.returncode, 0, proc7.stderr)
        self.assertEqual(proc7.stdout.strip(), "VERSION=v4.35.0-0010000000000000000001")

    def test_argument_and_exit_code_forwarding(self) -> None:
        make_mock_toolchain(self.home, "v4.34.0")
        make_mock_toolchain(self.home, "v4.35.0")
        (self.work / "lean-toolchain").write_text("v4.35.0\n", encoding="utf-8")

        # Zero args
        rec0 = self.root / "rec0.bin"
        p0 = self._run(env=self._env(record_file=rec0))
        self.assertEqual(p0.returncode, 0, p0.stderr)
        self.assertEqual(read_recorded_args(rec0), [])

        # +version as sole arg
        rec1 = self.root / "rec1.bin"
        p1 = self._run("+v4.34.0", env=self._env(record_file=rec1))
        self.assertEqual(p1.returncode, 0, p1.stderr)
        self.assertEqual(p1.stdout.strip(), "VERSION=v4.34.0")
        self.assertEqual(read_recorded_args(rec1), [])

        # Complex args including spaces, empty string, flags, and later +literal
        rec2 = self.root / "rec2.bin"
        complex_args = ["check", "--", "-h", "dir with spaces/file.lean", "", "+literal"]
        p2 = self._run("+v4.34.0", *complex_args, env=self._env(record_file=rec2))
        self.assertEqual(p2.returncode, 0, p2.stderr)
        self.assertEqual(read_recorded_args(rec2), complex_args)

        # Exit code forwarding
        for code in (0, 1, 2, 42):
            p = self._run("check", env=self._env(exit_code=code))
            self.assertEqual(p.returncode, code)

    def test_error_cases_exit_2_without_silent_fallback(self) -> None:
        make_mock_toolchain(self.home, "v4.33.0")
        make_mock_toolchain(self.home, "v4.35.0")
        (self.home / "current").symlink_to(self.home / "toolchains" / "v4.35.0")

        # '+' alone
        for argv in (["+"], ["+", "check"], ["+   "]):
            with self.subTest(argv=argv):
                p = self._run(*argv)
                self.assertEqual(p.returncode, 2)
                self.assertEqual(p.stdout, "")

        # Empty / whitespace-only lean-toolchain and $LEANER_TOOLCHAIN
        for raw in ("", "\n", "   \t\r\n  "):
            with self.subTest(empty_file=raw):
                (self.work / "lean-toolchain").write_bytes(raw.encode("utf-8"))
                p = self._run("version")
                self.assertEqual(p.returncode, 2)
                self.assertEqual(p.stdout, "")
        (self.work / "lean-toolchain").unlink()

        p_ws_env = self._run("version", env=self._env(toolchain="  \t "))
        self.assertEqual(p_ws_env.returncode, 2)
        self.assertEqual(p_ws_env.stdout, "")

        # Unsupported channels & malformed strings (including quoted "v4.35.0")
        bad_specs = [
            "nightly-2026-01-01",
            "leanprover/lean4:nightly-2026-01-01",
            "pr-release-123",
            "leanprover/lean4-pr-releases:pr-release-123",
            "foo",
            "v4.35",
            "v4.35.0.1",
            "v4.35.0-",
            "v4.35.0-rc..1",
            "v4.35.0\nv4.35.0",
            "v4.35.0-../evil",
            "build/release/stage1",
            '"v4.35.0"',
            "'v4.35.0'",
        ]
        for spec in bad_specs:
            with self.subTest(bad_spec=spec):
                (self.work / "lean-toolchain").write_text(spec, encoding="utf-8")
                p = self._run("version")
                self.assertEqual(p.returncode, 2, f"{spec!r} should exit 2, got {p.returncode}")
                self.assertEqual(p.stdout, "")
                self.assertIn("leaner:", p.stderr)

        # >18-digit core version segments are rejected cleanly across all shells without 64-bit overflow
        huge_specs = [
            "v9999999999999999999.0.0",
            "v9999999999999999999999999.0.0",
            "v4.9999999999999999999.0",
            "v4.35.9999999999999999999",
        ]
        shells = [s for s in ("/bin/sh", "/bin/dash", "/bin/bash", "/bin/zsh") if Path(s).exists()]
        for sh in shells:
            for spec in huge_specs:
                with self.subTest(shell=sh, huge_spec=spec):
                    p_huge = self._run(f"+{spec}", "version", shell=sh)
                    self.assertEqual(p_huge.returncode, 2)
                    self.assertEqual(p_huge.stdout, "")
                    self.assertIn("exceeds 18 digits", p_huge.stderr)
                    self.assertNotIn("integer expression", p_huge.stderr)
                    self.assertNotIn("Illegal number", p_huge.stderr)
                    self.assertNotIn("truncated", p_huge.stderr)

        # Versions < v4.33.0 (including v4.33.0-rc1) fail via +, env, and file
        old_specs = ["v4.32.0", "4.32.9", "v4.20.0", "v3.51.1", "leanprover/lean4:v4.28.0", "v4.33.0-rc1"]
        for spec in old_specs:
            with self.subTest(old_spec=spec):
                (self.work / "lean-toolchain").write_text(spec + "\n", encoding="utf-8")
                p_file = self._run("version")
                self.assertEqual(p_file.returncode, 2)
                self.assertIn("v4.33.0", p_file.stderr)
                self.assertEqual(p_file.stdout, "")

                p_env = self._run("version", env=self._env(toolchain=spec))
                self.assertEqual(p_env.returncode, 2)
                self.assertIn("v4.33.0", p_env.stderr)

                p_plus = self._run(f"+{spec}", "version")
                self.assertEqual(p_plus.returncode, 2)
                self.assertIn("v4.33.0", p_plus.stderr)

        # Uninstalled valid version >= v4.33.0 never silently falls back to current or installed
        (self.work / "lean-toolchain").write_text("v4.34.0\n", encoding="utf-8")
        p_uninst = self._run("version")
        self.assertEqual(p_uninst.returncode, 2)
        self.assertEqual(p_uninst.stdout, "")
        self.assertIn("v4.34.0", p_uninst.stderr)
        self.assertIn("v4.33.0", p_uninst.stderr)
        self.assertIn("v4.35.0", p_uninst.stderr)
        self.assertIn("LEANER_TOOLCHAIN=v4.34.0", p_uninst.stderr)

        # No lean-toolchain, no override, no installed toolchains
        (self.work / "lean-toolchain").unlink()
        empty_home = self.root / "missing_home"
        p_none = self._run("version", env=self._env(leaner_home=empty_home))
        self.assertEqual(p_none.returncode, 2)
        self.assertIn("no Leaner toolchain installed", p_none.stderr)

    def test_default_leaner_home_from_home_env(self) -> None:
        user_home = self.root / "u_home"
        leaner_home = user_home / ".leaner"
        make_mock_toolchain(leaner_home, "v4.35.0")
        (self.work / "lean-toolchain").write_text("v4.35.0\n", encoding="utf-8")
        p = self._run("version", env=self._env(home_dir=user_home, unset_leaner_home=True))
        self.assertEqual(p.returncode, 0, p.stderr)
        self.assertEqual(p.stdout.strip(), "VERSION=v4.35.0")

    def test_no_python_or_jq_dependency_and_shell_portability(self) -> None:
        make_mock_toolchain(self.home, "v4.34.0")
        make_mock_toolchain(self.home, "v4.35.0")
        (self.work / "lean-toolchain").write_text("  leanprover/lean4:4.34.0 \r\n", encoding="utf-8")

        decoy_bin = self.root / "decoy_bin"
        decoy_bin.mkdir()
        for tool in ("python", "python3", "jq"):
            p = decoy_bin / tool
            p.write_text("#!/bin/sh\nexit 99\n", encoding="utf-8")
            p.chmod(0o755)
        path_with_decoys = f"{decoy_bin}:{os.environ.get('PATH', '/usr/bin:/bin')}"

        shells = [s for s in ("/bin/sh", "/bin/dash", "/bin/bash", "/bin/zsh") if Path(s).exists()]
        self.assertTrue(shells, "expected at least one POSIX shell")
        for sh in shells:
            with self.subTest(shell=sh):
                p_file = self._run("version", env=self._env(path=path_with_decoys), shell=sh)
                self.assertEqual(p_file.returncode, 0, p_file.stderr)
                self.assertEqual(p_file.stdout.strip(), "VERSION=v4.34.0")

                p_hi = self._run("version", cwd=self.root, env=self._env(path=path_with_decoys), shell=sh)
                self.assertEqual(p_hi.returncode, 0, p_hi.stderr)
                self.assertEqual(p_hi.stdout.strip(), "VERSION=v4.35.0")

                p_err = self._run("+v4.32.0", "version", env=self._env(path=path_with_decoys), shell=sh)
                self.assertEqual(p_err.returncode, 2)


if __name__ == "__main__":
    unittest.main()
