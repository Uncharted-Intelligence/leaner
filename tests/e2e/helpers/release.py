"""Synthetic release archive, SHA256SUMS, and stub GitHub CLI helpers."""

from __future__ import annotations

import hashlib
import json
import os
import stat
import sys
import tarfile
import tempfile
from pathlib import Path
from typing import Any, Iterable, Sequence

from .env import make_fake_toolchain
from .targets import normalize_toolchain_str

_PLATFORM_META: dict[str, tuple[str, str]] = {
    "darwin-arm64": ("Darwin", "arm64"),
    "darwin-x86_64": ("Darwin", "x86_64"),
    "linux-x86_64": ("Linux", "x86_64"),
    "linux-aarch64": ("Linux", "aarch64"),
}

_DISPATCH_SHIM = """#!/usr/bin/env sh
set -eu
LEANER_HOME=${LEANER_HOME:-"$HOME/.leaner"}
TARGET_VER=""
case "${1:-}" in
  +*)
    TARGET_VER=${1#+}
    shift
    ;;
esac
if [ -z "$TARGET_VER" ] && [ -n "${LEANER_TOOLCHAIN:-}" ]; then
  TARGET_VER="$LEANER_TOOLCHAIN"
fi
if [ -z "$TARGET_VER" ]; then
  dir="$PWD"
  while true; do
    if [ -f "$dir/lean-toolchain" ]; then
      TARGET_VER=$(tr -d '\\r\\n' < "$dir/lean-toolchain" | sed -e 's/^[[:space:]]*//' -e 's/[[:space:]]*$//' -e 's/^leanprover\\/lean4://')
      break
    fi
    parent=$(dirname "$dir")
    [ "$parent" = "$dir" ] && break
    dir="$parent"
  done
fi
if [ -n "$TARGET_VER" ]; then
  case "$TARGET_VER" in
    v*) ;;
    *) TARGET_VER="v$TARGET_VER" ;;
  esac
  exec "$LEANER_HOME/toolchains/$TARGET_VER/bin/leaner" "$@"
fi
if [ -x "$LEANER_HOME/current/bin/leaner" ]; then
  exec "$LEANER_HOME/current/bin/leaner" "$@"
fi
echo "leaner: no toolchain installed under $LEANER_HOME" >&2
exit 2
"""

_STUB_GH_PY = r"""#!/usr/bin/env python3
from __future__ import annotations

import json
import os
import sys
from pathlib import Path

CONFIG_PATH = Path(__file__).resolve().with_name(".stub_gh_config.json")


def _split_csv(val: str) -> list[str]:
    return [x.strip() for x in val.split(",") if x.strip()]


def main() -> int:
    cfg = json.loads(CONFIG_PATH.read_text(encoding="utf-8"))
    argv = sys.argv[1:]
    subcmd = " ".join(argv[:2]) if len(argv) >= 2 else (argv[0] if argv else "")

    existing_tags = set(cfg.get("existing_tags", []))
    env_tags = os.environ.get("STUB_GH_EXISTING_TAGS", "")
    if env_tags:
        existing_tags = set(_split_csv(env_tags))

    fail_commands = list(cfg.get("fail_commands", []))
    env_fails = os.environ.get("STUB_GH_FAIL_COMMANDS", "")
    if env_fails:
        fail_commands = _split_csv(env_fails)

    log_path = Path(cfg["log_path"])
    log_path.parent.mkdir(parents=True, exist_ok=True)
    record = {
        "argv": argv,
        "subcommand": subcmd,
        "cwd": os.getcwd(),
        "gh_repo": os.environ.get("GH_REPO", ""),
        "gh_token_present": bool(os.environ.get("GH_TOKEN") or os.environ.get("GITHUB_TOKEN")),
    }
    with log_path.open("a", encoding="utf-8") as fh:
        fh.write(json.dumps(record) + "\n")

    exit_code = int(cfg.get("exit_code", 1))
    for pattern in fail_commands:
        if pattern and (subcmd == pattern or " ".join(argv).startswith(pattern)):
            print(f"gh: simulated failure for '{pattern}'", file=sys.stderr)
            return exit_code

    if argv[:2] == ["release", "view"]:
        tag = argv[2] if len(argv) > 2 else ""
        if tag in existing_tags:
            print(json.dumps({"tagName": tag}))
            return 0
        print(f"release not found: {tag}", file=sys.stderr)
        return 1

    if argv[:2] == ["release", "create"]:
        return 0

    if argv[:2] == ["release", "upload"]:
        return 0

    if argv[:1] == ["api"]:
        endpoint = argv[1] if len(argv) > 1 else ""
        jq_expr = ""
        if "--jq" in argv:
            idx = argv.index("--jq")
            if idx + 1 < len(argv):
                jq_expr = argv[idx + 1]
        if "/pulls" in endpoint or "title" in jq_expr:
            print(cfg.get("pr_title", "Multi-version Leaner (#42)"))
        elif "committer.date" in jq_expr:
            print(cfg.get("commit_date", "2026-11-29"))
        elif "commit.message" in jq_expr:
            print(cfg.get("commit_message", "feat: multi-version support"))
        else:
            print("{}")
        return 0

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
"""


