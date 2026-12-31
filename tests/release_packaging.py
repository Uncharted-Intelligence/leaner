#!/usr/bin/env python3
"""Tests for M5 release packaging, publishing, CI matrix, and multi-version installer."""

from __future__ import annotations

import hashlib
import json
import os
from pathlib import Path
import platform
import re
import shutil
import subprocess
import sys
import tarfile
import tempfile
import unittest


REPO_ROOT = Path(__file__).resolve().parents[1]
PACKAGE_SH = REPO_ROOT / "scripts" / "package.sh"
PUBLISH_SH = REPO_ROOT / "scripts" / "publish-release.sh"
CHECK_SH = REPO_ROOT / "scripts" / "check.sh"
INSTALL_SH = REPO_ROOT / "install.sh"
DISPATCH_SH = REPO_ROOT / "scripts" / "leaner-dispatch"
CI_YML = REPO_ROOT / ".github" / "workflows" / "ci.yml"
VERSIONS_JSON = REPO_ROOT / "lean-versions.json"


def make_mock_stage(
    stage_dir: Path,
    lean_version_banner: str,
    *,
    reported_leaner_ver: str = "v4.35.0",
) -> Path:
    """Create a minimal mock stage1 directory for package.sh / install.sh tests."""
    bin_dir = stage_dir / "bin"
    libexec_dir = stage_dir / "libexec" / "leaner" / "lake"
    bin_dir.mkdir(parents=True, exist_ok=True)
    libexec_dir.mkdir(parents=True, exist_ok=True)

    lean_bin = bin_dir / "lean"
    lean_bin.write_text(
        f"#!/bin/sh\nprintf '%s\\n' {lean_version_banner!r}\n",
        encoding="utf-8",
    )
    lean_bin.chmod(0o755)

    leaner_bin = bin_dir / "leaner"
    leaner_bin.write_text(
        f"""#!/bin/sh
case "${{1:-}}" in
  version|--version)
    printf 'Leaner 0.7.0 (Lean %s)\\n' '{reported_leaner_ver}'
    exit 0
    ;;
  check)
    case "${{2:-}}" in
      *five.lean) exit 1 ;;
      *) exit 0 ;;
    esac
    ;;
esac
exit 0
""",
        encoding="utf-8",
    )
    leaner_bin.chmod(0o755)

    lake_bin = bin_dir / "lake"
    lake_bin.write_text("#!/bin/sh\nexit 0\n", encoding="utf-8")
    lake_bin.chmod(0o755)

    for helper in ("broker.py", "client", "worker"):
        hp = libexec_dir / helper
        hp.write_text("#!/bin/sh\nexit 0\n", encoding="utf-8")
        hp.chmod(0o755)

    return stage_dir


def make_stub_cmake(stub_bin: Path) -> Path:
    stub_bin.mkdir(parents=True, exist_ok=True)
    cmake = stub_bin / "cmake"
    cmake.write_text(
        """#!/usr/bin/env python3
import os, pathlib, shutil, sys
if os.environ.get("STUB_CMAKE_FAIL") == "1":
    sys.stderr.write("cmake: simulated install failure\\n")
    raise SystemExit(1)
args = sys.argv[1:]
if len(args) >= 4 and args[0] == "--install":
    src = pathlib.Path(args[1])
    prefix = pathlib.Path(args[args.index("--prefix") + 1])
    if prefix.exists():
        shutil.rmtree(prefix)
    shutil.copytree(src, prefix)
    raise SystemExit(0)
raise SystemExit(2)
""",
        encoding="utf-8",
    )
    cmake.chmod(0o755)
    return cmake


def make_stub_gh(
    stub_bin: Path,
    log_path: Path,
    *,
    existing_tags: list[str] | None = None,
    fail_commands: list[str] | None = None,
    commit_date: str = "2026-11-29",
    pr_title: str = "Multi-version (#42)",
    commit_message: str = "feat: fallback commit subject",
) -> Path:
    stub_bin.mkdir(parents=True, exist_ok=True)
    cfg_path = stub_bin / ".stub_gh_cfg.json"
    cfg_path.write_text(
        json.dumps(
            {
                "log_path": str(log_path),
                "existing_tags": existing_tags or [],
                "fail_commands": fail_commands or [],
                "commit_date": commit_date,
                "pr_title": pr_title,
                "commit_message": commit_message,
            }
        ),
        encoding="utf-8",
    )
    gh = stub_bin / "gh"
    gh.write_text(
        f"""#!/usr/bin/env python3
import json, os, pathlib, sys
cfg = json.loads(pathlib.Path({str(cfg_path)!r}).read_text(encoding="utf-8"))
argv = sys.argv[1:]
subcmd = " ".join(argv[:2]) if len(argv) >= 2 else (argv[0] if argv else "")
with pathlib.Path(cfg["log_path"]).open("a", encoding="utf-8") as fh:
    fh.write(json.dumps({{"argv": argv, "subcommand": subcmd}}) + "\\n")
for pattern in cfg["fail_commands"]:
    if subcmd == pattern or " ".join(argv).startswith(pattern):
        sys.stderr.write(f"gh: simulated failure for {{pattern}}\\n")
        raise SystemExit(1)
if argv[:2] == ["release", "view"]:
    tag = argv[2] if len(argv) > 2 else ""
    if tag in cfg["existing_tags"]:
        print(json.dumps({{"tagName": tag}}))
        raise SystemExit(0)
    raise SystemExit(1)
if argv[:1] == ["api"]:
    ep = argv[1] if len(argv) > 1 else ""
    jq = argv[argv.index("--jq") + 1] if "--jq" in argv else ""
    if "/pulls" in ep:
        print(cfg["pr_title"])
    elif "committer.date" in jq:
        print(cfg["commit_date"])
    elif "commit.message" in jq:
        print(cfg["commit_message"])
    else:
        print("{{}}")
    raise SystemExit(0)
raise SystemExit(0)
""",
        encoding="utf-8",
    )
    gh.chmod(0o755)
    return gh


