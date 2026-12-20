# The `leaner` command

```
leaner check FILE...      check Lean files, folders of them, or proof lists, and report which are correct
leaner serve              check proofs sent as JSON lines on standard input, for programs
leaner tactics            apply tactics to proof states one at a time, for proof search
leaner snapshot FILE      save a header snapshot of --imports for fast startup
leaner build [ARGS]       build a Lake project, sharing loaded imports between its files
leaner doctor             check the toolchain, PATH, Lake project and engine setup
leaner version            print Leaner's version and the Lean version it is
leaner help               print a summary of the commands and options, as --help after a command does
```

## `leaner check`

```console
$ leaner check examples/first-steps
! examples/first-steps/unfinished.lean: uses sorry
✗ examples/first-steps/wrong.lean:3:47: Tactic `decide` proved that the proposition
    2 + 2 = 5
  is false
2 of 4 correct, 1 wrong, 1 incomplete (0.2 s)
```

Each argument is one of:

- **a `.lean` file**, with its `import` lines at the top, as Lean reads it. It
  is correct when Lean accepts it without errors and without `sorry`, and every
  declaration and `example` in it passes Lean's kernel. As in `lean`, the file's
  own commands and metaprograms run with full power, and the tasks they start
  run alongside them on threads of their own, so a file that turns the
  kernel's check off (`set_option debug.skipKernelTC true`) or adds a
  declaration through a metaprogram without it is still reported correct, as
  Lean accepts it. `--strict` refuses both: use it for files you did not write.
  A file is read with Lean's own settings, as `lean` reads it: `autoImplicit`
  is on, Lean's linters run (so `set_option warningAsError true` and
  `#guard_msgs` see their warnings), a `prelude` file imports only what it
  names, and bytes that are not UTF-8 read as `�`. The file is named as
  `lean FILE` names it, run from the same folder: its main module is its path
  from there (`_stdin` for a file outside it), which private names,
  `getMainModule` and the linters that look at it see. A file with no command
  after its imports, only comments, is correct. Under `--strict` a file
  must bind its variables (`autoImplicit` off), and linters do not run.
- **a folder**: every `.lean` file in it and in its subfolders, in name order.
  Files and folders whose names start with a dot, such as `.lake` and `.git`,
  are skipped, and a folder that a link leads back to is read once. A file is
  checked and reported once however often it is given, alone or in a folder,
  as long as each time names it by the same path: `./a.lean`, `a.lean` and
  `.//a.lean` are one, but an absolute path and a relative one are two.
- **a `.jsonl` file**: a list of proofs, one JSON object per line, each with the
  statement it must prove (see below).

Each file is checked on its own, so a file cannot use what another file
declares unless it imports it as a module, which must be built first (`lake
build`). Files that share their imports load them once and are checked in
parallel, including files written with Lean's `module` system. Files with other
imports are checked at the same time, each set of imports loaded by a process of
its own, with at most `--jobs` files checked at once in all. These processes end
with `leaner check`, whatever ends it, a signal or a kill included. Leaner reports a file as soon as its check ends, so the order of the
entries can differ from run to run; the summary comes last.

These things still differ from `lean`:

- Leaner elaborates a file's commands one after another, as `lean
  -DElab.async=false` does, though it elaborates a theorem as `lean` does by
  default: the theorem's statement, universe levels included, is fixed before
  its proof, so a proof cannot choose a universe that the statement leaves
  open, and a `private` theorem under `set_option backward.privateInPublic
  true` in a `module` file can be used by the public definitions after it.
  `lean -DElab.async=false` allows the first and refuses the second. After a
  command that turns `Elab.async` off, or erases it from the file's options
  (Mathlib's `unset_option` can), `lean` elaborates as `-DElab.async=false`
  does, and so does Leaner. Still, the names Lean gives some auxiliary
  declarations and the order of some messages can differ from what `lean`
  prints, which a `#guard_msgs` notices.
