"""Hermetic test environments and synthetic multi-version Leaner toolchains."""

from __future__ import annotations

import os
import shutil
import stat
import sys
from dataclasses import dataclass
from pathlib import Path
from typing import Mapping, Sequence

from .targets import normalize_toolchain_str

SCRUB_PREFIXES = ("LEAN", "LEANER", "LEANKER", "ELAN")
SCRUB_EXACT = frozenset({"GITHUB_TOKEN", "GH_TOKEN"})
FORBIDDEN_BIN_NAMES = ("lean", "leaner", "lake", "elan")
ESSENTIAL_TOOLS = (
    "uv",
    "python3",
    "shasum",
    "sha256sum",
    "tar",
    "bash",
    "sh",
    "git",
)


def _dir_contains_forbidden_bin(directory: Path) -> bool:
    for name in FORBIDDEN_BIN_NAMES:
        candidate = directory / name
        if candidate.is_file() or candidate.is_symlink():
            return True
    return False


def _is_user_toolchain_dir(directory: Path, extra_homes: Sequence[Path] = ()) -> bool:
    resolved = directory.resolve()
    homes = {Path.home().resolve(), *(h.resolve() for h in extra_homes)}
    for home in homes:
        for marker in (home / ".elan", home / ".leaner"):
            if resolved == marker or marker in resolved.parents:
                return True
    return False


def build_safe_path(
    hermetic_bin: Path,
    extra_bins: Sequence[Path | str] = (),
    *,
    base_environ: Mapping[str, str] | None = None,
) -> str:
    """Build a minimal safe PATH excluding ~/.elan*, ~/.leaner*, and toolchain dirs."""
    hermetic_bin.mkdir(parents=True, exist_ok=True)
    env_map = os.environ if base_environ is None else base_environ
    extra_homes: list[Path] = []
    if env_map.get("HOME"):
        extra_homes.append(Path(env_map["HOME"]).expanduser())

    host_path = env_map.get("PATH", "")
    safe_dirs: list[Path] = []
    seen_dirs: set[str] = set()

    def add_dir(d: Path) -> None:
        key = str(d)
        if key not in seen_dirs and d.is_dir():
            seen_dirs.add(key)
            safe_dirs.append(d)

    # First check sys.executable parent and essential tools
    py_dir = Path(sys.executable).resolve().parent
    if (
        py_dir.is_dir()
        and not _is_user_toolchain_dir(py_dir, extra_homes)
        and not _dir_contains_forbidden_bin(py_dir)
    ):
        add_dir(py_dir)
    else:
        py_link = hermetic_bin / "python3"
        if not py_link.exists():
            try:
                py_link.symlink_to(Path(sys.executable).resolve())
            except OSError:
                pass

    for tool in ESSENTIAL_TOOLS:
        located = shutil.which(tool, path=host_path) if host_path else shutil.which(tool)
        if not located:
            continue
        tool_path = Path(located)
        parent = tool_path.parent
        if _is_user_toolchain_dir(parent, extra_homes) or _dir_contains_forbidden_bin(parent):
            link = hermetic_bin / tool
            if not link.exists():
                try:
                    link.symlink_to(tool_path.resolve())
                except OSError:
                    pass
        else:
            add_dir(parent)

    for sys_dir in (Path("/usr/bin"), Path("/bin")):
        if (
            sys_dir.is_dir()
            and not _is_user_toolchain_dir(sys_dir, extra_homes)
            and not _dir_contains_forbidden_bin(sys_dir)
        ):
            add_dir(sys_dir)

    ordered: list[str] = []
    seen_str: set[str] = set()
    for p in (*extra_bins, hermetic_bin, *safe_dirs):
        s = os.fspath(p)
        if s and s not in seen_str:
            seen_str.add(s)
            ordered.append(s)
    return os.pathsep.join(ordered)


