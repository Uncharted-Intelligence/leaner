"""Tier 0 self-verification tests for the E2E harness and helpers."""

from __future__ import annotations

import json
import os
import shutil
import subprocess
import tarfile
from pathlib import Path

import pytest

from helpers import (
    FORBIDDEN_BIN_NAMES,
    HermeticEnv,
    TargetRegistry,
    ToolchainTarget,
    build_mock_archive,
    install_stub_gh,
    is_supported_lean_version,
    jsonl_row,
    lean_proof,
    make_fake_toolchain,
    make_lake_project,
    normalize_check_output,
    normalize_toolchain_str,
    parse_jsonl_verdicts,
    run_cmd,
    strict_or_skip,
    write_jsonl,
    write_lakefile_lean,
    write_lakefile_toml,
    write_lean_file,
    write_lean_toolchain,
    write_sha256sums,
)

pytestmark = [pytest.mark.tier0, pytest.mark.e2e_self]


def test_python_package_importable() -> None:
    import leaner

    for sym in ("find_binary", "LeanerEnv", "check_files", "BatchChecker", "TacticServer"):
        assert hasattr(leaner, sym), f"missing leaner.{sym}"


def test_hermetic_env_scrubs_and_isolates(
    tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    leaky_bin = tmp_path / "leaky_bin"
    leaky_bin.mkdir()
    (leaky_bin / "lake").write_text("#!/bin/sh\nexit 0\n", encoding="utf-8")
    (leaky_bin / "lake").chmod(0o755)
    fake_elan_bin = tmp_path / "real_home" / ".elan" / "bin"
    fake_elan_bin.mkdir(parents=True)
    fake_leaner_bin = tmp_path / "real_home" / ".leaner" / "bin"
    fake_leaner_bin.mkdir(parents=True)

    dirty = {
        "HOME": str(tmp_path / "real_home"),
        "PATH": os.pathsep.join(
            [
                str(fake_elan_bin),
                str(fake_leaner_bin),
                str(leaky_bin),
                "/usr/bin",
                "/bin",
            ]
        ),
        "LEAN_PATH": "/bad/lean_path",
        "LEAN_SYSROOT": "/bad/sysroot",
        "LEANER_HOME": "/bad/leaner_home",
        "LEANER_LEAN": "/bad/lean",
        "LEANER_TOOLCHAIN": "v4.34.0",
        "LEANKER_TRACE": "/bad/trace.jsonl",
        "ELAN_HOME": "/bad/elan",
        "GITHUB_TOKEN": "ghp_secret",
        "GH_TOKEN": "gho_secret",
    }
    env = HermeticEnv.create(tmp_path / "hermetic", base_environ=dirty)
    cleaned = env.clean_env(extra={"CUSTOM_KEEP": "yes", "HOME": None}, path_prefix=[])
    for prefix in ("LEAN_PATH", "LEAN_SYSROOT", "LEANER_HOME", "LEANER_LEAN", "LEANER_TOOLCHAIN", "LEANKER_TRACE", "ELAN_HOME", "GITHUB_TOKEN", "GH_TOKEN"):
        assert prefix not in cleaned
    assert cleaned["CUSTOM_KEEP"] == "yes"
    assert "HOME" not in cleaned

    fresh = env.clean_env()
    assert fresh["HOME"] == str(env.home_dir)
    assert fresh["TMPDIR"] == str(env.tmp_dir)
    assert fresh["LEAN_NUM_THREADS"] == "1"
    path_parts = fresh["PATH"].split(os.pathsep)
    assert str(leaky_bin) not in path_parts
    assert all(".elan" not in p and ".leaner" not in p for p in path_parts)
    for part in path_parts:
        for forbidden in FORBIDDEN_BIN_NAMES:
            assert not (Path(part) / forbidden).exists()

    monkeypatch.setenv("LEAN_PATH", "/leak")
    monkeypatch.setenv("GITHUB_TOKEN", "secret")
    env.apply_monkeypatch(monkeypatch)
    assert "LEAN_PATH" not in os.environ
    assert "GITHUB_TOKEN" not in os.environ
    assert Path.cwd().resolve() == env.work_dir.resolve()
    assert shutil.which("python3") is not None


def test_normalize_toolchain_str_and_support_bounds() -> None:
    assert normalize_toolchain_str("4.35.0") == "v4.35.0"
    assert normalize_toolchain_str("v4.35.0\r\n") == "v4.35.0"
    assert normalize_toolchain_str("leanprover/lean4:v4.33.0") == "v4.33.0"
    assert normalize_toolchain_str("  leanprover/lean4:4.34.0-rc1  ") == "v4.34.0-rc1"

    assert is_supported_lean_version("v4.33.0") is True
    assert is_supported_lean_version("4.34.0-rc1") is True
    assert is_supported_lean_version("leanprover/lean4:v4.35.0") is True
    assert is_supported_lean_version("v4.33.0-rc1") is False
    assert is_supported_lean_version("v4.32.0") is False
    assert is_supported_lean_version("nightly-2026-01-01") is False
    assert is_supported_lean_version("pr-release-123") is False
    assert is_supported_lean_version("") is False

    for bad in ("", "   ", "nightly-2026-01-01", "pr-release-99", "v4.35", "4.35.0 extra"):
        with pytest.raises(ValueError):
            normalize_toolchain_str(bad)


def test_target_registry_discovers_stage1_and_synthetic(
    tmp_path: Path, repo_root: Path
) -> None:
    # 1. Real checkout discovery (if compiler/build/release/stage1 is built)
    stage1_lean = repo_root / "compiler" / "build" / "release" / "stage1" / "bin" / "lean"
    real_reg = TargetRegistry.discover(repo_root=repo_root, environ={})
    if stage1_lean.is_file():
        assert real_reg.get_leaner("v4.35.0") is not None

    # 2. Isolated synthetic repo + explicit JSON + comma-separated discovery
    fake_repo = tmp_path / "repo"
    v33 = make_fake_toolchain(
        fake_repo / "build" / "versions" / "v4.33.0" / "build" / "release" / "stage1",
        "v4.33.0",
    )
    home_dir = tmp_path / "leaner_home"
    v34 = make_fake_toolchain(home_dir / "toolchains" / "v4.34.0", "v4.34.0")
    v35_explicit = make_fake_toolchain(tmp_path / "explicit_35", "v4.35.0")
    up33 = make_fake_toolchain(fake_repo / "build" / "upstream" / "v4.33.0", "v4.33.0")

    reg_json = TargetRegistry.discover(
        repo_root=fake_repo,
        explicit_targets=json.dumps({"v4.35.0": str(v35_explicit)}),
        environ={"LEANER_HOME": str(home_dir)},
        elan_home=tmp_path / "no_elan",
        require_versions=("v4.33.0", "v4.34.0", "v4.35.0"),
    )
    assert reg_json.available_versions() == ["v4.33.0", "v4.34.0", "v4.35.0"]
    assert reg_json.missing_required() == []
    assert reg_json.get_leaner("4.33.0").root == v33.resolve()
    assert reg_json.get_leaner("v4.34.0").root == v34.resolve()
    assert reg_json.get_leaner("v4.35.0").root == v35_explicit.resolve()
    assert reg_json.get_upstream("v4.33.0").root == up33.resolve()

    reg_csv = TargetRegistry.discover(
        repo_root=tmp_path / "empty_repo",
        explicit_targets=f"v4.35.0={v35_explicit / 'bin' / 'leaner'}",
        environ={},
        elan_home=tmp_path / "no_elan",
    )
    assert reg_csv.get_leaner("v4.35.0").root == v35_explicit.resolve()


def test_strict_or_skip_behavior(monkeypatch: pytest.MonkeyPatch) -> None:
    class DummyConfig:
        def __init__(self, strict: bool) -> None:
            self._strict = strict

        def getoption(self, name: str) -> bool:
            assert name == "--e2e-strict"
            return self._strict

    monkeypatch.delenv("LEANER_E2E_STRICT", raising=False)
    strict_or_skip(DummyConfig(False), True, "ok")
    strict_or_skip(DummyConfig(True), True, "ok")

    with pytest.raises(pytest.skip.Exception, match="missing v4.33.0"):
        strict_or_skip(DummyConfig(False), False, "missing v4.33.0")

    with pytest.raises(pytest.fail.Exception, match="missing v4.33.0"):
        strict_or_skip(DummyConfig(True), False, "missing v4.33.0")

    monkeypatch.setenv("LEANER_E2E_STRICT", "1")
    with pytest.raises(pytest.fail.Exception, match="missing env strict"):
        strict_or_skip(DummyConfig(False), False, "missing env strict")


def test_make_fake_toolchain_commands_and_helpers(
    hermetic_env: HermeticEnv, synthetic_toolchains: dict[str, ToolchainTarget]
) -> None:
    tc = synthetic_toolchains["v4.34.0"]
    assert tc.leaner is not None and tc.lake is not None
    for rel in ("broker.py", "client", "worker"):
        assert (tc.root / "libexec" / "leaner" / "lake" / rel).is_file()

    env = hermetic_env.clean_env()
    ver_proc = run_cmd([tc.leaner, "version"], cwd=hermetic_env.work_dir, env=env)
    assert ver_proc.returncode == 0
    assert "Lean 4.34.0" in ver_proc.stdout

    help_proc = run_cmd([tc.leaner, "--help"], cwd=hermetic_env.work_dir, env=env)
    assert help_proc.returncode == 0
    assert "leaner check" in help_proc.stdout

    proj = make_lake_project(
        hermetic_env.work_dir / "proj",
        toolchain="v4.34.0",
        extra_files={
            "Valid.lean": lean_proof("valid"),
            "Sorry.lean": lean_proof("sorry"),
            "Native.lean": lean_proof("native_decide"),
            "Module.lean": lean_proof("module_prelude"),
        },
    )

    doc_proc = run_cmd([tc.leaner, "doctor"], cwd=proj, env=env)
    assert doc_proc.returncode == 0
    assert "lean-toolchain matches Lean 4.34.0" in doc_proc.stdout

    doc_bad_args = run_cmd([tc.leaner, "doctor", "extra"], cwd=proj, env=env)
    assert doc_bad_args.returncode == 2

    broken_doc_root = make_fake_toolchain(
        hermetic_env.root / "broken_doc", "v4.34.0", mode="broken_doctor"
    )
    assert run_cmd([broken_doc_root / "bin" / "leaner", "doctor"], cwd=proj, env=env).returncode == 1

    lp_proc = run_cmd([tc.lake, "env", "printenv", "LEAN_PATH"], cwd=proj, env=env)
    assert lp_proc.returncode == 0
    assert ".lake/build/lib/lean" in lp_proc.stdout

    trace_file = hermetic_env.work_dir / "trace.jsonl"
    build_proc = run_cmd(
        [tc.leaner, "build"],
        cwd=proj,
        env=hermetic_env.clean_env(extra={"LEANKER_TRACE": str(trace_file)}),
    )
    assert build_proc.returncode == 0
    assert (proj / ".lake" / "build" / "lib" / "lean" / "Demo.olean").is_file()
    assert trace_file.is_file() and "Demo.lean" in trace_file.read_text(encoding="utf-8")

    check_json = run_cmd(
        [tc.leaner, "check", "--json", str(proj / "Valid.lean"), str(proj / "Sorry.lean")],
        cwd=proj,
        env=env,
    )
    assert check_json.returncode == 1
    verdicts = parse_jsonl_verdicts(check_json.stdout)
    assert verdicts[str(proj / "Valid.lean")]["ok"] is True
    assert verdicts[str(proj / "Sorry.lean")]["used_sorry"] is True

    strict_native = run_cmd(
        [tc.leaner, "check", "--strict", str(proj / "Native.lean")],
        cwd=proj,
        env=env,
    )
    assert strict_native.returncode == 1
    assert "native_decide" in strict_native.stdout

    mod_proc = run_cmd([tc.leaner, "check", str(proj / "Module.lean")], cwd=proj, env=env)
    assert mod_proc.returncode == 0


def test_fixtures_proof_generators_and_lake_projects(tmp_path: Path) -> None:
    for kind in (
        "valid",
        "wrong",
        "multiline_error",
        "sorry",
        "native_decide",
        "module",
        "module_prelude",
        "module_wrong",
    ):
        p = write_lean_file(tmp_path / f"{kind}.lean", kind, name=f"thm_{kind}")
        assert p.is_file()
        assert p.read_text(encoding="utf-8").strip()

    with pytest.raises(ValueError):
        lean_proof("nonexistent_kind")

    jpath = write_jsonl(
        tmp_path / "list.jsonl",
        [jsonl_row("one"), jsonl_row("two", statement="1 + 1 = 2")],
    )
    loaded = [json.loads(ln) for ln in jpath.read_text(encoding="utf-8").splitlines()]
    assert [row["id"] for row in loaded] == ["one", "two"]

    tc_crlf = write_lean_toolchain(tmp_path / "tc1", "v4.33.0", crlf=True)
    assert tc_crlf.read_bytes().endswith(b"leanprover/lean4:v4.33.0\r\n")

    toml_p = write_lakefile_toml(tmp_path / "toml_proj", exe="app")
    assert 'name = "app"' in toml_p.read_text(encoding="utf-8")

    lean_p = write_lakefile_lean(tmp_path / "lean_proj", exe="app")
    assert "lean_exe app where" in lean_p.read_text(encoding="utf-8")

    proj = make_lake_project(
        tmp_path / "full_proj",
        lakefile_format="lean",
        extra_files={"Sub/Helper.lean": lean_proof("valid")},
    )
    assert (proj / "lakefile.lean").is_file()
    assert (proj / "Demo.lean").is_file()
    assert (proj / "Sub" / "Helper.lean").is_file()


def test_run_cmd_success_and_timeout(hermetic_env: HermeticEnv) -> None:
    ok = run_cmd(["python3", "-c", "print('hello')"], cwd=hermetic_env.work_dir)
    assert ok.returncode == 0
    assert ok.stdout.strip() == "hello"

    with pytest.raises(subprocess.TimeoutExpired):
        run_cmd(
            ["python3", "-c", "import time; time.sleep(10)"],
            cwd=hermetic_env.work_dir,
            timeout=0.25,
        )


def test_normalize_check_output_multiline_and_order_independent() -> None:
    out_a = (
        "! a/unfinished.lean: uses sorry\n"
        "✗ b/wrong.lean:3:47: Tactic `decide` proved that the proposition\n"
        "    2 + 2 = 5\n"
        "  is false\n"
        "2 of 4 correct, 1 wrong, 1 incomplete (1.2 s)\n"
    )
    out_b = (
        "✗ b/wrong.lean:3:47: Tactic `decide` proved that the proposition\n"
        "    2 + 2 = 5\n"
        "  is false\n"
        "! a/unfinished.lean: uses sorry\n"
        "2 of 4 correct, 1 wrong, 1 incomplete (0.4 s)\n"
    )
    norm_a = normalize_check_output(out_a)
    norm_b = normalize_check_output(out_b)
    assert norm_a == norm_b
    assert norm_a[1] == "2 of 4 correct, 1 wrong, 1 incomplete (TIME)"
    assert len(norm_a[0]) == 2
    assert "    2 + 2 = 5\n  is false" in norm_a[0][1]

    assert normalize_check_output("2 of 2 correct (0.1 s)\n") == ([], "2 of 2 correct (TIME)")
    assert normalize_check_output("") == ([], "")


def test_parse_jsonl_verdicts_and_errors() -> None:
    parsed = parse_jsonl_verdicts(
        '{"id": "b", "ok": false}\n\n{"id": "a", "ok": true}\n'
    )
    assert list(parsed.keys()) == ["b", "a"]
    assert parsed["a"]["ok"] is True

    for bad in (
        "not json\n",
        '["list"]\n',
        '{"ok": true}\n',
        '{"id": "x", "ok": true}\n{"id": "x", "ok": false}\n',
    ):
        with pytest.raises(ValueError):
            parse_jsonl_verdicts(bad)


def test_build_mock_archive_valid_and_corrupt(tmp_path: Path) -> None:
    good = build_mock_archive(tmp_path / "good", "4.34.0", platform="darwin-arm64")
    assert good["archive"] == "leaner-v4.34.0.tar.gz"
    assert good["sha256"] == good["actual_sha256"]
    with tarfile.open(good["archive_path"], "r:gz") as tf:
        names = set(tf.getnames())
    assert "leaner/bin/lean" in names
    assert "leaner/bin/leaner" in names
    assert "leaner/bin/lake" in names
    assert "leaner/manifest.json" in names
    assert "leaner/share/leaner/leaner-dispatch" in names

    sums = write_sha256sums(tmp_path / "SHA256SUMS", [good["archive_path"]])
    assert f"{good['actual_sha256']}  leaner-v4.34.0.tar.gz" in sums.read_text(encoding="utf-8")

    bad = build_mock_archive(
        tmp_path / "bad", "v4.33.0", include_dispatch=False, corrupt_sha=True
    )
    assert bad["sha256"] != bad["actual_sha256"]
    with tarfile.open(bad["archive_path"], "r:gz") as tf:
        assert "leaner/share/leaner/leaner-dispatch" not in set(tf.getnames())


def test_install_stub_gh_logging_and_behaviors(
    hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    stub_bin = tmp_path / "stub_bin"
    log_path = tmp_path / "gh_calls.jsonl"
    install_stub_gh(
        stub_bin,
        log_path,
        existing_tags=["v0.7.0"],
        fail_commands=["release upload"],
    )
    env = hermetic_env.clean_env(path_prefix=[stub_bin])

    api_res = run_cmd(
        ["gh", "api", "repos/Uncharted-Intelligence/leaner/commits/abc/pulls", "--jq", ".[0].title"],
        cwd=hermetic_env.work_dir,
        env=env,
    )
    assert api_res.returncode == 0
    assert "Multi-version Leaner" in api_res.stdout

    assert run_cmd(["gh", "release", "view", "v0.7.0"], env=env).returncode == 0
    assert run_cmd(["gh", "release", "view", "v0.9.0"], env=env).returncode == 1
    assert run_cmd(["gh", "release", "create", "v0.9.0"], env=env).returncode == 0
    assert run_cmd(["gh", "release", "upload", "v0.9.0", "file.tar.gz"], env=env).returncode == 1

    records = [
        json.loads(line) for line in log_path.read_text(encoding="utf-8").splitlines()
    ]
    assert [r["subcommand"] for r in records] == [
        "api repos/Uncharted-Intelligence/leaner/commits/abc/pulls",
        "release view",
        "release view",
        "release create",
        "release upload",
    ]


def test_conftest_isolated_work_and_markers(
    isolated_work: Path, pytestconfig: pytest.Config
) -> None:
    for parent in (isolated_work, *isolated_work.parents):
        assert not (parent / "lean-toolchain").exists()
        assert not (parent / "lakefile.toml").exists()
        assert not (parent / "lakefile.lean").exists()

    markers = set(pytestconfig.getini("markers"))
    marker_names = {m.split(":", 1)[0].strip() for m in markers}
    for expected in (
        "tier0",
        "tier1",
        "tier2",
        "tier3",
        "tier4",
        "e2e_self",
        "slow_build",
        "mathlib",
    ):
        assert expected in marker_names


def test_real_stage1_version_if_built(
    target_registry: TargetRegistry, hermetic_env: HermeticEnv
) -> None:
    target = target_registry.get_leaner("v4.35.0")
    if target is not None:
        assert target.leaner is not None
        proc = run_cmd(
            [target.leaner, "version"],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env(),
        )
        assert proc.returncode == 0
        assert "4.35.0" in proc.stdout
    else:
        assert target_registry.available_versions() == []
