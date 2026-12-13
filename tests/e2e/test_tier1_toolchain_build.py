"""Tier 1 E2E tests: F1 (Registry/Patches/Compat), F2 (Build/IR ABI), F3 (CLI Dispatcher)."""

from __future__ import annotations

import json
import os
import re
import shutil
import subprocess
import sys
from collections.abc import Mapping
from pathlib import Path

import pytest

from helpers import (
    HermeticEnv,
    TargetRegistry,
    ToolchainTarget,
    is_supported_lean_version,
    make_fake_toolchain,
    normalize_toolchain_str,
    run_cmd,
    strict_or_skip,
    write_lean_file,
    write_lean_toolchain,
)

pytestmark = pytest.mark.tier1

_SEMVER_CONSTRAINT_RE = re.compile(r"^(>=|<=|>|<|==)\s*(v?\d+\.\d+\.\d+(?:-[0-9A-Za-z.-]+)?)$")


def _parse_semver_tuple(ver: str) -> tuple[int, int, int]:
    norm = normalize_toolchain_str(ver)
    core = norm[1:].split("-", 1)[0]
    maj, min_, pat = core.split(".")
    return int(maj), int(min_), int(pat)


def _matches_constraint(version: str, constraint: str) -> bool:
    vt = _parse_semver_tuple(version)
    for clause in constraint.split(","):
        m = _SEMVER_CONSTRAINT_RE.fullmatch(clause.strip())
        if not m:
            raise AssertionError(f"unexpected override constraint syntax: {constraint!r}")
        op, rhs = m.group(1), _parse_semver_tuple(m.group(2))
        if op == ">=" and not (vt >= rhs):
            return False
        if op == "<=" and not (vt <= rhs):
            return False
        if op == ">" and not (vt > rhs):
            return False
        if op == "<" and not (vt < rhs):
            return False
        if op == "==" and not (vt == rhs):
            return False
    return True


def _make_mock_abi_lean(path: Path, lines: list[str]) -> Path:
    body = "\n".join(
        [
            "#!/usr/bin/env python3",
            "import os, pathlib, sys",
            f"LINES = {lines!r}",
            "out = os.environ.get('ABI_OUT', 'abi.txt')",
            "pathlib.Path(out).write_text('\\n'.join(LINES) + ('\\n' if LINES else ''), encoding='utf-8')",
        ]
    )
    path.write_text(body + "\n", encoding="utf-8")
    path.chmod(0o755)
    return path


def _find_c_compiler(env: Mapping[str, str]) -> str | None:
    seen: set[str] = set()
    raw_candidates = (
        os.environ.get("CC", "").strip(),
        "/usr/bin/cc",
        "/usr/bin/clang",
        "clang",
        "gcc",
    )
    probe_src = "#if 1\nLEANER_CC_PROBE_OK\n#else\nLEANER_CC_PROBE_BAD\n#endif\n"
    for cand in raw_candidates:
        if not cand:
            continue
        resolved = shutil.which(cand)
        if not resolved or resolved in seen:
            continue
        seen.add(resolved)
        probe = run_cmd(
            [resolved, "-E", "-P", "-x", "c", "-"],
            env=env,
            input_text=probe_src,
            timeout=10,
        )
        if probe.returncode == 0 and probe.stdout.strip() == "LEANER_CC_PROBE_OK":
            return resolved
    return None


# ---------------------------------------------------------------------------
# F1: Supported Versions Registry & Modular Patch/Compat Separation (6 tests)
# ---------------------------------------------------------------------------


