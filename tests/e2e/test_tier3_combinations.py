"""Tier 3 pairwise cross-feature combination E2E tests (F1-F9)."""

from __future__ import annotations

import hashlib
import json
import os
import platform
import re
import shutil
import stat
import sys
import tarfile
from pathlib import Path
from typing import Any, Mapping, Sequence

import pytest

from helpers import (
    HermeticEnv,
    TargetRegistry,
    ToolchainTarget,
    build_mock_archive,
    install_stub_gh,
    is_supported_lean_version,
    lean_proof,
    make_lake_project,
    normalize_check_output,
    normalize_toolchain_str,
    parse_jsonl_verdicts,
    run_cmd,
    strict_or_skip,
    write_lean_file,
    write_lean_toolchain,
    write_sha256sums,
)

pytestmark = [pytest.mark.tier3]

# Capture host cmake at module import time before hermetic_env strips user-local
# directories (which may also hold `lake`) from PATH.
_HOST_CMAKE: str | None = os.environ.get("CMAKE") or shutil.which("cmake")


def _host_release_platform() -> str:
    sys_name = platform.system()
    mach = platform.machine()
    if sys_name == "Darwin" and mach == "arm64":
        return "darwin-arm64"
    if sys_name == "Linux" and mach == "x86_64":
        return "linux-x86_64"
    if sys_name == "Linux" and mach in ("aarch64", "arm64"):
        return "linux-aarch64"
    return f"{sys_name.lower()}-{mach.lower()}"


def _is_multi_version_package_sh(repo_root: Path) -> bool:
    text = (repo_root / "scripts" / "package.sh").read_text(encoding="utf-8")
    return "leaner-dispatch" in text and "leaner-" in text and ('"archive"' in text or "'archive'" in text)


def _is_multi_version_publish_sh(repo_root: Path) -> bool:
    code = "\n".join(
        line
        for line in (repo_root / "scripts" / "publish-release.sh")
        .read_text(encoding="utf-8")
        .splitlines()
        if not line.lstrip().startswith("#")
    )
    has_version = "lean_version" in code or "lean-versions.json" in code
    has_archive_field = bool(
        re.search(
            r"""(?:\[["']archive["']\]|\.get\(\s*["']archive["']|(?:^|[\s'"])\.archive\b)""",
            code,
        )
    )
    has_versioned_asset = bool(
        re.search(
            r"\$\{?tag\}?-[^\n]*\$[A-Za-z_][^\n]*-[^\n]*\$[A-Za-z_][^\n]*\.tar\.gz",
            code,
        )
    )
    has_versioned_glob = bool(
        re.search(
            r"""leaner-v(?:\*|\[0-9\])|leaner-\$\{?[A-Za-z_][A-Za-z0-9_]*\}?-\$\{?[A-Za-z_][A-Za-z0-9_]*\}?-"?\$\{?SHA\}?""",
            code,
        )
    )
    return "archive.json" in code and (
        has_version or has_archive_field or has_versioned_asset or has_versioned_glob
    )


def _is_multi_version_install_sh(repo_root: Path) -> bool:
    text = (repo_root / "install.sh").read_text(encoding="utf-8")
    return "LEANER_TOOLCHAIN" in text and "leaner-dispatch" in text


def _symlink_toolchains(
    leaner_home: Path,
    targets: Sequence[ToolchainTarget] | Mapping[str, ToolchainTarget],
) -> Path:
    tc_dir = leaner_home / "toolchains"
    tc_dir.mkdir(parents=True, exist_ok=True)
    items = targets.values() if isinstance(targets, Mapping) else targets
    for tc in items:
        dest = tc_dir / tc.version
        if dest.is_symlink() or dest.exists():
            if dest.is_symlink():
                dest.unlink()
            else:
                shutil.rmtree(dest)
        dest.symlink_to(tc.root)
    return tc_dir


def _install_dispatcher(repo_root: Path, leaner_home: Path) -> Path:
    bin_dir = leaner_home / "bin"
    bin_dir.mkdir(parents=True, exist_ok=True)
    dest = bin_dir / "leaner"
    shutil.copy2(repo_root / "scripts" / "leaner-dispatch", dest)
    dest.chmod(dest.stat().st_mode | stat.S_IXUSR | stat.S_IXGRP | stat.S_IXOTH)
    return dest


def _make_four_module_demo_project(
    root: Path,
    *,
    toolchain: str | None,
    prefix: bool = True,
    crlf: bool = False,
) -> Path:
    return make_lake_project(
        root,
        name="demo",
        lib="Demo",
        toolchain=None,
        lib_source=(
            "import Demo.Left\n"
            "import Demo.Right\n"
            "theorem demo_ok : leftVal + rightVal = 83 := rfl\n"
        ),
        extra_files={
            "Demo/Base.lean": (
                "import Init\n"
                "def baseVal : Nat := 40\n"
            ),
            "Demo/Left.lean": (
                "import Demo.Base\n"
                "def leftVal : Nat := baseVal + 1\n"
            ),
            "Demo/Right.lean": (
                "import Demo.Base\n"
                "def rightVal : Nat := baseVal + 2\n"
            ),
        },
    ) if toolchain is None else _finish_toolchain_write(
        make_lake_project(
            root,
            name="demo",
            lib="Demo",
            toolchain=None,
            lib_source=(
                "import Demo.Left\n"
                "import Demo.Right\n"
                "theorem demo_ok : leftVal + rightVal = 83 := rfl\n"
            ),
            extra_files={
                "Demo/Base.lean": (
                    "import Init\n"
                    "def baseVal : Nat := 40\n"
                ),
                "Demo/Left.lean": (
                    "import Demo.Base\n"
                    "def leftVal : Nat := baseVal + 1\n"
                ),
                "Demo/Right.lean": (
                    "import Demo.Base\n"
                    "def rightVal : Nat := baseVal + 2\n"
                ),
            },
        ),
        toolchain,
        prefix=prefix,
        crlf=crlf,
    )


def _finish_toolchain_write(
    root: Path, toolchain: str, *, prefix: bool, crlf: bool
) -> Path:
    write_lean_toolchain(root, toolchain, prefix=prefix, crlf=crlf)
    return root


def _read_trace_lines(trace_path: Path) -> list[dict[str, Any]]:
    if not trace_path.is_file():
        return []
    out: list[dict[str, Any]] = []
    for raw in trace_path.read_text(encoding="utf-8").splitlines():
        line = raw.strip()
        if line:
            out.append(json.loads(line))
    return out


def _install_stub_curl(
    bin_dir: Path,
    release_dir: Path,
    *,
    tag: str = "leaner-2026-11-29-0123456",
    repo: str = "Uncharted-Intelligence/leaner",
) -> Path:
    bin_dir.mkdir(parents=True, exist_ok=True)
    stub_py = bin_dir / "_stub_curl.py"
    stub_py.write_text(
        f'''#!/usr/bin/env python3
import json
import shutil
import sys
from pathlib import Path

RELEASE_DIR = Path({str(release_dir)!r})
TAG = {tag!r}
REPO = {repo!r}

def main() -> int:
    args = sys.argv[1:]
    out_path = None
    url = None
    i = 0
    while i < len(args):
        arg = args[i]
        if arg in ("-o", "--output") and i + 1 < len(args):
            out_path = Path(args[i + 1])
            i += 2
        elif arg in ("-H", "--header") and i + 1 < len(args):
            i += 2
        elif arg.startswith("-"):
            i += 1
        else:
            url = arg
            i += 1
    if url is None:
        print(f"stub curl: missing url: {{args}}", file=sys.stderr)
        return 2
    if url.endswith("/releases/latest") or f"/releases/tags/{{TAG}}" in url:
        assets = []
        for item in sorted(RELEASE_DIR.iterdir()):
            if item.is_file():
                assets.append({{
                    "name": item.name,
                    "browser_download_url": f"https://github.com/{{REPO}}/releases/download/{{TAG}}/{{item.name}}",
                }})
        payload = json.dumps({{"tag_name": TAG, "assets": assets}})
        if out_path is not None:
            out_path.parent.mkdir(parents=True, exist_ok=True)
            out_path.write_text(payload, encoding="utf-8")
        else:
            sys.stdout.write(payload + "\\n")
        return 0
    marker = f"/releases/download/{{TAG}}/"
    if marker in url:
        fname = url.split(marker, 1)[1]
        src = RELEASE_DIR / fname
        if not src.is_file():
            print(f"stub curl: 404 for {{fname}}", file=sys.stderr)
            return 22
        if out_path is not None:
            out_path.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(src, out_path)
        else:
            sys.stdout.buffer.write(src.read_bytes())
        return 0
    print(f"stub curl: unexpected URL {{url}}", file=sys.stderr)
    return 22

if __name__ == "__main__":
    raise SystemExit(main())
''',
        encoding="utf-8",
    )
    stub_py.chmod(0o755)
    curl_sh = bin_dir / "curl"
    curl_sh.write_text(
        f'#!/bin/sh\nexec "{sys.executable}" "{stub_py}" "$@"\n',
        encoding="utf-8",
    )
    curl_sh.chmod(0o755)
    return curl_sh


