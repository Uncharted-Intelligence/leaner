#!/usr/bin/env python3
"""A stand-in for Leaner's engine that speaks the real wire protocol.

The point is that the Python client can be tested by anyone, on any machine,
without a Lean toolchain or a 7 GB Mathlib. It implements the protocol the
client actually depends on, and nothing about Lean:

* batch mode reads `{"id","cmd"}` lines and answers one verdict each, in a
  deliberately shuffled order so the client's re-ordering is exercised; in
  kernel mode a term's `value` stands in for `cmd`;
* tactic mode answers `init`, `apply`, `apply_many`, `drop` and `stats`;
* a `cmd` or tactic containing `BOOM` fails, `HANG` never answers, `HARD_EXIT`
  answers with an error and `"exit": 124` and then exits with that status, as the
  server's watchdog does for a step that does not stop, `SILENT_EXIT` exits with
  it without an answer, `GARBAGE` emits a line that is not JSON, and in a batch
  `KILLED` ends the process with SIGKILL, as the out-of-memory killer would, and
  `CPULIMIT` exits with 128 + SIGXCPU, as the engine at its CPU time limit does --
  the ways the real thing goes wrong;
* with `--stream` (pool mode) each verdict is written as its request is read,
  and the process stays up until stdin closes; a `cmd` containing `DIE` makes
  it exit mid-batch (status 3; without `--stream`, before any verdict), which is
  what a pool that has lost every worker does. A
  `cmd` containing `SLOW` is answered after a second, the time a long check
  takes, and nothing else is read meanwhile; one containing `HOLD` is answered
  only when a cancel names it (`canceled`), or when stdin closes; one containing
  `STUCK` likewise, except that a closed stdin leaves it running for a minute, as
  the engine finishes the checks it has. A cancel for an id it has not read is
  ignored, as the engine ignores it.

It also refuses bad arguments with exit 2, like the real binary. With
`FAKE_LEANER_STARTUP_S` set, batch, pool and tactic modes wait that many seconds
before reading their input, as the real engine does while it imports.

As `leaner check --json FILE...` it answers one verdict per `.lean` file, or per
line of a `.jsonl` list, and exits as the command does: 0 when every proof is
correct, 1 when one is not, 2 when it cannot check them. A text with `BOOM` is
wrong, one with `HANG` is past its time, one with `sorry` is incomplete, or
refused under `--strict`, and one with `MISCOUNT` is answered as correct while
the exit status says otherwise. An import is found in `$LEAN_PATH`, as
`Module.olean`, unless it is `Init`, `Std` or `Lean`.
"""
from __future__ import annotations

import json
import os
import re
import shutil
import signal
import sys
import tempfile
import time

BATCH_MODES = {"pool", "fork", "inline", "kernel"}
ALL_MODES = BATCH_MODES | {"replay", "encode", "consts", "dag", "types", "tactic"}


def die(message: str) -> None:
    print(f"leaner: {message}", file=sys.stderr)
    raise SystemExit(2)


def parse_args(argv: list[str]) -> dict[str, object]:
    opts: dict[str, object] = {"mode": "pool", "mem_mb": 0, "isolate_tactics": False,
                               "stream": False, "strict": False}
    value_flags = {
        "--imports", "--jobs", "--mem-mb", "--timeout", "--scratch", "--spares",
        "--window", "--export-terms", "--heartbeats", "--mode", "--export-delta", "--delta-base-id", "--export-statements",
    }
    i = 0
    while i < len(argv):
        a = argv[i]
        if a in ("--no-axioms", "--no-pin", "--kernel-bench", "--auto-implicit", "--quiet"):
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
        if a == "--strict":
            opts["strict"] = True
            i += 1
            continue
        if a in value_flags:
            if i + 1 >= len(argv):
                die(f"{a}: missing value")
            v = argv[i + 1]
            if a == "--scratch":
                opts["scratch"] = v
            if a == "--mode":
                if v not in ALL_MODES:
                    die(f"--mode: unknown mode '{v}'")
                opts["mode"] = v
            elif a in ("--jobs", "--mem-mb", "--timeout", "--spares", "--window",
                       "--heartbeats"):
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


def unreadable(line: str) -> str | None:
    """Why the engine cannot read `line`, as it reads one: `NaN` and `Infinity` are not JSON, and it
    refuses a number of more than 10,000 digits (docs/checking.md)."""
    def refuse(name: str) -> None:
        raise ValueError(f"{name} is not JSON")
    if re.search(r"[0-9]{10001}", line):
        return "a number with more than 10,000 digits"
    try:
        json.loads(line, parse_constant=refuse)
    except ValueError as exc:
        return f"not JSON: {exc}"
    return None


