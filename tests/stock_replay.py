#!/usr/bin/env python3
"""`benchmark/stock_replay.lean` re-checks what a pool accepted: given the requests, it finds every accepted row's
export (`--export-terms`), adds its declarations through the kernel and binds its target to the row's statement.

The script is meant for standard Lean with Mathlib. These tests run it with the `lean` under test, on exports of a
pool that imported `Lean` (`STOCK_REPLAY_IMPORTS=Lean`).
"""
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else shutil.which("lean") or "lean"
SCRIPT = Path(__file__).resolve().parent.parent / "benchmark" / "stock_replay.lean"
ENV = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}

ONE = dict(id="plain/one", target="proof", statement="2 + 2 = 4", cmd="theorem proof : 2 + 2 = 4 := rfl")
TWO = dict(id="two", target="two", header="universe u", statement="∀ (α : Sort u) (a : α), a = a",
           cmd="theorem two.{v} (β : Sort v) (b : β) : b = b := rfl")
WRONG = dict(id="wrong", target="proof", statement="2 + 2 = 5", cmd="theorem proof : 2 + 2 = 5 := rfl")
# A target whose universes run in another order than the statement's: `lean` binds it, and the kernel takes it at
# `[v, u]`, where matching the two types puts `a := u` first.
SWAPPED = dict(id="swapped", target="swapped", header="universe u v",
               statement="∀ (α : Sort (max u v)) (β : Sort v), True",
               cmd="theorem swapped.{a, b} : ∀ (α : Sort (max a b)) (β : Sort a), True := fun _ _ => trivial")
# The same with two universes in front: `lean` binds it at `[u1, u2, u4, u3]`, which a search that varies the first
# parameter's level fastest reaches only at its 81st list.
SWAPPED4 = dict(id="swapped4", target="swapped4", header="universe u1 u2 u3 u4",
                statement="∀ (α : Sort (max u3 u4)) (β1 : Sort u1) (β2 : Sort u2) (β3 : Sort u4) (β4 : Sort u3), True",
                cmd="theorem swapped4.{a1, a2, a3, a4} : ∀ (α : Sort (max a3 a4)) (β1 : Sort a1) (β2 : Sort a2) "
                    "(β3 : Sort a3) (β4 : Sort a4), True := fun _ _ _ _ _ => trivial")
# Three pairs of universes, each bound as in `swapped`: at the levels Leaner bound it at, which the export's challenge
# records; a search nearest first to the levels each parameter matched first would reach them only far past its 16th
# list.
SWAPPED6 = dict(id="swapped6", target="swapped6", header="universe u1 v1 u2 v2 u3 v3",
                statement="∀ (α1 : Sort (max u1 v1)) (β1 : Sort v1) (α2 : Sort (max u2 v2)) (β2 : Sort v2) "
                          "(α3 : Sort (max u3 v3)) (β3 : Sort v3), True",
                cmd="theorem swapped6.{a1, b1, a2, b2, a3, b3} : ∀ (α1 : Sort (max a1 b1)) (β1 : Sort a1) "
                    "(α2 : Sort (max a2 b2)) (β2 : Sort a2) (α3 : Sort (max a3 b3)) (β3 : Sort a3), True := "
                    "fun _ _ _ _ _ _ => trivial")
# A binding that the kernel reduces deeper than its guard allows in Lean's default limits (16 times `maxRecDepth`,
# counted where `whnf_core` nests: here each step's major premise is the step before), which the candidate lifts.
DEEP = dict(id="deep", target="deep",
            header="def chain (n : Nat) : Nat := Nat.rec 0 (fun _ acc => Nat.rec 0 (fun k _ => k + 1) acc) n",
            statement="chain 20000 = 0", cmd="set_option maxRecDepth 1000000\ntheorem deep : 0 = 0 := rfl")
# Two requests under one id, as several corpora have: each has an export of its own.
SHARED = [dict(id="shared", target="proof", statement="True", cmd="theorem proof : True := trivial"),
          dict(id="shared", target="proof", statement="1 = 1", cmd="theorem proof : 1 = 1 := rfl")]
# Two requests under one id whose proofs prove the same statement.
DUP = [dict(id="dup", target="proof", statement="1 = 1", cmd="theorem proof : 1 = 1 := rfl"),
       dict(id="dup", target="proof", statement="1 = 1", cmd="theorem proof : 1 = 1 := by rfl")]