@dataclass
class HermeticEnv:
    """Isolated HOME/TMPDIR/work_dir/PATH environment scrubbing Lean/Leaner/Elan vars."""

    root: Path
    home_dir: Path
    tmp_dir: Path
    work_dir: Path
    bin_dir: Path
    base_env: dict[str, str]

    @classmethod
    def create(
        cls,
        root: Path,
        *,
        base_environ: Mapping[str, str] | None = None,
    ) -> HermeticEnv:
        root = Path(root).resolve()
        home_dir = root / "home"
        tmp_dir = root / "tmp"
        work_dir = root / "work"
        bin_dir = root / "hermetic_bin"
        for d in (home_dir, tmp_dir, work_dir, bin_dir):
            d.mkdir(parents=True, exist_ok=True)

        source = os.environ if base_environ is None else base_environ
        cleaned = {
            k: v
            for k, v in source.items()
            if not k.startswith(SCRUB_PREFIXES) and k not in SCRUB_EXACT
        }
        cleaned["HOME"] = str(home_dir)
        cleaned["TMPDIR"] = str(tmp_dir)
        cleaned["LEAN_NUM_THREADS"] = "1"
        cleaned["PATH"] = build_safe_path(bin_dir, base_environ=source)
        return cls(
            root=root,
            home_dir=home_dir,
            tmp_dir=tmp_dir,
            work_dir=work_dir,
            bin_dir=bin_dir,
            base_env=cleaned,
        )

    def clean_env(
        self,
        extra: Mapping[str, str | None] | None = None,
        path_prefix: Sequence[Path | str] | None = None,
    ) -> dict[str, str]:
        """Return a fresh clean environment dict with optional overrides and PATH prefixes."""
        env = dict(self.base_env)
        if path_prefix:
            prefixes = [os.fspath(p) for p in path_prefix if os.fspath(p)]
            if prefixes:
                env["PATH"] = os.pathsep.join([*prefixes, env.get("PATH", "")])
        if extra:
            for key, val in extra.items():
                if val is None:
                    env.pop(key, None)
                else:
                    env[key] = val
        return env

    def apply_monkeypatch(self, monkeypatch: object) -> None:
        """Apply hermetic scrubbing, env vars, and chdir to the current process via pytest."""
        for key in list(os.environ.keys()):
            if key.startswith(SCRUB_PREFIXES) or key in SCRUB_EXACT:
                monkeypatch.delenv(key, raising=False)  # type: ignore[attr-defined]
        for key in ("HOME", "TMPDIR", "LEAN_NUM_THREADS", "PATH"):
            monkeypatch.setenv(key, self.base_env[key])  # type: ignore[attr-defined]
        monkeypatch.chdir(self.work_dir)  # type: ignore[attr-defined]


_LEANER_WRAPPER = """#!/usr/bin/env bash
set -euo pipefail
source=${BASH_SOURCE[0]}
while [[ -L $source ]]; do
  dir=$(cd -P "$(dirname "$source")" && pwd)
  source=$(readlink "$source")
  [[ $source == /* ]] || source=$dir/$source
done
bin=$(cd -P "$(dirname "$source")" && pwd)
exec "$bin/lean" --turbo leaner "$@"
"""

