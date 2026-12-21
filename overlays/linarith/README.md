# Optional overlay for linarith and nlinarith

On proofs written by a prover, `linarith` and `nlinarith` take more than half of the checking time: 57% on 170
of 180 CI proofs, and 52% on the ten slowest. This overlay replaces nine Mathlib modules to remove the work
those tactics repeat or do not need. On one binary, with native bundles, the 180 CI proofs take 38.53 s without the overlay
and 25.84 s with it (32.9% less), with the same verdicts, error messages and proof terms: remembered
preprocessing takes about 5% off, products by pattern 10%, leaving copies of a hypothesis out of the products
and the simplex algorithm 13%, remembered linear forms 5%, and the proof of a certificate by pattern, atoms
found as the same term and monomials compared in one pass 3%. Those shares were measured one change at a time
on earlier builds, against baselines of 21 to 23 s, so they do not add up to the total above. 400 Mathlib proofs and six slow requests, which hardly use these tactics, are
unchanged.

It is opt-in. Most parts are exact by construction; remembered preprocessing and `norm_num`'s remembered answers
rest on an assumption about Mathlib's code that is stated below.

The measurements below use three sets of proofs: "the 180 CI proofs", proofs written by a language-model prover
that are not published with this repository; the 400 Mathlib proofs of `profiles/training-mathlib.jsonl`; and six
slow requests from the benchmark corpus. Each figure compares one Leaner binary with and without the overlay.

## `norm_num`'s answers remembered (`Mathlib.Tactic.NormNum.Core`)

`ring` asks `NormNum.derive` about every leaf of the terms it normalizes, to tell a numeral from an atom, and
`norm_num` asks about every subterm it visits; most answers are that no extension applies, and the same atoms and
numerals come up in every call of a proof. In a checked run `derive` keeps its outcome for a closed term, the
result or the failure, under the environment (whose extension set is part of it), the local instances, the options
and the unifier's configuration it was computed with, and while the local declarations the term depends on are
the same objects; an entry whose declarations changed is not used. The assumption is the one remembered
preprocessing rests on: an extension reads nothing but its term, those declarations, the instances and the
environment. On the 180 CI proofs 93,943 answers are found again and the proofs take 3.75% less time (22.30 → 21.46
s; 3.66% fewer instructions), with every exported file the same bytes; the 400 Mathlib proofs and the six slow
requests are within noise. `LEANER_DISABLE_NORMNUM_MEMO=1` computes every answer, and
`LEANER_SHADOW_NORMNUM=FILE` also computes every remembered one and writes whether it is the same.

`natToInt` builds `zify`'s simp context once for all the hypotheses of a call rather than once per hypothesis,
and runs the same `simp` with it: 0.65% fewer instructions on the CI proofs, the same bytes exported.

## `ring`'s normal forms remembered (`Mathlib.Tactic.Ring.Common`)

Half of the subterms `ring`'s `eval` meets in a run it has met before in that run. In a checked run `eval` keeps the
normal form of a closed subterm by its `RingCompute` (held, so that no other object gets its address), the semiring
and the term, and serves it while the environment, the local instances, the options, the unifier's configuration and
the declarations the term depends on are the same objects, and the atoms the normal form names are the same objects
at the same indices: within a run they are, since atoms only grow. On the 180 CI proofs 29,689 normal forms are found
again and the proofs take 1.4% less time (21.41 → 21.11 s; 1.2% fewer instructions), with every exported file the
same bytes. `LEANER_DISABLE_RING_CACHE=1` computes every subterm, and `LEANER_SHADOW_RING=FILE` also computes
every form found again and writes whether it is the same.

## Products that wait (`Mathlib.Tactic.Linarith.Frontend`)

`nlinarith` multiplies every pair of its facts before the simplex algorithm sees any of them: for `n` facts,
`n(n+1)/2` products, each built, parsed into a linear form, carried through the algorithm and, when the certificate
uses it, into the final `ring`. On the 180 CI proofs 238 of the 462 `nlinarith` runs refute without a single
product: the hints given to the tactic are the products needed. `runLinarith` now takes the extras preprocessor
(`nlinarithExtras`, when it ends the list of preprocessors, as the tactic installs it) off the list, tries the
facts without it, and runs it on the branch's facts only when they do not refute. The second attempt is Mathlib's
run exactly: the same preprocessor on the same list, with the failed attempt rolled back and its heartbeats given
back, so the budget is the one it has today. A refutation without the products is a refutation with them, since
the facts only grow, but the certificate found can differ, since Mathlib's oracle may give a product a coefficient
where a certificate without it exists. In one comparison, the 45 proofs of the benchmark corpus that use `linarith`
or `nlinarith` (5 use `nlinarith`, the only one that forms products) exported the same declarations, proofs included,
either way; `tests/linarith_overlay.py` compares the terms with the products formed first only. On one
binary the 180 CI proofs execute
5.8% fewer instructions (333.9 → 314.5 G) and take 4.7% less time (23.06 → 21.98 s), with the same verdicts and
error messages; the 400 Mathlib proofs and the six slow requests are unchanged (+0.2%, −0.4%).
`LEANER_DISABLE_LINARITH_LAZY_PRODUCTS=1` forms the products first, as Mathlib does.