# ---------------------------------------------------------------------------
# 1. F1 + F2: versions registry, modular patches, build-version, IR ABI
# ---------------------------------------------------------------------------
def test_t3_f1_f2_versions_patches_and_abi_contract(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    target_registry: TargetRegistry,
    strict_mode: bool,
    require_versions: tuple[str, ...],
) -> None:
    manifest_path = repo_root / "patches" / "manifest.json"
    strict_or_skip(request, manifest_path.is_file(), "patches/manifest.json missing")
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    assert manifest["min_version"] == "v4.33.0"

    for rel in manifest["additive_paths"]:
        assert (repo_root / rel).exists(), f"missing additive path: {rel}"

    groups = manifest["groups"]
    assert [g["id"] for g in groups] == [f"G{i}" for i in range(1, 9)]
    for grp in groups:
        patch_file = repo_root / "patches" / grp["patch"]
        assert patch_file.is_file() and patch_file.stat().st_size > 0
        for ov in grp.get("overrides", []):
            ov_file = repo_root / "patches" / ov["patch"]
            assert ov_file.is_file() and ov_file.stat().st_size > 0

    # Run IR ABI check for every available (leaner, upstream) pair right now.
    checked_pairs = 0
    versions_to_check = (
        require_versions if strict_mode else tuple(target_registry.available_versions())
    )
    env = hermetic_env.clean_env()
    for ver in versions_to_check:
        leaner_tc = target_registry.get_leaner(ver)
        upstream_tc = target_registry.get_upstream(ver)
        if strict_mode:
            strict_or_skip(request, leaner_tc is not None, f"missing Leaner build for {ver}")
            strict_or_skip(request, upstream_tc is not None, f"missing stock upstream Lean for {ver}")
        if leaner_tc is None or upstream_tc is None:
            continue
        assert leaner_tc.lean.resolve() != upstream_tc.lean.resolve()
        abi_proc = run_cmd(
            [
                "python3",
                str(repo_root / "scripts" / "check-ir-abi.py"),
                "--base",
                str(upstream_tc.lean),
                "--head",
                str(leaner_tc.lean),
            ],
            cwd=hermetic_env.work_dir,
            env=env,
            timeout=120,
        )
        assert abi_proc.returncode == 0, abi_proc.stdout + abi_proc.stderr
        assert "0 removed (0 reduced-arity versions), 0 changed" in abi_proc.stdout
        checked_pairs += 1

    strict_or_skip(
        request,
        checked_pairs > 0,
        "no matching (Leaner, stock upstream Lean) pair found for IR ABI check",
    )

    # Gate M3 deliverables (lean-versions.json + scripts/build-version.sh)
    versions_json = repo_root / "lean-versions.json"
    build_ver_sh = repo_root / "scripts" / "build-version.sh"
    strict_or_skip(
        request,
        versions_json.is_file() and build_ver_sh.is_file(),
        "M3 deliverables lean-versions.json and scripts/build-version.sh not yet landed",
    )
    vdata = json.loads(versions_json.read_text(encoding="utf-8"))
    assert normalize_toolchain_str(vdata["min_version"]) == "v4.33.0"
    declared = {normalize_toolchain_str(v) for v in vdata["versions"]}
    for req_ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        assert req_ver in declared
    assert run_cmd(["bash", "-n", str(build_ver_sh)], env=env).returncode == 0


