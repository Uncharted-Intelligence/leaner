"""Exceptions raised by the Leaner Python package.

The split that matters is between *Lean said no* and *the channel is broken*.
The first is an ordinary result -- a proof that does not check, a tactic that
does not apply -- and callers handle it constantly. The second means the
process is no longer trustworthy and has to be restarted, which invalidates
every proof-state handle it ever issued.
"""

from __future__ import annotations


class LeanerError(RuntimeError):
    """Base class for every error this package raises."""


class LeanerNotFound(LeanerError):
    """Leaner could not be found."""


class LeanerUsageError(LeanerError):
    """A request the CLI itself would refuse.

    Raised before spawning anything. Leaner exits 2 on an argument it does
    not understand rather than running with a default the caller was trying to
    change; this is that same refusal, moved early enough to name the Python
    argument responsible.
    """


class LeanerProtocolError(LeanerError):
    """The JSONL stream is no longer safe to use.

    A timeout, EOF, malformed line, or response whose id does not match the
    request desynchronises the stream: the next line read would belong to the
    previous request. The only safe recovery is to kill the process and start a
    new one, which is what the client does before raising this.
    """


class LeanerTimeout(LeanerProtocolError):
    """A request exceeded a hard deadline and the process was reset.

    A cooperative server-side `timeout_ms` unwinds one tactic and leaves the
    server answering. This exception means either the client's deadline fired,
    or the tactic ignored cooperative cancellation and the server enforced its
    hard deadline. In both cases the process was replaced and its states are
    invalid.
    """


class LeanerRequestError(LeanerError):
    """Lean rejected a well-formed request.

    The stream is fine and the server is still usable; this is Lean's verdict,
    not a transport failure.
    """

    def __init__(self, operation: str, error: str, request_id: str | None = None,
                 *, policy: str | None = None) -> None:
        self.operation = operation
        self.policy = policy
        self.error = error
        self.request_id = request_id
        super().__init__(f"Leaner {operation} failed: {error}")


class LeanerStateAffinityError(LeanerError):
    """A proof state was used on the wrong process, or after a restart.

    Lean proof states are process-local `MVarId` handles with no meaning in
    another process. A handle carries the server object and epoch that produced
    it so that using it elsewhere is an error here rather than a wrong answer
    there: the server object, not only its `server_id`, which is a pool's index
    and 0 for every server on its own.
    """


class LeanerLeaseError(LeanerError):
    """A pool lease was used after it had returned to the pool."""
