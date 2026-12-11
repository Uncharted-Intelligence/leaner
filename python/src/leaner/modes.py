"""The modes that are not batch checking: dataset extraction and the validators.

These are the tools the dataset and GPU work uses -- dumping the constant table,
rendering types for premise retrieval, hash-consing declarations into a shared
`Expr` DAG -- plus the three standalone validators, which each answer whether one
input form validates.

All of them mean what Lean means by "accepted": a proof by `sorry`, an axiom
the input declares or `native_decide` is accepted, and reported in the verdict
(`used_sorry`, `declared_axiom`, `axioms`). With `strict=True` a proof validates
only when its axiom closure stays inside {propext, Classical.choice, Quot.sound},
which is what proof search and training data usually want.
"""

from __future__ import annotations

import json
import re
import subprocess
from collections.abc import Iterable, Sequence
from dataclasses import dataclass
from pathlib import Path
from typing import Any

from .batch import RequestLike, _coerce
from .binary import LeanerEnv
from .errors import LeanerError, LeanerUsageError
from .options import json_line, strict_args
from .results import CheckResult, GraphVerdict

_INTERNED = re.compile(r"interned (\d+) declarations in (\d+) ms, wrote in (\d+) ms")
_NODES = re.compile(r"tree nodes (\d+) -> unique nodes (\d+)")
_WROTE_N = re.compile(r"wrote (\d+) constants")
_RENDERED = re.compile(r"rendered (\d+)/(\d+) types")
#: The summary a validator prints when it has checked everything it was given.
_FINISHED = re.compile(r"\] \d+ validated, \d+ rejected")


@dataclass(frozen=True, slots=True)
class DagStats:
    """What `--mode dag` interned, and how much structure it shared."""

    directory: Path
    declarations: int
    tree_nodes: int
    unique_nodes: int
    intern_ms: int
    write_ms: int

    @property
    def dedup_ratio(self) -> float:
        """Tree nodes per unique node. This is the whole point of the DAG: how
        much repeated structure a batch contains, and so how much downstream
        work disappears."""
        return self.tree_nodes / self.unique_nodes if self.unique_nodes else 0.0


@dataclass(frozen=True, slots=True)
class ReplayResult:
    """One exported olean, re-verified by the kernel alone."""

    file: str
    checked: int
    rejected: int
    micros: int


