<p align="center">
  <picture>
    <source media="(prefers-color-scheme: dark)" srcset="assets/leaner-logo-dark.svg">
    <img src="assets/leaner-logo.svg" alt="Leaner" width="480">
  </picture>
</p>

# Leaner

Leaner checks [Lean 4](https://lean-lang.org) proofs, fast.

It is a modified distribution of Lean 4 for releases from `v4.33.0` onward
(`v4.33.0`, `v4.34.0` and `v4.35.0`, `v4.35.0` the in-tree default; a later one is
added as [building.md](docs/building.md#supporting-a-new-lean-release--v4330)
describes) with compiler, runtime, and kernel fast paths and the
`leaner` command, which loads your imports, such as Mathlib, once, and then
checks many files or proofs at a time against them. Plain `lean` loads the
imports again for every file, which for Mathlib takes several seconds each time.

```console
$ leaner check examples/first-steps
! examples/first-steps/unfinished.lean: uses sorry
✗ examples/first-steps/wrong.lean:3:47: Tactic `decide` proved that the proposition
    2 + 2 = 5
  is false
2 of 4 correct, 1 wrong, 1 incomplete (0.2 s)
```

Use it to check:

- a folder of exercises or solutions, for teaching or grading;
- the proofs of a project, in continuous integration;
- many proofs written by people or by programs, such as AI models, each against
  the statement it was meant to prove;
- tactics one step at a time, for proof search.

Proofs are checked by Leaner's modified Lean 4 kernel (matching upstream Lean's
checking rules; a pool can write what it accepted for stock Lean to check
again), and each installed toolchain is binary-compatible
with its upstream Lean 4 release (`>= v4.33.0`): `lean` works as Lean's does,
and so does `lake`, except that `lake build` compiles files that share `Mathlib`
as their leading import in processes that loaded it once (`lake build --fresh`
builds as Lean's Lake does), and each reads the `.olean` files the other writes.
Some of what they show differs, such as traces and how far a `maxHeartbeats`
limit lets elaboration go: [building Leaner](docs/building.md#how-lean-and-lake-differ-from-leans)
lists it. Stock Lean can crash importing a module with `syntax`, `notation` or `macro`
declarations that a Leaner up to its release `leaner-2026-12-01-73098b0` (0.7.0)
built: run `lake clean` before building such a project with stock Lean.

> Leaner is an independent open-source project by Uncharted Intelligence and is
> not affiliated with or endorsed by the Lean FRO. This describes Leaner after its
> release 0.7.0.

## Install

```sh
f=$(mktemp) && curl -fsSL https://raw.githubusercontent.com/Uncharted-Intelligence/leaner/main/install.sh -o "$f" && sh "$f"; rm -f "$f"
```

After adding `~/.leaner/bin` to your `PATH`, try it on any `.lean` file:

```sh
printf 'theorem add_comm_example : 2 + 2 = 4 := by decide\n' > /tmp/check_me.lean
leaner check /tmp/check_me.lean
```

This installs matching toolchains for every supported Lean release (`v4.33.0`,
`v4.34.0`, `v4.35.0`) under `~/.leaner/toolchains/<version>` (verifying
`SHA256SUMS`), symlinks `~/.leaner/current` to the newest installed version,
installs the multi-version `leaner` launcher at `~/.leaner/bin/leaner`, and
tells you the line to add `~/.leaner/bin` to your `PATH`. Each toolchain is
run once before anything in `~/.leaner` changes (unless the system libraries it
needs are missing, which the installer then names), so one that cannot run on
the machine, such as another platform's archive, leaves an existing
installation as it was.

When `~/.leaner/bin` is on `PATH`, `leaner` picks the matching toolchain from
a leading `+version` argument (for example `leaner +v4.34.0 check ...`),
`$LEANER_TOOLCHAIN`, or your project's `lean-toolchain` file; see [choosing a
Lean version](docs/cli.md#choosing-a-lean-version). Optional installer settings:
`LEANER_TOOLCHAIN=v4.34.0` (install one version instead of `all`), `LEANER_HOME`
(default `~/.leaner`), `LEANER_VERSION` (release tag), and `LEANER_ARCHIVE` (a
local `.tar.gz` archive, checked against a `SHA256SUMS` beside it when that file
lists it). The installer downloads and unpacks inside `LEANER_HOME`, not in
`TMPDIR`, and keeps an installed `leaner` launcher that is newer than the
release's.

Releases are built for Linux on x86_64 and ARM64, with glibc 2.39 or
newer (such as Ubuntu 24.04), and for macOS 15 or newer on Apple silicon. They need GMP,
libuv and OpenSSL 3, and Python 3 for `leaner build`:

```sh
sudo apt install libgmp10 libuv1t64 libssl3t64   # Ubuntu
brew install gmp libuv openssl@3                 # macOS
```

Checking proofs needs nothing more. Building an executable with Leaner's `lake`
does: Lean's releases bundle a C compiler and linker for that, and Leaner's use
the system's, so install Clang, lld and the libraries' development files
(`sudo apt install clang lld libgmp-dev libuv1-dev libssl-dev`), or Xcode's
command line tools on macOS. `leaner doctor` says whether linking works.

For other systems, or to change Leaner, [build it from source](docs/building.md).

## Check files

```sh
leaner check Solutions/            # every .lean file in a folder, recursively
leaner check Basic.lean Hard.lean  # or the files you name
```

A file is **correct** when Leaner accepts it without errors and without `sorry`,
and every theorem, definition and `example` in it passes kernel checking. Leaner
prints one entry for each file that is not, `✗` when it is wrong and `!` when it
is incomplete, with the line and column of the error, and then a summary. It
exits with status 0 when every file is correct and 1 otherwise, so it can gate a
CI job.

Each file is checked on its own: a file cannot use what another file declares
unless it imports it as a module, which must then be built first (`lake build`).
Files that share their imports load them once and are checked in parallel,
including files written with Lean's `module` system. Files with other imports
are checked at the same time, with at most `--jobs` files checked at once.

**With Mathlib**, run Leaner inside a Lake project that depends on Mathlib for
any supported Lean release (`>= v4.33.0`, such as `v4.33.0`, `v4.34.0`, or
`v4.35.0`). Leaner reads your project's `lean-toolchain` to select the matching
`~/.leaner/toolchains/<version>` toolchain and reads the same Mathlib build as
Lean, so it needs no Mathlib of its own. The quickest such project is Mathlib
itself (for example `v4.35.0`), fetched with
[elan](https://github.com/leanprover/elan)'s Lean:

```sh
git clone --depth 1 --branch v4.35.0 https://github.com/leanprover-community/mathlib4
cd mathlib4 && lake exe cache get      # downloads Mathlib's build
leaner check ~/exercises/              # any folder: Leaner uses this project's Mathlib
```

In your own project (using a supported Lean and Mathlib version `>= v4.33.0`)
that has run `lake exe cache get`, run `leaner check` anywhere inside it. If the
imports cannot be loaded, Leaner says so and exits with status 2, rather than
reporting the proofs as wrong.

## Check proofs against their statements

When proofs come from someone or something you do not trust, such as students
or a model, a file that Lean accepts is not enough: it may prove another
statement than the one asked, or nothing at all. List each proof with the
statement it must prove, one JSON object per line:

```json
{"id": "swap", "target": "swap", "statement": "∀ a b : Nat, a + b = b + a", "cmd": "theorem swap (a b : Nat) : a + b = b + a := Nat.add_comm a b"}
```

A proof is correct when `cmd` declares the theorem `target`, its type is
`statement`, and Lean's kernel accepts it. As when you write `theorem target :
statement := ...`, the type must equal `statement` up to Lean's definitional
equality, so `4 = 4` passes for `2 + 2 = 4`:

```console
$ leaner check --strict examples/statements.jsonl --imports Init
✗ changed_statement: target proof does not prove the expected statement
2 of 3 correct, 1 wrong (0.2 s)
```

`--imports` names the modules the proofs may use; without it, they may use
Mathlib.

By default Leaner accepts what Lean accepts: a proof by `native_decide`, which
trusts compiled code, or by an axiom it declares itself, is correct. With
`--strict`, a proof may depend only on Lean's three standard axioms (`propext`,
`Classical.choice` and `Quot.sound`), and may only state and prove theorems: it
is refused if it uses `sorry`, `native_decide`, `#eval`, `run_tac`, `set_option`,
search tactics such as `exact?`, or commands other than `theorem`, `lemma`,
`example`, `def`, `abbrev`, `open`, `namespace`, `section`, `end`, `variable`,
`universe` and comments. [The strict policy](docs/checking.md#the-strict-policy) lists it
all. Use `--strict` for proofs you do not trust, and read [what Leaner
trusts](#what-leaner-trusts).

## More

- `leaner check --json` writes one JSON verdict per proof it checked, for
  programs (one it could not check has none, and standard error says why). Its
  `ok` is Lean's verdict, so a proof with `sorry` has `ok` true and `used_sorry`
  true. `leaner check` counts a proof as correct when `ok` is true and
  `used_sorry` is not, as Lean does, and so does the Python package's
  `is_complete`: a proof that declares an axiom of its own and uses it is
  correct in that sense, with `declared_axiom` true. Refuse those yourself, or
  pass `--strict`, for proofs you did not write.
- `leaner serve` keeps the imports loaded and checks proofs sent to it as JSON
  lines, for a program that sends them over time.
- `leaner tactics` lets a program search for a proof: it holds the proof states
  the program opens and applies the tactics the program sends, one at a time,
  answering with the goals that are left.
- `leaner snapshot` saves a pre-loaded header snapshot of Mathlib (or other
  imports) so later `leaner check`, `serve` and `tactics` runs start in a
  fraction of a second with `--snapshot`.
- `leaner build` builds a Lake project, sharing loaded Mathlib imports across
  files.
- `leaner doctor` checks the toolchain, `PATH`, Lake project and engine setup.
- The [Python package `leaner`](python/README.md) drives all of these from Python.

[The `leaner` command](docs/cli.md) describes every command and option.

## How fast

1,000 of Mathlib's own theorems, with their proofs, checked ten at a time on one
machine (an Apple M5 Max), three runs:

| | wall time |
|---|---|
| Lean 4.35.0, one `lean` process per proof | 705 to 1,081 s (12 to 18 minutes) |
| Leaner | 6.3 to 8.3 s, of which loading Mathlib once took 4.8 to 6.0 s |

Both accepted all 1,000 proofs in every run. Most of the difference is loading
Mathlib once instead of a thousand times. The [benchmark](benchmark/README.md)
gives the method, the raw results and the command to measure it on your own
machine.

## What Leaner trusts

Leaner checks proofs with its modified Lean 4 kernel. To check the accepted
proofs again with an unmodified stock `lean`, run the pool (`lean --turbo --mode
pool`) with `--export-terms DIR`, then `lean --run benchmark/stock_replay.lean
DIR` (`--export-delta` writes lean4export files for an independent kernel;
`leaner check` offers neither). Your files are
trusted, and so, in a proof list, are each `statement` and `target`; only the
proof (`cmd`) is not. Lean runs code while it checks, in tactics and `#eval`
for example, so check text you do not trust with `--strict`, which refuses such
code, and inside a sandbox of your operating system: `--strict` limits what a
proof may contain, it does not isolate the process that checks it. See
[SECURITY.md](SECURITY.md) to report a problem.

## Documentation

- [The `leaner` command](docs/cli.md): every command and option.
- [Checking proofs from programs](docs/checking.md): the JSON requests and
  verdicts behind `leaner serve`, `leaner tactics` and `--json`.
- [Running fast](docs/performance.md): the settings that matter for large runs
  and proof search.
- [The Python package](python/README.md).
- [Building Lake projects](leanker/README.md): `leaner build`, and how Leaner's `lake` shares imports between files.
- [Building and testing Leaner](docs/building.md).

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md).

## License

Apache License 2.0, as Lean; see [LICENSE](LICENSE) and [NOTICE](NOTICE).
The in-tree `compiler/` source is Lean 4 `v4.35.0` (commit `eb6cafb`, recorded
in [UPSTREAM.json](UPSTREAM.json)) with the changes in this repository;
`lean-versions.json`, `patches/`, and the compatibility layer apply those same
changes across every supported Lean release `>= v4.33.0`. The first commit of
the history is the unchanged Lean source, so a `git diff` against it shows
every change.
