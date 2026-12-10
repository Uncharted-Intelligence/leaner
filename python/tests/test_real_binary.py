"""End-to-end checks against Leaner and Mathlib, skipped without them.

`test_leaner.py` covers the client's own logic against a stand-in. This
covers the thing the stand-in cannot: that the wire format the client parses is
the wire format Lean actually writes. It needs Leaner and Mathlib, so it
skips unless both are found: run it inside a Lake project that depends on Mathlib, or with
`$LEAN_PATH` set, for example

    cd mathlib4 && LEANER_LEAN=/path/to/leaner/bin/lean pytest /path/to/leaner/python/tests -q
"""

from __future__ import annotations

import os
from pathlib import Path

import pytest

from leaner import (
    BatchChecker,
    CheckRequest,
    LeanerNotFound,
    LeanerRequestError,
    ResidentChecker,
    TacticServer,
    find_binary,
    find_project,
)


def _binary() -> Path | None:
    try:
        return find_binary()
    except LeanerNotFound:
        return None


REAL = _binary()
MATHLIB = bool(os.environ.get("LEAN_PATH")) or find_project() is not None
needs_real = pytest.mark.skipif(
    REAL is None or not MATHLIB,
    reason="needs Leaner and Mathlib: run inside a Mathlib project, or set $LEAN_PATH",
)


def proof(id: str, name: str, statement: str, by: str) -> CheckRequest:
    """A request to prove `statement` as the theorem `name`, by `by`."""
    return CheckRequest(id, f"theorem {name} : {statement} := {by}", target=name, statement=statement)


HEADER_AUX_PREAMBLE = """\
open Lean Elab Term

elab "lt_py_header_prop" : term => do
  let name := `lt_py_header_target.aux
  addDecl <| .defnDecl {
    name := name
    levelParams := []
    type := mkSort Level.zero
    value := mkConst ``True
    hints := .regular 0
    safety := .safe }
  return mkConst name
"""


TACTIC_ENV_PREAMBLE = """\
open Lean Elab Tactic

elab "lt_py_make_env_aux" : tactic => do
  let name := `lt_py_env_chain.aux
  addDecl <| .thmDecl {
    name := name
    levelParams := []
    type := mkConst ``True
    value := mkConst ``True.intro }
"""


DEADLINE_PREAMBLE = """\
open Lean Elab Tactic

elab "lt_py_spin_until_cancelled" : tactic => do
  while true do
    checkSystem "lt_py_spin_until_cancelled"
"""


NONCOOPERATIVE_PREAMBLE = """\
open Lean Elab Tactic

elab "lt_py_spin_forever" : tactic => do
  while true do
    pure ()
"""


@needs_real
def test_batch_accepts_and_rejects_for_the_right_reasons() -> None:
    results = BatchChecker(jobs=2, pin=False, mode="inline").check([
        proof("good", "lt_py_good", "1 + 1 = 2", "by norm_num"),
        proof("false", "lt_py_false", "1 + 1 = 3", "by norm_num"),
        proof("sorry", "lt_py_sorry", "1 + 1 = 2", "by sorry"),
    ])
    by_id = {r.id: r for r in results}
    assert by_id["good"].ok is True
    assert by_id["good"].axioms  # a real proof depends on real axioms
    assert by_id["false"].ok is False
    # By default a stub is accepted as Lean accepts it, and reported; `strict` refuses it.
    assert by_id["sorry"].used_sorry is True
    strict = BatchChecker(jobs=1, pin=False, mode="inline", strict=True)
    assert strict.check([proof("sorry", "lt_py_sorry", "1 + 1 = 2", "by sorry")])[0].ok is False


@needs_real
def test_batch_binds_the_target_and_refuses_text_that_declares_nothing() -> None:
    results = BatchChecker(jobs=2, pin=False, mode="pool").check([
        proof("right", "lt_py_tg", "1 + 1 = 2", "by norm_num"),
        # A valid proof of a different theorem than the one asked for.
        CheckRequest("wrong", "theorem lt_py_other : 1 + 1 = 2 := by norm_num", target="lt_py_tg",
                     statement="1 + 1 = 2"),
        # Parsing stops at an import, so the false theorem after it was never checked.
        CheckRequest("import", "import Mathlib.Tactic\ntheorem lt_py_imp : (1:Nat) = 2 := by norm_num",
                     target="lt_py_imp", statement="(1:Nat) = 2"),
        # An example declares nothing, so it cannot be the theorem asked for.
        CheckRequest("example", "example : (2:Nat) + 2 = 4 := by native_decide", target="lt_py_ex",
                     statement="(2:Nat) + 2 = 4"),
    ])
    by_id = {r.id: r for r in results}
    assert by_id["right"].ok is True
    assert by_id["wrong"].ok is False
    assert by_id["import"].ok is False
    assert by_id["example"].ok is False