def make_mock_archive(
    out_dir: Path,
    version: str,
    plat: str = "linux-x86_64",
    *,
    include_dispatch: bool = True,
    include_manifest: bool = True,
    include_bin_leaner: bool = True,
    corrupt_sha: bool = False,
    leaner_runs: bool = True,
    dispatch_link_to: Path | None = None,
    dispatch_text: str | None = None,
) -> dict[str, str | Path]:
    out_dir.mkdir(parents=True, exist_ok=True)
    archive_name = f"leaner-{version}.tar.gz"
    archive_path = out_dir / archive_name

    with tempfile.TemporaryDirectory(prefix="mk_arc_") as tmp:
        stage_root = Path(tmp) / "leaner"
        make_mock_stage(
            stage_root,
            f"Lean (version {version.lstrip('v')}, mock, Release)",
            reported_leaner_ver=version,
        )
        if not include_bin_leaner:
            (stage_root / "bin" / "leaner").unlink()
        elif not leaner_runs:
            # A toolchain that cannot start here, as one whose libraries are missing.
            (stage_root / "bin" / "leaner").write_text(
                "#!/bin/sh\necho 'dyld: Library not loaded: libgmp (mock)' >&2\nexit 134\n", encoding="utf-8"
            )
        if include_manifest:
            sys_name, mach_name = platform_names(plat)
            (stage_root / "manifest.json").write_text(
                json.dumps(
                    {
                        "schema_version": 2,
                        "revision": "a" * 40,
                        "lean_version": version,
                        "system": sys_name,
                        "machine": mach_name,
                        "libraries": [],
                    },
                    indent=2,
                )
                + "\n",
                encoding="utf-8",
            )
        if include_dispatch:
            disp = stage_root / "share" / "leaner" / "leaner-dispatch"
            disp.parent.mkdir(parents=True, exist_ok=True)
            if dispatch_link_to is not None:
                disp.symlink_to(dispatch_link_to)
            elif dispatch_text is not None:
                disp.write_text(dispatch_text, encoding="utf-8")
                disp.chmod(0o755)
            else:
                shutil.copy2(DISPATCH_SH, disp)
                disp.chmod(0o755)

        with tarfile.open(archive_path, "w:gz") as tf:
            tf.add(stage_root, arcname="leaner")

    actual = hashlib.sha256(archive_path.read_bytes()).hexdigest()
    recorded = ("0" if actual[0] != "0" else "1") + actual[1:] if corrupt_sha else actual
    (out_dir / "archive.json").write_text(
        json.dumps(
            {
                "archive": archive_name,
                "lean_version": version,
                "sha256": recorded,
            },
            indent=2,
        )
        + "\n",
        encoding="utf-8",
    )
    return {"archive_path": archive_path, "sha256": actual, "archive_name": archive_name}


def platform_names(plat: str) -> tuple[str, str]:
    """The manifest's `system` and `machine` for a release platform; `host` is this machine's."""
    if plat == "host":
        return platform.system(), platform.machine()
    return {
        "darwin-arm64": ("Darwin", "arm64"),
        "linux-aarch64": ("Linux", "aarch64"),
    }.get(plat, ("Linux", "x86_64"))


def install_linux_stubs(
    stub_bin: Path, *, libs_ok: bool = True, sys_name: str = "Linux", mach: str = "x86_64", ldconfig: bool = True
) -> None:
    stub_bin.mkdir(parents=True, exist_ok=True)
    uname = stub_bin / "uname"
    uname.write_text(
        f"""#!/bin/sh
case "${{1:-}}" in
  -s) echo {sys_name} ;;
  -m) echo {mach} ;;
  *) echo {sys_name} ;;
esac
""",
        encoding="utf-8",
    )
    uname.chmod(0o755)
    if not ldconfig:
        return
    ldconfig_stub = stub_bin / "ldconfig"
    if libs_ok:
        ldconfig_stub.write_text(
            "#!/bin/sh\nprintf 'libgmp.so.10\\nlibuv.so.1\\nlibssl.so.3\\n'\n",
            encoding="utf-8",
        )
    else:
        ldconfig_stub.write_text("#!/bin/sh\nexit 1\n", encoding="utf-8")
    ldconfig_stub.chmod(0o755)


def install_stub_curl(stub_bin: Path, assets_dir: Path, tag: str) -> None:
    stub_bin.mkdir(parents=True, exist_ok=True)
    curl = stub_bin / "curl"
    curl.write_text(
        f"""#!/usr/bin/env python3
import json, pathlib, shutil, sys
ASSETS = pathlib.Path({str(assets_dir)!r})
TAG = {tag!r}
args = sys.argv[1:]
with open(pathlib.Path(__file__).with_name("curl.log"), "a", encoding="utf-8") as log:
    log.write(json.dumps(args) + "\\n")
out = None
url = ""
i = 0
while i < len(args):
    if args[i] in ("-o", "--output") and i + 1 < len(args):
        out = args[i + 1]
        i += 2
    elif args[i] in ("-H", "--header") and i + 1 < len(args):
        i += 2
    elif args[i].startswith("-"):
        i += 1
    else:
        url = args[i]
        i += 1
if url.endswith("/releases/latest") or f"/releases/tags/{{TAG}}" in url:
    names = sorted(p.name for p in ASSETS.iterdir() if p.is_file())
    payload = json.dumps({{"tag_name": TAG, "assets": [{{"name": n}} for n in names]}})
    if out:
        pathlib.Path(out).write_text(payload, encoding="utf-8")
    else:
        print(payload)
    raise SystemExit(0)
src = ASSETS / url.rsplit("/", 1)[-1]
if not src.is_file():
    sys.stderr.write(f"curl: 404 {{url}}\\n")
    raise SystemExit(22)
if out:
    shutil.copyfile(src, out)
else:
    sys.stdout.buffer.write(src.read_bytes())
""",
        encoding="utf-8",
    )
    curl.chmod(0o755)


