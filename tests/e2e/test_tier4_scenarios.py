"""Tier 4 real-world end-to-end application scenario tests (Scenarios 1-6 + mathlib)."""

from __future__ import annotations

import hashlib
import json
import os
import platform
import re
import select
import shutil
import stat
import subprocess
import sys
import tarfile
import threading
import time
from pathlib import Path
from typing import Any, Mapping, Sequence

import pytest

from helpers import (
    HermeticEnv,
    TargetRegistry,
    ToolchainTarget,
    build_mock_archive,
    install_stub_gh,
    lean_proof,
    make_lake_project,
    normalize_check_output,
    normalize_toolchain_str,
    parse_jsonl_verdicts,
    run_cmd,
    strict_or_skip,
    write_lean_file,
    write_lean_toolchain,
)

pytestmark = [pytest.mark.tier4]

_HOST_CMAKE: str | None = os.environ.get("CMAKE") or shutil.which("cmake")
_HOST_CC: str | None = os.environ.get("CC") or ("/usr/bin/cc" if Path("/usr/bin/cc").is_file() else shutil.which("cc"))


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
        return 2
    if url.endswith("/releases/latest") or f"/releases/tags/{{TAG}}" in url:
        assets = [
            {{
                "name": item.name,
                "browser_download_url": f"https://github.com/{{REPO}}/releases/download/{{TAG}}/{{item.name}}",
            }}
            for item in sorted(RELEASE_DIR.iterdir())
            if item.is_file()
        ]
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
            return 22
        if out_path is not None:
            out_path.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(src, out_path)
        else:
            sys.stdout.buffer.write(src.read_bytes())
        return 0
    return 22

if __name__ == "__main__":
    raise SystemExit(main())
