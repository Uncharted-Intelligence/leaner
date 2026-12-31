# Benchmark: standard Lean and Leaner on Mathlib's own proofs

`compare.py` checks the same proofs with standard Lean 4.35.0 and with Leaner, on
the same machine, the same Mathlib build and the same number of cores, and
refuses a result in which any proof gets a different verdict from the two. (The
measurements below were recorded on Lean 4.35.0; Leaner also supports Lean
releases from `v4.33.0` onward.)

```sh
python3 benchmark/compare.py \
  --stock ~/.elan/toolchains/leanprover--lean4---v4.35.0/bin/lean \
  --leaner compiler/build/release/stage1/bin/lean \
  --mathlib /path/to/mathlib4 \
  --corpus benchmark/mathlib-10000.jsonl.gz --count 1000 --jobs 10 --output result.json
```

`--mathlib` is a checkout of Mathlib `v4.35.0` built with Lean 4.35.0
(`lake exe cache get` fetches the build). Leaner reads the same `.olean` files.

## What is measured

- **Standard Lean** checks each proof the way a proof is checked without a
  resident checker: a file of its own with `import Mathlib`, the proof's header
  and the proof, run by `lean`, `--jobs` files at a time. A proof is accepted when
  Lean exits without an error or a `sorry`.
- **Leaner** checks them in one pool, `lean --turbo --mode pool --jobs N`, which
  imports Mathlib once. Standard Lean runs each file with one thread (`-j1`); the
  pool's own process runs with two (`-j2`) and its workers with one each, so the
  checks use `--jobs` cores on both sides. A proof is accepted when its verdict is `ok`, which also
  requires that it proves the trusted statement.

The result gives both wall times and their ratio, and standard Lean's import
time, measured with as many imports at a time as the run uses.

## Checking a change without running standard Lean again

Standard Lean's verdicts depend only on the corpus, its `lean`, the Mathlib build
and the flags, so they are computed once and kept:

- `--save-stock FILE` runs standard Lean and keeps, for every proof, its verdict,
  exit status, elapsed time and first error, with a fingerprint of those inputs.
  A proof that timed out or died by a signal is run once more, with twice the
  time and a quarter of the jobs, before it is kept; a timeout that remains is
  kept as one and left out of every comparison. Saving into an existing file with
  the same fingerprint adds to it, so a corpus can be done in parts (`--offset`).
- `--stock-cache FILE` reads those verdicts instead of running standard Lean, and
  refuses a file whose fingerprint differs from the current inputs.
- `--save-leaner FILE` keeps Leaner's verdicts, and `--expect-leaner FILE` requires
  the same verdicts as kept ones, for example those of the build a change is made
  to. `--leaner-arg ARG` passes `ARG` to Leaner's pool (`--strict`, for one).

```sh
python3 benchmark/compare.py --stock "$STOCK" --mathlib "$MATHLIB" \
  --corpus benchmark/mathlib-10000.jsonl.gz --count 10000 --jobs 64 --save-stock stock.json.gz
python3 benchmark/compare.py --stock "$STOCK" --mathlib "$MATHLIB" \
  --corpus benchmark/mathlib-10000.jsonl.gz --count 10000 --jobs 64 --stock-cache stock.json.gz \
  --leaner "$LEANER" --expect-leaner base.json.gz --output result.json
```

One proof's verdicts differ for a reason that is Lean's own: `KNOWN_DIFFERENCES`
in `compare.py` lists it with the reason, and the comparison reports it apart.
Standard Lean rejects it with its default asynchronous elaboration and accepts it
with `-DElab.async=false`, the way Leaner elaborates.

`paired.py` times two builds against each other on the same proofs, in rounds
whose order rotates, with the first build run twice per round as an A/A control:
a change counts only when its median check time beats the baseline's by more
than the A/A difference (and by 2% at least). Every run must give the same
verdicts as the first, and, with `--stock-cache`, the same as standard Lean.