# ---------------------------------------------------------------------------
# 2. F2 + F4: every built stage1 passes core CLI & --strict across versions
# ---------------------------------------------------------------------------
def test_t3_f2_f4_built_stages_and_cli_parity(
    request: pytest.FixtureRequest,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    env = hermetic_env.clean_env()

    normalized_by_ver: dict[str, tuple[list[str], str]] = {}
    for tc in real_toolchains:
        assert tc.leaner is not None
        bare = tc.version.lstrip("v")
        vdir = hermetic_env.work_dir / tc.version
        vdir.mkdir(parents=True, exist_ok=True)

        ver_proc = run_cmd([tc.leaner, "version"], cwd=vdir, env=env)
        assert ver_proc.returncode == 0, ver_proc.stderr
        assert f"Lean {bare}" in ver_proc.stdout

        doc_proc = run_cmd([tc.leaner, "doctor"], cwd=vdir, env=env, timeout=90)
        assert doc_proc.returncode == 0, doc_proc.stdout + doc_proc.stderr
        assert "Checking engine" in doc_proc.stdout
        assert "initialized `Init`" in doc_proc.stdout

        f_valid = write_lean_file(vdir / "valid.lean", "valid", name="p_valid")
        f_wrong = write_lean_file(vdir / "wrong.lean", "wrong", name="p_wrong")
        f_sorry = write_lean_file(vdir / "sorry.lean", "sorry", name="p_sorry")
        f_native = write_lean_file(vdir / "native.lean", "native_decide", name="p_native")
        f_mod_ok = write_lean_file(vdir / "mod_ok.lean", "module_prelude", name="p_mod_ok")
        f_mod_bad = write_lean_file(vdir / "mod_bad.lean", "module_wrong", name="p_mod_bad")

        chk_json = run_cmd(
            [
                tc.leaner,
                "check",
                "--json",
                "valid.lean",
                "wrong.lean",
                "sorry.lean",
                "native.lean",
                "mod_ok.lean",
                "mod_bad.lean",
            ],
            cwd=vdir,
            env=env,
            timeout=120,
        )
        assert chk_json.returncode == 1, chk_json.stdout + chk_json.stderr
        verdicts = parse_jsonl_verdicts(chk_json.stdout)
        assert verdicts["valid.lean"]["ok"] is True
        assert verdicts["valid.lean"]["used_sorry"] is False
        assert verdicts["wrong.lean"]["ok"] is False
        assert verdicts["sorry.lean"]["ok"] is True
        assert verdicts["sorry.lean"]["used_sorry"] is True
        assert verdicts["native.lean"]["ok"] is True
        assert any(
            "native_decide" in ax or "ReduceBool" in ax
            for ax in verdicts["native.lean"]["axioms"]
        ), verdicts["native.lean"]
        assert verdicts["mod_ok.lean"]["ok"] is True
        assert verdicts["mod_bad.lean"]["ok"] is False
        assert any("4:" in e for e in verdicts["mod_bad.lean"]["errors"])

        chk_strict = run_cmd(
            [tc.leaner, "check", "--strict", "--json", "valid.lean", "sorry.lean", "native.lean"],
            cwd=vdir,
            env=env,
            timeout=90,
        )
        assert chk_strict.returncode == 1
        strict_v = parse_jsonl_verdicts(chk_strict.stdout)
        assert strict_v["valid.lean"]["ok"] is True
        assert strict_v["sorry.lean"]["ok"] is False
        assert strict_v["sorry.lean"].get("policy") == "unsound"
        assert strict_v["native.lean"]["ok"] is False
        assert strict_v["native.lean"].get("policy") == "unsound"

        human = run_cmd(
            [tc.leaner, "check", "valid.lean", "wrong.lean", "sorry.lean"],
            cwd=vdir,
            env=env,
            timeout=90,
        )
        assert human.returncode == 1
        normalized_by_ver[tc.version] = normalize_check_output(human.stdout)

    first_norm = next(iter(normalized_by_ver.values()))
    for ver, norm in normalized_by_ver.items():
        assert norm == first_norm, f"CLI output parity mismatch on {ver}: {norm} != {first_norm}"


# ---------------------------------------------------------------------------
# 3. F3 + F4: leaner-dispatch switching + core CLI commands
# ---------------------------------------------------------------------------
def test_t3_f3_f4_dispatcher_routes_cli_commands(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    synthetic_toolchains: dict[str, ToolchainTarget],
    real_toolchains: list[ToolchainTarget],
) -> None:
    # Part A: multi-version synthetic switching through real scripts/leaner-dispatch
    syn_home = hermetic_env.root / "syn_home"
    _symlink_toolchains(
        syn_home,
        {v: synthetic_toolchains[v] for v in ("v4.33.0", "v4.34.0", "v4.35.0")},
    )
    dispatch = _install_dispatcher(repo_root, syn_home)
    syn_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(syn_home)})

    parent_proj = make_lake_project(
        hermetic_env.work_dir / "ws",
        toolchain="v4.33.0",
        extra_files={"Valid.lean": lean_proof("valid")},
    )
    child_proj = make_lake_project(
        parent_proj / "nested",
        toolchain="4.34.0",
        extra_files={"Valid.lean": lean_proof("valid")},
    )
    # Write CRLF + leanprover/lean4: prefix in child_proj
    write_lean_toolchain(child_proj, "4.34.0", prefix=True, crlf=True)

    v_parent = run_cmd([dispatch, "version"], cwd=parent_proj, env=syn_env)
    assert v_parent.returncode == 0 and "Lean 4.33.0" in v_parent.stdout
    v_child = run_cmd([dispatch, "version"], cwd=child_proj, env=syn_env)
    assert v_child.returncode == 0 and "Lean 4.34.0" in v_child.stdout

    plus_chk = run_cmd(
        [dispatch, "+v4.35.0", "check", "--json", "Valid.lean"],
        cwd=child_proj,
        env=syn_env,
    )
    assert plus_chk.returncode == 0
    assert parse_jsonl_verdicts(plus_chk.stdout)["Valid.lean"]["ok"] is True

    env_override = hermetic_env.clean_env(
        extra={"LEANER_HOME": str(syn_home), "LEANER_TOOLCHAIN": "4.33.0"}
    )
    v_override = run_cmd([dispatch, "version"], cwd=child_proj, env=env_override)
    assert v_override.returncode == 0 and "Lean 4.33.0" in v_override.stdout

    doc_child = run_cmd([dispatch, "doctor"], cwd=child_proj, env=syn_env)
    assert doc_child.returncode == 0
    assert "lean-toolchain matches Lean 4.34.0" in doc_child.stdout

    unsupported_dir = hermetic_env.work_dir / "old_proj"
    write_lean_toolchain(unsupported_dir, "v4.32.0", prefix=True)
    old_res = run_cmd([dispatch, "version"], cwd=unsupported_dir, env=syn_env)
    assert old_res.returncode == 2
    assert old_res.stdout == "" and old_res.stderr.strip()

    uninst_dir = hermetic_env.work_dir / "uninst_proj"
    write_lean_toolchain(uninst_dir, "v4.36.0", prefix=False)
    uninst_res = run_cmd([dispatch, "version"], cwd=uninst_dir, env=syn_env)
    assert uninst_res.returncode == 2
    assert "v4.36.0" in uninst_res.stderr

    # Part B: real scripts/leaner-dispatch routing into real_toolchains
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    real_home = hermetic_env.root / "real_home"
    _symlink_toolchains(real_home, real_toolchains)
    real_dispatch = _install_dispatcher(repo_root, real_home)
    real_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(real_home)})

    for tc in real_toolchains:
        proj = hermetic_env.work_dir / f"real_{tc.version}"
        write_lean_toolchain(proj, tc.version.lstrip("v"), prefix=True, crlf=True)
        write_lean_file(proj / "Good.lean", "valid")
        write_lean_file(proj / "Sorry.lean", "sorry")

        v_out = run_cmd([real_dispatch, "version"], cwd=proj, env=real_env)
        assert v_out.returncode == 0
        assert tc.version.lstrip("v") in v_out.stdout

        d_out = run_cmd([real_dispatch, "doctor"], cwd=proj, env=real_env, timeout=90)
        assert d_out.returncode == 0, d_out.stdout + d_out.stderr
        assert f"Lean {tc.version.lstrip('v')}" in d_out.stdout

        ok_out = run_cmd([real_dispatch, "check", "--strict", "Good.lean"], cwd=proj, env=real_env, timeout=90)
        assert ok_out.returncode == 0

        strict_bad = run_cmd([real_dispatch, "check", "--strict", "Sorry.lean"], cwd=proj, env=real_env, timeout=90)
        assert strict_bad.returncode == 1

        bad_plus = run_cmd([real_dispatch, "+v4.32.0", "version"], cwd=proj, env=real_env)
        assert bad_plus.returncode == 2
        assert bad_plus.stdout == ""
        assert "v4.32.0" in bad_plus.stderr
        assert "v4.33.0" in bad_plus.stderr


# ---------------------------------------------------------------------------
# 4. F3 + F5: dispatcher & Python find_binary / LeanerEnv agreement
# ---------------------------------------------------------------------------
def test_t3_f3_f5_dispatcher_and_python_lookup_parity(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    monkeypatch: pytest.MonkeyPatch,
    synthetic_toolchains: dict[str, ToolchainTarget],
    real_toolchains: list[ToolchainTarget],
) -> None:
    from leaner import BatchChecker, CheckRequest, LeanerEnv, LeanerNotFound, check_files, find_binary

    syn_home = hermetic_env.root / "py_syn_home"
    _symlink_toolchains(
        syn_home,
        {v: synthetic_toolchains[v] for v in ("v4.33.0", "v4.34.0", "v4.35.0")},
    )
    dispatch = _install_dispatcher(repo_root, syn_home)
    monkeypatch.setenv("LEANER_HOME", str(syn_home))

    proj_a = make_lake_project(
        hermetic_env.work_dir / "proj_a",
        toolchain="v4.33.0",
        extra_files={"sub/deep/Valid.lean": lean_proof("valid")},
    )
    proj_b = make_lake_project(
        hermetic_env.work_dir / "proj_b",
        toolchain="4.34.0",
        extra_files={"Bad.lean": lean_proof("wrong"), "Sorry.lean": lean_proof("sorry")},
    )
    write_lean_toolchain(proj_b, "4.34.0", prefix=True, crlf=True)

    deep_dir = proj_a / "sub" / "deep"
    cli_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(syn_home)})
    v_deep = run_cmd([dispatch, "version"], cwd=deep_dir, env=cli_env)
    assert v_deep.returncode == 0 and "Lean 4.33.0" in v_deep.stdout
    bin_a = find_binary(project=deep_dir)
    bin_b = find_binary(project=proj_b)
    assert bin_a != bin_b
    assert bin_a == (syn_home / "toolchains" / "v4.33.0" / "bin" / "lean").resolve()
    assert bin_b == (syn_home / "toolchains" / "v4.34.0" / "bin" / "lean").resolve()

    # +version override on CLI beats lean-toolchain
    v_plus = run_cmd([dispatch, "+v4.35.0", "version"], cwd=deep_dir, env=cli_env)
    assert v_plus.returncode == 0 and "Lean 4.35.0" in v_plus.stdout

    # $LEANER_TOOLCHAIN beats lean-toolchain in both CLI and Python
    monkeypatch.setenv("LEANER_TOOLCHAIN", "leanprover/lean4:4.34.0")
    assert find_binary(project=deep_dir) == bin_b
    env_override = hermetic_env.clean_env(
        extra={"LEANER_HOME": str(syn_home), "LEANER_TOOLCHAIN": "leanprover/lean4:4.34.0"}
    )
    v_env = run_cmd([dispatch, "version"], cwd=deep_dir, env=env_override)
    assert v_env.returncode == 0 and "Lean 4.34.0" in v_env.stdout
    monkeypatch.delenv("LEANER_TOOLCHAIN")

    # Unsupported < v4.33.0 and uninstalled error parity
    for bad_ver, expected_msg in (("v4.32.0", "v4.33.0"), ("v4.36.0", "not installed")):
        bad_dir = hermetic_env.work_dir / f"bad_{bad_ver}"
        write_lean_toolchain(bad_dir, bad_ver)
        bad_cli = run_cmd([dispatch, "version"], cwd=bad_dir, env=cli_env)
        assert bad_cli.returncode == 2
        assert bad_cli.stdout == ""
        assert expected_msg in bad_cli.stderr
        with pytest.raises(LeanerNotFound, match=re.escape(expected_msg)):
            find_binary(project=bad_dir)

    # Real toolchain execution parity
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    real_home = hermetic_env.root / "py_real_home"
    _symlink_toolchains(real_home, real_toolchains)
    real_dispatch = _install_dispatcher(repo_root, real_home)
    monkeypatch.setenv("LEANER_HOME", str(real_home))
    real_cli_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(real_home)})

    for tc in real_toolchains:
        rproj = make_lake_project(
            hermetic_env.work_dir / f"real_py_{tc.version}",
            toolchain=tc.version,
            extra_files={"Valid.lean": lean_proof("valid"), "Wrong.lean": lean_proof("wrong")},
        )
        resolved_bin = find_binary(project=rproj)
        assert resolved_bin == tc.lean.resolve()
        lenv = LeanerEnv.locate(project=rproj)
        assert lenv.binary == resolved_bin
        v_real = run_cmd([real_dispatch, "version"], cwd=rproj, env=real_cli_env)
        assert v_real.returncode == 0 and ("Lean " + tc.version.lstrip("v")) in v_real.stdout
        rep = check_files([rproj / "Valid.lean", rproj / "Wrong.lean"], project=rproj)
        assert len(rep.correct) == 1 and len(rep.wrong) == 1
        bc = BatchChecker(project=rproj, imports="Init", jobs=1, spares=0)
        res = bc.check([CheckRequest(id="b1", cmd="theorem b1 : 2 + 2 = 4 := by decide", target="b1", statement="2 + 2 = 4")])
        assert res[0].is_complete is True


