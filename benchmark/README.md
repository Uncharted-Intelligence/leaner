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