The corpus holds only correct proofs, so on its own it shows that a checker
accepts what it should, never that it rejects what it should. `negatives.py`
derives from it, deterministically for a seed, 2,350 rows: 2,050 that must not
be accepted (another theorem's statement or proof, a truncated proof, `sorry`)
or that `--strict` must refuse (`native_decide`, a declared axiom, `run_tac`,
`debug.skipKernelTC`, `#eval`), and 300 unchanged ones. Each row carries a
`stock_suffix`, a theorem stating that the target has the trusted statement's
type, which `compare.py` puts after the proof, in the header's scopes, so that
standard Lean judges what Leaner judges; the unchanged rows show that the suffix
changes no verdict.

```sh
python3 benchmark/negatives.py --corpus benchmark/mathlib-10000.jsonl.gz --output negatives.jsonl.gz
```

A smaller corpus, such as `neighbors.py`'s rows below, may not offer enough rows
of some kind: the script then stops, unless `--allow-short` is given, with which
it writes what the corpus offers and names each kind left short on stderr.

`--set subtle` writes 2,250 rows. In 1,650 the statement differs from the
theorem's own only slightly, while the proof stays: one more hypothesis, a
universe made concrete, a numeral or a `<`/`≤` changed, another theorem of the
same file's statement, a renamed target. They test the statement check where the
proof still elaborates. 500 change only binder kinds (explicit to implicit, an
instance binder to a named implicit one), which state the same theorem, so both
checkers should accept them, and 100 are unchanged.

`--set generic` writes 2,150 rows whose proof is one generic tactic instead of
the theorem's own: `simp`, `simp_all`, `simpa`, `norm_num`, `omega`, `decide`,
`linarith`, `nlinarith`, `positivity`, `ring`, `field_simp`, `aesop`, `tauto`,
`grind`, `exact?`, `rfl` (as a tactic and as a term), `infer_instance`,
`trivial`, or `intros` then `simp [*] at *`. Nobody knows their verdicts in
advance: most fail (with seed 0, 1,868 of the 2,150, 3 of them at their
heartbeat limit), and standard Lean's kept verdicts decide. With seed 0 they
come from 1,155 of the corpus's theorems, 995 of them tried by two tactics, so that what the pool shares between requests is exercised
on failures and on goals that two requests try in the same worker. Theorems
proved by a structure's fields after `where`, or stated with a `let` or `have`,
are left out. With seed 0, standard Lean accepts 282 of them: `exact?` 143 of
150, `simp` 37 of 200, `aesop` 36 of 200, and none for `omega`, `decide`,
`linarith`, `ring` and six others.

The corpus's rows have been checked by both checkers many times. `neighbors.py`
derives rows that have not: the theorems Mathlib states next to a corpus row,
with no command between them that changes the scope, become rows under that
row's header, with Mathlib's own proofs and statements (`type_of%` of the
Mathlib declaration), and a `stock_suffix` as the negative rows have, so that
standard Lean checks the binding too. The rows are the same for the same
corpus, Mathlib and seed; standard Lean's verdicts on them are kept like the
corpus's (`--save-stock`).

```sh
python3 benchmark/neighbors.py --corpus benchmark/mathlib-10000.jsonl.gz --mathlib "$MATHLIB" \
  --lean "$STOCK" --count 3000 --output near.jsonl.gz
```

Verdicts compare what each side decided, not what Leaner's kernel was shown.
`stock_replay.lean` checks that with standard Lean: a pool run with
`--export-terms DIR` writes, for every proof it accepts, the declarations the
proof and its header added, and the script, run by standard Lean, adds them to
Mathlib through its own kernel. Given the requests, it also elaborates each
statement after its header, as Lean states a theorem there, and has its kernel
check that the exported target proves it, at the universe levels Leaner bound it
at or at others the two statements suggest. So neither Leaner's kernel nor its
elaboration of the statement is trusted for what it accepts.

```sh
MATHLIB_PATHS=$(cd "$MATHLIB" && lake env printenv LEAN_PATH)
LEAN_PATH=$MATHLIB_PATHS $LEANER -j2 --turbo --mode pool --imports Mathlib --jobs 64 \
  --export-terms exports < requests.jsonl > verdicts.jsonl
LEAN_PATH=$MATHLIB_PATHS PATH=$(dirname $STOCK):$PATH lean --run benchmark/stock_replay.lean exports requests.jsonl
```

`requests.jsonl` holds the rows as the pool reads them (`id`, `cmd`, `target`,
`statement`, `header`). Each export is named after its request's id, the worker
and the time (`<id>-<pid>-<time>.olean`, the id made a safe file name), one for
every time the pool accepted the id. The script pairs the exports of an id with
its rows one to one, each with a row whose statement it proves, so two exports
of one id cannot pass for two rows when they prove only one row's statement;
the rows of an id must all be in the same file. It prints a line for each
export refused, `undecided` (its kernel had not bound the row within
`STOCK_REPLAY_ROW_SECONDS`, 120 by default), or paired with a row whose
statement standard Lean does not elaborate (`unbound`), then a summary: the
exports checked (`files`), `bound`, `unbound`, `refused`, `undecided`, the rows
read, the rows no export is paired with, and the exports named for no row,
which are not checked. `files` should equal the number of verdicts that are
`ok`. It exits 1 if an export was refused or undecided, or if nothing was
checked: the directory holds no export, or none named for a row.
The pool must import what the script imports: `Mathlib`, or the modules
`STOCK_REPLAY_IMPORTS` names. On December 2, 2026,
with Leaner at `73098b0e`: all 10,000
proofs of the corpus (14,905 declarations) and the 943 rows of the negative
corpus Leaner reports `ok` were added and bound, none refused; the requests
split in 32 parts took 16 s on 64 cores.

## The corpus

`mathlib-10000.jsonl.gz` holds 10,000 theorems of Mathlib (revision
`56a005855ea17e0b0958f73ec801ae140b0a1679`, tag `v4.35.0`), drawn evenly from its
areas, each with its own proof as Mathlib writes it. Every row declares a copy
of the theorem under a new name (`bench_N`), in a header that reproduces the
`variable`s, namespaces and sections of the original, and its `statement` is the
type of the original Mathlib declaration (`type_of% @Name`), so a proof is
accepted only if it proves exactly the theorem Mathlib states. `name` and
`origin` give the original declaration and its place in Mathlib's sources.

Mathlib is released under the Apache License 2.0; see
[its license](https://github.com/leanprover-community/mathlib4/blob/master/LICENSE).

## Results

The first 1,000 proofs of the corpus, 10 jobs on each side, on an Apple M5 Max
(18 cores, 64 GB, macOS 26.7), on November 23, 2026, three runs:

| | run 1 | run 2 | run 3 |
|---|---|---|---|
| standard Lean 4.35.0, one file per proof | 1,081 s | 736 s | 705 s |
| Leaner, one pool | 8.3 s | 6.7 s | 6.3 s |
| of which Leaner's one import of Mathlib | 6.0 s | 5.1 s | 4.8 s |

All 1,000 proofs were accepted by both in every run. Most of the difference is
the import: standard Lean imports Mathlib once per proof, several seconds each
with ten imports at a time, and Leaner once in all. A comparison of the checking
alone needs a resident baseline for standard Lean as well, which this benchmark
does not have yet; `compare.py` records an estimate (`wall_without_imports_s_estimate`)
that varied too much between runs to report. The raw results are the
`results-*.json` files beside this one.

**Corpus and measurement notes:** These November 23 numbers are pre-release
measurements on the first 1,000 rows (`decl_*`), which are shorter and more
term-heavy on average than rows 1,001–10,000 (`mathlib435_decl_*`), contain 48
rows across the 10,000-row corpus (12 in the first 1,000) whose `statement` is a
printed type rather than `type_of%` plus minor path/proof adaptations, and
overlap 171 of the 400 rows in `profiles/training-mathlib.jsonl` (not used when
measuring non-PGO release builds).