# ---------------------------------------------------------------------------
# 5. F3 + F6: dispatcher + Lake resident warm build
# ---------------------------------------------------------------------------
def test_t3_f3_f6_dispatcher_drives_lake_resident_build(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")

    leaner_home = hermetic_env.root / "disp_lake_home"
    _symlink_toolchains(leaner_home, real_toolchains)
    dispatch = _install_dispatcher(repo_root, leaner_home)

    for tc in real_toolchains:
        assert tc.leaner is not None
        proj = _make_four_module_demo_project(
            hermetic_env.work_dir / f"lake_{tc.version}",
            toolchain=tc.version,
            prefix=True,
            crlf=True,
        )
        trace_path = hermetic_env.work_dir / f"trace_{tc.version}.jsonl"
        env = hermetic_env.clean_env(
            extra={
                "LEANER_HOME": str(leaner_home),
                "LEANKER_TRACE": str(trace_path),
                "LAKE_ARTIFACT_CACHE": "false",
            }
        )
        bld = run_cmd(
            [dispatch, "build", "--warm-prefix", "Demo.Base", "--workers", "2"],
            cwd=proj,
            env=env,
            timeout=180,
        )
        assert bld.returncode == 0, bld.stdout + bld.stderr
        assert (proj / ".lake" / "build" / "lib" / "lean" / "Demo.olean").is_file()
        assert (proj / ".lake" / "build" / "lib" / "lean" / "Demo" / "Left.olean").is_file()

        entries = _read_trace_lines(trace_path)
        warm_entries = [e for e in entries if e.get("warm") is True]
        assert len(warm_entries) >= 3, f"expected >= 3 warm entries, got: {entries}"
        assert all(e.get("code") == 0 for e in warm_entries)
        assert len({e.get("pid") for e in warm_entries}) == 1
        assert len({e.get("child") for e in warm_entries}) >= 2

        # Incremental second build should be up-to-date and emit 0 new trace lines
        trace_path.write_text("", encoding="utf-8")
        inc = run_cmd(
            [dispatch, "build", "--warm-prefix", "Demo.Base", "--workers", "2"],
            cwd=proj,
            env=env,
            timeout=120,
        )
        assert inc.returncode == 0
        assert _read_trace_lines(trace_path) == []

        # Verify dispatcher doctor matches tc.version and tc.leaner loads built .oleans cleanly
        doc_res = run_cmd([dispatch, "doctor"], cwd=proj, env=env, timeout=90)
        assert doc_res.returncode == 0, doc_res.stdout + doc_res.stderr
        assert f"lean-toolchain matches Lean {tc.version.lstrip('v')}" in doc_res.stdout
        chk_built = run_cmd(
            [tc.leaner, "check", "Demo.lean"],
            cwd=proj,
            env=hermetic_env.clean_env(),
            timeout=90,
        )
        assert chk_built.returncode == 0, chk_built.stdout + chk_built.stderr

        # --fresh bypasses resident workers (no warm trace lines)
        shutil.rmtree(proj / ".lake" / "build")
        fresh = run_cmd(
            [dispatch, "build", "--fresh"],
            cwd=proj,
            env=env,
            timeout=180,
        )
        assert fresh.returncode == 0, fresh.stdout + fresh.stderr
        assert [e for e in _read_trace_lines(trace_path) if e.get("warm") is True] == []

    strict_or_skip(
        request,
        len(real_toolchains) >= 2,
        "need >= 2 real Leaner toolchains to verify cross-version .olean mismatch",
    )
    tc_old = real_toolchains[0]
    tc_new = real_toolchains[-1]
    assert tc_new.leaner is not None and tc_new.lean is not None
    old_proj = hermetic_env.work_dir / f"lake_{tc_old.version}"
    use_demo = old_proj / "UseDemo.lean"
    use_demo.write_text(
        "import Demo\nexample : leftVal + rightVal = 83 := demo_ok\n",
        encoding="utf-8",
    )

    disp_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(leaner_home)})
    assert run_cmd([dispatch, "check", "UseDemo.lean"], cwd=old_proj, env=disp_env, timeout=90).returncode == 0

    # Overriding to a different Lean version must warn in doctor and reject old_proj's .oleans
    doc_mismatch = run_cmd([dispatch, f"+{tc_new.version}", "doctor"], cwd=old_proj, env=disp_env, timeout=90)
    assert doc_mismatch.returncode == 0, doc_mismatch.stdout + doc_mismatch.stderr
    assert f"Lean {tc_new.version.lstrip('v')}" in doc_mismatch.stdout
    assert f"lean-toolchain is `leanprover/lean4:{tc_old.version}`" in doc_mismatch.stdout

    mixed_lean_path = (
        f"{old_proj / '.lake' / 'build' / 'lib' / 'lean'}"
        f"{os.pathsep}{tc_new.root / 'lib' / 'lean'}"
    )
    mixed_env = hermetic_env.clean_env(
        extra={"LEANER_HOME": str(leaner_home), "LEAN_PATH": mixed_lean_path}
    )

    # `leaner check` turns header-import failure into exit 2 (`cannot import Demo`)
    disp_chk = run_cmd([dispatch, f"+{tc_new.version}", "check", "UseDemo.lean"], cwd=old_proj, env=disp_env, timeout=90)
    assert disp_chk.returncode == 2, disp_chk.stdout + disp_chk.stderr
    assert "Demo" in disp_chk.stderr

    direct_chk = run_cmd([str(tc_new.leaner), "check", "UseDemo.lean"], cwd=old_proj, env=mixed_env, timeout=90)
    assert direct_chk.returncode == 2, direct_chk.stdout + direct_chk.stderr
    assert "Demo" in direct_chk.stderr

    # `lean` and `leaner serve` expose the exact `incompatible header` diagnostic
    direct_lean = run_cmd([str(tc_new.lean), str(use_demo)], cwd=old_proj, env=mixed_env, timeout=90)
    assert direct_lean.returncode == 1, direct_lean.stdout + direct_lean.stderr
    assert "incompatible header" in (direct_lean.stdout + direct_lean.stderr)

    turbo_serve = run_cmd(
        [dispatch, f"+{tc_new.version}", "serve", "--imports", "Demo"],
        cwd=old_proj,
        env=mixed_env,
        input_text="",
        timeout=90,
    )
    assert turbo_serve.returncode != 0
    assert "incompatible header" in (turbo_serve.stdout + turbo_serve.stderr)


