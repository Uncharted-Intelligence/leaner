# Sandboxing untrusted proofs

`--strict` refuses code execution, network tactics, option changes, and unsafe axioms at parse time,
but it is a syntax filter rather than an operating-system sandbox. When checking proofs from
untrusted sources (such as AI models or external submissions), run Leaner inside an OS sandbox with
no network access, read-only access to the toolchain and Mathlib, and no host credentials.

This folder contains three starting recipes:

- **[Dockerfile](Dockerfile)** — container isolation with `--network=none`, `--read-only`, dropped
  capabilities, and a PID limit.
- **[bwrap.sh](bwrap.sh)** — lightweight Linux Bubblewrap (`bwrap`) wrapper with no container daemon.
- **[macos.sb](macos.sb)** — macOS `sandbox-exec` profile denying network access and writes outside
  `/tmp`.

## Docker

Build the image from `examples/sandbox/` using [Dockerfile](Dockerfile), which
downloads and installs all supported Leaner toolchains (`>= v4.33.0`) via
`install.sh` (or pass `--build-arg LEANER_TOOLCHAIN=v4.35.0` to install only one
version instead of `all`):

```sh
docker build -t leaner-sandbox examples/sandbox
```

The image puts `/home/leaner/.leaner/bin` first on `PATH`, so `leaner`
honors `+version`, `-e LEANER_TOOLCHAIN=...`, or a mounted project's
`lean-toolchain`.

Run `leaner serve --strict` with no network, a read-only root filesystem, a bounded `/tmp`, and
Mathlib mounted read-only:

```sh
LEAN_PATH_CONTAINER=$(
  python3 -c 'import pathlib, sys; r=pathlib.Path(sys.argv[1]); print(":".join(["/mathlib/.lake/build/lib/lean"] + [f"/mathlib/{p.relative_to(r)}" for p in sorted((r/".lake/packages").glob("*/.lake/build/lib/lean"))]))' /path/to/mathlib4
)

docker run --rm -i \
  --network=none \
  --read-only \
  --cap-drop=ALL \
  --security-opt=no-new-privileges \
  --pids-limit=256 \
  --memory=16g \
  --tmpfs /tmp:rw,noexec,nosuid,size=1g \
  -v /path/to/mathlib4:/mathlib:ro \
  -e LEAN_PATH="$LEAN_PATH_CONTAINER" \
  leaner-sandbox \
  leaner serve --strict --jobs 4 --deadline-ms 30000 --imports Mathlib
```

## Linux Bubblewrap

```sh
examples/sandbox/bwrap.sh /path/to/mathlib4 leaner serve --strict --jobs 4 --imports Mathlib
```

`bwrap.sh` mounts the OS libraries, `~/.leaner` (as `/opt/leaner`), and the
Mathlib project read-only, gives Leaner a private writable `/tmp`, clears host
environment variables (preserving `LEANER_HOME=/opt/leaner` and optional
`LEANER_TOOLCHAIN`), puts `/opt/leaner/bin` first on `PATH`, resolves `LEAN_PATH`
using the toolchain matching `+version`, `$LEANER_TOOLCHAIN`, or the project's
`lean-toolchain`, and disables networking (`--unshare-all`, including network
isolation). Because `bwrap.sh` runs `lake env` in the project directory on the
host before entering Bubblewrap, the project's `lakefile.lean` must be trusted.

## macOS (`sandbox-exec`)

```sh
sandbox-exec -f examples/sandbox/macos.sb \
  leaner serve --strict --jobs 4 --imports Init
```

This works with the `~/.leaner/bin/leaner` dispatcher (`+version`,
`$LEANER_TOOLCHAIN`, or `lean-toolchain`) as well as a specific
`~/.leaner/toolchains/<version>/bin/leaner`.

> Note: `macos.sb` blocks network access and writes outside `/tmp`, but still
> permits host file reads and inherits the caller's environment; macOS also
> deprecated `sandbox-exec`. For production multi-tenant workloads, prefer a
> Linux container or VM.