# Ids that are unusual as file names: one that ends like a pid and a time, a leading `.`, more than 80
# characters, and none at all.
ODD = [dict(ONE, id=i) for i in ("x-12-34", ".hidden", "long-" + "a" * 90, "")]
REQUESTS = [ONE, TWO, WRONG, SWAPPED, SWAPPED4, SWAPPED6, DEEP, *SHARED, *DUP, *ODD]


def version():
    found = re.search(r"version (\d+)\.(\d+)", subprocess.run([LEAN, "--version"], capture_output=True,
                                                               text=True).stdout)
    return (int(found[1]), int(found[2])) if found else None


class StockReplay(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        if (version() or (0, 0)) < (4, 34):
            raise unittest.SkipTest("stock_replay.lean uses `Lean.Kernel.Environment.replay`, which Lean has since "
                                    f"v4.34.0, and this is {version()}")
        cls.directory = tempfile.TemporaryDirectory(prefix="leaner-stock-replay-")
        cls.addClassCleanup(cls.directory.cleanup)
        cls.exports = Path(cls.directory.name, "exports")
        with tempfile.TemporaryDirectory(prefix="leaner-stock-replay-pool-") as scratch:
            p = subprocess.run([LEAN, "-j2", "--turbo", "--mode", "pool", "--imports", "Lean", "--jobs", "2",
                                "--scratch", scratch, "--export-terms", str(cls.exports)],
                               input="".join(json.dumps(r) + "\n" for r in REQUESTS), text=True,
                               capture_output=True, timeout=120, env={**ENV, "LEAN_NUM_THREADS": "2"})
        assert p.returncode == 0, p.stderr + p.stdout
        verdicts = sorted((v["id"], v["ok"]) for v in map(json.loads, p.stdout.splitlines()))
        assert verdicts == sorted((r["id"], r is not WRONG) for r in REQUESTS), verdicts
        cls.files = sorted(path.name for path in cls.exports.glob("*.olean"))
        assert len(cls.files) == len(REQUESTS) - 1, cls.files

    def replay(self, rows, exports=None, env=None):
        """The script's exit code, summary, the lines before it, and its stderr, on `exports` with `rows` (none:
        every export, with no statement), with `env` added to the environment."""
        args = [str(exports or self.exports)]
        if rows is not None:
            path = Path(self.directory.name, f"rows-{self.id().rsplit('.', 1)[-1]}-{len(rows)}.jsonl")
            path.write_text("".join(json.dumps(r) + "\n" for r in rows))
            args.append(str(path))
        p = subprocess.run([LEAN, "--run", str(SCRIPT), *args], text=True,
                           capture_output=True, timeout=300,
                           env={**ENV, "STOCK_REPLAY_IMPORTS": "Lean",
                                "PATH": f"{Path(LEAN).parent}{os.pathsep}{ENV.get('PATH', '')}", **(env or {})})
        lines = [json.loads(line) for line in p.stdout.splitlines()]
        self.assertTrue(lines, p.stderr)
        return p.returncode, lines[-1], lines[:-1], p.stderr

    def counts(self, summary, *keys):
        return {key: summary.get(key) for key in keys}

    def test_every_accepted_row_is_checked(self):
        code, summary, lines, stderr = self.replay([ONE, TWO, WRONG])
        self.assertEqual(self.counts(summary, "files", "bound", "unbound", "refused", "rows", "rows_without_export",
                                     "exports_without_row"),
                         dict(files=2, bound=2, unbound=0, refused=0, rows=3, rows_without_export=1,
                              exports_without_row=len(self.files) - 2), (summary, lines, stderr))
        self.assertEqual((code, lines), (0, []), stderr)

    def test_a_target_is_bound_at_universes_in_another_order(self):
        # The levels each parameter matched first, `[u, v]`, and the statement's in order, the same, do not prove the
        # statement (B871).
        code, summary, lines, stderr = self.replay([SWAPPED])
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=1, refused=0),
                         (summary, lines, stderr))
        self.assertEqual((code, lines), (0, []), stderr)

    def test_a_target_is_bound_at_universes_far_from_those_matched_first(self):
        # Lists of levels are tried nearest first to those each parameter matched first: `[u1, u2, u4, u3]` is 2
        # positions away from `[u1, u2, u3, u4]` (B871).
        code, summary, lines, stderr = self.replay([SWAPPED4])
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=1, refused=0),
                         (summary, lines, stderr))
        self.assertEqual((code, lines), (0, []), stderr)

    def test_a_target_is_bound_at_the_levels_leaner_bound_it_at(self):
        # The export's challenge records `[v1, u1, v2, u2, v3, u3]`, which binds `swapped6` (B880); without it, the
        # search's 16 lists do not reach them.
        code, summary, lines, stderr = self.replay([SWAPPED6])
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=1, refused=0),
                         (summary, lines, stderr))
        self.assertEqual((code, lines), (0, []), stderr)
        directory = Path(self.directory.name, "without-challenge")
        directory.mkdir()
        name = next(name for name in self.files if name.startswith("swapped6-"))
        shutil.copy(self.exports / name, directory / name)
        code, summary, lines, stderr = self.replay([SWAPPED6], directory)
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=0, refused=1),
                         (summary, lines, stderr))
        self.assertEqual(code, 1, stderr)

    def test_a_target_with_universes_that_proves_the_statement_at_no_levels_is_refused(self):
        # Every list of levels is tried and fails; the reason is the kernel's, at the statement's universes in order.
        code, summary, lines, stderr = self.replay(
            [dict(SWAPPED, statement="∀ (α : Sort (max u v)) (β : Sort v), False")])
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=0, refused=1),
                         (summary, lines, stderr))
        self.assertEqual([(line["id"], "does not prove" in line.get("error", "")) for line in lines],
                         [("swapped", True)], lines)
        self.assertEqual(code, 1, stderr)

    def test_a_target_with_other_universes_than_the_statement_is_refused_with_the_kernels_reason(self):
        # Universe parameters that differ in number need not keep a target from proving a statement: the reason says
        # also why the levels tried did not (B880).
        code, summary, lines, stderr = self.replay(
            [dict(TWO, header="universe u w", statement="∀ (α : Sort u) (β : Sort w) (a : α), a = a")])
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=0, refused=1),
                         (summary, lines, stderr))
        self.assertEqual([("differ in number" in line.get("error", ""), "none of the levels tried" in
                           line.get("error", ""), "does not prove" in line.get("error", "")) for line in lines],
                         [(True, True, True)], lines)
        self.assertEqual(code, 1, stderr)

    def test_a_row_the_kernel_has_not_bound_in_time_is_undecided(self):
        # Each row's binding has `STOCK_REPLAY_ROW_SECONDS` (B885); a row past it is neither bound nor refused.
        code, summary, lines, stderr = self.replay([DEEP, ONE], env={"STOCK_REPLAY_ROW_SECONDS": "0"})
        self.assertEqual(self.counts(summary, "files", "bound", "refused", "undecided"),
                         dict(files=2, bound=0, refused=0, undecided=2), (summary, lines, stderr))
        self.assertEqual(sorted((line["id"], "undecided" in line) for line in lines),
                         [("deep", True), ("plain/one", True)], lines)
        self.assertEqual(code, 1, stderr)

    def test_a_binding_is_checked_without_a_depth_limit(self):
        # The kernel's guard stops at 16 times `maxRecDepth`, 8,192 levels in Lean's default limits, and `chain 20000`
        # nests 20,000 deep: the binding is checked with no limit, as the export's replay is (B871).
        code, summary, lines, stderr = self.replay([DEEP])
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=1, refused=0),
                         (summary, lines, stderr))
        self.assertEqual((code, lines), (0, []), stderr)

    def test_requests_that_share_an_id_have_their_exports_bound(self):
        code, summary, lines, stderr = self.replay(SHARED)
        self.assertEqual(self.counts(summary, "files", "bound", "refused", "rows_without_export"),
                         dict(files=2, bound=2, refused=0, rows_without_export=0), (summary, lines, stderr))
        self.assertEqual(code, 0, stderr)

    def test_an_export_named_as_before_is_found(self):
        # Before requests that share an id had exports of their own, the export of `id` was `{stem}.olean`.
        new = next(name for name in self.files if name.startswith("plain_one-"))
        old = re.fullmatch(r"(.+)-\d+-\d+\.olean", new)[1] + ".olean"
        directory = Path(self.directory.name, "named-as-before")
        directory.mkdir()
        shutil.copy(self.exports / new, directory / old)
        code, summary, lines, stderr = self.replay([ONE], directory)
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=1, refused=0),
                         (summary, lines, stderr))
        self.assertEqual(code, 0, stderr)

    def test_a_replay_that_finds_no_export_for_any_row_fails(self):
        # Exports there are, but none named for a row: a re-check that checks nothing must not pass.
        code, summary, lines, stderr = self.replay([dict(ONE, id="another")])
        self.assertEqual((code, "none is named for a row" in stderr), (1, True), (summary, stderr))
        self.assertEqual(self.counts(summary, "files", "refused", "exports_without_row"),
                         dict(files=0, refused=0, exports_without_row=len(self.files)), (summary, lines, stderr))

    def test_an_export_that_does_not_prove_the_rows_statement_is_refused(self):
        code, summary, lines, stderr = self.replay([dict(ONE, statement="2 + 2 = 5")])
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=1, bound=0, refused=1),
                         (summary, lines, stderr))
        self.assertEqual([(line["id"], "error" in line) for line in lines], [("plain/one", True)], lines)
        self.assertEqual(code, 1, stderr)

    def test_exports_of_an_id_are_paired_with_rows_of_their_own(self):
        # As if the pool had accepted the second request for `1 = 2` with its proof of `1 = 1`: each of the two
        # exports proves the first row's statement, and neither the second's, so one of them is refused.
        code, summary, lines, stderr = self.replay([DUP[0], dict(DUP[1], statement="1 = 2")])
        self.assertEqual(self.counts(summary, "files", "bound", "refused", "rows_without_export"),
                         dict(files=2, bound=1, refused=1, rows_without_export=1), (summary, lines, stderr))
        self.assertEqual([(line["id"], "does not prove" in line.get("error", "")) for line in lines], [("dup", True)],
                         lines)
        self.assertEqual(code, 1, stderr)
        code, summary, lines, stderr = self.replay(DUP)
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=2, bound=2, refused=0),
                         (summary, lines, stderr))
        self.assertEqual((code, lines), (0, []), stderr)

    def test_more_exports_of_an_id_than_rows_are_refused(self):
        code, summary, lines, stderr = self.replay(DUP[:1])
        self.assertEqual(self.counts(summary, "files", "bound", "refused"), dict(files=2, bound=1, refused=1),
                         (summary, lines, stderr))
        self.assertEqual([line["id"] for line in lines], ["dup"], lines)
        self.assertEqual(code, 1, stderr)

    def test_unusual_ids_are_found(self):
        code, summary, lines, stderr = self.replay(ODD)
        self.assertEqual(self.counts(summary, "files", "bound", "refused", "rows_without_export"),
                         dict(files=len(ODD), bound=len(ODD), refused=0, rows_without_export=0),
                         (summary, lines, stderr))
        self.assertEqual((code, lines), (0, []), stderr)

    def test_a_statement_standard_lean_does_not_elaborate_is_unbound(self):
        code, summary, lines, stderr = self.replay([dict(ONE, statement="2 + 2 = no_such_constant")])
        self.assertEqual(self.counts(summary, "files", "bound", "unbound", "refused"),
                         dict(files=1, bound=0, unbound=1, refused=0), (summary, lines, stderr))
        self.assertEqual([(line["id"], "unbound" in line) for line in lines], [("plain/one", True)], lines)
        self.assertEqual(code, 0, stderr)

    def test_every_export_is_replayed_without_rows(self):
        code, summary, lines, stderr = self.replay(None)
        self.assertEqual(self.counts(summary, "files", "bound", "refused", "rows"),
                         dict(files=len(self.files), bound=0, refused=0, rows=None), (summary, lines, stderr))
        self.assertEqual((code, lines), (0, []), stderr)

    def test_a_directory_without_exports_fails(self):
        directory = Path(self.directory.name, "empty")
        directory.mkdir()
        for rows in ([ONE], None):
            code, summary, lines, stderr = self.replay(rows, directory)
            self.assertEqual((code, "holds no exports" in stderr, summary.get("files")), (1, True, 0),
                             (rows, summary, stderr))


if __name__ == "__main__":
    unittest.main()
