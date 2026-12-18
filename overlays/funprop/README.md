# Optional reducible-first fun_prop

This overlay tries `fun_prop` at reducible transparency before its normal search.
That avoids deeply unfolding definitions while matching unsuitable theorems.
If the first pass fails, it restores the saved meta state and runs the original
search. Custom dischargers and explicitly selected transparency modes keep the
original path. Internal exceptions, including interruption, propagate. Every
result is still checked by Lean's kernel, bound to its trusted statement and has
its axioms checked.

The bundled `Mathlib/Tactic/FunProp/Elab.lean` retains its upstream license and is
based on Mathlib revision `56a005855ea17e0b0958f73ec801ae140b0a1679`. The builder
requires that revision's exact source file and a matching Lean 4.35.0 toolchain.
It compiles one module into a new directory, links untouched dependency files
from the existing Mathlib build, and checks both search modes. It does not write
to the dependency checkout. Keep that dependency build available and immutable
while using the overlay.

From the root of this repository:

```sh
python3 scripts/build-funprop-overlay.py \
  --lean "$LEAN" --mathlib "$MATHLIB" --output "$FUNPROP_OVERLAY"
```

In an environment already configured for the matching Mathlib dependencies,
prepend the generated package root when launching Leaner (`$LEAN` is Leaner's `lean`):

```sh
LEAN_PATH="$FUNPROP_OVERLAY/lean:$LEAN_PATH" \
  "$LEAN" -j1 --turbo --mode pool --imports Mathlib
```

`LEANER_DISABLE_FAST_FUNPROP=1` selects the original search in the same
overlay for comparisons. Set `trace.Meta.Tactic.fun_prop.fast` to inspect first
pass successes and original-search retries. Build import snapshots against the
selected overlay; native bundles must also match its artifacts.

The builder emits matching native C under `ir/` and a `native.json` record binding
it to the generated module artifacts and compiler. It preserves Mathlib's package
name so native callers use the same symbols. To compile tactics with this overlay:

```sh
LEAN_PATH="$FUNPROP_OVERLAY/lean:$LEAN_PATH" \
  python3 scripts/build-native-tactics.py --lean "$LEAN" \
  --preset mathlib --overlay "$FUNPROP_OVERLAY" --jobs 2 --output "$NATIVE_BUNDLE"
```

Use the same `LEAN_PATH` and `--native-tactics "$NATIVE_BUNDLE"` when checking
proofs. The native builder discovers active overlay records automatically and
refuses changed C, different active artifacts, or incompatible initializer names.
Older overlays, without `native.json` or with one of format v1, which does not
record the Lean build that made them, must be rebuilt to use this path. Loading
native code remains optional and does not bypass proof validation.

It pays off for proofs where `fun_prop` spends its time unfolding: one Mathlib
proof about paths (`mathlib435_decl_49891` in the benchmark corpus) checks in
180 ms instead of 2.8 s.
On the 10,000 proofs of the benchmark corpus as a whole it makes no measurable
difference (14.43 s against 14.46 s on 48 cores), so it is not enabled by
default.