def run_batch(stream: bool = False, kernel: bool = False) -> None:
    time.sleep(float(os.environ.get("FAKE_LEANER_STARTUP_S", "0")))
    out = []
    held: dict[str, dict[str, object]] = {}
    # As a streaming pool whose last worker is gone: every request from then on is answered `checked: false`.
    exhausted = False
    n = -1
    for line in sys.stdin:
        line = line.strip()
        if not line:
            continue
        n += 1
        why = unreadable(line)
        if why is not None:
            # As the engine: answered under the line's position, not under an id it could not read.
            row = {"id": f"parse-error-{n}", "ok": False, "errors": [why], "ms": 0}
            if stream:
                print(json.dumps(row), flush=True)
            else:
                out.append(row)
            continue
        req = json.loads(line)
        if stream and req.get("op") == "cancel":
            # As the engine: a request still being checked stops and is answered as canceled; the cancel itself
            # answers nothing.
            rid = str(req.get("id", "?"))
            if rid in held:
                del held[rid]
                print(json.dumps({"id": rid, "ok": False, "canceled": True, "errors": ["canceled"], "ms": 1}),
                      flush=True)
            continue
        # A term line (kernel mode) has no `cmd`: its value stands in for it. A line without an `id` is named by
        # its position, as the engine names it.
        cmd = json.dumps(req.get("value", "")) if kernel else str(req.get("cmd", ""))
        rid = str(req.get("id", f"req-{n}" if kernel else "?"))
        if stream and ("HOLD" in cmd or "STUCK" in cmd):
            held[rid] = req
            continue
        if stream and "SLOW" in cmd:
            time.sleep(1.0)
        if "GARBAGE" in cmd:
            print("this is not json", flush=True)
            continue
        if "DROPME" in cmd:
            # Answer nothing at all: this is the shape of the guarantee the
            # client is supposed to notice being broken.
            continue
        if "KILLED" in cmd:
            # Ended by a signal; without `--stream` no verdict was written yet.
            sys.stdout.flush()
            os.kill(os.getpid(), signal.SIGKILL)
        if "DIE" in cmd:
            raise SystemExit(3)
        if "CPULIMIT" in cmd:
            # As the engine ends itself at its CPU time limit: 128 + SIGXCPU, with no signal.
            sys.stdout.flush()
            os._exit(128 + signal.SIGXCPU)
        if stream and exhausted:
            print(json.dumps({"id": rid, "ok": False, "ms": 0, "checked": False,
                              "errors": ["not attempted (all workers exhausted)"]}), flush=True)
            continue
        if stream and "EXHAUST" in cmd:
            # As a request that ends the last worker: answered so, and the pool has no worker left.
            exhausted = True
            print(json.dumps({"id": rid, "ok": False, "ms": 0, "errors": ["worker died (crash, timeout, or memory limit)"]}),
                  flush=True)
            continue
        ok = "BOOM" not in cmd and cmd.strip() != ""
        row = {
            "id": rid, "ok": ok, "ms": 1, "used_sorry": False,
            "errors": [] if ok else ["fake failure"],
            "warnings": [], "decls": ["d_" + rid] if ok else [],
            "axioms": ["propext"] if ok else [],
            "bad_axioms": [], "declared_axiom": False,
            "t_setup": 0, "t_elab": 1, "t_decls": 0, "t_axioms": 0,
            "t_kernel": 0, "n_kernel": 0, "src_chars": len(cmd), "term_nodes": 3,
        }
        if stream:
            # As it lands, so a client waiting on this batch is not kept
            # waiting for input it has not sent yet.
            print(json.dumps(row), flush=True)
        else:
            out.append(row)
    if any("STUCK" in str(req.get("cmd", "")) for req in held.values()):
        # A check that goes on after stdin closes, as the engine finishes the checks it has: until a cancel stops it.
        time.sleep(60)
    for rid in held:
        print(json.dumps({"id": rid, "ok": False, "canceled": False, "errors": ["never canceled"], "ms": 1}),
              flush=True)
    # Completion order, not request order: the client must restore it.
    for row in reversed(out):
        print(json.dumps(row))