@needs_real
def test_batch_preserves_request_order_under_a_pool() -> None:
    reqs = [proof(f"o{i}", f"lt_py_o{i}", f"({i} : Nat) + 0 = {i}", "by simp") for i in range(24)]
    results = BatchChecker(jobs=4, pin=False).check(reqs)
    assert [r.id for r in results] == [r.id for r in reqs]
    assert all(r.ok for r in results)


@needs_real
def test_resident_checker_pays_the_import_once() -> None:
    import time
    with ResidentChecker(jobs=2, pin=False) as rc:
        first = rc.check([
            proof("r_good", "lt_py_rgood", "1 + 1 = 2", "by norm_num"),
            proof("r_false", "lt_py_rfalse", "1 + 1 = 3", "by norm_num"),
        ])
        assert [r.id for r in first] == ["r_good", "r_false"]
        assert first[0].ok is True and first[1].ok is False
        t0 = time.monotonic()
        second = rc.check([proof(f"r{i}", f"lt_py_r{i}", f"({i} : Nat) + 0 = {i}", "by simp") for i in range(12)])
        warm = time.monotonic() - t0
        assert [r.id for r in second] == [f"r{i}" for i in range(12)]
        assert all(r.ok for r in second)
        # The second batch meets a warm pool: no import, no fork. Twelve trivial
        # proofs take tens of milliseconds, against seconds for a fresh process.
        assert warm < 2.0, f"second batch took {warm:.1f} s; the pool did not stay resident"
        assert rc.batches == 2 and rc.verdicts == 14


@needs_real
def test_resident_checker_survives_a_worker_death() -> None:
    with ResidentChecker(jobs=2, spares=1, pin=False, timeout_s=2) as rc:
        rows = rc.check([
            proof("slow", "lt_py_slow", "True", "by sleep 10000; trivial"),
            proof("ok1", "lt_py_ok1", "1 + 1 = 2", "by norm_num"),
            proof("ok2", "lt_py_ok2", "2 + 2 = 4", "by norm_num"),
        ])
        by_id = {r.id: r for r in rows}
        assert by_id["slow"].ok is False and "worker died" in (by_id["slow"].failure_reason or "")
        assert by_id["ok1"].ok and by_id["ok2"].ok
        # And the pool is still answering afterwards.
        assert rc.check([proof("after", "lt_py_after", "3 + 3 = 6", "by norm_num")])[0].ok


@needs_real
def test_tactic_server_scope_reaches_its_own_steps() -> None:
    """The preamble is the proof's scope, and it has to reach every step."""
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        state = server.init(
            "theorem lt_py_open (a b : Nat) (h : a <= b) : a + 1 <= b + 1 := by",
            preamble="open Nat",
        )
        assert state.n_goals == 1
        closed = server.apply(state, "exact succ_le_succ h")
        assert closed.proved


@needs_real
def test_tactic_server_rejects_recovered_nested_errors() -> None:
    """A step rejected by ordinary Lean must not yield a searchable state.

    With tactic recovery disabled, the failing side conditions inside this
    `all_goals` sequence were suppressed.  The server returned the partially
    changed goals as a successful step even though the same proof text failed
    in stock Lean.
    """
    declaration = """\
theorem lt_py_recovered_error (x : Real) :
    Real.sqrt (60 * x) * Real.sqrt (12 * x) * Real.sqrt (63 * x) =
      36 * x * Real.sqrt (35 * x) := by
"""
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        state = server.init(declaration)
        state = server.apply(state, "rcases le_total x 0 with h | h")
        with pytest.raises(LeanerRequestError, match="linarith failed"):
            server.apply(
                state,
                "all_goals repeat' rw [← Real.sqrt_mul (by linarith)]; ring",
            )


