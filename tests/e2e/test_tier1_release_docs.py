"""Tier 1 E2E tests: F7 (Packaging), F8 (Publishing & CI Matrix), F9 (Installer & Docs)."""

from __future__ import annotations

import hashlib
import json
import os
import re
import shutil
import stat
import sys
import tarfile
from pathlib import Path

import pytest

from helpers import (
    HermeticEnv,
    ToolchainTarget,
    build_mock_archive,
    install_stub_gh,
    run_cmd,
    strict_or_skip,
    write_lean_toolchain,
    write_sha256sums,
)

pytestmark = pytest.mark.tier1

_INITIAL_HOME = Path.home()
_INITIAL_CMAKE = os.environ.get("CMAKE") or shutil.which("cmake")


def _find_host_cmake() -> str | None:
    candidates: list[str | Path | None] = [
        _INITIAL_CMAKE,
        os.environ.get("CMAKE"),
        shutil.which("cmake"),
        _INITIAL_HOME / ".local" / "bin" / "cmake",
        Path.home() / ".local" / "bin" / "cmake",
        "/opt/homebrew/bin/cmake",
        "/usr/local/bin/cmake",
        "/usr/bin/cmake",
    ]
    for cand in candidates:
        if not cand:
            continue
        p = Path(cand)
        if p.is_file() and os.access(p, os.X_OK):
            return str(p)
        resolved = shutil.which(str(cand))
        if resolved:
            return resolved
    return None


def _make_stub_cmake(bin_dir: Path) -> Path:
    bin_dir.mkdir(parents=True, exist_ok=True)
    impl = bin_dir / "_stub_cmake.py"
    impl.write_text(
        "#!/usr/bin/env python3\n"
        "import os, shutil, sys\n"
        "if os.environ.get('STUB_CMAKE_FAIL') == '1':\n"
        "    sys.stderr.write('stub cmake failed\\n')\n"
        "    raise SystemExit(1)\n"
        "argv = sys.argv[1:]\n"
        "if '--install' in argv and '--prefix' in argv:\n"
        "    stage = argv[argv.index('--install') + 1]\n"
        "    prefix = argv[argv.index('--prefix') + 1]\n"
        "    shutil.copytree(stage, prefix, dirs_exist_ok=True)\n"
        "    raise SystemExit(0)\n"
        "raise SystemExit(0)\n",
        encoding="utf-8",
    )
    impl.chmod(0o755)
    cmake = bin_dir / "cmake"
    cmake.write_text(
        f'#!/bin/sh\nexec "{sys.executable}" "{impl}" "$@"\n',
        encoding="utf-8",
    )
    cmake.chmod(0o755)
    return cmake


def _active_sh_code(path: Path) -> str:
    return "\n".join(
        line
        for line in path.read_text(encoding="utf-8").splitlines()
        if not line.lstrip().startswith("#")
    )


def _has_m5_package_sh(repo_root: Path) -> bool:
    code = _active_sh_code(repo_root / "scripts" / "package.sh")
    return (
        "leaner-dispatch" in code
        and "lean_version" in code
        and "archive.json" in code
        and bool(
            re.search(
                r"leaner-(?:\$\{?[A-Za-z_]|%s|\{[A-Za-z_])[^\n]*\.tar\.gz",
                code,
            )
        )
    )


def _has_m5_publish_sh(repo_root: Path) -> bool:
    code = _active_sh_code(repo_root / "scripts" / "publish-release.sh")
    has_version = "lean_version" in code or "lean-versions.json" in code
    has_archive_field = bool(
        re.search(
            r"""(?:\[["']archive["']\]|\.get\(\s*["']archive["']|\.archive\b)""",
            code,
        )
    )
    has_versioned_asset = bool(
        re.search(r"\$tag-[^\n]*\$[^\n]*\.tar\.gz", code)
    )
    return (
        has_version
        and "archive.json" in code
        and "SHA256SUMS" in code
        and (has_archive_field or has_versioned_asset or "lean-versions.json" in code)
    )


def _has_m5_ci_matrix(repo_root: Path) -> bool:
    if not (repo_root / "lean-versions.json").is_file():
        return False
    ci_code = _active_sh_code(repo_root / ".github" / "workflows" / "ci.yml")
    return "lean-versions.json" in ci_code