# ---------------------------------------------------------------------------
# 6. F4 + F6: Lake build followed by leaner check (plain + module)
# ---------------------------------------------------------------------------
def test_t3_f4_f6_lake_build_then_leaner_check_modules(
    request: pytest.FixtureRequest,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    base_env = hermetic_env.clean_env()

    for tc in real_toolchains:
        assert tc.leaner is not None and tc.lake is not None
        proj = hermetic_env.work_dir / f"mod_proj_{tc.version}"
        proj.mkdir(parents=True, exist_ok=True)
        write_lean_toolchain(proj, tc.version)
        (proj / "lakefile.toml").write_text(
            'name = "demo"\n'
            'defaultTargets = ["Demo", "ModBase"]\n\n'
            '[[lean_lib]]\nname = "Demo"\n\n'
            '[[lean_lib]]\nname = "ModBase"\n',
            encoding="utf-8",
        )
        (proj / "Demo").mkdir(exist_ok=True)
        (proj / "Demo" / "Base.lean").write_text("import Init\ndef baseVal : Nat := 40\n", encoding="utf-8")
        (proj / "Demo" / "Left.lean").write_text("import Demo.Base\ndef leftVal : Nat := baseVal + 1\n", encoding="utf-8")
        (proj / "Demo.lean").write_text(
            "import Demo.Left\ntheorem demo_ok : leftVal = 41 := rfl\n",
            encoding="utf-8",
        )
        (proj / "ModBase.lean").write_text(
            "module\n\n@[expose] public def modVal : Nat := 42\npublic theorem mod_ok : modVal = 42 := rfl\n",
            encoding="utf-8",
        )
        exercises = proj / "Exercises"
        exercises.mkdir(exist_ok=True)
        (exercises / "UseDemo.lean").write_text(
            "import Demo\nexample : leftVal = 41 := demo_ok\n",
            encoding="utf-8",
        )
        (exercises / "UseMod.lean").write_text(
            "module\n\npublic import ModBase\n\ntheorem use_mod_ok : modVal = 42 := mod_ok\n",
            encoding="utf-8",
        )
        (exercises / "UseModBad.lean").write_text(
            "module\n\n-- line 3\npublic import ModBase\n\ntheorem use_mod_bad : modVal = 99 := rfl\n",
            encoding="utf-8",
        )

        # Before build: checking from nested Exercises/ fails with exit 2 (cannot import Demo)
        pre_chk = run_cmd([tc.leaner, "check", "UseDemo.lean"], cwd=exercises, env=base_env, timeout=90)
        assert pre_chk.returncode == 2
        assert "Demo" in pre_chk.stderr

        trace_path = hermetic_env.work_dir / f"mod_trace_{tc.version}.jsonl"
        build_env = hermetic_env.clean_env(
            extra={"LEANKER_TRACE": str(trace_path), "LAKE_ARTIFACT_CACHE": "false"}
        )
        bld = run_cmd(
            [tc.leaner, "build", "--warm-prefix", "Demo.Base", "--workers", "2"],
            cwd=proj,
            env=build_env,
            timeout=180,
        )
        assert bld.returncode == 0, bld.stdout + bld.stderr
        assert any(e.get("warm") is True for e in _read_trace_lines(trace_path))

        lp = run_cmd([tc.lake, "env", "printenv", "LEAN_PATH"], cwd=proj, env=base_env, timeout=60)
        assert lp.returncode == 0
        assert ".lake/build/lib/lean" in lp.stdout

        post_json = run_cmd(
            [tc.leaner, "check", "--json", "UseDemo.lean", "UseMod.lean", "UseModBad.lean"],
            cwd=exercises,
            env=base_env,
            timeout=120,
        )
        assert post_json.returncode == 1, post_json.stdout + post_json.stderr
        verdicts = parse_jsonl_verdicts(post_json.stdout)
        assert verdicts["UseDemo.lean"]["ok"] is True
        assert verdicts["UseMod.lean"]["ok"] is True
        assert verdicts["UseModBad.lean"]["ok"] is False
        assert any("6:" in err for err in verdicts["UseModBad.lean"]["errors"])

        post_ok = run_cmd(
            [tc.leaner, "check", "UseDemo.lean", "UseMod.lean"],
            cwd=exercises,
            env=base_env,
            timeout=90,
        )
        assert post_ok.returncode == 0, post_ok.stdout + post_ok.stderr


# ---------------------------------------------------------------------------
# 7. F5 + F6: Python build + check_files + BatchChecker on Lake project
# ---------------------------------------------------------------------------
def test_t3_f5_f6_python_build_then_check_files_and_batch(
    request: pytest.FixtureRequest,
    hermetic_env: HermeticEnv,
    monkeypatch: pytest.MonkeyPatch,
    real_toolchains: list[ToolchainTarget],
) -> None:
    from leaner import BatchChecker, CheckRequest, LeanerError, build, check_files, find_binary, lake

    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    leaner_home = hermetic_env.home_dir / ".leaner"
    _symlink_toolchains(leaner_home, real_toolchains)
    monkeypatch.setenv("LEANER_HOME", str(leaner_home))

    for tc in real_toolchains:
        proj = _make_four_module_demo_project(
            hermetic_env.work_dir / f"py_lake_{tc.version}",
            toolchain=tc.version,
        )
        assert find_binary(project=proj) == tc.lean.resolve()
        outside = hermetic_env.work_dir / f"outside_{tc.version}"
        outside.mkdir(parents=True, exist_ok=True)
        use_file = outside / "Use.lean"
        use_file.write_text(
            "import Demo\ntheorem ext_ok : leftVal + rightVal = 83 := demo_ok\n",
            encoding="utf-8",
        )

        # Before build, importing Demo raises LeanerError
        with pytest.raises(LeanerError):
            check_files(use_file, project=proj)

        trace_path = hermetic_env.work_dir / f"py_trace_{tc.version}.jsonl"
        monkeypatch.setenv("LEANKER_TRACE", str(trace_path))
        monkeypatch.setenv("LAKE_ARTIFACT_CACHE", "false")
        bld = build("--warm-prefix", "Demo.Base", "--workers", "2", project=proj, capture=True)
        assert bld.returncode == 0, bld.stdout + bld.stderr
        assert any(e.get("warm") is True for e in _read_trace_lines(trace_path))

        rep = check_files(use_file, project=proj)
        assert rep.all_correct is True

        bc = BatchChecker(project=proj, imports="Demo", jobs=1, spares=0)
        res = bc.check(
            [
                CheckRequest(
                    id="d1",
                    cmd="theorem t : leftVal + rightVal = 83 := demo_ok",
                    target="t",
                    statement="leftVal + rightVal = 83",
                )
            ]
        )
        assert len(res) == 1 and res[0].is_complete is True

        lp = lake("env", "printenv", "LEAN_PATH", project=proj, capture=True)
        assert lp.returncode == 0
        assert ".lake/build/lib/lean" in lp.stdout


# ---------------------------------------------------------------------------
# 8. F2 + F7: built stage1 -> scripts/package.sh -> archive/manifest/checksum
# ---------------------------------------------------------------------------
def test_t3_f2_f7_package_built_stage_and_manifest(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    strict_or_skip(request, bool(_HOST_CMAKE), "host cmake not found")
    assert _HOST_CMAKE is not None

    for tc in real_toolchains:
        out_dir = hermetic_env.work_dir / f"pkg_{tc.version}"
        env = hermetic_env.clean_env(
            extra={"LEANER_STAGE": str(tc.root), "CMAKE": _HOST_CMAKE}
        )
        pkg_res = run_cmd(
            ["bash", str(repo_root / "scripts" / "package.sh"), str(out_dir)],
            cwd=hermetic_env.work_dir,
            env=env,
            timeout=300,
        )
        assert pkg_res.returncode == 0, pkg_res.stdout + pkg_res.stderr

        arc_json = json.loads((out_dir / "archive.json").read_text(encoding="utf-8"))
        tar_name = arc_json.get("archive") or "leaner.tar.gz"
        tar_path = out_dir / tar_name
        assert tar_path.is_file()
        actual_sha = hashlib.sha256(tar_path.read_bytes()).hexdigest()
        assert arc_json["sha256"] == actual_sha

        with tarfile.open(tar_path, "r:gz") as tf:
            names = set(tf.getnames())
            manifest_member = tf.extractfile("leaner/manifest.json")
            assert manifest_member is not None
            manifest = json.loads(manifest_member.read().decode("utf-8"))

        for required_member in (
            "leaner/bin/lean",
            "leaner/bin/leaner",
            "leaner/bin/lake",
            "leaner/libexec/leaner/lake/broker.py",
            "leaner/libexec/leaner/lake/client",
            "leaner/libexec/leaner/lake/worker",
            "leaner/manifest.json",
        ):
            assert required_member in names, f"missing {required_member} in {tar_name}"

        assert manifest["system"] == platform.system()
        assert manifest["machine"] == platform.machine()
        assert tc.version.lstrip("v") in str(manifest["lean_version"])

        # Gate M5 versioned archive naming, normalized version, and bundled dispatcher
        strict_or_skip(
            request,
            _is_multi_version_package_sh(repo_root)
            and arc_json.get("archive") == f"leaner-{tc.version}.tar.gz"
            and arc_json.get("lean_version") == tc.version
            and manifest.get("lean_version") == tc.version
            and "leaner/share/leaner/leaner-dispatch" in names,
            "M5 multi-version scripts/package.sh (versioned archive + bundled leaner-dispatch) not yet landed",
        )


# ---------------------------------------------------------------------------
# 9. F7 + F8: package / mock archives -> publish-release.sh + stub gh
# ---------------------------------------------------------------------------
def test_t3_f7_f8_publish_release_multi_version_and_checksums(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
) -> None:
    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh_calls.jsonl"
    install_stub_gh(stub_bin, gh_log)
    sha = "0123456789abcdef0123456789abcdef01234567"

    if not _is_multi_version_publish_sh(repo_root):
        # Exercise baseline publish-release.sh behavior while gating M5 multi-version contract
        art_dir = tmp_path / "baseline_artifacts"
        a1 = art_dir / f"leaner-darwin-arm64-{sha}-1"
        a2 = art_dir / f"leaner-darwin-arm64-{sha}-2"
        a1.mkdir(parents=True)
        a2.mkdir(parents=True)
        (a1 / "leaner.tar.gz").write_bytes(b"stale-attempt-1")
        (a1 / "archive.json").write_text(
            json.dumps({"sha256": hashlib.sha256(b"stale-attempt-1").hexdigest()}),
            encoding="utf-8",
        )
        (a2 / "leaner.tar.gz").write_bytes(b"fresh-attempt-2")
        (a2 / "archive.json").write_text(
            json.dumps({"sha256": hashlib.sha256(b"fresh-attempt-2").hexdigest()}),
            encoding="utf-8",
        )
        pub_env = hermetic_env.clean_env(
            extra={
                "SHA": sha,
                "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/1",
                "GH_REPO": "Uncharted-Intelligence/leaner",
                "GH_TOKEN": "stub-token",
            },
            path_prefix=[stub_bin],
        )
        res = run_cmd(
            ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(art_dir)],
            cwd=hermetic_env.work_dir,
            env=pub_env,
        )
        assert res.returncode == 0, res.stdout + res.stderr
        sums = (art_dir / "SHA256SUMS").read_text(encoding="utf-8")
        assert hashlib.sha256(b"fresh-attempt-2").hexdigest() in sums

        strict_or_skip(
            request,
            False,
            "M5 multi-version scripts/publish-release.sh not yet landed",
        )

    # Full M5 multi-version publish-release.sh verification
    art_dir = tmp_path / "mv_artifacts"
    versions = ("v4.33.0", "v4.34.0", "v4.35.0")
    platforms = ("linux-x86_64", "darwin-arm64")
    expected_digests: dict[tuple[str, str], str] = {}
    for ver in versions:
        for plat in platforms:
            # Attempt 1 (older)
            build_mock_archive(
                art_dir / f"leaner-{ver}-{plat}-{sha}-1",
                ver,
                platform=plat,
                revision="1" * 40,
            )
            # Attempt 2 (newest, must be selected)
            newest = build_mock_archive(
                art_dir / f"leaner-{ver}-{plat}-{sha}-2",
                ver,
                platform=plat,
                revision="2" * 40,
            )
            expected_digests[(ver, plat)] = newest["actual_sha256"]

    pub_env = hermetic_env.clean_env(
        extra={
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/42",
            "GH_REPO": "Uncharted-Intelligence/leaner",
            "GH_TOKEN": "stub-token",
        },
        path_prefix=[stub_bin],
    )
    res = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(art_dir)],
        cwd=hermetic_env.work_dir,
        env=pub_env,
    )
    assert res.returncode == 0, res.stdout + res.stderr

    sums_lines = [
        ln.strip()
        for ln in (art_dir / "SHA256SUMS").read_text(encoding="utf-8").splitlines()
        if ln.strip()
    ]
    assert len(sums_lines) == 6
    parsed_sums: dict[str, str] = {}
    for ln in sums_lines:
        digest, fname = ln.split(None, 1)
        parsed_sums[fname.strip()] = digest
        assert (art_dir / fname.strip()).is_file()
        assert hashlib.sha256((art_dir / fname.strip()).read_bytes()).hexdigest() == digest

    for (ver, plat), digest in expected_digests.items():
        matched = [fn for fn in parsed_sums if ver in fn and plat in fn and fn.endswith(".tar.gz")]
        assert len(matched) == 1, f"missing published asset for {(ver, plat)} in {list(parsed_sums)}"
        assert parsed_sums[matched[0]] == digest

    gh_calls = [json.loads(ln) for ln in gh_log.read_text(encoding="utf-8").splitlines() if ln.strip()]
    create_calls = [c for c in gh_calls if c["subcommand"] == "release create"]
    assert len(create_calls) == 1
    tag = f"leaner-2026-11-29-{sha[:7]}"
    create_argv = create_calls[0]["argv"]
    for ver in versions:
        for plat in platforms:
            expected_asset = str(art_dir / f"{tag}-{ver}-{plat}.tar.gz")
            assert expected_asset in create_argv, f"missing {expected_asset} in {create_argv}"
    assert str(art_dir / "SHA256SUMS") in create_argv
    assert "--notes-file" in create_argv
    notes_idx = create_argv.index("--notes-file")
    assert create_argv[notes_idx + 1] == str(art_dir / "notes.md")
    assert (
        "Supported Lean toolchains in this release: v4.33.0, v4.34.0, v4.35.0."
        in (art_dir / "notes.md").read_text(encoding="utf-8")
    )

    # Idempotency when tag already exists
    idem_env = {**pub_env, "STUB_GH_EXISTING_TAGS": tag}
    idem_res = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(art_dir)],
        cwd=hermetic_env.work_dir,
        env=idem_env,
    )
    assert idem_res.returncode == 0
    assert "already published" in idem_res.stdout
    after_calls = [json.loads(ln) for ln in gh_log.read_text(encoding="utf-8").splitlines() if ln.strip()]
    assert len([c for c in after_calls if c["subcommand"] == "release create"]) == 1
    assert len([c for c in after_calls if c["subcommand"] == "release view"]) == 2

    # Corrupt sha256 must fail before calling gh release create
    bad_dir = tmp_path / "corrupt_artifacts"
    for ver in versions:
        for plat in platforms:
            build_mock_archive(
                bad_dir / f"leaner-{ver}-{plat}-{sha}-1",
                ver,
                platform=plat,
                corrupt_sha=(ver == "v4.35.0" and plat == "linux-x86_64"),
            )
    bad_log = tmp_path / "bad_gh.jsonl"
    install_stub_gh(stub_bin, bad_log)
    bad_res = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(bad_dir)],
        cwd=hermetic_env.work_dir,
        env=pub_env,
    )
    assert bad_res.returncode != 0
    assert "differs from archive.json" in bad_res.stderr
    bad_calls = [json.loads(ln) for ln in bad_log.read_text(encoding="utf-8").splitlines() if ln.strip()]
    assert not any(c["subcommand"] == "release create" for c in bad_calls)