@needs_real
def test_tactic_server_rejects_a_caught_heartbeat_timeout() -> None:
    """A combinator cannot turn budget exhaustion into a valid search edge."""
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        state = server.init(
            "theorem lt_py_caught_heartbeat : True ∧ True := by",
            preamble=DEADLINE_PREAMBLE,
        )
        state = server.apply(state, "constructor", heartbeats=400_000)
        with pytest.raises(LeanerRequestError, match="heartbeats"):
            server.apply(
                state,
                "all_goals first | lt_py_spin_until_cancelled | trivial",
                heartbeats=1,
            )


@needs_real
def test_tactic_server_accepts_anonymous_examples_and_scoped_commands() -> None:
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        example = server.init("example : True := by")
        assert server.apply(example, "trivial").proved

        scoped = server.init(
            "open Nat in theorem lt_py_scoped_open "
            "(a b : Nat) (h : a <= b) : a + 1 <= b + 1 := by"
        )
        assert server.apply(scoped, "exact succ_le_succ h").proved


@needs_real
def test_tactic_server_environment_reaches_its_own_steps_without_leaking() -> None:
    """Declarations in one proof's preamble remain usable only by that proof."""
    from leaner import LeanerRequestError

    preamble = """\
def lt_py_six : Nat := 6
def lt_py_nine : Nat := 9
def lt_py_fifty_four : Nat := lt_py_six * lt_py_nine
"""
    declaration = (
        "theorem lt_py_definition_dependency : "
        "lt_py_fifty_four = lt_py_six * lt_py_nine := by"
    )
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        state = server.init(declaration, preamble=preamble)
        assert state.n_goals == 1
        assert server.apply(state, "rfl").proved

        state = server.init(declaration, preamble=preamble)
        assert server.apply(state, "decide").proved

        state = server.init(declaration, preamble=preamble)
        with pytest.raises(
            LeanerRequestError, match="(?i)unknown (?:identifier|constant)"
        ):
            server.apply(state, "exact lt_py_definition_dependency")

        with pytest.raises(
            LeanerRequestError, match="(?i)unknown (?:identifier|constant)"
        ):
            server.init(
                "theorem lt_py_definition_did_not_leak : lt_py_fifty_four = 54 := by"
            )


@needs_real
def test_tactic_server_lemma_alias_cannot_reference_itself() -> None:
    """Architect helper nodes use Mathlib's `lemma` theorem alias."""
    from leaner import LeanerRequestError

    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        state = server.init("lemma lt_py_lemma_self_reference : True := by")
        with pytest.raises(
            LeanerRequestError, match="(?i)unknown (?:identifier|constant)"
        ):
            server.apply(state, "exact lt_py_lemma_self_reference")

        state = server.init("lemma lt_py_lemma_closes : True := by")
        assert server.apply(state, "trivial").proved


@needs_real
def test_tactic_server_keeps_header_auxiliaries_but_hides_the_target() -> None:
    """Header elaboration may create declarations referenced by the captured goal."""
    from leaner import LeanerRequestError

    declaration = "theorem lt_py_header_target : lt_py_header_prop := by"
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        state = server.init(declaration, preamble=HEADER_AUX_PREAMBLE)
        assert server.apply(state, "exact True.intro").proved

        state = server.init(declaration, preamble=HEADER_AUX_PREAMBLE)
        with pytest.raises(
            LeanerRequestError, match="(?i)unknown (?:identifier|constant)"
        ):
            server.apply(state, "exact lt_py_header_target")


@needs_real
def test_tactic_created_environment_belongs_only_to_the_child_state() -> None:
    """A tactic's declarations follow its child, not its parent or another proof."""
    from leaner import LeanerRequestError

    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        parent = server.init(
            "theorem lt_py_env_chain : True := by",
            preamble=TACTIC_ENV_PREAMBLE,
        )
        with pytest.raises(
            LeanerRequestError, match="(?i)unknown (?:identifier|constant)"
        ):
            server.apply(parent, "exact lt_py_env_chain.aux")

        child = server.apply(parent, "lt_py_make_env_aux")
        assert not child.done
        assert server.apply(child, "exact lt_py_env_chain.aux").proved

        unrelated = server.init("theorem lt_py_env_chain_no_leak : True := by")
        with pytest.raises(
            LeanerRequestError, match="(?i)unknown (?:identifier|constant)"
        ):
            server.apply(unrelated, "exact lt_py_env_chain.aux")