class LeanToolbox:
    """Everything the engine does besides checking a batch of source fragments."""

    def __init__(
        self,
        *,
        binary: str | Path | None = None,
        project: str | Path | None = None,
        launcher: tuple[str, ...] = (),
        imports: str = "Mathlib",
        timeout: float | None = None,
        use_lake_env: bool = True,
    ) -> None:
        self.env = LeanerEnv.locate(
            binary, project=project, launcher=launcher, use_lake_env=use_lake_env
        )
        self.imports = imports
        self.timeout = timeout
        self.last_stderr = ""

    def _run(
        self,
        args: Sequence[str],
        stdin: str = "",
        *,
        allow_nonzero: bool = False,
    ) -> str:
        proc = subprocess.run(
            self.env.command(*args),
            input=stdin,
            stdout=subprocess.PIPE,
            stderr=subprocess.PIPE,
            text=True,
            encoding="utf-8",  # whatever the locale (B663)
            cwd=self.env.cwd,
            env=self.env.environ(),
            timeout=self.timeout,
        )
        self.last_stderr = proc.stderr or ""
        if proc.returncode == 2:
            first = self.last_stderr.strip().splitlines()
            raise LeanerUsageError(first[0] if first else "Leaner refused its arguments")
        # A validator exits 1 when it rejected something; any other status (a signal such as its own
        # `--timeout`, an abort) means it stopped before it was done.
        if proc.returncode != 0 and not (allow_nonzero and proc.returncode == 1):
            raise LeanerError(
                f"Leaner exited {proc.returncode}: {self.last_stderr.strip()[:500]}"
            )
        return proc.stdout or ""

    def _finished(self, what: str, answered: int, expected: int | None = None) -> None:
        """Raise unless the validator's last run checked everything: it printed its summary and, when
        the count is known, a verdict for each input. A run that stopped early (imports that would not
        load, a crash) must not read as a list of verdicts with nothing in it."""
        if _FINISHED.search(self.last_stderr) and (expected is None or answered == expected):
            return
        of = "" if expected is None else f" of {expected}"
        raise LeanerError(
            f"{what} stopped after {answered}{of} verdicts: {self.last_stderr.strip()[-500:]}"
        )

    @staticmethod
    def _names_payload(names: Iterable[str]) -> str:
        return "".join(json.dumps({"id": n}, ensure_ascii=False) + "\n" for n in names)

    # ------------------------------------------------------------- datasets --
    def dump_constants(self, out: str | Path) -> int:
        """Write `name<TAB>numLevelParams<TAB>kind` for every constant.

        This is the table the GPU validator resolves against: existence and
        universe arity are the two properties of a generated term decidable by
        lookup alone.
        """
        out = Path(out)
        out.parent.mkdir(parents=True, exist_ok=True)
        self._run(["--mode", "consts", "--imports", self.imports, "--export-terms", str(out)])
        m = _WROTE_N.search(self.last_stderr)
        return int(m.group(1)) if m else sum(1 for _ in out.open())

    def dump_types(self, names: Iterable[str], out: str | Path) -> tuple[int, int]:
        """Write `name<TAB>pretty-printed type` for each named constant.

        Returns `(rendered, requested)`. Premise retrieval needs statement text
        to embed, and asking the environment gives the elaborated type rather
        than whatever the surface syntax happened to show.
        """
        out = Path(out)
        out.parent.mkdir(parents=True, exist_ok=True)
        names = list(names)
        self._run(
            ["--mode", "types", "--imports", self.imports, "--export-terms", str(out)],
            self._names_payload(names),
        )
        m = _RENDERED.search(self.last_stderr)
        return (int(m.group(1)), int(m.group(2))) if m else (0, len(names))

    def build_dag(self, names: Iterable[str], out_dir: str | Path) -> DagStats:
        """Hash-cons the named declarations into one shared `Expr` DAG."""
        out_dir = Path(out_dir)
        names = list(names)
        self._run(
            ["--mode", "dag", "--imports", self.imports, "--export-terms", str(out_dir)],
            self._names_payload(names),
        )
        interned = _INTERNED.search(self.last_stderr)
        nodes = _NODES.search(self.last_stderr)
        if interned is None or nodes is None:
            raise LeanerError(
                f"could not read dag statistics from Leaner: {self.last_stderr[:400]}"
            )
        return DagStats(
            directory=out_dir,
            declarations=int(interned.group(1)),
            intern_ms=int(interned.group(2)),
            write_ms=int(interned.group(3)),
            tree_nodes=int(nodes.group(1)),
            unique_nodes=int(nodes.group(2)),
        )

    def encode(self, names: Iterable[str]) -> list[dict[str, Any]]:
        """Emit the named declarations in the kernel-mode wire format.

        This is the reference encoder: it defines exactly what `check_terms`
        accepts, and it round-trips terms far nastier than anything hand-written.
        """
        out = self._run(
            ["--mode", "encode", "--imports", self.imports], self._names_payload(names)
        )
        rows = []
        for line in out.split("\n"):  # not `splitlines` (B656, `BatchChecker._run`)
            line = line.strip()
            if line:
                rows.append(json.loads(line))
        return rows

    def replay(self, directory: str | Path) -> list[ReplayResult]:
        """Re-verify previously exported terms with the kernel alone.

        No parsing, no elaboration: `readModuleData` mmaps a compacted region and
        the kernel type checks an already-explicit term.
        """
        out = self._run(
            ["--mode", "replay", "--imports", self.imports, "--export-terms", str(directory)]
        )
        results = []
        for line in out.split("\n"):  # not `splitlines` (B656, `BatchChecker._run`)
            if not line.strip():
                continue
            d = json.loads(line)
            results.append(ReplayResult(
                file=str(d.get("file", "")),
                checked=int(d.get("checked", 0)),
                rejected=int(d.get("rejected", 0)),
                micros=int(d.get("micros", 0)),
            ))
        return results

    # ----------------------------------------------------------- validators --
    def validate_graph(
        self,
        directory: str | Path,
        *,
        suffix: str = "_chk",
        quiet: bool = False,
        strict: bool = False,
    ) -> list[GraphVerdict]:
        """Read a hash-consed DAG back and kernel-check every declaration, against
        the toolbox's `imports`.

        `suffix` is renaming, not decoration: re-validating Mathlib's own
        declarations without it makes the kernel reject each as already
        declared, which says nothing about whether the term is valid.
        """
        args = ["graph", "--graph", str(directory), "--suffix", suffix, "--imports", self.imports]
        args += strict_args(strict)
        if quiet:
            args.append("--quiet")
        out = self._run(args, allow_nonzero=True)
        verdicts = []
        for line in out.split("\n"):  # not `splitlines` (B656, `BatchChecker._run`)
            if not line.strip():
                continue
            d = json.loads(line)
            if "name" in d:
                verdicts.append(GraphVerdict.from_json(d))
            elif d.get("ok") is False:
                # A graph that cannot be rebuilt gets one verdict for the file.
                raise LeanerError(f"graph could not be rebuilt: {d.get('error')}")
        self._finished("the graph validator", len(verdicts))
        return verdicts

    def validate_source(
        self,
        fragments: Iterable[RequestLike] | None = None,
        *,
        file: str | Path | None = None,
        target: str | None = None,
        statement: str | None = None,
        heartbeats: int = 200_000,
        timeout_s: int = 60,
        axioms: bool = True,
        auto_implicit: bool = False,
        strict: bool = False,
    ) -> list[CheckResult]:
        """`lean --turbo regular`: ordinary source with tactic proofs.

        The only validator that elaborates, because a tactic script is a program
        that has to be run to be checked. For untrusted input at scale prefer
        :class:`~leaner.batch.BatchChecker`, which isolates each check in a
        worker that can be replaced; this one elaborates in-process and a hard
        crash takes the run with it.
        """
        if (fragments is None) == (file is None):
            raise LeanerUsageError("pass exactly one of fragments= or file=")
        args = [
            "regular", "--imports", self.imports,
            "--heartbeats", str(heartbeats), "--timeout", str(timeout_s),
        ]
        if not axioms:
            raise LeanerUsageError(
                "axioms=False is refused: without the axiom walk a sorry or native_decide "
                "proof comes back ok, so the verdict would not be a proof check"
            )
        if strict and auto_implicit:
            raise LeanerUsageError(
                "--auto-implicit is incompatible with --strict: it requires explicit binders"
            )
        if auto_implicit:
            args.append("--auto-implicit")
        args += strict_args(strict)
        payload = ""
        if file is not None:
            if target is None or statement is None:
                raise LeanerUsageError(
                    "file= requires both target= and statement=, the trusted theorem the file must prove"
                )
            args += ["--file", str(file), "--target", target, "--statement", statement]
        else:
            rows: list[str] = []
            for idx, item in enumerate(fragments or ()):
                req = _coerce(item, idx)
                row = req.to_json()
                if target is not None and "target" not in row:
                    row["target"] = target
                if statement is not None and "statement" not in row:
                    row["statement"] = statement
                rows.append(json_line(row, f"request {req.id!r}"))
            payload = "".join(rows)
        out = self._run(args, payload, allow_nonzero=True)
        results = [
            CheckResult.from_json(json.loads(line))
            for line in out.split("\n") if line.strip()
        ]
        self._finished("the regular validator", len(results), 1 if file is not None else len(rows))
        return results