_FAKE_LEAN_TEMPLATE = r'''#!/usr/bin/env python3
from __future__ import annotations

import json
import os
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path
from typing import Any, Dict, List, Optional, Tuple

LEAN_VERSION = __LEAN_VERSION__
MODE = __MODE__
LEANER_VERSION = "0.7.0"

BATCH_MODES = {"pool", "fork", "inline", "kernel"}
ALL_MODES = BATCH_MODES | {"replay", "encode", "consts", "dag", "types", "tactic"}

HELP_TEXT = """Leaner checks Lean proofs, fast.

Usage:
  leaner check FILE...    check .lean files, directories of them, or .jsonl proof lists
  leaner serve            check proofs sent as JSON lines on standard input
  leaner tactics          apply tactics to proof states, for proof search (JSON lines)
  leaner snapshot FILE    save a header snapshot of --imports for fast startup
  leaner build [ARGS]     build a Lake project, sharing imports between files
  leaner doctor           check the toolchain, PATH, Lake project and engine setup
  leaner version

Options of check, serve, tactics and snapshot:
  --jobs N                proofs checked at a time (default: the number of hardware threads)
  --timeout S             seconds a proof, or a tactic step, may take (default 60)
  --deadline-ms N         cooperative wall-clock limit per proof in ms (check, serve)
  --spares N              replacement workers on crash/timeout (check, serve)
  --strict                accept only proofs from Lean's standard axioms that run no code
  --stop-at-first-error   stop checking a proof on its first error (check, serve)
  --block-helpers N       fork up to N helpers for long proofs' have/calc blocks (check, serve)
  --header-cache N        cache up to N elaborated trusted headers across statements (check, serve)
  --snapshot FILE         load pre-saved header snapshot instead of importing (check, serve, tactics)
  --snapshot-in-memory    copy snapshot into RAM on load (check, serve, tactics)
  --multi-file            write the smaller multi-file snapshot form (snapshot)
  --native-tactics DIR    load a compiled native tactic bundle
  --prebuild-search       prebuild exact?/apply?/rw? indexes before serving (or save with snapshot)
  --tactic-lanes N        concurrent candidates for apply_many, 1..4 (tactics)
  --isolate-tactics       run each tactic candidate in a forked process (tactics)
  --imports M,...         the modules proof lists/snapshots use (default Mathlib)
  --json                  one JSON verdict per proof instead of the report (check)
  --quiet                 report only the summary (check)

check exits with 0 when every proof is correct, 1 when any is not, and 2 when it cannot check them:
a usage error, a list that is not JSON, imports that cannot be loaded, or an engine that could not
be run, stopped before it answered, or had no worker left to check them.
"""


def die(message: str, include_help: bool = False) -> None:
    if include_help:
        print(f"{message}\n\n{HELP_TEXT}", file=sys.stderr)
    else:
        print(f"leaner: {message}", file=sys.stderr)
    raise SystemExit(2)


def bin_dir() -> Path:
    return Path(__file__).resolve().parent


def find_lake_project(start: Path) -> Optional[Path]:
    here = start.resolve()
    for cand in (here,) + tuple(here.parents):
        if (cand / "lakefile.lean").is_file() or (cand / "lakefile.toml").is_file():
            return cand
    return None


def resolve_lean_path() -> Optional[str]:
    if os.environ.get("LEAN_PATH"):
        return os.environ["LEAN_PATH"]
    proj = find_lake_project(Path.cwd())
    if proj is None:
        return None
    lake_bin = bin_dir() / "lake"
    if not lake_bin.is_file():
        return None
    proc = subprocess.run(
        [str(lake_bin), "env", "printenv", "LEAN_PATH"],
        cwd=str(proj),
        capture_output=True,
        text=True,
    )
    if proc.returncode == 0 and proc.stdout.strip():
        return proc.stdout.strip()
    return None


def is_importable(module: str, lean_path: Optional[str]) -> bool:
    top = module.split(".")[0]
    if top in ("Init", "Std", "Lean"):
        return True
    if not lean_path:
        return False
    rel_slash = module.replace(".", "/") + ".olean"
    rel_flat = module + ".olean"
    for folder in lean_path.split(os.pathsep):
        if not folder:
            continue
        if os.path.isfile(os.path.join(folder, rel_slash)) or os.path.isfile(
            os.path.join(folder, rel_flat)
        ):
            return True
    return False


def parse_engine_args(argv: List[str]) -> Dict[str, Any]:
    opts: Dict[str, Any] = {
        "mode": "pool",
        "mem_mb": 0,
        "isolate_tactics": False,
        "stream": False,
    }
    value_flags = {
        "--imports",
        "--jobs",
        "--mem-mb",
        "--timeout",
        "--deadline-ms",
        "--scratch",
        "--spares",
        "--window",
        "--export-terms",
        "--heartbeats",
        "--mode",
        "--export-delta",
        "--delta-base-id",
        "--export-statements",
        "--save-snapshot",
        "--snapshot",
        "--header-file",
        "--block-helpers",
        "--header-cache",
        "--native-tactics",
        "--tactic-lanes",
    }
    bool_flags = {
        "--no-axioms",
        "--no-pin",
        "--no-affinity",
        "--kernel-bench",
        "--auto-implicit",
        "--quiet",
        "--strict",
        "--stop-at-first-error",
        "--snapshot-in-memory",
        "--multi-file-snapshot",
        "--prebuild-search",
        "--files",
    }
    i = 0
    while i < len(argv):
        a = argv[i]
        if a in bool_flags:
            i += 1
            continue
        if a == "--stream":
            opts["stream"] = True
            i += 1
            continue
        if a == "--isolate-tactics":
            opts["isolate_tactics"] = True
            i += 1
            continue
        if a in value_flags:
            if i + 1 >= len(argv):
                die(f"{a}: missing value")
            v = argv[i + 1]
            if a == "--mode":
                if v not in ALL_MODES:
                    die(f"--mode: unknown mode '{v}'")
                opts["mode"] = v
            elif a in (
                "--jobs",
                "--mem-mb",
                "--timeout",
                "--deadline-ms",
                "--spares",
                "--window",
                "--heartbeats",
            ):
                if not v.isdigit():
                    die(f"{a}: expected a number, got '{v}'")
                if a == "--mem-mb":
                    opts["mem_mb"] = int(v)
            i += 2
            continue
        if a in ("regular", "elaborated", "graph"):
            opts["subcommand"] = a
            i += 1
            continue
        if a.startswith("--"):
            die(f"unknown argument '{a}'")
        i += 1
    mode = str(opts["mode"])
    if int(opts["mem_mb"]) > 0 and mode not in ("pool", "fork"):
        die(f"--mem-mb has no effect in --mode {mode}")
    if bool(opts["isolate_tactics"]) and mode != "tactic":
        die("--isolate-tactics is only valid with --mode tactic")
    return opts


def run_batch(stream: bool = False) -> None:
    out: List[Dict[str, Any]] = []
    for line in sys.stdin:
        line = line.strip()
        if not line:
            continue
        req = json.loads(line)
        if stream and req.get("op") == "cancel":
            continue
        cmd = str(req.get("cmd", ""))
        rid = str(req.get("id", "?"))
        if "GARBAGE" in cmd:
            print("this is not json", flush=True)
            continue
        if "DROPME" in cmd:
            continue
        if stream and "DIE" in cmd:
            raise SystemExit(3)
        ok = "BOOM" not in cmd and "2 + 2 = 5" not in cmd and cmd.strip() != ""
        row = {
            "id": rid,
            "ok": ok,
            "ms": 1,
            "used_sorry": "sorry" in cmd,
            "errors": [] if ok else ["fake failure"],
            "warnings": [],
            "decls": ["d_" + rid] if ok else [],
            "axioms": ["propext"] if ok else [],
            "bad_axioms": [],
            "declared_axiom": False,
            "t_setup": 0,
            "t_elab": 1,
            "t_decls": 0,
            "t_axioms": 0,
            "t_kernel": 0,
            "n_kernel": 0,
            "src_chars": len(cmd),
            "term_nodes": 3,
        }
        if stream:
            print(json.dumps(row), flush=True)
        else:
            out.append(row)
    for row in reversed(out):
        print(json.dumps(row))


def run_tactic() -> None:
    states: List[Optional[Dict[str, int]]] = []

    def alloc(n_goals: int) -> int:
        states.append({"n_goals": n_goals})
        return len(states) - 1

    def state_payload(
        rid: str, sid: int, n_goals: int, bad: Tuple[str, ...] = ()
    ) -> Dict[str, Any]:
        axioms: Tuple[str, ...] = ("propext",) + bad if n_goals == 0 else ()
        return {
            "id": rid,
            "ok": True,
            "state": sid,
            "goals": "no goals" if n_goals == 0 else "\n\n".join(["|- True"] * n_goals),
            "n_goals": n_goals,
            "done": n_goals == 0,
            "ms": 1,
            "proved": n_goals == 0 and not bad,
            "axioms": list(axioms),
            "bad_axioms": list(bad),
            "used_sorry": "sorryAx" in bad,
            "open_mvars": False,
            "kernel_ok": n_goals == 0 and not bad,
            "reason": (
                f"no goals left, but the proof depends on {', '.join(bad)}" if bad else ""
            ),
        }

    for line in sys.stdin:
        line = line.strip()
        if not line:
            continue
        req = json.loads(line)
        rid = str(req.get("id", "?"))
        op = req.get("op", "apply")
        if op == "init":
            decl = str(req.get("decl", ""))
            if "BOOM" in decl:
                print(json.dumps({"id": rid, "ok": False, "error": "fake init failure"}))
            else:
                print(json.dumps(state_payload(rid, alloc(1), 1)))
        elif op in ("apply", "apply_many"):
            sid = req.get("state", 0)
            if (
                not isinstance(sid, int)
                or sid < 0
                or sid >= len(states)
                or states[sid] is None
            ):
                print(json.dumps({"id": rid, "ok": False, "error": f"no such state: {sid}"}))
                sys.stdout.flush()
                continue
            tactics = req.get("tactics", []) if op == "apply_many" else [req.get("tactic", "")]
            results: List[Dict[str, Any]] = []
            for tac in tactics:
                tac = str(tac)
                if "HARD_EXIT" in tac:
                    raise SystemExit(124)
                if "HANG" in tac:
                    time.sleep(3600)
                if "GARBAGE" in tac:
                    print("this is not json")
                    sys.stdout.flush()
                    break
                if "BOOM" in tac:
                    results.append({"tactic": tac, "ok": False, "error": "fake tactic failure"})
                else:
                    cheat = "cheat" in tac
                    n = 0 if ("close" in tac or cheat) else 1
                    payload = state_payload(
                        rid, alloc(n), n, ("sorryAx",) if cheat else ()
                    )
                    payload["tactic"] = tac
                    results.append(payload)
            else:
                if op == "apply":
                    r = results[0]
                    if r.get("ok"):
                        print(json.dumps(r))
                    else:
                        print(json.dumps({"id": rid, "ok": False, "error": r["error"]}))
                else:
                    print(json.dumps({"id": rid, "ok": True, "results": results, "ms": 1}))
        elif op == "drop":
            sid = req.get("state", 0)
            if isinstance(sid, int) and 0 <= sid < len(states):
                states[sid] = None
            print(json.dumps({"id": rid, "ok": True}))
        elif op == "stats":
            print(
                json.dumps(
                    {
                        "id": rid,
                        "ok": True,
                        "allocated": len(states),
                        "live": sum(1 for s in states if s is not None),
                    }
                )
            )
        else:
            print(json.dumps({"id": rid, "ok": False, "error": f"unknown op '{op}'"}))
        sys.stdout.flush()


def lean_files(path: str) -> List[str]:
    if not os.path.isdir(path):
        return [path] if path.endswith(".lean") else []
    found: List[str] = []
    for name in sorted(os.listdir(path)):
        if not name.startswith("."):
            found += lean_files(os.path.join(path, name))
    return found


def extract_imports(text: str) -> List[str]:
    imps: List[str] = []
    for raw in text.splitlines():
        line = raw.strip()
        if not line or line.startswith("--"):
            continue
        if line in ("module", "prelude"):
            continue
        m = re.match(r"^(?:public\s+)?(?:meta\s+)?import\s+(?:all\s+)?([A-Za-z0-9_.]+)", line)
        if m:
            imps.append(m.group(1))
        else:
            break
    return imps


def file_verdict(rid: str, text: str, strict: bool, timeout_s: int) -> Dict[str, Any]:
    row: Dict[str, Any] = {
        "id": rid,
        "ok": True,
        "errors": [],
        "warnings": [],
        "decls": ["p"] if "theorem" in text else [],
        "axioms": ["propext"],
        "bad_axioms": [],
        "declared_axiom": False,
        "used_sorry": False,
        "timeout": False,
        "ms": 1,
        "t_setup": 0,
        "t_elab": 1,
        "t_decls": 0,
        "t_axioms": 0,
        "t_kernel": 0,
        "n_kernel": 0,
        "src_chars": len(text),
        "term_nodes": 3,
    }
    if "HANG" in text:
        row.update(ok=False, timeout=True, errors=[f"took longer than {timeout_s} s"])
    elif strict and re.search(r"\bsorry\b", text):
        row.update(ok=False, policy="unsound", errors=["refused by --strict: `sorry`"])
    elif strict and re.search(r"\bnative_decide\b", text):
        row.update(ok=False, policy="unsound", errors=["refused by --strict: `native_decide`"])
    elif "2 + 2 = 5" in text:
        row.update(
            ok=False,
            errors=[
                "3:47: Tactic `decide` proved that the proposition\n  2 + 2 = 5\nis false"
            ],
        )
    elif re.search(r":\s*1\s*=\s*2\b", text) or "BOOM" in text:
        row.update(ok=False, errors=["1:0: fake failure"])
    elif re.search(r"\bsorry\b", text):
        row.update(used_sorry=True)
    return row


def describe_verdict(row: Dict[str, Any]) -> str:
    rid = str(row["id"])
    if row.get("used_sorry") and row.get("ok"):
        return f"! {rid}: uses sorry"
    errors = row.get("errors") or ["rejected"]
    reason = str(errors[0]).strip()
    pos = "" if reason and reason[0].isdigit() and ":" in reason else " "
    formatted = "\n  ".join(line.rstrip() for line in reason.split("\n"))
    return f"✗ {rid}:{pos}{formatted}"


def parse_leaner_settings(argv: List[str]) -> Dict[str, Any]:
    s: Dict[str, Any] = {
        "jobs": 4,
        "timeout": 60,
        "deadline_ms": None,
        "spares": None,
        "strict": False,
        "stop_at_first_error": False,
        "block_helpers": None,
        "header_cache": None,
        "snapshot": None,
        "snapshot_in_memory": False,
        "multi_file": False,
        "native_tactics": None,
        "prebuild_search": False,
        "tactic_lanes": None,
        "isolate_tactics": False,
        "imports": None,
        "json": False,
        "quiet": False,
        "inputs": [],
    }
    bool_flags = {
        "--strict": "strict",
        "--stop-at-first-error": "stop_at_first_error",
        "--snapshot-in-memory": "snapshot_in_memory",
        "--multi-file": "multi_file",
        "--prebuild-search": "prebuild_search",
        "--isolate-tactics": "isolate_tactics",
        "--json": "json",
        "--quiet": "quiet",
    }
    pos_flags = {"--jobs": "jobs", "--timeout": "timeout", "--tactic-lanes": "tactic_lanes"}
    nonneg_flags = {
        "--deadline-ms": "deadline_ms",
        "--spares": "spares",
        "--block-helpers": "block_helpers",
        "--header-cache": "header_cache",
    }
    str_flags = {
        "--snapshot": "snapshot",
        "--native-tactics": "native_tactics",
        "--imports": "imports",
    }
    value_flags = set(pos_flags) | set(nonneg_flags) | set(str_flags)

    i = 0
    while i < len(argv):
        arg = argv[i]
        if arg in bool_flags:
            s[bool_flags[arg]] = True
            i += 1
        elif arg in value_flags:
            if i + 1 >= len(argv):
                die(f"leaner: {arg} needs a value", include_help=True)
            val = argv[i + 1]
            if arg in pos_flags:
                if not val.isdigit() or int(val) < 1:
                    die(f"leaner: {arg} needs a positive number, not `{val}`", include_help=True)
                if arg == "--tactic-lanes" and int(val) > 4:
                    die(f"leaner: --tactic-lanes must be between 1 and 4, not `{val}`", include_help=True)
                s[pos_flags[arg]] = int(val)
            elif arg in nonneg_flags:
                if not val.isdigit():
                    die(f"leaner: {arg} needs a non-negative number, not `{val}`", include_help=True)
                s[nonneg_flags[arg]] = int(val)
            else:
                s[str_flags[arg]] = val
            i += 2
        elif arg.startswith("-"):
            die(f"leaner: unknown option `{arg}`", include_help=True)
        else:
            s["inputs"].append(arg)
            i += 1
    return s


def run_check(s: Dict[str, Any]) -> int:
    inputs: List[str] = s["inputs"]
    if not inputs:
        die("leaner check: no file given", include_help=True)

    lp = resolve_lean_path()
    rows: List[Dict[str, Any]] = []
    miscount = False

    def cannot_import(mod: str) -> None:
        print(
            f"leaner check: cannot import {mod}. Run Leaner inside a Lake project that provides it, "
            "after `lake exe cache get` or `lake build`, or set LEAN_PATH to where it is built.",
            file=sys.stderr,
        )
        raise SystemExit(2)

    jsonl_paths = [p for p in inputs if p.endswith(".jsonl")]
    qualify = len(jsonl_paths) > 1
    for path in inputs:
        if path.endswith(".jsonl"):
            imp_spec = s["imports"] or "Mathlib"
            for mod in imp_spec.split(","):
                mod = mod.strip()
                if mod and not is_importable(mod, lp):
                    cannot_import(mod)
            if not os.path.exists(path):
                print(f"leaner check: {path}: no such file", file=sys.stderr)
                raise SystemExit(2)
            with open(path, encoding="utf-8") as fh:
                lines = [ln for ln in fh.read().splitlines() if ln.strip()]
            for num, line in enumerate(lines, 1):
                try:
                    req = json.loads(line)
                except json.JSONDecodeError as exc:
                    print(f"leaner check: {path}:{num}: not a JSON object: {exc}", file=sys.stderr)
                    raise SystemExit(2)
                if not isinstance(req, dict):
                    print(f"leaner check: {path}:{num}: not a JSON object", file=sys.stderr)
                    raise SystemExit(2)
                rid = str(req.get("id", num))
                if qualify:
                    rid = f"{path}:{rid}"
                cmd_text = str(req.get("cmd", ""))
                stmt = req.get("statement")
                if stmt and isinstance(stmt, str) and stmt not in cmd_text and "BOOM" not in cmd_text:
                    row = file_verdict(rid, cmd_text, s["strict"], s["timeout"])
                    row["ok"] = False
                    row["errors"] = [f"statement mismatch: expected {stmt}"]
                    rows.append(row)
                else:
                    rows.append(file_verdict(rid, cmd_text, s["strict"], s["timeout"]))
        elif not os.path.exists(path):
            rows.append({"id": path, "ok": False, "errors": ["no such file or directory"], "used_sorry": False, "timeout": False})
        elif not lean_files(path):
            rows.append({"id": path, "ok": False, "errors": ["not a .lean file, a directory or a .jsonl list"], "used_sorry": False, "timeout": False})
        else:
            for fpath in lean_files(path):
                with open(fpath, encoding="utf-8") as fh:
                    text = fh.read()
                for mod in extract_imports(text):
                    if not is_importable(mod, lp):
                        cannot_import(mod)
                miscount = miscount or ("MISCOUNT" in text)
                rid = fpath[2:] if fpath.startswith("./") else fpath
                rows.append(file_verdict(rid, text, s["strict"], s["timeout"]))

    if s["json"]:
        for row in reversed(rows):
            print(json.dumps(row))
    else:
        correct = 0
        wrong = 0
        incomplete = 0
        for row in rows:
            if not row.get("ok") or row.get("timeout"):
                wrong += 1
                if not s["quiet"]:
                    print(describe_verdict(row))
            elif row.get("used_sorry"):
                incomplete += 1
                if not s["quiet"]:
                    print(describe_verdict(row))
            else:
                correct += 1
        total = correct + wrong + incomplete
        parts = [f"{correct} of {total} correct"]
        if wrong:
            parts.append(f"{wrong} wrong")
        if incomplete:
            parts.append(f"{incomplete} incomplete")
        print(", ".join(parts) + " (0.0 s)")

    has_bad = miscount or any(
        (not row.get("ok")) or row.get("timeout") or row.get("used_sorry")
        for row in rows
    )
    return 1 if has_bad else 0


def run_doctor(rest: List[str]) -> int:
    if rest:
        die(f"leaner doctor: unexpected argument `{rest[0]}`", include_help=True)
    problems = 0
    bdir = bin_dir()
    sysroot = bdir.parent
    print(f"✓ Leaner {LEANER_VERSION} (Lean {LEAN_VERSION})")
    print(f"✓ Toolchain: {bdir}")
    for tool in ("lean", "lake"):
        expected = str(bdir / tool)
        found = shutil.which(tool)
        if found == expected:
            print(f"✓ `{tool}` on PATH: {found}")
        elif found:
            print(f"! `{tool}` on PATH is {found} (not Leaner's {expected}; e.g. elan shadows it)")
        else:
            print(f"! `{tool}` is not on PATH (add {bdir} to PATH)")
    py = shutil.which("python3")
    if py:
        proc = subprocess.run([py, "--version"], capture_output=True, text=True)
        if proc.returncode == 0:
            print(f"✓ {proc.stdout.strip()}")
        else:
            print("! `python3` failed (`leaner build` requires Python 3)")
    else:
        print("! `python3` not found (`leaner build` requires Python 3)")

    helper_dir = sysroot / "libexec" / "leaner" / "lake"
    missing = [h for h in ("broker.py", "client", "worker") if not (helper_dir / h).exists()]
    if not missing:
        print(f"✓ Resident build helpers installed in {helper_dir}")
    else:
        print(f"! Resident build helpers missing in {helper_dir}: {', '.join(missing)}")

    cwd = Path.cwd()
    if os.environ.get("LEAN_PATH"):
        entries = len(os.environ["LEAN_PATH"].split(os.pathsep))
        print(f"✓ LEAN_PATH is set ({entries} entries)")
    proj = find_lake_project(cwd)
    if proj is not None:
        print(f"✓ Lake project: {proj}")
        tc_file = proj / "lean-toolchain"
        if tc_file.is_file():
            tc = tc_file.read_text(encoding="utf-8").strip()
            if LEAN_VERSION in tc:
                print(f"✓ lean-toolchain matches Lean {LEAN_VERSION}: {tc}")
            else:
                print(f"! lean-toolchain is `{tc}`, while Leaner is Lean {LEAN_VERSION}")
        env_out = subprocess.run(
            [str(bdir / "lake"), "env", "printenv", "LEAN_PATH"],
            cwd=str(proj),
            capture_output=True,
            text=True,
        )
        if env_out.returncode == 0:
            lp = env_out.stdout.strip()
            has_mathlib = "mathlib" in lp.lower()
            print(
                f"✓ `lake env` resolved LEAN_PATH ({'Mathlib found' if has_mathlib else 'no Mathlib in path'})"
            )
        else:
            print(f"✗ `lake env` failed in {proj}: {env_out.stderr.strip()}")
            problems += 1
    else:
        print(f"! Not inside a Lake project ({cwd}); only Lean's core libraries (`Init`, `Std`, `Lean`) are available unless LEAN_PATH is set")

    if MODE == "broken_doctor":
        print("✗ Checking engine failed to initialize `Init`: simulated broken doctor")
        problems += 1
    else:
        print("✓ Checking engine (`lean --turbo`) initialized `Init`")
    return 0 if problems == 0 else 1


def run_leaner(argv: List[str]) -> int:
    if os.environ.get("FAKE_LEANER_ARGV"):
        with open(os.environ["FAKE_LEANER_ARGV"], "w", encoding="utf-8") as fh:
            json.dump(argv, fh)
    if not argv or argv in (["help"], ["--help"], ["-h"]):
        print(HELP_TEXT)
        return 0
    if argv in (["version"], ["--version"]):
        print(f"Leaner {LEANER_VERSION} (Lean {LEAN_VERSION})")
        return 0
    cmd, rest = argv[0], argv[1:]
    if cmd == "check":
        return run_check(parse_leaner_settings(rest))
    if cmd == "doctor":
        return run_doctor(rest)
    if cmd == "snapshot":
        s = parse_leaner_settings(rest)
        if not s["inputs"]:
            die(
                "leaner snapshot: missing output file\n\n"
                "Usage: leaner snapshot FILE [--imports M,...] [--multi-file] [--prebuild-search]"
            )
        if len(s["inputs"]) > 1:
            die("leaner snapshot: expected a single output file")
        out_path = Path(s["inputs"][0])
        out_path.parent.mkdir(parents=True, exist_ok=True)
        out_path.write_text(
            json.dumps({"snapshot": True, "imports": s["imports"] or "Mathlib"}),
            encoding="utf-8",
        )
        return 0
    if cmd == "serve":
        parse_leaner_settings(rest)
        run_batch(stream=True)
        return 0
    if cmd == "tactics":
        parse_leaner_settings(rest)
        run_tactic()
        return 0
    if cmd == "build":
        lake_bin = str(bin_dir() / "lake")
        os.execv(lake_bin, [lake_bin, "build"] + rest)
    die(f"leaner: unknown command `{cmd}`", include_help=True)
    return 2


def main() -> None:
    argv = sys.argv[1:]
    if argv in (["--version"], ["-v"]):
        print(
            f"Lean (version {LEAN_VERSION}, arm64-apple-darwin25.6.0, commit 000000000000, Release)"
        )
        raise SystemExit(0)
    while argv and (
        argv[0] == "--turbo" or (argv[0].startswith("-j") and argv[0][2:].isdigit())
    ):
        argv = argv[1:]
    if argv[:1] == ["leaner"]:
        raise SystemExit(run_leaner(argv[1:]))
    opts = parse_engine_args(argv)
    if opts.get("subcommand") == "graph":
        print(json.dumps({"name": "g1", "ok": True, "error": None, "axioms": ["propext"], "us": 5}))
        return
    if opts["mode"] == "tactic":
        run_tactic()
    else:
        if opts["stream"] and opts["mode"] not in ("pool", "kernel"):
            die(
                f"--stream is only valid with --mode pool or kernel: {opts['mode']} answers in request order from a batch read up front"
            )
        run_batch(stream=bool(opts["stream"]))


if __name__ == "__main__":
    main()
'''