def test_f1_lean_versions_registry_valid(
    repo_root: Path, request: pytest.FixtureRequest, require_versions: tuple[str, ...]
) -> None:
    registry_path = repo_root / "lean-versions.json"
    strict_or_skip(
        request.config,
        registry_path.is_file(),
        "lean-versions.json not yet created (M3)",
    )
    data = json.loads(registry_path.read_text(encoding="utf-8"))
    assert normalize_toolchain_str(data["min_version"]) == "v4.33.0"
    assert isinstance(data.get("upstream_repo"), str)
    assert data["upstream_repo"].startswith("https://")
    versions = data.get("versions")
    assert isinstance(versions, list) and versions
    normalized = [normalize_toolchain_str(v) for v in versions]
    assert normalize_toolchain_str(data["default_version"]) in normalized
    for ver in normalized:
        assert is_supported_lean_version(ver), f"unsupported version in registry: {ver}"
    for req in require_versions:
        assert req in normalized, f"required version {req} missing from lean-versions.json"


def test_f1_patches_manifest_additive_separation(
    repo_root: Path, request: pytest.FixtureRequest
) -> None:
    manifest_path = repo_root / "patches" / "manifest.json"
    strict_or_skip(
        request.config,
        manifest_path.is_file(),
        "patches/manifest.json not yet created (M2)",
    )
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    assert int(manifest["schema_version"]) >= 1
    assert normalize_toolchain_str(manifest["min_version"]) == "v4.33.0"
    prefix = manifest.get("compiler_prefix", "compiler")
    additive = manifest.get("additive_paths", [])
    assert additive, "additive_paths must be non-empty"
    for rel in additive:
        assert (repo_root / rel).exists(), f"missing additive path: {rel}"
    assert any(
        rel.endswith("Compat.lean") or ((repo_root / rel).is_dir() and (repo_root / rel / "Compat.lean").is_file())
        for rel in additive
    )
    assert any(rel.endswith("turbo_compat.h") for rel in additive)

    groups = manifest.get("groups", [])
    assert [g["id"] for g in groups] == [f"G{i}" for i in range(1, 9)]
    additive_set = {Path(p).as_posix().rstrip("/") for p in additive}
    for group in groups:
        for fpath in group["files"]:
            prefixed = f"{prefix}/{fpath}"
            assert prefixed not in additive_set
            assert not any(prefixed.startswith(a + "/") for a in additive_set)


def test_f1_patch_files_and_overrides_present_and_well_formed(
    repo_root: Path, request: pytest.FixtureRequest
) -> None:
    manifest_path = repo_root / "patches" / "manifest.json"
    strict_or_skip(
        request.config,
        manifest_path.is_file(),
        "patches/manifest.json not yet created (M2)",
    )
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    patches_dir = repo_root / "patches"
    for group in manifest["groups"]:
        patch_file = patches_dir / group["patch"]
        assert patch_file.is_file(), f"missing patch file {patch_file}"
        patch_text = patch_file.read_text(encoding="utf-8")
        assert "diff --git " in patch_text, f"empty or malformed diff in {patch_file}"
        for rel_file in group["files"]:
            assert rel_file in patch_text, f"{rel_file} missing from {group['patch']}"
        for ov in group.get("overrides", []):
            if ov.get("absent"):
                # A file that the versions of `match` do not have: its section is not applied there.
                assert "patch" not in ov and ov["file"] in group["files"], ov
                continue
            ov_path = patches_dir / ov["patch"]
            assert ov_path.is_file(), f"missing override patch {ov_path}"
            ov_text = ov_path.read_text(encoding="utf-8")
            assert "diff --git " in ov_text, f"empty or malformed override {ov_path}"
            assert ov["file"] in ov_text


