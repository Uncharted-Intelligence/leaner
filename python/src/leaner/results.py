"""Typed results, one per verdict Leaner can give.

Every field the Lean side writes is represented. Where a field is only present
in some modes it is optional here rather than silently dropped -- a caller that
asked for `--kernel-bench` and got no timings should be able to tell.

The important ones are :attr:`CheckResult.ok` and :attr:`CheckResult.is_complete`.
Leaner's contract is that it never reports a false accept: `ok` means the fragment
elaborated without errors, declared the requested target, and matched the trusted
statement through Lean's kernel. Without `strict=True`, Leaner matches ordinary
Lean, so a proof using `sorry` still has `ok=True` with `used_sorry=True`.
Use :attr:`CheckResult.is_complete` (or pass `strict=True`) when you want a
single boolean for a finished proof without `sorry`.
"""

from __future__ import annotations

import itertools
from dataclasses import dataclass, field
from typing import Any, Mapping

#: Numbers for server objects, unique in this Python process (`ProofState.owner`).
_owners = itertools.count(1)


def new_owner() -> int:
    """A number no other server object of this Python process has, for the states it hands out."""
    return next(_owners)


def _as_str_list(value: Any) -> list[str]:
    if not value or not isinstance(value, list):
        return []
    return [v for v in value if isinstance(v, str)]


def _as_int(value: Any, default: int = 0) -> int:
    # `bool` is an `int` in Python and would otherwise sail through.
    return value if type(value) is int else default


@dataclass(frozen=True, slots=True)
class CheckResult:
    """One verdict from the batch engine (`pool`, `fork`, `inline`).

    `ok` is Lean's verdict, which a proof that uses `sorry` passes too (with `used_sorry`):
    `is_complete` is the single boolean for a finished proof, as the module's docstring says. The
    rest is diagnosis.
    """

    id: str
    ok: bool
    errors: list[str] = field(default_factory=list)
    warnings: list[str] = field(default_factory=list)
    #: Declarations the fragment added to the environment.
    decls: list[str] = field(default_factory=list)
    #: Every axiom the new declarations transitively depend on.
    axioms: list[str] = field(default_factory=list)
    #: Axioms outside the trusted three (`propext`, `Classical.choice`, `Quot.sound`). Filled only under
    #: `strict`, which refuses such a proof; without it the list is empty, and `axioms` and
    #: `declared_axiom` say what the proof rests on.
    bad_axioms: list[str] = field(default_factory=list)
    #: The fragment declared an `axiom` of its own. Lean accepts that, and so does `ok` without
    #: `strict`, which refuses it: without `strict`, refuse such proofs yourself if you do not trust them.
    declared_axiom: bool = False
    used_sorry: bool = False
    elapsed_ms: int = 0
    #: Phase breakdown, in ms.
    ms_setup: int = 0
    ms_elab: int = 0
    ms_decls: int = 0
    ms_axioms: int = 0
    #: Only populated under `kernel_bench=True`. Microseconds, and node count.
    kernel_us: int = 0
    kernel_decls: int = 0
    term_nodes: int = 0
    src_chars: int = 0
    #: The delta file `export_delta` wrote for this request, if it was accepted.
    delta: str | None = None
    #: The challenge file `export_statements` wrote for this request's target.
    statement: str | None = None
    #: The response as it arrived, for anything this class does not model.
    raw: Mapping[str, Any] = field(default_factory=dict)

    #: The `strict` rule that refused this source; absent unless `strict` is on.
    policy: str | None = None
    #: Stopped by a cancellation (`cancel`, or a race another alternative won), or stopped again and again by
    #: cancellation signals (three times by signals that the pool did not send, or eight times in all), which leaves
    #: it undecided (`docs/checking.md`).
    canceled: bool = False
    #: Stopped by its wall-clock deadline (`deadline_ms`).
    timeout: bool = False
    #: For a race: the index of the alternative this verdict comes from, `None` when none passed.
    alternative: int | None = None
    #: The resident checker answered from its verdict cache.
    cached: bool = False
    #: False when the engine answered the request without a worker having checked it, once no worker was left: the
    #: worker it was queued for had died with the spares used up ("worker died and no spare was available"), or
    #: none had taken it ("not attempted (all workers exhausted)"). `ok` is then False and says nothing of the
    #: proof: send it again. True for every other answer (`docs/checking.md`).
    checked: bool = True

    @classmethod
    def from_json(cls, d: Mapping[str, Any]) -> CheckResult:
        delta = d.get("delta")
        statement = d.get("statement")
        policy = d.get("policy")
        alt = d.get("alternative")
        return cls(
            id=str(d.get("id", "")),
            ok=bool(d.get("ok", False)),
            errors=_as_str_list(d.get("errors")),
            warnings=_as_str_list(d.get("warnings")),
            decls=_as_str_list(d.get("decls")),
            axioms=_as_str_list(d.get("axioms")),
            bad_axioms=_as_str_list(d.get("bad_axioms")),
            declared_axiom=bool(d.get("declared_axiom", False)),
            used_sorry=bool(d.get("used_sorry", False)),
            elapsed_ms=_as_int(d.get("ms")),
            ms_setup=_as_int(d.get("t_setup")),
            ms_elab=_as_int(d.get("t_elab")),
            ms_decls=_as_int(d.get("t_decls")),
            ms_axioms=_as_int(d.get("t_axioms")),
            kernel_us=_as_int(d.get("t_kernel")),
            kernel_decls=_as_int(d.get("n_kernel")),
            term_nodes=_as_int(d.get("term_nodes")),
            src_chars=_as_int(d.get("src_chars")),
            delta=None if delta is None else str(delta),
            statement=None if statement is None else str(statement),
            raw=d,
            policy=policy if isinstance(policy, str) else None,
            canceled=bool(d.get("canceled", False)),
            timeout=bool(d.get("timeout", False)),
            alternative=alt if type(alt) is int else None,
            cached=bool(d.get("cached", False)),
            checked=d.get("checked") is not False,
        )

    @property
    def is_complete(self) -> bool:
        """Accepted by Lean without `sorry`, timeout, or cancellation. Like `ok`, without `strict` it
        holds for a proof that declares an axiom of its own and uses it (`declared_axiom`), or that
        uses `native_decide`: pass `strict=True` for proofs you do not trust."""
        return self.ok and not self.used_sorry and not self.timeout and not self.canceled

    @property
    def failure_reason(self) -> str | None:
        """A one-line explanation of a rejection, or `None` if accepted."""
        if self.ok:
            return None
        if self.errors:
            return self.errors[0]
        if self.used_sorry:
            return "proof uses sorry"
        if self.bad_axioms:
            return f"depends on untrusted axioms: {', '.join(self.bad_axioms)}"
        if self.declared_axiom:
            return "fragment declares an axiom of its own"
        return "rejected without a stated reason"


