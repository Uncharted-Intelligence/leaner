# Security

## Reporting a problem

Please report security problems privately, through
[GitHub's private vulnerability reporting](https://github.com/Uncharted-Intelligence/leaner/security/advisories/new),
rather than in a public issue. If that page is not available to you, open an
issue that asks for a private contact, without details of the problem.

For a proof checker, the most serious problem is a **false acceptance**: a
candidate that the engine accepts although Lean's kernel would not, or that does
not prove the trusted statement it was checked against. Please report these
whatever the configuration, with the request that shows it. Ways for one request
to change the verdict of another, or for candidate text to reach the engine's
input or output, are security problems too.

## What the engine does not protect against

Lean runs code while it elaborates. Without `--strict`, a candidate can run
arbitrary code with the engine's permissions, as an ordinary Lean file can.
`--strict` refuses such constructs before anything of the candidate runs, but
it is a syntax filter, not a sandbox. Check text you do not trust inside an
operating-system sandbox (a container or a virtual machine without credentials
or network access) as well; [examples/sandbox/](examples/sandbox/README.md)
has starting recipes for Docker, Bubblewrap and macOS.

The `header`, `statement` and `target` of a request, and a tactic server's
`init`, are trusted input.
