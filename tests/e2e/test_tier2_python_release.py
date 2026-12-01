"""Tier 2 E2E tests: Boundary, negative & corner cases for F5–F9."""

from __future__ import annotations

import hashlib
import json
import os
import re
import shutil
import sys
import tarfile
from pathlib import Path

import pytest

from helpers import (
    HermeticEnv,
    ToolchainTarget,
    build_mock_archive,
    install_stub_gh,
    make_fake_toolchain,
    make_lake_project,
    run_cmd,
    strict_or_skip,
    write_lean_toolchain,
    write_sha256sums,
)
from leaner import (
    BatchChecker,
    BatchOptions,
    CheckRequest,
    LeanToolbox,
    LeanerError,
    LeanerNotFound,
    LeanerProtocolError,
    LeanerStateAffinityError,
    LeanerTimeout,
    LeanerUsageError,
    ResidentChecker,
    TacticServer,
    build,
    check_files,
    find_binary,
    lake,
)

pytestmark = pytest.mark.tier2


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


def _install_uname_stub(stub_bin: Path, sysname: str, machine: str) -> None:
    stub_bin.mkdir(parents=True, exist_ok=True)
    uname = stub_bin / "uname"
    uname.write_text(
        "#!/bin/sh\n"
        'case "${1:-}" in\n'
        f"  -s) echo {sysname} ;;\n"
        f"  -m) echo {machine} ;;\n"
        f"  *) echo {sysname} ;;\n"
        "esac\n",
        encoding="utf-8",
    )
    uname.chmod(0o755)


def _install_stub_curl(stub_bin: Path, assets_dir: Path, tag: str) -> None:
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
# F5: Python Client Multi-Version & Error Boundary Cases (6 tests)
# ---------------------------------------------------------------------------


def test_f5_find_binary_rejects_below_v4_33_uninstalled_and_malformed_toolchain(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    synthetic_toolchains: dict[str, ToolchainTarget],
    monkeypatch: pytest.MonkeyPatch,
) -> None:
    leaner_home = hermetic_env.home_dir / ".leaner"
    for ver in ("v4.32.0", "v4.33.0", "v4.35.0"):
        (leaner_home / "toolchains" / ver).parent.mkdir(parents=True, exist_ok=True)
        (leaner_home / "toolchains" / ver).symlink_to(synthetic_toolchains[ver].root)
    monkeypatch.setenv("LEANER_HOME", str(leaner_home))

    for bad in ("v4.32.0", "v4.33.0-rc1", "nightly-2026-01-01", "pr-release-99"):
        write_lean_toolchain(isolated_work, bad, prefix=False)
        with pytest.raises(LeanerNotFound):
            find_binary()

    write_lean_toolchain(isolated_work, "v4.34.0")
    with pytest.raises(LeanerNotFound) as exc_info:
        find_binary()
    msg = str(exc_info.value)
    assert "v4.34.0" in msg
    assert "v4.33.0" in msg
    assert "v4.35.0" in msg

    (isolated_work / "lean-toolchain").unlink()
    monkeypatch.setenv("LEANER_TOOLCHAIN", "   ")
    with pytest.raises(LeanerNotFound):
        find_binary()
    monkeypatch.delenv("LEANER_TOOLCHAIN")

    with pytest.raises(LeanerNotFound):
        find_binary(explicit=isolated_work / "does_not_exist")


def test_f5_explicit_project_isolation_no_cwd_toolchain_or_checkout_leak(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    monkeypatch: pytest.MonkeyPatch,
) -> None:
    cwd_checkout = isolated_work / "checkout"
    (cwd_checkout / "compiler" / "src" / "bin").mkdir(parents=True)
    (cwd_checkout / "compiler" / "src" / "bin" / "leaner").write_text("#!/bin/sh\n", encoding="utf-8")
    make_fake_toolchain(cwd_checkout / "compiler" / "build" / "release" / "stage1", "v4.35.0")
    write_lean_toolchain(cwd_checkout, "v4.33.0")
    monkeypatch.chdir(cwd_checkout)

    leaner_home = hermetic_env.home_dir / ".leaner"
    make_fake_toolchain(leaner_home / "toolchains" / "v4.34.0", "v4.34.0")
    (leaner_home / "current").symlink_to(leaner_home / "toolchains" / "v4.34.0")
    monkeypatch.setenv("LEANER_HOME", str(leaner_home))

    ext_proj = make_lake_project(isolated_work / "ext_proj", toolchain=None)
    ext_proj_34 = make_lake_project(isolated_work / "ext_proj_34", toolchain="v4.34.0")

    resolved = find_binary(project=ext_proj)
    assert resolved == (leaner_home / "toolchains" / "v4.34.0" / "bin" / "lean").resolve()
    assert find_binary(project=ext_proj_34) == resolved

    lake_log = isolated_work / "fake_lake.jsonl"
    monkeypatch.setenv("FAKE_LAKE_LOG", str(lake_log))
    lp = lake("env", "printenv", "LEAN_PATH", project=ext_proj, capture=True)
    assert lp.returncode == 0
    assert str(ext_proj.resolve()) in lp.stdout

    bld = build(project=ext_proj, capture=True)
    assert bld.returncode == 0
    assert "4.34.0" in bld.stdout
    entries = [json.loads(line) for line in lake_log.read_text(encoding="utf-8").splitlines()]
    assert all(Path(e["cwd"]).resolve() == ext_proj.resolve() for e in entries)