@dataclass(frozen=True, slots=True)
class TermResult:
    """One verdict from `--mode kernel`: a pre-elaborated term, kernel-checked."""

    id: str
    ok: bool
    error: str | None = None
    axioms: list[str] = field(default_factory=list)
    bad_axioms: list[str] = field(default_factory=list)
    micros: int = 0
    decode_us: int = 0
    kernel_us: int = 0
    raw: Mapping[str, Any] = field(default_factory=dict)

    @classmethod
    def from_json(cls, d: Mapping[str, Any]) -> TermResult:
        err = d.get("error")
        return cls(
            id=str(d.get("id", "")),
            ok=bool(d.get("ok", False)),
            error=err if isinstance(err, str) else None,
            axioms=_as_str_list(d.get("axioms")),
            bad_axioms=_as_str_list(d.get("bad_axioms")),
            micros=_as_int(d.get("us")),
            decode_us=_as_int(d.get("decode_us")),
            kernel_us=_as_int(d.get("kernel_us")),
            raw=d,
        )


@dataclass(frozen=True, slots=True)
class GraphVerdict:
    """One verdict from `lean --turbo graph`: a rebuilt DAG declaration."""

    name: str
    ok: bool
    error: str | None = None
    axioms: list[str] = field(default_factory=list)
    micros: int = 0
    raw: Mapping[str, Any] = field(default_factory=dict)

    @classmethod
    def from_json(cls, d: Mapping[str, Any]) -> GraphVerdict:
        err = d.get("error")
        return cls(
            name=str(d.get("name", "")),
            ok=bool(d.get("ok", False)),
            error=err if isinstance(err, str) else None,
            axioms=_as_str_list(d.get("axioms")),
            micros=_as_int(d.get("us")),
            raw=d,
        )