# ---------------------------------------------------------------------------
# 10. F7 + F9: package.sh archive -> install.sh (LEANER_ARCHIVE) + check.sh install
# ---------------------------------------------------------------------------
def test_t3_f7_f9_package_archive_to_install_sh_and_check_install(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    strict_or_skip(request, bool(_HOST_CMAKE), "host cmake not found")
    assert _HOST_CMAKE is not None

    valid_f = write_lean_file(hermetic_env.work_dir / "Valid.lean", "valid")
    wrong_f = write_lean_file(hermetic_env.work_dir / "Wrong.lean", "wrong")

    # Part A: package every supported version, install with LEANER_ARCHIVE, and run check.sh install
    packaged_tarballs: dict[str, Path] = {}
    for tc in real_toolchains:
        pkg_dir = hermetic_env.work_dir / f"pkg_install_{tc.version}"
        pkg_env = hermetic_env.clean_env(
            extra={"LEANER_STAGE": str(tc.root), "CMAKE": _HOST_CMAKE}
        )
        assert (
            run_cmd(
                ["bash", str(repo_root / "scripts" / "package.sh"), str(pkg_dir)],
                cwd=hermetic_env.work_dir,
                env=pkg_env,
                timeout=300,
            ).returncode
            == 0
        )
        arc = json.loads((pkg_dir / "archive.json").read_text(encoding="utf-8"))
        tarball = pkg_dir / (arc.get("archive") or "leaner.tar.gz")
        assert tarball.is_file()
        packaged_tarballs[tc.version] = tarball

        inst_home = hermetic_env.root / f"inst_home_{tc.version}"
        inst_env = hermetic_env.clean_env(
            extra={"LEANER_HOME": str(inst_home), "LEANER_ARCHIVE": str(tarball)}
        )
        inst_res = run_cmd(
            ["sh", str(repo_root / "install.sh")],
            cwd=hermetic_env.work_dir,
            env=inst_env,
            timeout=90,
        )
        assert inst_res.returncode == 0, inst_res.stdout + inst_res.stderr
        assert "Installed Leaner in" in inst_res.stdout
        assert (inst_home / "bin" / "leaner").is_file()

        use_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(inst_home)})
        assert (
            run_cmd(
                [inst_home / "bin" / "leaner", "check", str(valid_f)],
                cwd=hermetic_env.work_dir,
                env=use_env,
                timeout=90,
            ).returncode
            == 0
        )
        assert (
            run_cmd(
                [inst_home / "bin" / "leaner", "check", str(wrong_f)],
                cwd=hermetic_env.work_dir,
                env=use_env,
                timeout=90,
            ).returncode
            == 1
        )

        chk_inst = run_cmd(
            ["bash", str(repo_root / "scripts" / "check.sh"), "install", str(tarball)],
            cwd=repo_root,
            env=hermetic_env.clean_env(),
            timeout=120,
        )
        assert chk_inst.returncode == 0, chk_inst.stdout + chk_inst.stderr
        assert "PASS: install.sh installs a working leaner" in chk_inst.stdout

    # Part B: M5 multi-version real LEANER_ARCHIVE -> $LEANER_HOME/toolchains/<lean_version>
    strict_or_skip(
        request,
        _is_multi_version_install_sh(repo_root),
        "M5 multi-version install.sh not yet landed",
    )
    mv_home = hermetic_env.root / "mv_archive_home"
    for tc in real_toolchains:
        tarball = packaged_tarballs[tc.version]
        r = run_cmd(
            ["sh", str(repo_root / "install.sh")],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env(
                extra={"LEANER_HOME": str(mv_home), "LEANER_ARCHIVE": str(tarball)}
            ),
            timeout=90,
        )
        assert r.returncode == 0, r.stdout + r.stderr
    assert (mv_home / "bin" / "leaner").is_file()
    assert (mv_home / "current").resolve() == (
        mv_home / "toolchains" / real_toolchains[-1].version
    ).resolve()
    mv_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(mv_home)})
    for tc in real_toolchains:
        assert (mv_home / "toolchains" / tc.version / "bin" / "leaner").is_file()
        p_ver = hermetic_env.work_dir / f"mv_proj_{tc.version}"
        write_lean_toolchain(p_ver, tc.version)
        v_res = run_cmd([mv_home / "bin" / "leaner", "version"], cwd=p_ver, env=mv_env)
        assert v_res.returncode == 0, v_res.stdout + v_res.stderr
        assert f"Lean {tc.version.lstrip('v')}" in v_res.stdout