class PackageShTests(unittest.TestCase):
    def setUp(self) -> None:
        self._tmp = tempfile.TemporaryDirectory(prefix="pkg_test_")
        self.addCleanup(self._tmp.cleanup)
        self.root = Path(self._tmp.name)
        self.cmake = make_stub_cmake(self.root / "stub_bin")

    def _run_pkg(self, *args: str, env_extra: dict[str, str] | None = None) -> subprocess.CompletedProcess[str]:
        env = dict(os.environ)
        env["CMAKE"] = str(self.cmake)
        if env_extra:
            env.update(env_extra)
        return subprocess.run(
            ["bash", str(PACKAGE_SH), *args],
            cwd=REPO_ROOT,
            env=env,
            text=True,
            capture_output=True,
            timeout=60,
        )

    def test_versioned_archives_manifest_dispatch_and_archive_json(self) -> None:
        dispatch_bytes = DISPATCH_SH.read_bytes()
        for ver in ("v4.33.0", "v4.34.0", "v4.35.0", "v4.34.0-rc1"):
            with self.subTest(ver=ver):
                bare = ver.lstrip("v")
                stage = make_mock_stage(
                    self.root / f"stage_{ver}",
                    f"Lean (version {bare}, arm64-apple-darwin25.6.0, commit {'a'*40}, Release)",
                    reported_leaner_ver=ver,
                )
                out = self.root / f"out_{ver}"
                proc = self._run_pkg(str(out), env_extra={"LEANER_STAGE": str(stage)})
                self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)

                tar_path = out / f"leaner-{ver}.tar.gz"
                self.assertTrue(tar_path.is_file())
                meta = json.loads((out / "archive.json").read_text(encoding="utf-8"))
                self.assertEqual(meta["archive"], tar_path.name)
                self.assertEqual(meta["lean_version"], ver)
                self.assertEqual(meta["sha256"], hashlib.sha256(tar_path.read_bytes()).hexdigest())

                with tarfile.open(tar_path, "r:gz") as tf:
                    names = set(tf.getnames())
                    self.assertTrue(
                        all(n == "leaner" or n.startswith("leaner/") for n in names),
                        f"unexpected top-level tar entries: {sorted(n for n in names if n != 'leaner' and not n.startswith('leaner/'))}",
                    )
                    self.assertIn("leaner/bin/leaner", names)
                    self.assertIn("leaner/libexec/leaner/lake/broker.py", names)
                    self.assertIn("leaner/NOTICE", names)
                    self.assertIn("leaner/LICENSES", names)
                    licenses_text = tf.extractfile("leaner/LICENSES").read().decode("utf-8")
                    self.assertIn("mimalloc", licenses_text.lower())
                    mf = json.loads(tf.extractfile("leaner/manifest.json").read().decode("utf-8"))
                    self.assertEqual(mf["schema_version"], 2)
                    self.assertEqual(mf["lean_version"], ver)
                    self.assertRegex(mf["revision"], r"^[0-9a-f]{40}$")
                    self.assertEqual(mf["system"], platform.system())
                    self.assertEqual(mf["machine"], platform.machine())
                    self.assertIsInstance(mf["libraries"], list)

                    disp_info = tf.getmember("leaner/share/leaner/leaner-dispatch")
                    self.assertTrue(disp_info.mode & 0o111)
                    self.assertEqual(tf.extractfile(disp_info).read(), dispatch_bytes)

    def test_the_archives_files_are_roots_not_the_builders(self) -> None:
        # The archive kept the builder's user and group, and tar run as root restores them: the builder's user id
        # owned a toolchain that root installed (B686).
        stage = make_mock_stage(
            self.root / "stage",
            f"Lean (version 4.35.0, arm64-apple-darwin25.6.0, commit {'a'*40}, Release)",
            reported_leaner_ver="v4.35.0",
        )
        out = self.root / "out"
        proc = self._run_pkg(str(out), env_extra={"LEANER_STAGE": str(stage)})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        with tarfile.open(out / "leaner-v4.35.0.tar.gz", "r:gz") as tf:
            owners = {(m.uid, m.gid, m.uname, m.gname) for m in tf.getmembers()}
        self.assertTrue(
            all(uid == 0 and gid == 0 and uname in ("", "root") and gname in ("", "root") for uid, gid, uname, gname in owners),
            owners,
        )

    def test_overwrites_stale_archive_json_cleanly(self) -> None:
        out = self.root / "shared_out"
        for ver in ("v4.34.0", "v4.35.0"):
            stage = make_mock_stage(
                self.root / f"st_{ver}",
                f"Lean (version {ver.lstrip('v')}, linux, Release)",
                reported_leaner_ver=ver,
            )
            proc = self._run_pkg(str(out), env_extra={"LEANER_STAGE": str(stage)})
            self.assertEqual(proc.returncode, 0, proc.stderr)

        meta = json.loads((out / "archive.json").read_text(encoding="utf-8"))
        self.assertEqual(meta["archive"], "leaner-v4.35.0.tar.gz")
        self.assertEqual(meta["lean_version"], "v4.35.0")

    def test_error_paths_fail_before_creating_archive_json(self) -> None:
        p_missing_arg = self._run_pkg()
        self.assertEqual(p_missing_arg.returncode, 2)
        self.assertIn("usage:", p_missing_arg.stderr)

        p_missing_stage = self._run_pkg(
            str(self.root / "out_no_stage"),
            env_extra={"LEANER_STAGE": str(self.root / "does_not_exist")},
        )
        self.assertNotEqual(p_missing_stage.returncode, 0)
        self.assertTrue(p_missing_stage.stderr.strip())

        for label, banner in (
            ("too_old", "Lean (version 4.32.0, linux, Release)"),
            ("too_old_rc", "Lean (version 4.33.0-rc1, linux, Release)"),
            ("unparseable", "not a lean version banner"),
        ):
            with self.subTest(label=label):
                st = make_mock_stage(self.root / f"bad_{label}", banner)
                out = self.root / f"out_{label}"
                p = self._run_pkg(
                    str(out),
                    env_extra={"LEANER_STAGE": str(st), "STUB_CMAKE_FAIL": "1"},
                )
                self.assertNotEqual(p.returncode, 0)
                self.assertTrue(p.stderr.strip())
                self.assertFalse((out / "archive.json").exists())

        st_ok = make_mock_stage(self.root / "st_cmake_fail", "Lean (version 4.35.0, linux, Release)")
        out_cf = self.root / "out_cmake_fail"
        p_cf = self._run_pkg(
            str(out_cf),
            env_extra={"LEANER_STAGE": str(st_ok), "STUB_CMAKE_FAIL": "1"},
        )
        self.assertNotEqual(p_cf.returncode, 0)
        self.assertFalse((out_cf / "archive.json").exists())

    def test_live_leaner_stage_banner_if_provided(self) -> None:
        stage_env = os.environ.get("LEANER_STAGE")
        if not stage_env:
            self.skipTest("LEANER_STAGE not set")
        lean_bin = Path(stage_env) / "bin" / "lean"
        if not lean_bin.is_file():
            self.skipTest(f"missing {lean_bin}")
        out = subprocess.run([str(lean_bin), "--version"], text=True, capture_output=True, check=True)
        m = re.search(r"Lean\s*\(version\s+([0-9]+\.[0-9]+\.[0-9]+[^\s,)]*)", out.stdout)
        self.assertIsNotNone(m, out.stdout)
        maj, min_, _ = (int(x) for x in m.group(1).split("-", 1)[0].split("."))
        self.assertGreaterEqual((maj, min_), (4, 33))