def _has_m5_install_sh(repo_root: Path) -> bool:
    code = _active_sh_code(repo_root / "install.sh")
    return (
        "LEANER_TOOLCHAIN" in code
        and "manifest.json" in code
        and "leaner-dispatch" in code
    )


def _has_m6_multi_version_docs(repo_root: Path) -> bool:
    readme = (repo_root / "README.md").read_text(encoding="utf-8")
    cli_doc = (repo_root / "docs" / "cli.md").read_text(encoding="utf-8")
    bld_doc = (repo_root / "docs" / "building.md").read_text(encoding="utf-8")
    return (
        "v4.33.0" in readme
        and "lean-toolchain" in cli_doc
        and "build-version.sh" in bld_doc
    )


def _install_linux_platform_stubs(stub_bin: Path) -> None:
    stub_bin.mkdir(parents=True, exist_ok=True)
    uname = stub_bin / "uname"
    uname.write_text(
        "#!/bin/sh\n"
        'case "${1:-}" in\n'
        "  -s) echo Linux ;;\n"
        "  -m) echo x86_64 ;;\n"
        "  *) echo Linux ;;\n"
        "esac\n",
        encoding="utf-8",
    )
    uname.chmod(0o755)
    ldconfig = stub_bin / "ldconfig"
    ldconfig.write_text(
        "#!/bin/sh\n"
        "printf 'libgmp.so.10\\nlibuv.so.1\\nlibssl.so.3\\n'\n",
        encoding="utf-8",
    )
    ldconfig.chmod(0o755)


def _install_stub_curl(
    stub_bin: Path, assets_dir: Path, tag: str
) -> None:
    stub_bin.mkdir(parents=True, exist_ok=True)
    impl = stub_bin / "_stub_curl.py"
    impl.write_text(
        "#!/usr/bin/env python3\n"
        "import json, pathlib, shutil, sys\n"
        f"ASSETS_DIR = pathlib.Path({str(assets_dir)!r})\n"
        f"TAG = {tag!r}\n"
        "args = sys.argv[1:]\n"
        "out = None\n"
        "url = ''\n"
        "i = 0\n"
        "while i < len(args):\n"
        "    if args[i] in ('-o', '--output') and i + 1 < len(args):\n"
        "        out = args[i + 1]\n"
        "        i += 2\n"
        "    elif args[i] in ('-H', '--header') and i + 1 < len(args):\n"
        "        i += 2\n"
        "    elif args[i].startswith('-'):\n"
        "        i += 1\n"
        "    else:\n"
        "        url = args[i]\n"
        "        i += 1\n"
        "if url.endswith('/releases/latest') or f'/releases/tags/{TAG}' in url:\n"
        "    names = sorted(p.name for p in ASSETS_DIR.iterdir() if p.is_file())\n"
        "    payload = json.dumps({\n"
        "        'tag_name': TAG,\n"
        "        'assets': [{'name': n, 'browser_download_url': f'https://example.invalid/{n}'} for n in names],\n"
        "    })\n"
        "    if out:\n"
        "        pathlib.Path(out).write_text(payload, encoding='utf-8')\n"
        "    else:\n"
        "        print(payload)\n"
        "    raise SystemExit(0)\n"
        "fname = url.rsplit('/', 1)[-1]\n"
        "src = ASSETS_DIR / fname\n"
        "if not src.is_file():\n"
        "    sys.stderr.write(f'curl: 404 for {url}\\n')\n"
        "    raise SystemExit(22)\n"
        "if out:\n"
        "    shutil.copyfile(src, out)\n"
        "else:\n"
        "    sys.stdout.buffer.write(src.read_bytes())\n",
        encoding="utf-8",
    )
    impl.chmod(0o755)
    curl = stub_bin / "curl"
    curl.write_text(
        f'#!/bin/sh\nexec "{sys.executable}" "{impl}" "$@"\n',
        encoding="utf-8",
    )
    curl.chmod(0o755)


# ---------------------------------------------------------------------------
# F7: Versioned Release Packaging (`scripts/package.sh`) (5 tests)
# ---------------------------------------------------------------------------