def run_tactic(strict: bool = False) -> None:
    time.sleep(float(os.environ.get("FAKE_LEANER_STARTUP_S", "0")))
    states: list[dict | None] = []

    def alloc(n_goals: int) -> int:
        states.append({"n_goals": n_goals})
        return len(states) - 1

    def state_payload(rid: str, sid: int, n_goals: int, bad: tuple[str, ...] = (),
                      sorry: bool = False) -> dict:
        # The verdict fields mirror the real server: `done` is the goal count,
        # `proved` also requires the axiom closure to be clean, and the two part
        # company exactly when a tactic closes the goals with a hole in the term.
        # `sorryAx` is a bad axiom only under `--strict`: without it the server
        # reports a proof by `sorry` as `proved`, with `used_sorry`, as Lean
        # compiles it with a warning (B583).
        axioms = ("propext", *(("sorryAx",) if sorry else ()), *bad) if n_goals == 0 else ()
        axioms = tuple(dict.fromkeys(axioms))
        return {
            "id": rid, "ok": True, "state": sid,
            "goals": "no goals" if n_goals == 0 else "\n\n".join(["|- True"] * n_goals),
            "n_goals": n_goals, "done": n_goals == 0, "ms": 1,
            "proved": n_goals == 0 and not bad,
            "axioms": list(axioms), "bad_axioms": list(bad),
            "used_sorry": sorry or "sorryAx" in bad, "open_mvars": False,
            "kernel_ok": n_goals == 0 and not bad,
            "reason": (f"no goals left, but the proof depends on {', '.join(bad)}"
                       if bad else ""),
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
            if not isinstance(sid, int) or sid < 0 or sid >= len(states) or states[sid] is None:
                print(json.dumps({"id": rid, "ok": False, "error": f"no such state: {sid}"}))
                sys.stdout.flush()
                continue
            tactics = req.get("tactics", []) if op == "apply_many" else [req.get("tactic", "")]
            results = []
            for tac in tactics:
                tac = str(tac)
                if "HARD_EXIT" in tac:
                    print(json.dumps({"id": rid, "ok": False, "exit": 124,
                                      "error": "tactic exceeded its 200 ms deadline and did not stop within 1000 ms"}))
                    sys.stdout.flush()
                    raise SystemExit(124)
                if "SILENT_EXIT" in tac:
                    raise SystemExit(124)
                if "HANG" in tac:
                    time.sleep(3600)
                if "LATE" in tac:
                    # A step that succeeds after half a second: long enough for its caller to give up on it.
                    time.sleep(0.5)
                if "SLOW" in tac:
                    # A candidate that runs to its deadline, a second: the server fails it there and goes on to
                    # the next, which gets a deadline of its own (B585).
                    time.sleep(1.0)
                    results.append({"tactic": tac, "ok": False, "ms": 1000,
                                    "error": "tactic exceeded its 1000 ms deadline"})
                    continue
                if "GARBAGE" in tac:
                    print("this is not json")
                    sys.stdout.flush()
                    break
                if "BOOM" in tac:
                    results.append({"tactic": tac, "ok": False, "error": "fake tactic failure", "ms": 7})
                else:
                    # "close" closes honestly; "cheat" closes with `sorry`, which
                    # is what a real `sorry` looks like on the wire: a bad axiom under
                    # `--strict`, and without it `proved` with `used_sorry`. "AXIOM"
                    # closes with an axiom that the step declares, as the server
                    # reports it without `--strict` (the tests use it only so).
                    cheat = "cheat" in tac
                    declared = "AXIOM" in tac
                    n = 0 if ("close" in tac or cheat or declared) else 1
                    payload = state_payload(
                        rid, alloc(n), n, ("sorryAx",) if cheat and strict else (), sorry=cheat
                    )
                    if declared:
                        payload["declared_axiom"] = True
                        payload["axioms"] = [*payload["axioms"], "fake_step_ax"]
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
        elif op == "reset":
            # As the engine: every state is dropped, and no id is handed out again.
            states = [None] * len(states)
            print(json.dumps({"id": rid, "ok": True}))
        elif op == "stats":
            print(json.dumps({
                "id": rid, "ok": True,
                "allocated": len(states),
                "live": sum(1 for s in states if s is not None),
            }))
        else:
            print(json.dumps({"id": rid, "ok": False, "error": f"unknown op '{op}'"}))
        sys.stdout.flush()


def lean_files(path: str) -> list[str]:
    """The `.lean` files at `path`, in name order; folders whose names start with a dot are skipped."""
    if not os.path.isdir(path):
        return [path] if path.endswith(".lean") else []
    found: list[str] = []
    for name in sorted(os.listdir(path)):
        if not name.startswith("."):
            found += lean_files(os.path.join(path, name))
    return found


def importable(module: str) -> bool:
    if module in ("Init", "Std", "Lean"):
        return True
    return any(os.path.isfile(os.path.join(folder, module + ".olean"))
               for folder in os.environ.get("LEAN_PATH", "").split(":") if folder)


def file_verdict(rid: str, text: str, strict: bool) -> dict[str, object]:
    row: dict[str, object] = {"id": rid, "ok": True, "errors": [], "used_sorry": False, "timeout": False}
    if "HANG" in text:
        row.update(ok=False, timeout=True, errors=["deadline exceeded"])
    elif strict and "sorry" in text:
        row.update(ok=False, policy="unsound", errors=["refused by --strict: `sorry`"])
    elif "BOOM" in text:
        row.update(ok=False, errors=["1:0: fake failure"])
    elif "sorry" in text:
        row.update(used_sorry=True)
    return row


def run_leaner(argv: list[str]) -> None:
    if os.environ.get("FAKE_LEANER_ARGV"):
        with open(os.environ["FAKE_LEANER_ARGV"], "w") as log:
            json.dump(argv, log)
    if argv[:1] != ["check"]:
        die(f"unknown command `{' '.join(argv[:1])}`")
    flags = {"--json": False, "--strict": False, "--quiet": False}
    values = {"--jobs": "8", "--timeout": "60", "--imports": "Mathlib"}
    inputs: list[str] = []
    rest = argv[1:]
    while rest:
        arg = rest.pop(0)
        if arg in flags:
            flags[arg] = True
        elif arg in values and rest:
            values[arg] = rest.pop(0)
        elif arg.startswith("-"):
            die(f"unknown option `{arg}`")
        else:
            inputs.append(arg)
    for flag in ("--jobs", "--timeout"):
        if not values[flag].isdigit() or int(values[flag]) < 1:
            die(f"{flag} needs a positive number, not `{values[flag]}`")
    if not inputs:
        die("leaner check: no file given")
    if not flags["--json"]:
        die("this stand-in only answers `leaner check --json`")

    def cannot_import(module: str) -> None:
        print(f"leaner check: cannot import {module}. Run Leaner inside a Lake project that provides it.",
              file=sys.stderr)
        raise SystemExit(2)

    rows: list[dict[str, object]] = []
    miscount = False
    for path in inputs:
        if path.endswith(".jsonl"):
            for module in values["--imports"].split(","):
                if not importable(module):
                    cannot_import(module)
            with open(path) as handle:
                lines = handle.read().splitlines()
            for number, line in enumerate(lines, 1):
                if not line.strip():
                    continue
                try:
                    request = json.loads(line)
                except json.JSONDecodeError:
                    print(f"leaner check: {path}:{number}: not a JSON object", file=sys.stderr)
                    raise SystemExit(2)
                rows.append(file_verdict(str(request.get("id", number)), str(request.get("cmd", "")),
                                         flags["--strict"]))
        elif not os.path.exists(path):
            rows.append({"id": path, "ok": False, "errors": ["no such file or directory"]})
        elif not lean_files(path):
            rows.append({"id": path, "ok": False, "errors": ["not a .lean file, a directory or a .jsonl list"]})
        else:
            for file in lean_files(path):
                with open(file) as handle:
                    text = handle.read()
                for line in text.splitlines():
                    if line.startswith("import ") and not importable(line.split()[1]):
                        cannot_import(line.split()[1])
                miscount = miscount or "MISCOUNT" in text
                rows.append(file_verdict(file[2:] if file.startswith("./") else file, text, flags["--strict"]))
    # Completion order, which is not the order of the files.
    for row in reversed(rows):
        print(json.dumps(row))
    raise SystemExit(1 if miscount or any(not row["ok"] or row.get("used_sorry") for row in rows) else 0)


def own_directory(scratch: object) -> str:
    """As the engine: a directory of the process's own, `DIR/leaner-<pid>-0` inside `--scratch DIR`, else one in the
    system's temporary directory, removed on the way out, which a process killed with SIGKILL never takes."""
    if isinstance(scratch, str) and scratch:
        path = os.path.join(scratch, f"leaner-{os.getpid()}-0")
        os.makedirs(path)
        return path
    return tempfile.mkdtemp()


def main() -> None:
    # A stand-in named `lean` is started as the engine is: `lean -j2 --turbo ...`.
    argv = sys.argv[1:]
    while argv and (argv[0] == "--turbo" or (argv[0].startswith("-j") and argv[0][2:].isdigit())):
        argv = argv[1:]
    if argv[:1] == ["leaner"]:
        return run_leaner(argv[1:])
    opts = parse_args(argv)
    if opts.get("subcommand") == "graph":
        print(json.dumps({"name": "g1", "ok": True, "error": None,
                          "axioms": ["propext"], "us": 5}))
        return
    own = own_directory(opts.get("scratch"))
    try:
        if opts["mode"] == "tactic":
            run_tactic(strict=bool(opts["strict"]))
        else:
            if opts["stream"] and opts["mode"] not in ("pool", "kernel"):
                die(f"--stream is only valid with --mode pool or kernel: {opts['mode']} answers in request order from a batch read up front")
            run_batch(stream=bool(opts["stream"]), kernel=opts["mode"] == "kernel")
    finally:
        shutil.rmtree(own, ignore_errors=True)


if __name__ == "__main__":
    main()
