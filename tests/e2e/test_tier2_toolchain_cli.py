"""Tier 2 E2E tests: Boundary, negative & corner cases for F1–F4."""

from __future__ import annotations

import gzip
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
    ToolchainTarget,
    jsonl_row,
    make_fake_toolchain,
    normalize_toolchain_str,
    parse_jsonl_verdicts,
    run_cmd,
    strict_or_skip,
    version_sort_key,
    write_jsonl,
    write_lean_file,
    write_lean_toolchain,
)

pytestmark = pytest.mark.tier2

_SEMVER_CONSTRAINT_RE = re.compile(
    r"^(>=|<=|>|<|==)\s*(v?\d+\.\d+\.\d+(?:-[0-9A-Za-z.-]+)?)$"
)


def _parse_semver_tuple(ver: str) -> tuple[int, int, int]:
    norm = normalize_toolchain_str(ver)
    core = norm[1:].split("-", 1)[0]
    maj, min_, pat = core.split(".")
    return int(maj), int(min_), int(pat)


def _matches_constraint(version: str, constraint: str) -> bool:
    vt = _parse_semver_tuple(version)
    for clause in constraint.split(","):
        m = _SEMVER_CONSTRAINT_RE.fullmatch(clause.strip())
        assert m is not None, f"invalid override constraint: {constraint!r}"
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