## Products by pattern (`Mathlib.Tactic.Linarith.Preprocessing`)

`nlinarith` multiplies every pair of its hypotheses and hint terms, applying one of a few lemmas with `mkAppM`.
The hint terms are new in every call, so most of these applications are new, and each costs about 48 µs even
on small terms: the
unifier shows for every pair anew that the order and the zero of the hypotheses are those of the lemma, by
unfolding instances. None of that depends on the pair.

`mkAppMVia` keeps what `mkAppM` returned for a lemma and arguments of one shape as a pattern, and builds the
application for other arguments of that shape by substitution. An implicit argument is an *operand* if only
explicit hypotheses mention it, so that no other argument depends on its value, as `a` and `b` in
`a ≤ 0 → b ≤ 0 → 0 ≤ a * b`. Arguments have the shape of a pattern if their types differ from its types in the
operands alone: the same relation, type, instances and literals, compared as terms.

This returns the term `mkAppM` returns. When a pattern is made, the lemma's hypotheses are compared with the
given types once more with fresh variables in place of the operands; definitional equality is closed under
substitution, so the hypotheses then fit for any operands, and unification would assign exactly them. Where no
pattern applies, `mkAppM` runs as before. Patterns live for one call of the product step.
`LEANER_DISABLE_LINARITH_PATTERNS=1` uses `mkAppM` throughout.

A pattern is kept for the calls after the one that found it, under the same environment and local instances;
the first product of every shape otherwise went through the unifier again in each of a proof's calls. A pattern
names the local declarations its fixed arguments depend on, such as a local instance, and applies only while
those are the same objects: the hypotheses of another tactic block are other objects, and so is everything of
another run. A hypothesis stated with `≥` or `>` has the type of the lemma's `0 ≤ a` or `0 < a` only up to
unfolding, so the head of its type is not the lemma's and the operands are found by their values instead; the
check with variables in their place decides, as before, whether the pattern holds for every operand. On the 180
CI proofs 142,956 applications are built by pattern where 137,875 were, and the proofs take 1.6% less time.

## The simplex algorithm over distinct hypotheses (`Mathlib.Tactic.Linarith.Oracle.SimplexAlgorithm`)

`linarith` hands its oracle one linear form per hypothesis, and `nlinarith` adds the products of all pairs.
Many of them are the same form with the same strictness. On the 180 CI proofs the oracle gets 152,611
hypotheses in 1,348 calls, of which 92,099 are distinct; weighted by the time of the call, half are copies. The
simplex algorithm carries every copy as a column through every pivot.

The oracle now runs over the distinct hypotheses and gives the copies the weight zero. That is the certificate
the algorithm finds over all of them. A hypothesis with the coefficients and strictness of an earlier one is a
second copy of a column of the linear program. Gaussian elimination, which goes through the columns from the
left, never makes the copy basic: where the first is basic the copy has no entry left below, and where the first
depends on the columns before it, so does the copy. In the simplex algorithm the two have the same column while
both are free, and Bland's rule enters the one with the smaller index; once the first is basic, the copy has
coefficient zero in the objective and cannot enter. So the copy stays at zero, and every pivot falls on the same
variables as without it. `LEANER_DISABLE_LINARITH_DISTINCT=1` runs over all hypotheses.

Copies are also made by `nlinarith` itself. It adds a proof that a square is not negative for every
squared term in its hypotheses, also where a hint already states it, and then multiplies all pairs, so a copy of
a hypothesis brings a copy of every product it is in. In a checked run the product step
(`Mathlib.Tactic.Linarith.Preprocessing`) now takes the hypotheses with distinct statements, the first of each. A
linear form is read off the statement, so a copy has the form of the first, and each product with a copy has the
form of the same product with the first, which comes before it: these are the hypotheses the oracle gives no
weight, and the proof is the one found with them. The same variable turns this off.