def test_f7_package_sh_real_stage_outputs_versioned_archive(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    host_cmake = _find_host_cmake()
    strict_or_skip(
        request.config,
        _has_m5_package_sh(repo_root),
        "scripts/package.sh not yet updated for M5 versioned archives",
    )
    strict_or_skip(
        request.config,
        host_cmake is not None,
        "host cmake binary not found for real-stage packaging",
    )
    strict_or_skip(
        request.config,
        bool(real_toolchains),
        "no real Leaner toolchains discovered",
    )
    assert host_cmake is not None
    for tc in real_toolchains:
        out = tmp_path / f"out_{tc.version}"
        env = hermetic_env.clean_env(
            {"LEANER_STAGE": str(tc.root), "CMAKE": host_cmake}
        )
        proc = run_cmd(
            ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
            cwd=repo_root,
            env=env,
            timeout=300,
        )
        assert proc.returncode == 0, proc.stdout + proc.stderr
        expected_tar = out / f"leaner-{tc.version}.tar.gz"
        assert expected_tar.is_file()
        meta = json.loads((out / "archive.json").read_text(encoding="utf-8"))
        assert meta["archive"] == expected_tar.name
        assert meta["lean_version"] == tc.version
        assert meta["sha256"] == hashlib.sha256(expected_tar.read_bytes()).hexdigest()


def test_f7_package_sh_manifest_json_schema_and_normalized_version(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    synthetic_toolchains: dict[str, ToolchainTarget],
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_package_sh(repo_root),
        "scripts/package.sh not yet updated for M5 versioned archives",
    )
    stub_cmake = _make_stub_cmake(tmp_path / "stub_bin")
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        tc = synthetic_toolchains[ver]
        out = tmp_path / f"pkg_{ver}"
        env = hermetic_env.clean_env(
            {"LEANER_STAGE": str(tc.root), "CMAKE": str(stub_cmake)}
        )
        proc = run_cmd(
            ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
            cwd=repo_root,
            env=env,
        )
        assert proc.returncode == 0, proc.stdout + proc.stderr
        tar_path = out / f"leaner-{ver}.tar.gz"
        assert tar_path.is_file()
        with tarfile.open(tar_path, "r:gz") as tf:
            mf = tf.extractfile("leaner/manifest.json")
            assert mf is not None
            manifest = json.loads(mf.read().decode("utf-8"))
        assert manifest["schema_version"] == 2
        assert manifest["lean_version"] == ver
        assert re.fullmatch(r"[0-9a-f]{40}", manifest["revision"])
        assert manifest["system"]
        assert manifest["machine"]
        assert isinstance(manifest["libraries"], list)


def test_f7_package_sh_bundles_executable_leaner_dispatch(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    synthetic_toolchains: dict[str, ToolchainTarget],
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_package_sh(repo_root),
        "scripts/package.sh not yet updated for M5 versioned archives",
    )
    stub_cmake = _make_stub_cmake(tmp_path / "stub_bin")
    tc = synthetic_toolchains["v4.34.0"]
    out = tmp_path / "pkg_dispatch"
    env = hermetic_env.clean_env(
        {"LEANER_STAGE": str(tc.root), "CMAKE": str(stub_cmake)}
    )
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
        cwd=repo_root,
        env=env,
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    tar_path = out / "leaner-v4.34.0.tar.gz"
    with tarfile.open(tar_path, "r:gz") as tf:
        info = tf.getmember("leaner/share/leaner/leaner-dispatch")
        assert info.mode & 0o111
        bundled = tf.extractfile(info)
        assert bundled is not None
        assert bundled.read() == (repo_root / "scripts" / "leaner-dispatch").read_bytes()


def test_f7_package_sh_preserves_toolchain_layout_and_resident_helpers(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    synthetic_toolchains: dict[str, ToolchainTarget],
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_package_sh(repo_root),
        "scripts/package.sh not yet updated for M5 versioned archives",
    )
    stub_cmake = _make_stub_cmake(tmp_path / "stub_bin")
    tc = synthetic_toolchains["v4.35.0"]
    out = tmp_path / "pkg_layout"
    env = hermetic_env.clean_env(
        {"LEANER_STAGE": str(tc.root), "CMAKE": str(stub_cmake)}
    )
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
        cwd=repo_root,
        env=env,
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    tar_path = out / "leaner-v4.35.0.tar.gz"
    with tarfile.open(tar_path, "r:gz") as tf:
        names = set(tf.getnames())
    for required in (
        "leaner/bin/lean",
        "leaner/bin/leaner",
        "leaner/bin/lake",
        "leaner/libexec/leaner/lake/broker.py",
        "leaner/libexec/leaner/lake/client",
        "leaner/libexec/leaner/lake/worker",
        "leaner/manifest.json",
        "leaner/share/leaner/leaner-dispatch",
    ):
        assert required in names, f"missing {required} from packed archive"
    assert all(n == "leaner" or n.startswith("leaner/") for n in names)


def test_f7_package_sh_baseline_smoke_with_host_cmake(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    host_cmake = _find_host_cmake()
    strict_or_skip(request.config, host_cmake is not None, "host cmake binary not found")
    strict_or_skip(request.config, bool(real_toolchains), "no real Leaner toolchains discovered")
    assert host_cmake is not None

    for tc in real_toolchains:
        out = tmp_path / f"pkg_smoke_{tc.version}"
        env = hermetic_env.clean_env({"LEANER_STAGE": str(tc.root), "CMAKE": host_cmake})
        proc = run_cmd(
            ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
            cwd=repo_root,
            env=env,
            timeout=300,
        )
        assert proc.returncode == 0, f"{tc.version}: {proc.stdout}{proc.stderr}"
        meta = json.loads((out / "archive.json").read_text(encoding="utf-8"))
        tar_name = meta.get("archive") or "leaner.tar.gz"
        tar_path = out / tar_name
        assert tar_path.is_file()
        assert meta["sha256"] == hashlib.sha256(tar_path.read_bytes()).hexdigest()
        with tarfile.open(tar_path, "r:gz") as tf:
            names = set(tf.getnames())
        for required in (
            "leaner/bin/lean",
            "leaner/bin/leaner",
            "leaner/bin/lake",
            "leaner/manifest.json",
        ):
            assert required in names, f"{tc.version}: missing {required}"


# ---------------------------------------------------------------------------
# F8: Multi-Version Release Publishing & CI Matrix (5 tests)
# ---------------------------------------------------------------------------


def test_f8_publish_release_multiversion_assets_and_sha256sums(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_publish_sh(repo_root),
        "scripts/publish-release.sh not yet updated for M5 multi-version publishing",
    )
    sha = "a" * 40
    rel_dir = tmp_path / "artifacts"
    expected_digests: dict[str, str] = {}
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        for plat in ("linux-x86_64", "darwin-arm64"):
            art_dir = rel_dir / f"leaner-{ver}-{plat}-{sha}-1"
            info = build_mock_archive(art_dir, ver, plat)
            expected_digests[f"leaner-2026-11-29-{sha[:7]}-{ver}-{plat}.tar.gz"] = info[
                "actual_sha256"
            ]

    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(
        stub_bin,
        gh_log,
        commit_date="2026-11-29",
        pr_title="Multi-version (#77)",
    )
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/999",
            "GH_REPO": "Uncharted-Intelligence/leaner",
            "GH_TOKEN": "test-token",
        },
        path_prefix=[stub_bin],
    )
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(rel_dir)],
        cwd=repo_root,
        env=env,
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr

    calls = [json.loads(line) for line in gh_log.read_text(encoding="utf-8").splitlines()]
    create_calls = [c for c in calls if c["subcommand"] == "release create"]
    assert len(create_calls) == 1
    tag = f"leaner-2026-11-29-{sha[:7]}"
    assert create_calls[0]["argv"][2] == tag

    sums_text = (rel_dir / "SHA256SUMS").read_text(encoding="utf-8")
    parsed_sums = {
        parts[1]: parts[0]
        for line in sums_text.splitlines()
        if (parts := line.split())
    }
    assert set(parsed_sums) == set(expected_digests)
    for fname, want_sha in expected_digests.items():
        fpath = rel_dir / fname
        assert fpath.is_file()
        actual = hashlib.sha256(fpath.read_bytes()).hexdigest()
        assert parsed_sums[fname] == want_sha == actual

    notes = (rel_dir / "notes.md").read_text(encoding="utf-8")
    assert "Multi-version (#77)" in notes
    assert "Supported Lean toolchains in this release: v4.33.0, v4.34.0, v4.35.0." in notes