def _make_mock_abi_lean(path: Path, lines: list[str], *, exit_code: int = 0) -> Path:
    body = "\n".join(
        [
            "#!/usr/bin/env python3",
            "import os, pathlib, sys",
            f"LINES = {lines!r}",
            f"CODE = {exit_code}",
            "if CODE != 0:",
            "    sys.stderr.write('simulated lean failure\\n')",
            "    raise SystemExit(CODE)",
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
# F1: Registry & Patch Separation Boundary/Negative Cases (6 tests)
# ---------------------------------------------------------------------------


def test_f1_overrides_cover_all_supported_minor_versions(
    repo_root: Path, request: pytest.FixtureRequest
) -> None:
    manifest_path = repo_root / "patches" / "manifest.json"
    strict_or_skip(
        request.config, manifest_path.is_file(), "patches/manifest.json missing (M2)"
    )
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    versions = ["v4.33.0", "v4.34.0", "v4.35.0"]
    reg_path = repo_root / "lean-versions.json"
    if reg_path.is_file():
        versions = [
            normalize_toolchain_str(v)
            for v in json.loads(reg_path.read_text(encoding="utf-8"))["versions"]
        ]

    all_test_versions = list(dict.fromkeys([*versions, "v4.33.1", "v4.34.1", "v4.35.1"]))
    patches_dir = repo_root / "patches"
    for group in manifest["groups"]:
        for ver in all_test_versions:
            matched_by_file: dict[str, list[str]] = {}
            for ov in group.get("overrides", []):
                assert ov["file"] in group["files"], (
                    f"override file {ov['file']} not in {group['id']} files"
                )
                ov_path = patches_dir / ov["patch"]
                assert ov_path.is_file()
                ov_text = ov_path.read_text(encoding="utf-8")
                assert "diff --git " in ov_text
                assert f"b/{ov['file']}" in ov_text
                if _matches_constraint(ver, ov["match"]):
                    matched_by_file.setdefault(ov["file"], []).append(ov["patch"])
            for fpath, patches in matched_by_file.items():
                assert len(patches) == 1, (
                    f"ambiguous override match in {group['id']} for ({ver}, {fpath}): {patches}"
                )


def test_f1_additive_paths_have_no_unlisted_upstream_edits_and_no_patch_conflicts(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    manifest_path = repo_root / "patches" / "manifest.json"
    strict_or_skip(
        request.config, manifest_path.is_file(), "patches/manifest.json missing (M2)"
    )
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    prefix = manifest.get("compiler_prefix", "compiler").rstrip("/")
    additive_raw = [
        Path(p).as_posix().rstrip("/") for p in manifest.get("additive_paths", [])
    ]
    assert additive_raw, "additive_paths must be non-empty"
    assert len(additive_raw) == len(set(additive_raw)), (
        f"duplicate entries in additive_paths: {additive_raw}"
    )
    additive_set = set(additive_raw)

    seen: dict[str, str] = {}
    for group in manifest["groups"]:
        for fpath in group["files"]:
            assert fpath not in seen, (
                f"{fpath} listed in both {seen[fpath]} and {group['id']}"
            )
            seen[fpath] = group["id"]
            prefixed = f"{prefix}/{fpath}"
            assert prefixed not in additive_set, (
                f"{prefixed} in {group['id']} overlaps additive_paths"
            )
            assert not any(
                prefixed.startswith(a + "/") or a.startswith(prefixed + "/")
                for a in additive_set
            ), f"{prefixed} in {group['id']} nests with additive_paths"

    env = hermetic_env.clean_env()
    probe = run_cmd(
        ["git", "-C", str(repo_root), "cat-file", "-e", "1d90654e^{commit}"],
        env=env,
    )
    if probe.returncode == 0:
        expected_group_files = {f"{prefix}/{fpath}" for fpath in seen}
        for diff_args in (
            ["diff", "--name-status", "--no-renames", "1d90654e..HEAD", "--", "compiler/src/"],
            ["diff", "--name-status", "--no-renames", "1d90654e", "--", "compiler/src/"],
        ):
            diff_proc = run_cmd(["git", "-C", str(repo_root), *diff_args], env=env)
            assert diff_proc.returncode == 0, diff_proc.stderr
            for line in diff_proc.stdout.splitlines():
                if not line.strip():
                    continue
                status, path = line.split("\t", 1)
                if status == "M":
                    assert path in expected_group_files, (
                        f"unlisted modified upstream file in compiler/src/: {path}"
                    )
                elif status == "A":
                    assert any(
                        path == a or path.startswith(a + "/") for a in additive_set
                    ), f"unlisted added file in compiler/src/: {path}"
                else:
                    pytest.fail(
                        f"unexpected git diff status {status!r} in compiler/src/: {path}"
                    )
        untracked_proc = run_cmd(
            ["git", "-C", str(repo_root), "status", "--porcelain", "--untracked-files=all", "--", "compiler/src/"],
            env=env,
        )
        assert untracked_proc.returncode == 0, untracked_proc.stderr
        for line in untracked_proc.stdout.splitlines():
            if not line.strip():
                continue
            code = line[:2]
            path = line[3:]
            if code == "??":
                assert any(
                    path == a or path.startswith(a + "/") for a in additive_set
                ), f"unlisted untracked file in compiler/src/: {path}"


def test_f1_test_paths_list_every_changed_compiler_test(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    # Leaner's own compiler tests reach the versioned trees, and so CI, only through `test_paths`
    # (scripts/build-version.sh copies them): a test added or changed under compiler/tests/ that is not listed
    # there runs in-tree only.
    manifest = json.loads((repo_root / "patches" / "manifest.json").read_text(encoding="utf-8"))
    listed = {entry if isinstance(entry, str) else entry["path"] for entry in manifest.get("test_paths", [])}
    for path in listed:
        assert path.startswith("compiler/tests/"), path
        assert (repo_root / path).is_file(), f"missing test path: {path}"
    for entry in manifest.get("test_paths", []):
        if isinstance(entry, dict) and "from" in entry:
            assert (repo_root / entry["from"]).is_file(), f"missing test source: {entry['from']}"
    env = hermetic_env.clean_env()
    probe = run_cmd(["git", "-C", str(repo_root), "cat-file", "-e", "1d90654e^{commit}"], env=env)
    strict_or_skip(request.config, probe.returncode == 0, "base upstream commit 1d90654e not in git history")
    changed = run_cmd(
        ["git", "-C", str(repo_root), "diff", "--name-only", "--no-renames", "--diff-filter=AM", "1d90654e",
         "--", "compiler/tests/"],
        env=env,
    )
    assert changed.returncode == 0, changed.stderr
    untracked = run_cmd(
        ["git", "-C", str(repo_root), "ls-files", "--others", "--exclude-standard", "--", "compiler/tests/"],
        env=env,
    )
    assert untracked.returncode == 0, untracked.stderr
    unlisted = sorted(set(changed.stdout.split() + untracked.stdout.split()) - listed)
    assert not unlisted, f"compiler tests missing from test_paths in patches/manifest.json: {unlisted}"


def test_f1_patches_reject_corrupted_upstream_file(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    manifest_path = repo_root / "patches" / "manifest.json"
    strict_or_skip(
        request.config, manifest_path.is_file(), "patches/manifest.json missing (M2)"
    )
    env = hermetic_env.clean_env()
    probe = run_cmd(
        ["git", "-C", str(repo_root), "cat-file", "-e", "1d90654e:compiler/src/initialize/init.cpp"],
        env=env,
    )
    strict_or_skip(
        request.config,
        probe.returncode == 0,
        "base upstream commit 1d90654e not present (shallow clone)",
    )

    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    g1 = next(g for g in manifest["groups"] if g["id"] == "G1")
    work = tmp_path / "corrupt_g1"
    work.mkdir()
    for rel in g1["files"]:
        show = subprocess.run(
            ["git", "-C", str(repo_root), "show", f"1d90654e:compiler/{rel}"],
            capture_output=True,
            env=env,
            check=True,
        )
        dest = work / rel
        dest.parent.mkdir(parents=True, exist_ok=True)
        dest.write_bytes(show.stdout)

    (work / "src" / "initialize" / "init.cpp").write_text(
        "// intentionally corrupted upstream context\n", encoding="utf-8"
    )
    run_cmd(["git", "init", "-q"], cwd=work, env=env)
    check = run_cmd(
        ["git", "apply", "--check", str(repo_root / "patches" / g1["patch"])],
        cwd=work,
        env=env,
    )
    assert check.returncode != 0


def test_f1_lean_versions_rejects_below_min_and_duplicates(
    repo_root: Path, request: pytest.FixtureRequest
) -> None:
    registry_path = repo_root / "lean-versions.json"
    strict_or_skip(
        request.config, registry_path.is_file(), "lean-versions.json missing (M3)"
    )
    data = json.loads(registry_path.read_text(encoding="utf-8"))
    min_ver = normalize_toolchain_str(data["min_version"])
    assert min_ver == "v4.33.0"
    norm = [normalize_toolchain_str(v) for v in data["versions"]]
    assert len(norm) == len(set(norm)), f"duplicate versions in lean-versions.json: {norm}"
    min_key = version_sort_key(min_ver)
    for ver in norm:
        assert version_sort_key(ver) >= min_key


def test_f1_compat_header_rc_macro_branches_distinctly_on_433_vs_434(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    compat_hdr = repo_root / "compiler" / "src" / "runtime" / "turbo_compat.h"
    strict_or_skip(
        request.config, compat_hdr.is_file(), "turbo_compat.h missing (M2)"
    )
    env = hermetic_env.clean_env()
    cc = _find_c_compiler(env)
    strict_or_skip(request.config, cc is not None, "no C compiler available on host")
    assert cc is not None

    # Case 4.33: lean_internal_{get,set}_rc intentionally NOT declared -> must use o->m_rc
    inc_33 = tmp_path / "inc33" / "lean"
    inc_33.mkdir(parents=True)
    (inc_33 / "lean.h").write_text(
        "#pragma once\ntypedef struct { int m_rc; } lean_object;\n",
        encoding="utf-8",
    )
    # Case 4.34: m_rc renamed to m_rc_hidden -> must use lean_internal_{get,set}_rc
    inc_34 = tmp_path / "inc34" / "lean"
    inc_34.mkdir(parents=True)
    (inc_34 / "lean.h").write_text(
        "#pragma once\n"
        "typedef struct { int m_rc_hidden; } lean_object;\n"
        "static inline int lean_internal_get_rc(lean_object * o) { return o->m_rc_hidden; }\n"
        "static inline void lean_internal_set_rc(lean_object * o, int rc) { o->m_rc_hidden = rc; }\n",
        encoding="utf-8",
    )
    main_c = tmp_path / "branch.c"
    main_c.write_text(
        '#include <stdio.h>\n'
        '#include "turbo_compat.h"\n'
        "int main(void) {\n"
        "  lean_object obj = {0};\n"
        "  lean_turbo_set_rc(&obj, 77);\n"
        '  printf("rc=%d\\n", lean_turbo_get_rc(&obj));\n'
        "  return 0;\n"
        "}\n",
        encoding="utf-8",
    )

    for minor, inc in ((33, tmp_path / "inc33"), (34, tmp_path / "inc34")):
        out_bin = tmp_path / f"bin_{minor}"
        c = run_cmd(
            [
                cc,
                "-DLEAN_VERSION_MAJOR=4",
                f"-DLEAN_VERSION_MINOR={minor}",
                "-DLEAN_VERSION_PATCH=0",
                "-I",
                str(inc),
                "-I",
                str(compat_hdr.parent),
                str(main_c),
                "-o",
                str(out_bin),
            ],
            env=env,
        )
        assert c.returncode == 0, c.stderr
        r = run_cmd([str(out_bin)], env=env)
        assert r.returncode == 0
        assert r.stdout.strip() == "rc=77"


def test_f1_compat_lean_native_tactics_flag_matches_version(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    compat_lean = repo_root / "compiler" / "src" / "Lean" / "Turbo" / "Compat.lean"
    strict_or_skip(request.config, compat_lean.is_file(), "Compat.lean missing (M2)")
    strict_or_skip(request.config, bool(real_toolchains), "no real toolchains discovered")
    snippet = (
        "import Lean.Turbo.Compat\n"
        '#eval IO.println s!"{Lean.Turbo.Compat.leanVersionCore}:{Lean.Turbo.Compat.nativeTacticsSupported}"\n'
    )
    env = hermetic_env.clean_env()
    for tc in real_toolchains:
        proc = run_cmd([str(tc.lean), "--stdin"], env=env, input_text=snippet)
        assert proc.returncode == 0, proc.stdout + proc.stderr
        bare = tc.version[1:] if tc.version.startswith("v") else tc.version
        expected_flag = "true" if bare == "4.35.0" else "false"
        assert proc.stdout.strip() == f"{bare}:{expected_flag}"


# ---------------------------------------------------------------------------
# F2: Build Contract & IR ABI Negative/Boundary Cases (6 tests)
# ---------------------------------------------------------------------------


def test_f2_check_ir_abi_detects_changed_ir_signature(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    base = _make_mock_abi_lean(tmp_path / "base_lean", ["ir Lean.Elab.foo\t@&obj -> obj"])
    head = _make_mock_abi_lean(tmp_path / "head_lean", ["ir Lean.Elab.foo\town:obj -> usize"])
    proc = run_cmd(
        [
            sys.executable,
            str(repo_root / "scripts" / "check-ir-abi.py"),
            "--base",
            str(base),
            "--head",
            str(head),
        ],
        env=hermetic_env.clean_env(),
    )
    assert proc.returncode == 1
    assert "1 changed" in proc.stdout
    assert "Lean.Elab.foo" in proc.stdout


def test_f2_check_ir_abi_detects_changed_ctor_and_internal_whitelist(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    base = _make_mock_abi_lean(
        tmp_path / "base_lean",
        ["ctor Lean.Meta.SynthInstance.Context\t8 111", "ctor Foo.Bar\t1 999"],
    )
    head = _make_mock_abi_lean(
        tmp_path / "head_lean",
        ["ctor Lean.Meta.SynthInstance.Context\t9 222", "ctor Foo.Bar\t1 888"],
    )
    script = repo_root / "scripts" / "check-ir-abi.py"
    env = hermetic_env.clean_env()

    fail = run_cmd(
        [sys.executable, str(script), "--base", str(base), "--head", str(head)],
        env=env,
    )
    assert fail.returncode == 1
    assert "2 changed" in fail.stdout

    ok = run_cmd(
        [
            sys.executable,
            str(script),
            "--base",
            str(base),
            "--head",
            str(head),
            "--internal",
            "Lean.Meta.SynthInstance.Context",
            "--internal",
            "Foo.Bar",
        ],
        env=env,
    )
    assert ok.returncode == 0, ok.stdout + ok.stderr
    assert "0 changed" in ok.stdout


def test_f2_check_ir_abi_reports_removed_decls_and_fails_on_broken_lean(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    script = repo_root / "scripts" / "check-ir-abi.py"
    env = hermetic_env.clean_env()

    base = _make_mock_abi_lean(tmp_path / "base_lean", ["ir Keep.a\t@&obj -> obj", "ir Old.decl\t@&obj -> obj"])
    head_removed = _make_mock_abi_lean(tmp_path / "head_removed", ["ir Keep.a\t@&obj -> obj"])
    rem = run_cmd(
        [sys.executable, str(script), "--base", str(base), "--head", str(head_removed)],
        env=env,
    )
    assert rem.returncode == 0
    assert "1 removed" in rem.stdout
    assert "removed: ir Old.decl" in rem.stdout

    broken_head = _make_mock_abi_lean(tmp_path / "broken_head", [], exit_code=1)
    brk = run_cmd(
        [sys.executable, str(script), "--base", str(base), "--head", str(broken_head)],
        env=env,
    )
    assert brk.returncode != 0


def test_f2_build_sh_rejects_invalid_jobs_lto_and_missing_pgo(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    stub_bin = tmp_path / "stub_bin"
    stub_bin.mkdir(parents=True, exist_ok=True)
    stub_brew = stub_bin / "brew"
    stub_brew.write_text("#!/bin/sh\nprintf '%s\\n' '/nonexistent'\n", encoding="utf-8")
    stub_brew.chmod(0o755)
    build_sh = str(repo_root / "scripts" / "build.sh")
    cases = [
        {"JOBS": "0"},
        {"JOBS": "abc"},
        {"LEANER_LTO": "bogus"},
        {"LEANER_PGO_PROFILE": "/nonexistent/profile.profdata"},
        {"LEANER_PGO": "/nonexistent/lean.proftext.gz"},
    ]
    for extra in cases:
        proc = run_cmd(
            ["bash", build_sh],
            cwd=repo_root,
            env=hermetic_env.clean_env(extra, path_prefix=[stub_bin]),
        )
        assert proc.returncode == 2, f"expected exit 2 for {extra}, got {proc.returncode}"
        assert proc.stderr.strip()


def test_f2_build_sh_probes_the_compiler_its_build_directory_uses(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    # A build directory configured with clang keeps clang in its CMake cache, whatever CC says later. The ThinLTO
    # probe ran `${CC:-cc}`: built again without CC exported, gcc failed the probe and the build went on without
    # ThinLTO, with only a message saying the toolchain could not link it.
    tool = tmp_path / "tool"
    (tool / "scripts").mkdir(parents=True)
    for script in ("build.sh", "pgo-flags.sh"):
        shutil.copy(repo_root / "scripts" / script, tool / "scripts" / script)
    stub_bin = tmp_path / "stub_bin"
    stub_bin.mkdir()
    args_file = tmp_path / "cmake-args"
    stubs = {
        "brew": "#!/bin/sh\nprintf '%s\\n' /nonexistent\n",
        # A compiler that links ThinLTO objects: it writes the output it is asked for.
        "lto-cc": '#!/bin/sh\nwhile [ $# -gt 0 ]; do [ "$1" = -o ] && : > "$2"; shift; done\n',
        "cc": "#!/bin/sh\nexit 1\n",
        "lld": "#!/bin/sh\nexit 0\n",
        "cmake": f'#!/bin/sh\nprintf "%s\\n" "$@" > "{args_file}"\n',
        "make": "#!/bin/sh\nexit 0\n",
    }
    for name, text in stubs.items():
        (stub_bin / name).write_text(text, encoding="utf-8")
        (stub_bin / name).chmod(0o755)
    cache = tool / "compiler" / "build" / "release" / "CMakeCache.txt"
    cache.parent.mkdir(parents=True)
    cache.write_text(f"CMAKE_C_COMPILER:FILEPATH={stub_bin / 'lto-cc'}\n", encoding="utf-8")
    env = hermetic_env.clean_env({"CC": None, "CXX": None, "LEANER_LTO": None, "LEANER_PGO_PROFILE": None,
                                  "CMAKE": None}, path_prefix=[stub_bin])
    proc = run_cmd(["bash", str(tool / "scripts" / "build.sh")], cwd=tool, env=env)
    assert proc.returncode == 0, proc.stderr
    assert "-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=-flto=thin" in args_file.read_text().splitlines(), proc.stderr
    # A directory not configured yet builds with CC, or `cc`, which cannot link ThinLTO here.
    cache.unlink()
    proc = run_cmd(["bash", str(tool / "scripts" / "build.sh")], cwd=tool, env=env)
    assert proc.returncode == 0, proc.stderr
    assert "-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=" in args_file.read_text().splitlines(), proc.stderr
    assert "cannot link with ThinLTO" in proc.stderr


def test_f2_build_sh_applies_the_pgo_profile_by_default_and_off_removes_it(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    # Profile-guided optimization is the default build (S61). The repository's text profile is converted by the
    # compiler's own llvm-profdata, with the placeholder of the static C++ functions' files replaced by the tree's
    # `src`, and reaches the C++ runtime and kernel, the runtime's C and Lean's generated C. `LEANER_PGO=off` has to
    # give the C flags again, empty: the CMake cache keeps an earlier configuration's flags that are not given.
    tool = tmp_path / "tool"
    (tool / "scripts").mkdir(parents=True)
    for script in ("build.sh", "pgo-flags.sh"):
        shutil.copy(repo_root / "scripts" / script, tool / "scripts" / script)
    (tool / "compiler" / "src").mkdir(parents=True)
    (tool / "profiles" / "pgo").mkdir(parents=True)
    with gzip.open(tool / "profiles" / "pgo" / "lean.proftext.gz", "wt", encoding="utf-8") as stream:
        stream.write("# IR level Instrumentation Flag\n:ir\n@LEANER_SRC@/runtime/object.cpp;_ZL3delv\n"
                     "# Func Hash:\n1\n# Num Counters:\n1\n# Counter Values:\n7\n")
    stub_bin = tmp_path / "stub_bin"
    stub_bin.mkdir()
    args_file = tmp_path / "cmake-args"
    compiler = ('#!/bin/sh\n[ "$1" = --version ] && { echo "clang version 18.1.3 (stub)"; exit 0; }\n'
                'while [ $# -gt 0 ]; do [ "$1" = -o ] && : > "$2"; shift; done\n')
    stubs = {
        "brew": "#!/bin/sh\nprintf '%s\\n' /nonexistent\n",
        "clang": compiler,
        "clang++": compiler,
        "lld": "#!/bin/sh\nexit 0\n",
        # `llvm-profdata merge -o OUT IN`, next to the compiler: a copy stands for the conversion.
        "llvm-profdata": '#!/bin/sh\n[ "$1" = merge ] && [ "$2" = -o ] && cp "$4" "$3"\n',
        "cmake": f'#!/bin/sh\nprintf "%s\\n" "$@" > "{args_file}"\n',
        "make": "#!/bin/sh\nexit 0\n",
    }
    for name, text in stubs.items():
        (stub_bin / name).write_text(text, encoding="utf-8")
        (stub_bin / name).chmod(0o755)
    env = hermetic_env.clean_env({"CC": str(stub_bin / "clang"), "CXX": str(stub_bin / "clang++"), "CMAKE": None},
                                 path_prefix=[stub_bin])
    build = ["bash", str(tool / "scripts" / "build.sh")]

    def configured() -> list[str]:
        return args_file.read_text(encoding="utf-8").splitlines()

    proc = run_cmd(build, cwd=tool, env=env)
    assert proc.returncode == 0, proc.stderr
    pgo = tool / "compiler" / "build" / "release" / "pgo"
    [converted] = pgo.glob("*.profdata")
    flags = f"-fprofile-use={converted} -Wno-backend-plugin"
    assert f"-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=-flto=thin {flags}" in configured(), configured()
    assert f"-DSTAGE1_CMAKE_C_FLAGS=-flto=thin {flags}" in configured(), configured()
    assert "-DSTAGE1_LEANER_HOT_LTO_FLAGS=-flto=thin" in configured(), configured()
    assert f"-DSTAGE1_LEANC_OPTS={flags}" in configured(), configured()
    source = (tool / "compiler" / "src").resolve()
    assert f"\n{source}/runtime/object.cpp;_ZL3delv\n" in converted.read_text(encoding="utf-8")
    proc = run_cmd(build, cwd=tool, env={**env, "LEANER_PGO": "off"})
    assert proc.returncode == 0, proc.stderr
    assert not [arg for arg in configured() if "-fprofile-use" in arg], configured()
    assert "-DSTAGE1_CMAKE_C_FLAGS=-flto=thin" in configured() and "-DSTAGE1_LEANC_OPTS=" in configured(), configured()
    # A converter that fails, or a profile that is missing: the build goes on without one and says so.
    (stub_bin / "llvm-profdata").write_text("#!/bin/sh\nexit 1\n", encoding="utf-8")
    proc = run_cmd(build, cwd=tool, env=env)
    assert proc.returncode == 0, proc.stderr
    assert "could not convert" in proc.stderr and "building without a profile" in proc.stderr, proc.stderr
    assert not [arg for arg in configured() if "-fprofile-use" in arg], configured()
    (tool / "profiles" / "pgo" / "lean.proftext.gz").unlink()
    proc = run_cmd(build, cwd=tool, env=env)
    assert proc.returncode == 0, proc.stderr
    assert "no profile at" in proc.stderr, proc.stderr
    assert not [arg for arg in configured() if "-fprofile-use" in arg], configured()


def test_f2_a_new_profile_gives_new_flags_so_that_a_configured_build_compiles_with_it(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    # B366: the converted profile always had one name, `pgo/lean.profdata`, so a new profile gave the build the flags
    # it had, and a configured build directory compiled again only the files that had changed. Its ThinLTO link of
    # the C++ then met objects compiled with two profiles and failed ("linking module flags 'ProfileSummary': IDs have
    # conflicting values"): `build.sh` and `build-version.sh` failed so after the committed profile was trained
    # again. A profile is now named by its contents, so the flags change with it and CMake compiles again what they
    # reach; the same profile keeps its file, its time and the flags, and an earlier profile's file goes.
    tool = tmp_path / "tool"
    (tool / "scripts").mkdir(parents=True)
    for script in ("build.sh", "pgo-flags.sh"):
        shutil.copy(repo_root / "scripts" / script, tool / "scripts" / script)
    (tool / "compiler" / "src").mkdir(parents=True)
    (tool / "profiles" / "pgo").mkdir(parents=True)

    def train(count: int) -> None:
        with gzip.open(tool / "profiles" / "pgo" / "lean.proftext.gz", "wt", encoding="utf-8") as stream:
            stream.write("# IR level Instrumentation Flag\n:ir\n@LEANER_SRC@/runtime/object.cpp;_ZL3delv\n"
                         f"# Func Hash:\n1\n# Num Counters:\n1\n# Counter Values:\n{count}\n")

    stub_bin = tmp_path / "stub_bin"
    stub_bin.mkdir()
    args_file = tmp_path / "cmake-args"
    compiler = ('#!/bin/sh\n[ "$1" = --version ] && { echo "clang version 18.1.3 (stub)"; exit 0; }\n'
                'while [ $# -gt 0 ]; do [ "$1" = -o ] && : > "$2"; shift; done\n')
    stubs = {
        "brew": "#!/bin/sh\nprintf '%s\\n' /nonexistent\n",
        "clang": compiler,
        "clang++": compiler,
        "lld": "#!/bin/sh\nexit 0\n",
        "llvm-profdata": '#!/bin/sh\n[ "$1" = merge ] && [ "$2" = -o ] && cp "$4" "$3"\n',
        "cmake": f'#!/bin/sh\nprintf "%s\\n" "$@" > "{args_file}"\n',
        "make": "#!/bin/sh\nexit 0\n",
    }
    for name, text in stubs.items():
        (stub_bin / name).write_text(text, encoding="utf-8")
        (stub_bin / name).chmod(0o755)
    env = hermetic_env.clean_env({"CC": str(stub_bin / "clang"), "CXX": str(stub_bin / "clang++"), "CMAKE": None,
                                  "LEANER_PGO": None, "LEANER_LTO": None}, path_prefix=[stub_bin])
    pgo = tool / "compiler" / "build" / "release" / "pgo"

    def build() -> list[str]:
        proc = run_cmd(["bash", str(tool / "scripts" / "build.sh")], cwd=tool, env=env)
        assert proc.returncode == 0, proc.stderr
        configured = args_file.read_text(encoding="utf-8").splitlines()
        return [arg for arg in configured if "-fprofile-use=" in arg]

    train(7)
    first = build()
    [converted] = pgo.glob("*.profdata")
    assert len(first) == 3 and all(f"-fprofile-use={converted} " in arg for arg in first), first
    written = converted.stat().st_mtime_ns
    assert build() == first
    assert converted.stat().st_mtime_ns == written, "an unchanged profile was written again"
    train(8)
    second = build()
    assert second != first, "a new profile gave the flags of the old one"
    [converted] = pgo.glob("*.profdata")
    assert all(f"-fprofile-use={converted} " in arg for arg in second), second
    assert "\n8\n" in converted.read_text(encoding="utf-8")
    train(7)
    assert build() == first


def test_f2_build_sh_gives_the_c_flags_again_when_lto_returns_to_the_default(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    # B285: `LEANER_LTO=thin` gives Lean's generated C `-flto=thin` through STAGE1_CMAKE_C_FLAGS and
    # STAGE1_LEANC_OPTS. Built again by default (or with `off`), the script gave only the C++ flags, and the CMake
    # cache kept the C ones: the C stayed ThinLTO bitcode, and its link stayed long, until the build directory was
    # deleted. Each configuration has to give every flag it decides, empty or not.
    tool = tmp_path / "tool"
    (tool / "scripts").mkdir(parents=True)
    for script in ("build.sh", "pgo-flags.sh"):
        if (repo_root / "scripts" / script).exists():
            shutil.copy(repo_root / "scripts" / script, tool / "scripts" / script)
    (tool / "compiler").mkdir()
    stub_bin = tmp_path / "stub_bin"
    stub_bin.mkdir()
    args_file = tmp_path / "cmake-args"
    stubs = {
        "brew": "#!/bin/sh\nprintf '%s\\n' /nonexistent\n",
        "cc": '#!/bin/sh\nwhile [ $# -gt 0 ]; do [ "$1" = -o ] && : > "$2"; shift; done\n',
        "lld": "#!/bin/sh\nexit 0\n",
        "cmake": f'#!/bin/sh\nprintf "%s\\n" "$@" > "{args_file}"\n',
        "make": "#!/bin/sh\nexit 0\n",
    }
    for name, text in stubs.items():
        (stub_bin / name).write_text(text, encoding="utf-8")
        (stub_bin / name).chmod(0o755)
    env = hermetic_env.clean_env({"CC": str(stub_bin / "cc"), "CXX": str(stub_bin / "cc"), "CMAKE": None,
                                  "LEANER_PGO": "off"}, path_prefix=[stub_bin])
    build = ["bash", str(tool / "scripts" / "build.sh")]
    for lto, cxx, c, leanc in (
        ("thin", "-flto=thin", "-flto=thin", "-flto=thin"),
        ("thin-hot", "-flto=thin", "-flto=thin", ""),
        ("thin-cxx", "-flto=thin", "-flto=thin", ""),
        ("off", "", "", ""),
    ):
        proc = run_cmd(build, cwd=tool, env={**env, "LEANER_LTO": lto})
        assert proc.returncode == 0, proc.stderr
        configured = args_file.read_text(encoding="utf-8").splitlines()
        assert f"-DSTAGE1_LEAN_EXTRA_CXX_FLAGS={cxx}" in configured, (lto, configured)
        assert f"-DSTAGE1_CMAKE_C_FLAGS={c}" in configured, (lto, configured)
        assert f"-DSTAGE1_LEANC_OPTS={leanc}" in configured, (lto, configured)


def test_f2_resident_worker_links_like_leans_own_executables(repo_root: Path) -> None:
    # Lean's own executables link with `LEANC_OPTS`, which carries a profiling or LTO build's flags
    # (scripts/build-pgo.py sets STAGE1_LEANC_OPTS). The Lake resident worker linked without them, so the
    # instrumented build of build-pgo.py failed: its libleancpp.a needs the profile runtime
    # (`undefined symbol: __llvm_profile_instrument_target`).
    text = (repo_root / "compiler" / "src" / "CMakeLists.txt").read_text(encoding="utf-8")
    rule = text[text.index('build-worker.py"'):]
    rule = rule[: rule.index("VERBATIM")]
    assert re.search(r'"--linker-flags=[^"]*\$\{LEANC_OPTS\}', rule), rule


def test_f2_runtime_c_is_compiled_like_its_cxx_for_leanshared(repo_root: Path) -> None:
    # On Linux the runtime goes into libleanshared.so, so its C++ is compiled with `-fPIC -ftls-model=initial-exec`.
    # Its C (runtime/turbo.c) was compiled as the compiler's default position-independent executable code. With
    # LEANER_LTO=thin, ThinLTO imported turbo.c's functions into interrupt.cpp's module with that PIE flag, its
    # initial-exec thread-locals became local-exec, and the link of libleanshared.so failed
    # (`relocation R_X86_64_TPOFF32 against lean::g_rec_depth cannot be used with -shared`).
    src = repo_root / "compiler" / "src"
    runtime = (src / "runtime" / "CMakeLists.txt").read_text(encoding="utf-8")
    objs = runtime[runtime.index("RUNTIME_OBJS"):]
    objs = objs[: objs.index(")")]
    assert re.search(r"^\s*\w+\.c\s*$", objs, re.M), "the runtime has no C source any more; drop this test"
    text = (src / "CMakeLists.txt").read_text(encoding="utf-8")
    linux = text[text.index('if(CMAKE_SYSTEM_NAME MATCHES "Linux")\n  if(BSYMBOLIC)'):]
    linux = linux[: linux.index('elseif(CMAKE_SYSTEM_NAME MATCHES "Darwin")')]
    cxx = re.search(r'string\(APPEND CMAKE_CXX_FLAGS "([^"]*)"\)', linux)
    c = re.search(r'string\(APPEND CMAKE_C_FLAGS "([^"]*)"\)', linux)
    assert cxx and "-fPIC" in cxx.group(1), linux
    assert c is not None, "the runtime's C gets no Linux flags"
    assert set(cxx.group(1).split()) <= set(c.group(1).split()), (cxx.group(1), c.group(1))


# A stand-in for configuring a stage1 build as upstream's tests/CMakeLists.txt does: it writes the script the tests
# run through into the source tree, naming the binaries of the build directory being configured.
_CONFIGURE_TESTS = """
write_test_env() {{
  printf "export  STAGE='1' BUILD_DIR='%s' PATH='%s/bin':\\"\\$PATH\\"\\n" "$2" "$2" > "$1/with_stage1_test_env.sh"
  printf '%s\\n' "$2" >> "{log}"
}}
"""


def test_f2_build_pgo_leaves_the_normal_builds_tests_alone(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    # CMake writes `tests/with_stage1_test_env.sh` into the source tree for the build directory configured last.
    # build-pgo.py configures two more from the normal build's source, and the normal build's upstream tests
    # then ran the optimized build's `lean` (or, after a failed build, a `lean` that does not exist).
    source = tmp_path / "compiler"
    (source / "tests").mkdir(parents=True)
    env_script = source / "tests" / "with_stage1_test_env.sh"
    normal = "export  STAGE='1' BUILD_DIR='/normal/build/release/stage1'\n"
    env_script.write_text(normal, encoding="utf-8")
    stub_bin = tmp_path / "stub_bin"
    stub_bin.mkdir()
    log = tmp_path / "configured"
    lean = (
        "#!/usr/bin/env python3\n"
        "import json, os, sys\n"
        "if sys.argv[1:] == ['--version']:\n"
        "    print('Lean (version 4.35.0, stub)'); sys.exit()\n"
        "profile = os.environ['LLVM_PROFILE_FILE'].replace('%m', 'm').replace('%p', str(os.getpid()))\n"
        "open(profile, 'w').write('profile')\n"
        "for line in sys.stdin:\n"
        "    print(json.dumps({'id': json.loads(line)['id'], 'ok': True}))\n"
    )
    stubs = {
        # `cmake --preset release -B DIR ...`, run in the source directory
        "cmake": "#!/bin/bash\n" + _CONFIGURE_TESTS.format(log=log) + (
            'while [ $# -gt 0 ]; do [ "$1" = -B ] && dir=$2; shift; done\n'
            'mkdir -p "$dir/stage1/bin"\n'
            f'cp "{stub_bin}/lean.py" "$dir/stage1/bin/lean"\n'
            'write_test_env "$PWD/tests" "$dir/stage1"\n'
        ),
        "make": "#!/bin/sh\nexit 0\n",
        "cc": "#!/bin/sh\necho 'clang version 18 (stub)'\n",
        "profdata": '#!/bin/sh\n[ "$1" = merge ] && : > "$3"\nexit 0\n',
        "lean.py": lean,
    }
    for name, text in stubs.items():
        (stub_bin / name).write_text(text, encoding="utf-8")
        (stub_bin / name).chmod(0o755)
    train = tmp_path / "train.jsonl"
    train.write_text(json.dumps({"id": "a", "cmd": "theorem a : True := trivial", "target": "a",
                                 "statement": "True"}) + "\n", encoding="utf-8")
    proc = run_cmd(
        [sys.executable, str(repo_root / "scripts" / "build-pgo.py"), "--output", str(tmp_path / "pgo"),
         "--train", str(train), "--source", str(source), "--cmake", str(stub_bin / "cmake"),
         "--cc", str(stub_bin / "cc"), "--cxx", str(stub_bin / "cc"), "--profdata", str(stub_bin / "profdata")],
        env=hermetic_env.clean_env(path_prefix=[stub_bin]),
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    configured = log.read_text(encoding="utf-8").split()
    assert [Path(d).parent.parent.parent.name for d in configured] == ["instrumented", "optimized"], configured
    assert env_script.read_text(encoding="utf-8") == normal


def test_f2_build_pgo_writes_a_text_profile_that_names_no_local_path(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    # The repository's profile is `build-pgo.py --text-profile` (S61). Clang names a static function by its file as
    # the compiler was given it: a C++ file by its absolute path in the training tree, Lean's generated C by its path
    # from `src` into the training build directory, `leanc`'s main and the Lake worker by absolute paths in that
    # directory. Such names would match no other tree and would publish the training machine's paths: the source
    # directory becomes `@LEANER_SRC@/` (scripts/pgo-flags.sh puts the building tree's back), the generated C takes
    # the standard layout's path, functions of the training build's own files are left out, and call targets in them
    # renamed. `--profile-only` builds no optimized compiler.
    base = tmp_path.resolve()
    source = base / "compiler"
    (source / "tests").mkdir(parents=True)
    (source / "src").mkdir()
    out = base / "pgo"
    stage1 = out / "instrumented" / "build" / "release" / "stage1"
    temp = os.path.relpath(stage1 / "lib" / "temp", source / "src")
    text = base / "profile.proftext"
    text.write_text(
        "# IR level Instrumentation Flag\n:ir\n"
        f"{source}/src/runtime/object.cpp;_ZL3delv\n# Func Hash:\n1\n# Num Counters:\n1\n# Counter Values:\n7\n"
        "# Num Value Kinds:\n1\n# ValueKind = IPVK_IndirectCallTarget:\n0\n# NumValueSites:\n1\n2\n"
        f"{stage1}/libexec/leaner/lake/.lake-worker-x1/Worker.c;_init_l_w:3\nl_Lean_Meta_whnf:2\n\n"
        f"{temp}/Init/Core.c;_init_l_c\n# Func Hash:\n2\n# Num Counters:\n1\n# Counter Values:\n1\n\n"
        f"{stage1}/lib/lean/temp/Leanc.c;_init_l_main\n# Func Hash:\n3\n# Num Counters:\n1\n# Counter Values:\n1\n\n"
        "l_Lean_Meta_whnf\n# Func Hash:\n4\n# Num Counters:\n1\n# Counter Values:\n9\n\n",
        encoding="utf-8",
    )
    stub_bin = tmp_path / "stub_bin"
    stub_bin.mkdir()
    log = tmp_path / "configured"
    lean = (
        "#!/usr/bin/env python3\n"
        "import json, os, sys\n"
        "if sys.argv[1:] == ['--version']:\n"
        "    print('Lean (version 4.35.0, stub)'); sys.exit()\n"
        "profile = os.environ['LLVM_PROFILE_FILE'].replace('%m', 'm').replace('%p', str(os.getpid()))\n"
        "open(profile, 'w').write('profile')\n"
        "for line in sys.stdin:\n"
        "    print(json.dumps({'id': json.loads(line)['id'], 'ok': True}))\n"
    )
    stubs = {
        "cmake": "#!/bin/bash\n" + _CONFIGURE_TESTS.format(log=log) + (
            'while [ $# -gt 0 ]; do [ "$1" = -B ] && dir=$2; shift; done\n'
            'mkdir -p "$dir/stage1/bin"\n'
            f'cp "{stub_bin}/lean.py" "$dir/stage1/bin/lean"\n'
            'write_test_env "$PWD/tests" "$dir/stage1"\n'
        ),
        "make": "#!/bin/sh\nexit 0\n",
        "cc": "#!/bin/sh\necho 'clang version 18 (stub)'\n",
        # `merge -o OUT RAW...` and `show ...`; `merge --sparse --text -o - PROFILE` prints the text above.
        "profdata": f'#!/bin/sh\n[ "$2" = --sparse ] && exec cat "{text}"\n[ "$1" = merge ] && : > "$3"\nexit 0\n',
        "lean.py": lean,
    }
    for name, body in stubs.items():
        (stub_bin / name).write_text(body, encoding="utf-8")
        (stub_bin / name).chmod(0o755)
    train = tmp_path / "train.jsonl"
    train.write_text(json.dumps({"id": "a", "cmd": "theorem a : True := trivial", "target": "a",
                                 "statement": "True"}) + "\n", encoding="utf-8")
    profile = base / "lean.proftext.gz"
    proc = run_cmd(
        [sys.executable, str(repo_root / "scripts" / "build-pgo.py"), "--output", str(out), "--train", str(train),
         "--train", str(train), "--source", str(source), "--cmake", str(stub_bin / "cmake"),
         "--cc", str(stub_bin / "cc"), "--cxx", str(stub_bin / "cc"), "--profdata", str(stub_bin / "profdata"),
         "--profile-only", "--text-profile", str(profile)],
        env=hermetic_env.clean_env(path_prefix=[stub_bin]),
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    assert [Path(d).parent.parent.parent.name for d in log.read_text(encoding="utf-8").split()] == ["instrumented"]
    written = gzip.decompress(profile.read_bytes()).decode()
    assert written == (
        "# IR level Instrumentation Flag\n:ir\n"
        "@LEANER_SRC@/runtime/object.cpp;_ZL3delv\n# Func Hash:\n1\n# Num Counters:\n1\n# Counter Values:\n7\n"
        "# Num Value Kinds:\n1\n# ValueKind = IPVK_IndirectCallTarget:\n0\n# NumValueSites:\n1\n2\n"
        "@LEANER_BUILD@/Worker.c;_init_l_w:3\nl_Lean_Meta_whnf:2\n\n"
        "../build/release/stage1/lib/temp/Init/Core.c;_init_l_c\n# Func Hash:\n2\n# Num Counters:\n1\n"
        "# Counter Values:\n1\n\n"
        "l_Lean_Meta_whnf\n# Func Hash:\n4\n# Num Counters:\n1\n# Counter Values:\n9\n"
    ), written
    metadata = json.loads((out / "build.json").read_text(encoding="utf-8"))
    assert metadata["text_profile"]["functions"] == 3 and metadata["text_profile"]["left_out"] == 1, metadata
    assert metadata["training"]["interpreted"]["requests"] == 2, metadata


def test_f2_check_sh_upstream_runs_the_tests_with_the_stage_it_checks(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path
) -> None:
    # With two build directories configured from one source, upstream's tests run the binaries of the one
    # configured last, whatever LEANER_STAGE says: `check.sh upstream` configures the stage it checks again.
    source = tmp_path / "compiler"
    (source / "tests").mkdir(parents=True)
    (source / "src").mkdir()
    env_script = source / "tests" / "with_stage1_test_env.sh"
    stage = tmp_path / "build" / "release" / "stage1"
    other = tmp_path / "pgo" / "build" / "release" / "stage1"
    for directory in (stage, other):
        (directory / "bin").mkdir(parents=True)
        (directory / "bin" / "lean").write_text("#!/bin/sh\nexit 0\n", encoding="utf-8")
        (directory / "bin" / "lean").chmod(0o755)
    stub_bin = tmp_path / "stub_bin"
    stub_bin.mkdir()
    log = tmp_path / "configured"
    seen = tmp_path / "tested-with"
    stubs = {
        # `cmake STAGE`: configures an existing build directory again
        "cmake": "#!/bin/bash\n" + _CONFIGURE_TESTS.format(log=log) + f'write_test_env "{source}/tests" "$1"\n',
        # `make -C STAGE test`: records the build the tests would run
        "make": f"#!/bin/sh\nsed -n \"s/.*BUILD_DIR='\\([^']*\\)'.*/\\1/p\" \"{env_script}\" > \"{seen}\"\n",
    }
    for name, text in stubs.items():
        (stub_bin / name).write_text(text, encoding="utf-8")
        (stub_bin / name).chmod(0o755)
    (stage / "CTestTestfile.cmake").write_text("", encoding="utf-8")
    (stage / "Makefile").write_text("", encoding="utf-8")
    (stage / "CMakeCache.txt").write_text(
        f"STAGE:UNINITIALIZED=1\nCMAKE_COMMAND:INTERNAL={stub_bin / 'cmake'}\n"
        f"CMAKE_HOME_DIRECTORY:INTERNAL={source / 'src'}\n", encoding="utf-8")
    env = hermetic_env.clean_env({"LEANER_STAGE": str(stage)}, path_prefix=[stub_bin])
    check = ["bash", str(repo_root / "scripts" / "check.sh"), "upstream"]
    env_script.write_text(f"export  STAGE='1' BUILD_DIR='{other}'\n", encoding="utf-8")
    proc = run_cmd(check, cwd=repo_root, env=env)
    assert proc.returncode == 0, proc.stdout + proc.stderr
    assert seen.read_text(encoding="utf-8").strip() == str(stage), proc.stderr
    # Already its own: not configured again.
    log.unlink()
    proc = run_cmd(check, cwd=repo_root, env=env)
    assert proc.returncode == 0, proc.stdout + proc.stderr
    assert seen.read_text(encoding="utf-8").strip() == str(stage)
    assert not log.exists()


def test_f2_build_version_rejects_unsupported_and_unknown_versions(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    bv = repo_root / "scripts" / "build-version.sh"
    strict_or_skip(
        request.config, bv.is_file(), "scripts/build-version.sh missing (M3)"
    )
    env = hermetic_env.clean_env()
    for args, expected_substr in (
        ([], "specify one or more"),
        (["v4.32.0"], "v4.33.0"),
        (["nightly-2026-01-01"], "unsupported or invalid"),
    ):
        proc = run_cmd(["bash", str(bv), *args], cwd=repo_root, env=env)
        assert proc.returncode == 2, (
            f"args={args!r}: expected exit 2, got {proc.returncode}: {proc.stderr}"
        )
        assert expected_substr in proc.stderr, (
            f"args={args!r}: expected {expected_substr!r} in {proc.stderr!r}"
        )


def test_f2_build_version_dry_run_refuses_a_patch_that_does_not_apply(
    repo_root: Path, hermetic_env: HermeticEnv, tmp_path: Path, request: pytest.FixtureRequest
) -> None:
    # `--dry-run` says whether every patch section applies to the upstream tag. It used to apply nothing and succeed,
    # so a patch that no longer applied passed it. Upstream's files come from a bare mirror of Lean's tags, as
    # build-version.sh keeps one in build/cache/lean4.git: this checkout's, or --lean4-mirror's.
    mirror = Path(request.config.getoption("--lean4-mirror") or repo_root / "build" / "cache" / "lean4.git")
    has_tag = mirror.is_dir() and subprocess.run(
        ["git", "-C", str(mirror), "rev-parse", "--verify", "--quiet", "refs/tags/v4.35.0^{commit}"],
        capture_output=True,
    ).returncode == 0
    strict_or_skip(request.config, has_tag, f"no Lean mirror with tag v4.35.0 at {mirror}")
    root = tmp_path / "repo"
    (root / "scripts").mkdir(parents=True)
    shutil.copy2(repo_root / "scripts" / "build-version.sh", root / "scripts")
    shutil.copy2(repo_root / "lean-versions.json", root)
    shutil.copytree(repo_root / "patches", root / "patches")
    manifest = json.loads((root / "patches" / "manifest.json").read_text(encoding="utf-8"))
    for rel in manifest["additive_paths"]:
        src, dst = repo_root / rel, root / rel
        if src.is_dir():
            shutil.copytree(src, dst, ignore=shutil.ignore_patterns("__pycache__", "*.pyc"))
        else:
            dst.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(src, dst)
    (root / "build" / "cache").mkdir(parents=True)
    (root / "build" / "cache" / "lean4.git").symlink_to(mirror.resolve())
    # The script looks for CMake before anything else; a dry run never runs it.
    env = hermetic_env.clean_env({"CMAKE": shutil.which("true") or "/usr/bin/true"})

    def dry_run() -> subprocess.CompletedProcess[str]:
        command = ["bash", str(root / "scripts" / "build-version.sh"), "--dry-run", "--skip-abi", "v4.35.0"]
        return run_cmd(command, cwd=root, env=env, timeout=300)

    clean = dry_run()
    assert clean.returncode == 0, clean.stdout + clean.stderr
    assert "apply to upstream v4.35.0 with --fuzz=0" in clean.stdout, clean.stdout

    # One context line of the first group's patch no longer matches upstream.
    patch = root / "patches" / manifest["groups"][0]["patch"]
    lines = patch.read_text(encoding="utf-8").split("\n")
    target = next(i for i, line in enumerate(lines) if line.startswith(" ") and line.strip())
    header = next(line for line in reversed(lines[:target]) if line.startswith("diff --git "))
    rel = header.split()[2].removeprefix("a/")
    lines[target] += " -- not upstream"
    patch.write_text("\n".join(lines), encoding="utf-8")
    broken = dry_run()
    assert broken.returncode != 0, broken.stdout + broken.stderr
    assert "do not apply to upstream v4.35.0" in broken.stderr, broken.stderr
    assert rel in broken.stderr, (rel, broken.stderr)


def test_f2_check_sh_rejects_bad_subcommands_and_missing_install_arg(
    repo_root: Path, hermetic_env: HermeticEnv
) -> None:
    check_sh = str(repo_root / "scripts" / "check.sh")
    env = hermetic_env.clean_env()
    for args in ([], ["bogus"], ["install"]):
        proc = run_cmd(["bash", check_sh, *args], cwd=repo_root, env=env)
        assert proc.returncode == 2
        assert "usage:" in proc.stderr


# ---------------------------------------------------------------------------
# F3: Dispatcher Boundary & Negative Cases (6 tests)
# ---------------------------------------------------------------------------


def _setup_dispatch_home(
    hermetic_env: HermeticEnv, versions: tuple[str, ...]
) -> Path:
    leaner_home = hermetic_env.home_dir / ".leaner"
    for ver in versions:
        make_fake_toolchain(leaner_home / "toolchains" / ver, ver)
    return leaner_home


def test_f3_dispatch_rejects_below_min_version_across_all_sources(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _setup_dispatch_home(hermetic_env, ("v4.35.0", "v4.32.0"))

    for args in (["+v4.32.0", "version"], ["+v4.33.0-rc1", "version"]):
        p = run_cmd(
            [str(dispatch), *args],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)}),
        )
        assert p.returncode == 2
        assert "v4.33.0" in p.stderr

    p_env = run_cmd(
        [str(dispatch), "version"],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env(
            {"LEANER_HOME": str(leaner_home), "LEANER_TOOLCHAIN": "4.32.9"}
        ),
    )
    assert p_env.returncode == 2
    assert "v4.33.0" in p_env.stderr

    write_lean_toolchain(hermetic_env.work_dir, "v4.32.0")
    p_file = run_cmd(
        [str(dispatch), "version"],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)}),
    )
    assert p_file.returncode == 2
    assert "v4.33.0" in p_file.stderr


def test_f3_dispatch_rejects_malformed_and_unsupported_channels(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _setup_dispatch_home(hermetic_env, ("v4.35.0",))

    bad_specs = [
        ("nightly-2026-01-01", "unsupported toolchain channel"),
        ("leanprover/lean4:nightly-2026-01-01", "unsupported toolchain channel"),
        ("pr-release-42", "unsupported toolchain channel"),
        ("v4.35", "malformed Lean toolchain"),
        ("v4.35.0.1", "malformed Lean toolchain"),
        ("   ", "empty toolchain specification"),
        ("", "empty toolchain specification"),
    ]
    for spec, expected_err in bad_specs:
        (hermetic_env.work_dir / "lean-toolchain").write_text(spec, encoding="utf-8")
        p = run_cmd(
            [str(dispatch), "version"],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)}),
        )
        assert p.returncode == 2, f"expected exit 2 for {spec!r}"
        assert expected_err in p.stderr, f"spec={spec!r}: {p.stderr}"

    (hermetic_env.work_dir / "lean-toolchain").unlink(missing_ok=True)
    for spec, expected_err in bad_specs[:-1]:
        p = run_cmd(
            [str(dispatch), "version"],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env(
                {"LEANER_HOME": str(leaner_home), "LEANER_TOOLCHAIN": spec}
            ),
        )
        assert p.returncode == 2, f"expected exit 2 for LEANER_TOOLCHAIN={spec!r}"
        assert expected_err in p.stderr, f"LEANER_TOOLCHAIN={spec!r}: {p.stderr}"

    bare_plus = run_cmd(
        [str(dispatch), "+", "version"],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)}),
    )
    assert bare_plus.returncode == 2
    assert "empty '+' toolchain override" in bare_plus.stderr


def test_f3_dispatch_rejects_uninstalled_version_without_fallback(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _setup_dispatch_home(hermetic_env, ("v4.33.0", "v4.35.0"))
    (leaner_home / "current").symlink_to(leaner_home / "toolchains" / "v4.35.0")

    for mode, extra, args in (
        ("plus", {}, ["+v4.34.0", "version"]),
        ("env", {"LEANER_TOOLCHAIN": "v4.34.0"}, ["version"]),
        ("file", {}, ["version"]),
    ):
        if mode == "file":
            write_lean_toolchain(hermetic_env.work_dir, "v4.34.0")
        p = run_cmd(
            [str(dispatch), *args],
            cwd=hermetic_env.work_dir,
            env=hermetic_env.clean_env({"LEANER_HOME": str(leaner_home), **extra}),
        )
        assert p.returncode == 2
        assert "v4.34.0" in p.stderr
        assert "v4.33.0" in p.stderr
        assert "v4.35.0" in p.stderr


def test_f3_dispatch_ignores_directory_named_lean_toolchain_and_handles_empty_home(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    (hermetic_env.work_dir / "lean-toolchain").mkdir()
    leaner_home = hermetic_env.home_dir / ".leaner"

    empty = run_cmd(
        [str(dispatch), "version"],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)}),
    )
    assert empty.returncode == 2
    assert "no Leaner toolchain installed" in empty.stderr

    _setup_dispatch_home(hermetic_env, ("v4.35.0",))
    (leaner_home / "toolchains" / "v4.35.0" / "bin" / "leaner").chmod(0o644)
    non_exec = run_cmd(
        [str(dispatch), "version"],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)}),
    )
    assert non_exec.returncode == 2
    assert "no Leaner toolchain installed" in non_exec.stderr


def test_f3_dispatch_and_find_binary_skip_old_current_symlink_consistently(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    monkeypatch: pytest.MonkeyPatch,
    request: pytest.FixtureRequest,
) -> None:
    from leaner import LeanerNotFound, find_binary

    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")

    # 1. current -> v4.32.0 with v4.35.0 present: both fall back to v4.35.0 and never run v4.32.0
    home_both = _setup_dispatch_home(hermetic_env, ("v4.32.0", "v4.35.0"))
    (home_both / "current").symlink_to(home_both / "toolchains" / "v4.32.0")
    monkeypatch.setenv("LEANER_HOME", str(home_both))
    env_both = hermetic_env.clean_env({"LEANER_HOME": str(home_both)})

    p_both = run_cmd([str(dispatch), "version"], cwd=hermetic_env.work_dir, env=env_both)
    assert p_both.returncode == 0, p_both.stderr
    assert "Lean 4.35.0" in p_both.stdout
    assert "4.32.0" not in p_both.stdout
    assert find_binary() == (home_both / "toolchains" / "v4.35.0" / "bin" / "lean").resolve()

    # 2. current -> v4.32.0 with no >= v4.33.0 toolchain: both fail cleanly
    home_old_only = hermetic_env.root / "old_only_home"
    make_fake_toolchain(home_old_only / "toolchains" / "v4.32.0", "v4.32.0")
    (home_old_only / "current").symlink_to(home_old_only / "toolchains" / "v4.32.0")
    monkeypatch.setenv("LEANER_HOME", str(home_old_only))
    env_old = hermetic_env.clean_env({"LEANER_HOME": str(home_old_only)})

    p_old = run_cmd([str(dispatch), "version"], cwd=hermetic_env.work_dir, env=env_old)
    assert p_old.returncode == 2
    assert p_old.stdout == ""
    assert "no Leaner toolchain installed" in p_old.stderr
    with pytest.raises(LeanerNotFound):
        find_binary()


def test_f3_dispatch_broken_current_symlink_falls_back_to_highest_valid_semver(
    repo_root: Path, hermetic_env: HermeticEnv, request: pytest.FixtureRequest
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _setup_dispatch_home(
        hermetic_env,
        ("v4.32.0", "v4.33.0", "v4.34.0-rc.2", "v4.34.0-rc.10", "v4.34.0"),
    )
    (leaner_home / "current").symlink_to(leaner_home / "toolchains" / "nonexistent")
    env = hermetic_env.clean_env({"LEANER_HOME": str(leaner_home)})

    proc = run_cmd([str(dispatch), "version"], cwd=hermetic_env.work_dir, env=env)
    assert proc.returncode == 0, proc.stderr
    assert "Lean 4.34.0" in proc.stdout

    shutil.rmtree(leaner_home / "toolchains" / "v4.34.0")
    proc_rc = run_cmd([str(dispatch), "version"], cwd=hermetic_env.work_dir, env=env)
    assert proc_rc.returncode == 0, proc_rc.stderr
    assert "Lean 4.34.0-rc.10" in proc_rc.stdout


def test_f3_dispatch_whitespace_crlf_zero_padded_and_arg_forwarding(
    repo_root: Path,
    hermetic_env: HermeticEnv,
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    dispatch = repo_root / "scripts" / "leaner-dispatch"
    strict_or_skip(request.config, dispatch.is_file(), "scripts/leaner-dispatch missing (M4)")
    leaner_home = _setup_dispatch_home(hermetic_env, ("v4.34.0",))
    (hermetic_env.work_dir / "lean-toolchain").write_bytes(
        b"  \tleanprover/lean4:04.34.00\r\n"
    )
    write_lean_file(hermetic_env.work_dir / "file with spaces.lean", "valid")
    argv_log = tmp_path / "argv.json"

    proc = run_cmd(
        [str(dispatch), "check", "file with spaces.lean"],
        cwd=hermetic_env.work_dir,
        env=hermetic_env.clean_env(
            {"LEANER_HOME": str(leaner_home), "FAKE_LEANER_ARGV": str(argv_log)}
        ),
    )
    assert proc.returncode == 0, proc.stdout + proc.stderr
    assert json.loads(argv_log.read_text(encoding="utf-8")) == [
        "check",
        "file with spaces.lean",
    ]


# ---------------------------------------------------------------------------
# F4: Core `leaner` CLI Boundary & Negative Cases (6 tests)
# ---------------------------------------------------------------------------


def test_f4_cli_unknown_commands_missing_and_invalid_flag_values_exit_2(
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    env = hermetic_env.clean_env()
    bad_invocations = [
        ["boguscmd"],
        ["check"],
        ["check", "--unknown"],
        ["check", "--jobs", "0", "a.lean"],
        ["check", "--timeout", "0", "a.lean"],
        ["check", "--jobs"],
        ["tactics", "--tactic-lanes", "5"],
        ["tactics", "--tactic-lanes", "2", "--isolate-tactics"],
        ["snapshot"],
        ["snapshot", "a.olean", "b.olean"],
        ["doctor", "extra"],
    ]
    for tc in real_toolchains:
        assert tc.leaner is not None
        for args in bad_invocations:
            proc = run_cmd([str(tc.leaner), *args], env=env)
            assert proc.returncode == 2, (
                f"{tc.version} {args!r}: expected exit 2, got {proc.returncode}"
            )
            assert proc.stderr.strip(), f"expected stderr for {args!r}"


def test_f4_check_nonexistent_nonlean_and_header_error_inputs(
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
        assert tc.leaner is not None
        work = isolated_work / f"bad_inputs_{tc.version}"
        work.mkdir()
        (work / "notes.txt").write_text("not lean\n", encoding="utf-8")
        (work / "BadHeader.lean").write_text("import !!!invalid\n", encoding="utf-8")

        proc = run_cmd(
            [
                str(tc.leaner),
                "check",
                "--json",
                "missing.lean",
                "notes.txt",
                "BadHeader.lean",
            ],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert proc.returncode == 1, proc.stdout + proc.stderr
        verdicts = parse_jsonl_verdicts(proc.stdout)
        assert set(verdicts) == {"missing.lean", "notes.txt", "BadHeader.lean"}
        assert all(v["ok"] is False for v in verdicts.values())


def test_f4_check_malformed_jsonl_and_unimportable_module_exit_2(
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
        assert tc.leaner is not None
        work = isolated_work / f"bad_setup_{tc.version}"
        work.mkdir()
        (work / "bad.jsonl").write_text("not json\n", encoding="utf-8")
        j_proc = run_cmd(
            [str(tc.leaner), "check", "--imports", "Init", "bad.jsonl"],
            cwd=work,
            env=env,
        )
        assert j_proc.returncode == 2
        assert "not a JSON object" in j_proc.stderr

        (work / "noimp.lean").write_text(
            "import NoSuchModuleXYZ\ntheorem p : True := trivial\n", encoding="utf-8"
        )
        i_proc = run_cmd([str(tc.leaner), "check", "noimp.lean"], cwd=work, env=env)
        assert i_proc.returncode == 2
        assert "cannot import NoSuchModuleXYZ" in i_proc.stderr
        assert "✗" not in i_proc.stdout


def test_f4_check_multiple_jsonl_qualifies_ids_and_defaults_line_numbers(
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
        assert tc.leaner is not None
        work = isolated_work / f"qual_{tc.version}"
        write_jsonl(
            work / "a.jsonl",
            [
                {
                    "target": "t1",
                    "statement": "1 = 1",
                    "cmd": "theorem t1 : 1 = 1 := rfl",
                },
                jsonl_row("x", target="tx", statement="2 = 2", cmd="theorem tx : 2 = 2 := rfl"),
            ],
        )
        write_jsonl(
            work / "b.jsonl",
            [
                jsonl_row("x", target="tb", statement="3 = 3", cmd="theorem tb : 3 = 3 := rfl"),
            ],
        )

        single = run_cmd(
            [str(tc.leaner), "check", "--imports", "Init", "--json", "a.jsonl"],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert single.returncode == 0, single.stdout + single.stderr
        assert set(parse_jsonl_verdicts(single.stdout)) == {"1", "x"}

        multi = run_cmd(
            [
                str(tc.leaner),
                "check",
                "--imports",
                "Init",
                "--json",
                "a.jsonl",
                "b.jsonl",
            ],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert multi.returncode == 0, multi.stdout + multi.stderr
        assert set(parse_jsonl_verdicts(multi.stdout)) == {
            "a.jsonl:1",
            "a.jsonl:x",
            "b.jsonl:x",
        }


def test_f4_check_deadline_ms_and_stop_at_first_error(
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
        assert tc.leaner is not None
        work = isolated_work / f"limits_{tc.version}"
        work.mkdir()
        slow = work / "Slow.lean"
        slow.write_text(
            "import Lean\n"
            "theorem slow : True := by\n"
            '  run_tac (do for _ in [0:100] do IO.sleep 100; Lean.Core.checkSystem "slow" : Lean.Elab.Tactic.TacticM Unit)\n'
            "  trivial\n",
            encoding="utf-8",
        )
        dl = run_cmd(
            [str(tc.leaner), "check", "--deadline-ms", "50", "--json", str(slow)],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert dl.returncode == 1
        dv = parse_jsonl_verdicts(dl.stdout)[str(slow)]
        assert dv["ok"] is False
        assert dv["timeout"] is True

        two_err = work / "TwoErr.lean"
        two_err.write_text(
            "theorem u : 1 = 2 := unknownOne\ntheorem t : 1 = 1 := unknownTwo\n",
            encoding="utf-8",
        )
        plain = run_cmd(
            [str(tc.leaner), "check", "--json", str(two_err)],
            cwd=work,
            env=env,
            timeout=120,
        )
        stopped = run_cmd(
            [str(tc.leaner), "check", "--stop-at-first-error", "--json", str(two_err)],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert plain.returncode == 1 and stopped.returncode == 1
        plain_errs = parse_jsonl_verdicts(plain.stdout)[str(two_err)]["errors"]
        stop_errs = parse_jsonl_verdicts(stopped.stdout)[str(two_err)]["errors"]
        assert len(plain_errs) >= 2
        assert len(stop_errs) == 1


def test_f4_serve_exhausted_workers_and_unknown_field_warning(
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    tmp_path: Path,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    env = hermetic_env.clean_env()
    rows = [
        {
            "id": "a",
            "target": "t",
            "statement": "True",
            "cmd": "theorem t : True := trivial",
            "extra_unknown_field": 123,
            "metadata": {"k": 1},
        },
        {
            "id": "b",
            "target": "t",
            "statement": "True",
            "cmd": "theorem t : True := trivial",
            "extra_unknown_field": 456,
        },
    ]
    payload = "".join(json.dumps(r) + "\n" for r in rows)
    for tc in real_toolchains:
        assert tc.leaner is not None
        proc = run_cmd(
            [str(tc.leaner), "serve", "--imports", "Init", "--jobs", "1", "--spares", "0"],
            env=env,
            input_text=payload,
            timeout=120,
        )
        assert proc.returncode == 0, proc.stderr
        verdicts = parse_jsonl_verdicts(proc.stdout)
        assert verdicts["a"]["ok"] is True and verdicts["b"]["ok"] is True
        assert proc.stderr.count("ignoring unknown request field 'extra_unknown_field'") == 1
        assert "ignoring unknown request field 'metadata'" not in proc.stderr

        err_log = tmp_path / f"serve_exhaust_{tc.version}.stderr.log"
        crash_req = json.dumps(
            {
                "id": "die",
                "target": "t",
                "statement": "True",
                "cmd": "#eval IO.Process.exit (α := Unit) 17",
            }
        )
        with err_log.open("w+", encoding="utf-8") as err_f:
            with subprocess.Popen(
                [str(tc.leaner), "serve", "--imports", "Init", "--jobs", "1", "--spares", "0"],
                stdin=subprocess.PIPE,
                stdout=subprocess.PIPE,
                stderr=err_f,
                env=env,
                text=True,
                start_new_session=(os.name == "posix"),
            ) as exhaust_proc:
                assert exhaust_proc.stdin is not None and exhaust_proc.stdout is not None
                exhaust_proc.stdin.write(crash_req + "\n")
                exhaust_proc.stdin.flush()
                rc = exhaust_proc.wait(timeout=60)
                exhaust_proc.stdin.close()
                exhaust_out = exhaust_proc.stdout.read()
        exhaust_err = err_log.read_text(encoding="utf-8")
        assert rc == 1, exhaust_out + exhaust_err
        exhaust_verdicts = parse_jsonl_verdicts(exhaust_out)
        assert exhaust_verdicts["die"]["ok"] is False
        assert "worker died" in "\n".join(exhaust_verdicts["die"]["errors"])
        assert "worker 0 died with no spare left" in exhaust_err
        assert "every worker is gone and no spare is left" in exhaust_err


def test_f4_pool_spares_with_spaces_in_scratch(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    env = hermetic_env.clean_env()
    payload = "".join(
        json.dumps(row) + "\n"
        for row in (
            {
                "id": "loop1",
                "target": "t1",
                "statement": "True",
                "cmd": "theorem t1 : True := by repeat (have h : 1 = 1 := rfl; clear h)",
            },
            {
                "id": "loop2",
                "target": "t2",
                "statement": "True",
                "cmd": "theorem t2 : True := by repeat (have h : 1 = 1 := rfl; clear h)",
            },
            {
                "id": "good3",
                "target": "t3",
                "statement": "1 = 1",
                "cmd": "theorem t3 : 1 = 1 := rfl",
            },
        )
    )
    for tc in real_toolchains:
        scratch_dir = isolated_work / f"scratch with spaces {tc.version}"
        proc = run_cmd(
            [
                str(tc.lean),
                "-j1",
                "--turbo",
                "--mode",
                "pool",
                "--jobs",
                "1",
                "--spares",
                "2",
                "--timeout",
                "1",
                "--imports",
                "Init",
                "--scratch",
                str(scratch_dir),
            ],
            cwd=isolated_work,
            env=env,
            input_text=payload,
            timeout=30,
        )
        assert proc.returncode == 0, f"{tc.version}: {proc.stdout}\n{proc.stderr}"
        verdicts = parse_jsonl_verdicts(proc.stdout)
        assert set(verdicts) == {"loop1", "loop2", "good3"}
        assert verdicts["loop1"]["ok"] is False
        assert verdicts["loop2"]["ok"] is False
        assert verdicts["good3"]["ok"] is True


def test_f4_doctor_rejects_lean_toolchain_prefix_false_match(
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
        assert tc.leaner is not None
        proj = isolated_work / f"doc_mismatch_{tc.version}"
        proj.mkdir()
        (proj / "lakefile.toml").write_text('name = "doc_test"\n', encoding="utf-8")
        (proj / "lean-toolchain").write_text(
            f"leanprover/lean4:{tc.version}1\n", encoding="utf-8"
        )
        proc = run_cmd([str(tc.leaner), "doctor"], cwd=proj, env=env, timeout=90)
        assert proc.returncode == 0, proc.stdout + proc.stderr
        assert "✓ lean-toolchain matches" not in proc.stdout
        assert "! lean-toolchain is" in proc.stdout
