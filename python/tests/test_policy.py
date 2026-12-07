"""The opt-in strict policy, and trusted headers and preambles, through the Python package."""
import asyncio

import pytest

from leaner import BatchChecker, BatchOptions, CheckRequest, ResidentChecker, TacticServer
from leaner.aio import AsyncTacticServer, AsyncTacticServerPool
from leaner.batch import _coerce
from leaner.errors import LeanerRequestError, LeanerUsageError
from leaner.results import CheckResult
from leaner.tactic import tactic_server_command
from test_real_binary import needs_real


def test_strict_is_opt_in_and_validated():
    assert "--strict" not in BatchOptions().to_args()
    assert "--strict" in BatchOptions(strict=True).to_args()
    assert tactic_server_command("checker", heartbeats=1, imports=None, strict=True)[-1] == "--strict"
    assert "--strict" not in tactic_server_command("checker", heartbeats=1, imports=None)
    # Kernel mode checks terms and honors --strict (only Lean's standard axioms); encode only writes terms.
    BatchOptions(mode="kernel", strict=True).validate()
    for make in (lambda: BatchOptions(mode="encode", strict=True).validate(),
                 lambda: AsyncTacticServerPool(size=1, strict=True, transport_factory=lambda _: None)):
        with pytest.raises(LeanerUsageError):
            make()
    # The option's old name is gone rather than quietly ignored.
    for make in (lambda: TacticServer(policy="blacklist"), lambda: AsyncTacticServer(policy="blacklist")):
        with pytest.raises(TypeError):
            make()


def test_header_and_policy_result_survive_serialization():
    req = CheckRequest("t", "theorem t : True := trivial", header="open Nat")
    assert _coerce(req.to_json(), 0) == req
    assert "header" not in CheckRequest("t", "example : True := trivial").to_json()
    assert CheckResult.from_json({"id": "t", "ok": False, "policy": "budget"}).policy == "budget"
    assert CheckResult.from_json({"id": "t", "ok": True}).policy is None


def test_an_answer_that_no_worker_checked_says_so() -> None:
    # The pool's own answer for a request that no worker was left to check carries `"checked": false`; every other
    # answer has no such field.
    gone = CheckResult.from_json({"id": "t", "ok": False, "checked": False,
                                  "errors": ["not attempted (all workers exhausted)"]})
    assert (gone.ok, gone.checked, gone.is_complete) == (False, False, False)
    assert CheckResult.from_json({"id": "t", "ok": False, "errors": ["x"]}).checked is True
    assert CheckResult.from_json({"id": "t", "ok": True}).checked is True


@needs_real
@pytest.mark.parametrize("mode", ["pool", "fork", "inline"])
def test_batch_trusted_header_and_ordinary_proofs(mode):
    checker = BatchChecker(mode=mode, strict=True, jobs=1, pin=False)
    result = checker.check_one("theorem py_policy : pyHeaderValue = 4 := rfl", target="py_policy",
                               statement="pyHeaderValue = 4",
                               header="import Mathlib\nset_option maxHeartbeats 100000\nopen Nat\ndef pyHeaderValue : Nat := 4")
    assert result.ok, result.raw
    refusal = checker.check_one("set_option maxHeartbeats 100000\ntheorem py_budget : True := trivial",
                                target="py_budget", statement="True")
    assert not refusal.ok and refusal.policy == "budget"
    missing = checker.check_one("theorem py_missing : True := trivial", target="py_missing", statement="True",
                                header="import PolicyCensusMissingModule")
    assert not missing.ok and "not preloaded" in missing.errors[0]


@needs_real
def test_resident_header():
    with ResidentChecker(strict=True, jobs=1, pin=False) as checker:
        assert checker.check_one("theorem py_resident1 : pyResidentValue = 4 := rfl", target="py_resident1",
                                 statement="pyResidentValue = 4",
                                 header="set_option maxHeartbeats 100000\ndef pyResidentValue : Nat := 4").ok
        assert checker.check_one("theorem py_resident2 : 1 = 1 := rfl", target="py_resident2", statement="1 = 1").ok


@needs_real
def test_tactic_policy_results_and_trusted_init():
    with TacticServer(strict=True) as server:
        state = server.init("theorem py_policy_tactic : True := by", preamble="set_option maxHeartbeats 100000")
        with pytest.raises(LeanerRequestError) as err:
            server.apply(state, "simp?")
        assert err.value.policy == "search"
        assert server.try_apply(state, "simp?").policy == "search"
        results = server.apply_many(state, ["simp?", "simp"])
        assert not results[0].ok and results[0].policy == "search"
        assert results[1].closed_the_proof and results[1].policy is None


@needs_real
def test_async_policy():
    async def run():
        async with AsyncTacticServer(strict=True) as server:
            state = await server.init("theorem py_policy_async : True := by")
            refused = await server.try_apply(state, "simp?")
            assert refused.policy == "search" and not refused.ok
            results = await server.apply_many(state, ["simp?", "simp"])
            assert results[0].policy == "search"
            assert results[1].closed_the_proof
        async with AsyncTacticServerPool(size=1, strict=True) as pool:
            async with pool.session() as session:
                state = await session.init("theorem py_policy_pool : True := by")
                results = await session.apply_many(state, ["simp?", "simp"])
                assert results[0].policy == "search"
                assert results[1].closed_the_proof
    asyncio.run(run())