# ---------------------------------------------------------------------------
# 11. F8 + F9: publish-release outputs served to install.sh via stub curl
# ---------------------------------------------------------------------------
def test_t3_f8_f9_publish_outputs_served_to_install_sh(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
) -> None:
    plat = _host_release_platform()
    tag = "leaner-2026-11-29-abcdef0"
    stub_bin = tmp_path / "curl_stub_bin"
    rel_dir = tmp_path / "release_dir"
    rel_dir.mkdir()

    if not _is_multi_version_install_sh(repo_root):
        # Exercise baseline install.sh remote fetch + SHA256SUMS + tamper rejection via stub curl
        a35 = build_mock_archive(tmp_path / "raw35", "v4.35.0", platform=plat)
        asset = rel_dir / f"{tag}-{plat}.tar.gz"
        shutil.copy2(a35["archive_path"], asset)
        write_sha256sums(rel_dir / "SHA256SUMS", [asset])
        _install_stub_curl(stub_bin, rel_dir, tag=tag)

        inst_home = hermetic_env.root / "curl_base_home"
        ok_res = run_cmd(
            ["sh", str(repo_root / "install.sh")],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env(extra={"LEANER_HOME": str(inst_home)}, path_prefix=[stub_bin]),
        )
        assert ok_res.returncode == 0, ok_res.stdout + ok_res.stderr
        assert (inst_home / "toolchains" / tag / "bin" / "leaner").is_file()

        # Tamper asset after SHA256SUMS was generated
        data = bytearray(asset.read_bytes())
        data[-1] ^= 0xFF
        asset.write_bytes(bytes(data))
        bad_home = hermetic_env.root / "curl_bad_home"
        bad_res = run_cmd(
            ["sh", str(repo_root / "install.sh")],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env(extra={"LEANER_HOME": str(bad_home)}, path_prefix=[stub_bin]),
        )
        assert bad_res.returncode != 0
        assert "SHA256SUMS" in bad_res.stderr
        assert not (bad_home / "bin" / "leaner").exists()

        strict_or_skip(
            request,
            False,
            "M5 multi-version install.sh (LEANER_TOOLCHAIN=all / versioned release assets) not yet landed",
        )

    # Full M5 multi-version install.sh via stub curl
    assets: list[Path] = []
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        arc = build_mock_archive(tmp_path / f"raw_{ver}", ver, platform=plat)
        dest = rel_dir / f"{tag}-{ver}-{plat}.tar.gz"
        shutil.copy2(arc["archive_path"], dest)
        assets.append(dest)
    write_sha256sums(rel_dir / "SHA256SUMS", assets)
    _install_stub_curl(stub_bin, rel_dir, tag=tag)

    # LEANER_TOOLCHAIN=all (or default) installs all 3 toolchains
    all_home = hermetic_env.root / "curl_all_home"
    all_res = run_cmd(
        ["sh", str(repo_root / "install.sh")],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env(
            extra={"LEANER_HOME": str(all_home), "LEANER_TOOLCHAIN": "all"},
            path_prefix=[stub_bin],
        ),
    )
    assert all_res.returncode == 0, all_res.stdout + all_res.stderr
    assert (all_home / "bin" / "leaner").is_file()
    assert (all_home / "current").resolve() == (all_home / "toolchains" / "v4.35.0").resolve()
    all_disp_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(all_home)})
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        assert (all_home / "toolchains" / ver / "bin" / "leaner").is_file()
        ver_dir = hermetic_env.work_dir / f"all_proj_{ver}"
        write_lean_toolchain(ver_dir, ver)
        v_out = run_cmd([all_home / "bin" / "leaner", "version"], cwd=ver_dir, env=all_disp_env)
        assert v_out.returncode == 0, v_out.stdout + v_out.stderr
        assert f"Lean {ver.lstrip('v')}" in v_out.stdout

    # LEANER_TOOLCHAIN=v4.34.0 installs only v4.34.0
    one_home = hermetic_env.root / "curl_one_home"
    one_res = run_cmd(
        ["sh", str(repo_root / "install.sh")],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env(
            extra={"LEANER_HOME": str(one_home), "LEANER_TOOLCHAIN": "v4.34.0"},
            path_prefix=[stub_bin],
        ),
    )
    assert one_res.returncode == 0, one_res.stdout + one_res.stderr
    assert (one_home / "toolchains" / "v4.34.0" / "bin" / "leaner").is_file()
    assert not (one_home / "toolchains" / "v4.33.0").exists()
    assert not (one_home / "toolchains" / "v4.35.0").exists()
    assert (one_home / "current").resolve() == (one_home / "toolchains" / "v4.34.0").resolve()

    # Tampered asset rejected cleanly
    tamper_target = assets[1]
    raw = bytearray(tamper_target.read_bytes())
    raw[-1] ^= 0xFF
    tamper_target.write_bytes(bytes(raw))
    tamper_home = hermetic_env.root / "curl_tamper_home"
    tamper_res = run_cmd(
        ["sh", str(repo_root / "install.sh")],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env(
            extra={"LEANER_HOME": str(tamper_home), "LEANER_TOOLCHAIN": "v4.34.0"},
            path_prefix=[stub_bin],
        ),
    )
    assert tamper_res.returncode != 0
    assert "SHA256SUMS" in tamper_res.stderr
    assert not (tamper_home / "toolchains" / "v4.34.0").exists()
    assert not (tamper_home / "bin" / "leaner").exists()