@needs_real
def test_apply_many_matches_one_at_a_time() -> None:
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        decl = "theorem lt_py_many (x : Nat) : x + 0 = x := by"
        candidates = ["simp", "omega", "this is not a tactic", "rfl"]

        state = server.init(decl)
        one_at_a_time = [server.try_apply(state, t).ok for t in candidates]

        state2 = server.init(decl)
        batched = [s.ok for s in server.apply_many(state2, candidates)]

        assert batched == one_at_a_time
        assert any(one_at_a_time), "no candidate closed a trivial goal"


@needs_real
def test_server_survives_a_step_that_overruns_its_deadline() -> None:
    """The deadline unwinds one step; the server keeps its states."""
    from leaner import LeanerRequestError

    with TacticServer(heartbeats=0, timeout_s=3) as server:
        # Exercise the cooperative cancellation path directly. A previous
        # `decide` stress case raised an uncaught C++ stack-space exception on
        # Lean 4.10 before its deadline, aborting the process instead of testing
        # the watchdog.
        state = server.init(
            "theorem lt_py_slow : True := by",
            preamble=DEADLINE_PREAMBLE,
        )
        with pytest.raises(LeanerRequestError):
            server.apply(state, "lt_py_spin_until_cancelled")
        # Still answering, and the state it was given is still there.
        again = server.apply(server.init("theorem lt_py_after : True := by"), "trivial")
        assert again.proved


@needs_real
def test_isolated_server_preserves_state_after_crashing_tactic() -> None:
    """A fatal child exit does not invalidate the original state handle."""
    with TacticServer(
        heartbeats=0,
        timeout_s=1,
        request_timeout_s=10,
        isolate_tactics=True,
    ) as server:
        state = server.init(
            "theorem lt_py_isolated_after_timeout : True := by",
            preamble=NONCOOPERATIVE_PREAMBLE,
        )
        failed = server.try_apply(state, "lt_py_spin_forever")
        assert not failed.ok
        # Linux kills the spinning child with SIGXCPU ("isolated tactic child
        # died on signal 24"); macOS delivers the alarm first ("isolated tactic
        # exceeded its 1000 ms deadline"). Either is the probe reporting the
        # child's death, which is what this test is about.
        assert failed.error is not None and "isolated tactic" in failed.error
        batch = server.apply_many(
            state,
            ["run_tac do IO.sleep 30000", "trivial", "run_tac do IO.sleep 30000"],
        )
        assert [step.ok for step in batch] == [False, True, False]
        assert batch[1].state is not None and batch[1].state.proved
        # This is the same handle, not a reconstructed theorem.
        assert server.apply(state, "trivial").proved


@needs_real
def test_isolated_success_materialises_environment_in_parent() -> None:
    """The successful replay produces a normal state owned by the live server."""
    with TacticServer(
        heartbeats=400_000,
        timeout_s=10,
        request_timeout_s=30,
        isolate_tactics=True,
    ) as server:
        parent = server.init(
            "theorem lt_py_isolated_env : True := by",
            preamble=TACTIC_ENV_PREAMBLE,
        )
        child = server.apply(parent, "lt_py_make_env_aux")
        assert server.apply(child, "exact lt_py_env_chain.aux").proved


@needs_real
def test_sorry_is_reported_and_refused_under_strict() -> None:
    """The tactic server's `done` is a goal count; `proved` is the verdict.

    By default, as in Lean, `sorry` closes a goal and the proof is reported with
    `used_sorry`; under `strict` the step is refused. Either way a search that
    counts proofs without `sorry` cannot be fooled by it.
    """
    with TacticServer(heartbeats=400_000, timeout_s=60, strict=True) as server:
        with pytest.raises(LeanerRequestError):
            server.apply(server.init("theorem lt_py_false1 : 2 + 2 = 5 := by"), "sorry")
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        cheat = server.apply(server.init("theorem lt_py_false2 : 2 + 2 = 5 := by"), "sorry")
        assert cheat.done, "sorry does leave no goals"
        assert cheat.used_sorry and "sorryAx" in cheat.axioms
        # Reported `proved`, as Lean compiles it with a warning, and not a proof a search counts (B583).
        assert cheat.proved and not cheat.is_complete
        assert cheat.rejection == "no goals left, but the proof depends on sorryAx"
        step = server.try_apply(server.init("theorem lt_py_false3 : 2 + 2 = 5 := by"), "sorry")
        assert step.out_of_goals and not step.closed_the_proof

        real = server.apply(server.init("theorem lt_py_real (n : Nat) : n + 0 = n := by"), "simp")
        assert real.proved and real.bad_axioms == ()

        # A hole made early and covered up later is still a hole. The tactic
        # that finishes this proof is impeccable on its own.
        mid = server.apply(
            server.init("theorem lt_py_late (p q : Prop) (hq : q) : p ∧ q := by"),
            "refine ⟨sorry, ?_⟩",
        )
        assert not mid.done
        end = server.apply(mid, "exact hq")
        assert end.done and end.used_sorry