@dataclass(frozen=True, slots=True)
class ProofState:
    """A process-affine handle to an immutable Lean proof state.

    `server_id` and `epoch` are not decoration. An `MVarId` means nothing in
    another process, and nothing in the *same* process after a restart, so a
    handle carries enough to make misuse an error here rather than a wrong
    answer there.
    """

    server_id: int
    epoch: int
    state_id: int
    goals: str
    n_goals: int
    done: bool
    proved: bool = False
    axioms: tuple[str, ...] = ()
    bad_axioms: tuple[str, ...] = ()
    used_sorry: bool = False
    #: The finished proof rests on an axiom declared after the imports, by the preamble, the
    #: declaration or a step's code. Lean accepts that, and so does `proved` without `strict`.
    declared_axiom: bool = False
    open_mvars: bool = False
    kernel_ok: bool = False
    reason: str = ""
    elapsed_ms: int | None = None
    #: The server object that made the state, a number unique in this Python process: `server_id` is a
    #: pool's index, and every server on its own is 0, so it and `epoch` alone let one server's handle pass
    #: another's check, which applied it to a state of its own under the same `state_id` (B655).
    owner: int = 0

    @property
    def is_complete(self) -> bool:
        """Finished proof accepted by Lean's kernel without `sorry`. Like `proved`, without `strict`
        it holds for a proof that rests on an axiom of its own (`declared_axiom`): refuse those too
        for tactics you did not write, or open the server with `strict=True`."""
        return self.proved and not self.used_sorry

    @property
    def is_closed(self) -> bool:
        """The proof has no remaining goals.

        This is *not* the same question as whether it is proved -- `sorry` and
        `native_decide` both leave no goals -- and it is not the one a reward
        signal should be asking. See `proved`.
        """
        return self.done

    @property
    def rejection(self) -> str | None:
        """Why a finished proof did not count, or None if it did.

        `reason` distinguishes the three ways to run out of goals without
        proving anything: an untrusted axiom, a hole left in the term, and a
        term the kernel refuses. A server without `strict` reports a proof by
        `sorry` as `proved`, as Lean compiles it with a warning, and one that
        rests on an axiom it declared itself (`declared_axiom`), as Lean accepts
        it; neither counts here, by the README's rule for counting a step (B583).
        """
        if not self.done or (self.is_complete and not self.declared_axiom):
            return None
        if self.proved and self.used_sorry:
            return "no goals left, but the proof depends on sorryAx"
        if self.proved:
            return "no goals left, but the proof rests on an axiom that it declared"
        return self.reason or "not proved"


@dataclass(frozen=True, slots=True)
class StepResult:
    """One tactic's outcome inside an `apply_many` batch.

    A failed tactic is an ordinary answer here -- most candidates fail, that is
    what the search is for -- so this carries the error rather than raising.
    """

    tactic: str
    ok: bool
    state: ProofState | None = None
    error: str | None = None
    elapsed_ms: int = 0
    policy: str | None = None

    @property
    def is_complete(self) -> bool:
        """The tactic finished the proof without `sorry`, and the kernel accepted it."""
        return self.ok and self.state is not None and self.state.is_complete

    @property
    def closed_the_proof(self) -> bool:
        """The tactic finished the proof, and the proof counts: `proved`, without `sorry`
        and without an axiom that the proof declared itself, the README's rule for a step.

        It used to mean `done`, which is why `sorry` scored as a solve: no goals remained,
        so a search reading this recorded a win on a statement it had not proved. Then it
        meant `proved`, which a server without `strict`, the default, also reports for a
        proof by `sorry` (with `used_sorry`), as Lean compiles it with a warning, and for
        one that rests on an axiom its step declared (with `declared_axiom`), as Lean
        accepts it: a step's `run_tac` can declare its goal as an axiom and close it
        with that, a false statement too (B583). `is_complete`, as a verdict's, still
        holds for the latter. Ask `state.done` if you want the goal count alone.
        """
        return self.is_complete and self.state is not None and not self.state.declared_axiom

    @property
    def out_of_goals(self) -> bool:
        """No goals remain, said without any claim about the axiom closure."""
        return self.ok and self.state is not None and self.state.done


@dataclass(frozen=True, slots=True)
class ServerStats:
    """`stats`: how many proof states this server is holding."""

    allocated: int
    live: int