class PublishReleaseTests(unittest.TestCase):
    def setUp(self) -> None:
        self._tmp = tempfile.TemporaryDirectory(prefix="pub_test_")
        self.addCleanup(self._tmp.cleanup)
        self.root = Path(self._tmp.name)
        self.versions = json.loads(VERSIONS_JSON.read_text(encoding="utf-8"))["versions"]

    def _run_pub(
        self,
        rel_dir: Path | None,
        stub_bin: Path,
        sha: str,
        *,
        extra_env: dict[str, str] | None = None,
    ) -> subprocess.CompletedProcess[str]:
        env = {
            "PATH": f"{stub_bin}:{os.environ.get('PATH', '/usr/bin:/bin')}",
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/777",
            "GH_REPO": "Uncharted-Intelligence/leaner",
            "GH_TOKEN": "test-token",
        }
        if extra_env:
            env.update(extra_env)
        args = ["bash", str(PUBLISH_SH)] + ([str(rel_dir)] if rel_dir is not None else [])
        return subprocess.run(args, cwd=REPO_ROOT, env=env, text=True, capture_output=True, timeout=60)

    def test_multiversion_publish_numeric_attempts_and_sha256sums(self) -> None:
        sha = "a" * 40
        rel_dir = self.root / "artifacts"
        expected: dict[str, str] = {}
        for ver in self.versions:
            for plat in ("linux-x86_64", "darwin-arm64"):
                make_mock_archive(
                    rel_dir / f"leaner-{ver}-{plat}-{sha}-1", ver, plat, include_dispatch=False
                )
                make_mock_archive(
                    rel_dir / f"leaner-{ver}-{plat}-{sha}-2", ver, plat, include_dispatch=False
                )
                # Attempt 10 (with dispatch, distinct SHA-256) must beat attempt 2 and attempt 1 numerically
                info10 = make_mock_archive(
                    rel_dir / f"leaner-{ver}-{plat}-{sha}-10",
                    ver,
                    plat,
                    include_dispatch=True,
                )
                expected[f"leaner-2026-11-29-{sha[:7]}-{ver}-{plat}.tar.gz"] = str(info10["sha256"])

        # Add a non-numeric attempt dir that must be ignored
        make_mock_archive(rel_dir / f"leaner-v4.35.0-linux-x86_64-{sha}-bad", "v4.35.0", "linux-x86_64")

        stub_bin = self.root / "stub_bin"
        gh_log = self.root / "gh.jsonl"
        make_stub_gh(stub_bin, gh_log, pr_title="Multi-version release (#88)")

        proc = self._run_pub(rel_dir, stub_bin, sha)
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)

        sums_lines = (rel_dir / "SHA256SUMS").read_text(encoding="utf-8").splitlines()
        parsed = {ln.split()[1]: ln.split()[0] for ln in sums_lines if ln.strip()}
        self.assertEqual(set(parsed), set(expected))
        for fname, want in expected.items():
            fpath = rel_dir / fname
            self.assertTrue(fpath.is_file(), fname)
            self.assertEqual(hashlib.sha256(fpath.read_bytes()).hexdigest(), want)
            self.assertEqual(parsed[fname], want)

        notes = (rel_dir / "notes.md").read_text(encoding="utf-8")
        self.assertIn("Multi-version release (#88)", notes)
        self.assertIn("https://github.com/Uncharted-Intelligence/leaner/actions/runs/777", notes)
        self.assertIn(
            f"Supported Lean toolchains in this release: {', '.join(self.versions)}.",
            notes,
        )

        calls = [json.loads(line) for line in gh_log.read_text(encoding="utf-8").splitlines()]
        creates = [c for c in calls if c["subcommand"] == "release create"]
        self.assertEqual(len(creates), 1)
        self.assertEqual(creates[0]["argv"][2], f"leaner-2026-11-29-{sha[:7]}")

    def test_idempotent_when_tag_already_published(self) -> None:
        sha = "b" * 40
        tag = f"leaner-2026-11-29-{sha[:7]}"
        rel_dir = self.root / "empty_rel"
        rel_dir.mkdir()
        stub_bin = self.root / "stub_bin"
        gh_log = self.root / "gh.jsonl"
        make_stub_gh(stub_bin, gh_log, existing_tags=[tag])

        proc = self._run_pub(rel_dir, stub_bin, sha)
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        self.assertIn(f"{tag} is already published", proc.stdout)
        calls = [json.loads(line) for line in gh_log.read_text(encoding="utf-8").splitlines()]
        self.assertFalse(any(c["subcommand"] == "release create" for c in calls))

    def test_sha256_mismatch_aborts_before_release_create(self) -> None:
        sha = "c" * 40
        rel_dir = self.root / "corrupt"
        make_mock_archive(
            rel_dir / f"leaner-v4.35.0-linux-x86_64-{sha}-1",
            "v4.35.0",
            "linux-x86_64",
            corrupt_sha=True,
        )
        stub_bin = self.root / "stub_bin"
        gh_log = self.root / "gh.jsonl"
        make_stub_gh(stub_bin, gh_log)

        proc = self._run_pub(rel_dir, stub_bin, sha)
        self.assertNotEqual(proc.returncode, 0)
        self.assertIn("archive.json", proc.stderr)
        calls = [json.loads(line) for line in gh_log.read_text(encoding="utf-8").splitlines()]
        self.assertFalse(any(c["subcommand"] == "release create" for c in calls))

    def test_incomplete_matrix_fails_before_release_create(self) -> None:
        sha = "d" * 40
        rel_dir = self.root / "incomplete"
        make_mock_archive(rel_dir / f"leaner-v4.35.0-linux-x86_64-{sha}-1", "v4.35.0", "linux-x86_64")
        stub_bin = self.root / "stub_bin"
        gh_log = self.root / "gh.jsonl"
        make_stub_gh(stub_bin, gh_log)

        proc = self._run_pub(rel_dir, stub_bin, sha)
        self.assertNotEqual(proc.returncode, 0)
        self.assertIn("v4.33.0", proc.stderr)
        self.assertIn("v4.34.0", proc.stderr)
        calls = [json.loads(line) for line in gh_log.read_text(encoding="utf-8").splitlines()]
        self.assertFalse(any(c["subcommand"] == "release create" for c in calls))

        # Also fail if LEANER_RELEASE_PLATFORMS requires a missing platform
        rel_all_linux = self.root / "only_linux"
        for ver in self.versions:
            make_mock_archive(rel_all_linux / f"leaner-{ver}-linux-x86_64-{sha}-1", ver, "linux-x86_64")
        gh_log2 = self.root / "gh2.jsonl"
        make_stub_gh(stub_bin, gh_log2)
        proc2 = self._run_pub(
            rel_all_linux,
            stub_bin,
            sha,
            extra_env={"LEANER_RELEASE_PLATFORMS": "linux-x86_64,darwin-arm64"},
        )
        self.assertNotEqual(proc2.returncode, 0)
        self.assertIn("darwin-arm64", proc2.stderr)

    def test_non_numeric_attempt_ignored_and_missing_dir_fails(self) -> None:
        stub_bin = self.root / "stub_bin"
        gh_log = self.root / "gh.jsonl"
        make_stub_gh(stub_bin, gh_log)

        p_no_arg = self._run_pub(None, stub_bin, "e" * 40)
        self.assertEqual(p_no_arg.returncode, 2)

        sha = "f" * 40
        rel_bad = self.root / "bad_attempt"
        make_mock_archive(rel_bad / f"leaner-v4.34.0-linux-x86_64-{sha}-nan", "v4.34.0", "linux-x86_64")
        p_nan = self._run_pub(rel_bad, stub_bin, sha)
        self.assertNotEqual(p_nan.returncode, 0)
        self.assertTrue(p_nan.stderr.strip())