The pivots then run on rows that hold every coefficient. Mathlib's sparse rows are hash maps from a column to a
coefficient, and four in ten instructions of a pivot went to finding, inserting and erasing their entries; the
tableaus the pivots run on are small (44 basic and 65 free variables in the costliest call of the CI proofs) and
fill up as they go (84% of that one's coefficients were nonzero at the end), while the problem Gaussian
elimination starts from is large and mostly zeros (one has 1,121 rows and 1,283 columns with 13,757 entries), so
elimination stays on sparse rows and the tableau it produces is copied into arrays. A row is updated in place, a
coefficient only where the pivot row has one, as the sparse subtraction does, and the three choices of a pivot
read the rows as Mathlib's read the maps: the same arithmetic in the same order, so the pivots and the
certificate are the same. A tableau of more than 262,144 coefficients keeps the sparse rows, as does
`LEANER_DISABLE_LINARITH_DENSE=1`. On the 180 CI proofs the oracle's 1,348 calls take 2.13 s where they took
2.69 s, and the proofs execute 5.2% fewer instructions.

## Linear forms remembered within a call (`Mathlib.Tactic.Linarith.Parsing`)

`linarith` turns every hypothesis into a polynomial over atoms, comparing each atom it meets with those it
knows. A product is a hypothesis of its own, and its two factors are parsed with it: a factor is parsed anew in
every product it has, as often as there are hypotheses.

A call now keeps the form of a term it has parsed, with the number of atoms known at the time, and finds it
again while that number is the same. The atoms only ever grow, so the list is then the one the term was parsed
against, and parsing it again would read the same term against the same atoms. A form is kept only for a term
without metavariables, and none is found once an atom holds one, as a comparison with such an atom could assign
it. On the 180 CI proofs 263,764 forms are found again. `LEANER_DISABLE_LINARITH_FORMS=1` parses every term
anew.

The polynomials are maps from monomials, and every operation on them compares monomials. Mathlib compares two
by the lists of their variables and of their powers, building each list up to three times; the overlay goes
through the two monomials once and returns the same order.

## The proof of a certificate by pattern (`Mathlib.Tactic.Linarith.Verification`)

Before it calls the oracle, `linarith` adds to every equation `t = 0` a proof of `-t = 0`, and every product
with an equation is an equation. That proof was built with a unification for each `t`. It is now built once for
a type, with a variable in the place of `t`, and applied to every `t`: neither the type nor its instance
depends on `t`, so it is the same term. On the 180 CI proofs 36,271 equations are negated. The sum of the scaled
comparisons that a certificate names is built with `mkAppMVia`, like the products.
`LEANER_DISABLE_LINARITH_PATTERNS=1` turns both off.


The last step, from `sm < 0` and `sm = 0` to `0 < 0`, went through `rewrite`, whose checks cost more than its
proof: type checking the motive, testing it for a dependency, postponing metavariables and searching `ring`'s
whole proof term for metavariables. `rewriteProof` builds the same `congrArg` term after the same `kabstract`, and
`Eq.mp` is applied to the two propositions in hand rather than inferred: 0.34 → 0.22 ms per call, 0.46% fewer
instructions on the CI proofs, the exported declarations equal to the character.
## A known atom found as the same term (`Mathlib.Util.AtomM`)

`AtomM`, in which `nlinarith` looks for squares and `ring` normalizes, keeps its atoms in an array and compares
a term with each in turn by `isDefEq` until one is equal. A term that is already there as the same term is
compared with all the atoms before it first. In a checked run it is now found at once: an atom is stored after
it was compared with all atoms before it and found equal to none, and comparing the same term with them again
says the same, so the first atom the term is equal to is itself. `LEANER_DISABLE_ATOM_LOOKUP=1` compares
every time.

## Preprocessing remembered (`Mathlib.Tactic.Linarith.Datatypes`)

A proof calls these tactics dozens of times over nearly the same hypotheses, and every call runs each
preprocessing step on every hypothesis again. On the ten slowest CI proofs, 74.6% of 86,601 such steps repeat
one of the same request: the same preprocessor on the same proof term of the same type. Most of that time is
`cancelDenoms`, which runs `norm_num` several times per hypothesis.

`Preprocessor.globalize`, through which `linarith` runs every per-hypothesis step, looks a result up before
computing it: only in a checked run (under `synthInstance.sharedScope`), without trace options, for a hypothesis
without metavariables. An entry applies to the same preprocessor object and an equal proof term while all of
these are the same objects as when it was computed:

- the local declarations the hypothesis and the results depend on, and the assignments of the metavariables
  those hold (`Lean.Meta.ObjectReads`, as for the memo of `simp`'s rewrites);
- the local instances, the options and the environment. Entries of another environment are dropped, so the
  table never outlives the environment it was computed in, and holds at most 65,536 entries.

The preprocessor is identified by its address, so results carry from one call to the next only with a native
tactic bundle, where a preprocessor is one object for the life of the process. Interpreted, every call makes
its preprocessors anew, and a result is found again only within a call.

A result is not kept if it holds a metavariable, if it changed the postponed constraints, or if `simp`, on the
way, tried to discharge a side goal by an assumption: that reads hypotheses the preprocessor was not given, and
the core counts it (`Lean.Meta.Simp.simpLCtxReadsRef`). `LEANER_DISABLE_LINARITH_MEMO=1` computes everything.

### What this part relies on

A preprocessor is arbitrary code, and `cancelDenoms` runs `norm_num`, whose extensions are arbitrary code too.
The memo is exact if a preprocessor reads nothing but its hypothesis, what that depends on, the instances, the
environment and the options, except through `simp`'s discharger. That holds for the preprocessors and `norm_num`
extensions of the pinned Mathlib as far as their sources show, and it cannot be enforced. A preprocessor or an
extension that looked at other hypotheses in some other way would get a stale result here after one of them
changed.

Every proof these tactics build is still checked by Lean's kernel, bound to its trusted statement and has its
axioms checked: a stale result can lose a proof, not accept a wrong one.

## Evidence

- `check.lean` compares `mkAppMVia` with `mkAppM` on every lemma of the product step, and where a pattern must
  not apply: another lemma of the same shape, another relation, another type, an operand given two values, an
  operand inside another term, and an implicit argument an instance depends on. For the memo it changes the
  preprocessor, the declaration of the hypothesis, an assignment, the local instances, the environment and the
  options, each while the proof term stays equal, and expects a fresh computation or another result.
- It fails when any one of those guards is removed from the source: seven for the patterns, the instantiation
  of universe levels and the check with variables among them, and six for the memo. For the kept patterns it
  applies a lemma to hypotheses stated with `≥`, in one call after another, in a block with a variable of its own
  and in one without, with a local instance and with that instance declared anew, under another environment and
  under other local instances, and to a hypothesis multiplied with itself; it fails under each of seven changes:
  operands found by another value or by value where the heads agree, every argument or none counted as read, and
  the environment, the local instances or the patterns themselves not kept. The builder runs it with
  the memo, where it must pass, and without, where it must fail.
- For the oracle, `check.lean` compares its certificates with those of Mathlib's dense oracle, which runs over
  all hypotheses: on copies of a hypothesis, on a strict and a weak hypothesis with the same coefficients, and on
  forty samples of fourteen hypotheses of which a third are copies. It fails when the strictness is left out of
  what makes a copy, when a weight is put at the place among the distinct hypotheses instead of the place among
  all, and when the last copy is kept instead of the first.
- For the dense rows, `check.lean` takes the tableaus of thirty sample problems as Gaussian elimination leaves them and
  runs Mathlib's algorithm and the overlay's side by side, comparing after each step whether the algorithm has ended,
  the entering and exiting variables and every coefficient of the tableau after the pivot (132 steps), then the
  solutions read from thirty solved tableaus, then the certificates of twenty problems of forty hypotheses with
  those Mathlib's sparse rows find. It fails under each of fifteen changes: ties among exiting variables broken by
  the later row or not at all, a row with a zero entry considered, the first positive coefficient entering instead of
  the smallest index, a zero coefficient entering, a zero objective or a zero variable taken as success, the entering
  column left in the other rows, the sign or the divisor of the exiting row, addition for subtraction, the free
  variables not swapped, the place of a variable or the objective row in the solution, and rows one coefficient short.
  Guards with no failing test: the subtraction and the division skip coefficients that are zero, and the limit and the
  variable keep the sparse rows; each changes only work.
- For the distinct statements, `check.lean` gives `nlinarith`'s step two hypotheses with one statement and a
  third: in a checked run it keeps the first of the two and builds three products, and otherwise all three
  hypotheses and six products. It fails when copies are told by their proofs instead of their statements, when
  the last copy is kept, and when the step does this outside a checked run.
- For the order of monomials, `check.lean` compares it with Mathlib's on all 3,600 pairs of sixty sample monomials,
  and fails when a shorter monomial is put after a longer one it begins, when the last power that differs decides
  instead of the first, and when powers are looked at before variables.
- For the linear forms, `check.lean` compares `linearFormsAndMaxVar` with Mathlib's `toCompFold`, which parses
  every term anew, on the products of six hypotheses with sums, differences, negations, products and powers,
  and expects less work. It fails when no form is found again, when the difference, negation, product or power
  of forms is another than Mathlib's, and when the coefficients come in another order. The three conditions on finding a form (the number of atoms, no atom with a
  metavariable, no metavariable in the term) are there so that nothing is assumed of the unifier; no test fails
  without them, as the atoms of a call are told apart by that same unifier.
- For the proof of a certificate, `check.lean` compares the negated equations and the sum built by pattern with
  those `addNegEqProofsIdx` and `mkLTZeroProof` build, over two types; for the atoms, the places at which terms
  are found with those found by comparing. It fails when an equation of another term or of another type's
  pattern is negated, when the sum or the scaling applies its lemma otherwise, and when an atom is reported at
  another place.
- The proof terms are the same. `tests/linarith_overlay.py` exports an accepted proof with and without the
  overlay, the products formed first, and compares the declarations, theorems' proofs included
  (`tests/same_exported_terms.lean`); so did the 45 proofs of `benchmark/mathlib-10000.jsonl.gz` that use
  `linarith` or `nlinarith`, with the products formed first and deferred, in one comparison. An earlier comparison left theorems' proofs out, and
  missed that the final `Eq.mp` took the certificate's comparison where Mathlib takes the side of the rewrite's
  proof, whose sum is `ring`'s and can carry another instance of `+`: 43 of those 45 proofs differed in that term
  until it was fixed.
- With `LEANER_SHADOW_LINARITH=FILE` every application built by pattern and every remembered result is also
  computed and compared, every certificate is also found over all hypotheses, every form found again is also
  parsed, and every `nlinarith` run writes whether it refuted `without` or `with` its products and how many facts
  it had. On the 180 CI proofs all
  applications (186,770, and 137,875 with distinct statements and the sums of certificates), all 62,371 results,
  all 1,348 certificates, all 263,764 forms, all 36,271 negated equations and all 35,822 atoms were equal, and
  verdicts and error messages are those of a run without the overlay.
- By instructions retired on one binary and bundle, the ten slowest CI proofs execute 7.2% fewer with the memo
  and 7.6% fewer again with the patterns.

## Building and using it

The bundled `Mathlib/Tactic/NormNum/Core.lean`, `Mathlib/Util/AtomM.lean`, `Mathlib/Tactic/Ring/Common.lean` and `Mathlib/Tactic/Linarith/Datatypes.lean`,
`Parsing.lean`, `Preprocessing.lean`, `Verification.lean`, `Oracle/SimplexAlgorithm.lean` and `Frontend.lean` retain their upstream license and
are based on Mathlib revision `56a005855ea17e0b0958f73ec801ae140b0a1679`. The builder requires that revision's
exact source files and a matching Lean 4.35.0 toolchain of this fork. It compiles the nine modules into a new
directory, each against the ones before it, and links untouched dependency files from the existing Mathlib build.
It does not write to the dependency checkout: each module is compiled where there are no links, a link is
removed before a file takes its place, and the build fails if an original artifact changed.

From the root of this repository, with `$LEAN` Leaner's `lean`, `$MATHLIB` a Mathlib checkout at that revision
and `LEAN_PATH` set to its build (`lake env printenv LEAN_PATH` in it):

```sh
python3 scripts/build-linarith-overlay.py \
  --lean "$LEAN" --mathlib "$MATHLIB" --output "$LINARITH_OVERLAY"
LEAN_PATH="$LINARITH_OVERLAY/lean:$LEAN_PATH" python3 scripts/build-native-tactics.py \
  --lean "$LEAN" --output "$BUNDLE" --preset core --overlay "$LINARITH_OVERLAY"
LEAN_PATH="$LINARITH_OVERLAY/lean:$LEAN_PATH" \
  "$LEAN" -j1 --turbo --mode pool --imports Mathlib --native-tactics "$BUNDLE"
```

A native bundle must be built with `--overlay`, as above: the cached C of the original modules does not
implement the overlay, and the bundle builder refuses a mismatch. Build import snapshots against the selected
overlay as well.