def test_f1_patches_apply_cleanly_to_upstream_v4_35_0(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    manifest_path = repo_root / "patches" / "manifest.json"
    strict_or_skip(
        request.config,
        manifest_path.is_file(),
        "patches/manifest.json not yet created (M2)",
    )
    env = hermetic_env.clean_env()
    probe = run_cmd(
        ["git", "-C", str(repo_root), "cat-file", "-e", "1d90654e:compiler/src/CMakeLists.txt"],
        env=env,
    )
    strict_or_skip(
        request.config,
        probe.returncode == 0,
        "base upstream commit 1d90654e not present in git history (shallow clone)",
    )

    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    upstream_compiler = tmp_path / "upstream_compiler"
    upstream_compiler.mkdir()

    all_files = sorted({f for g in manifest["groups"] for f in g["files"]})
    for rel in all_files:
        show = subprocess.run(
            ["git", "-C", str(repo_root), "show", f"1d90654e:compiler/{rel}"],
            capture_output=True,
            env=env,
            check=True,
        )
        dest = upstream_compiler / rel
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_bytes(show.stdout)

    run_cmd(["git", "init", "-q"], cwd=upstream_compiler, env=env)
    for group in manifest["groups"]:
        patch_file = repo_root / "patches" / group["patch"]
        applied = run_cmd(
            ["git", "apply", str(patch_file)],
            cwd=upstream_compiler,
            env=env,
        )
        assert applied.returncode == 0, (
            f"patch {group['patch']} failed sequential git apply against 1d90654e: {applied.stderr}"
        )


def test_f1_compat_c_header_compiles_for_433_434_435(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    compat_hdr = repo_root / "compiler" / "src" / "runtime" / "turbo_compat.h"
    strict_or_skip(
        request.config,
        compat_hdr.is_file(),
        "compiler/src/runtime/turbo_compat.h not yet created (M2)",
    )
    env = hermetic_env.clean_env()
    cc = _find_c_compiler(env)
    strict_or_skip(request.config, cc is not None, "no C compiler available on host")
    assert cc is not None

    inc_lean = tmp_path / "inc" / "lean"
    inc_lean.mkdir(parents=True)
    (inc_lean / "lean.h").write_text(
        "#pragma once\n"
        "typedef struct { int m_rc; } lean_object;\n"
        "#if LEAN_VERSION_MINOR >= 34\n"
        "static inline int lean_internal_get_rc(lean_object * o) { return o->m_rc; }\n"
        "static inline void lean_internal_set_rc(lean_object * o, int rc) { o->m_rc = rc; }\n"
        "#endif\n",
        encoding="utf-8",
    )
    main_c = tmp_path / "main.c"
    main_c.write_text(
        '#include <stdio.h>\n'
        '#include "turbo_compat.h"\n'
        "int main(void) {\n"
        "  lean_object obj = {0};\n"
        "  lean_turbo_set_rc(&obj, 42);\n"
        '  printf("rc=%d\\n", lean_turbo_get_rc(&obj));\n'
        "  return 0;\n"
        "}\n",
        encoding="utf-8",
    )

    for minor in (33, 34, 35):
        out_bin = tmp_path / f"probe_{minor}"
        comp = run_cmd(
            [
                cc,
                f"-DLEAN_VERSION_MAJOR=4",
                f"-DLEAN_VERSION_MINOR={minor}",
                "-DLEAN_VERSION_PATCH=0",
                "-I",
                str(tmp_path / "inc"),
                "-I",
                str(compat_hdr.parent),
                str(main_c),
                "-o",
                str(out_bin),
            ],
            env=env,
        )
        assert comp.returncode == 0, f"compile failed for 4.{minor}.0: {comp.stderr}"
        run = run_cmd([str(out_bin)], env=env)
        assert run.returncode == 0
        assert run.stdout.strip() == "rc=42"


def test_f1_upstream_json_matches_manifest_and_versions(
    repo_root: Path, request: pytest.FixtureRequest
) -> None:
    upstream = json.loads((repo_root / "UPSTREAM.json").read_text(encoding="utf-8"))
    assert normalize_toolchain_str(upstream["release"]) == "v4.35.0"

    manifest_path = repo_root / "patches" / "manifest.json"
    strict_or_skip(
        request.config,
        manifest_path.is_file(),
        "patches/manifest.json not yet created (M2)",
    )
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    assert normalize_toolchain_str(manifest["base_upstream_version"]) == normalize_toolchain_str(
        upstream["release"]
    )

    versions_path = repo_root / "lean-versions.json"
    strict_or_skip(
        request.config,
        versions_path.is_file(),
        "lean-versions.json not yet created (M3)",
    )
    versions_cfg = json.loads(versions_path.read_text(encoding="utf-8"))
    assert versions_cfg["upstream_repo"] == upstream["repository"]
    norm_versions = {normalize_toolchain_str(v) for v in versions_cfg["versions"]}
    assert normalize_toolchain_str(upstream["release"]) in norm_versions


# ---------------------------------------------------------------------------
# F2: Automated Per-Version Build Contract & IR ABI Compatibility (6 tests)
# ---------------------------------------------------------------------------


def test_f2_check_ir_abi_passes_real_toolchain_vs_upstream(
    repo_root: Path,
    target_registry: TargetRegistry,
    require_versions: tuple[str, ...],
    hermetic_env: HermeticEnv,
    request: pytest.FixtureRequest,
) -> None:
    env = hermetic_env.clean_env()
    script = repo_root / "scripts" / "check-ir-abi.py"
    missing: list[str] = []
    checked = 0
    for ver in require_versions:
        leaner = target_registry.get_leaner(ver)
        upstream = target_registry.get_upstream(ver)
        if leaner is None or upstream is None:
            missing.append(ver)
            continue
        proc = run_cmd(
            [
                sys.executable,
                str(script),
                "--base",
                str(upstream.lean),
                "--head",
                str(leaner.lean),
            ],
            cwd=repo_root,
            env=env,
            timeout=120,
        )
        assert proc.returncode == 0, f"check-ir-abi failed for {ver}: {proc.stdout}\n{proc.stderr}"
        assert "0 changed" in proc.stdout, proc.stdout
        assert "declarations in both" in proc.stdout, proc.stdout
        checked += 1

    strict_or_skip(
        request.config,
        not missing and checked > 0,
        f"missing Leaner or stock upstream toolchain for: {', '.join(missing)}",
    )


def test_f2_check_ir_abi_identical_mock_binaries_passes(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    lines = ["ir Foo.bar\town:obj -> obj", "ctor Foo.mk\t2 12345"]
    base = _make_mock_abi_lean(tmp_path / "base_lean", lines)
    head = _make_mock_abi_lean(tmp_path / "head_lean", lines)
    proc = run_cmd(
        [
            sys.executable,
            str(repo_root / "scripts" / "check-ir-abi.py"),
            "--base",
            str(base),
            "--head",
            str(head),
        ],
        cwd=repo_root,
        env=hermetic_env.clean_env(),
    )
    assert proc.returncode == 0, proc.stderr
    assert "2 declarations in both, 0 new, 0 removed (0 reduced-arity versions), 0 changed" in proc.stdout


def test_f2_check_ir_abi_new_declarations_allowed(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    base_lines = ["ir A\t@&obj -> obj", "ctor C\t1 100"]
    head_lines = base_lines + ["ir Lean.Turbo.extra\town:obj -> obj", "ctor Lean.Turbo.Ctor\t0 200"]
    base = _make_mock_abi_lean(tmp_path / "base_lean", base_lines)
    head = _make_mock_abi_lean(tmp_path / "head_lean", head_lines)
    proc = run_cmd(
        [
            sys.executable,
            str(repo_root / "scripts" / "check-ir-abi.py"),
            "--base",
            str(base),
            "--head",
            str(head),
        ],
        cwd=repo_root,
        env=hermetic_env.clean_env(),
    )
    assert proc.returncode == 0, proc.stderr
    assert "2 declarations in both, 2 new, 0 removed (0 reduced-arity versions), 0 changed" in proc.stdout


def test_f2_build_version_script_present_and_cli_contract(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    bv = repo_root / "scripts" / "build-version.sh"
    strict_or_skip(
        request.config,
        bv.is_file(),
        "scripts/build-version.sh not yet created (M3)",
    )
    assert os.access(bv, os.X_OK), "scripts/build-version.sh must be executable"
    proc = run_cmd(["bash", str(bv), "--help"], cwd=repo_root, env=hermetic_env.clean_env())
    assert proc.returncode == 0, proc.stderr
    combined = proc.stdout + proc.stderr
    assert "--all" in combined
    assert "version" in combined.lower()


def test_f2_build_version_produces_required_versions_and_abi_check(
    repo_root: Path,
    target_registry: TargetRegistry,
    require_versions: tuple[str, ...],
    hermetic_env: HermeticEnv,
    request: pytest.FixtureRequest,
) -> None:
    bv = repo_root / "scripts" / "build-version.sh"
    strict_or_skip(
        request.config,
        bv.is_file(),
        "scripts/build-version.sh not yet created (M3)",
    )
    missing = target_registry.missing_required(require_versions)
    strict_or_skip(
        request.config,
        not missing,
        f"missing built Leaner versions: {', '.join(missing)}",
    )
    env = hermetic_env.clean_env()
    for ver in require_versions:
        tc = target_registry.get_leaner(ver)
        assert tc is not None
        assert tc.leaner is not None and os.access(tc.leaner, os.X_OK)
        assert tc.lake is not None and os.access(tc.lake, os.X_OK)
        bare = ver[1:] if ver.startswith("v") else ver
        lean_v = run_cmd([str(tc.lean), "--version"], env=env)
        assert lean_v.returncode == 0
        assert bare in lean_v.stdout
        leaner_v = run_cmd([str(tc.leaner), "version"], env=env)
        assert leaner_v.returncode == 0
        assert "Leaner " in leaner_v.stdout and f"Lean {bare}" in leaner_v.stdout


def test_f2_in_tree_stage1_and_build_sh_help_compatibility(
    repo_root: Path,
    target_registry: TargetRegistry,
    hermetic_env: HermeticEnv,
    request: pytest.FixtureRequest,
) -> None:
    build_sh = repo_root / "scripts" / "build.sh"
    assert build_sh.is_file() and os.access(build_sh, os.X_OK)
    tc = target_registry.get_leaner("v4.35.0")
    strict_or_skip(
        request.config,
        tc is not None and tc.leaner is not None,
        "built v4.35.0 stage1 toolchain not found",
    )
    assert tc is not None and tc.leaner is not None
    env = hermetic_env.clean_env()
    ver_out = run_cmd([str(tc.leaner), "version"], env=env)
    assert ver_out.returncode == 0
    assert "Leaner " in ver_out.stdout and "Lean 4.35.0" in ver_out.stdout
    turbo_help = run_cmd([str(tc.lean), "--turbo", "--help"], env=env)
    assert turbo_help.returncode == 0
    assert "--turbo" in turbo_help.stdout


# ---------------------------------------------------------------------------
# F3: Elan-Style Multi-Version CLI Dispatcher & lean-toolchain Resolution (6 tests)
# ---------------------------------------------------------------------------


def _install_synthetic_home(
    hermetic_env: HermeticEnv,
    versions: tuple[str, ...] = ("v4.33.0", "v4.34.0", "v4.35.0"),
) -> Path:
    leaner_home = hermetic_env.home_dir / ".leaner"
    for ver in versions:
        make_fake_toolchain(leaner_home / "toolchains" / ver, ver)
    return leaner_home


def test_f3_dispatch_plus_version_precedence_and_arg_stripping(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _install_synthetic_home(hermetic_env)
    (leaner_home / "current").symlink_to(leaner_home / "toolchains" / "v4.35.0")
    write_lean_toolchain(hermetic_env.work_dir, "v4.33.0")

    argv_log = tmp_path / "argv.json"
    env = hermetic_env.clean_env(
        {
            "LEANER_HOME": str(leaner_home),
            "LEANER_TOOLCHAIN": "v4.35.0",
            "FAKE_LEANER_ARGV": str(argv_log),
        }
    )
    proc = run_cmd(
        [str(dispatch), "+4.34.0", "version"],
        cwd=hermetic_env.work_dir,
        env=env,
    )
    assert proc.returncode == 0, proc.stderr
    assert "Lean 4.34.0" in proc.stdout
    assert json.loads(argv_log.read_text(encoding="utf-8")) == ["version"]


def test_f3_dispatch_env_leaner_toolchain_overrides_file(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _install_synthetic_home(hermetic_env)
    write_lean_toolchain(hermetic_env.work_dir, "v4.33.0")

    env = hermetic_env.clean_env(
        {
            "LEANER_HOME": str(leaner_home),
            "LEANER_TOOLCHAIN": "leanprover/lean4:4.34.0",
        }
    )
    proc = run_cmd([str(dispatch), "version"], cwd=hermetic_env.work_dir, env=env)
    assert proc.returncode == 0, proc.stderr
    assert "Lean 4.34.0" in proc.stdout


def test_f3_dispatch_lean_toolchain_upward_walk_and_normalization(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _install_synthetic_home(hermetic_env)
    proj = hermetic_env.work_dir / "proj"
    nested = proj / "a" / "b"
    nested.mkdir(parents=True)
    write_lean_toolchain(proj, "4.33.0", prefix=True, crlf=True)

    env = hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)})
    proc = run_cmd([str(dispatch), "version"], cwd=nested, env=env)
    assert proc.returncode == 0, proc.stderr
    assert "Lean 4.33.0" in proc.stdout


def test_f3_dispatch_fallback_current_then_highest_semver(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _install_synthetic_home(
        hermetic_env, ("v4.33.0", "v4.34.0", "v4.35.0-rc.1", "v4.35.0")
    )
    current_link = leaner_home / "current"
    current_link.symlink_to(leaner_home / "toolchains" / "v4.33.0")
    env = hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)})

    proc_cur = run_cmd([str(dispatch), "version"], cwd=hermetic_env.work_dir, env=env)
    assert proc_cur.returncode == 0, proc_cur.stderr
    assert "Lean 4.33.0" in proc_cur.stdout

    current_link.unlink()
    proc_max = run_cmd([str(dispatch), "version"], cwd=hermetic_env.work_dir, env=env)
    assert proc_max.returncode == 0, proc_max.stderr
    assert "Lean 4.35.0" in proc_max.stdout


def test_f3_dispatch_executes_real_built_toolchains_when_present(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    strict_or_skip(request.config, bool(real_toolchains), "no real Leaner toolchains built")

    leaner_home = hermetic_env.home_dir / ".leaner"
    tc_root = leaner_home / "toolchains"
    tc_root.mkdir(parents=True)
    for tc in real_toolchains:
        (tc_root / tc.version).symlink_to(tc.root)

    proof_file = write_lean_file(hermetic_env.work_dir / "Ok.lean", "valid")
    env = hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)})
    for tc in real_toolchains:
        write_lean_toolchain(hermetic_env.work_dir, tc.version)
        bare = tc.version[1:] if tc.version.startswith("v") else tc.version
        ver_proc = run_cmd([str(dispatch), "version"], cwd=hermetic_env.work_dir, env=env)
        assert ver_proc.returncode == 0, ver_proc.stderr
        assert f"Lean {bare}" in ver_proc.stdout
        chk_proc = run_cmd(
            [str(dispatch), "check", str(proof_file)],
            cwd=hermetic_env.work_dir,
            env=env,
        )
        assert chk_proc.returncode == 0, chk_proc.stdout + chk_proc.stderr


def test_f3_toolchain_local_bin_leaner_stays_pinned_to_sibling_lean(
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    synthetic_toolchains: dict[str, ToolchainTarget],
) -> None:
    targets: list[ToolchainTarget] = [
        synthetic_toolchains["v4.33.0"],
        synthetic_toolchains["v4.35.0"],
        *real_toolchains,
    ]
    write_lean_toolchain(hermetic_env.work_dir, "v4.33.0")
    env = hermetic_env.clean_env({"LEANER_TOOLCHAIN": "v4.34.0"})
    for tc in targets:
        assert tc.leaner is not None
        bare = tc.version[1:] if tc.version.startswith("v") else tc.version
        proc = run_cmd([str(tc.leaner), "version"], cwd=hermetic_env.work_dir, env=env)
        assert proc.returncode == 0, proc.stderr
        assert f"Lean {bare}" in proc.stdout