def test_f5_check_files_and_batch_options_usage_errors_before_spawn(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    synthetic_toolchains: dict[str, ToolchainTarget],
) -> None:
    _ = hermetic_env, isolated_work, synthetic_toolchains
    with pytest.raises(LeanerUsageError):
        check_files([])
    with pytest.raises(LeanerUsageError):
        check_files("a.lean", jobs=0)
    with pytest.raises(LeanerUsageError):
        check_files("a.lean", timeout_s=0)
    with pytest.raises(LeanerUsageError):
        check_files("a.lean", spares=-1)

    for bad_opts in (
        BatchOptions(auto_implicit=True),
        BatchOptions(axioms=False),
        BatchOptions(mem_mb=128, mode="inline"),
        BatchOptions(export_delta="/tmp/d"),
        BatchOptions(mode="tactic"),
    ):
        with pytest.raises(LeanerUsageError):
            bad_opts.validate()

    with pytest.raises(LeanerUsageError):
        TacticServer(
            binary=synthetic_toolchains["v4.35.0"].lean,
            use_lake_env=False,
            tactic_lanes=5,
        )
    with pytest.raises(LeanerUsageError):
        TacticServer(
            binary=synthetic_toolchains["v4.35.0"].lean,
            use_lake_env=False,
            tactic_lanes=2,
            isolate_tactics=True,
        )


def test_f5_batch_checker_and_resident_checker_missing_verdicts_and_abandon_drain(
    hermetic_env: HermeticEnv,
    synthetic_toolchains: dict[str, ToolchainTarget],
) -> None:
    _ = hermetic_env
    lean_bin = synthetic_toolchains["v4.35.0"].lean
    bc = BatchChecker(binary=lean_bin, imports="Init", use_lake_env=False)

    with pytest.raises(LeanerError, match="one-result-per-request"):
        bc.check([("m1", "theorem m1 : True := by -- DROPME")])
    with pytest.raises(LeanerError, match="non-JSON"):
        bc.check([("g1", "theorem g1 : True := by -- GARBAGE")])
    with pytest.raises(LeanerUsageError, match="unique"):
        bc.check([("dup", "theorem d1 : True := trivial"), ("dup", "theorem d2 : True := trivial")])

    with ResidentChecker(binary=lean_bin, imports="Init", use_lake_env=False) as rc:
        it = rc.check_unordered(
            [
                ("id1", "theorem t1 : 1 = 1 := rfl"),
                ("id2", "theorem t2 : 2 = 2 := rfl"),
                ("id3", "theorem t3 : 3 = 3 := rfl"),
            ]
        )
        _first = next(it)
        # Abandon remaining verdicts; next batch reuses same IDs and must drain cleanly.
        res2 = rc.check(
            [
                ("id1", "theorem n1 : 2 + 2 = 5 := by decide"),
                ("id2", "theorem n2 : 2 = 2 := rfl"),
                ("id3", "theorem n3 : 3 = 3 := rfl"),
            ]
        )
        assert [r.ok for r in res2] == [False, True, True]

        with pytest.raises(LeanerError):
            rc.check([("die", "theorem die : True := by -- DIE")])
        # Auto-restarts on subsequent call:
        recovered = rc.check_one("theorem rec : 1 = 1 := rfl")
        assert recovered.ok is True


def test_f5_tactic_server_affinity_timeout_and_protocol_restart(
    hermetic_env: HermeticEnv,
    synthetic_toolchains: dict[str, ToolchainTarget],
) -> None:
    _ = hermetic_env
    lean_bin = synthetic_toolchains["v4.34.0"].lean
    with TacticServer(
        binary=lean_bin, imports="Init", use_lake_env=False, server_id=1
    ) as srv1, TacticServer(
        binary=lean_bin, imports="Init", use_lake_env=False, server_id=2, request_timeout_s=0.4
    ) as srv2:
        st1 = srv1.init("theorem s1 : True := by")
        with pytest.raises(LeanerStateAffinityError):
            srv2.apply(st1, "trivial")

        st2 = srv2.init("theorem s2 : True := by")
        epoch0 = srv2.epoch
        with pytest.raises(LeanerTimeout):
            srv2.apply(st2, "HARD_EXIT")
        assert srv2.epoch > epoch0
        with pytest.raises(LeanerStateAffinityError):
            srv2.apply(st2, "trivial")

        st3 = srv2.init("theorem s3 : True := by")
        epoch1 = srv2.epoch
        with pytest.raises(LeanerProtocolError):
            srv2.apply(st3, "GARBAGE")
        assert srv2.epoch > epoch1
        st4 = srv2.init("theorem s4 : True := by")
        assert srv2.apply(st4, "close").is_complete is True