- A declaration or `example` that Lean adds with `sorry` after an error, even
  one that a `#guard_msgs` expects or a macro writes, makes the file
  incomplete, though `lean` exits 0. One that Lean's kernel rejects makes the
  file wrong, even when a `#guard_msgs` expects the kernel's error or a
  metaprogram catches it: Lean then keeps the declaration as an axiom, which
  the proofs after it can use, and `lean` exits 0. So does a theorem that Lean
  leaves out because an exception ended the elaboration of its proof: an
  interruption that the file's own code throws, or the maximum recursion depth
  or the heartbeat limit reached. An exception that ends the elaboration of a
  theorem's statement leaves nothing of the theorem, and a file whose
  `#guard_msgs` takes its error is correct, as `lean` finds it. A file whose
  code ends the process, such as `#eval (IO.Process.exit 0 : IO Unit)`, is
  wrong, reported as a worker that died: `lean` stops there, without checking
  the rest of the file, and exits with the code given, 0 in this case.
- A process checks the files given to it one after another. Each file starts as
  `lean FILE` starts, with the linters that its imports register, with Lean's
  own registries that code can add to after the imports as the imports left them
  (the names of `registerInternalExceptionId`, for one), with Lean's public
  references that code can write directly as the imports left them (the
  compiler that `native_decide` calls, for one), with the search path
  that `lean` starts with, with the state that the process's random generator
  (`IO.rand`) started with, and with the values that the imported libraries'
  `initialize` references and mutexes held once the imports were loaded,
  whatever the files before it did with them (Mathlib keeps a file's
  `#allow_unused_tactic` there, for one). Other global state that a file's own
  code changes, Lean's own included, carries over to the next file. A task
  that a file starts and leaves running, which `lean` ends with the file's
  process, ends with the file's worker once it has answered, and a spare takes
  the worker's place without counting against `--spares` (with `--spares 0`,
  or once crashes have used the spares up, both stay), as does what a file
  leaves on libuv's event loop, such as a timer or a socket. Where they stay,
  what they write after the next file
  has begun, that file finds, even in the state that each file starts with
  as `lean FILE` does (a linter registered then fails the next file).
  `--strict` refuses a file's code that starts one.
- A command's tasks run to their end before the next command is elaborated, and
  what `lean` runs in a task for a theorem's proof or for the linters runs before
  the command goes on. So a task that waits for what its command does after
  starting it, or for what a later command does, never ends: the file then takes
  longer than `--timeout`, where `lean` may accept it, and the task runs on until
  the process ends. A wait with no interruption point, such as `IO.wait`, holds
  the worker until the pool replaces it.
- Each command has a cancellation token of its own, as in `lean`, and a command
  whose own code sets it ends the file there, as in `lean`. A token set first by
  code that `lean` runs in a task, such as a theorem's proof, a linter or a task
  of the command's, ends nothing, though `lean` stops after a command that waited
  for that code; and where such a set interrupts the rest of the command, the
  file is wrong, as `lean` may have finished the command first.
- Leaner's Lean has a module that stock Lean lacks, `Lean.Meta.SharedScope`,
  which nearly every file imports and which imports `Lean.Meta.AbstractMVars`,
  and it declares names of its own, such as `Lean.Turbo.interrupted`, in
  modules that stock Lean has too. So a file can use names that `lean` does not
  know there: Leaner's own, and those of `Lean.Meta.AbstractMVars` where the
  file's imports do not bring that module in stock Lean. A file that declares
  one of Leaner's names there is wrong ('has already been declared'), where
  `lean` accepts it. And a message that counts or lists the modules a file
  imports, directly or not, differs from what `lean` prints.

An entry starts with `✗` for a wrong proof and `!` for an incomplete one, that
is a proof with `sorry`. Correct files are not listed. When the error has a
place, the entry gives the file's line and column, counting the import lines,
as `lean` prints them.

### Proof lists

A proof list holds one JSON object per line:

| field | | meaning |
|---|---|---|
| `id` | optional | the proof's name in the report, a string or a number, which no other proof of the list has; the line number when it is missing |
| `cmd` | required | the proof: Lean commands that declare `target` |
| `target` | required | the name of the theorem `cmd` must declare |
| `statement` | required | the type the theorem must have, as a Lean term in the scope `header` leaves; unlike a theorem's signature, it binds no unknown name through `autoImplicit`, so each of its variables is bound in it or declared with `variable` |
| `header` | optional | commands to run before the statement, such as `open` or `variable` |
| `deadline_ms` | optional | this proof's deadline in milliseconds, instead of `--deadline-ms`; `0` for none, which leaves only `--timeout`'s hard limit |