def test_f8_publish_release_selects_highest_attempt_per_version_platform(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_publish_sh(repo_root),
        "scripts/publish-release.sh not yet updated for M5 multi-version publishing",
    )
    sha = "b" * 40
    rel_dir = tmp_path / "attempts"
    versions = json.loads((repo_root / "lean-versions.json").read_text(encoding="utf-8"))[
        "versions"
    ]
    info_1 = build_mock_archive(
        rel_dir / f"leaner-v4.34.0-linux-x86_64-{sha}-1",
        "v4.34.0",
        "linux-x86_64",
        revision="1" * 40,
    )
    info_2 = build_mock_archive(
        rel_dir / f"leaner-v4.34.0-linux-x86_64-{sha}-2",
        "v4.34.0",
        "linux-x86_64",
        revision="2" * 40,
    )
    info_10 = build_mock_archive(
        rel_dir / f"leaner-v4.34.0-linux-x86_64-{sha}-10",
        "v4.34.0",
        "linux-x86_64",
        revision="3" * 40,
    )
    assert info_1["actual_sha256"] != info_10["actual_sha256"]
    assert info_2["actual_sha256"] != info_10["actual_sha256"]
    other_digests = {}
    for ver in versions:
        if ver == "v4.34.0":
            continue
        other_digests[ver] = build_mock_archive(
            rel_dir / f"leaner-{ver}-linux-x86_64-{sha}-1",
            ver,
            "linux-x86_64",
        )["actual_sha256"]

    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(stub_bin, gh_log, commit_date="2026-11-29")
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/1000",
            "GH_REPO": "Uncharted-Intelligence/leaner",
            "GH_TOKEN": "test-token",
        },
        path_prefix=[stub_bin],
    )
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(rel_dir)],
        cwd=repo_root,
        env=env,
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    sums = (rel_dir / "SHA256SUMS").read_text(encoding="utf-8")
    assert info_10["actual_sha256"] in sums
    assert info_1["actual_sha256"] not in sums
    assert info_2["actual_sha256"] not in sums
    for digest in other_digests.values():
        assert digest in sums