@needs_real
def test_an_axiom_a_step_declares_is_reported_and_refused_under_strict() -> None:
    """A step's code can declare an axiom with its goal as the type and close the goal with it.

    Lean accepts that, so the proof is `proved` and uses no `sorry`; the state says
    `declared_axiom`, which a search that counts proofs must refuse too, and `strict`
    refuses the step.
    """
    from leaner import LeanerRequestError

    by_axiom = (
        "run_tac do\n  let g ← Lean.Elab.Tactic.getMainGoal\n"
        "  let ty ← Lean.instantiateMVars (← g.getType)\n"
        "  Lean.addDecl (.axiomDecl { name := `lt_py_ax, levelParams := [], type := ty, isUnsafe := false })\n"
        "  g.assign (Lean.mkConst `lt_py_ax)"
    )
    with TacticServer(heartbeats=400_000, timeout_s=60, strict=True) as server:
        with pytest.raises(LeanerRequestError):
            server.apply(server.init("theorem lt_py_false3 : 2 + 2 = 5 := by"), by_axiom)
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        cheat = server.apply(server.init("theorem lt_py_false4 : 2 + 2 = 5 := by"), by_axiom)
        assert cheat.proved and not cheat.used_sorry and cheat.declared_axiom
        assert cheat.rejection == "no goals left, but the proof rests on an axiom that it declared"
        step = server.apply_many(server.init("theorem lt_py_false5 : 2 + 2 = 5 := by"),
                                 [by_axiom.replace("lt_py_ax", "lt_py_ax5")])[0]
        assert step.is_complete and not step.closed_the_proof, "a search must not count it (B583)"
        real = server.apply(server.init("theorem lt_py_real2 (n : Nat) : n + 0 = n := by"), "simp")
        assert real.proved and not real.declared_axiom and real.rejection is None


@needs_real
def test_a_hand_assigned_goal_is_not_a_proof() -> None:
    """The axiom closure cannot catch this one; only the kernel can.

    `MVarId.assign` writes an assignment into the metavariable context without
    typechecking it, and `run_tac` puts that within reach of any tactic string.
    The resulting term has no axioms at all, so the closure walk comes back
    clean -- it closed `4 = 5` with `trivial : True` and reported proved.
    """
    from leaner import LeanerRequestError

    assign = (
        "run_tac do let gs <- Lean.Elab.Tactic.getGoals; match gs with "
        "| g :: _ => g.assign (Lean.mkConst ``trivial) | [] => pure ()"
    )
    with TacticServer(heartbeats=400_000, timeout_s=60) as server:
        try:
            step = server.apply(server.init("theorem lt_py_assign : (4 : Nat) = 5 := by"), assign)
        except LeanerRequestError:
            pytest.skip("run_tac did not run; nothing to bypass the kernel with")
        assert step.done, "the goal was assigned, so no goals remain"
        assert step.bad_axioms == (), "there is nothing for the closure to find"
        assert not step.kernel_ok
        assert not step.proved
        assert step.rejection

        # And a real proof still passes the kernel.
        good = server.apply(
            server.init("theorem lt_py_kernel_ok (a b : Int) : (a+b)^2 = a^2 + 2*a*b + b^2 := by"),
            "ring",
        )
        assert good.proved and good.kernel_ok and good.rejection is None


