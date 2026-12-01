"""Tier 1 E2E tests: F4 (Core CLI), F5 (Python Client), F6 (Lake Resident Build)."""

from __future__ import annotations

import asyncio
import json
import os
import shutil
from pathlib import Path

import pytest

from helpers import (
    HermeticEnv,
    ToolchainTarget,
    jsonl_row,
    lean_proof,
    make_fake_toolchain,
    make_lake_project,
    normalize_check_output,
    parse_jsonl_verdicts,
    run_cmd,
    strict_or_skip,
    write_jsonl,
    write_lakefile_toml,
    write_lean_file,
    write_lean_toolchain,
)
from leaner import (
    BatchChecker,
    CheckRequest,
    LeanToolbox,
    LeanerEnv,
    ResidentChecker,
    TacticServer,
    build,
    check_files,
    doctor,
    find_binary,
    lake,
    snapshot,
)
from leaner.aio import AsyncTacticServer

pytestmark = pytest.mark.tier1


def _populate_home_from_real(
    hermetic_env: HermeticEnv, toolchains: list[ToolchainTarget]
) -> Path:
    leaner_home = hermetic_env.home_dir / ".leaner"
    tc_root = leaner_home / "toolchains"
    tc_root.mkdir(parents=True, exist_ok=True)
    for tc in toolchains:
        dest = tc_root / tc.version
        if not dest.exists():
            dest.symlink_to(tc.root)
    return leaner_home


# ---------------------------------------------------------------------------
# F4: Core `leaner` CLI End-User Contract Across Versions (6 tests)
# ---------------------------------------------------------------------------


