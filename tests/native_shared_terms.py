#!/usr/bin/env python3
"""A native bundle shares the terms its tactics build; one built with --no-shared-terms builds each anew."""
import argparse
import json
import os
from pathlib import Path
import subprocess
import tempfile

FIXTURE = '''import Lean.Elab.Tactic
/-! Native fixture: tactics that close a goal by how many terms, built twice from the same parts, are one object. -/
open Lean Elab Tactic

/-- One term through each constructor and helper that a bundle redirects. `k` keeps two calls apart. -/
@[noinline] def builtTerms (f a : Expr) (n : Name) (us : List Level) (v k : Nat) : Array Expr :=
  if k > 9 then #[] else
    #[.app f a, .const n us, mkConst n us, .lit (.natVal v), mkRawNatLit (v + 1), .lam n f a .default,
      .forallE n f a .default, mkAppN f #[a, a], mkAppB f a f, mkApp3 f a a f, mkApp4 f a a a f,
      mkApp5 f a a a a f, mkApp6 f a a a a a f]

def sharedCount : Nat × Nat :=
  let (f, a, n, us) := (mkConst `f, mkConst `a, Name.mkSimple "c", [Level.zero])
  let (first, second) := (builtTerms f a n us 5 0, builtTerms f a n us 5 1)
  ((first.zip second).countP fun (x, y) => unsafe ptrEq x y, first.size)

elab "all_shared" : tactic => do
  unless sharedCount.1 == sharedCount.2 do throwError "shared {sharedCount.1} of {sharedCount.2}"
  evalTactic (← `(tactic| exact True.intro))

elab "none_shared" : tactic => do
  unless sharedCount.1 == 0 do throwError "shared {sharedCount.1} of {sharedCount.2}"
  evalTactic (← `(tactic| exact True.intro))

/-- The applications of `f` to each of `args`, built anew. `k` keeps two calls apart. -/
@[noinline] def appsOf (f : Expr) (args : Array Expr) (k : Nat) : Array Expr :=
  if k > 9 then #[] else args.map fun a => .app f a

/-- How many of `n` applications, built twice from the same parts, are one object: those the second pass still
found in the table, where the terms of the first push each other out of their slots. -/
def sharedOfMany (n : Nat) : Nat :=
  let f := mkConst `f
  let args := (List.range n).toArray.map mkRawNatLit
  ((appsOf f args 0).zip (appsOf f args 1)).countP fun (x, y) => unsafe ptrEq x y

elab "count_shared" : tactic => do
  logInfo m!"shared {sharedOfMany 200000}"
  evalTactic (← `(tactic| exact True.intro))
'''
ROWS = [dict(id=tactic, cmd=f"theorem proof : True := by {tactic}", target="proof", statement="True")
        for tactic in ("all_shared", "none_shared")]


def run(args, **kwargs):
    result = subprocess.run([str(x) for x in args], capture_output=True, text=True, timeout=180, **kwargs)
    assert result.returncode == 0, result.stdout + result.stderr
    return result


def build_fixture(lean, root, env):
    source = root / "TurboSharedFixture.lean"
    source.write_text(FIXTURE)
    run([lean, "-j1", "-o", source.with_suffix(".olean"), "-c", source.with_suffix(".c"), source], cwd=root, env=env)


def build_bundle(lean, root, env, name, *flags):
    tool = Path(__file__).resolve().parents[1]
    run(["python3", tool / "scripts/build-native-tactics.py", "--lean", lean, "--root", "TurboSharedFixture",
         "--ir-dir", root, "--output", root / name, "--jobs", "2", *flags], cwd=root, env=env)
    return root / name


def verdicts(lean, root, env, bundle=None):
    """Whether `all_shared` and `none_shared` prove `True`, and the log."""
    command = [lean, "-j1", "--turbo", "--mode", "pool", "--jobs", "1", "--spares", "0",
               "--imports", "TurboSharedFixture", "--scratch", root / "scratch"]
    got = run(command + (["--native-tactics", bundle] if bundle else []),
              input="".join(json.dumps(r) + "\n" for r in ROWS), env=env)
    answers = {r["id"]: r["ok"] for r in map(json.loads, got.stdout.splitlines())}
    return [answers["all_shared"], answers["none_shared"]], got.stderr


