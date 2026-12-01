"""Temporary Lean proof, JSONL list, and Lake project fixture generators."""

from __future__ import annotations

import json
from pathlib import Path
from typing import Any, Literal, Mapping, Sequence


def lean_proof(
    kind: str,
    *,
    name: str = "p",
    imports: Sequence[str] = (),
    header_comment: str | None = None,
) -> str:
    """Return deterministic Lean 4 proof source text for *kind*."""
    bodies = {
        "valid": f"theorem {name} : 2 + 2 = 4 := by decide\n",
        "wrong": f"theorem {name} : 2 + 2 = 5 := by decide\n",
        "multiline_error": (
            "-- error on line 3\n\n"
            f"theorem {name} : 2 + 2 = 5 := by decide\n"
        ),
        "sorry": f"theorem {name} : 1 + 1 = 2 := by\n  sorry\n",
        "native_decide": f"theorem {name} : 2 ^ 10 = 1024 := by native_decide\n",
        "module": (
            "module\n\n"
            f"public def {name}_fn (n : Nat) : Nat := n + n\n"
            f"theorem {name} : {name}_fn 2 = 4 := rfl\n"
        ),
        "module_prelude": (
            "module\n\n"
            "prelude\n"
            "public import Init.Data.Nat.Basic\n\n"
            f"theorem {name} (n : Nat) : 0 + n = n := Nat.zero_add n\n"
        ),
        "module_wrong": (
            "module\n\n"
            "-- line 3\n"
            f"theorem {name} : 1 = 2 := rfl\n"
        ),
    }
    if kind not in bodies:
        raise ValueError(f"unknown proof fixture kind: {kind!r}")

    parts: list[str] = []
    if header_comment is not None:
        comment = header_comment.rstrip("\n")
        if comment and not comment.startswith("--"):
            comment = f"-- {comment}"
        if comment:
            parts.append(comment + "\n")
    if imports and not kind.startswith("module"):
        for mod in imports:
            parts.append(f"import {mod}\n")
        parts.append("\n")
    parts.append(bodies[kind])
    return "".join(parts)


def write_lean_file(path: Path, kind: str = "valid", **kwargs: Any) -> Path:
    """Write a generated Lean proof file to *path* and return *path*."""
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(lean_proof(kind, **kwargs), encoding="utf-8")
    return path


def jsonl_row(
    id: str,
    *,
    target: str | None = None,
    statement: str = "2 + 2 = 4",
    cmd: str | None = None,
    header: str | None = None,
    extra: Mapping[str, Any] | None = None,
) -> dict[str, Any]:
    """Build one `.jsonl` proof-list entry matching Leaner's CLI/engine contract."""
    row: dict[str, Any] = {
        "id": id,
        "target": target if target is not None else f"t_{id}",
        "statement": statement,
        "cmd": cmd if cmd is not None else f"theorem t_{id} : {statement} := by decide",
    }
    if header is not None:
        row["header"] = header
    if extra:
        row.update(extra)
    return row


def write_jsonl(path: Path, rows: Sequence[Mapping[str, Any]] | None = None) -> Path:
    """Write *rows* as compact JSONL to *path* (defaulting to a mixed 3-row fixture)."""
    path.parent.mkdir(parents=True, exist_ok=True)
    if rows is None:
        rows = [
            jsonl_row("ok_add", statement="2 + 2 = 4"),
            jsonl_row(
                "bad_stmt",
                statement="2 + 2 = 4",
                cmd="theorem t_bad_stmt : 1 + 1 = 2 := by decide",
            ),
            jsonl_row(
                "bad_proof",
                statement="2 + 2 = 5",
                cmd="theorem t_bad_proof : 2 + 2 = 5 := by decide",
            ),
        ]
    lines = [json.dumps(dict(r), separators=(",", ":")) for r in rows]
    path.write_text("\n".join(lines) + ("\n" if lines else ""), encoding="utf-8")
    return path


def write_lean_toolchain(
    dir_path: Path,
    version: str,
    *,
    prefix: bool = True,
    crlf: bool = False,
    trailing_newline: bool = True,
) -> Path:
    """Write a ``lean-toolchain`` file inside *dir_path*."""
    dir_path.mkdir(parents=True, exist_ok=True)
    content = version
    if prefix and ":" not in content and not content.startswith(("nightly-", "pr-release-")):
        content = f"leanprover/lean4:{content}"
    nl = "\r\n" if crlf else "\n"
    if trailing_newline:
        content += nl
    tc_path = dir_path / "lean-toolchain"
    tc_path.write_bytes(content.encode("utf-8"))
    return tc_path


def write_lakefile_toml(
    dir_path: Path,
    name: str = "demo",
    *,
    lib: str | None = "Demo",
    exe: str | None = None,
    exe_root: str = "Main",
) -> Path:
    """Write a minimal valid ``lakefile.toml`` in *dir_path*."""
    dir_path.mkdir(parents=True, exist_ok=True)
    defaults: list[str] = []
    if lib:
        defaults.append(f'"{lib}"')
    if exe:
        defaults.append(f'"{exe}"')
    lines = [f'name = "{name}"']
    if defaults:
        lines.append(f"defaultTargets = [{', '.join(defaults)}]")
    if lib:
        lines.extend(["", "[[lean_lib]]", f'name = "{lib}"'])
    if exe:
        lines.extend(["", "[[lean_exe]]", f'name = "{exe}"', f'root = "{exe_root}"'])
    out = dir_path / "lakefile.toml"
    out.write_text("\n".join(lines) + "\n", encoding="utf-8")
    return out


def write_lakefile_lean(
    dir_path: Path,
    name: str = "demo",
    *,
    lib: str | None = "Demo",
    exe: str | None = None,
    exe_root: str = "Main",
) -> Path:
    """Write a minimal valid ``lakefile.lean`` in *dir_path*."""
    dir_path.mkdir(parents=True, exist_ok=True)
    lines = [
        "import Lake",
        "open System Lake DSL",
        "",
        f"package {name}",
    ]
    if lib:
        lines.append(f"@[default_target] lean_lib {lib}")
    if exe:
        lines.extend(
            [
                "@[default_target]",
                f"lean_exe {exe} where",
                f"  root := `{exe_root}",
            ]
        )
    out = dir_path / "lakefile.lean"
    out.write_text("\n".join(lines) + "\n", encoding="utf-8")
    return out


def make_lake_project(
    root: Path,
    *,
    name: str = "demo",
    lib: str = "Demo",
    toolchain: str | None = "v4.35.0",
    lakefile_format: Literal["toml", "lean"] = "toml",
    lib_source: str | None = None,
    extra_files: Mapping[str, str] | None = None,
) -> Path:
    """Create a complete minimal Lake project under *root* and return *root*."""
    root.mkdir(parents=True, exist_ok=True)
    if lakefile_format == "toml":
        write_lakefile_toml(root, name=name, lib=lib)
    elif lakefile_format == "lean":
        write_lakefile_lean(root, name=name, lib=lib)
    else:
        raise ValueError(f"unknown lakefile_format: {lakefile_format!r}")

    if toolchain is not None:
        write_lean_toolchain(root, toolchain)

    lib_file = root / f"{lib}.lean"
    lib_file.write_text(
        lib_source if lib_source is not None else "theorem demo_ok : 1 = 1 := rfl\n",
        encoding="utf-8",
    )

    if extra_files:
        for rel_path, content in extra_files.items():
            target = root / rel_path
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_text(content, encoding="utf-8")

    return root