''',
        encoding="utf-8",
    )
    stub_py.chmod(0o755)
    curl_sh = bin_dir / "curl"
    curl_sh.write_text(f'#!/bin/sh\nexec "{sys.executable}" "{stub_py}" "$@"\n', encoding="utf-8")
    curl_sh.chmod(0o755)
    return curl_sh


def _create_workspace_project(
    root: Path,
    *,
    raw_toolchain: str,
    prefix: bool,
    crlf: bool,
) -> Path:
    proj = make_lake_project(
        root,
        name="workspace_demo",
        lib="Demo",
        toolchain=None,
        lib_source=(
            "import Demo.Mid\n"
            "theorem demo_ok : midVal = 42 := rfl\n"
        ),
        extra_files={
            "Demo/Base.lean": "import Init\ndef baseVal : Nat := 40\n",
            "Demo/Mid.lean": "import Demo.Base\ndef midVal : Nat := baseVal + 2\n",
            "Exercises/Good.lean": "import Demo\nexample : midVal = 42 := demo_ok\n",
            "Exercises/Wrong.lean": "import Demo\ntheorem bad : midVal = 99 := rfl\n",
            "Exercises/Sorry.lean": "import Demo\ntheorem todo : midVal = 42 := by\n  sorry\n",
        },
    )
    write_lean_toolchain(proj, raw_toolchain, prefix=prefix, crlf=crlf)
    return proj


# ---------------------------------------------------------------------------
# Scenario 1: Multi-version developer workspace switching
# ---------------------------------------------------------------------------
def test_t4_scenario1_multi_version_workspace(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    synthetic_toolchains: dict[str, ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")

    # Part A: Real built toolchains switched via single $LEANER_HOME/bin/leaner dispatcher
    real_home = hermetic_env.root / "s1_real_home"
    _symlink_toolchains(real_home, real_toolchains)
    _install_dispatcher(repo_root, real_home)
    (real_home / "current").symlink_to(real_home / "toolchains" / real_toolchains[-1].version)

    formats = [
        (True, False),
        (True, True),
        (False, False),
    ]
    for idx, tc in enumerate(real_toolchains):
        prefix, crlf = formats[idx % len(formats)]
        raw = tc.version if idx != 2 else tc.version.lstrip("v")
        proj = _create_workspace_project(
            hermetic_env.work_dir / f"real_proj_{tc.version}",
            raw_toolchain=raw,
            prefix=prefix,
            crlf=crlf,
        )
        trace_path = hermetic_env.work_dir / f"s1_trace_{tc.version}.jsonl"
        env = hermetic_env.clean_env(
            extra={
                "LEANER_HOME": str(real_home),
                "LEANKER_TRACE": str(trace_path),
                "LAKE_ARTIFACT_CACHE": "false",
            },
            path_prefix=[real_home / "bin"],
        )

        ver_out = run_cmd(["leaner", "version"], cwd=proj, env=env)
        assert ver_out.returncode == 0
        assert f"Lean {tc.version.lstrip('v')}" in ver_out.stdout

        sub_ver_out = run_cmd(["leaner", "version"], cwd=proj / "Exercises", env=env)
        assert sub_ver_out.returncode == 0
        assert f"Lean {tc.version.lstrip('v')}" in sub_ver_out.stdout

        doc_out = run_cmd(["leaner", "doctor"], cwd=proj, env=env, timeout=90)
        assert doc_out.returncode == 0, doc_out.stdout + doc_out.stderr
        assert f"lean-toolchain matches Lean {tc.version.lstrip('v')}" in doc_out.stdout
        assert "initialized `Init`" in doc_out.stdout

        bld_out = run_cmd(
            ["leaner", "build", "--warm-prefix", "Demo.Base", "--workers", "2"],
            cwd=proj,
            env=env,
            timeout=180,
        )
        assert bld_out.returncode == 0, bld_out.stdout + bld_out.stderr
        entries = _read_trace_lines(trace_path)
        warm_entries = [e for e in entries if e.get("warm") is True]
        assert len(warm_entries) >= 2
        assert all(e.get("code") == 0 for e in warm_entries)
        assert len({e.get("pid") for e in warm_entries}) == 1
        assert (proj / ".lake" / "build" / "lib" / "lean" / "Demo.olean").is_file()

        chk_ex = run_cmd(["leaner", "check", "Exercises"], cwd=proj, env=env, timeout=120)
        assert chk_ex.returncode == 1
        records, summary = normalize_check_output(chk_ex.stdout)
        assert summary == "1 of 3 correct, 1 wrong, 1 incomplete (TIME)"
        assert len(records) == 2
        assert any(r.startswith("✗ Exercises/Wrong.lean:") for r in records), records
        assert any(r == "! Exercises/Sorry.lean: uses sorry" for r in records), records

        chk_strict_ok = run_cmd(
            ["leaner", "check", "Exercises/Good.lean", "--strict"],
            cwd=proj,
            env=env,
            timeout=90,
        )
        assert chk_strict_ok.returncode == 0

        chk_strict_sorry = run_cmd(
            ["leaner", "check", "Exercises/Sorry.lean", "--strict"],
            cwd=proj,
            env=env,
            timeout=90,
        )
        assert chk_strict_sorry.returncode == 1

        # +version override error on < v4.33.0
        bad_plus = run_cmd(["leaner", "+v4.32.0", "version"], cwd=proj, env=env)
        assert bad_plus.returncode == 2
        assert "v4.32.0" in bad_plus.stderr and "v4.33.0" in bad_plus.stderr
        if len(real_toolchains) >= 2:
            other = real_toolchains[0] if tc != real_toolchains[0] else real_toolchains[1]
            other_out = run_cmd(["leaner", f"+{other.version}", "version"], cwd=proj, env=env)
            assert other_out.returncode == 0
            assert f"Lean {other.version.lstrip('v')}" in other_out.stdout

    # Missing lean-toolchain fallback to real_home/current (real_toolchains[-1].version)
    no_tc_dir = hermetic_env.work_dir / "s1_no_tc"
    no_tc_dir.mkdir(parents=True, exist_ok=True)
    fallback_env = hermetic_env.clean_env(
        extra={"LEANER_HOME": str(real_home)},
        path_prefix=[real_home / "bin"],
    )
    fb_out = run_cmd(["leaner", "version"], cwd=no_tc_dir, env=fallback_env)
    assert fb_out.returncode == 0, fb_out.stdout + fb_out.stderr
    assert f"Lean {real_toolchains[-1].version.lstrip('v')}" in fb_out.stdout

    # Part B: Full 3-project switching (proj_433, proj_434, proj_435) under one dispatcher
    syn_home = hermetic_env.root / "s1_syn_home"
    _symlink_toolchains(
        syn_home,
        {v: synthetic_toolchains[v] for v in ("v4.33.0", "v4.34.0", "v4.35.0")},
    )
    _install_dispatcher(repo_root, syn_home)
    syn_env = hermetic_env.clean_env(
        extra={"LEANER_HOME": str(syn_home)},
        path_prefix=[syn_home / "bin"],
    )
    specs = (
        ("proj_433", "v4.33.0", False, False, "4.33.0"),
        ("proj_434", "4.34.0", True, True, "4.34.0"),
        ("proj_435", "4.35.0", False, False, "4.35.0"),
    )
    projects: dict[str, Path] = {}
    for pname, raw_tc, prefix, crlf, bare in specs:
        p = _create_workspace_project(
            hermetic_env.work_dir / pname,
            raw_toolchain=raw_tc,
            prefix=prefix,
            crlf=crlf,
        )
        projects[pname] = p
        assert f"Lean {bare}" in run_cmd(["leaner", "version"], cwd=p, env=syn_env).stdout
        assert run_cmd(["leaner", "doctor"], cwd=p, env=syn_env).returncode == 0
        assert run_cmd(["leaner", "build", "--warm-prefix", "Demo.Base"], cwd=p, env=syn_env).returncode == 0
        assert run_cmd(["leaner", "check", "Exercises/Good.lean"], cwd=p, env=syn_env).returncode == 0

    # +version override from proj_433 into v4.35.0
    ov = run_cmd(["leaner", "+v4.35.0", "version"], cwd=projects["proj_433"], env=syn_env)
    assert ov.returncode == 0 and "Lean 4.35.0" in ov.stdout


# ---------------------------------------------------------------------------
# Scenario 2: Multi-project Python automation pipeline
# ---------------------------------------------------------------------------
def test_t4_scenario2_multi_project_python_pipeline(
    request: pytest.FixtureRequest,
    hermetic_env: HermeticEnv,
    monkeypatch: pytest.MonkeyPatch,
    real_toolchains: list[ToolchainTarget],
) -> None:
    from leaner import (
        BatchChecker,
        CheckRequest,
        LeanerEnv,
        ResidentChecker,
        TacticServer,
        build,
        check_files,
        find_binary,
        lake,
    )

    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    leaner_home = hermetic_env.home_dir / ".leaner"
    _symlink_toolchains(leaner_home, real_toolchains)
    monkeypatch.setenv("LEANER_HOME", str(leaner_home))

    for tc in real_toolchains:
        proj = make_lake_project(
            hermetic_env.work_dir / f"s2_{tc.version}",
            name="py_pipe",
            lib="Demo",
            toolchain=tc.version,
            lib_source="import Demo.Base\ndef demoVal : Nat := baseVal + 2\n",
            extra_files={
                "Demo/Base.lean": "import Init\ndef baseVal : Nat := 40\n",
                "Checks/Good.lean": "import Demo\ntheorem ok_demo : demoVal = 42 := rfl\n",
                "Checks/Native.lean": lean_proof("native_decide", name="nat_ok"),
            },
        )

        found = find_binary(project=proj)
        assert found == (leaner_home / "toolchains" / tc.version / "bin" / "lean").resolve()

        trace_path = hermetic_env.work_dir / f"s2_trace_{tc.version}.jsonl"
        monkeypatch.setenv("LEANKER_TRACE", str(trace_path))
        monkeypatch.setenv("LAKE_ARTIFACT_CACHE", "false")
        try:
            bld = build("--warm-prefix", "Demo.Base", "--workers", "2", project=proj, capture=True)
            assert bld.returncode == 0, bld.stdout + bld.stderr
        finally:
            monkeypatch.delenv("LEANKER_TRACE", raising=False)
            monkeypatch.delenv("LAKE_ARTIFACT_CACHE", raising=False)

        s2_entries = _read_trace_lines(trace_path)
        s2_warm = [e for e in s2_entries if e.get("warm") is True]
        assert len(s2_warm) >= 1 and all(e.get("code") == 0 for e in s2_warm)

        lake_lp = lake("env", "printenv", "LEAN_PATH", project=proj, capture=True)
        assert lake_lp.returncode == 0, lake_lp.stdout + lake_lp.stderr
        assert ".lake/build/lib/lean" in lake_lp.stdout

        env = LeanerEnv.locate(project=proj)
        env.resolve()
        assert env.lean_path is not None and ".lake/build/lib/lean" in env.lean_path

        rep_good = check_files(proj / "Checks" / "Good.lean", project=proj)
        assert rep_good.all_correct is True
        rep_native = check_files(proj / "Checks" / "Native.lean", project=proj, strict=True)
        assert len(rep_native.wrong) == 1
        assert rep_native.wrong[0].policy == "unsound"

        bc = BatchChecker(project=proj, imports="Demo", jobs=2, spares=1, pin=False)
        batch_res = bc.check(
            [
                CheckRequest("q1", "theorem t1 : demoVal = 42 := rfl", target="t1", statement="demoVal = 42"),
                CheckRequest("q2", "theorem t2 : demoVal = 99 := rfl", target="t2", statement="demoVal = 99"),
            ]
        )
        assert [r.id for r in batch_res] == ["q1", "q2"]
        assert batch_res[0].is_complete is True and batch_res[1].ok is False

        # Verify ResidentChecker resolves Demo directly via project=proj (use_lake_env=True)
        with ResidentChecker(project=proj, imports="Demo", jobs=2, spares=1, pin=False) as rc_demo:
            rc_demo.warm_up()
            demo_chk = rc_demo.check_one(
                "theorem rc_demo : demoVal = 42 := rfl",
                target="rc_demo",
                statement="demoVal = 42",
            )
            assert demo_chk.is_complete is True
            demo_race = rc_demo.race(
                [
                    "theorem rd : demoVal = 99 := rfl",
                    "theorem rd : demoVal = 42 := rfl",
                ],
                id="race_demo",
                target="rd",
                statement="demoVal = 42",
            )
            assert demo_race.ok is True and demo_race.alternative == 1

        with ResidentChecker(
            binary=env.binary, imports="Lean", use_lake_env=False, jobs=2, spares=1, pin=False
        ) as rc:
            rc.warm_up()
            race_res = rc.race(
                [
                    "theorem r1 : 2 + 2 = 5 := by decide",
                    "theorem r1 : 2 + 2 = 4 := by decide",
                ],
                id="race1",
                target="r1",
                statement="2 + 2 = 4",
            )
            assert race_res.ok is True
            assert race_res.alternative == 1

            slow_cmd = (
                "theorem slow : True := by\n"
                "  run_tac\n"
                "    for _ in [0:10000000] do\n"
                '      Lean.Core.checkSystem "cancel_test"'
            )
            fast_cmd = "theorem fast : 1 + 1 = 2 := by decide"

            def _cancel_slow() -> None:
                time.sleep(0.15)
                rc.cancel("slow")

            canceler = threading.Thread(target=_cancel_slow, daemon=True)
            canceler.start()
            unordered = {
                r.id: r
                for r in rc.check_unordered(
                    [
                        CheckRequest("slow", slow_cmd, target="slow", statement="True"),
                        CheckRequest("fast", fast_cmd, target="fast", statement="1 + 1 = 2"),
                    ]
                )
            }
            canceler.join(timeout=5)
            assert unordered["fast"].is_complete is True
            assert unordered["fast"].canceled is False
            assert unordered["slow"].ok is False
            assert unordered["slow"].canceled is True

        # Verify TacticServer resolves Demo via project=proj (use_lake_env=True)
        with TacticServer(
            project=proj, imports="Demo", heartbeats=200_000, timeout_s=30
        ) as srv:
            s0 = srv.init(
                "theorem ts (a b : Nat) (h : a <= b) : a + 1 <= b + 1 ∧ demoVal = 42 := by",
                preamble="open Nat",
            )
            assert s0.n_goals == 1 and not s0.done

            # Multi-step tactic chain: intermediate done=False -> follow-up -> done=True, proved=True, kernel_ok=True
            s1 = srv.apply(s0, "constructor")
            assert s1.done is False and s1.n_goals == 2
            s2 = srv.apply(s1, "exact succ_le_succ h")
            assert s2.done is False and s2.n_goals == 1
            s3 = srv.apply(s2, "rfl")
            assert s3.done is True and s3.proved is True and s3.kernel_ok is True

            steps = srv.apply_many(
                s0,
                [
                    "constructor <;> first | omega | rfl",
                    "constructor <;> first | exact succ_le_succ h | rfl",
                    "this_tactic_does_not_exist",
                ],
            )
            assert len(steps) == 3
            assert steps[0].is_complete is True
            assert steps[1].is_complete is True
            assert steps[2].ok is False

            # `sorry` in non-strict mode: done=True, used_sorry=True, is_complete=False
            s_sorry = srv.apply(s0, "sorry")
            assert s_sorry.done is True and s_sorry.used_sorry is True
            assert "sorryAx" in s_sorry.axioms and s_sorry.is_complete is False

            live_before = srv.stats().live
            assert live_before >= 1
            srv.drop(s0)
            assert srv.stats().live == live_before - 1

        # Strict `sorry` refusal and forged kernel rejection in TacticServer
        with TacticServer(
            project=proj, imports="Demo", strict=True, heartbeats=200_000, timeout_s=30
        ) as strict_srv:
            st0 = strict_srv.init("theorem ts_strict : demoVal = 42 := by")
            st_sorry = strict_srv.try_apply(st0, "sorry")
            assert st_sorry.ok is False and st_sorry.policy == "unsound"

        with TacticServer(
            project=proj, imports="Lean,Demo", heartbeats=200_000, timeout_s=30
        ) as kernel_srv:
            k0 = kernel_srv.init("theorem ts_forged : False := by")
            k_bad = kernel_srv.apply(
                k0, "run_tac (← Lean.Elab.Tactic.getMainGoal).assign (Lean.mkConst ``True.intro)"
            )
            assert k_bad.done is True and k_bad.proved is False and k_bad.kernel_ok is False


# ---------------------------------------------------------------------------
# Scenario 3: End-to-end package -> publish -> install -> CLI & Python check
# ---------------------------------------------------------------------------
def test_t4_scenario3_release_publish_install_user_workflow(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    monkeypatch: pytest.MonkeyPatch,
    real_toolchains: list[ToolchainTarget],
    tmp_path: Path,
) -> None:
    from leaner import check_files, find_binary

    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    strict_or_skip(request, bool(_HOST_CMAKE), "host cmake not found")
    assert _HOST_CMAKE is not None

    plat = _host_release_platform()
    sha = "fedcba9876543210fedcba9876543210fedcba98"
    tag = f"leaner-2026-11-29-{sha[:7]}"
    art_dir = tmp_path / "ci_artifacts"
    stub_bin = tmp_path / "s3_stub_bin"
    gh_log = tmp_path / "s3_gh.jsonl"
    install_stub_gh(stub_bin, gh_log)

    is_mv_pkg = _is_multi_version_package_sh(repo_root)
    is_mv_pub = _is_multi_version_publish_sh(repo_root)
    is_mv_inst = _is_multi_version_install_sh(repo_root)

    # Gate M5 multi-version release/install deliverables early
    strict_or_skip(
        request,
        is_mv_pkg and is_mv_pub and is_mv_inst,
        "M5 multi-version package/publish/install pipeline not yet landed",
    )

    # Stage 1: Package real built toolchain(s)
    packaged: dict[str, Path] = {}
    packaged_sha: dict[str, str] = {}
    for tc in real_toolchains:
        if is_mv_pkg and is_mv_pub:
            out_dir = art_dir / f"leaner-{tc.version}-{plat}-{sha}-1"
        else:
            out_dir = art_dir / f"leaner-{plat}-{sha}-1"
        pkg_res = run_cmd(
            ["bash", str(repo_root / "scripts" / "package.sh"), str(out_dir)],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env(
                extra={"LEANER_STAGE": str(tc.root), "CMAKE": _HOST_CMAKE}
            ),
            timeout=300,
        )
        assert pkg_res.returncode == 0, pkg_res.stdout + pkg_res.stderr

        meta_path = out_dir / "archive.json"
        assert meta_path.is_file()
        meta = json.loads(meta_path.read_text(encoding="utf-8"))
        assert meta["lean_version"] == tc.version
        assert meta["archive"] == f"leaner-{tc.version}.tar.gz"
        tb_path = out_dir / meta["archive"]
        assert tb_path.is_file()
        actual_sha = hashlib.sha256(tb_path.read_bytes()).hexdigest()
        assert meta["sha256"] == actual_sha
        with tarfile.open(tb_path, "r:gz") as tf:
            members = {m.removeprefix("./") for m in tf.getnames()}
            assert "leaner/manifest.json" in members
            assert "leaner/share/leaner/leaner-dispatch" in members
            mf = tf.extractfile("leaner/manifest.json")
            if mf is None:
                mf = tf.extractfile("./leaner/manifest.json")
            assert mf is not None
            manifest_data = json.loads(mf.read().decode("utf-8"))
            assert manifest_data["lean_version"] == tc.version

        packaged[tc.version] = out_dir
        packaged_sha[tc.version] = actual_sha
        if not (is_mv_pkg and is_mv_pub):
            break

    # Stage 2: Publish via stub gh
    pub_env = hermetic_env.clean_env(
        extra={
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/99",
            "GH_REPO": "Uncharted-Intelligence/leaner",
            "GH_TOKEN": "stub-token",
        },
        path_prefix=[stub_bin],
    )
    pub_res = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(art_dir)],
        cwd=hermetic_env.work_dir,
        env=pub_env,
    )
    assert pub_res.returncode == 0, pub_res.stdout + pub_res.stderr
    sums_text = (art_dir / "SHA256SUMS").read_text(encoding="utf-8")
    sums_lines = [ln.strip() for ln in sums_text.splitlines() if ln.strip()]
    parsed_sums: dict[str, str] = {}
    for ln in sums_lines:
        digest_hex, fname = ln.split(None, 1)
        parsed_sums[fname.strip()] = digest_hex
    expected_assets = {f"{tag}-{tc.version}-{plat}.tar.gz" for tc in real_toolchains}
    assert set(parsed_sums) == expected_assets
    for tc in real_toolchains:
        asset_name = f"{tag}-{tc.version}-{plat}.tar.gz"
        asset_path = art_dir / asset_name
        assert asset_path.is_file()
        disk_sha = hashlib.sha256(asset_path.read_bytes()).hexdigest()
        assert parsed_sums[asset_name] == disk_sha
        assert packaged_sha[tc.version] == disk_sha

    calls = [json.loads(ln) for ln in gh_log.read_text(encoding="utf-8").splitlines() if ln.strip()]
    create_calls = [c for c in calls if c["subcommand"] == "release create"]
    assert len(create_calls) == 1
    create_argv = create_calls[0]["argv"]
    for asset_name in sorted(expected_assets):
        assert str(art_dir / asset_name) in create_argv
    assert str(art_dir / "SHA256SUMS") in create_argv
    assert "--notes-file" in create_argv
    notes_text = (art_dir / "notes.md").read_text(encoding="utf-8")
    expected_versions_csv = ", ".join(tc.version for tc in real_toolchains)
    assert f"Supported Lean toolchains in this release: {expected_versions_csv}." in notes_text

    # Idempotent rerun
    idem_res = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh"), str(art_dir)],
        cwd=hermetic_env.work_dir,
        env={**pub_env, "STUB_GH_EXISTING_TAGS": tag},
    )
    assert idem_res.returncode == 0 and "already published" in idem_res.stdout
    calls_after = [json.loads(ln) for ln in gh_log.read_text(encoding="utf-8").splitlines() if ln.strip()]
    assert len([c for c in calls_after if c["subcommand"] == "release create"]) == 1
    assert len([c for c in calls_after if c["subcommand"] == "release upload"]) == 0
    assert len([c for c in calls_after if c["subcommand"] == "release view"]) == 2

    # Stage 3: Install via stub curl + install.sh into isolated LEANER_HOME
    _install_stub_curl(stub_bin, art_dir, tag=tag)
    inst_home = hermetic_env.root / "s3_user_home"
    inst_res = run_cmd(
        ["sh", str(repo_root / "install.sh")],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env(
            extra={"LEANER_HOME": str(inst_home)},
            path_prefix=[stub_bin],
        ),
        timeout=120,
    )
    assert inst_res.returncode == 0, inst_res.stdout + inst_res.stderr
    assert (inst_home / "bin" / "leaner").is_file()
    assert not (inst_home / "bin" / "leaner").is_symlink()
    assert (inst_home / "current").is_symlink()
    assert (inst_home / "current").resolve() == (
        inst_home / "toolchains" / real_toolchains[-1].version
    ).resolve()
    if is_mv_inst:
        if is_mv_pkg and is_mv_pub:
            assert set(packaged) == {tc.version for tc in real_toolchains}
        for tc in real_toolchains:
            if tc.version in packaged:
                tc_dir = inst_home / "toolchains" / tc.version
                assert tc_dir.is_dir()
                assert (tc_dir / "bin" / "leaner").is_file()
                tc_manifest = json.loads((tc_dir / "manifest.json").read_text(encoding="utf-8"))
                assert tc_manifest["lean_version"] == tc.version

    # Stage 4: User CLI + Python verification across ALL installed versions
    user_env = hermetic_env.clean_env(
        extra={"LEANER_HOME": str(inst_home)},
        path_prefix=[inst_home / "bin"],
    )
    monkeypatch.setenv("LEANER_HOME", str(inst_home))
    monkeypatch.setenv("PATH", f"{inst_home / 'bin'}{os.pathsep}{os.environ['PATH']}")

    for tc in real_toolchains:
        user_proj = make_lake_project(
            hermetic_env.work_dir / f"user_proj_{tc.version}",
            toolchain=tc.version if (is_mv_pkg and is_mv_inst) else None,
            extra_files={
                "Valid.lean": lean_proof("valid"),
                "Wrong.lean": lean_proof("wrong"),
            },
        )
        v_out = run_cmd(["leaner", "version"], cwd=user_proj, env=user_env, timeout=60)
        assert v_out.returncode == 0, v_out.stdout + v_out.stderr
        assert f"Lean {tc.version.lstrip('v')}" in v_out.stdout

        d_out = run_cmd(["leaner", "doctor"], cwd=user_proj, env=user_env, timeout=90)
        assert d_out.returncode == 0, d_out.stdout + d_out.stderr
        assert f"lean-toolchain matches Lean {tc.version.lstrip('v')}" in d_out.stdout

        assert run_cmd(["leaner", "check", "Valid.lean"], cwd=user_proj, env=user_env, timeout=90).returncode == 0
        assert run_cmd(["leaner", "check", "Wrong.lean"], cwd=user_proj, env=user_env, timeout=90).returncode == 1

        monkeypatch.chdir(user_proj)
        resolved_bin = find_binary()
        assert resolved_bin == (inst_home / "toolchains" / tc.version / "bin" / "lean").resolve()
        rep = check_files([user_proj / "Valid.lean", user_proj / "Wrong.lean"])
        assert len(rep.correct) == 1 and len(rep.wrong) == 1

    # +v4.34.0 override from a v4.33.0 project
    proj_433 = hermetic_env.work_dir / f"user_proj_{real_toolchains[0].version}"
    if len(real_toolchains) >= 2:
        mid_tc = next((t for t in real_toolchains if t.version == "v4.34.0"), real_toolchains[1])
        ov_out = run_cmd(
            ["leaner", f"+{mid_tc.version}", "version"],
            cwd=proj_433,
            env=user_env,
            timeout=60,
        )
        assert ov_out.returncode == 0, ov_out.stdout + ov_out.stderr
        assert f"Lean {mid_tc.version.lstrip('v')}" in ov_out.stdout

    # Missing lean-toolchain fallback to current (real_toolchains[-1].version)
    no_tc_user = hermetic_env.work_dir / "s3_no_tc_user"
    no_tc_user.mkdir(parents=True, exist_ok=True)
    fb_cli = run_cmd(["leaner", "version"], cwd=no_tc_user, env=user_env, timeout=60)
    assert fb_cli.returncode == 0, fb_cli.stdout + fb_cli.stderr
    assert f"Lean {real_toolchains[-1].version.lstrip('v')}" in fb_cli.stdout
    monkeypatch.chdir(no_tc_user)
    assert find_binary() == (inst_home / "toolchains" / real_toolchains[-1].version / "bin" / "lean").resolve()


# ---------------------------------------------------------------------------
# Scenario 4: Multi-version verification & IR ABI parity workflow
# ---------------------------------------------------------------------------
def test_t4_scenario4_multi_version_verification_and_ir_abi(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    target_registry: TargetRegistry,
    real_toolchains: list[ToolchainTarget],
    strict_mode: bool,
    require_versions: tuple[str, ...],
) -> None:
    manifest = json.loads((repo_root / "patches" / "manifest.json").read_text(encoding="utf-8"))
    for rel in manifest["additive_paths"]:
        assert (repo_root / rel).exists()
    for grp in manifest["groups"]:
        assert (repo_root / "patches" / grp["patch"]).is_file()
        for ov in grp.get("overrides", []):
            assert (repo_root / "patches" / ov["patch"]).is_file()

    env = hermetic_env.clean_env()
    checked_abi = 0
    check_versions = require_versions if strict_mode else tuple(target_registry.available_versions())
    for ver in check_versions:
        leaner_tc = target_registry.get_leaner(ver)
        upstream_tc = target_registry.get_upstream(ver)
        if strict_mode:
            strict_or_skip(request, leaner_tc is not None, f"missing Leaner toolchain for {ver}")
            strict_or_skip(request, upstream_tc is not None, f"missing stock upstream Lean for {ver}")
        if leaner_tc is None or upstream_tc is None:
            continue
        abi = run_cmd(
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
        assert abi.returncode == 0, abi.stdout + abi.stderr
        assert "declarations in both" in abi.stdout
        assert "0 removed (0 reduced-arity versions), 0 changed" in abi.stdout
        assert not re.search(r"\b0 new\b", abi.stdout)
        checked_abi += 1

    strict_or_skip(request, checked_abi > 0, "no (Leaner, upstream) pair checked for IR ABI")
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")

    shared_dir = hermetic_env.work_dir / "parity_inputs"
    write_lean_file(shared_dir / "valid.lean", "valid")
    write_lean_file(shared_dir / "wrong.lean", "wrong")
    write_lean_file(shared_dir / "sorry.lean", "sorry")
    write_lean_file(shared_dir / "mod.lean", "module_prelude")

    parity_snapshots: dict[str, list[tuple[str, bool, bool]]] = {}
    smoke_extra_base: dict[str, str] = {}
    if _HOST_CC:
        smoke_extra_base["CC"] = _HOST_CC
        smoke_extra_base["LEAN_CC"] = _HOST_CC
    for tc in real_toolchains:
        assert tc.leaner is not None
        lean_ver = run_cmd([tc.lean, "--version"], cwd=repo_root, env=env, timeout=30)
        assert lean_ver.returncode == 0, lean_ver.stdout + lean_ver.stderr
        assert tc.version.lstrip("v") in lean_ver.stdout

        tc_check_env = hermetic_env.clean_env(extra={"LEANER_STAGE": str(tc.root), **smoke_extra_base})
        smoke = run_cmd(
            ["bash", str(repo_root / "scripts" / "check.sh"), "smoke"],
            cwd=repo_root,
            env=tc_check_env,
            timeout=180,
        )
        assert smoke.returncode == 0, smoke.stdout + smoke.stderr
        assert "PASS: source build smoke checks" in smoke.stdout

        resident = run_cmd(
            ["bash", str(repo_root / "scripts" / "check.sh"), "resident"],
            cwd=repo_root,
            env=tc_check_env,
            timeout=300,
        )
        assert resident.returncode == 0, resident.stdout + resident.stderr

        chk = run_cmd(
            [tc.leaner, "check", "--json", "valid.lean", "wrong.lean", "sorry.lean", "mod.lean"],
            cwd=shared_dir,
            env=env,
            timeout=120,
        )
        assert chk.returncode == 1
        verdicts = parse_jsonl_verdicts(chk.stdout)
        parity_snapshots[tc.version] = sorted(
            (vid, bool(v["ok"]), bool(v.get("used_sorry", False)))
            for vid, v in verdicts.items()
        )

    assert len(parity_snapshots) == len(real_toolchains)
    baseline = next(iter(parity_snapshots.values()))
    assert dict((vid, (ok, sorry)) for vid, ok, sorry in baseline) == {
        "mod.lean": (True, False),
        "sorry.lean": (True, True),
        "valid.lean": (True, False),
        "wrong.lean": (False, False),
    }
    for ver, snap in parity_snapshots.items():
        assert snap == baseline, f"cross-version CLI parity mismatch on {ver}"

    # Gate M3 deliverables
    versions_json = repo_root / "lean-versions.json"
    build_ver_sh = repo_root / "scripts" / "build-version.sh"
    strict_or_skip(
        request,
        versions_json.is_file() and build_ver_sh.is_file(),
        "M3 deliverables lean-versions.json and scripts/build-version.sh not yet landed",
    )
    vdata = json.loads(versions_json.read_text(encoding="utf-8"))
    declared = {normalize_toolchain_str(v) for v in vdata["versions"]}
    for req_ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        assert req_ver in declared
    assert normalize_toolchain_str(vdata["min_version"]) == "v4.33.0"
    assert normalize_toolchain_str(vdata["default_version"]) in declared

    dry_run = run_cmd(
        ["bash", str(build_ver_sh), "--dry-run", "--all"],
        cwd=repo_root,
        env=env,
        timeout=60,
    )
    assert dry_run.returncode == 0, dry_run.stdout + dry_run.stderr


# ---------------------------------------------------------------------------
# Scenario 5: Snapshot -> serve JSONL streaming -> tactics search
# ---------------------------------------------------------------------------
def test_t4_scenario5_snapshot_serve_and_tactics_workflow(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    s5_home = hermetic_env.root / "s5_home"
    _symlink_toolchains(s5_home, real_toolchains)
    _install_dispatcher(repo_root, s5_home)
    (s5_home / "current").symlink_to(s5_home / "toolchains" / real_toolchains[-1].version)

    for tc in real_toolchains:
        assert tc.leaner is not None
        sdir = hermetic_env.work_dir / f"s5_{tc.version}"
        sdir.mkdir(parents=True, exist_ok=True)
        write_lean_toolchain(sdir, tc.version)
        env = hermetic_env.clean_env(
            extra={"LEANER_HOME": str(s5_home)},
            path_prefix=[s5_home / "bin"],
        )
        ver_out = run_cmd(["leaner", "version"], cwd=sdir, env=env, timeout=60)
        assert ver_out.returncode == 0, ver_out.stdout + ver_out.stderr
        assert f"Lean {tc.version.lstrip('v')}" in ver_out.stdout

        snap = sdir / "init.snap"

        try:
            snap_res = run_cmd(
                ["leaner", "snapshot", str(snap), "--imports", "Init"],
                cwd=sdir,
                env=env,
                timeout=120,
            )
            assert snap_res.returncode == 0, snap_res.stdout + snap_res.stderr
            assert snap.is_file() and snap.stat().st_size > 0

            # `leaner serve` takes NO `--json` flag; speaks JSONL natively.
            stream_reqs = "\n".join(
                [
                    json.dumps(
                        {
                            "id": "ok1",
                            "target": "t_ok",
                            "statement": "2 + 2 = 4",
                            "cmd": "theorem t_ok : 2 + 2 = 4 := by decide",
                            "metadata": {"split": "bench"},
                            "typo_field": 123,
                        }
                    ),
                    json.dumps(
                        {
                            "id": "bad1",
                            "target": "t_bad",
                            "statement": "2 + 2 = 5",
                            "cmd": "theorem t_bad : 2 + 2 = 5 := by decide",
                        }
                    ),
                    json.dumps(
                        {
                            "id": "sorry1",
                            "target": "t_sorry",
                            "statement": "1 + 1 = 2",
                            "cmd": "theorem t_sorry : 1 + 1 = 2 := by sorry",
                        }
                    ),
                ]
            ) + "\n"
            serve_res = run_cmd(
                ["leaner", "serve", "--imports", "Init", "--snapshot", str(snap), "--jobs", "2"],
                cwd=sdir,
                env=env,
                input_text=stream_reqs,
                timeout=120,
            )
            assert serve_res.returncode == 0, serve_res.stdout + serve_res.stderr
            verdicts = parse_jsonl_verdicts(serve_res.stdout)
            assert verdicts["ok1"]["ok"] is True and verdicts["ok1"]["used_sorry"] is False
            assert verdicts["bad1"]["ok"] is False
            assert verdicts["sorry1"]["ok"] is True and verdicts["sorry1"]["used_sorry"] is True
            assert "ignoring unknown request field 'typo_field'" in serve_res.stderr
            assert "ignoring unknown request field 'metadata'" not in serve_res.stderr

            # `leaner serve --strict` rejects sorry and top-level #eval
            strict_reqs = "\n".join(
                [
                    json.dumps(
                        {
                            "id": "s_sorry",
                            "target": "t_s",
                            "statement": "1 + 1 = 2",
                            "cmd": "theorem t_s : 1 + 1 = 2 := by sorry",
                        }
                    ),
                    json.dumps(
                        {
                            "id": "s_eval",
                            "target": "t_e",
                            "statement": "True",
                            "cmd": "#eval 1 + 1\ntheorem t_e : True := by trivial",
                        }
                    ),
                ]
            ) + "\n"
            strict_res = run_cmd(
                ["leaner", "serve", "--imports", "Init", "--snapshot", str(snap), "--jobs", "1", "--strict"],
                cwd=sdir,
                env=env,
                input_text=strict_reqs,
                timeout=120,
            )
            assert strict_res.returncode == 0, strict_res.stdout + strict_res.stderr
            sv = parse_jsonl_verdicts(strict_res.stdout)
            assert sv["s_sorry"]["ok"] is False and sv["s_sorry"].get("policy") == "unsound"
            assert sv["s_eval"]["ok"] is False and sv["s_eval"].get("policy") == "code-execution"

            # `leaner tactics` WITHOUT Init-only snapshot (lacks Lean.Turbo.Engine.Capture), via dispatcher
            proc = subprocess.Popen(
                ["leaner", "tactics", "--imports", "Init"],
                cwd=str(sdir),
                env=env,
                stdin=subprocess.PIPE,
                stdout=subprocess.PIPE,
                stderr=subprocess.PIPE,
                text=True,
                bufsize=1,
            )
            try:
                assert proc.stdin is not None and proc.stdout is not None

                def _rpc(payload: dict[str, Any], timeout: float = 60.0) -> dict[str, Any]:
                    proc.stdin.write(json.dumps(payload) + "\n")
                    proc.stdin.flush()
                    ready, _, _ = select.select([proc.stdout], [], [], timeout)
                    if not ready:
                        raise TimeoutError(
                            f"leaner tactics timed out after {timeout}s waiting for response to {payload.get('id')}"
                        )
                    line = proc.stdout.readline()
                    assert line, f"tactics EOF; stderr={proc.stderr.read() if proc.stderr else ''}"
                    return json.loads(line)

                r_init = _rpc(
                    {
                        "id": "t1",
                        "op": "init",
                        "preamble": "open Nat",
                        "decl": "theorem ts (a b : Nat) (h : a <= b) : a + 1 <= b + 1 := by",
                    }
                )
                assert r_init["ok"] is True
                assert r_init["n_goals"] == 1 and r_init["done"] is False
                state_id = r_init["state"]

                r_many = _rpc(
                    {
                        "id": "t2",
                        "op": "apply_many",
                        "state": state_id,
                        "tactics": ["omega", "exact succ_le_succ h", "nonexistent_tac"],
                    }
                )
                assert r_many["ok"] is True
                results = r_many["results"]
                assert len(results) == 3
                assert results[0]["ok"] is True and results[0]["proved"] is True
                assert results[1]["ok"] is True and results[1]["proved"] is True
                assert results[2]["ok"] is False

                r_apply = _rpc(
                    {
                        "id": "t3",
                        "op": "apply",
                        "state": state_id,
                        "tactic": "exact succ_le_succ h",
                    }
                )
                assert r_apply["ok"] is True
                assert r_apply["done"] is True
                assert r_apply["proved"] is True
                assert r_apply["kernel_ok"] is True

                # Multi-step state transition: intermediate done=False -> follow-up -> done=True, proved=True, kernel_ok=True
                r_init2 = _rpc(
                    {
                        "id": "t3a_init",
                        "op": "init",
                        "preamble": "open Nat",
                        "decl": "theorem ts2 (a b : Nat) (h : a <= b) : a + 1 <= b + 1 ∧ 2 + 2 = 4 := by",
                    }
                )
                assert r_init2["ok"] is True and r_init2["done"] is False and r_init2["n_goals"] == 1
                r_step1 = _rpc(
                    {
                        "id": "t3b_step1",
                        "op": "apply",
                        "state": r_init2["state"],
                        "tactic": "constructor",
                    }
                )
                assert r_step1["ok"] is True and r_step1["done"] is False and r_step1["n_goals"] >= 1
                r_step2 = _rpc(
                    {
                        "id": "t3c_step2",
                        "op": "apply",
                        "state": r_step1["state"],
                        "tactic": "exact succ_le_succ h",
                    }
                )
                assert r_step2["ok"] is True and r_step2["done"] is False and r_step2["n_goals"] == 1
                r_step3 = _rpc(
                    {
                        "id": "t3d_step3",
                        "op": "apply",
                        "state": r_step2["state"],
                        "tactic": "decide",
                    }
                )
                assert r_step3["ok"] is True
                assert r_step3["done"] is True
                assert r_step3["proved"] is True
                assert r_step3["kernel_ok"] is True

                # `sorry` in non-strict tactics mode: done=True, used_sorry=True, sorryAx in axioms
                r_sorry = _rpc(
                    {
                        "id": "t_sorry",
                        "op": "apply",
                        "state": state_id,
                        "tactic": "sorry",
                    }
                )
                assert r_sorry["ok"] is True
                assert r_sorry["done"] is True
                assert r_sorry["used_sorry"] is True
                assert "sorryAx" in r_sorry["axioms"]

                stats_before = _rpc({"id": "t4", "op": "stats"})
                assert stats_before["ok"] is True and stats_before["live"] >= 1
                r_drop = _rpc({"id": "t5", "op": "drop", "state": state_id})
                assert r_drop["ok"] is True
                stats_after = _rpc({"id": "t6", "op": "stats"})
                assert stats_after["ok"] is True
                assert stats_after["live"] == stats_before["live"] - 1

                proc.stdin.close()
                assert proc.wait(timeout=30) == 0
            finally:
                if proc.poll() is None:
                    proc.kill()
                    proc.wait(timeout=5)

            # `--strict` refuses `sorry` in tactics mode; kernel check refuses forged `run_tac` assignment
            strict_tac_res = run_cmd(
                ["leaner", "tactics", "--strict", "--imports", "Init"],
                cwd=sdir,
                env=env,
                input_text=(
                    json.dumps({"id": "si", "op": "init", "decl": "theorem t : 1 = 2 := by"}) + "\n"
                    + json.dumps({"id": "ss", "op": "apply", "state": 0, "tactic": "sorry"}) + "\n"
                ),
                timeout=90,
            )
            assert strict_tac_res.returncode == 0, strict_tac_res.stdout + strict_tac_res.stderr
            st_rows = parse_jsonl_verdicts(strict_tac_res.stdout)
            assert st_rows["ss"]["ok"] is False and st_rows["ss"].get("policy") == "unsound"

            forged_tac_res = run_cmd(
                ["leaner", "tactics", "--imports", "Lean"],
                cwd=sdir,
                env=env,
                input_text=(
                    json.dumps({"id": "fi", "op": "init", "decl": "theorem tf : False := by"}) + "\n"
                    + json.dumps(
                        {
                            "id": "fb",
                            "op": "apply",
                            "state": 0,
                            "tactic": "run_tac (← Lean.Elab.Tactic.getMainGoal).assign (Lean.mkConst ``True.intro)",
                        }
                    )
                    + "\n"
                ),
                timeout=90,
            )
            assert forged_tac_res.returncode == 0, forged_tac_res.stdout + forged_tac_res.stderr
            fg_rows = parse_jsonl_verdicts(forged_tac_res.stdout)
            assert fg_rows["fb"]["ok"] is True
            assert fg_rows["fb"]["done"] is True
            assert fg_rows["fb"]["proved"] is False
            assert fg_rows["fb"]["kernel_ok"] is False
        finally:
            snap.unlink(missing_ok=True)


# ---------------------------------------------------------------------------
# Scenario 6: Onboarding, docs_examples, and sandbox recipes (+ optional mathlib)
# ---------------------------------------------------------------------------
def test_t4_scenario6_onboarding_sandbox_and_docs_fidelity(
    request: pytest.FixtureRequest,
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
) -> None:
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")
    latest_tc = real_toolchains[-1]
    assert latest_tc.leaner is not None
    env = hermetic_env.clean_env()

    docs_res = run_cmd(
        ["python3", str(repo_root / "tests" / "docs_examples.py"), str(latest_tc.leaner)],
        cwd=repo_root,
        env=env,
        timeout=180,
    )
    assert docs_res.returncode == 0, docs_res.stdout + docs_res.stderr
    assert "PASS:" in docs_res.stdout

    # Isolated dispatcher for multi-version onboarding & sandbox checks
    s6_home = hermetic_env.root / "s6_home"
    _symlink_toolchains(s6_home, real_toolchains)
    disp = _install_dispatcher(repo_root, s6_home)
    (s6_home / "current").symlink_to(s6_home / "toolchains" / latest_tc.version)
    disp_env = hermetic_env.clean_env(
        extra={"LEANER_HOME": str(s6_home)},
        path_prefix=[s6_home / "bin"],
    )

    for tc in real_toolchains:
        v_res = run_cmd([disp, f"+{tc.version}", "version"], cwd=repo_root, env=disp_env, timeout=60)
        assert v_res.returncode == 0, v_res.stdout + v_res.stderr
        assert f"Lean {tc.version.lstrip('v')}" in v_res.stdout

        fs = run_cmd(
            [disp, f"+{tc.version}", "check", "examples/first-steps"],
            cwd=repo_root,
            env=disp_env,
            timeout=120,
        )
        assert fs.returncode == 1
        assert normalize_check_output(fs.stdout)[1] == "2 of 4 correct, 1 wrong, 1 incomplete (TIME)"

        fs_strict = run_cmd(
            [disp, f"+{tc.version}", "check", "--strict", "examples/first-steps"],
            cwd=repo_root,
            env=disp_env,
            timeout=120,
        )
        assert fs_strict.returncode == 1
        assert normalize_check_output(fs_strict.stdout)[1] == "2 of 4 correct, 2 wrong (TIME)"

        stmt = run_cmd(
            [disp, f"+{tc.version}", "check", "--imports", "Init", "--json", "examples/statements.jsonl"],
            cwd=repo_root,
            env=disp_env,
            timeout=120,
        )
        assert stmt.returncode == 1
        verdicts = parse_jsonl_verdicts(stmt.stdout)
        assert verdicts["add_zero"]["ok"] is True
        assert verdicts["swap"]["ok"] is True
        assert verdicts["changed_statement"]["ok"] is False

    # Validate sandbox recipes
    bwrap_sh = repo_root / "examples" / "sandbox" / "bwrap.sh"
    macos_sb = repo_root / "examples" / "sandbox" / "macos.sb"
    dockerfile = repo_root / "examples" / "sandbox" / "Dockerfile"
    assert bwrap_sh.is_file() and macos_sb.is_file() and dockerfile.is_file()

    assert run_cmd(["bash", "-n", str(bwrap_sh)], env=env).returncode == 0
    bwrap_usage = run_cmd(["bash", str(bwrap_sh), str(hermetic_env.work_dir)], env=env)
    assert bwrap_usage.returncode == 2 and "usage:" in bwrap_usage.stderr
    bwrap_txt = bwrap_sh.read_text(encoding="utf-8")
    assert "--unshare-all" in bwrap_txt and "--clearenv" in bwrap_txt and "LEAN_PATH" in bwrap_txt

    # Execute bwrap.sh with a stub `bwrap` and a multi-version Lake project (v4.34.0)
    bw_stub_dir = hermetic_env.root / "s6_bwrap_stub"
    bw_stub_dir.mkdir(parents=True, exist_ok=True)
    bw_log = hermetic_env.root / "s6_bwrap_log.jsonl"
    bw_py = bw_stub_dir / "_stub_bwrap.py"
    bw_py.write_text(
        f"""#!/usr/bin/env python3
import json, os, sys
from pathlib import Path
with Path({str(bw_log)!r}).open("a", encoding="utf-8") as fh:
    fh.write(json.dumps({{"argv": sys.argv[1:], "env": dict(os.environ)}}) + "\\n")
""",
        encoding="utf-8",
    )
    bw_py.chmod(0o755)
    bw_sh = bw_stub_dir / "bwrap"
    bw_sh.write_text(f'#!/bin/sh\nexec "{sys.executable}" "{bw_py}" "$@"\n', encoding="utf-8")
    bw_sh.chmod(0o755)

    bw_tc = next((t for t in real_toolchains if t.version == "v4.34.0"), real_toolchains[0])
    bw_proj = make_lake_project(
        hermetic_env.work_dir / "s6_bw_proj",
        name="bw_demo",
        lib="BwDemo",
        toolchain=bw_tc.version,
        lib_source="theorem bw_ok : 1 = 1 := rfl\n",
    )
    assert run_cmd(["leaner", "build"], cwd=bw_proj, env=disp_env, timeout=180).returncode == 0

    bw_proj_other = make_lake_project(
        hermetic_env.work_dir / "s6_bw_proj_other",
        name="bw_other",
        lib="BwOther",
        toolchain=real_toolchains[0].version,
        lib_source="theorem bw_other_ok : 1 = 1 := rfl\n",
    )
    assert run_cmd(["leaner", "build"], cwd=bw_proj_other, env=disp_env, timeout=180).returncode == 0

    bw_env_base = hermetic_env.clean_env(
        extra={"LEANER_HOME": str(s6_home)},
        path_prefix=[bw_stub_dir, s6_home / "bin"],
    )
    bw_modes = [
        ("lean-toolchain", bw_proj, ["leaner", "serve", "--strict"], {}),
        ("+version", bw_proj_other, ["leaner", f"+{bw_tc.version}", "serve", "--strict"], {}),
        ("LEANER_TOOLCHAIN", bw_proj_other, ["leaner", "serve", "--strict"], {"LEANER_TOOLCHAIN": bw_tc.version}),
    ]
    for _mode_name, target_proj, cmd_tail, extra_mode_env in bw_modes:
        bw_res = run_cmd(
            ["bash", str(bwrap_sh), str(target_proj), *cmd_tail],
            cwd=hermetic_env.work_dir,
            env={**bw_env_base, **extra_mode_env},
            timeout=120,
        )
        assert bw_res.returncode == 0, bw_res.stdout + bw_res.stderr

    bw_calls = [json.loads(ln) for ln in bw_log.read_text(encoding="utf-8").splitlines() if ln.strip()]
    assert len(bw_calls) == 3

    def _has_subseq(seq: list[str], sub: list[str]) -> bool:
        n = len(sub)
        return any(seq[i : i + n] == sub for i in range(len(seq) - n + 1))

    for idx, (_mode_name, target_proj, _cmd_tail, extra_mode_env) in enumerate(bw_modes):
        argv = bw_calls[idx]["argv"]
        assert "--unshare-all" in argv
        assert "--clearenv" in argv
        assert _has_subseq(argv, ["--ro-bind", str(s6_home), "/opt/leaner"])
        assert _has_subseq(argv, ["--ro-bind", str(target_proj.resolve()), str(target_proj.resolve())])
        assert _has_subseq(argv, ["--setenv", "LEANER_HOME", "/opt/leaner"])
        lp_idx = next(
            i for i in range(len(argv) - 2) if argv[i] == "--setenv" and argv[i + 1] == "LEAN_PATH"
        )
        lp_val = argv[lp_idx + 2]
        assert ".lake/build/lib/lean" in lp_val
        assert bw_tc.version in lp_val
        if "LEANER_TOOLCHAIN" in extra_mode_env:
            assert _has_subseq(argv, ["--setenv", "LEANER_TOOLCHAIN", bw_tc.version])

    macos_txt = macos_sb.read_text(encoding="utf-8")
    assert "(deny network*)" in macos_txt and "(deny file-write*)" in macos_txt

    docker_txt = dockerfile.read_text(encoding="utf-8")
    for tok in (
        "libgmp10",
        "libuv1t64",
        "libssl3t64",
        "install.sh",
        "serve",
        "--strict",
        "LEANER_TOOLCHAIN=all",
        ".leaner/bin",
    ):
        assert tok in docker_txt

    if platform.system() == "Darwin" and Path("/usr/bin/sandbox-exec").is_file():
        sb_reqs = "\n".join(
            [
                json.dumps(
                    {
                        "id": "sb_ok",
                        "target": "t_ok",
                        "statement": "2 + 2 = 4",
                        "cmd": "theorem t_ok : 2 + 2 = 4 := by decide",
                    }
                ),
                json.dumps(
                    {
                        "id": "sb_sorry",
                        "target": "t_sorry",
                        "statement": "1 + 1 = 2",
                        "cmd": "theorem t_sorry : 1 + 1 = 2 := by sorry",
                    }
                ),
            ]
        ) + "\n"
        sb_env = hermetic_env.clean_env(
            extra={"TMPDIR": "/tmp", "LEANER_HOME": str(s6_home)},
            path_prefix=[s6_home / "bin"],
        )
        for tc in real_toolchains:
            sb_ver = run_cmd(
                ["/usr/bin/sandbox-exec", "-f", str(macos_sb), str(disp), f"+{tc.version}", "version"],
                cwd=hermetic_env.work_dir,
                env=sb_env,
                timeout=60,
            )
            assert sb_ver.returncode == 0, sb_ver.stdout + sb_ver.stderr
            assert f"Lean {tc.version.lstrip('v')}" in sb_ver.stdout

            sb_res = run_cmd(
                [
                    "/usr/bin/sandbox-exec",
                    "-f",
                    str(macos_sb),
                    str(disp),
                    f"+{tc.version}",
                    "serve",
                    "--strict",
                    "--imports",
                    "Init",
                ],
                cwd=hermetic_env.work_dir,
                env=sb_env,
                input_text=sb_reqs,
                timeout=120,
            )
            assert sb_res.returncode == 0, sb_res.stdout + sb_res.stderr
            sb_v = parse_jsonl_verdicts(sb_res.stdout)
            assert sb_v["sb_ok"]["ok"] is True
            assert sb_v["sb_sorry"]["ok"] is False and sb_v["sb_sorry"].get("policy") == "unsound"

        # Verify write-denial outside /tmp (macos.sb permits /tmp, /private/tmp, /private/var/folders)
        probe_denied = Path(f"/private/var/tmp/leaner_sb_denied_{os.getpid()}")
        try:
            deny_res = run_cmd(
                [
                    "/usr/bin/sandbox-exec",
                    "-f",
                    str(macos_sb),
                    "/bin/sh",
                    "-c",
                    f'echo x > "{probe_denied}"',
                ],
                cwd=hermetic_env.work_dir,
                env=sb_env,
                timeout=30,
            )
            assert deny_res.returncode != 0
            assert not probe_denied.exists()
        finally:
            probe_denied.unlink(missing_ok=True)


@pytest.mark.mathlib
def test_t4_scenario6_optional_mathlib(
    request: pytest.FixtureRequest,
    hermetic_env: HermeticEnv,
    monkeypatch: pytest.MonkeyPatch,
    mathlib_project: Path | None,
    real_toolchains: list[ToolchainTarget],
) -> None:
    from leaner import check_files

    assert mathlib_project is not None and mathlib_project.is_dir()
    strict_or_skip(request, bool(real_toolchains), "no real Leaner toolchains discovered")

    tc_file = mathlib_project / "lean-toolchain"
    tc = real_toolchains[-1]
    if tc_file.is_file():
        proj_ver = normalize_toolchain_str(tc_file.read_text(encoding="utf-8"))
        matched = [t for t in real_toolchains if t.version == proj_ver]
        if not matched:
            strict_or_skip(
                request,
                False,
                f"no real Leaner toolchain matching mathlib_project lean-toolchain ({proj_ver})",
            )
        tc = matched[0]
    assert tc.leaner is not None

    env = hermetic_env.clean_env()
    doc = run_cmd([tc.leaner, "doctor"], cwd=mathlib_project, env=env, timeout=180)
    assert doc.returncode == 0, doc.stdout + doc.stderr
    assert "Mathlib found" in doc.stdout

    # Check a temporary Mathlib file outside mathlib_project without mutating it
    probe = write_lean_file(
        hermetic_env.work_dir / "MathlibProbe.lean",
        "valid",
        name="mathlib_ok",
        imports=("Mathlib",),
    )
    cli_chk = run_cmd(
        [tc.leaner, "check", str(probe)],
        cwd=mathlib_project,
        env=env,
        timeout=180,
    )
    assert cli_chk.returncode == 0, cli_chk.stdout + cli_chk.stderr

    monkeypatch.setenv("LEANER_LEAN", str(tc.lean))
    py_rep = check_files(probe, project=mathlib_project, timeout_s=180)
    assert py_rep.all_correct is True