def test_f8_publish_release_idempotent_when_tag_exists(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
) -> None:
    sha = "1234567" + "0" * 33
    tag = "leaner-2026-11-29-1234567"
    rel_dir = tmp_path / "rel_exists"
    rel_dir.mkdir()
    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(stub_bin, gh_log, existing_tags=[tag], commit_date="2026-11-29")
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/1001",
            "GH_REPO": "Uncharted-Intelligence/leaner",
            "GH_TOKEN": "test-token",
        },
        path_prefix=[stub_bin],
    )
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(rel_dir)],
        cwd=repo_root,
        env=env,
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    assert f"{tag} is already published" in proc.stdout
    calls = [json.loads(line) for line in gh_log.read_text(encoding="utf-8").splitlines()]
    assert any(c["subcommand"] == "release view" for c in calls)
    assert not any(c["subcommand"] == "release create" for c in calls)


def test_f8_publish_release_falls_back_to_commit_message_when_no_pr(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_publish_sh(repo_root),
        "scripts/publish-release.sh not yet updated for M5 multi-version publishing",
    )
    sha = "c" * 40
    rel_dir = tmp_path / "fallback_msg"
    versions = json.loads((repo_root / "lean-versions.json").read_text(encoding="utf-8"))[
        "versions"
    ]
    for ver in versions:
        build_mock_archive(
            rel_dir / f"leaner-{ver}-darwin-arm64-{sha}-1",
            ver,
            "darwin-arm64",
        )
    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(
        stub_bin,
        gh_log,
        commit_date="2026-11-29",
        pr_title="",
        commit_message="feat: fallback subject\n\ndetails here",
    )
    run_url = "https://github.com/Uncharted-Intelligence/leaner/actions/runs/1002"
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": run_url,
            "GH_REPO": "Uncharted-Intelligence/leaner",
            "GH_TOKEN": "test-token",
        },
        path_prefix=[stub_bin],
    )
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(rel_dir)],
        cwd=repo_root,
        env=env,
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    notes = (rel_dir / "notes.md").read_text(encoding="utf-8")
    assert "feat: fallback subject" in notes
    assert run_url in notes