def test_f4_version_help_and_doctor_across_toolchains(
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
        bare = tc.version[1:] if tc.version.startswith("v") else tc.version
        for flag in ("version", "--version"):
            p = run_cmd([str(tc.leaner), flag], env=env)
            assert p.returncode == 0, p.stderr
            assert "Leaner " in p.stdout and f"Lean {bare}" in p.stdout

        for args in (["help"], ["--help"], ["-h"], []):
            p = run_cmd([str(tc.leaner), *args], env=env)
            assert p.returncode == 0, p.stderr
            assert "leaner check FILE..." in p.stdout

        proj = make_lake_project(
            isolated_work / f"doc_{tc.version}",
            toolchain=tc.version,
        )
        doc_proc = run_cmd([str(tc.leaner), "doctor"], cwd=proj, env=env, timeout=120)
        assert doc_proc.returncode == 0, doc_proc.stdout + doc_proc.stderr
        assert "✓ Checking engine (`lean --turbo`) initialized `Init`" in doc_proc.stdout


def test_f4_check_files_and_directory_human_json_quiet(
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
        proj = isolated_work / f"chk_{tc.version}"
        write_lean_file(proj / "Valid.lean", "valid")
        write_lean_file(proj / "Wrong.lean", "multiline_error")
        write_lean_file(proj / "Sorry.lean", "sorry")
        write_lean_file(proj / ".hidden" / "Ignored.lean", "wrong")
        (proj / "notes.txt").write_text("ignored text\n", encoding="utf-8")

        human = run_cmd([str(tc.leaner), "check", "."], cwd=proj, env=env, timeout=120)
        assert human.returncode == 1, human.stdout + human.stderr
        records, summary = normalize_check_output(human.stdout)
        assert summary == "1 of 3 correct, 1 wrong, 1 incomplete (TIME)"
        assert any(r == "! Sorry.lean: uses sorry" for r in records), records
        assert any(r.startswith("✗ Wrong.lean:3:") for r in records), records

        quiet = run_cmd(
            [str(tc.leaner), "check", "--quiet", "."], cwd=proj, env=env, timeout=120
        )
        assert quiet.returncode == 1
        q_lines = [ln for ln in quiet.stdout.splitlines() if ln.strip()]
        assert len(q_lines) == 1
        assert normalize_check_output(quiet.stdout)[1] == "1 of 3 correct, 1 wrong, 1 incomplete (TIME)"

        js = run_cmd(
            [str(tc.leaner), "check", "--json", "."], cwd=proj, env=env, timeout=120
        )
        assert js.returncode == 1
        verdicts = parse_jsonl_verdicts(js.stdout)
        assert set(verdicts) == {"Valid.lean", "Wrong.lean", "Sorry.lean"}
        assert verdicts["Valid.lean"]["ok"] is True
        assert verdicts["Valid.lean"]["used_sorry"] is False
        assert verdicts["Wrong.lean"]["ok"] is False
        assert verdicts["Sorry.lean"]["ok"] is True
        assert verdicts["Sorry.lean"]["used_sorry"] is True


def test_f4_check_module_and_module_prelude_files(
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
        work = isolated_work / f"mod_{tc.version}"
        write_lean_file(work / "ModOk.lean", "module")
        write_lean_file(work / "ModPrelude.lean", "module_prelude")
        write_lean_file(work / "ModWrong.lean", "module_wrong")

        ok_proc = run_cmd(
            [str(tc.leaner), "check", "ModOk.lean", "ModPrelude.lean"],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert ok_proc.returncode == 0, ok_proc.stdout + ok_proc.stderr
        assert "2 of 2 correct" in ok_proc.stdout

        bad_proc = run_cmd(
            [str(tc.leaner), "check", "ModWrong.lean"],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert bad_proc.returncode == 1
        assert "✗ ModWrong.lean:4:" in bad_proc.stdout


def test_f4_check_jsonl_proof_list_and_strict_mode(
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
        work = isolated_work / f"jsonl_{tc.version}"
        list_path = write_jsonl(work / "list.jsonl")
        proc = run_cmd(
            [str(tc.leaner), "check", "--imports", "Init", "--json", str(list_path)],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert proc.returncode == 1, proc.stdout + proc.stderr
        verdicts = parse_jsonl_verdicts(proc.stdout)
        assert verdicts["ok_add"]["ok"] is True
        assert verdicts["bad_stmt"]["ok"] is False
        assert verdicts["bad_proof"]["ok"] is False

        nat_file = write_lean_file(work / "Native.lean", "native_decide")
        sorry_file = write_lean_file(work / "Sorry.lean", "sorry")
        strict_proc = run_cmd(
            [
                str(tc.leaner),
                "check",
                "--strict",
                "--json",
                str(nat_file),
                str(sorry_file),
            ],
            cwd=work,
            env=env,
            timeout=120,
        )
        assert strict_proc.returncode == 1
        sv = parse_jsonl_verdicts(strict_proc.stdout)
        for row in sv.values():
            assert row["ok"] is False
            assert row.get("policy") == "unsound"


def test_f4_serve_jsonl_streaming_and_race(
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    env = hermetic_env.clean_env()
    payload = "".join(
        json.dumps(r) + "\n"
        for r in (
            jsonl_row("v1", statement="2 + 2 = 4"),
            {
                "id": "r1",
                "op": "race",
                "target": "pr",
                "statement": "1 = 1",
                "alternatives": [
                    "theorem pr : 1 = 2 := rfl",
                    "theorem pr : 1 = 1 := rfl",
                ],
            },
            jsonl_row(
                "bad1",
                target="pb",
                statement="1 = 2",
                cmd="theorem pb : 1 = 2 := rfl",
            ),
        )
    )
    for tc in real_toolchains:
        assert tc.leaner is not None
        proc = run_cmd(
            [str(tc.leaner), "serve", "--imports", "Init", "--jobs", "2"],
            env=env,
            input_text=payload,
            timeout=120,
        )
        assert proc.returncode == 0, proc.stderr
        verdicts = parse_jsonl_verdicts(proc.stdout)
        assert verdicts["v1"]["ok"] is True
        assert verdicts["r1"]["ok"] is True
        assert verdicts["r1"].get("alternative") == 1
        assert verdicts["bad1"]["ok"] is False


def test_f4_tactics_and_snapshot_roundtrip(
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
        snap = isolated_work / f"init_{tc.version}.olean"
        save = run_cmd(
            [str(tc.leaner), "snapshot", str(snap), "--imports", "Init"],
            cwd=isolated_work,
            env=env,
            timeout=120,
        )
        assert save.returncode == 0, save.stdout + save.stderr
        assert snap.is_file() and snap.stat().st_size > 0

        serve_snap = run_cmd(
            [
                str(tc.leaner),
                "serve",
                "--imports",
                "Init",
                "--snapshot",
                str(snap),
                "--jobs",
                "1",
            ],
            cwd=isolated_work,
            env=env,
            input_text=json.dumps(jsonl_row("snap_ok", statement="2 + 2 = 4")) + "\n",
            timeout=120,
        )
        assert serve_snap.returncode == 0, serve_snap.stderr
        assert parse_jsonl_verdicts(serve_snap.stdout)["snap_ok"]["ok"] is True

        reqs = "".join(
            json.dumps(r) + "\n"
            for r in (
                {"id": "1", "op": "init", "decl": "theorem t : 2 + 2 = 4 := by"},
                {
                    "id": "2",
                    "op": "apply_many",
                    "state": 0,
                    "tactics": ["exact False.elim ?_", "decide"],
                },
                {"id": "3", "op": "stats"},
                {"id": "4", "op": "drop", "state": 0},
            )
        )
        tac = run_cmd(
            [
                str(tc.leaner),
                "tactics",
                "--imports",
                "Init",
            ],
            cwd=isolated_work,
            env=env,
            input_text=reqs,
            timeout=120,
        )
        assert tac.returncode == 0, tac.stderr
        by_id = {
            obj["id"]: obj
            for obj in (json.loads(line) for line in tac.stdout.splitlines() if line.strip())
        }
        assert by_id["1"]["ok"] is True
        assert by_id["2"]["ok"] is True
        assert by_id["2"]["results"][1]["proved"] is True
        assert by_id["3"]["allocated"] >= 1
        assert by_id["4"]["ok"] is True


# ---------------------------------------------------------------------------
# F5: Python Client Multi-Version Lookup & Execution (6 tests)
# ---------------------------------------------------------------------------


def test_f5_find_binary_and_leaner_env_multi_version_real_and_home(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    synthetic_toolchains: dict[str, ToolchainTarget],
    monkeypatch: pytest.MonkeyPatch,
) -> None:
    leaner_home = hermetic_env.home_dir / ".leaner"
    tc_root = leaner_home / "toolchains"
    tc_root.mkdir(parents=True, exist_ok=True)
    for ver in ("v4.33.0", "v4.34.0", "v4.35.0"):
        real = next((t for t in real_toolchains if t.version == ver), None)
        src = real.root if real is not None else synthetic_toolchains[ver].root
        (tc_root / ver).symlink_to(src)
    for tc in real_toolchains:
        dest = tc_root / tc.version
        if not dest.exists():
            dest.symlink_to(tc.root)
    monkeypatch.setenv("LEANER_HOME", str(leaner_home))

    write_lean_toolchain(isolated_work, "v4.33.0")
    assert find_binary() == (tc_root / "v4.33.0" / "bin" / "lean").resolve()

    other_proj = isolated_work / "other_proj"
    make_lake_project(other_proj, toolchain="v4.35.0")
    assert find_binary(project=other_proj) == (tc_root / "v4.35.0" / "bin" / "lean").resolve()

    monkeypatch.setenv("LEANER_TOOLCHAIN", "leanprover/lean4:4.34.0")
    assert find_binary(project=other_proj) == (tc_root / "v4.34.0" / "bin" / "lean").resolve()
    monkeypatch.delenv("LEANER_TOOLCHAIN")

    for tc in real_toolchains:
        proj = make_lake_project(
            isolated_work / f"env_proj_{tc.version}", toolchain=tc.version
        )
        lenv = LeanerEnv.locate(project=proj)
        assert lenv.binary == tc.lean.resolve()
        assert lenv.cwd == str(proj.resolve())
        lenv.resolve()
        assert lenv.lean_path is not None


def test_f5_check_files_and_report_properties_across_versions(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    monkeypatch: pytest.MonkeyPatch,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    leaner_home = _populate_home_from_real(hermetic_env, real_toolchains)
    monkeypatch.setenv("LEANER_HOME", str(leaner_home))

    for tc in real_toolchains:
        proj = make_lake_project(
            isolated_work / f"cf_{tc.version}", toolchain=tc.version
        )
        checks = proj / "Checks"
        write_lean_file(checks / "Valid.lean", "valid")
        write_lean_file(checks / "Sorry.lean", "sorry")
        write_lean_file(checks / "Wrong.lean", "wrong")

        report = check_files(checks, project=proj)
        assert len(report.correct) == 1
        assert len(report.incomplete) == 1
        assert len(report.wrong) == 1
        assert not report.all_correct
        assert report.summary == "1 of 3 correct, 1 wrong, 1 incomplete"


def test_f5_lake_and_build_resolve_project_version(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    monkeypatch: pytest.MonkeyPatch,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    leaner_home = _populate_home_from_real(hermetic_env, real_toolchains)
    monkeypatch.setenv("LEANER_HOME", str(leaner_home))

    other_dir = isolated_work / "elsewhere"
    other_dir.mkdir()
    monkeypatch.chdir(other_dir)

    for tc in real_toolchains:
        proj = make_lake_project(
            isolated_work / f"proj_{tc.version}", toolchain=tc.version
        )
        assert find_binary(project=proj) == tc.lean.resolve()

        lp = lake("env", "printenv", "LEAN_PATH", project=proj, capture=True)
        assert lp.returncode == 0, f"{tc.version}: {lp.stderr}"
        assert str(proj.resolve() / ".lake" / "build" / "lib" / "lean") in lp.stdout

        bld = build(project=proj, capture=True)
        assert bld.returncode == 0, f"{tc.version}: {bld.stdout}{bld.stderr}"
        assert (proj / ".lake" / "build" / "lib" / "lean" / "Demo.olean").is_file()


def test_f5_batch_checker_and_resident_checker_real(
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    _ = hermetic_env
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        checker = BatchChecker(binary=tc.lean, imports="Init", jobs=2, use_lake_env=False)
        res = checker.check(
            [
                CheckRequest(
                    id="ok",
                    target="ok_thm",
                    statement="2 + 2 = 4",
                    cmd="theorem ok_thm : 2 + 2 = 4 := by decide",
                ),
                CheckRequest(
                    id="sry",
                    target="sry_thm",
                    statement="1 = 1",
                    cmd="theorem sry_thm : 1 = 1 := by sorry",
                ),
                CheckRequest(
                    id="bad",
                    target="bad_thm",
                    statement="1 = 2",
                    cmd="theorem bad_thm : 1 = 2 := rfl",
                ),
            ]
        )
        assert [r.id for r in res] == ["ok", "sry", "bad"]
        assert res[0].is_complete is True
        assert res[1].ok is True and res[1].used_sorry is True and res[1].is_complete is False
        assert res[2].ok is False and res[2].failure_reason is not None

        with ResidentChecker(binary=tc.lean, imports="Init", jobs=2, use_lake_env=False) as rc:
            rc.warm_up()
            one = rc.check_one("theorem x : 3 = 3 := rfl", target="x", statement="3 = 3")
            assert one.is_complete is True
            race_res = rc.race(
                [
                    "theorem r : 1 = 2 := rfl",
                    "theorem r : 1 = 1 := rfl",
                ],
                target="r",
                statement="1 = 1",
            )
            assert race_res.ok is True
            assert race_res.alternative == 1
            assert rc.batches >= 2


def test_f5_tactic_server_and_async_tactic_server_real(
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    _ = hermetic_env
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        with TacticServer(binary=tc.lean, imports="Init", use_lake_env=False) as srv:
            st = srv.init("theorem t_sync (n : Nat) : n + 0 = n := by")
            steps = srv.apply_many(st, ["exact False.elim ?_", "rfl"])
            assert steps[0].ok is False
            assert steps[1].closed_the_proof is True
            assert steps[1].is_complete is True
            assert srv.stats().allocated >= 1

        async def _run_async() -> None:
            async with AsyncTacticServer(
                binary=tc.lean, imports="Init", use_lake_env=False
            ) as asrv:
                st = await asrv.init("theorem t_async : 2 + 2 = 4 := by")
                bad_step = await asrv.try_apply(st, "exact False.elim ?_")
                assert bad_step.ok is False
                done_state = await asrv.apply(st, "decide")
                assert done_state.is_complete is True

        asyncio.run(_run_async())


def test_f5_snapshot_doctor_and_lean_toolbox_real(
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        snap_path = isolated_work / f"tb_{tc.version}.olean"
        sn = snapshot(snap_path, imports="Init", binary=tc.lean, capture=True)
        assert sn.returncode == 0, sn.stderr
        assert snap_path.is_file() and snap_path.stat().st_size > 0

        doc = doctor(binary=tc.lean, capture=True)
        assert doc.returncode == 0, doc.stdout + doc.stderr
        assert "✓" in doc.stdout

        tb = LeanToolbox(binary=tc.lean, imports="Init", use_lake_env=False)
        consts_file = isolated_work / f"consts_{tc.version}.tsv"
        count = tb.dump_constants(consts_file)
        assert count > 0 and consts_file.is_file()

        encoded = tb.encode(["Nat.add_zero"])
        assert len(encoded) == 1

        types_file = isolated_work / f"types_{tc.version}.tsv"
        rendered, total = tb.dump_types(["Nat.add_zero"], types_file)
        assert (rendered, total) == (1, 1) and types_file.is_file()

        dag_dir = isolated_work / f"dag_{tc.version}"
        dag_stats = tb.build_dag(["Nat.add_zero"], dag_dir)
        assert dag_stats.declarations == 1
        graph_verdicts = tb.validate_graph(dag_dir)
        assert len(graph_verdicts) == 1 and graph_verdicts[0].ok is True


# ---------------------------------------------------------------------------
# F6: Lake Resident Compilation (5 tests)
# ---------------------------------------------------------------------------


def _make_resident_multi_module_project(root: Path, toolchain: str) -> Path:
    root.mkdir(parents=True, exist_ok=True)
    write_lean_toolchain(root, toolchain)
    write_lakefile_toml(root, name="resident_demo", lib="Mathlib")
    # Build all 4 libraries via explicit [[lean_lib]] declarations and defaultTargets = ["Demo"]
    (root / "lakefile.toml").write_text(
        'name = "resident_demo"\n'
        'defaultTargets = ["Demo"]\n\n'
        '[[lean_lib]]\nname = "Mathlib"\n\n'
        '[[lean_lib]]\nname = "Left"\n\n'
        '[[lean_lib]]\nname = "Right"\n\n'
        '[[lean_lib]]\nname = "Demo"\n',
        encoding="utf-8",
    )
    (root / "Mathlib.lean").write_text(
        "import Std\ndef baseValue : Nat := 7\n", encoding="utf-8"
    )
    (root / "Left.lean").write_text(
        "import Mathlib\ntheorem l_ok : baseValue = 7 := rfl\n", encoding="utf-8"
    )
    (root / "Right.lean").write_text(
        "import Mathlib\ntheorem r_ok : baseValue = 7 := rfl\n", encoding="utf-8"
    )
    (root / "Demo.lean").write_text(
        "import Left\nimport Right\nexample : baseValue = 7 := l_ok\n", encoding="utf-8"
    )
    return root


def _read_trace(trace_path: Path) -> list[dict]:
    if not trace_path.is_file():
        return []
    return [
        json.loads(line)
        for line in trace_path.read_text(encoding="utf-8").splitlines()
        if line.strip()
    ]


def test_f6_lake_help_build_exposes_resident_flags(
    hermetic_env: HermeticEnv,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    env = hermetic_env.clean_env()
    for tc in real_toolchains:
        assert tc.lake is not None
        proc = run_cmd([str(tc.lake), "help", "build"], env=env)
        assert proc.returncode == 0, proc.stderr
        for flag in (
            "--turbo",
            "--fresh",
            "--warm-prefix",
            "--warm-import",
            "--workers",
            "--separate-parents",
        ):
            assert flag in proc.stdout, f"missing {flag} in lake help build for {tc.version}"


def test_f6_leaner_build_and_leanker_trace_warm_execution(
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
        proj = _make_resident_multi_module_project(
            isolated_work / f"warm_{tc.version}", tc.version
        )
        trace_path = isolated_work / f"trace_{tc.version}.jsonl"
        env = hermetic_env.clean_env(
            {"LEANKER_TRACE": str(trace_path), "LAKE_ARTIFACT_CACHE": "false"}
        )
        proc = run_cmd([str(tc.leaner), "build"], cwd=proj, env=env, timeout=180)
        assert proc.returncode == 0, proc.stdout + proc.stderr
        assert (proj / ".lake" / "build" / "lib" / "lean" / "Demo.olean").is_file()

        events = _read_trace(trace_path)
        stems = {Path(e["source"]).stem for e in events}
        assert stems == {"Left", "Right", "Demo"}, events
        assert all(e.get("warm") is True and e.get("code") == 0 for e in events)
        assert len({e["pid"] for e in events}) == 1
        assert len({e["child"] for e in events}) == 3
        assert all(e.get("dependency_trace") for e in events)

        consumer = write_lean_file(
            proj / "Consumer.lean", "valid", imports=("Demo",)
        )
        chk = run_cmd(
            [str(tc.leaner), "check", str(consumer)], cwd=proj, env=env, timeout=120
        )
        assert chk.returncode == 0, chk.stdout + chk.stderr


def test_f6_lake_build_fresh_skips_resident_trace(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        assert tc.lake is not None
        proj = _make_resident_multi_module_project(
            isolated_work / f"fresh_{tc.version}", tc.version
        )
        trace_path = isolated_work / f"fresh_trace_{tc.version}.jsonl"
        env = hermetic_env.clean_env(
            {"LEANKER_TRACE": str(trace_path), "LAKE_ARTIFACT_CACHE": "false"}
        )
        proc = run_cmd([str(tc.lake), "build", "--fresh"], cwd=proj, env=env, timeout=180)
        assert proc.returncode == 0, proc.stdout + proc.stderr
        assert (proj / ".lake" / "build" / "lib" / "lean" / "Demo.olean").is_file()
        assert _read_trace(trace_path) == []


def test_f6_lake_build_warm_prefix_and_incremental_invalidation(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    for tc in real_toolchains:
        assert tc.lake is not None
        proj = isolated_work / f"prefix_{tc.version}"
        modules = proj / "Example"
        modules.mkdir(parents=True)
        write_lean_toolchain(proj, tc.version)
        (proj / "lakefile.toml").write_text(
            'name = "prefix_demo"\ndefaultTargets = ["Example"]\n\n[[lean_lib]]\nname = "Example"\n',
            encoding="utf-8",
        )
        common = modules / "Common.lean"
        common.write_text("import Std\ndef common : Nat := 20\n", encoding="utf-8")
        (modules / "Left.lean").write_text(
            "import Std\ndef left : Nat := 1\n", encoding="utf-8"
        )
        (modules / "Right.lean").write_text(
            "import Std\ndef right : Nat := 2\n", encoding="utf-8"
        )
        (modules / "UseLeft.lean").write_text(
            "import Example.Common\nimport Example.Left\ndef valueLeft : Nat := common + left\n",
            encoding="utf-8",
        )
        (modules / "UseRight.lean").write_text(
            "import Example.Common\nimport Example.Right\ndef valueRight : Nat := common + right\n",
            encoding="utf-8",
        )
        (proj / "Example.lean").write_text(
            "import Example.UseLeft\nimport Example.UseRight\ntheorem total : valueLeft + valueRight = 43 := by decide\n",
            encoding="utf-8",
        )

        trace_path = isolated_work / f"prefix_trace_{tc.version}.jsonl"
        env = hermetic_env.clean_env(
            {"LEANKER_TRACE": str(trace_path), "LAKE_ARTIFACT_CACHE": "false"}
        )
        cmd = [
            str(tc.lake),
            "--warm-prefix",
            "Example.Common",
            "--workers",
            "2",
            "--no-ansi",
            "build",
            "+Example",
        ]

        trace_path.unlink(missing_ok=True)
        r1 = run_cmd(cmd, cwd=proj, env=env, timeout=180)
        assert r1.returncode == 0, r1.stdout + r1.stderr
        ev1 = _read_trace(trace_path)
        assert {Path(e["source"]).stem for e in ev1} == {"UseLeft", "UseRight", "Example"}
        dep1 = {e["dependency_trace"] for e in ev1}
        assert len(dep1) == 1

        # Edit suffix Left.lean -> rebuilds UseLeft and Example (not UseRight) with same prefix trace
        (modules / "Left.lean").write_text(
            "import Std\ndef left : Nat := 1 + 0\n", encoding="utf-8"
        )
        trace_path.unlink(missing_ok=True)
        r2 = run_cmd(cmd, cwd=proj, env=env, timeout=180)
        assert r2.returncode == 0, r2.stdout + r2.stderr
        ev2 = _read_trace(trace_path)
        assert {Path(e["source"]).stem for e in ev2} == {"UseLeft", "Example"}
        assert {e["dependency_trace"] for e in ev2} == dep1

        # Edit prefix Common.lean -> invalidates all 3 consumers with a new dependency_trace
        common.write_text("import Std\ndef common : Nat := 20 + 0\n", encoding="utf-8")
        trace_path.unlink(missing_ok=True)
        r3 = run_cmd(cmd, cwd=proj, env=env, timeout=180)
        assert r3.returncode == 0, r3.stdout + r3.stderr
        ev3 = _read_trace(trace_path)
        assert {Path(e["source"]).stem for e in ev3} == {"UseLeft", "UseRight", "Example"}
        dep3 = {e["dependency_trace"] for e in ev3}
        assert len(dep3) == 1 and dep3 != dep1


def test_f6_python_build_and_lake_resolve_project_toolchain(
    hermetic_env: HermeticEnv,
    isolated_work: Path,
    real_toolchains: list[ToolchainTarget],
    monkeypatch: pytest.MonkeyPatch,
    request: pytest.FixtureRequest,
) -> None:
    strict_or_skip(
        request.config, bool(real_toolchains), "no real Leaner toolchains discovered"
    )
    leaner_home = _populate_home_from_real(hermetic_env, real_toolchains)
    monkeypatch.setenv("LEANER_HOME", str(leaner_home))

    for tc in real_toolchains:
        monkeypatch.delenv("LEANKER_TRACE", raising=False)
        ver_dir = isolated_work / f"py_{tc.version}"
        proj_a = make_lake_project(ver_dir / "py_a", toolchain=tc.version)
        proj_b = make_lake_project(ver_dir / "py_b", toolchain=tc.version)
        monkeypatch.chdir(proj_a)

        assert find_binary(project=proj_b) == tc.lean.resolve()
        bld_b = build("--workers", "2", project=proj_b, capture=True)
        assert bld_b.returncode == 0, f"{tc.version}: {bld_b.stdout}{bld_b.stderr}"
        assert (proj_b / ".lake" / "build" / "lib" / "lean" / "Demo.olean").is_file()
        assert not (proj_a / ".lake").exists()

        lp_b = lake("env", "printenv", "LEAN_PATH", project=proj_b, capture=True)
        assert lp_b.returncode == 0, f"{tc.version}: {lp_b.stderr}"
        assert str(proj_b.resolve() / ".lake" / "build" / "lib" / "lean") in lp_b.stdout

        trace_path = ver_dir / "py_fresh_trace.jsonl"
        monkeypatch.setenv("LEANKER_TRACE", str(trace_path))
        bld_a = build("--fresh", project=proj_a, capture=True)
        assert bld_a.returncode == 0, f"{tc.version}: {bld_a.stdout}{bld_a.stderr}"
        assert _read_trace(trace_path) == []
        monkeypatch.delenv("LEANKER_TRACE", raising=False)