class CiWorkflowTests(unittest.TestCase):
    def test_ci_yml_and_lean_versions_json_contract(self) -> None:
        cfg = json.loads(VERSIONS_JSON.read_text(encoding="utf-8"))
        self.assertEqual(cfg["min_version"], "v4.33.0")
        for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
            self.assertIn(ver, cfg["versions"])

        ci_text = CI_YML.read_text(encoding="utf-8")
        for token in (
            "lean-versions.json",
            "fromJSON(needs.versions.outputs.versions)",
            "fail-fast: false",
            "contents: read",
            "contents: write",
            "pull-requests: read",
            "build-version.sh",
            "check.sh all",
            "pytest python/tests",
            "package.sh",
            "check.sh install",
            "publish-release.sh",
            "LEANER_RELEASE_PLATFORMS",
            "patch",
            "zstd",
            "leaner-${{ matrix.lean_version }}-${{ matrix.target.platform }}-${{ github.sha }}-${{ github.run_attempt }}",
        ):
            self.assertIn(token, ci_text)

        uses_refs = re.findall(r"uses:\s*([^\s#]+)", ci_text)
        self.assertTrue(uses_refs)
        for ref in uses_refs:
            self.assertRegex(ref, r"^[^@]+@[0-9a-f]{40}$", f"unpinned action ref: {ref}")