@needs_real
@pytest.mark.parametrize("strict", [False, True])
def test_the_tactic_server_and_the_batch_checker_agree(strict: bool) -> None:
    """Whatever the search accepts the checker must accept, and conversely, under either policy.

    These are the same contract read through two APIs, and a search whose reward
    disagrees with the verdict its proofs are eventually graded on is training
    on noise.
    """
    cases = [("lt_agree_a", "∀ n : Nat, n + 0 = n", "simp"), ("lt_agree_b", "2 + 2 = 5", "sorry"),
             ("lt_agree_c", "∀ n : Nat, 0 + n = n", "omega")]
    rows = BatchChecker(jobs=2, pin=False, mode="inline", strict=strict).check(
        [proof(name, name, statement, f"by intros; {tac}") for name, statement, tac in cases])
    batch = {r.id: (r.ok, r.used_sorry) for r in rows}
    with TacticServer(heartbeats=400_000, timeout_s=60, strict=strict) as server:
        for name, statement, tac in cases:
            step = server.try_apply(server.init(f"theorem {name} : {statement} := by"), f"intros; {tac}")
            proved = step.ok and step.state is not None and step.state.proved
            used_sorry = proved and step.state.used_sorry
            assert (proved, used_sorry) == batch[name], (tac, (proved, used_sorry), batch[name])

@needs_real
def test_many_searches_share_one_server() -> None:
    """Capacity comes from searches, not processes.

    Measured on a live server: a concurrent search costs ~60 KiB, against
    ~470 MiB to start another process. This checks the property that makes that
    usable -- 40 searches sharing 2 servers, each getting its own proof and
    closing it with its own tactic, with no cross-talk.
    """
    from leaner import TacticServerPool

    goals = [
        ("theorem mr_a{i} (x y : Nat) (h : x <= y) : x + {i} <= y + {i} := by", "omega"),
        ("theorem mr_b{i} (a b : Int) : (a+b)^2 = a^2 + 2*a*b + b^2 := by", "ring"),
        ("theorem mr_c{i} (x : Nat) : x + {i} + 0 = x + {i} := by", "simp"),
    ]
    with TacticServerPool(size=2, heartbeats=400_000, timeout_s=60) as pool:
        searches = [pool.search() for _ in range(40)]
        try:
            opened = []
            for n, s in enumerate(searches):
                decl, tac = goals[n % len(goals)]
                opened.append((s, s.init(decl.format(i=n)), tac))
            assert pool.live_searches == 40
            assert len({s.server_id for s in searches}) == 2

            # Interleave, so a leak would land mid-flight.
            closed = 0
            for s, state, tac in opened:
                step = s.try_apply(state, tac)
                if step.ok and step.state is not None and step.state.done:
                    closed += 1
            assert closed == len(opened), f"only {closed}/{len(opened)} closed"
        finally:
            for s in searches:
                s.close()
    assert pool.live_searches == 0


@needs_real
def test_async_searches_share_one_server_end_to_end() -> None:
    """The async path has to multiplex too; it is the one asyncio searches drive.

    Same property as the sync test, through `AsyncTacticServerPool.search()`:
    30 proofs over 2 servers, opened together and stepped interleaved, each
    closed by its own tactic with no cross-talk.
    """
    import asyncio
    from contextlib import AsyncExitStack

    from leaner.aio import AsyncTacticServerPool

    goals = [
        ("theorem ar_a{i} (x y : Nat) (h : x <= y) : x + {i} <= y + {i} := by", "omega"),
        ("theorem ar_b{i} (a b : Int) : (a+b)^2 = a^2 + 2*a*b + b^2 := by", "ring"),
        ("theorem ar_c{i} (x : Nat) : x + {i} + 0 = x + {i} := by", "simp"),
    ]

    async def go() -> None:
        async with AsyncTacticServerPool(size=2, heartbeats=400_000, timeout_s=60) as pool:
            async with AsyncExitStack() as stack:
                searches = [
                    await stack.enter_async_context(pool.search()) for _ in range(30)
                ]
                assert pool.live_searches == 30
                assert len({s.server_id for s in searches}) == 2

                opened = []
                for n, s in enumerate(searches):
                    decl, tac = goals[n % len(goals)]
                    opened.append((s, await s.init(decl.format(i=n)), tac))

                closed = 0
                for s, state, tac in opened:
                    step = await s.try_apply(state, tac)
                    if step.closed_the_proof:
                        closed += 1
                assert closed == len(opened), f"only {closed}/{len(opened)} closed"
            assert pool.live_searches == 0

    asyncio.run(go())