def build_mock_archive(
    out_dir: Path,
    version: str,
    platform: str = "linux-x86_64",
    *,
    include_dispatch: bool = True,
    corrupt_sha: bool = False,
    revision: str = "0" * 40,
) -> dict[str, Any]:
    """Create a realistic ``leaner-<ver>.tar.gz`` and ``archive.json`` in *out_dir*."""
    ver = normalize_toolchain_str(version)
    out_dir = Path(out_dir)
    out_dir.mkdir(parents=True, exist_ok=True)
    system_name, machine_name = _PLATFORM_META.get(platform, ("Linux", "x86_64"))

    archive_name = f"leaner-{ver}.tar.gz"
    archive_path = out_dir / archive_name

    with tempfile.TemporaryDirectory() as tmp:
        stage_root = Path(tmp) / "leaner"
        make_fake_toolchain(stage_root, ver)

        manifest = {
            "schema_version": 2,
            "revision": revision,
            "lean_version": ver,
            "system": system_name,
            "machine": machine_name,
            "libraries": [],
        }
        (stage_root / "manifest.json").write_text(
            json.dumps(manifest, indent=2) + "\n", encoding="utf-8"
        )

        if include_dispatch:
            dispatch_path = stage_root / "share" / "leaner" / "leaner-dispatch"
            dispatch_path.parent.mkdir(parents=True, exist_ok=True)
            dispatch_path.write_text(_DISPATCH_SHIM, encoding="utf-8")
            dispatch_path.chmod(0o755)

        with tarfile.open(archive_path, "w:gz") as tf:
            tf.add(stage_root, arcname="leaner")

    actual_sha = hashlib.sha256(archive_path.read_bytes()).hexdigest()
    if corrupt_sha:
        recorded_sha = ("1" if actual_sha[0] != "1" else "0") + actual_sha[1:]
    else:
        recorded_sha = actual_sha

    archive_json_path = out_dir / "archive.json"
    archive_json_path.write_text(
        json.dumps(
            {
                "archive": archive_name,
                "lean_version": ver,
                "sha256": recorded_sha,
            },
            indent=2,
        )
        + "\n",
        encoding="utf-8",
    )

    return {
        "archive_path": archive_path,
        "archive_json_path": archive_json_path,
        "archive": archive_name,
        "lean_version": ver,
        "platform": platform,
        "sha256": recorded_sha,
        "actual_sha256": actual_sha,
        "include_dispatch": include_dispatch,
    }


def write_sha256sums(out_path: Path, archives: Sequence[Path]) -> Path:
    """Write ``SHA256SUMS`` formatted as ``<sha256>  <filename>``."""
    out_path = Path(out_path)
    out_path.parent.mkdir(parents=True, exist_ok=True)
    lines: list[str] = []
    for archive in archives:
        digest = hashlib.sha256(Path(archive).read_bytes()).hexdigest()
        lines.append(f"{digest}  {Path(archive).name}")
    out_path.write_text("\n".join(lines) + ("\n" if lines else ""), encoding="utf-8")
    return out_path


def install_stub_gh(
    bin_dir: Path,
    log_path: Path,
    *,
    existing_tags: Iterable[str] = (),
    fail_commands: Iterable[str] = (),
    commit_date: str = "2026-11-29",
    pr_title: str = "Multi-version Leaner (#42)",
    commit_message: str = "feat: multi-version support",
    exit_code: int = 1,
) -> Path:
    """Install an executable ``gh`` shim in *bin_dir* recording calls to *log_path*."""
    bin_dir = Path(bin_dir)
    bin_dir.mkdir(parents=True, exist_ok=True)
    log_path = Path(log_path)

    cfg_path = bin_dir / ".stub_gh_config.json"
    cfg_path.write_text(
        json.dumps(
            {
                "log_path": str(log_path),
                "existing_tags": list(existing_tags),
                "fail_commands": list(fail_commands),
                "commit_date": commit_date,
                "pr_title": pr_title,
                "commit_message": commit_message,
                "exit_code": exit_code,
            }
        ),
        encoding="utf-8",
    )

    impl_path = bin_dir / "_stub_gh.py"
    impl_path.write_text(_STUB_GH_PY, encoding="utf-8")
    impl_path.chmod(0o755)

    gh_path = bin_dir / "gh"
    gh_path.write_text(
        f'#!/bin/sh\nexec "{sys.executable}" "{impl_path}" "$@"\n',
        encoding="utf-8",
    )
    gh_path.chmod(gh_path.stat().st_mode | stat.S_IXUSR | stat.S_IXGRP | stat.S_IXOTH)
    return gh_path