def test_f8_ci_workflow_matrix_covers_all_lean_versions_json(
    repo_root: Path, request: pytest.FixtureRequest
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_ci_matrix(repo_root),
        ".github/workflows/ci.yml not yet updated for M5 lean-versions.json matrix",
    )
    versions_cfg = json.loads((repo_root / "lean-versions.json").read_text(encoding="utf-8"))
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        assert ver in versions_cfg["versions"]

    ci_text = (repo_root / ".github" / "workflows" / "ci.yml").read_text(encoding="utf-8")
    assert "lean-versions.json" in ci_text
    assert "build-version.sh" in ci_text
    assert "package.sh" in ci_text
    assert "check.sh install" in ci_text
    assert "publish-release.sh" in ci_text


# ---------------------------------------------------------------------------
# F9: Multi-Version Installer, `check.sh install`, & Documentation (6 tests)
# ---------------------------------------------------------------------------


def test_f9_install_sh_local_archive_installs_versioned_toolchain_and_dispatcher(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_install_sh(repo_root),
        "install.sh not yet updated for M5 multi-version toolchains",
    )
    art = build_mock_archive(tmp_path / "art", "v4.34.0", "linux-x86_64", include_dispatch=True)
    stub_bin = tmp_path / "stub_bin"
    _install_linux_platform_stubs(stub_bin)
    leaner_home = hermetic_env.home_dir / ".leaner"

    env = hermetic_env.clean_env(
        {
            "LEANER_HOME": str(leaner_home),
            "LEANER_ARCHIVE": str(art["archive_path"]),
        },
        path_prefix=[stub_bin],
    )
    proc = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env)
    assert proc.returncode == 0, proc.stdout + proc.stderr

    tc_bin = leaner_home / "toolchains" / "v4.34.0" / "bin" / "leaner"
    assert tc_bin.is_file() and os.access(tc_bin, os.X_OK)
    assert (leaner_home / "current").resolve() == (leaner_home / "toolchains" / "v4.34.0").resolve()

    dispatcher = leaner_home / "bin" / "leaner"
    assert dispatcher.is_file() and os.access(dispatcher, os.X_OK)
    assert dispatcher.resolve() != tc_bin.resolve()

    v_proc = run_cmd([str(dispatcher), "+v4.34.0", "version"], env=env)
    assert v_proc.returncode == 0, v_proc.stderr
    assert "Lean 4.34.0" in v_proc.stdout


def test_f9_install_sh_release_installs_all_versions_and_verifies_sha256sums(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_install_sh(repo_root),
        "install.sh not yet updated for M5 multi-version toolchains",
    )
    tag = "leaner-2026-11-29-1234567"
    assets_dir = tmp_path / "release_assets"
    assets_dir.mkdir()
    tarballs: list[Path] = []
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        info = build_mock_archive(tmp_path / f"raw_{ver}", ver, "linux-x86_64", include_dispatch=True)
        dest = assets_dir / f"{tag}-{ver}-linux-x86_64.tar.gz"
        shutil.copyfile(info["archive_path"], dest)
        tarballs.append(dest)
    write_sha256sums(assets_dir / "SHA256SUMS", tarballs)

    stub_bin = tmp_path / "stub_bin"
    _install_linux_platform_stubs(stub_bin)
    _install_stub_curl(stub_bin, assets_dir, tag)
    leaner_home = hermetic_env.home_dir / ".leaner"

    env = hermetic_env.clean_env(
        {"LEANER_HOME": str(leaner_home)},
        path_prefix=[stub_bin],
    )
    proc = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env)
    assert proc.returncode == 0, proc.stdout + proc.stderr

    dispatcher = leaner_home / "bin" / "leaner"
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        assert (leaner_home / "toolchains" / ver / "bin" / "leaner").is_file()
        bare = ver[1:]
        vp = run_cmd([str(dispatcher), f"+{ver}", "version"], env=env)
        assert vp.returncode == 0, vp.stderr
        assert f"Lean {bare}" in vp.stdout

    proj = tmp_path / "proj"
    write_lean_toolchain(proj, "v4.33.0")
    proj_v = run_cmd([str(dispatcher), "version"], cwd=proj, env=env)
    assert proj_v.returncode == 0, proj_v.stderr
    assert "Lean 4.33.0" in proj_v.stdout


