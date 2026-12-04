"""Tests for `LeanToolbox.validate_source` and trust-boundary forwarding."""

from __future__ import annotations

import json
import sys
from pathlib import Path

import pytest

from leaner import CheckRequest, LeanToolbox, LeanerError, LeanerUsageError

RECORD_REGULAR = """#!/usr/bin/env python3
import json
import os
import sys

argv = sys.argv[1:]
while argv and (argv[0] == "--turbo" or (argv[0].startswith("-j") and argv[0][2:].isdigit())):
    argv = argv[1:]
stdin_text = sys.stdin.read()
with open(os.environ["RECORD_CALL_PATH"], "w", encoding="utf-8") as fh:
    json.dump({"argv": argv, "stdin": stdin_text}, fh)

if "--file" in argv:
    idx = argv.index("--file")
    fid = argv[idx + 1]
    print(json.dumps({"id": fid, "ok": True, "errors": [], "decls": []}))
    print("[lean-regular-turbo] 1 validated, 0 rejected in 0 ms (0 checks/s)", file=sys.stderr)
else:
    for line in stdin_text.splitlines():
        if not line.strip():
            continue
        req = json.loads(line)
        has_trusted = bool(req.get("target")) and bool(req.get("statement"))
        print(
            json.dumps(
                {
                    "id": req["id"],
                    "ok": has_trusted,
                    "errors": [] if has_trusted else ["missing trusted target"],
                    "decls": [req["target"]] if has_trusted else [],
                }
            )
        )
    print("[lean-regular-turbo] 0 validated, 0 rejected in 0 ms (0 checks/s)", file=sys.stderr)
"""

#: `regular` ended by its own `--timeout` (SIGALRM) in its second check, after printing the first verdict.
STOPPED_REGULAR = """#!/usr/bin/env python3
import json, os, signal, sys
rows = [json.loads(line) for line in sys.stdin.read().splitlines() if line.strip()]
print(json.dumps({"id": rows[0]["id"], "ok": True, "errors": [], "decls": [rows[0]["target"]]}), flush=True)
os.kill(os.getpid(), signal.SIGALRM)
"""

#: `regular` whose imports do not load: messages on stderr, status 1, no verdict.
UNIMPORTABLE_REGULAR = """#!/usr/bin/env python3
import sys
sys.stdin.read()
print("unknown module prefix 'No'", file=sys.stderr)
print("failed to import requested modules", file=sys.stderr)
sys.exit(1)
"""

#: `graph`: records its arguments, then validates one declaration.
RECORD_GRAPH = """#!/usr/bin/env python3
import json, os, sys
argv = [a for a in sys.argv[1:] if a != "--turbo" and not (a.startswith("-j") and a[2:].isdigit())]
with open(os.environ["RECORD_CALL_PATH"], "w", encoding="utf-8") as fh:
    json.dump({"argv": argv}, fh)
print(json.dumps({"name": "x_chk", "ok": True, "error": None, "axioms": [], "us": 1}))
print("[lean-graph-turbo] 1 validated, 0 rejected in 0 ms", file=sys.stderr)
"""


def _fake_toolbox(tmp_path: Path, name: str, text: str, imports: str = "Init") -> LeanToolbox:
    fake = tmp_path / name
    fake.write_text(text, encoding="utf-8")
    fake.chmod(0o755)
    return LeanToolbox(binary=fake, launcher=(sys.executable,), imports=imports, use_lake_env=False)


@pytest.fixture
def toolbox(tmp_path: Path, monkeypatch: pytest.MonkeyPatch) -> tuple[LeanToolbox, Path]:
    fake = tmp_path / "fake-regular"
    fake.write_text(RECORD_REGULAR, encoding="utf-8")
    fake.chmod(0o755)
    record_path = tmp_path / "call.json"
    monkeypatch.setenv("RECORD_CALL_PATH", str(record_path))
    tb = LeanToolbox(
        binary=fake,
        launcher=(sys.executable,),
        imports="Init",
        use_lake_env=False,
    )
    return tb, record_path


def test_validate_source_accepts_check_request_and_dict_with_trusted_fields(
    toolbox: tuple[LeanToolbox, Path],
) -> None:
    tb, record_path = toolbox
    results = tb.validate_source(
        [
            CheckRequest(
                id="r1",
                cmd="theorem t1 : True := trivial",
                target="t1",
                header="import Init",
                statement="theorem t1 : True",
            ),
            {
                "id": "r2",
                "cmd": "theorem t2 : 1 = 1 := rfl",
                "target": "t2",
                "header": "import Init",
                "statement": "theorem t2 : 1 = 1",
            },
        ],
        strict=True,
    )
    assert [(r.id, r.ok) for r in results] == [("r1", True), ("r2", True)]

    recorded = json.loads(record_path.read_text(encoding="utf-8"))
    assert "--strict" in recorded["argv"]
    rows = [json.loads(line) for line in recorded["stdin"].splitlines() if line.strip()]
    assert rows == [
        {
            "id": "r1",
            "cmd": "theorem t1 : True := trivial",
            "target": "t1",
            "header": "import Init",
            "statement": "theorem t1 : True",
        },
        {
            "id": "r2",
            "cmd": "theorem t2 : 1 = 1 := rfl",
            "target": "t2",
            "header": "import Init",
            "statement": "theorem t2 : 1 = 1",
        },
    ]


