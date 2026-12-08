# Building Lake projects with Leaner

Lean's Lake compiles each file of a project in a new `lean` process, and each of
those processes loads the file's imports again: for a file that imports Mathlib,
several seconds every time. Leaner's Lake loads the imports once, in one
process, and compiles the files that share them in copies of that process
(forked children), two at a time by default. The files are compiled as `lean`
would compile them; only the loading of the imports is shared.

```sh
lake build            # with Leaner's lake, or `leaner build`
lake build --fresh    # every file in a new `lean` process, as Lean's Lake does
```

Use `leaner build`—which reads `+version`, `$LEANER_TOOLCHAIN`, or your
project's `lean-toolchain` and runs the matching
`~/.leaner/toolchains/<version>/bin/lake`—or run that version's `lake`
directly (`~/.leaner/toolchains/<version>/bin/lake`, or
`~/.leaner/current/bin/lake` for the newest installed version `>= v4.33.0`). It
needs Python 3 to share imports; without it, Lake says so and compiles every
file in its own `lean` process, unless you pass `--turbo`.

## Which files share their imports

By default, files whose first import is `Mathlib`—or whose first import reaches
`Mathlib` through a chain of first imports—share the loaded `Mathlib` prefix,
loading any remaining suffix imports in each child; every other file is compiled
by a new `lean` process, as with Lean's Lake. So are files written with Lean's
`module` system (unless matched by an explicit `--warm-import`), and files that
need a plugin, a dynamic library or an option the shared process cannot take.
Lake's incremental builds and caches work as usual: a file that is up to date is
not compiled at all, and a build with nothing to share starts no shared process.

| command | what it does |
| --- | --- |
| `lake build` | shares `Mathlib` as a prefix (equivalent to `--warm-prefix Mathlib`), two files at a time |
| `lake build --workers 4` | compiles up to four files at a time in the shared process's children |
| `lake build --warm-import Std,Lean` | shares only this exact ordered list of imports |
| `lake build --warm-prefix MyLib` | shares `MyLib` with files that import more after it, or that reach it through their first import |
| `lake build --turbo` | fails if the toolchain cannot share imports, instead of building without sharing |
| `lake build --fresh` | shares nothing |

For a project whose files start with `import Mathlib`, or with an import of
one of its own modules that does, and then import its own modules:

```sh
lake build --warm-prefix Mathlib --workers 4
```

`--workers` and `LEAN_NUM_THREADS` are different limits: the first is how many
files compile at once, the second how many threads each of them may use. Each
child that imports Mathlib can take several GB of memory. With 64 workers or
more, several shared processes load the same imports, one per 32 workers
(rounded down), since each starts its children one at a time.

On macOS, the Objective-C runtime aborts a child forked from a process with
threads when the child initializes a class, as the resolver does at a file's
first lookup of a host name that is not local. So each shared process starts
with `OBJC_DISABLE_INITIALIZE_FORK_SAFETY=YES`, unless your environment sets
it, and removes it before compiling, so that a file's code sees the
environment it would see in a `lean` process of its own.

## Checking that files share their imports

```sh
LEANKER_TRACE="$PWD/trace.jsonl" lake build --warm-import Mathlib
```

On files that need compiling, each compile writes a line with the file, the
shared process, the child and `"warm": true` when the child used the shared
imports. Files with the same imports should show the same shared process and
different children. When a child fails in a way that leaves it unclear whether
the file ran, the build fails, so that a file is never compiled twice.

## For contributors

The code is in `compiler/src/lake/resident/` (the worker Lake starts, and a
broker and client in Python) and in Lake itself, under `compiler/src/lake/`;
`leanker/` holds the scripts that build and install these parts, and their tests.
`lake build --separate-parents` gives each child its own shared process, to
compare against. `leanker/install.py --stage DIR --output DIR` adds these parts
to a copy of any built toolchain stage (`>= v4.33.0`, for example
`build/versions/<version>/build/release/stage1`) built without them, resolving
the matching Lean/Lake sources from the stage's `src/lean` (or
`build/versions/<version>/src`).
