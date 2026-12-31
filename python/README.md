# `leaner`: Leaner from Python

The Python package `leaner` checks Lean proofs with Leaner from a Python
program: many proofs at a time against their statements, with a checker that
keeps its imports loaded between calls, and a tactic server for proof search,
in synchronous and asyncio forms. It also checks files and folders as `leaner
check` does, and builds Lake projects. It needs Python 3.11 or later and nothing
else from Python.

```bash
pip install "leaner @ git+https://github.com/Uncharted-Intelligence/leaner#subdirectory=python"
```

> Note: Install from the Git URL above (not bare `pip install leaner`, which
> resolves to an unrelated package on PyPI).

The package runs Leaner, which you [install](../README.md#install) separately.
It locates the engine in this order:

1. the `binary=` argument (`explicit`);
2. `$LEANER_LEAN` (path to Leaner's `lean`);
3. `$LEANER_TOOLCHAIN` (a version `>= v4.33.0`, such as `v4.34.0` or
   `leanprover/lean4:v4.34.0`, resolved in a checkout's `build/versions/<ver>/`
   or matching `compiler/build/release/stage1`, or
   `$LEANER_HOME/toolchains/<version>/bin/lean`);
4. the nearest `lean-toolchain` file walking upward from `project=` (or the
   current directory when `project=` is omitted; passing `project=` isolates
   lookup to that project so another directory's `lean-toolchain` or checkout
   build is not used);
5. a local Leaner checkout build (`compiler/build/release/stage1/bin/lean` or
   the highest `build/versions/*/build/release/stage1/bin/lean`);
6. an installed toolchain: `lean` beside `leaner` on `PATH` (skipped when
   `leaner` is the standalone `~/.leaner/bin/leaner` dispatcher),
   `$LEANER_HOME/current/bin/lean`, or the highest installed `>= v4.33.0`
   toolchain under `$LEANER_HOME/toolchains/<version>/bin/lean` (`$LEANER_HOME`
   defaults to the installation of the `leaner` on `PATH`, the folder above its
   `bin/` when that folder holds `toolchains/`, and otherwise to `~/.leaner`).

If `$LEANER_TOOLCHAIN` or `lean-toolchain` names an unsupported channel, a
version below `v4.33.0`, or a version that is not installed, `find_binary` raises
`LeanerNotFound` rather than falling back to another toolchain. `lake()`,
`build()`, `snapshot()`, and `doctor()` follow the same project-scoped
resolution and run the `lake` next to the resolved `lean`, or the `lake` on
`PATH` when there is none there.

For Mathlib, run your program inside a Lake project that depends on Mathlib, as
for the `leaner` command, or pass `project=` with the project's folder; the
package asks the project's `lake env` for Mathlib's location once. A
`LEAN_PATH` set in the environment is used as it is instead, whatever `project=`
names. With `use_lake_env=False` it uses no project, for proofs that import only
Lean's own library (`imports="Lean"`).

## What a verdict means

Each request holds a proof to check (`cmd`, Lean text that declares a theorem),
the name of the theorem it must declare (`target`) and the type that theorem
must have (`statement`). A verdict's `ok` says that the proof elaborated without
errors, declared `target`, and that its type is `statement`, up to Lean's
definitional equality. By default that is all it says, as for an ordinary Lean
file: a proof may use `sorry`, an axiom of its own or `native_decide`, and the
verdict reports each (`used_sorry`, `declared_axiom`, `axioms`). Count a proof as
correct when `ok` is true and `used_sorry` is not.

`verdict.is_complete` is `True` when `ok` is true and neither `used_sorry`,
`timeout`, nor `canceled` is set—use it when you want a single boolean for a
finished proof. Without `strict=True` it also holds for a proof that rests on an
axiom it declares (`declared_axiom`) or on `native_decide`: for proofs you do not
trust, use it together with `strict=True`.

For proofs you do not trust, such as a model's, pass `strict=True`. A proof may
then only declare theorems, lemmas, examples and plain definitions (`def`,
`abbrev`), with `open`, `namespace`, `section`, `end`, `variable` and `universe`
around them: `sorry`, `native_decide`, code that runs
while it is checked (`#eval`, `run_tac`), option changes, network access and
search tactics are refused before anything runs, and an accepted proof's axioms
stay inside `propext`, `Classical.choice` and `Quot.sound`. A refused proof's
verdict names the rule in `policy`.

```python
checker = ResidentChecker(strict=True)
```

A request may also have a `header`: commands such as `open` or `variable` that
come before the statement. The `header`, `statement` and `target` are trusted,
and the proof policy applies to `cmd` alone; under `strict`, a header or
statement that turns on `autoImplicit`, `relaxedAutoImplicit`, `Elab.async` or a
`debug.*` option is still refused. So never put text you do not trust in a
header.

## Checking proofs

```python
from leaner import CheckRequest, ResidentChecker

requests = [
    CheckRequest(id="a", cmd="theorem t : 2 + 2 = 4 := by decide", target="t", statement="2 + 2 = 4"),
    CheckRequest(id="b", cmd="theorem t : 2 + 2 = 5 := by decide", target="t", statement="2 + 2 = 5"),
]
with ResidentChecker(imports="Lean", use_lake_env=False, jobs=4) as checker:
    for verdict in checker.check(requests):
        print(verdict.id, verdict.ok, verdict.failure_reason)
```

`check` returns one verdict per request, in request order, and raises if the
engine breaks that guarantee. With a `ResidentChecker`, `check_unordered`
yields verdicts as they finish; a batch you stop reading is cancelled before the
next one is sent, and read again it gives its other verdicts, `canceled=True`
for the requests that were stopped. With a `BatchChecker`, it yields them once
the whole batch is checked. Request ids
must be unique within a batch. A request may also be a mapping with the same
fields, or an `(id, cmd, target, statement)` tuple; an `(id, cmd)` pair has no
target or statement, so Leaner refuses it whatever its proof. A request may carry `deadline_ms`, which stops
its check after that many milliseconds and answers with `timeout=True`; 0 means
no deadline, which also overrides the checker's own `deadline_ms`.

`ResidentChecker` keeps one Leaner process, with its imports loaded, for the
life of the object, and checks each batch of requests in its worker processes,
as `leaner serve` does. `BatchChecker` starts a process per call and pays for
the imports each time. `race` checks several proofs of one statement at once and
returns the first that passes without `sorry`, and `cancel` stops a request from
another thread.

A verdict carries `ok`, `failure_reason`, `errors`, `warnings`, `decls`,
`axioms`, `bad_axioms`, `declared_axiom`, `used_sorry`, `canceled`, `timeout`,
timings, `checked`, false when no worker was left to check the request, which
says nothing of its proof (a `ResidentChecker` starts another process for its
next call), and `raw`, the engine's answer as it came.

| argument | default | meaning |
|---|---|---|
| `jobs` | 8 | worker processes, each checking one proof at a time; more help up to the number of hardware threads ([running Leaner fast](../docs/performance.md#workers)) |
| `spares` | `max(2, workers // 2)`, `workers` being `jobs` (for a `BatchChecker`, the number of requests when a call has fewer) | how many workers may be replaced after a proof crashes or hangs one; past that the workers left check the rest, and a request no worker is left to check comes back with `checked=False` |
| `heartbeats` | 200000 | elaboration budget per check; 0 is unlimited |
| `timeout_s` | 60 | wall-clock cap per check; a worker past it is replaced |
| `strict` | `False` | `True` for the strict verdict above |
| `deadline_ms` | `None` | cooperative wall-clock deadline per check in ms (worker keeps caches) |
| `stop_at_first_error` | `False` | stop checking a proof on its first error |
| `block_helpers` | `0` | fork up to N helpers for long proofs' `have`/`calc` blocks |
| `header_cache` | `None` | cache up to N elaborated trusted headers across statements |
| `snapshot` | `None` | header snapshot file saved for the same `imports` (from `leaner.snapshot(...)`; a tactic server's with `tactics=True`) |
| `prebuild_search` | `False` | build the `exact?`/`apply?`/`rw?` indexes once before the workers start |

## Searching one tactic at a time

```python
from leaner import TacticServer

with TacticServer(imports="Lean", use_lake_env=False, timeout_s=30) as server:
    state = server.init("theorem t (a b : Nat) (h : a <= b) : a + 1 <= b + 1 := by")
    for step in server.apply_many(state, ["omega", "simp", "exact Nat.succ_le_succ h"]):
        if step.closed_the_proof:
            print("closed by", step.tactic, "proved:", step.state.proved)
            break
```

The server holds proof states between calls. `apply` raises when a tactic
fails; `try_apply` and `apply_many` return a `StepResult` instead. Each step may
carry its own `heartbeats` and `timeout_ms`. A step that does not stop in time
restarts the server. Whenever a server process ends (a timeout, a crash, or
`close`), the states it issued are refused afterwards, never sent to the
process that replaces it.

The client waits `request_timeout_s` (120 s) for each tactic; keep it more than
30 s above the server's own `timeout_s`, since the server answers a step whose
kernel call is still unwinding up to 30 s past its timeout. An `apply_many`
answer gets that for each distinct candidate (twice with `isolate_tactics`, or
with `tactic_lanes` above 1 and more than one candidate), plus any `timeout_ms`
above `timeout_s`. A new process answers nothing until its imports are
loaded, so the first request after a start waits for that under
`start_timeout_s` (600 s) instead.

`done` means that no goals are left; `proved` means that the finished proof also
passed Lean's kernel. Neither excludes `sorry`, which closes every goal, nor an
axiom that the proof declared itself (`declared_axiom`; a step's `run_tac` can
declare one): count a step as a proof when `proved` is true and neither
`used_sorry` nor `declared_axiom` is, or open the server with `strict=True`,
which refuses both. `closed_the_proof`, which the example above reads, counts
a step by this rule (a step's `is_complete`, as a verdict's, does not look at
`declared_axiom`).

`TacticServerPool` shares a few server processes among many searches, and
`leaner.aio` has `AsyncTacticServer` and `AsyncTacticServerPool` for asyncio.
A step whose caller is cancelled (by `asyncio.wait_for`, say) returns at once.
When the step has a time limit (`request_timeout_s` above 0; before the server
is ready, `start_timeout_s` above 0 too) and its
answer comes within it, the client reads that answer before the next request
and keeps every other search's states. Otherwise it ends the server process,
and the states of every search on it go with it.

## Checking files and folders

`check_files` checks what [`leaner check`](../docs/cli.md#leaner-check) checks:
Lean files, folders of them, and proof lists (`.jsonl`). It runs that command,
so each file is checked on its own, with its own `import` lines, and the files
that share their imports load them once.

```python
from leaner import check_files

report = check_files("examples/first-steps")
print(report.summary)                    # 2 of 4 correct, 1 wrong, 1 incomplete
for verdict in report.wrong:
    print(verdict.id, verdict.failure_reason)
```

The report sorts the verdicts into `correct`, `incomplete` (Lean accepts the
proof, which uses `sorry`) and `wrong`, and `all_correct` is true when nothing is
wrong or incomplete, which is when `leaner check` exits with 0. `results` holds
every verdict, sorted by `id`: the file's path as you gave it, with `~` expanded
and a leading `./` and repeated `/` dropped, or the proof's `id` in its list (a
number as its JSON text, its line number when it has none, and with several
lists, the list's path and `:` before it).

`check_files` takes one path or several, and `jobs`, `timeout_s`, `strict` and
`imports`, which are the command's `--jobs`, `--timeout`, `--strict` and
`--imports`. A file that imports Mathlib, or a module of your project, needs
that project: run your program inside it, or pass `project=`. When `leaner
check` cannot check every proof (it then exits with status 2, as when imports
cannot be loaded, a pool is left without workers, or a list cannot be read, as
one in which two proofs share an id),
`check_files` raises `LeanerError` and returns no verdicts, rather than report
the proofs it could not check as wrong.

## Building a project, snapshots, and diagnostics

```python
from leaner import build, doctor, lake, snapshot

doctor(project="~/my-project")                           # check toolchain, PATH, Lake env
lake("exe", "cache", "get", project="~/my-project")      # any Lake command
done = build(project="~/my-project")                     # lake build, as `leaner build`
snapshot("mathlib.snap", project="~/my-project")         # save a fast-start snapshot for checks
snapshot("tactics.snap", tactics=True, project="~/my-project")  # and one for tactic servers
print(done.returncode)
```

`lake` runs the `lake` of the Leaner toolchain (the one on `PATH` when the
toolchain has none) with the arguments you give, and
`build` runs its `lake build`, which [shares the loading of
imports](../leanker/README.md) between files; `build("--fresh")` builds as Lean's
Lake does. Both run in `project`, or else in the Lake project the current
directory is in, even from one of its subfolders. They return the finished
process: a build that fails is not an error in Python, so read `returncode`.
Lake writes to the terminal; pass `capture=True` to get its output as text
instead, in the result's `stdout` and `stderr`.

## Errors

Every error of the package derives from `LeanerError`: `LeanerUsageError` for
a wrong argument, `LeanerNotFound` when Leaner is not found,
`LeanerProtocolError` for a broken stream (the process is restarted), with
`LeanerTimeout`, a `LeanerProtocolError` too, for a deadline that ended the
process (so catch `LeanerTimeout` before `LeanerProtocolError`),
`LeanerRequestError` for a step the engine refused, `LeanerStateAffinityError`
for a proof state used on another server process or after a restart, and
`LeanerLeaseError` for a pool lease used after it went back to the pool. Two
are Python's own: `TacticServerPool.lease(timeout=...)` raises `queue.Empty`
when no server is free in time, and `leaner.aio` raises `TypeError` for a
server option it does not know.

## Tests

```bash
pip install -e 'python/[dev]'
python -m pytest python/tests -q
```

Most of them run against a stand-in for the engine, and those in
`tests/test_commands.py` against a stand-in for the toolchain. Those in
`tests/test_real_binary.py` run Leaner and Mathlib, and are skipped unless both
are found; `tests/python_client.py` at the root of the repository runs the
package against a built Leaner without Mathlib.
