#!/usr/bin/env bash
# SPDX-License-Identifier: Apache-2.0
# Pack a built toolchain for a release:
#   scripts/package.sh OUT
# OUT receives leaner-<lean_version>.tar.gz (which unpacks to leaner/: the installed toolchain,
# share/leaner/leaner-dispatch, and manifest.json) and archive.json.
set -euo pipefail

if [[ $# -lt 1 || -z ${1:-} ]]; then
  printf '%s\n' "usage: $0 OUT" >&2
  exit 2
fi

root=$(cd "$(dirname "$0")/.." && pwd)
stage=${LEANER_STAGE:-$root/compiler/build/release/stage1}
out=$1

if [[ ! -d $stage || ! -x $stage/bin/lean ]]; then
  printf '%s\n' "package.sh: missing executable lean at $stage/bin/lean (set LEANER_STAGE to a built stage1 directory)" >&2
  exit 2
fi

dispatch_src=$root/scripts/leaner-dispatch
if [[ ! -f $dispatch_src ]]; then
  printf '%s\n' "package.sh: missing dispatcher script at $dispatch_src" >&2
  exit 2
fi

raw_banner=$("$stage/bin/lean" --version) || {
  printf '%s\n' "package.sh: failed to run $stage/bin/lean --version" >&2
  exit 2
}

lean_version=$(python3 - "$raw_banner" "$root/lean-versions.json" <<'PY'
import json
import pathlib
import re
import sys

banner, cfg_path = sys.argv[1], pathlib.Path(sys.argv[2])

def parse_semver(raw: str):
    s = raw.strip()
    if s.startswith("leanprover/lean4:"):
        s = s[len("leanprover/lean4:"):]
    if s.startswith("v"):
        s = s[1:]
    if "-" in s:
        core, suf = s.split("-", 1)
    else:
        core, suf = s, None
    parts = core.split(".")
    if len(parts) != 3 or any(not p.isdigit() for p in parts):
        return None
    if suf is not None and (not suf or not re.fullmatch(r"[A-Za-z0-9._-]+", suf) or ".." in suf or suf.startswith(".") or suf.endswith(".")):
        return None
    maj, min_, pat = (int(p) for p in parts)
    norm = f"v{maj}.{min_}.{pat}" + (f"-{suf}" if suf is not None else "")
    return (maj, min_, pat, suf, norm)

m = re.search(r"Lean\s*\(version\s+([^,\s)]+)", banner)
if not m:
    sys.stderr.write(f"package.sh: could not parse Lean version from banner: {banner!r}\n")
    sys.exit(2)

parsed = parse_semver(m.group(1))
if parsed is None:
    sys.stderr.write(f"package.sh: unsupported Lean version format: {m.group(1)!r}\n")
    sys.exit(2)

min_raw = "v4.33.0"
if cfg_path.is_file():
    min_raw = json.loads(cfg_path.read_text(encoding="utf-8")).get("min_version", min_raw)
min_parsed = parse_semver(min_raw) or (4, 33, 0, None, "v4.33.0")

maj, min_, pat, suf, norm = parsed
min_maj, min_min, min_pat, _, min_norm = min_parsed
too_old = (maj, min_, pat) < (min_maj, min_min, min_pat) or (
    (maj, min_, pat) == (min_maj, min_min, min_pat) and suf is not None
)
if too_old:
    sys.stderr.write(
        f"package.sh: Lean version {norm} is below minimum supported version {min_norm}\n"
    )
    sys.exit(2)

print(norm)
PY
)

mkdir -p "$out"
work=$(mktemp -d)
archive_name="leaner-${lean_version}.tar.gz"
archive_tmp="$out/.${archive_name}.tmp.$$"
archive_json_tmp="$out/.archive.json.tmp.$$"
trap 'rm -rf "$work" "$archive_tmp" "$archive_json_tmp"' EXIT

# The build's own install rules choose what a toolchain holds, and leave out intermediate files.
"${CMAKE:-cmake}" --install "$stage" --prefix "$work/leaner" >/dev/null

# Ship repository NOTICE and mimalloc's MIT license alongside upstream LICENSE/LICENSES.
if [[ -f $root/NOTICE ]]; then
  cp "$root/NOTICE" "$work/leaner/NOTICE"
fi
if [[ ! -f $work/leaner/LICENSES ]] || ! grep -qi "mimalloc" "$work/leaner/LICENSES"; then
  mimalloc_license=""
  for cand in \
    "$stage/../../mimalloc/src/mimalloc/LICENSE" \
    "$root/build/cache/mimalloc/LICENSE" \
    "$root/compiler/build/release/mimalloc/src/mimalloc/LICENSE"; do
    if [[ -f $cand ]]; then
      mimalloc_license=$cand
      break
    fi
  done
  {
    printf '\n==============================================================================\n'
    printf 'mimalloc (https://github.com/microsoft/mimalloc) is licensed under the MIT License:\n'
    printf '==============================================================================\n\n'
    if [[ -n $mimalloc_license ]]; then
      cat "$mimalloc_license"
    else
      cat <<'MIT'
MIT License

Copyright (c) 2018-2025 Microsoft Corporation, Daan Leijen

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS WITH THE
SOFTWARE.
MIT
    fi
  } >> "$work/leaner/LICENSES"
fi

mkdir -p "$work/leaner/share/leaner"
cp "$dispatch_src" "$work/leaner/share/leaner/leaner-dispatch"
chmod 0755 "$work/leaner/share/leaner/leaner-dispatch"

libraries=''
if command -v dpkg-query >/dev/null; then
  libraries=$(dpkg-query -W -f='${Package}=${Version}\n' libc6 libstdc++6 libgcc-s1 libgmp10 libuv1t64 libssl3t64 2>/dev/null || true)
elif command -v brew >/dev/null; then
  libraries=$(brew list --versions gmp libuv openssl@3 2>/dev/null || true)
fi

revision=$(git -C "$root" rev-parse HEAD)
python3 - "$work/leaner/manifest.json" "$revision" "$lean_version" "$libraries" <<'PY'
import json, platform, sys
path, revision, lean_version, libraries = sys.argv[1:]
with open(path, "w", encoding="utf-8") as fh:
    json.dump(
        {
            "schema_version": 2,
            "revision": revision,
            "lean_version": lean_version,
            "system": platform.system(),
            "machine": platform.machine(),
            "libraries": [line for line in libraries.splitlines() if line],
        },
        fh,
        indent=2,
    )
    fh.write("\n")
PY

# The files are root's in the archive, not the builder's, which tar run as root restores (B686).
if tar --version 2>/dev/null | grep -q 'GNU tar'; then
  owner_flags="--owner=0 --group=0 --numeric-owner"
else
  owner_flags="--uid 0 --gid 0 --uname root --gname root"
fi
COPYFILE_DISABLE=1 tar $owner_flags -C "$work" -czf "$archive_tmp" leaner
mv -f "$archive_tmp" "$out/$archive_name"

python3 - "$out" "$archive_name" "$lean_version" "$archive_json_tmp" <<'PY'
import hashlib, json, os, pathlib, sys
out, archive_name, lean_version, tmp_path = (
    pathlib.Path(sys.argv[1]),
    sys.argv[2],
    sys.argv[3],
    pathlib.Path(sys.argv[4]),
)
h = hashlib.sha256()
with (out / archive_name).open("rb") as fh:
    for chunk in iter(lambda: fh.read(1 << 20), b""):
        h.update(chunk)
digest = h.hexdigest()
payload = {
    "archive": archive_name,
    "lean_version": lean_version,
    "sha256": digest,
}
tmp_path.write_text(json.dumps(payload, indent=2) + "\n", encoding="utf-8")
os.replace(tmp_path, out / "archive.json")
PY
printf '%s\n' "packed $out/$archive_name"