class InstallShTests(unittest.TestCase):
    def setUp(self) -> None:
        self._tmp = tempfile.TemporaryDirectory(prefix="inst_test_")
        self.addCleanup(self._tmp.cleanup)
        self.root = Path(self._tmp.name)

    def _run_install(self, home: Path, stub_bin: Path, extra_env: dict[str, str] | None = None) -> subprocess.CompletedProcess[str]:
        env = {
            "PATH": f"{stub_bin}:{os.environ.get('PATH', '/usr/bin:/bin')}",
            "HOME": str(self.root / "user_home"),
            "LEANER_HOME": str(home),
        }
        if extra_env:
            env.update(extra_env)
        return subprocess.run(
            ["sh", str(INSTALL_SH)],
            cwd=REPO_ROOT,
            env=env,
            text=True,
            capture_output=True,
            timeout=60,
        )

    def test_local_archive_and_symlink_upgrade_safety(self) -> None:
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        arc = make_mock_archive(self.root / "arc34", "v4.34.0", "linux-x86_64")
        home = self.root / "leaner_home"

        # Pre-seed an old pre-M5 symlink at $LEANER_HOME/bin/leaner -> toolchains/v4.33.0/bin/leaner
        old_bin = home / "toolchains" / "v4.33.0" / "bin" / "leaner"
        old_bin.parent.mkdir(parents=True, exist_ok=True)
        old_marker = "#!/bin/sh\necho OLD_TOOLCHAIN_BIN\n"
        old_bin.write_text(old_marker, encoding="utf-8")
        old_bin.chmod(0o755)
        (home / "bin").mkdir(parents=True, exist_ok=True)
        (home / "bin" / "leaner").symlink_to(old_bin)

        proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        self.assertIn("Installed Leaner in", proc.stdout)

        # Must NOT have clobbered old_bin through the old symlink!
        self.assertEqual(old_bin.read_text(encoding="utf-8"), old_marker)
        disp = home / "bin" / "leaner"
        self.assertFalse(disp.is_symlink())
        self.assertEqual(disp.read_bytes(), DISPATCH_SH.read_bytes())
        self.assertEqual((home / "current").resolve(), (home / "toolchains" / "v4.34.0").resolve())

        v_proc = subprocess.run(
            [str(disp), "+v4.34.0", "version"],
            env={"PATH": "/usr/bin:/bin", "LEANER_HOME": str(home)},
            text=True,
            capture_output=True,
            check=True,
        )
        self.assertIn("v4.34.0", v_proc.stdout)

    def test_current_stays_on_the_newest_installed_version(self) -> None:
        # The README says `current` points at the newest installed version, which the dispatcher's fallback
        # and the Python package use. It pointed at the newest version of the last run's archives instead, so
        # installing v4.34.0 after v4.35.0 moved it back to v4.34.0.
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        home = self.root / "leaner_home"
        for ver in ("v4.35.0", "v4.34.0"):
            arc = make_mock_archive(self.root / f"arc_{ver}", ver, "linux-x86_64")
            proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
            self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
            self.assertTrue((home / "toolchains" / ver / "bin" / "leaner").is_file())
        self.assertEqual((home / "current").resolve(), (home / "toolchains" / "v4.35.0").resolve())

    def test_release_install_all_selective_and_sha256_abort(self) -> None:
        tag = "leaner-2026-11-29-1234567"
        assets = self.root / "assets"
        assets.mkdir()
        sum_lines = []
        for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
            info = make_mock_archive(self.root / f"raw_{ver}", ver, "linux-x86_64")
            dest = assets / f"{tag}-{ver}-linux-x86_64.tar.gz"
            shutil.copy2(info["archive_path"], dest)
            sum_lines.append(f"{info['sha256']}  {dest.name}")
        (assets / "SHA256SUMS").write_text("\n".join(sum_lines) + "\n", encoding="utf-8")

        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        install_stub_curl(stub_bin, assets, tag)

        # Default (all)
        home_all = self.root / "home_all"
        p_all = self._run_install(home_all, stub_bin)
        self.assertEqual(p_all.returncode, 0, p_all.stdout + p_all.stderr)
        for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
            self.assertTrue((home_all / "toolchains" / ver / "bin" / "leaner").is_file())
        self.assertEqual((home_all / "current").resolve(), (home_all / "toolchains" / "v4.35.0").resolve())

        # Selective (normalized without leading 'v')
        home_one = self.root / "home_one"
        p_one = self._run_install(home_one, stub_bin, {"LEANER_TOOLCHAIN": "4.33.0", "LEANER_VERSION": tag})
        self.assertEqual(p_one.returncode, 0, p_one.stdout + p_one.stderr)
        self.assertTrue((home_one / "toolchains" / "v4.33.0" / "bin" / "leaner").is_file())
        self.assertFalse((home_one / "toolchains" / "v4.34.0").exists())

        # Tampered SHA256SUMS aborts before creating toolchains/
        (assets / "SHA256SUMS").write_text(f"{'0'*64}  {tag}-v4.35.0-linux-x86_64.tar.gz\n", encoding="utf-8")
        home_bad = self.root / "home_bad"
        p_bad = self._run_install(home_bad, stub_bin, {"LEANER_TOOLCHAIN": "v4.35.0"})
        self.assertEqual(p_bad.returncode, 1)
        self.assertIn("does not match its digest in SHA256SUMS", p_bad.stderr)
        self.assertFalse((home_bad / "toolchains").exists())

    def test_install_validation_and_error_cases(self) -> None:
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)

        # Unsupported LEANER_TOOLCHAIN
        for bad_tc in ("v4.32.0", "v4.33.0-rc1", "nightly-2026-01-01", "   "):
            with self.subTest(bad_tc=bad_tc):
                p = self._run_install(self.root / f"h_{hash(bad_tc)}", stub_bin, {"LEANER_TOOLCHAIN": bad_tc})
                self.assertNotEqual(p.returncode, 0)
                self.assertTrue(p.stderr.strip())

        # Archive missing manifest.json
        no_mf = make_mock_archive(self.root / "no_mf", "v4.35.0", include_manifest=False)
        p_nomf = self._run_install(self.root / "h_nomf", stub_bin, {"LEANER_ARCHIVE": str(no_mf["archive_path"])})
        self.assertNotEqual(p_nomf.returncode, 0)
        self.assertTrue(p_nomf.stderr.strip())

        # Archive missing leaner/bin/leaner
        no_bin = make_mock_archive(self.root / "no_bin", "v4.35.0", include_bin_leaner=False)
        p_nobin = self._run_install(self.root / "h_nobin", stub_bin, {"LEANER_ARCHIVE": str(no_bin["archive_path"])})
        self.assertEqual(p_nobin.returncode, 1)
        self.assertIn("the archive holds no leaner/bin/leaner", p_nobin.stderr)

        # Archive missing leaner-dispatch
        no_disp = make_mock_archive(self.root / "no_disp", "v4.35.0", include_dispatch=False)
        p_nodisp = self._run_install(self.root / "h_nodisp", stub_bin, {"LEANER_ARCHIVE": str(no_disp["archive_path"])})
        self.assertNotEqual(p_nodisp.returncode, 0)
        self.assertIn("leaner-dispatch", p_nodisp.stderr)

        # Missing Linux shared libs exits 0 with hint
        stub_nolib = self.root / "stub_nolib"
        install_linux_stubs(stub_nolib, libs_ok=False)
        ok_arc = make_mock_archive(self.root / "ok_arc", "v4.35.0")
        p_nolib = self._run_install(self.root / "h_nolib", stub_nolib, {"LEANER_ARCHIVE": str(ok_arc["archive_path"])})
        self.assertEqual(p_nolib.returncode, 0, p_nolib.stderr)
        self.assertIn("Leaner needs system libraries that are missing", p_nolib.stdout)

        # Unsupported platform fails 1
        stub_unsup = self.root / "stub_unsup"
        install_linux_stubs(stub_unsup, sys_name="Darwin", mach="x86_64")
        p_unsup = self._run_install(self.root / "h_unsup", stub_unsup)
        self.assertEqual(p_unsup.returncode, 1)
        self.assertIn("no release is built for Darwin on x86_64", p_unsup.stderr)

    def _install_ok(self, home: Path, stub_bin: Path, ver: str = "v4.35.0", **kwargs) -> dict[str, str | Path]:
        arc = make_mock_archive(self.root / f"arc_{ver}_{len(list(self.root.iterdir()))}", ver, "linux-x86_64", **kwargs)
        proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        return arc

    def test_an_installation_outside_leaner_home_is_found_without_leaner_home(self) -> None:
        # `LEANER_HOME=DIR sh install.sh` reported success and advised putting DIR/bin on PATH, but the dispatcher
        # it installed searched only $LEANER_HOME, else ~/.leaner: in a new shell, `leaner` found no toolchain, or
        # ran an older one from ~/.leaner (B681).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        user_home = self.root / "user_home"
        self._install_ok(user_home / ".leaner", stub_bin, "v4.34.0")
        custom = self.root / "custom"
        self._install_ok(custom, stub_bin, "v4.35.0")
        links = self.root / "links"
        links.mkdir()
        (links / "leaner").symlink_to(custom / "bin" / "leaner")
        for command in (custom / "bin" / "leaner", links / "leaner"):
            with self.subTest(command=str(command)):
                proc = subprocess.run(
                    [str(command), "version"],
                    env={"PATH": f"{command.parent}:/usr/bin:/bin", "HOME": str(user_home)},
                    cwd=self.root,
                    text=True,
                    capture_output=True,
                    timeout=60,
                )
                self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
                self.assertIn("v4.35.0", proc.stdout)

    def test_a_toolchain_that_cannot_run_here_leaves_the_installation_alone(self) -> None:
        # The installer replaced the toolchain, `current` and the dispatcher, and only then ran the new toolchain:
        # one that cannot start (a missing library, another platform's archive) replaced a working installation of
        # the same version (B682).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        home = self.root / "leaner_home"
        self._install_ok(home, stub_bin, "v4.35.0")
        installed = home / "toolchains" / "v4.35.0" / "bin" / "leaner"
        before = installed.read_bytes()
        broken = make_mock_archive(self.root / "broken", "v4.35.0", leaner_runs=False)
        other = make_mock_archive(self.root / "other", "v4.35.0", "darwin-arm64")
        for arc, message in ((broken, "does not run on this machine"), (other, "for Darwin on arm64")):
            with self.subTest(message=message):
                proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
                self.assertEqual(proc.returncode, 1, proc.stdout + proc.stderr)
                self.assertIn(message, proc.stderr)
                self.assertEqual(installed.read_bytes(), before)
                self.assertEqual((home / "current").resolve(), (home / "toolchains" / "v4.35.0").resolve())
                self.assertEqual(sorted(p.name for p in (home / "toolchains").iterdir()), ["v4.35.0"])

    def test_without_ldconfig_on_path_the_install_is_checked_and_ends_with_the_path_line(self) -> None:
        # Debian's PATH for users leaves out /sbin, where ldconfig is: the installer said every library was missing,
        # exited 0 without running the toolchain, and printed no PATH line (B682).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin, ldconfig=False)
        arc = make_mock_archive(self.root / "arc", "v4.35.0")
        home = self.root / "leaner_home"
        proc = subprocess.run(
            ["sh", str(INSTALL_SH)],
            cwd=REPO_ROOT,
            env={"PATH": f"{stub_bin}:/usr/bin:/bin", "HOME": str(self.root / "user_home"),
                 "LEANER_HOME": str(home), "LEANER_ARCHIVE": str(arc["archive_path"])},
            text=True,
            capture_output=True,
            timeout=60,
        )
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        self.assertIn("Add Leaner to your PATH", proc.stdout)

    def test_a_reinstall_keeps_a_whole_toolchain_in_place(self) -> None:
        # The installer deleted the installed toolchain before renaming the new one in: a failed or interrupted
        # delete left a half-deleted toolchain that `current` still named, and the new one stranded (B683).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        home = self.root / "leaner_home"
        self._install_ok(home, stub_bin, "v4.35.0")
        old_bin = home / "toolchains" / "v4.35.0" / "bin"
        old_bin.chmod(0o555)
        self.addCleanup(lambda: [os.chmod(d, 0o755) for d in home.rglob("bin") if d.is_dir()])
        arc = make_mock_archive(self.root / "again", "v4.35.0")
        proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        target = home / "toolchains" / "v4.35.0"
        for part in ("bin/leaner", "bin/lean", "manifest.json", "share/leaner/leaner-dispatch"):
            self.assertTrue((target / part).is_file(), part)
        self.assertEqual((home / "current").resolve(), target.resolve())
        if os.geteuid() != 0:
            self.assertIn("could not remove", proc.stderr)

    def test_a_second_install_at_once_is_refused(self) -> None:
        # Two installs at once moved one toolchain into the other (B683).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        home = self.root / "leaner_home"
        (home / ".install.lock").mkdir(parents=True)
        arc = make_mock_archive(self.root / "arc", "v4.35.0")
        proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
        self.assertEqual(proc.returncode, 1, proc.stdout + proc.stderr)
        self.assertIn("another installation", proc.stderr)
        self.assertFalse((home / "toolchains").exists())

    def test_a_current_folder_and_linked_archive_files_are_refused(self) -> None:
        # A `current` that was a folder was deleted with whatever it held, and the checks and the copy of the
        # dispatcher followed symbolic links out of the archive (B684).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        home = self.root / "leaner_home"
        notes = home / "current" / "notes.txt"
        notes.parent.mkdir(parents=True)
        notes.write_text("mine\n", encoding="utf-8")
        arc = make_mock_archive(self.root / "arc", "v4.35.0")
        proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
        self.assertEqual(proc.returncode, 1, proc.stdout + proc.stderr)
        self.assertIn("is not a link to a toolchain", proc.stderr)
        self.assertEqual(notes.read_text(encoding="utf-8"), "mine\n")

        outside = self.root / "outside.sh"
        outside.write_text("#!/bin/sh\necho PAYLOAD\n", encoding="utf-8")
        outside.chmod(0o755)
        linked = make_mock_archive(self.root / "linked", "v4.35.0", dispatch_link_to=outside)
        home2 = self.root / "leaner_home2"
        proc = self._run_install(home2, stub_bin, {"LEANER_ARCHIVE": str(linked["archive_path"])})
        self.assertEqual(proc.returncode, 1, proc.stdout + proc.stderr)
        self.assertIn("leaner-dispatch", proc.stderr)
        self.assertNotIn("PAYLOAD", proc.stdout)
        self.assertFalse((home2 / "bin" / "leaner").exists())

    def test_the_path_line_is_quoted_and_odd_archive_paths_are_refused(self) -> None:
        # The PATH line printed the folder as is, so a folder whose name holds `$(...)` ran it when pasted; an
        # archive path with a line break broke the list of archives (B685).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        home = self.root / "d$(touch PWNED)"
        arc = make_mock_archive(self.root / "arc", "v4.35.0")
        proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        line = [l.strip() for l in proc.stdout.splitlines() if l.strip().startswith("export PATH=")][-1]
        scratch = self.root / "scratch"
        scratch.mkdir()
        shown = subprocess.run(
            ["sh", "-c", line + '; printf "%s" "$PATH"'],
            cwd=scratch,
            env={"PATH": "/usr/bin:/bin"},
            text=True,
            capture_output=True,
            timeout=30,
        )
        self.assertEqual(shown.returncode, 0, shown.stderr)
        self.assertFalse((scratch / "PWNED").exists())
        self.assertEqual(shown.stdout, f"{home}/bin:/usr/bin:/bin")

        odd_dir = self.root / "a\nb"
        odd = make_mock_archive(odd_dir, "v4.35.0")
        proc = self._run_install(self.root / "h_odd", stub_bin, {"LEANER_ARCHIVE": str(odd["archive_path"])})
        self.assertEqual(proc.returncode, 1, proc.stdout + proc.stderr)
        self.assertIn("line break", proc.stderr)

    def test_the_github_token_is_not_on_curls_command_line(self) -> None:
        # GITHUB_TOKEN went on curl's command line, which other users can list, and to every host (B685).
        tag = "leaner-2026-11-29-1234567"
        assets = self.root / "assets"
        assets.mkdir()
        info = make_mock_archive(self.root / "raw", "v4.35.0", "linux-x86_64")
        dest = assets / f"{tag}-v4.35.0-linux-x86_64.tar.gz"
        shutil.copy2(info["archive_path"], dest)
        (assets / "SHA256SUMS").write_text(f"{info['sha256']}  {dest.name}\n", encoding="utf-8")
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        install_stub_curl(stub_bin, assets, tag)
        proc = self._run_install(self.root / "home", stub_bin, {"GITHUB_TOKEN": "ghp_SECRETVALUE"})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        calls = [json.loads(l) for l in (stub_bin / "curl.log").read_text(encoding="utf-8").splitlines()]
        self.assertTrue(calls)
        self.assertFalse([c for c in calls if any("SECRETVALUE" in a for a in c)], calls)
        self.assertTrue([c for c in calls if any(a.startswith("@") for a in c) and any("api.github.com" in a for a in c)], calls)

    def _release_assets(self, tag: str, plat: str, versions: tuple[str, ...] = ("v4.35.0",)) -> Path:
        assets = self.root / f"assets_{plat}"
        assets.mkdir()
        lines = []
        for ver in versions:
            info = make_mock_archive(self.root / f"raw_{plat}_{ver}", ver, plat)
            dest = assets / f"{tag}-{ver}-{plat}.tar.gz"
            shutil.copy2(info["archive_path"], dest)
            lines.append(f"{info['sha256']}  {dest.name}")
        (assets / "SHA256SUMS").write_text("\n".join(lines) + "\n", encoding="utf-8")
        return assets

    def test_under_rosetta_the_apple_silicon_release_is_installed(self) -> None:
        # A shell built for Intel processors on Apple silicon is told x86_64 by `uname -m`: the installer found no
        # release for the machine, and refused the arm64 archive given to it (B686).
        tag = "leaner-2026-11-29-1234567"
        assets = self._release_assets(tag, "darwin-arm64")
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin, sys_name="Darwin", mach="x86_64")
        install_stub_curl(stub_bin, assets, tag)
        sysctl = stub_bin / "sysctl"
        sysctl.write_text("#!/bin/sh\n[ \"$*\" = '-in sysctl.proc_translated' ] && echo 1\nexit 0\n", encoding="utf-8")
        sysctl.chmod(0o755)
        home = self.root / "home"
        proc = self._run_install(home, stub_bin)
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        self.assertTrue((home / "toolchains" / "v4.35.0" / "bin" / "leaner").is_file())
        arc = make_mock_archive(self.root / "arc", "v4.35.0", "darwin-arm64")
        proc = self._run_install(self.root / "home2", stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"])})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        # An Intel Mac, without Rosetta, is still refused.
        sysctl.write_text("#!/bin/sh\n[ \"$*\" = '-in sysctl.proc_translated' ] && echo 0\nexit 0\n", encoding="utf-8")
        proc = self._run_install(self.root / "home3", stub_bin)
        self.assertEqual(proc.returncode, 1, proc.stdout + proc.stderr)
        self.assertIn("no release is built for Darwin on x86_64", proc.stderr)

    def test_a_local_archive_is_checked_against_the_sha256sums_beside_it(self) -> None:
        # A downloaded archive was checked against SHA256SUMS, and one on disk never was, with the file beside it
        # (B686).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        arc = make_mock_archive(self.root / "arc", "v4.35.0")
        path = Path(arc["archive_path"])
        sums = path.parent / "SHA256SUMS"
        sums.write_text(f"{'0' * 64}  {path.name}\n", encoding="utf-8")
        home = self.root / "home"
        proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(path)})
        self.assertEqual(proc.returncode, 1, proc.stdout + proc.stderr)
        self.assertIn("does not match its digest", proc.stderr)
        self.assertFalse((home / "toolchains").exists())
        sums.write_text(f"{arc['sha256']}  {path.name}\n", encoding="utf-8")
        proc = self._run_install(home, stub_bin, {"LEANER_ARCHIVE": str(path)})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)

    def test_leaner_toolchain_all_is_the_installers_setting(self) -> None:
        # `LEANER_TOOLCHAIN=all` asks the installer for every version, and the dispatcher, which reads the same
        # variable as the version to run, failed with it: "malformed Lean toolchain 'all'" (B686). A pinned version
        # installed only that one, and said nothing.
        tag = "leaner-2026-11-29-1234567"
        assets = self._release_assets(tag, "linux-x86_64", ("v4.34.0", "v4.35.0"))
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        install_stub_curl(stub_bin, assets, tag)
        home = self.root / "home"
        proc = self._run_install(home, stub_bin, {"LEANER_TOOLCHAIN": "all"})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        run = subprocess.run(
            [str(home / "bin" / "leaner"), "version"],
            env={"PATH": "/usr/bin:/bin", "HOME": str(self.root / "user_home"), "LEANER_HOME": str(home),
                 "LEANER_TOOLCHAIN": "all"},
            cwd=self.root,
            text=True,
            capture_output=True,
            timeout=60,
        )
        self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
        self.assertIn("v4.35.0", run.stdout)
        proc = self._run_install(self.root / "home_one", stub_bin, {"LEANER_TOOLCHAIN": "v4.34.0"})
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        self.assertIn("Installing Lean v4.34.0 only", proc.stdout)

    def test_an_older_releases_dispatcher_does_not_replace_a_newer_one(self) -> None:
        # Installing an older release's toolchain installed its dispatcher too, over a newer one (B686).
        base = re.sub(r"(?m)^# leaner-dispatch revision \d+\n", "", DISPATCH_SH.read_text(encoding="utf-8"))
        first, rest = base.split("\n", 1)
        newer_text = f"{first}\n# leaner-dispatch revision 7\n{rest}"
        newest_text = f"{first}\n# leaner-dispatch revision 8\n{rest}"
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        home = self.root / "home"
        self._install_ok(home, stub_bin, "v4.35.0", dispatch_text=newer_text)
        self.assertEqual((home / "bin" / "leaner").read_text(encoding="utf-8"), newer_text)
        # A release from before revisions were numbered.
        self._install_ok(home, stub_bin, "v4.34.0", dispatch_text=base)
        self.assertEqual((home / "bin" / "leaner").read_text(encoding="utf-8"), newer_text)
        self._install_ok(home, stub_bin, "v4.33.0", dispatch_text=newest_text)
        self.assertEqual((home / "bin" / "leaner").read_text(encoding="utf-8"), newest_text)

    def test_the_archives_are_unpacked_in_the_installation_not_in_tmpdir(self) -> None:
        # Every archive was downloaded and unpacked in TMPDIR, often a small tmpfs, all at once, then copied across
        # file systems (B686).
        stub_bin = self.root / "stub_bin"
        install_linux_stubs(stub_bin)
        home = self.root / "home"
        stale = home / ".install.work.abc123"
        (stale / "unpack").mkdir(parents=True)
        arc = make_mock_archive(self.root / "arc", "v4.35.0")
        proc = self._run_install(
            home, stub_bin, {"LEANER_ARCHIVE": str(arc["archive_path"]), "TMPDIR": str(self.root / "no-such-folder")}
        )
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        self.assertTrue((home / "toolchains" / "v4.35.0" / "bin" / "leaner").is_file())
        self.assertEqual(sorted(p.name for p in home.iterdir() if p.name.startswith(".")), [])

    def test_check_sh_install_with_relative_archive_and_usage(self) -> None:
        arc = make_mock_archive(self.root / "rel_dir", "v4.34.0", "host")
        p_ok = subprocess.run(
            ["bash", str(CHECK_SH), "install", "leaner-v4.34.0.tar.gz"],
            cwd=self.root / "rel_dir",
            text=True,
            capture_output=True,
            timeout=60,
        )
        self.assertEqual(p_ok.returncode, 0, p_ok.stdout + p_ok.stderr)
        self.assertIn("PASS: install.sh installs a working leaner", p_ok.stdout)

        p_usage = subprocess.run(
            ["bash", str(CHECK_SH), "install"],
            cwd=REPO_ROOT,
            text=True,
            capture_output=True,
            timeout=30,
        )
        self.assertEqual(p_usage.returncode, 2)
        self.assertIn("usage:", p_usage.stderr)


