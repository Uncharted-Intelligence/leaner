"""Subprocess execution, output normalization, and JSONL verdict parsing."""

from __future__ import annotations

import json
import os
import re
import signal
import subprocess
from pathlib import Path
from typing import Any, Mapping, Sequence

TIME_RE = re.compile(r" \(\d+(?:\.\d+)? s\)$")
SUMMARY_RE = re.compile(
    r"^\d+ of \d+ correct(?:, \d+ wrong)?(?:, \d+ incomplete)? \(\d+(?:\.\d+)? s\)$"
)


def run_cmd(
    argv: Sequence[str | os.PathLike[str]],
    *,
    cwd: Path | str | None = None,
    env: Mapping[str, str] | None = None,
    timeout: float = 60,
    input_text: str | None = None,
) -> subprocess.CompletedProcess[str]:
    """Run *argv* with timeout protection and POSIX process-group cleanup."""
    cmd = [os.fspath(arg) for arg in argv]
    proc = subprocess.Popen(
        cmd,
        cwd=os.fspath(cwd) if cwd is not None else None,
        env=dict(env) if env is not None else None,
        stdin=subprocess.PIPE if input_text is not None else subprocess.DEVNULL,
        stdout=subprocess.PIPE,
        stderr=subprocess.PIPE,
        text=True,
        start_new_session=(os.name == "posix"),
    )
    try:
        out, err = proc.communicate(input=input_text, timeout=timeout)
    except subprocess.TimeoutExpired:
        if os.name == "posix":
            try:
                os.killpg(proc.pid, signal.SIGKILL)
            except ProcessLookupError:
                pass
        else:
            proc.kill()
        try:
            out, err = proc.communicate(timeout=2)
        except subprocess.TimeoutExpired:
            out, err = "", ""
        raise subprocess.TimeoutExpired(cmd, timeout, output=out, stderr=err)
    return subprocess.CompletedProcess(cmd, proc.returncode, out, err)


def normalize_check_output(stdout: str) -> tuple[list[str], str]:
    """Normalize ``leaner check`` human output for deterministic assertions.

    Groups ``"  "``-indented continuation lines onto the preceding verdict record,
    extracts the summary line (replacing `` (X.Y s)`` with `` (TIME)``), and
    returns ``(sorted_records, summary)``.
    """
    records: list[str] = []
    summary = ""
    for line in stdout.splitlines():
        if not line.strip():
            continue
        if SUMMARY_RE.match(line):
            summary = TIME_RE.sub(" (TIME)", line)
        elif line.startswith("  ") and records:
            records[-1] += "\n" + line
        else:
            records.append(TIME_RE.sub(" (TIME)", line))
    return (sorted(records), summary)


def parse_jsonl_verdicts(stdout: str) -> dict[str, dict[str, Any]]:
    """Parse JSONL verdict lines into an ordered ``{id: dict}`` mapping."""
    verdicts: dict[str, dict[str, Any]] = {}
    for lineno, raw in enumerate(stdout.splitlines(), 1):
        text = raw.strip()
        if not text:
            continue
        try:
            obj = json.loads(text)
        except json.JSONDecodeError as exc:
            raise ValueError(f"line {lineno}: invalid JSON: {exc}") from exc
        if not isinstance(obj, dict):
            raise ValueError(f"line {lineno}: expected JSON object, got {type(obj).__name__}")
        vid = obj.get("id")
        if not isinstance(vid, str) or not vid:
            raise ValueError(f"line {lineno}: missing or invalid non-empty string 'id'")
        if vid in verdicts:
            raise ValueError(f"line {lineno}: duplicate verdict id {vid!r}")
        verdicts[vid] = obj
    return verdicts