_FAKE_LAKE_TEMPLATE = r'''#!/usr/bin/env python3
from __future__ import annotations

import json
import os
import re
import sys
from pathlib import Path
from typing import Optional

LEAN_VERSION = __LEAN_VERSION__
MODE = __MODE__


def find_project(start: Path) -> Optional[Path]:
    here = start.resolve()
    for cand in (here,) + tuple(here.parents):
        if (cand / "lakefile.lean").is_file() or (cand / "lakefile.toml").is_file():
            return cand
    return None


def detect_lib_name(project: Path) -> str:
    toml_path = project / "lakefile.toml"
    if toml_path.is_file():
        text = toml_path.read_text(encoding="utf-8")
        m = re.search(r'\[\[lean_lib\]\]\s+name\s*=\s*"([^"]+)"', text)
        if m:
            return m.group(1)
    lean_path = project / "lakefile.lean"
    if lean_path.is_file():
        text = lean_path.read_text(encoding="utf-8")
        m = re.search(r"lean_lib\s+([A-Za-z0-9_']+)", text)
        if m:
            return m.group(1)
    return "Demo"


def main() -> int:
    argv = sys.argv[1:]
    if os.environ.get("FAKE_LAKE_LOG"):
        with open(os.environ["FAKE_LAKE_LOG"], "a", encoding="utf-8") as fh:
            fh.write(json.dumps({"argv": argv, "cwd": os.getcwd()}) + "\n")

    if argv in (["--version"], ["-v"]):
        print(f"Lake version 5.0.0-src (Lean version {LEAN_VERSION}, commit 000000000000)")
        return 0

    if argv[:2] == ["env", "printenv"] and len(argv) >= 3:
        var = argv[2]
        proj = find_project(Path.cwd())
        if proj is None:
            print("error: no lakefile found", file=sys.stderr)
            return 1
        if var == "LEAN_PATH":
            lib_dir = str(proj / ".lake" / "build" / "lib" / "lean")
            existing = os.environ.get("LEAN_PATH", "")
            print(f"{lib_dir}{os.pathsep}{existing}" if existing else lib_dir)
            return 0
        print(os.environ.get(var, ""))
        return 0

    if argv[:1] == ["env"] and len(argv) >= 2:
        proj = find_project(Path.cwd())
        if proj is not None:
            lib_dir = str(proj / ".lake" / "build" / "lib" / "lean")
            existing = os.environ.get("LEAN_PATH", "")
            os.environ["LEAN_PATH"] = f"{lib_dir}{os.pathsep}{existing}" if existing else lib_dir
        os.execvp(argv[1], argv[1:])

    if argv[:1] == ["build"]:
        proj = find_project(Path.cwd())
        if proj is None:
            print("error: could not find lakefile.toml or lakefile.lean", file=sys.stderr)
            return 1
        if MODE == "broken_build" or any("Broken" in a for a in argv[1:]):
            print("error: build failed", file=sys.stderr)
            return 1
        lib = detect_lib_name(proj)
        lib_dir = proj / ".lake" / "build" / "lib" / "lean"
        lib_dir.mkdir(parents=True, exist_ok=True)
        olean = lib_dir / f"{lib}.olean"
        olean.write_bytes(b"FAKE_OLEAN")

        trace_path = os.environ.get("LEANKER_TRACE")
        helper_dir = Path(__file__).resolve().parent.parent / "libexec" / "leaner" / "lake"
        has_helpers = all((helper_dir / name).exists() for name in ("broker.py", "client", "worker"))
        if trace_path and "--fresh" not in argv[1:] and has_helpers:
            with open(trace_path, "a", encoding="utf-8") as fh:
                fh.write(
                    json.dumps(
                        {
                            "file": f"{lib}.lean",
                            "parent": 1,
                            "child": 2,
                            "warm": True,
                            "version": LEAN_VERSION,
                        }
                    )
                    + "\n"
                )
        print(f"Built {lib} (Lean {LEAN_VERSION})")
        return 0

    if argv[:1] == ["exe"]:
        return 0

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
'''


