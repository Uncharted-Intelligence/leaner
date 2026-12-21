#!/usr/bin/env python3
"""Run compiler smoke, upstream metadata/kernel checks and Turbo validation gates."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import time


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--mathlib-env", type=Path)
    parser.add_argument("--only", help="Comma-separated check names, for focused retries")
    args = parser.parse_args()
    root = Path(__file__).resolve().parents[1]
    stage = root/"compiler/build/release/stage1"
    out = args.output.resolve()
    out.mkdir(parents=True, exist_ok=True)
    if (out/"checks.json").exists():
        raise SystemExit("Choose a fresh output directory to preserve previous checks.")
    env = {key: value for key, value in os.environ.items() if key not in {"LEAN_PATH", "LEAN_SYSROOT", "TEST_BENCH"}}
    env.update(LEANER_STAGE=str(stage), LEAN_NUM_THREADS="2", CTEST_PARALLEL_LEVEL="2", CTEST_OUTPUT_ON_FAILURE="1")
    regex = r"^(pkg/module|compile/(module|betaRevBorrowedABI|sharedDefEqAdmissionABI)\.lean|elab/(isDefEqClosedArgs|forwardDepsIndexed|kernelDeltaBeta|instantiateMVarsAppPrefix|funInfoDependencies|instantiateBinderBatch|simpLambdaTelescope|import_table_reuse|import_table_layout|expr_eq_shared|expr_eq_spine|expr_find_shared|expr_substitution_fastpaths|expr_traversal_pruning|betaLetSpine|instantiateMVars(Sharing|Shadow|CrossScope)|expr_scalar_rewrites|expr_abstraction_index|synthInstanceCandidates|synthInstanceEmptyGoals|nativeAssignmentTraversal|rigidApplicationUnification|synthInstanceGoalSupport|instantiateClosedGoal|whnfOpenCache|sharedScopeTraversal|sharedSupportRefresh|sharedSupportConstants|sharedScopeAssignments|sharedBorrowedEquality|sharedScopeGuards|sharedConstantMembership|sharedScopeVisibility|synthInstanceSharedScope|synthInstanceSharedOutcomes|synthInstanceSharedSizes|funInfoSharedLevels|defEqFailureMemo|interpreterPrimitives|simpMemo|ratNative|sharedDefEq|sharedDefEqPair|sharedTerms|unfoldableMemo|sharedDefEqAdmission|synthPendingClassMVars|synthOrderRegression|nat_size_limit|turbo_used_constants|turbo_replay_dependencies|turbo_axiom_closure|sharecommon(_mpz|_quick)?|sym_share_invariants|expr1|expr_maps|issue_14576_nonuniform|kernel[^/]*)\.lean|server_interactive/(hover|hoverAt|importCompletion|documentSymbols)\.lean)$"
    checks = [("smoke", ["bash", "scripts/smoke.sh"], env),
              ("upstream", ["bash", "scripts/with-macos-test-tools.sh", "make", "-j2", "-C", "compiler/build/release/stage1", "test", "ARGS=-R '" + regex.replace("$", "$$") + "'"], env),
              ("user_extensions", ["bash", "scripts/with-macos-test-tools.sh", "bash", "compiler/tests/with_stage1_test_env.sh", "compiler/tests/pkg/user_ext/run_test.sh"], env)]
    checks += [(name, [sys.executable, "tests/"+name+".py", str(stage/"bin/lean")], env)
               for name in ["resident", "prepared", "proof_terms", "candidate_snapshots", "header_cache", "header_reuse", "stop_at_first_error", "kernel_evaluator", "kernel_binders", "native_shared_terms"]]
    checks.append(("batch_contexts", [sys.executable, "tests/speed_features.py", str(stage/"bin/lean"),
                                      "SpeedFeatures.test_prewarmed_batch_retains_all_trusted_contexts"], env))
    if args.mathlib_env:
        mathlib = dict(env, **json.loads(args.mathlib_env.read_text()))
        checks.append(("proof_terms_mathlib", [sys.executable, "tests/proof_terms_mathlib.py", str(stage/"bin/lean")], mathlib))
        checks.append(("mathlib_commands", [sys.executable, "tests/mathlib_commands.py", str(stage/"bin/lean")], mathlib))
        checks.append(("mathlib_policy", [sys.executable, "tests/mathlib_policy.py", str(stage/"bin/lean")], mathlib))
        checks.append(("linarith_overlay", [sys.executable, "tests/linarith_overlay.py", str(stage/"bin/lean")], mathlib))
    if args.only:
        selected = set(args.only.split(","))
        if selected - {label for label, _, _ in checks}:
            raise SystemExit("Unknown check selected.")
        checks = [check for check in checks if check[0] in selected]
    tests = [root/"compiler/tests/elab/kernelBinderCursor.lean",
             root/"tests/kernel_binders.py",
             root/"compiler/tests/elab/sharedSupportRefresh.lean",
             root/"compiler/tests/elab/kernelProjectionTelescope.lean",
             root/"compiler/tests/elab/isDefEqClosedArgs.lean", root/"tests/kernel_evaluator.py", root/"compiler/tests/elab/kernelClosureReduction.lean",
             root/"compiler/tests/elab/kernelReductionRules.lean",
             root/"compiler/tests/elab/kernelValueReuse.lean",
             root/"compiler/tests/elab/kernelArgumentPruning.lean",
             root/"compiler/tests/elab/forwardDepsIndexed.lean",
             root/"compiler/tests/elab/kernelDeltaBeta.lean",
             root/"compiler/tests/elab/instantiateMVarsAppPrefix.lean",
             root/"compiler/tests/elab/funInfoDependencies.lean",
             root/"compiler/tests/elab/instantiateBinderBatch.lean",
             root/"compiler/tests/elab/simpLambdaTelescope.lean",
             root/"compiler/tests/elab/import_table_reuse.lean", root/"compiler/tests/elab/import_table_layout.lean",
             root/"compiler/tests/elab/expr_eq_shared.lean",
             root/"compiler/tests/elab/expr_eq_spine.lean", root/"compiler/tests/elab/expr_find_shared.lean",
             root/"compiler/tests/elab/sharecommon_quick.lean",
             root/"compiler/tests/elab/sharedTerms.lean", root/"tests/native_shared_terms.py",
             root/"compiler/tests/elab/unfoldableMemo.lean",
             root/"compiler/tests/elab/expr_substitution_fastpaths.lean",
             root/"compiler/tests/elab/expr_traversal_pruning.lean",
             root/"compiler/tests/elab/betaLetSpine.lean",
             root/"compiler/tests/compile/betaRevBorrowedABI.lean",
             root/"compiler/tests/compile/betaRevBorrowedABI.lean.no_interpret",
             root/"compiler/tests/elab/turbo_replay_dependencies.lean",
             root/"compiler/tests/elab/turbo_axiom_closure.lean",
             root/"compiler/tests/elab/kernel_wide_parameters.lean",
             root/"compiler/tests/elab/expr_scalar_rewrites.lean",
             root/"compiler/tests/elab/turbo_used_constants.lean",
             root/"compiler/tests/elab/kernel_universe_substitution.lean",
             root/"compiler/tests/elab/kernel_arity_literals.lean",
             root/"compiler/tests/elab/kernel_lazy_arguments.lean",
             root/"compiler/tests/elab/expr_abstraction_index.lean",
             root/"compiler/tests/elab/synthInstanceCandidates.lean",
             root/"compiler/tests/elab/synthInstanceEmptyGoals.lean",
             root/"compiler/tests/elab/synthInstanceGoalSupport.lean",
             root/"compiler/tests/elab/sharedScopeTraversal.lean",
             root/"compiler/tests/elab/sharedDefEqPair.lean",
             root/"compiler/tests/elab/sharedDefEqAdmission.lean",
             root/"compiler/tests/compile/sharedDefEqAdmissionABI.lean",
             root/"compiler/tests/compile/sharedDefEqAdmissionABI.lean.no_interpret",
             root/"compiler/tests/elab/sharedSupportConstants.lean",
             root/"compiler/tests/elab/kernelAppSpine.lean",
             root/"compiler/tests/elab/whnfOpenCache.lean",
             root/"compiler/tests/elab/instantiateClosedGoal.lean",
             root/"compiler/tests/elab/sharedScopeAssignments.lean",
             root/"compiler/tests/elab/sharedBorrowedEquality.lean",
             root/"compiler/tests/elab/sharedScopeGuards.lean",
             root/"compiler/tests/elab/sharedConstantMembership.lean",
             root/"compiler/tests/elab/sharedScopeVisibility.lean",
             root/"compiler/tests/elab/nat_size_limit.lean",
             root/"compiler/tests/elab/nat_size_limit.lean.init.sh",
             root/"compiler/tests/pkg/module/Module.lean",
             root/"tests/candidate_snapshots.py", root/"tests/trusted_batch.lean",
             root/"tests/header_cache.py", root/"tests/header_cache.lean",
             root/"tests/header_reuse.py", root/"tests/header_reuse.lean"]
    report = dict(status="running", stage=str(stage), checks=[],
                  tests={str(path.relative_to(root)): hashlib.sha256(path.read_bytes()).hexdigest() for path in tests})
    for label, command, current in checks:
        start = time.monotonic()
        with (out/(label+".stdout")).open("w") as stdout, (out/(label+".stderr")).open("w") as stderr:
            try:
                result = subprocess.run(command, cwd=root, env=current, stdout=stdout, stderr=stderr, timeout=600)
                code = result.returncode
            except subprocess.TimeoutExpired:
                code = None
        report["checks"].append(dict(label=label, command=command, returncode=code,
                                     elapsed_s=time.monotonic()-start, stdout=label+".stdout", stderr=label+".stderr"))
        (out/"checks.json").write_text(json.dumps(report, indent=2)+"\n")
        print(label, code, flush=True)
    report["status"] = "passed" if all(row["returncode"] == 0 for row in report["checks"]) else "failed"
    (out/"checks.json").write_text(json.dumps(report, indent=2)+"\n")
    if report["status"] != "passed":
        raise SystemExit("Some checks failed; inspect the retained logs.")


if __name__ == "__main__":
    main()
