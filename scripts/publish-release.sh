#!/usr/bin/env bash
# SPDX-License-Identifier: Apache-2.0
# Publish the toolchains a passing main build produced as the GitHub release of that commit.
#   publish-release.sh DIR
# DIR holds the run's leaner-<lean_version>-<platform>-<sha>-<attempt> artifacts (scripts/package.sh).
# Reads SHA, RUN_URL and GH_REPO, optional LEANER_RELEASE_PLATFORMS, and gh's GH_TOKEN.
# A commit that already has its release is left alone, so a rerun publishes nothing.
set -euo pipefail

if [[ $# -lt 1 || -z ${1:-} ]]; then
  printf '%s\n' "usage: $0 DIR" >&2
  exit 2
fi

root=$(cd "$(dirname "$0")/.." && pwd)
dir=$1

collect_and_verify() {
  local out_tsv=$1
  python3 - "$dir" "$SHA" "$root/lean-versions.json" "${LEANER_RELEASE_PLATFORMS:-}" "$out_tsv" <<'PY'
import hashlib
import json
import pathlib
import re
import sys

dir_path = pathlib.Path(sys.argv[1])
sha = sys.argv[2]
versions_path = pathlib.Path(sys.argv[3])
req_platforms_raw = sys.argv[4]
out_tsv = pathlib.Path(sys.argv[5])

if not dir_path.is_dir():
    sys.exit(f"missing artifacts directory: {dir_path}")

if not versions_path.is_file():
    sys.exit(f"missing supported versions config: {versions_path}")

versions_cfg = json.loads(versions_path.read_text(encoding="utf-8"))
required_versions = []
for raw in versions_cfg.get("versions", []):
    s = str(raw).strip()
    if not s.startswith("v"):
        s = "v" + s
    required_versions.append(s)

if not required_versions:
    sys.exit(f"{versions_path}: versions list is empty")

pattern = re.compile(rf"^leaner-(.+)-{re.escape(sha)}-([0-9]+)$")
best: dict[tuple[str, str], tuple[int, pathlib.Path, str, str]] = {}

for entry in sorted(dir_path.iterdir()):
    if not entry.is_dir():
        continue
    m = pattern.match(entry.name)
    if not m:
        continue
    mid, attempt_str = m.group(1), m.group(2)
    attempt = int(attempt_str)

    meta_path = entry / "archive.json"
    if not meta_path.is_file():
        sys.exit(f"{entry.name}: missing archive.json")
    try:
        meta = json.loads(meta_path.read_text(encoding="utf-8"))
    except Exception as exc:
        sys.exit(f"{entry.name}: invalid archive.json: {exc}")

    if not isinstance(meta, dict):
        sys.exit(f"{entry.name}: archive.json must be a JSON object")

    try:
        archive_name = meta["archive"]
    except KeyError:
        sys.exit(f"{entry.name}: archive.json is missing 'archive'")
    if not isinstance(archive_name, str) or not archive_name or pathlib.Path(archive_name).name != archive_name:
        sys.exit(f"{entry.name}: invalid 'archive' filename in archive.json: {archive_name!r}")

    lean_version = meta.get("lean_version")
    if not isinstance(lean_version, str) or not lean_version:
        sys.exit(f"{entry.name}: archive.json is missing 'lean_version'")
    if not lean_version.startswith("v"):
        lean_version = "v" + lean_version

    expected_sha = meta.get("sha256")
    if not isinstance(expected_sha, str) or not expected_sha:
        sys.exit(f"{entry.name}: archive.json is missing 'sha256'")

    prefix = f"{lean_version}-"
    if not mid.startswith(prefix) or len(mid) <= len(prefix):
        sys.exit(
            f"{entry.name}: directory name does not match lean_version {lean_version} from archive.json"
        )
    platform = mid[len(prefix):]

    archive_path = entry / archive_name
    if not archive_path.is_file():
        sys.exit(f"{entry.name}: archive {archive_name} named in archive.json is missing")

    key = (lean_version, platform)
    prev = best.get(key)
    if prev is None or attempt > prev[0]:
        best[key] = (attempt, entry, archive_name, expected_sha)

if not best:
    sys.exit(f"no valid toolchain artifacts for {sha} in {dir_path}")

_SEMVER_RE = re.compile(r"^v?(\d+)\.(\d+)\.(\d+)(?:-([0-9A-Za-z._-]+))?\Z")

def semver_sort_key(ver: str):
    m = _SEMVER_RE.fullmatch(ver.strip())
    if not m:
        raise SystemExit(f"invalid lean_version format: {ver!r}")
    maj, min_, pat = int(m.group(1)), int(m.group(2)), int(m.group(3))
    suf = m.group(4)
    if suf is None:
        return (maj, min_, pat, 1, ())
    parts = suf.split(".")
    if any(not p for p in parts):
        raise SystemExit(f"invalid pre-release suffix in lean_version: {ver!r}")
    pre_key = tuple(
        (0, int(p), "") if (p.isascii() and p.isdigit()) else (1, 0, p)
        for p in parts
    )
    return (maj, min_, pat, 0, pre_key)

verified_rows = []
for (lean_version, platform) in sorted(best, key=lambda item: (semver_sort_key(item[0]), item[1])):
    _attempt, entry, archive_name, expected_sha = best[(lean_version, platform)]
    archive_path = entry / archive_name
    h = hashlib.sha256()
    with archive_path.open("rb") as fh:
        for chunk in iter(lambda: fh.read(1 << 20), b""):
            h.update(chunk)
    digest = h.hexdigest()
    if digest != expected_sha:
        sys.exit(f"{entry.name}: {archive_name} differs from archive.json")
    verified_rows.append((lean_version, platform, str(archive_path), digest))

platforms = sorted({plat for (_ver, plat) in best})
if req_platforms_raw.strip():
    for plat in req_platforms_raw.split(","):
        plat = plat.strip()
        if plat and plat not in platforms:
            platforms.append(plat)
    platforms = sorted(platforms)

missing = [
    f"({ver}, {plat})"
    for plat in platforms
    for ver in required_versions
    if (ver, plat) not in best
]
if missing:
    sys.exit(
        f"incomplete release matrix against {versions_path.name}; missing: {', '.join(missing)}"
    )

lines = [f"{ver}\t{plat}\t{apath}\t{digest}" for ver, plat, apath, digest in verified_rows]
out_tsv.write_text("\n".join(lines) + "\n", encoding="utf-8")
PY
}

notes() {
  local what=$1 versions_csv=$2
  printf '## What\n\n%s\n\n' "$what"
  printf 'Built by %s, after every check passed on every platform.\n\n' "$RUN_URL"
  printf 'Supported Lean toolchains in this release: %s.\n\n' "$versions_csv"
  printf 'Install all supported toolchains (or select one with `LEANER_TOOLCHAIN`) with\n\n```sh\ncurl -fsSL https://raw.githubusercontent.com/%s/main/install.sh | sh\n```\n\n' "$GH_REPO"
  printf 'or unpack a `<tag>-<lean_version>-<platform>.tar.gz` archive: it holds `leaner/`, the toolchain with `bin/leaner` and `share/leaner/leaner-dispatch`. '
  printf 'Linux needs libgmp10, libuv1 and libssl3; macOS needs `brew install gmp libuv openssl@3`. '
  printf '`SHA256SUMS` has the archives'"'"' digests.\n'
}

main() {
  local date what tag sums lean_version platform archive_path digest out files=() versions_seen="" versions_keys=","
  date=$(gh api "repos/$GH_REPO/commits/$SHA" --jq '.commit.committer.date[0:10]')
  # The merged pull request's title says more than a merge commit's subject; failing that, the subject will do.
  what=$(gh api "repos/$GH_REPO/commits/$SHA/pulls" --jq '.[0] | select(.) | "\(.title) (#\(.number))"' || true)
  [[ -n $what ]] || what=$(gh api "repos/$GH_REPO/commits/$SHA" --jq '.commit.message | split("\n")[0]')
  tag="leaner-$date-${SHA:0:7}"
  if gh release view "$tag" >/dev/null 2>&1; then
    printf '%s\n' "$tag is already published"; return
  fi

  _pub_work=$(mktemp -d)
  trap 'rm -rf "${_pub_work:-}"' EXIT
  collect_and_verify "$_pub_work/selected.tsv"

  sums="$dir/SHA256SUMS"
  : > "$sums"
  while IFS=$'\t' read -r lean_version platform archive_path digest; do
    [[ -n $lean_version ]] || continue
    out="$dir/$tag-$lean_version-$platform.tar.gz"
    printf '%s  %s\n' "$digest" "${out##*/}" >> "$sums"
    mv "$archive_path" "$out"
    files+=("$out")
    case "$versions_keys" in
      *",$lean_version,"*) ;;
      *)
        versions_keys="${versions_keys}${lean_version},"
        versions_seen="${versions_seen:+$versions_seen, }$lean_version"
        ;;
    esac
  done < "$_pub_work/selected.tsv"

  notes "$what" "$versions_seen" > "$dir/notes.md"
  gh release create "$tag" "${files[@]}" "$sums" --target "$SHA" --title "Leaner $date (${SHA:0:7})" --notes-file "$dir/notes.md"
}

_pub_work=''
main