# ---------------------------------------------------------------------------
# 12. F3 + F9: installed dispatcher + +version override + install.sh
# ---------------------------------------------------------------------------
def test_t3_f3_f9_installed_dispatcher_and_version_override(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    synthetic_toolchains: dict[str, ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")

    # Exercise real scripts/leaner-dispatch + real_toolchains
    real_home = hermetic_env.root / "f3_f9_real"
    _symlink_toolchains(real_home, real_toolchains)
    dispatch = _install_dispatcher(repo_root, real_home)
    env = hermetic_env.clean_env(extra={"LEANER_HOME": str(real_home)})

    highest = real_toolchains[-1]
    (real_home / "current").symlink_to(real_home / "toolchains" / highest.version)
    valid_f = write_lean_file(hermetic_env.work_dir / "Valid.lean", "valid")
    wrong_f = write_lean_file(hermetic_env.work_dir / "Wrong.lean", "wrong")

    for tc in real_toolchains:
        v_plus = run_cmd([dispatch, f"+{tc.version}", "version"], cwd=hermetic_env.work_dir, env=env)
        assert v_plus.returncode == 0 and tc.version.lstrip("v") in v_plus.stdout
        d_plus = run_cmd([dispatch, f"+{tc.version}", "doctor"], cwd=hermetic_env.work_dir, env=env, timeout=90)
        assert d_plus.returncode == 0, d_plus.stdout + d_plus.stderr
        assert f"Lean {tc.version.lstrip('v')}" in d_plus.stdout
        assert run_cmd([dispatch, f"+{tc.version}", "check", str(valid_f)], cwd=hermetic_env.work_dir, env=env, timeout=90).returncode == 0
        assert run_cmd([dispatch, f"+{tc.version}", "check", str(wrong_f)], cwd=hermetic_env.work_dir, env=env, timeout=90).returncode == 1

    # Uninstalled version exits 2 with install hint
    uninst = run_cmd([dispatch, "+v4.99.0", "version"], cwd=hermetic_env.work_dir, env=env)
    assert uninst.returncode == 2
    assert "v4.99.0" in uninst.stderr

    # 3-version +v4.33.0/+v4.34.0/+v4.35.0 switching with synthetic toolchains
    syn_home = hermetic_env.root / "f3_f9_syn"
    _symlink_toolchains(
        syn_home,
        {v: synthetic_toolchains[v] for v in ("v4.33.0", "v4.34.0", "v4.35.0")},
    )
    syn_disp = _install_dispatcher(repo_root, syn_home)
    syn_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(syn_home)})
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        out = run_cmd([syn_disp, f"+{ver}", "version"], cwd=hermetic_env.work_dir, env=syn_env)
        assert out.returncode == 0
        assert ver.lstrip("v") in out.stdout

    # Gate M5 install.sh installing the dispatcher at $LEANER_HOME/bin/leaner
    strict_or_skip(
        request,
        _is_multi_version_install_sh(repo_root),
        "M5 multi-version install.sh dispatcher installation not yet landed",
    )
    plat = _host_release_platform()
    inst_home = hermetic_env.root / "f3_f9_inst"
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        arc = build_mock_archive(hermetic_env.work_dir / f"arc_{ver}", ver, platform=plat)
        r = run_cmd(
            ["sh", str(repo_root / "install.sh")],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env(
                extra={"LEANER_HOME": str(inst_home), "LEANER_ARCHIVE": str(arc["archive_path"])}
            ),
        )
        assert r.returncode == 0, r.stdout + r.stderr
    inst_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(inst_home)})
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        out = run_cmd([inst_home / "bin" / "leaner", f"+{ver}", "version"], cwd=hermetic_env.work_dir, env=inst_env)
        assert out.returncode == 0
        assert ver.lstrip("v") in out.stdout


# ---------------------------------------------------------------------------
# 13. F4 + F9: docs_examples.py + examples/first-steps + examples/statements.jsonl
# ---------------------------------------------------------------------------
def test_t3_f4_f9_docs_examples_and_core_cli_contracts(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    env = hermetic_env.clean_env()

    for tc in real_toolchains:
        assert tc.leaner is not None
        docs_res = run_cmd(
            ["python3", str(repo_root / "tests" / "docs_examples.py"), str(tc.leaner)],
            cwd=repo_root,
            env=env,
            timeout=180,
        )
        assert docs_res.returncode == 0, docs_res.stdout + docs_res.stderr
        assert "PASS:" in docs_res.stdout

        fs_res = run_cmd(
            [tc.leaner, "check", "examples/first-steps"],
            cwd=repo_root,
            env=env,
            timeout=120,
        )
        assert fs_res.returncode == 1
        _, fs_summary = normalize_check_output(fs_res.stdout)
        assert fs_summary == "2 of 4 correct, 1 wrong, 1 incomplete (TIME)"

        fs_strict = run_cmd(
            [tc.leaner, "check", "--strict", "examples/first-steps"],
            cwd=repo_root,
            env=env,
            timeout=120,
        )
        assert fs_strict.returncode == 1
        _, strict_summary = normalize_check_output(fs_strict.stdout)
        assert strict_summary == "2 of 4 correct, 2 wrong (TIME)"

        stmt_res = run_cmd(
            [tc.leaner, "check", "--imports", "Init", "--json", "examples/statements.jsonl"],
            cwd=repo_root,
            env=env,
            timeout=120,
        )
        assert stmt_res.returncode == 1
        verdicts = parse_jsonl_verdicts(stmt_res.stdout)
        assert verdicts["add_zero"]["ok"] is True
        assert verdicts["swap"]["ok"] is True
        assert verdicts["changed_statement"]["ok"] is False

    # Also verify docs_examples.py through installed scripts/leaner-dispatch
    disp_home = hermetic_env.root / "docs_disp_home"
    _symlink_toolchains(disp_home, real_toolchains)
    dispatch = _install_dispatcher(repo_root, disp_home)
    (disp_home / "current").symlink_to(disp_home / "toolchains" / real_toolchains[-1].version)
    disp_env = hermetic_env.clean_env(extra={"LEANER_HOME": str(disp_home)})
    disp_docs = run_cmd(
        ["python3", str(repo_root / "tests" / "docs_examples.py"), str(dispatch)],
        cwd=repo_root,
        env=disp_env,
        timeout=180,
    )
    assert disp_docs.returncode == 0, disp_docs.stdout + disp_docs.stderr
    assert "PASS:" in disp_docs.stdout