def test_validate_source_preserves_trust_boundary_without_dummy_defaults(
    toolbox: tuple[LeanToolbox, Path],
) -> None:
    tb, record_path = toolbox
    results = tb.validate_source([("raw1", "theorem t1 : True := trivial")])
    assert len(results) == 1
    assert not results[0].ok
    assert "missing trusted target" in results[0].errors

    recorded = json.loads(record_path.read_text(encoding="utf-8"))
    rows = [json.loads(line) for line in recorded["stdin"].splitlines() if line.strip()]
    assert rows == [{"id": "raw1", "cmd": "theorem t1 : True := trivial"}]


def test_validate_source_applies_kwarg_target_statement_only_when_missing(
    toolbox: tuple[LeanToolbox, Path],
) -> None:
    tb, record_path = toolbox
    results = tb.validate_source(
        [
            ("pair1", "theorem p1 : True := trivial"),
            CheckRequest(
                id="req2",
                cmd="theorem p2 : 2 = 2 := rfl",
                target="p2",
                statement="theorem p2 : 2 = 2",
            ),
        ],
        target="p1",
        statement="theorem p1 : True",
    )
    assert [(r.id, r.ok) for r in results] == [("pair1", True), ("req2", True)]

    recorded = json.loads(record_path.read_text(encoding="utf-8"))
    rows = [json.loads(line) for line in recorded["stdin"].splitlines() if line.strip()]
    assert rows == [
        {
            "id": "pair1",
            "cmd": "theorem p1 : True := trivial",
            "target": "p1",
            "statement": "theorem p1 : True",
        },
        {
            "id": "req2",
            "cmd": "theorem p2 : 2 = 2 := rfl",
            "target": "p2",
            "statement": "theorem p2 : 2 = 2",
        },
    ]


def test_validate_source_file_requires_target_and_statement(
    toolbox: tuple[LeanToolbox, Path], tmp_path: Path
) -> None:
    tb, record_path = toolbox
    lean_file = tmp_path / "Proof.lean"
    lean_file.write_text("theorem t : True := trivial\n", encoding="utf-8")

    with pytest.raises(LeanerUsageError, match="target= and statement="):
        tb.validate_source(file=lean_file)
    with pytest.raises(LeanerUsageError, match="target= and statement="):
        tb.validate_source(file=lean_file, target="t")
    with pytest.raises(LeanerUsageError, match="target= and statement="):
        tb.validate_source(file=lean_file, statement="theorem t : True")
    assert not record_path.exists()

    results = tb.validate_source(
        file=lean_file,
        target="t",
        statement="theorem t : True",
        strict=True,
    )
    assert len(results) == 1 and results[0].ok
    recorded = json.loads(record_path.read_text(encoding="utf-8"))
    assert "--file" in recorded["argv"]
    assert recorded["argv"][recorded["argv"].index("--file") + 1] == str(lean_file)
    assert recorded["argv"][recorded["argv"].index("--target") + 1] == "t"
    assert recorded["argv"][recorded["argv"].index("--statement") + 1] == "theorem t : True"
    assert "--strict" in recorded["argv"]


def test_validate_source_refuses_invalid_flag_combinations(
    toolbox: tuple[LeanToolbox, Path], tmp_path: Path
) -> None:
    tb, _ = toolbox
    lean_file = tmp_path / "Proof.lean"
    lean_file.write_text("theorem t : True := trivial\n", encoding="utf-8")

    with pytest.raises(LeanerUsageError, match="exactly one"):
        tb.validate_source()
    with pytest.raises(LeanerUsageError, match="exactly one"):
        tb.validate_source([("a", "b")], file=lean_file, target="t", statement="s")
    with pytest.raises(LeanerUsageError, match="axioms=False"):
        tb.validate_source([("a", "b")], axioms=False)
    with pytest.raises(LeanerUsageError, match="--auto-implicit is incompatible with --strict"):
        tb.validate_source([("a", "b")], auto_implicit=True, strict=True)


def test_validate_source_raises_when_the_validator_stops_before_it_is_done(tmp_path: Path) -> None:
    # A validator that its `--timeout` ended, or whose imports did not load, gave fewer verdicts than it was
    # given fragments (none at all for imports): that read as a shorter list, or an empty one, not an error.
    fragments = [
        CheckRequest(id="first", cmd="theorem t1 : 1 = 1 := rfl", target="t1", statement="1 = 1"),
        CheckRequest(id="slow", cmd="theorem t2 : 1 = 1 := rfl", target="t2", statement="1 = 1"),
    ]
    with pytest.raises(LeanerError):
        _fake_toolbox(tmp_path, "stopped", STOPPED_REGULAR).validate_source(fragments)
    with pytest.raises(LeanerError, match="(?s)stopped after 0 of 2 verdicts.*failed to import"):
        _fake_toolbox(tmp_path, "unimportable", UNIMPORTABLE_REGULAR).validate_source(fragments)


def test_validate_graph_checks_against_the_toolbox_imports_and_strict(
    tmp_path: Path, monkeypatch: pytest.MonkeyPatch
) -> None:
    # The graph validator was run without `--imports`, so against the engine's default (`Std`) whatever the
    # toolbox's imports, and `strict` could not be asked for.
    record_path = tmp_path / "call.json"
    monkeypatch.setenv("RECORD_CALL_PATH", str(record_path))
    tb = _fake_toolbox(tmp_path, "graph", RECORD_GRAPH, imports="Mathlib")
    verdicts = tb.validate_graph(tmp_path / "dag")
    assert [(v.name, v.ok) for v in verdicts] == [("x_chk", True)]
    argv = json.loads(record_path.read_text(encoding="utf-8"))["argv"]
    assert argv[argv.index("--imports") + 1] == "Mathlib" and "--strict" not in argv
    tb.validate_graph(tmp_path / "dag", strict=True)
    assert "--strict" in json.loads(record_path.read_text(encoding="utf-8"))["argv"]