def _chmod_exec(path: Path) -> None:
    mode = path.stat().st_mode
    path.chmod(mode | stat.S_IXUSR | stat.S_IXGRP | stat.S_IXOTH)


def make_fake_toolchain(root: Path, version: str, *, mode: str = "ok") -> Path:
    """Create an executable synthetic Leaner toolchain at *root* for *version*."""
    norm_ver = normalize_toolchain_str(version)
    bare_ver = norm_ver[1:] if norm_ver.startswith("v") else norm_ver

    root = Path(root).resolve()
    bin_dir = root / "bin"
    libexec_dir = root / "libexec" / "leaner" / "lake"
    bin_dir.mkdir(parents=True, exist_ok=True)
    libexec_dir.mkdir(parents=True, exist_ok=True)

    leaner_path = bin_dir / "leaner"
    leaner_path.write_text(_LEANER_WRAPPER, encoding="utf-8")
    _chmod_exec(leaner_path)

    lean_src = _FAKE_LEAN_TEMPLATE.replace("__LEAN_VERSION__", repr(bare_ver)).replace(
        "__MODE__", repr(mode)
    )
    lean_path = bin_dir / "lean"
    lean_path.write_text(lean_src, encoding="utf-8")
    _chmod_exec(lean_path)

    lake_src = _FAKE_LAKE_TEMPLATE.replace("__LEAN_VERSION__", repr(bare_ver)).replace(
        "__MODE__", repr(mode)
    )
    lake_path = bin_dir / "lake"
    lake_path.write_text(lake_src, encoding="utf-8")
    _chmod_exec(lake_path)

    (libexec_dir / "broker.py").write_text(
        "# synthetic resident Lake broker\n", encoding="utf-8"
    )
    for helper_name in ("client", "worker"):
        hp = libexec_dir / helper_name
        hp.write_text("#!/usr/bin/env sh\nexit 0\n", encoding="utf-8")
        _chmod_exec(hp)

    return root