def test_f9_install_sh_selective_leaner_toolchain_installs_only_requested(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_install_sh(repo_root),
        "install.sh not yet updated for M5 multi-version toolchains",
    )
    tag = "leaner-2026-11-29-1234567"
    assets_dir = tmp_path / "release_assets"
    assets_dir.mkdir()
    tarballs: list[Path] = []
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        info = build_mock_archive(tmp_path / f"raw_{ver}", ver, "linux-x86_64", include_dispatch=True)
        dest = assets_dir / f"{tag}-{ver}-linux-x86_64.tar.gz"
        shutil.copyfile(info["archive_path"], dest)
        tarballs.append(dest)
    write_sha256sums(assets_dir / "SHA256SUMS", tarballs)

    stub_bin = tmp_path / "stub_bin"
    _install_linux_platform_stubs(stub_bin)
    _install_stub_curl(stub_bin, assets_dir, tag)
    leaner_home = hermetic_env.home_dir / ".leaner"

    env = hermetic_env.clean_env(
        {"LEANER_HOME": str(leaner_home), "LEANER_TOOLCHAIN": "v4.33.0"},
        path_prefix=[stub_bin],
    )
    proc = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env)
    assert proc.returncode == 0, proc.stdout + proc.stderr
    assert (leaner_home / "toolchains" / "v4.33.0" / "bin" / "leaner").is_file()
    assert not (leaner_home / "toolchains" / "v4.34.0").exists()
    assert not (leaner_home / "toolchains" / "v4.35.0").exists()


def test_f9_check_sh_install_passes_on_real_packed_archive(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    host_cmake = _find_host_cmake()
    strict_or_skip(request.config, host_cmake is not None, "host cmake binary not found")
    strict_or_skip(request.config, bool(real_toolchains), "no real Leaner toolchains discovered")
    assert host_cmake is not None

    for tc in real_toolchains:
        out = tmp_path / f"packed_{tc.version}"
        pkg_env = hermetic_env.clean_env({"LEANER_STAGE": str(tc.root), "CMAKE": host_cmake})
        pkg = run_cmd(
            ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
            cwd=repo_root,
            env=pkg_env,
            timeout=300,
        )
        assert pkg.returncode == 0, f"{tc.version}: {pkg.stdout}{pkg.stderr}"
        meta = json.loads((out / "archive.json").read_text(encoding="utf-8"))
        tar_path = out / (meta.get("archive") or "leaner.tar.gz")

        chk_env = hermetic_env.clean_env()
        chk = run_cmd(
            ["bash", str(repo_root / "scripts" / "check.sh"), "install", str(tar_path)],
            cwd=repo_root,
            env=chk_env,
            timeout=180,
        )
        assert chk.returncode == 0, f"{tc.version}: {chk.stdout}{chk.stderr}"
        assert "PASS: install.sh installs a working leaner" in chk.stdout


def test_f9_docs_examples_links_and_console_blocks_pass(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        proc = run_cmd(
            [sys.executable, str(repo_root / "tests" / "docs_examples.py"), str(tc.lean)],
            cwd=repo_root,
            env=hermetic_env.clean_env(),
            timeout=180,
        )
        assert proc.returncode == 0, f"{tc.version}: {proc.stdout}{proc.stderr}"
        assert proc.stdout.strip().startswith("PASS:"), f"{tc.version}: {proc.stdout}"


def test_f9_docs_cover_multiversion_contracts(
    repo_root: Path, request: pytest.FixtureRequest
) -> None:
    strict_or_skip(
        request.config,
        _has_m6_multi_version_docs(repo_root),
        "documentation not yet updated for M6 multi-version contracts",
    )
    readme = (repo_root / "README.md").read_text(encoding="utf-8")
    cli_doc = (repo_root / "docs" / "cli.md").read_text(encoding="utf-8")
    bld_doc = (repo_root / "docs" / "building.md").read_text(encoding="utf-8")
    py_doc = (repo_root / "python" / "README.md").read_text(encoding="utf-8")
    lk_doc = (repo_root / "leanker" / "README.md").read_text(encoding="utf-8")

    assert "v4.33.0" in readme
    assert "lean-toolchain" in readme or "lean-toolchain" in cli_doc
    assert "toolchains/" in readme or "toolchains/" in cli_doc
    assert "build-version.sh" in bld_doc
    assert "lean-toolchain" in py_doc or "LEANER_TOOLCHAIN" in py_doc
    assert "toolchains/" in lk_doc or "lean-toolchain" in lk_doc