def test_f5_check_files_project_no_lean_path_and_miscount_invariant(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    synthetic_toolchains: dict[str, ToolchainTarget],
) -> None:
    _ = hermetic_env
    lean_bin = synthetic_toolchains["v4.35.0"].lean
    empty_proj = isolated_work / "empty_proj"
    empty_proj.mkdir()
    sample = isolated_work / "Sample.lean"
    sample.write_text("theorem p : 1 = 1 := rfl\n", encoding="utf-8")

    with pytest.raises(LeanerError, match="gave no LEAN_PATH"):
        check_files(sample, project=empty_proj, binary=lean_bin)

    miscount = isolated_work / "Miscount.lean"
    miscount.write_text("-- MISCOUNT\ntheorem p : 1 = 1 := rfl\n", encoding="utf-8")
    with pytest.raises(LeanerError, match="do not explain"):
        check_files(miscount, binary=lean_bin)


def test_f5_validate_source_real_binary_multi_version(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    hermetic_env.clean_env()
    for tc in real_toolchains:
        tb = LeanToolbox(binary=tc.lean, imports="Init", use_lake_env=False)

        # Valid fragment
        ok_res = tb.validate_source(
            [
                CheckRequest(
                    id="ok1",
                    cmd="theorem t : 2 + 2 = 4 := by decide",
                    target="t",
                    statement="2 + 2 = 4",
                )
            ],
            strict=True,
        )
        assert len(ok_res) == 1
        assert ok_res[0].ok is True
        assert ok_res[0].is_complete is True
        assert ok_res[0].used_sorry is False
        assert ok_res[0].bad_axioms == []
        assert ok_res[0].axioms == []
        assert ok_res[0].errors == []

        # Forged target (target not among added declarations)
        forge_res = tb.validate_source(
            [
                CheckRequest(
                    id="forge1",
                    cmd="theorem other : 2 + 2 = 4 := by decide",
                    target="t",
                    statement="2 + 2 = 4",
                )
            ]
        )
        assert forge_res[0].ok is False
        assert any("target is not among the declarations added" in e for e in forge_res[0].errors)

        # Statement mismatch
        mismatch_res = tb.validate_source(
            [
                CheckRequest(
                    id="mismatch1",
                    cmd="theorem t : 1 = 1 := rfl",
                    target="t",
                    statement="2 + 2 = 4",
                )
            ]
        )
        assert mismatch_res[0].ok is False
        assert any("target proof does not prove the expected statement" in e for e in mismatch_res[0].errors)

        # strict + sorry
        sorry_res = tb.validate_source(
            [
                CheckRequest(
                    id="sorry1",
                    cmd="theorem t : False := by sorry",
                    target="t",
                    statement="False",
                )
            ],
            strict=True,
        )
        assert sorry_res[0].ok is False
        assert any("refused by --strict" in e and "sorry" in e for e in sorry_res[0].errors)

        # file= with and without target+statement
        lean_file = isolated_work / f"validate_{tc.version}.lean"
        lean_file.write_text("theorem fthm : 3 + 4 = 7 := rfl\n", encoding="utf-8")
        with pytest.raises(LeanerUsageError, match="target= and statement="):
            tb.validate_source(file=lean_file)
        with pytest.raises(LeanerUsageError, match="target= and statement="):
            tb.validate_source(file=lean_file, target="fthm")
        with pytest.raises(LeanerUsageError, match="target= and statement="):
            tb.validate_source(file=lean_file, statement="3 + 4 = 7")
        with pytest.raises(LeanerUsageError, match="exactly one"):
            tb.validate_source([("x", "theorem x : True := trivial")], file=lean_file, target="x", statement="True")

        file_res = tb.validate_source(
            file=lean_file,
            target="fthm",
            statement="3 + 4 = 7",
            strict=True,
        )
        assert len(file_res) == 1
        assert file_res[0].ok is True
        assert file_res[0].is_complete is True

        # Trust-boundary parameter rejections
        with pytest.raises(LeanerUsageError, match="axioms=False"):
            tb.validate_source([("a", "theorem t : True := trivial")], axioms=False)
        with pytest.raises(LeanerUsageError, match="--auto-implicit is incompatible with --strict"):
            tb.validate_source(
                [("a", "theorem t : True := trivial")],
                auto_implicit=True,
                strict=True,
            )

        # auto_implicit=True, strict=False enables autoImplicit in Lean's elaborator
        ai_stmt = "∀ {x : Nat}, x + 0 = x"
        ai_frag = "theorem t : x + 0 = x := rfl"
        no_ai = tb.validate_source(
            [CheckRequest(id="no_ai", cmd=ai_frag, target="t", statement=ai_stmt)],
            auto_implicit=False,
            strict=False,
        )
        assert no_ai[0].ok is False
        assert any("Unknown identifier `x`" in e for e in no_ai[0].errors), no_ai[0].errors

        with_ai = tb.validate_source(
            [CheckRequest(id="with_ai", cmd=ai_frag, target="t", statement=ai_stmt)],
            auto_implicit=True,
            strict=False,
        )
        assert with_ai[0].ok is True, with_ai[0].errors
        assert with_ai[0].is_complete is True

        # auto_implicit=True, strict=False without trusted target still enforces target requirement
        no_tgt = tb.validate_source(
            [("no_tgt", "theorem t : True := trivial")],
            auto_implicit=True,
            strict=False,
        )
        assert no_tgt[0].ok is False
        assert any("missing trusted target" in e for e in no_tgt[0].errors)


# ---------------------------------------------------------------------------
# F6: Lake Resident Compilation Boundary/Negative Cases (6 tests)
# ---------------------------------------------------------------------------


def test_f6_lake_fresh_and_turbo_mutually_exclusive(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    env = hermetic_env.clean_env()
    for tc in real_toolchains:
        assert tc.lake is not None
        proj = make_lake_project(isolated_work / f"mutex_{tc.version}", toolchain=tc.version)
        proc = run_cmd([str(tc.lake), "--fresh", "build", "--turbo"], cwd=proj, env=env)
        assert proc.returncode != 0
        combined = proc.stdout + proc.stderr
        assert "--fresh" in combined or "--turbo" in combined


def test_f6_lake_build_workers_zero_rejected(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    env = hermetic_env.clean_env()
    for tc in real_toolchains:
        assert tc.lake is not None
        proj = make_lake_project(isolated_work / f"w0_{tc.version}", toolchain=tc.version)
        proc = run_cmd([str(tc.lake), "build", "--workers", "0"], cwd=proj, env=env)
        assert proc.returncode != 0
        assert "--workers" in (proc.stdout + proc.stderr)


def test_f6_lake_turbo_without_resident_helpers_fails_loudly(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        ver_dir = isolated_work / f"no_helpers_{tc.version}"
        stripped = ver_dir / "stripped_stage"
        (stripped / "bin").mkdir(parents=True)
        for name in ("lean", "lake", "leanc"):
            src = tc.root / "bin" / name
            if src.exists():
                shutil.copy2(src, stripped / "bin" / name)
        for dname in ("lib", "include", "share"):
            d = tc.root / dname
            if d.exists():
                (stripped / dname).symlink_to(d)

        proj = ver_dir / "proj"
        proj.mkdir()
        write_lean_toolchain(proj, tc.version)
        (proj / "lakefile.toml").write_text(
            'name = "nh"\ndefaultTargets = ["Demo"]\n[[lean_lib]]\nname = "Mathlib"\n[[lean_lib]]\nname = "Demo"\n',
            encoding="utf-8",
        )
        (proj / "Mathlib.lean").write_text("import Std\ndef base : Nat := 1\n", encoding="utf-8")
        (proj / "Demo.lean").write_text("import Mathlib\nexample : base = 1 := rfl\n", encoding="utf-8")

        proc = run_cmd(
            [str(stripped / "bin" / "lake"), "build", "--turbo"],
            cwd=proj,
            env=hermetic_env.clean_env(),
            timeout=120,
        )
        assert proc.returncode != 0, f"{tc.version}: expected failure without resident helpers"
        assert "missing resident build helper" in proc.stderr, f"{tc.version}: {proc.stderr}"
        assert (proc.stderr + proc.stdout).strip(), f"{tc.version}: expected diagnostic output"


def test_f6_leaner_build_outside_lake_project_fails(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        assert tc.leaner is not None
        empty = isolated_work / f"not_a_lake_proj_{tc.version}"
        empty.mkdir()
        proc = run_cmd(
            [str(tc.leaner), "build"], cwd=empty, env=hermetic_env.clean_env()
        )
        assert proc.returncode != 0, f"{tc.version}: expected failure outside Lake project"
        combined = proc.stderr + proc.stdout
        assert "no configuration file" in combined, f"{tc.version}: {combined}"


def test_f6_leaner_build_failing_proof_returns_nonzero_without_olean(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        assert tc.leaner is not None
        proj = make_lake_project(
            isolated_work / f"fail_build_{tc.version}",
            toolchain=tc.version,
            lib_source="theorem bad : 2 + 2 = 5 := by decide\n",
        )
        proc = run_cmd(
            [str(tc.leaner), "build"],
            cwd=proj,
            env=hermetic_env.clean_env(),
            timeout=120,
        )
        assert proc.returncode != 0
        assert not (proj / ".lake" / "build" / "lib" / "lean" / "Demo.olean").exists()


def test_f6_leanker_install_py_rejects_existing_or_nested_output(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    installer = repo_root / "leanker" / "install.py"
    env = hermetic_env.clean_env()

    for tc in real_toolchains:
        existing = isolated_work / f"existing_out_{tc.version}"
        existing.mkdir()
        p1 = run_cmd(
            [sys.executable, str(installer), "--stage", str(tc.root), "--output", str(existing)],
            env=env,
        )
        assert p1.returncode == 2, f"{tc.version}: {p1.stderr}"
        assert "--output must be a new directory outside --stage" in p1.stderr

        nested = tc.root / "nested_bad_out"
        p2 = run_cmd(
            [sys.executable, str(installer), "--stage", str(tc.root), "--output", str(nested)],
            env=env,
        )
        assert p2.returncode == 2, f"{tc.version}: {p2.stderr}"
        assert "--output must be a new directory outside --stage" in p2.stderr


def test_f6_leanker_install_py_installs_and_builds_across_versions(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    installer = repo_root / "leanker" / "install.py"
    install_env = hermetic_env.clean_env({"CC": os.environ.get("CC", "/usr/bin/cc")})

    for tc in real_toolchains:
        out_dir = isolated_work / f"leanker_installed_{tc.version}"
        proc = run_cmd(
            [
                sys.executable,
                str(installer),
                "--stage",
                str(tc.root),
                "--output",
                str(out_dir),
            ],
            cwd=repo_root,
            env=install_env,
            timeout=240,
        )
        assert proc.returncode == 0, f"{tc.version}: {proc.stdout}\n{proc.stderr}"
        lake_bin = out_dir / "bin" / "lake"
        assert lake_bin.is_file()
        assert (out_dir / "libexec" / "leaner" / "lake" / "worker").is_file()
        assert (out_dir / "libexec" / "leaner" / "lake" / "toolchain.json").is_file()

        proj = isolated_work / f"leanker_proj_{tc.version}"
        proj.mkdir()
        write_lean_toolchain(proj, tc.version)
        (proj / "lakefile.toml").write_text(
            'name = "demo"\ndefaultTargets = ["Demo"]\n'
            '[[lean_lib]]\nname = "Mathlib"\n'
            '[[lean_lib]]\nname = "Demo"\n',
            encoding="utf-8",
        )
        (proj / "Mathlib.lean").write_text("import Std\ndef base : Nat := 1\n", encoding="utf-8")
        (proj / "Demo.lean").write_text("import Mathlib\nexample : base = 1 := rfl\n", encoding="utf-8")

        trace_file = isolated_work / f"leanker_trace_{tc.version}.jsonl"
        build_proc = run_cmd(
            [str(lake_bin), "build", "--turbo", "--workers", "2"],
            cwd=proj,
            env=hermetic_env.clean_env({"LEANKER_TRACE": str(trace_file), "LAKE_ARTIFACT_CACHE": "false"}),
            timeout=180,
        )
        assert build_proc.returncode == 0, f"{tc.version}: {build_proc.stdout}\n{build_proc.stderr}"
        assert (proj / ".lake" / "build" / "lib" / "lean" / "Demo.olean").is_file()
        trace_entries = [
            json.loads(line)
            for line in trace_file.read_text(encoding="utf-8").splitlines()
            if line.strip()
        ]
        assert any(e.get("warm") is True and e.get("code") == 0 for e in trace_entries), (
            f"{tc.version}: expected warm resident compile in {trace_entries}"
        )


# ---------------------------------------------------------------------------
# F7: Versioned Release Packaging Boundary/Negative Cases (5 tests)
# ---------------------------------------------------------------------------


def test_f7_package_sh_missing_out_arg_fails(
    repo_root: Path, hermetic_env: HermeticEnv
) -> None:
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "package.sh")],
        cwd=repo_root,
        env=hermetic_env.clean_env(),
    )
    assert proc.returncode != 0
    assert "usage:" in proc.stderr


def test_f7_package_sh_missing_stage_dir_fails(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    stub_cmake = _make_stub_cmake(tmp_path / "stub_bin")
    env = hermetic_env.clean_env(
        {
            "LEANER_STAGE": str(tmp_path / "nonexistent_stage"),
            "CMAKE": str(stub_cmake),
        }
    )
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "package.sh"), str(tmp_path / "out")],
        cwd=repo_root,
        env=env,
    )
    assert proc.returncode != 0
    assert "missing executable lean" in proc.stderr


def test_f7_package_sh_failing_cmake_aborts(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    synthetic_toolchains: dict[str, ToolchainTarget],
    tmp_path: Path,
) -> None:
    stub_cmake = _make_stub_cmake(tmp_path / "stub_bin")
    out = tmp_path / "out"
    env = hermetic_env.clean_env(
        {
            "LEANER_STAGE": str(synthetic_toolchains["v4.35.0"].root),
            "CMAKE": str(stub_cmake),
            "STUB_CMAKE_FAIL": "1",
        }
    )
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
        cwd=repo_root,
        env=env,
    )
    assert proc.returncode != 0
    assert "stub cmake failed" in proc.stderr + proc.stdout
    assert not (out / "archive.json").exists()


def test_f7_package_sh_rejects_unparseable_or_unsupported_lean_version(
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
    for label, stage_tc, expected_err in (
        ("4.32.0", synthetic_toolchains["v4.32.0"].root, "below minimum supported version v4.33.0"),
        ("garbage", tmp_path / "garbage_stage", "could not parse Lean version"),
    ):
        if label == "garbage":
            shutil.copytree(synthetic_toolchains["v4.35.0"].root, stage_tc)
            bad_lean = stage_tc / "bin" / "lean"
            bad_lean.write_text("#!/bin/sh\necho 'not a lean banner'\n", encoding="utf-8")
            bad_lean.chmod(0o755)
        out = tmp_path / f"out_{label}"
        env = hermetic_env.clean_env(
            {"LEANER_STAGE": str(stage_tc), "CMAKE": str(stub_cmake)}
        )
        proc = run_cmd(
            ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
            cwd=repo_root,
            env=env,
        )
        assert proc.returncode != 0
        assert expected_err in proc.stderr


def test_f7_package_sh_overwrites_stale_archive_json_cleanly(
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
    out = tmp_path / "out"
    for ver in ("v4.34.0", "v4.35.0"):
        env = hermetic_env.clean_env(
            {
                "LEANER_STAGE": str(synthetic_toolchains[ver].root),
                "CMAKE": str(stub_cmake),
            }
        )
        proc = run_cmd(
            ["bash", str(repo_root / "scripts" / "package.sh"), str(out)],
            cwd=repo_root,
            env=env,
        )
        assert proc.returncode == 0, proc.stderr

    meta = json.loads((out / "archive.json").read_text(encoding="utf-8"))
    assert meta["lean_version"] == "v4.35.0"
    assert meta["archive"] == "leaner-v4.35.0.tar.gz"
    assert meta["sha256"] == hashlib.sha256((out / "leaner-v4.35.0.tar.gz").read_bytes()).hexdigest()


# ---------------------------------------------------------------------------
# F8: Multi-Version Release Publishing & CI Matrix Negative Cases (6 tests)
# ---------------------------------------------------------------------------


def test_f8_publish_release_missing_dir_arg_fails(
    repo_root: Path, hermetic_env: HermeticEnv
) -> None:
    proc = run_cmd(
        ["bash", str(repo_root / "scripts" / "publish-release.sh")],
        cwd=repo_root,
        env=hermetic_env.clean_env(),
    )
    assert proc.returncode != 0
    assert "usage:" in proc.stderr


def test_f8_publish_release_sha256_mismatch_aborts(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_publish_sh(repo_root),
        "baseline publish-release.sh swallows checked_digest failure in printf $(...) (M5 must fix)",
    )
    sha = "d" * 40
    rel_dir = tmp_path / "corrupt"
    if _has_m5_publish_sh(repo_root):
        art_dir = rel_dir / f"leaner-v4.35.0-linux-x86_64-{sha}-1"
        build_mock_archive(art_dir, "v4.35.0", "linux-x86_64", corrupt_sha=True)
    else:
        art_dir = rel_dir / f"leaner-linux-x86_64-{sha}-1"
        info = build_mock_archive(art_dir, "v4.35.0", "linux-x86_64", corrupt_sha=True)
        info["archive_path"].rename(art_dir / "leaner.tar.gz")

    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(stub_bin, gh_log, commit_date="2026-11-29")
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/2001",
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
    assert proc.returncode != 0
    assert "archive.json" in proc.stderr
    calls = [json.loads(line) for line in gh_log.read_text(encoding="utf-8").splitlines()]
    assert not any(c["subcommand"] == "release create" for c in calls)


def test_f8_publish_release_gh_failure_propagates_nonzero(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    sha = "e" * 40
    rel_dir = tmp_path / "gh_fail"
    if _has_m5_publish_sh(repo_root):
        versions = json.loads(
            (repo_root / "lean-versions.json").read_text(encoding="utf-8")
        )["versions"]
        for ver in versions:
            art_dir = rel_dir / f"leaner-{ver}-linux-x86_64-{sha}-1"
            build_mock_archive(art_dir, ver, "linux-x86_64")
    else:
        art_dir = rel_dir / f"leaner-linux-x86_64-{sha}-1"
        info = build_mock_archive(art_dir, "v4.35.0", "linux-x86_64")
        info["archive_path"].rename(art_dir / "leaner.tar.gz")

    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(
        stub_bin, gh_log, fail_commands=["release create"], commit_date="2026-11-29"
    )
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/2002",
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
    assert proc.returncode != 0
    assert "simulated failure for 'release create'" in proc.stderr
    calls = [json.loads(line) for line in gh_log.read_text(encoding="utf-8").splitlines()]
    assert any(c["subcommand"] == "release create" for c in calls)


def test_f8_publish_release_missing_version_or_platform_artifact_fails(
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
    sha = "f" * 40
    rel_dir = tmp_path / "incomplete_matrix"
    # Provide only one version (v4.35.0) while omitting v4.33.0 / v4.34.0 from lean-versions.json
    build_mock_archive(
        rel_dir / f"leaner-v4.35.0-linux-x86_64-{sha}-1",
        "v4.35.0",
        "linux-x86_64",
    )
    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(stub_bin, gh_log, commit_date="2026-11-29")
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/2003",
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
    assert proc.returncode != 0
    assert "incomplete release matrix" in proc.stderr
    assert proc.stderr.strip()


def test_f8_publish_release_ignores_non_numeric_attempt_dirs_and_fails_if_none_valid(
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
    sha = "1" * 40
    rel_dir = tmp_path / "bad_attempt"
    build_mock_archive(
        rel_dir / f"leaner-v4.34.0-linux-x86_64-{sha}-notanumber",
        "v4.34.0",
        "linux-x86_64",
    )
    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(stub_bin, gh_log, commit_date="2026-11-29")
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/2004",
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
    assert proc.returncode != 0
    assert "no valid toolchain artifacts" in proc.stderr


def test_f8_publish_release_sorts_versions_by_semver(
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
    rel_dir = tmp_path / "semver_sort"
    versions = ["v4.9.0", "v4.10.0", "v4.33.0", "v4.34.0", "v4.35.0", "v4.100.0"]
    for ver in versions:
        build_mock_archive(
            rel_dir / f"leaner-{ver}-linux-x86_64-{sha}-1",
            ver,
            "linux-x86_64",
        )
    stub_bin = tmp_path / "stub_bin"
    gh_log = tmp_path / "gh.jsonl"
    install_stub_gh(stub_bin, gh_log, commit_date="2026-11-30")
    env = hermetic_env.clean_env(
        {
            "SHA": sha,
            "RUN_URL": "https://github.com/Uncharted-Intelligence/leaner/actions/runs/2005",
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
    notes_text = (rel_dir / "notes.md").read_text(encoding="utf-8")
    expected_csv = ", ".join(versions)
    assert f"Supported Lean toolchains in this release: {expected_csv}." in notes_text
    sums_lines = (rel_dir / "SHA256SUMS").read_text(encoding="utf-8").splitlines()
    sum_versions = [
        line.split()[1].removeprefix(f"leaner-2026-11-30-{sha[:7]}-").removesuffix("-linux-x86_64.tar.gz")
        for line in sums_lines
        if line.strip()
    ]
    assert sum_versions == versions


def test_f8_ci_workflow_pins_actions_and_uses_matrix_fail_fast_false(
    repo_root: Path, request: pytest.FixtureRequest
) -> None:
    strict_or_skip(
        request.config,
        _has_m5_ci_matrix(repo_root),
        ".github/workflows/ci.yml not yet updated for M5 lean-versions.json matrix",
    )
    ci_text = (repo_root / ".github" / "workflows" / "ci.yml").read_text(encoding="utf-8")
    uses_refs = [
        m.group(1)
        for line in ci_text.splitlines()
        if (m := re.match(r"^\s*(?:-\s*)?uses:\s*([^\s#]+)", line))
    ]
    assert uses_refs, "expected at least one 'uses:' step in ci.yml"
    for ref in uses_refs:
        assert re.fullmatch(r"[^@]+@[0-9a-f]{40}", ref), (
            f"action reference not pinned to 40-hex commit SHA: {ref!r}"
        )
    assert "fail-fast: false" in ci_text
    assert "contents: read" in ci_text
    assert "contents: write" in ci_text
    assert "needs:" in ci_text and "build" in ci_text and "python-client" in ci_text


# ---------------------------------------------------------------------------
# F9: Installer, `check.sh install`, & Docs Negative Cases (7 tests)
# ---------------------------------------------------------------------------


def test_f9_install_sh_unsupported_platform_uname_fails(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    stub_bin = tmp_path / "stub_bin"
    _install_uname_stub(stub_bin, "Darwin", "x86_64")
    _install_stub_curl(stub_bin, tmp_path / "empty_assets", "leaner-2026-11-29-1234567")
    (tmp_path / "empty_assets").mkdir()
    env = hermetic_env.clean_env(
        {"LEANER_HOME": str(hermetic_env.home_dir / ".leaner")},
        path_prefix=[stub_bin],
    )
    proc = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env)
    assert proc.returncode == 1
    assert "leaner install: no release is built for Darwin on x86_64" in proc.stderr


def test_f9_install_sh_corrupt_archive_or_missing_binary_fails(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    bad_gz = tmp_path / "corrupt.tar.gz"
    bad_gz.write_bytes(b"not a gzip archive")
    env_bad = hermetic_env.clean_env(
        {
            "LEANER_HOME": str(hermetic_env.home_dir / ".leaner"),
            "LEANER_ARCHIVE": str(bad_gz),
        }
    )
    p1 = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env_bad)
    assert p1.returncode != 0
    assert any(tok in p1.stderr.lower() for tok in ("tar", "gzip", "archive")), p1.stderr

    no_bin_stage = tmp_path / "no_bin_src" / "leaner"
    no_bin_stage.mkdir(parents=True)
    (no_bin_stage / "manifest.json").write_text(
        json.dumps({"schema_version": 2, "lean_version": "v4.35.0"}) + "\n",
        encoding="utf-8",
    )
    no_bin_tar = tmp_path / "no_bin.tar.gz"
    with tarfile.open(no_bin_tar, "w:gz") as tf:
        tf.add(no_bin_stage, arcname="leaner")

    env_nobin = hermetic_env.clean_env(
        {
            "LEANER_HOME": str(hermetic_env.home_dir / ".leaner"),
            "LEANER_ARCHIVE": str(no_bin_tar),
        }
    )
    p2 = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env_nobin)
    assert p2.returncode == 1
    assert "the archive holds no leaner/bin/leaner" in p2.stderr


def test_f9_install_sh_sha256sums_mismatch_aborts(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    tag = "leaner-2026-11-29-1234567"
    assets_dir = tmp_path / "assets"
    assets_dir.mkdir()
    info = build_mock_archive(tmp_path / "raw", "v4.35.0", "linux-x86_64")
    if _has_m5_install_sh(repo_root):
        tar_dest = assets_dir / f"{tag}-v4.35.0-linux-x86_64.tar.gz"
    else:
        tar_dest = assets_dir / f"{tag}-linux-x86_64.tar.gz"
    shutil.copyfile(info["archive_path"], tar_dest)
    (assets_dir / "SHA256SUMS").write_text(f"{'0' * 64}  {tar_dest.name}\n", encoding="utf-8")

    stub_bin = tmp_path / "stub_bin"
    _install_uname_stub(stub_bin, "Linux", "x86_64")
    _install_stub_curl(stub_bin, assets_dir, tag)
    leaner_home = hermetic_env.home_dir / ".leaner"

    env = hermetic_env.clean_env(
        {"LEANER_HOME": str(leaner_home)},
        path_prefix=[stub_bin],
    )
    proc = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env)
    assert proc.returncode == 1
    assert "does not match its digest in SHA256SUMS" in proc.stderr
    assert not (leaner_home / "toolchains").exists()


def test_f9_install_sh_missing_linux_shared_libs_prints_hint_exits_zero(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    info = build_mock_archive(tmp_path / "raw", "v4.35.0", "linux-x86_64")
    stub_bin = tmp_path / "stub_bin"
    _install_uname_stub(stub_bin, "Linux", "x86_64")
    ldconfig = stub_bin / "ldconfig"
    ldconfig.write_text("#!/bin/sh\nexit 1\n", encoding="utf-8")
    ldconfig.chmod(0o755)

    leaner_home = hermetic_env.home_dir / ".leaner"
    env = hermetic_env.clean_env(
        {
            "LEANER_HOME": str(leaner_home),
            "LEANER_ARCHIVE": str(info["archive_path"]),
        },
        path_prefix=[stub_bin],
    )
    proc = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env)
    assert proc.returncode == 0, proc.stdout + proc.stderr
    assert "Leaner needs system libraries that are missing" in proc.stdout


def test_f9_check_sh_bad_subcommand_and_missing_install_arg_exit_two(
    repo_root: Path, hermetic_env: HermeticEnv
) -> None:
    check_sh = str(repo_root / "scripts" / "check.sh")
    env = hermetic_env.clean_env()
    for args in (["bogus"], ["install"]):
        proc = run_cmd(["bash", check_sh, *args], cwd=repo_root, env=env)
        assert proc.returncode == 2
        assert "usage:" in proc.stderr


def test_f9_install_sh_rejects_archive_missing_manifest_lean_version(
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
    stage_root = tmp_path / "no_manifest" / "leaner"
    make_fake_toolchain(stage_root, "v4.35.0")
    tar_path = tmp_path / "leaner-no-manifest.tar.gz"
    with tarfile.open(tar_path, "w:gz") as tf:
        tf.add(stage_root, arcname="leaner")

    stub_bin = tmp_path / "stub_bin"
    _install_uname_stub(stub_bin, "Linux", "x86_64")
    (stub_bin / "ldconfig").write_text(
        "#!/bin/sh\nprintf 'libgmp.so.10\\nlibuv.so.1\\nlibssl.so.3\\n'\n",
        encoding="utf-8",
    )
    (stub_bin / "ldconfig").chmod(0o755)
    env = hermetic_env.clean_env(
        {
            "LEANER_HOME": str(hermetic_env.home_dir / ".leaner"),
            "LEANER_ARCHIVE": str(tar_path),
        },
        path_prefix=[stub_bin],
    )
    proc = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env)
    assert proc.returncode != 0
    assert "manifest.json" in proc.stderr


def test_f9_install_sh_rejects_unsupported_or_missing_leaner_toolchain(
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
    assets_dir = tmp_path / "assets"
    assets_dir.mkdir()
    tarballs: list[Path] = []
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        info = build_mock_archive(tmp_path / f"raw_{ver}", ver, "linux-x86_64")
        dest = assets_dir / f"{tag}-{ver}-linux-x86_64.tar.gz"
        shutil.copyfile(info["archive_path"], dest)
        tarballs.append(dest)
    write_sha256sums(assets_dir / "SHA256SUMS", tarballs)

    stub_bin = tmp_path / "stub_bin"
    _install_uname_stub(stub_bin, "Linux", "x86_64")
    (stub_bin / "ldconfig").write_text(
        "#!/bin/sh\nprintf 'libgmp.so.10\\nlibuv.so.1\\nlibssl.so.3\\n'\n",
        encoding="utf-8",
    )
    (stub_bin / "ldconfig").chmod(0o755)
    _install_stub_curl(stub_bin, assets_dir, tag)

    for bad_tc, expected_msg in (
        ("v4.32.0", "below the minimum supported version v4.33.0"),
        ("v4.99.0", "not listed in SHA256SUMS"),
    ):
        env = hermetic_env.clean_env(
            {
                "LEANER_HOME": str(hermetic_env.home_dir / ".leaner"),
                "LEANER_TOOLCHAIN": bad_tc,
            },
            path_prefix=[stub_bin],
        )
        proc = run_cmd(["sh", str(repo_root / "install.sh")], cwd=repo_root, env=env)
        assert proc.returncode != 0
        assert expected_msg in proc.stderr