Any other field, such as a `metadata` field of your own, is allowed and left out of the check.

A proof is correct when `cmd` declares `target`, whose type must be `statement`
up to Lean's definitional equality, as for `theorem target : statement := ...`;
every declaration it adds passes Lean's kernel; and it does not use `sorry`. The `statement`, `target` and `header` are trusted; only `cmd` is not.

```console
$ leaner check examples/statements.jsonl --imports Init
✗ changed_statement: target proof does not prove the expected statement
2 of 3 correct, 1 wrong (0.2 s)
```

The proofs of a list are checked against `--imports`, Mathlib by default. When
you give several lists, each proof's name in the report is prefixed with its
list's path as you gave it, as in `proofs/a.jsonl:swap`.

### Options

Each option names the commands that take it; another command refuses it, as a
usage error (exit 2), rather than run without it.

| option | default | meaning |
|---|---|---|
| `--jobs N` | the number of hardware threads | how many proofs are checked at a time (`check`, `serve`) |
| `--timeout S` | 60 | the seconds a proof may take; a proof that takes longer is wrong (`check`, `serve`; in `tactics`, a tactic step). A proof's own `deadline_ms`, or `--deadline-ms`, replaces that limit, but not the hard one: a worker still checking a proof `S` + 30 seconds after it began is replaced, using one of the `--spares`, and the proof is reported as one whose worker died; a proof that may take longer needs a larger `--timeout` |
| `--deadline-ms N` | `timeout * 1000` | cooperative wall-clock limit per proof in milliseconds, unless the proof gives its own `deadline_ms`; a proof past it is wrong (`check`, `serve`) |
| `--spares N` | `max(2, jobs / 2)` | replacement workers on crash or hard timeout (`check`, `serve`); `check` gives `N` to each set of imports, which a process of its own loads, `jobs` being the files of that set it checks at once; once they are used up, a worker that dies is not replaced: the proof it died on fails, and the other workers check the rest, the proofs it held included; once no worker is left, the proofs that remain are reported as not checked |
| `--worker-memory-mb N` | half the machine's memory over a pool's workers (in `check`, those of a set of imports) or the hardware threads, whichever are more, at least 1024; with `--jobs` above the hardware threads, sets of imports checked side by side can take more than half together | the memory in MB a worker may add to what it held when it began: its physical footprint on macOS, its anonymous resident memory on Linux; a worker that has grown by more ends once it has answered, when a spare can take its place, which it does with empty caches, without using up `--spares`; never with `--spares 0`, nor once the spares are used up: it goes on; 0 for none (`check`, `serve`) |
| `--strict` | off | accept only proofs that depend on Lean's three standard axioms and only state and prove theorems: `sorry`, `native_decide`, `#eval`, `run_tac`, `set_option`, search tactics such as `exact?`, and commands other than `theorem`, `lemma`, `example`, `def`, `abbrev`, `open`, `namespace`, `section`, `end`, `variable`, `universe` and comments are refused ([the strict policy](checking.md#the-strict-policy)) (`check`, `serve`, `tactics`) |
| `--stop-at-first-error` | off | stop checking a proof on its first error (`check`, `serve`) |
| `--block-helpers N` | 0 | fork up to `N` helpers for long proofs' `have`/`calc` blocks (`check`, `serve`) |
| `--header-cache N` | 0 | cache up to `N` elaborated trusted headers across statements (`check`, `serve`) |
| `--snapshot FILE` | none | load a header snapshot saved for the same imports instead of importing (`check`, `serve`, `tactics`); `check` checks a file or list whose imports differ without it |
| `--snapshot-in-memory` | off | copy the snapshot image into RAM on load (`check`, `serve`, `tactics`) |
| `--native-tactics DIR` | none | load a compiled native tactic bundle (`check`, `serve`, `tactics`, `snapshot`; supported on Lean `4.35.0`, falls back to the interpreter on `< 4.35.0`) |
| `--prebuild-search` | off | prebuild `exact?`/`apply?`/`rw?` indexes before serving, or save them with `snapshot` (`check`, `serve`, `tactics`, `snapshot`) |
| `--tactic-lanes N` | 1 | concurrent candidates for `apply_many`, 1..4 (`tactics`), one after another where metaprogramming is involved ([the tactic server](checking.md#the-tactic-server)); more than 1 cannot be combined with `--isolate-tactics` |
| `--isolate-tactics` | off | run each tactic candidate in a forked process (`tactics`) |
| `--imports M,...` | `Mathlib` | the modules proof lists and snapshots use; files use their own `import` lines (`check`, `serve`, `tactics`, `snapshot`) |
| `--json` | off | write one JSON verdict per proof instead of the report, as [checking.md](checking.md#verdicts) describes; `ok` is Lean's verdict, so a proof with `sorry` has `ok` and `used_sorry` both true, and a proof that is not checked has none; an input that never reaches a checker, as a missing file or one whose header Lean cannot parse, has only `id`, `ok` and `errors` (`check`) |
| `--quiet` | off | write only the summary (`check`) |

`leaner check` exits with 0 when every proof is correct, 1 when one is not, and
2 when it cannot check them: an unknown option, a proof list that does not exist,
has a line that is not a JSON object it can read, or gives two proofs one name
(an `id` that another proof's `id` or line number already is), imports that
cannot be loaded, such as Mathlib outside a project that has it, or a checking
engine that could not be run, that stopped before it answered, say killed or
out of memory, or that had no worker left to check them, since each worker that
crashed or ran 30 s past `--timeout` took one of its `--spares`. The proofs left
without a verdict are counted as not checked, standard error says why, and the
other files and lists are still checked. So is a proof whose check cancellation
signals from another process stopped again and again, which leaves it undecided
([checking.md](checking.md#deadlines-and-cancellation)). A `.lean` file or
folder that does not exist is reported as a wrong proof.

### Finding the imports

Leaner finds imports where Lean finds them. When `LEAN_PATH` is set, it uses
that. Otherwise, inside a Lake project, in any folder of it, it asks the
project's `lake env`, so a project that depends on Mathlib has Mathlib; and
elsewhere it has Lean's own library (`Init`, `Std` and `Lean`). A Mathlib project
must use a supported Lean release (`>= v4.33.0`, such as `v4.33.0`, `v4.34.0`,
or `v4.35.0`) with the matching Mathlib tag, and be built or fetched with
`lake exe cache get`; [the README](../README.md#check-files) shows the quickest
way.

## `leaner serve`

Starts a checker that keeps the imports loaded: write one JSON request per line
on its standard input, and read one JSON verdict per line on its standard
output, in the order the checks end. Requests have the fields of a proof list,
except that an `id` must be a string, as in the pool's requests, and may be sent
again, naming the latest request sent under it (see
[checking.md](checking.md)); a request without one is named `req-N`, where N
lines that are not blank came before it; the checker stops when its input closes. It runs
in `leaner serve`'s own process, so a signal or a kill meant for `leaner serve`
ends the checker and its workers.

```sh
echo '{"id": "a", "target": "t", "statement": "1 + 1 = 2", "cmd": "theorem t : 1 + 1 = 2 := rfl"}' |
  leaner serve --imports Init
```

It takes the options of `check` but `--json` and `--quiet`: `--jobs`,
`--timeout`, `--deadline-ms`, `--spares`, `--worker-memory-mb`, `--strict`, `--stop-at-first-error`,
`--block-helpers`, `--header-cache`, `--snapshot`, `--snapshot-in-memory`,
`--native-tactics`, `--prebuild-search` and `--imports`. [Checking proofs
from programs](checking.md) describes the requests, verdicts, cancellation and
races, and the [Python package](../python/README.md) drives it for you.

## `leaner tactics`

Starts a server that holds proof states and applies tactics to them, one step
at a time, for proof search. It takes `--imports`, `--timeout` (per tactic),
`--strict`, `--snapshot`, `--snapshot-in-memory`, `--native-tactics`,
`--prebuild-search`, `--tactic-lanes` and `--isolate-tactics`. See [the tactic
server](checking.md#the-tactic-server). Like `leaner serve`, it runs in its
own process: a signal or a kill meant for `leaner tactics` ends the server.

## `leaner snapshot`

Saves a pre-loaded header snapshot of `--imports` (default `Mathlib`) so later
`leaner check` and `leaner serve` runs with the same imports start in a fraction
of a second with `--snapshot FILE`:

```sh
leaner snapshot mathlib.snap --imports Mathlib
leaner serve --snapshot mathlib.snap --imports Mathlib
```

A snapshot serves only the imports it was saved for: a proof must not see
modules its imports do not provide. `serve` and `tactics` refuse a snapshot of
other imports, and `check` checks the files and lists whose imports differ
without it. The tactic server imports a module of its own as well, so save its
snapshot with `--tactics` (`leaner snapshot mathlib-tactics.snap --tactics`).
Pass `--multi-file` for the smaller form that maps existing `.olean` files, or
`--prebuild-search` to save the `exact?`/`apply?`/`rw?` indexes beside the image;
the smaller form is no image to save them beside, so the two are refused together.

## `leaner build`

Runs `lake build` with Leaner's Lake: files that start with `import Mathlib`
(or reach `Mathlib` through their first import) are compiled in processes that
loaded Mathlib once, instead of one fresh `lean` per file. Every argument is
passed on to Lake. Plain `lake build`, with Leaner's `lake`, does the same, and
`lake build --fresh` compiles every file in a fresh `lean`, as Lean's Lake
does. It needs Python 3. See [building Lake projects](../leanker/README.md).

## `leaner doctor`

Checks the active Leaner toolchain, `PATH` (including whether `elan` shadows
Leaner's `lean` or `lake`), Python 3, resident Lake helpers, whether the system's
C compiler links executables against the toolchain (which `lake build` of an
executable needs), the current Lake project's `lean-toolchain` against the active
toolchain's Lean version, `lake env`, and that the checking engine can import
`Init`.

## Choosing a Lean version

When installed with `install.sh`, `~/.leaner/bin/leaner` (from
`scripts/leaner-dispatch`; `$LEANER_HOME/bin/leaner` when `LEANER_HOME` is set)
is a multi-version dispatcher that routes each command to the matching toolchain
under `~/.leaner/toolchains/<version>`. Without `LEANER_HOME`, it uses the
installation it was installed in, the folder above its `bin/` (through any
symbolic links to it), so an installation made with `LEANER_HOME=DIR` needs only
`DIR/bin` on `PATH`; `~/.leaner` when that folder holds no `toolchains/`. It
chooses the version in this order:

1. A leading `+<version>` argument, stripped before forwarding the command (for
   example `leaner +v4.34.0 check ...`).
2. `$LEANER_TOOLCHAIN`, if set, non-empty and not `all` (which tells
   `install.sh` to install every version).
3. The nearest `lean-toolchain` file found by walking upward from the current
   directory.
4. `$LEANER_HOME/current/bin/leaner`, or otherwise the highest installed
   toolchain `>= v4.33.0` under `$LEANER_HOME/toolchains/`.

Version strings accept `v4.34.0`, `4.34.0`, or `leanprover/lean4:v4.34.0`
(whitespace is trimmed and normalized to `vX.Y.Z`). None of the invalid or
missing-toolchain cases fall back to another version; all exit with status `2`:
if an explicit version or `lean-toolchain` specifies a version below `v4.33.0`
(including `v4.33.0-rc1`), an unsupported channel such as `nightly-*` or
`pr-release-*`, or a malformed string, `leaner` exits `2` with an error
explaining why the version or channel is rejected. If a requested version
`>= v4.33.0` is not installed in `$LEANER_HOME/toolchains/`, `leaner` exits `2`,
lists installed toolchains if any, and prints how to install the requested
version.

Toolchain-local binaries (`~/.leaner/toolchains/<version>/bin/leaner`, or
`stage1/bin/leaner` in a source build) always invoke their sibling `lean`
directly and do not accept `+version`.

```sh
leaner +v4.34.0 version                 # run a specific installed toolchain
LEANER_TOOLCHAIN=v4.33.0 leaner version # override via environment variable
cd ~/my-lean-4.34-project && leaner check .  # uses the project's lean-toolchain
```