class BuildShTests(unittest.TestCase):
    def test_a_relative_pgo_profile_reaches_the_compiler_as_an_absolute_path(self) -> None:
        # The compiler reads `-fprofile-use` from each object's build directory, where a path relative to the caller's
        # directory names nothing, and the build failed (B913). A stand-in `cmake` records its arguments and stops.
        with tempfile.TemporaryDirectory(prefix="leaner-pgo-") as tmp:
            work = Path(tmp).resolve()
            (work / "profiles").mkdir()
            (work / "profiles" / "lean.profdata").write_bytes(b"")
            record = work / "cmake-args.txt"
            stub = work / "cmake"
            stub.write_text(f"#!/bin/sh\nprintf '%s\\n' \"$@\" > {record}\nexit 3\n")
            stub.chmod(0o755)
            env = dict(os.environ, CMAKE=str(stub), LEANER_LTO="off", LEANER_PGO_PROFILE="profiles/lean.profdata",
                       JOBS="1")
            p = subprocess.run(["bash", str(REPO_ROOT / "scripts" / "build.sh")], cwd=work, env=env,
                               capture_output=True, text=True, timeout=120)
            self.assertEqual(p.returncode, 3, p.stderr)
            flags = [a for a in record.read_text().splitlines() if a.startswith("-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=")]
            self.assertEqual(flags, [f"-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=-fprofile-use={work}/profiles/lean.profdata"])


if __name__ == "__main__":
    unittest.main()