def same_in_every_run(lean, root, env, bundle):
    """The table took the slot of an application from its parts' addresses, which differ from run to run, so the
    terms a request found again, and what it allocated and was charged, differed between identical runs; the slot is
    now the parts' structural hash. Three pools give the same request the same count."""
    row = dict(id="many", cmd="theorem proof : True := by count_shared", target="proof", statement="True")
    counts = []
    for _ in range(3):
        command = [lean, "-j1", "--turbo", "--mode", "pool", "--jobs", "1", "--spares", "0",
                   "--imports", "TurboSharedFixture", "--scratch", root / "scratch", "--native-tactics", bundle]
        answer = json.loads(run(command, input=json.dumps(row) + "\n", env=env).stdout.splitlines()[0])
        assert answer["ok"], answer
        counts.append([w for w in answer.get("warnings", []) if w.startswith("shared ")])
    assert len(counts[0]) == 1 and all(c == counts[0] for c in counts), counts


def redirects(bundle):
    flags = json.loads((bundle / "build.json").read_text())["flags"]
    return [flag for flag in flags if "lean_turbo_shared_" in flag]


def check(lean, root, env):
    shared = build_bundle(lean, root, env, "shared")
    anew = build_bundle(lean, root, env, "anew", "--no-shared-terms")
    assert len(redirects(shared)) == 13 and not redirects(anew), (redirects(shared), redirects(anew))
    assert verdicts(lean, root, env)[0] == [False, True], "interpreted code builds each term anew"
    got, log = verdicts(lean, root, env, shared)
    assert got == [True, False] and "native tactics loaded" in log, (got, log)
    same_in_every_run(lean, root, env, shared)
    got, log = verdicts(lean, root, env, anew)
    assert got == [False, True] and "native tactics loaded" in log, (got, log)
    disabled = dict(env, LEANER_DISABLE_SHARED_TERMS="1")
    assert verdicts(lean, root, disabled, shared)[0] == [False, True], "the environment turns sharing off"


def refused_without_native_tactics(lean, root, env):
    """Native bundles are built for Lean 4.35.0 only: on another version the builder refuses and writes nothing."""
    version = subprocess.run([str(lean), "--version"], capture_output=True, text=True, timeout=30).stdout
    if version.startswith("Lean (version 4.35.0,"):
        return False
    tool = Path(__file__).resolve().parents[1]
    refused = subprocess.run(["python3", str(tool / "scripts/build-native-tactics.py"), "--lean", str(lean),
                              "--root", "TurboSharedFixture", "--ir-dir", str(root), "--output", str(root / "shared")],
                             cwd=root, env=env, capture_output=True, text=True, timeout=180)
    assert refused.returncode != 0 and "requires this fork of Lean 4.35.0" in refused.stderr, refused.stderr
    assert not (root / "shared").exists()
    print(f"PASS: native tactic bundles need Lean 4.35.0; the builder refuses {version.split(',')[0]}) and writes nothing")
    return True


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("lean", type=Path)
    lean = parser.parse_args().lean.resolve()
    with tempfile.TemporaryDirectory(prefix="leaner-shared-terms-") as directory:
        root = Path(directory)
        env = dict(os.environ, LEAN_PATH=str(root), PATH=str(lean.parent) + os.pathsep + os.environ["PATH"])
        if refused_without_native_tactics(lean, root, env):
            return
        build_fixture(lean, root, env)
        check(lean, root, env)
    print("PASS: a bundle shares the terms built through every redirected constructor, the same in every run; "
          "--no-shared-terms and LEANER_DISABLE_SHARED_TERMS build each anew; interpreted code is unchanged")


if __name__ == "__main__":
    main()
