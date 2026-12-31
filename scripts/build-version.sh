#!/usr/bin/env bash
# SPDX-License-Identifier: Apache-2.0
set -euo pipefail

usage() {
  cat <<'EOF'
Usage: scripts/build-version.sh [OPTIONS] (<version> ... | --all)

Build Leaner stage1 compiler(s) against stock upstream Lean >= v4.33.0 and
verify IR ABI compatibility against stock upstream Lean of the same version.

Options:
  --all           Build every version listed in lean-versions.json
  --jobs N, -j N  Parallelism for make (default: ${JOBS:-2})
  --dry-run       Fetch each version's upstream tag and check that every patch applies, without building
  --skip-abi      Skip scripts/check-ir-abi.py verification after building
  --clean         Remove existing build/versions/<version> before building
  -h, --help      Show this help message and exit
EOF
}

root=$(cd "$(dirname "$0")/.." && pwd)
registry=$root/lean-versions.json
manifest=$root/patches/manifest.json

die_usage() {
  printf '%s\n' "$1" >&2
  exit 2
}

dry_run=0
skip_abi=0
clean=0
build_all=0
jobs=${JOBS:-2}
raw_versions=()

while [[ $# -gt 0 ]]; do
  case "$1" in
    -h|--help)
      usage
      exit 0
      ;;
    --all)
      build_all=1
      shift
      ;;
    --dry-run)
      dry_run=1
      shift
      ;;
    --skip-abi)
      skip_abi=1
      shift
      ;;
    --clean)
      clean=1
      shift
      ;;
    -j|--jobs)
      [[ $# -ge 2 ]] || die_usage "missing argument for $1"
      jobs=$2
      shift 2
      ;;
    --jobs=*)
      jobs=${1#--jobs=}
      shift
      ;;
    --)
      shift
      while [[ $# -gt 0 ]]; do
        raw_versions+=("$1")
        shift
      done
      ;;
    -*)
      die_usage "unknown option: $1"
      ;;
    *)
      raw_versions+=("$1")
      shift
      ;;
  esac
done

case "$jobs" in
  ''|*[!0-9]*|0) die_usage "JOBS must be a positive integer (got: '$jobs')" ;;
esac

if [[ $build_all -eq 1 && ${#raw_versions[@]} -gt 0 ]]; then
  die_usage "cannot combine --all with explicit version arguments"
fi
if [[ $build_all -eq 0 && ${#raw_versions[@]} -eq 0 ]]; then
  die_usage "specify one or more <version> arguments or --all (see --help)"
fi

[[ -f $registry ]] || die_usage "missing registry: $registry"
[[ -f $manifest ]] || die_usage "missing patch manifest: $manifest"

if command -v python3 >/dev/null 2>&1; then
  python_bin=$(command -v python3)
else
  die_usage "python3 is required"
fi

# Resolve and validate versions + registry metadata via Python.
eval_out=$("$python_bin" - "$registry" "$build_all" "${raw_versions[@]+"${raw_versions[@]}"}" <<'PY'
import json
import re
import shlex
import sys

registry_path = sys.argv[1]
build_all = sys.argv[2] == "1"
args = sys.argv[3:]

with open(registry_path, encoding="utf-8") as f:
    reg = json.load(f)

SEMVER_RE = re.compile(r"^v?(\d+)\.(\d+)\.(\d+)(-[0-9A-Za-z.-]+)?$")

def normalize_version(raw):
    s = raw.strip()
    if s.startswith("leanprover/lean4:"):
        s = s[len("leanprover/lean4:"):].strip()
    m = SEMVER_RE.match(s)
    if not m:
        raise ValueError(f"unsupported or invalid Lean version: {raw!r}")
    major, minor, patch, suffix = int(m.group(1)), int(m.group(2)), int(m.group(3)), m.group(4) or ""
    return f"v{major}.{minor}.{patch}{suffix}", (major, minor, patch, 0 if suffix else 1, suffix)

min_raw = reg.get("min_version", "v4.33.0")
min_norm, min_key = normalize_version(min_raw)
upstream_repo = reg.get("upstream_repo", "https://github.com/leanprover/lean4.git")
if not isinstance(upstream_repo, str) or not upstream_repo:
    raise SystemExit("invalid upstream_repo in lean-versions.json")

targets = reg.get("versions", []) if build_all else args
if not targets:
    raise SystemExit("no versions specified")

normalized = []
seen = set()
for item in targets:
    try:
        norm, key = normalize_version(item)
    except ValueError as exc:
        sys.stderr.write(f"{exc}\n")
        sys.exit(2)
    if key < min_key:
        sys.stderr.write(f"Lean version {norm} is below minimum supported version {min_norm}\n")
        sys.exit(2)
    if norm not in seen:
        seen.add(norm)
        normalized.append(norm)

print("upstream_repo=" + shlex.quote(upstream_repo))
print("versions=(" + " ".join(shlex.quote(v) for v in normalized) + ")")
PY
) || exit $?
eval "$eval_out"

# Resolve cmake (mirroring scripts/build.sh + standard fallback paths).
resolve_cmake() {
  if [[ -n ${CMAKE:-} ]]; then
    [[ -x $CMAKE ]] || command -v "$CMAKE" >/dev/null 2>&1 || die_usage "CMAKE is not executable: $CMAKE"
    printf '%s\n' "$CMAKE"
    return 0
  fi
  local cand
  for cand in "$(command -v cmake 2>/dev/null || true)" "$HOME/.local/bin/cmake" /opt/homebrew/bin/cmake /usr/local/bin/cmake; do
    if [[ -n $cand && -x $cand ]]; then
      printf '%s\n' "$cand"
      return 0
    fi
  done
  die_usage "cmake not found (set CMAKE or install cmake)"
}

cmake_bin=$(resolve_cmake)

if [[ $(uname -s) == Darwin ]] && command -v brew >/dev/null 2>&1; then
  for dependency in gmp libuv openssl@3; do
    if dependency_prefix=$(brew --prefix "$dependency" 2>/dev/null); then
      export CMAKE_PREFIX_PATH="$dependency_prefix${CMAKE_PREFIX_PATH:+:$CMAKE_PREFIX_PATH}"
      export PKG_CONFIG_PATH="$dependency_prefix/lib/pkgconfig${PKG_CONFIG_PATH:+:$PKG_CONFIG_PATH}"
    fi
  done
fi

# The compiler probed is the one the build uses: a configured build directory keeps its compiler in the CMake cache,
# whatever CC says now, and a new one takes CC, or `cc`.
build_cc() {
  local cached=
  [[ -f $1/CMakeCache.txt ]] && cached=$(sed -n 's/^CMAKE_C_COMPILER:[A-Z]*=//p' "$1/CMakeCache.txt")
  printf '%s\n' "${cached:-${CC:-cc}}"
}

lto_links() {
  local cc ld=()
  cc=$(build_cc "$1")
  if [[ $(uname -s) != Darwin ]]; then
    command -v lld >/dev/null 2>&1 || return 1
    ld=(-fuse-ld=lld)
  fi
  local probe status
  probe=$(mktemp -d)
  printf 'int helper(void) { return 0; }\n' > "$probe/helper.c"
  printf 'int helper(void); int main(void) { return helper(); }\n' > "$probe/main.c"
  "$cc" -flto=thin -c "$probe/helper.c" -o "$probe/helper.o" >/dev/null 2>&1 &&
    "${AR:-ar}" rcs "$probe/libhelper.a" "$probe/helper.o" >/dev/null 2>&1 &&
    "$cc" -c "$probe/main.c" -o "$probe/main.o" >/dev/null 2>&1 &&
    "$cc" ${ld[@]+"${ld[@]}"} "$probe/main.o" "$probe/libhelper.a" -o "$probe/probe" >/dev/null 2>&1
  status=$?
  rm -rf "$probe"
  return $status
}

native_cpu_flag() {
  local cc probe cand
  cc=$(build_cc "$1")
  probe=$(mktemp -d)
  printf 'int main(void) { return 0; }\n' > "$probe/probe.c"
  local candidates=(-march=native -mcpu=native)
  if [[ $(uname -s) == Darwin && $(uname -m) == arm64 ]]; then
    candidates=(-mcpu=native -march=native)
  fi
  for cand in "${candidates[@]}"; do
    if "$cc" "$cand" -c "$probe/probe.c" -o "$probe/probe.o" >/dev/null 2>&1; then
      rm -rf "$probe"
      printf '%s\n' "$cand"
      return 0
    fi
  done
  rm -rf "$probe"
  return 1
}

case "${LEANER_LTO:-thin-hot}" in
  thin-hot|thin-cxx|thin|off) ;;
  *) die_usage "LEANER_LTO must be unset, 'thin-hot', 'thin-cxx', 'thin' or 'off'" ;;
esac
if [[ -n ${LEANER_PGO_PROFILE:-} ]]; then
  [[ -f $LEANER_PGO_PROFILE ]] || die_usage "LEANER_PGO_PROFILE is not a file: $LEANER_PGO_PROFILE"
  # The compiler reads it from each object's build directory: a path relative to here named nothing there (B913).
  LEANER_PGO_PROFILE=$(cd "$(dirname "$LEANER_PGO_PROFILE")" && pwd -P)/$(basename "$LEANER_PGO_PROFILE")
fi
case "${LEANER_PGO:-auto}" in
  auto|off) ;;
  *) [[ -f $LEANER_PGO ]] || die_usage "LEANER_PGO must be unset, 'auto', 'off' or a text profile: $LEANER_PGO" ;;
esac

# `lto_args`: the stage1 compiler flags for the build directory $1, configured from the source directory $2: ThinLTO
# as `LEANER_LTO` asks (`thin-hot` default) when its compiler links ThinLTO objects, otherwise the preset's; opt-in
# `LEANER_CPU_NATIVE=1`; and the profile-guided optimization profile that scripts/pgo-flags.sh finds for it
# (`LEANER_PGO`; scripts/build.sh says more), unless `LEANER_PGO_PROFILE` replaces it. All flags are given even when
# empty: the CMake cache would keep an earlier configuration's.
set_lto_args() {
  local lto_mode=${LEANER_LTO:-thin-hot}
  local cxx_flags="" c_flags="" hot_lto_flags="" leanc_opts="" pgo_flags pgo_use cpu_flag link_args=()
  case "$lto_mode" in
    thin-hot) cxx_flags="-flto=thin"; c_flags="-flto=thin"; hot_lto_flags="-flto=thin" ;;
    thin-cxx) cxx_flags="-flto=thin"; c_flags="-flto=thin" ;;
    thin) cxx_flags="-flto=thin"; c_flags="-flto=thin"; leanc_opts="-flto=thin" ;;
    off) ;;
  esac
  if [[ $lto_mode != off ]]; then
    if ! lto_links "$1"; then
      printf '%s\n' "$(build_cc "$1") cannot link with ThinLTO (it needs lld outside macOS); building the preset as it is" >&2
      lto_mode=off
      cxx_flags=""
      c_flags=""
      hot_lto_flags=""
      leanc_opts=""
    elif [[ $(uname -s) != Darwin ]]; then
      link_args=(-DSTAGE1_LEAN_EXTRA_LINKER_FLAGS=-fuse-ld=lld)
    fi
  fi
  if [[ ${LEANER_CPU_NATIVE:-0} == 1 ]]; then
    if cpu_flag=$(native_cpu_flag "$1"); then
      cxx_flags="${cxx_flags:+$cxx_flags }$cpu_flag"
      c_flags="${c_flags:+$c_flags }$cpu_flag"
      if [[ $lto_mode == thin ]]; then
        leanc_opts="${leanc_opts:+$leanc_opts }$cpu_flag"
      else
        hot_lto_flags="${hot_lto_flags:+$hot_lto_flags }$cpu_flag"
      fi
    else
      printf '%s\n' "warning: LEANER_CPU_NATIVE=1 requested but compiler supports neither -mcpu=native nor -march=native" >&2
    fi
  fi
  if [[ -n ${LEANER_PGO_PROFILE:-} ]]; then
    pgo_use="-fprofile-use=$LEANER_PGO_PROFILE"
    cxx_flags="${cxx_flags:+$cxx_flags }$pgo_use"
    c_flags="${c_flags:+$c_flags }$pgo_use"
    if [[ $lto_mode == thin ]]; then
      leanc_opts="${leanc_opts:+$leanc_opts }$pgo_use"
    elif [[ $lto_mode == thin-hot || -n $hot_lto_flags ]]; then
      hot_lto_flags="${hot_lto_flags:+$hot_lto_flags }$pgo_use"
    fi
  else
    pgo_flags=$("$root/scripts/pgo-flags.sh" "$1" "$2") || return
    if [[ -n $pgo_flags ]]; then
      cxx_flags="${cxx_flags:+$cxx_flags }$pgo_flags"
      c_flags="${c_flags:+$c_flags }$pgo_flags"
      leanc_opts="${leanc_opts:+$leanc_opts }$pgo_flags"
    fi
  fi
  lto_args=(
    "-DSTAGE1_LEAN_EXTRA_CXX_FLAGS=$cxx_flags"
    "-DSTAGE1_CMAKE_C_FLAGS=$c_flags"
    "-DSTAGE1_LEANER_HOT_LTO_FLAGS=$hot_lto_flags"
    "-DSTAGE1_LEANC_OPTS=$leanc_opts"
    ${link_args[@]+"${link_args[@]}"}
  )
}

upstream_platform() {
  local os arch
  os=$(uname -s)
  arch=$(uname -m)
  case "$os:$arch" in
    Linux:x86_64|Linux:amd64) printf 'linux\n' ;;
    Linux:aarch64|Linux:arm64) printf 'linux_aarch64\n' ;;
    Darwin:arm64|Darwin:aarch64) printf 'darwin_aarch64\n' ;;
    Darwin:x86_64) printf 'darwin\n' ;;
    *) printf '%s\n' "unsupported platform for upstream Lean download: $os/$arch" >&2; return 1 ;;
  esac
}

find_cached_stock_lean() {
  local ver=$1
  local bare=${ver#v}
  local elan_home=${ELAN_HOME:-$HOME/.elan}
  local cand
  for cand in \
    "$root/build/upstream/$ver" \
    "$root/build/versions/$ver/upstream" \
    "$elan_home/toolchains/leanprover--lean4---$ver" \
    "$elan_home/toolchains/leanprover--lean4---$bare"
  do
    if [[ -x $cand/bin/lean ]]; then
      printf '%s\n' "$cand"
      return 0
    fi
  done
  return 1
}

ensure_stock_lean() {
  local ver=$1
  local existing
  if existing=$(find_cached_stock_lean "$ver"); then
    printf '%s\n' "$existing"
    return 0
  fi

  local elan_home=${ELAN_HOME:-$HOME/.elan}
  local elan_bin=""
  if [[ -z ${LEANER_NO_ELAN:-} ]]; then
    if command -v elan >/dev/null 2>&1; then
      elan_bin=$(command -v elan)
    elif [[ -x $elan_home/bin/elan ]]; then
      elan_bin=$elan_home/bin/elan
    fi
  fi
  if [[ -n $elan_bin ]]; then
    printf '== [%s] installing stock upstream Lean via elan\n' "$ver" >&2
    if ELAN_HOME="$elan_home" "$elan_bin" toolchain install "$ver" >&2; then
      if existing=$(find_cached_stock_lean "$ver"); then
        printf '%s\n' "$existing"
        return 0
      fi
    fi
  fi

  local bare=${ver#v}
  local plat ext url cache_dir archive stage_tmp dest
  plat=$(upstream_platform)
  cache_dir=$root/build/cache/upstream
  dest=$root/build/upstream/$ver
  mkdir -p "$cache_dir" "$(dirname "$dest")"

  if command -v zstd >/dev/null 2>&1; then
    ext="tar.zst"
  else
    ext="zip"
  fi
  archive=$cache_dir/lean-${bare}-${plat}.${ext}
  url="https://github.com/leanprover/lean4/releases/download/${ver}/lean-${bare}-${plat}.${ext}"

  if [[ ! -f $archive ]]; then
    printf '== [%s] downloading stock upstream Lean from %s\n' "$ver" "$url" >&2
    curl -fsSL --retry 3 --retry-delay 2 -o "${archive}.part" "$url"
    mv "${archive}.part" "$archive"
  fi

  stage_tmp=$(mktemp -d "${dest}.tmp.XXXXXX")
  trap 'rm -rf "$stage_tmp"' RETURN
  if [[ $ext == tar.zst ]]; then
    zstd -dc "$archive" | tar -xf - -C "$stage_tmp"
  else
    "$python_bin" -m zipfile -e "$archive" "$stage_tmp"
  fi

  local unpacked=""
  if [[ -x $stage_tmp/bin/lean ]]; then
    unpacked=$stage_tmp
  else
    local child
    for child in "$stage_tmp"/*; do
      if [[ -d $child && -x $child/bin/lean ]]; then
        unpacked=$child
        break
      fi
    done
  fi
  [[ -n $unpacked ]] || { printf 'extracted archive for %s has no bin/lean\n' "$ver" >&2; return 1; }

  rm -rf "$dest"
  if [[ $unpacked == "$stage_tmp" ]]; then
    mv "$stage_tmp" "$dest"
  else
    mv "$unpacked" "$dest"
    rm -rf "$stage_tmp"
  fi
  trap - RETURN
  printf '%s\n' "$dest"
}

compute_patch_stamp() {
  "$python_bin" - "$root" "$manifest" <<'PY'
import hashlib
import json
import os
import stat
import sys

root = sys.argv[1]
manifest_path = sys.argv[2]

h = hashlib.sha256()

def feed_file(rel, full):
    st = os.lstat(full)
    is_exec = bool(st.st_mode & stat.S_IXUSR)
    h.update(f"{rel}\0{int(is_exec)}\0".encode())
    with open(full, "rb") as f:
        while True:
            chunk = f.read(65536)
            if not chunk:
                break
            h.update(chunk)
    h.update(b"\0")

# The manifest without `test_paths`: tests are copied on every build (overlay_tests) and rebuild nothing.
with open(manifest_path, encoding="utf-8") as f:
    stamped = json.load(f)
stamped.pop("test_paths", None)
h.update(b"patches/manifest.json\0" + json.dumps(stamped, sort_keys=True).encode() + b"\0")
patches_dir = os.path.join(root, "patches")
for dirpath, dirnames, filenames in os.walk(patches_dir):
    dirnames.sort()
    for name in sorted(filenames):
        if name.endswith(".patch"):
            full = os.path.join(dirpath, name)
            rel = os.path.relpath(full, root)
            feed_file(rel, full)

with open(manifest_path, encoding="utf-8") as f:
    data = json.load(f)

for entry in data.get("additive_paths", []):
    full = os.path.join(root, entry)
    if os.path.isdir(full):
        for dirpath, dirnames, filenames in os.walk(full):
            dirnames[:] = sorted(d for d in dirnames if d != "__pycache__")
            for name in sorted(filenames):
                if name.endswith(".pyc") or name == ".DS_Store":
                    continue
                fp = os.path.join(dirpath, name)
                feed_file(os.path.relpath(fp, root), fp)
    elif os.path.exists(full):
        feed_file(entry, full)
    else:
        raise SystemExit(f"missing additive path: {full}")

print(h.hexdigest())
PY
}

# dry-run: every chunk applied, as a build applies it, to a scratch copy of the upstream files it touches, which
# come from the bare mirror $4 at the version's tag. apply: the additive files and the chunks, into $3.
resolve_and_apply_patches() {
  local mode=$1   # dry-run | apply
  local ver=$2
  local ver_dir=$3
  local cache_git=${4:-}
  "$python_bin" - "$mode" "$ver" "$root" "$manifest" "$ver_dir" "$cache_git" <<'PY'
import json
import os
import re
import shutil
import subprocess
import sys

mode, ver, root, manifest_path, ver_dir, cache_git = sys.argv[1:7]
patches_dir = os.path.dirname(manifest_path)

with open(manifest_path, encoding="utf-8") as f:
    manifest = json.load(f)

prefix = manifest.get("compiler_prefix", "compiler").rstrip("/") + "/"

def parse_ver(s):
    m = re.match(r"^v?(\d+)\.(\d+)\.(\d+)(?:-[0-9A-Za-z.-]+)?$", s.strip())
    if not m:
        raise ValueError(f"invalid version: {s}")
    return (int(m.group(1)), int(m.group(2)), int(m.group(3)))

ver_tuple = parse_ver(ver)

def matches_constraint(expr):
    for part in expr.split(","):
        part = part.strip()
        if part.startswith(">="):
            if not (ver_tuple >= parse_ver(part[2:])):
                return False
        elif part.startswith("<="):
            if not (ver_tuple <= parse_ver(part[2:])):
                return False
        elif part.startswith("=="):
            if not (ver_tuple == parse_ver(part[2:])):
                return False
        elif part.startswith(">"):
            if not (ver_tuple > parse_ver(part[1:])):
                return False
        elif part.startswith("<"):
            if not (ver_tuple < parse_ver(part[1:])):
                return False
        else:
            raise ValueError(f"unsupported constraint: {part!r}")
    return True

def split_patch_by_file(text):
    sections = {}
    order = []
    cur_file = None
    cur_lines = []
    header_re = re.compile(r"^diff --git a/(.+?) b/(.+?)$")
    for line in text.splitlines(keepends=True):
        m = header_re.match(line.rstrip("\r\n"))
        if m:
            if cur_file is not None:
                sections[cur_file] = "".join(cur_lines)
            cur_file = m.group(2)
            order.append(cur_file)
            cur_lines = [line]
        else:
            if cur_file is None:
                raise SystemExit("unexpected content before first 'diff --git' header")
            cur_lines.append(line)
    if cur_file is not None:
        sections[cur_file] = "".join(cur_lines)
    return order, sections

# Validate all group + override mappings first.
resolved_groups = []
for grp in manifest["groups"]:
    grp_patch_path = os.path.join(patches_dir, grp["patch"])
    with open(grp_patch_path, encoding="utf-8") as f:
        order, base_sections = split_patch_by_file(f.read())

    selected_overrides = {}
    for ov in grp.get("overrides", []):
        if matches_constraint(ov["match"]):
            rel = ov["file"]
            if rel in selected_overrides:
                raise SystemExit(
                    f"multiple overrides match {ver} for {rel} in group {grp['id']}"
                )
            # `"absent": true`: the file is not in those versions, so its section is not applied (an upstream file
            # that exists only in newer releases, such as v4.35.0's runtime/mimalloc.cpp).
            selected_overrides[rel] = None if ov.get("absent") else ov["patch"]

    expected_files = list(grp["files"])
    for rel in expected_files:
        if rel not in base_sections:
            raise SystemExit(f"{grp['patch']} is missing section for {rel}")

    patch_chunks = []
    for rel in order:
        if rel in selected_overrides and selected_overrides[rel] is None:
            # dry-run reads upstream's tree from the mirror; apply finds it unpacked in the version's directory.
            present = (subprocess.run(["git", "-C", cache_git, "cat-file", "-e", f"refs/tags/{ver}:{rel}"],
                                      capture_output=True).returncode == 0 if mode == "dry-run"
                       else os.path.exists(os.path.join(ver_dir, rel)))
            if present:
                raise SystemExit(f"{grp['id']} marks {rel} absent for {ver}, but upstream {ver} has it")
            continue
        if rel in selected_overrides:
            ov_path = os.path.join(patches_dir, selected_overrides[rel])
            with open(ov_path, encoding="utf-8") as f:
                ov_text = f.read()
            ov_order, ov_sections = split_patch_by_file(ov_text)
            if rel not in ov_sections:
                raise SystemExit(f"override {selected_overrides[rel]} missing {rel}")
            patch_chunks.append((rel, ov_sections[rel], selected_overrides[rel]))
        else:
            patch_chunks.append((rel, base_sections[rel], grp["patch"]))

    resolved_groups.append((grp["id"], grp["name"], selected_overrides, patch_chunks))

if mode == "dry-run":
    ov_count = sum(len(x[2]) for x in resolved_groups)
    print(f"    patches: {len(resolved_groups)} groups validated, {ov_count} version override(s)")
    for gid, gname, ovs, _ in resolved_groups:
        if ovs:
            ov_list = ", ".join(f"{k} -> {v or 'absent'}" for k, v in sorted(ovs.items()))
            print(f"      {gid} ({gname}): {ov_list}")
    import tempfile
    failures = []
    with tempfile.TemporaryDirectory(prefix="leaner-dry-run-") as scratch:
        for gid, gname, _, chunks in resolved_groups:
            for rel, diff_text, source_patch in chunks:
                dst = os.path.join(scratch, rel)
                if not os.path.exists(dst):
                    show = subprocess.run(["git", "-C", cache_git, "show", f"refs/tags/{ver}:{rel}"], capture_output=True)
                    if show.returncode == 0:
                        os.makedirs(os.path.dirname(dst), exist_ok=True)
                        with open(dst, "wb") as f:
                            f.write(show.stdout)
                proc = subprocess.run(
                    ["patch", "-d", scratch, "-p1", "--fuzz=0", "--batch", "--no-backup-if-mismatch"],
                    input=diff_text, text=True, capture_output=True)
                if proc.returncode != 0:
                    failures.append(f"{gid}/{gname}, {rel} from {source_patch}:\n{proc.stdout}{proc.stderr}")
    if failures:
        sys.stderr.write(f"patches that do not apply to upstream {ver} with --fuzz=0:\n" + "".join(failures))
        sys.exit(1)
    count = sum(len(chunks) for *_, chunks in resolved_groups)
    print(f"    patches: all {count} file sections apply to upstream {ver} with --fuzz=0")
    sys.exit(0)

# Overlay additive_paths cleanly.
ignore = shutil.ignore_patterns("__pycache__", "*.pyc", ".DS_Store")
for entry in manifest["additive_paths"]:
    if not entry.startswith(prefix):
        raise SystemExit(f"additive path {entry!r} does not start with {prefix!r}")
    rel = entry[len(prefix):]
    src = os.path.join(root, entry)
    dst = os.path.join(ver_dir, rel)
    if os.path.isdir(src):
        if os.path.exists(dst):
            shutil.rmtree(dst)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        shutil.copytree(src, dst, ignore=ignore)
    else:
        if os.path.isdir(dst):
            shutil.rmtree(dst)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        shutil.copy2(src, dst)

# Apply each group with --fuzz=0 and fail immediately on any reject.
for gid, gname, _, chunks in resolved_groups:
    for rel, diff_text, source_patch in chunks:
        proc = subprocess.run(
            ["patch", "-d", ver_dir, "-p1", "--fuzz=0", "--batch", "--no-backup-if-mismatch"],
            input=diff_text,
            text=True,
            capture_output=True,
        )
        if proc.returncode != 0:
            sys.stderr.write(
                f"patch failed for {ver} ({gid}/{gname}, {rel} from {source_patch}):\n"
                f"{proc.stdout}{proc.stderr}"
            )
            sys.exit(proc.returncode)
PY
}

# Leaner's own compiler tests (`test_paths`, files under compiler/tests/) are copied into the version's tests/ on
# every build, outside the patch stamp, so that a test change rebuilds nothing. An entry is a path, or
# {"path": ..., "match": ">=4.35.0"} for a test of some versions only. Upstream's tests/CMakeLists.txt globs the
# test files only when stage1 is configured, so a change to the copied set touches it, and the build that follows
# configures stage1 again. For the base version every file under compiler/tests that differs from upstream's must
# be listed: one that is not would run in-tree only, never in a versioned tree, which is what CI checks.
overlay_tests() {
  local ver=$1
  local ver_dir=$2
  "$python_bin" - "$ver" "$root" "$manifest" "$ver_dir" <<'PY'
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys

ver, root, manifest_path, ver_dir = sys.argv[1:5]
with open(manifest_path, encoding="utf-8") as f:
    manifest = json.load(f)
prefix = manifest.get("compiler_prefix", "compiler").rstrip("/") + "/"
tests_prefix = prefix + "tests/"

def parse_ver(s):
    m = re.match(r"^v?(\d+)\.(\d+)\.(\d+)(?:-[0-9A-Za-z.-]+)?$", s.strip())
    if not m:
        raise SystemExit(f"invalid version: {s}")
    return tuple(int(g) for g in m.groups())

ver_tuple = parse_ver(ver)
ops = {">=": lambda a, b: a >= b, "<=": lambda a, b: a <= b, "==": lambda a, b: a == b,
       ">": lambda a, b: a > b, "<": lambda a, b: a < b}

def matches(expr):
    for part in expr.split(","):
        op = next((o for o in (">=", "<=", "==", ">", "<") if part.strip().startswith(o)), None)
        if op is None:
            raise SystemExit(f"unsupported constraint: {part!r}")
        if not ops[op](ver_tuple, parse_ver(part.strip()[len(op):])):
            return False
    return True

# Test file in a versioned tree -> the repository file it is copied from: its own path, or `from`, a version's
# variant kept elsewhere (an expected output that differs between Lean versions, say).
listed, selected = set(), {}
for entry in manifest.get("test_paths", []):
    path, match = (entry, None) if isinstance(entry, str) else (entry["path"], entry.get("match"))
    source = path if isinstance(entry, str) else entry.get("from", path)
    if not path.startswith(tests_prefix):
        raise SystemExit(f"test path {path!r} does not start with {tests_prefix!r}")
    if not os.path.isfile(os.path.join(root, source)):
        raise SystemExit(f"missing test path: {source}")
    listed.add(path)
    if match is None or matches(match):
        rel = path[len(prefix):]
        if rel in selected:
            raise SystemExit(f"two test_paths entries give {path} for {ver}")
        selected[rel] = source

def digest(path):
    with open(path, "rb") as f:
        return hashlib.sha256(f.read()).hexdigest()

record_path = os.path.join(ver_dir, ".leaner-test-overlay")
try:
    with open(record_path, encoding="utf-8") as f:
        previous = json.load(f)
except (OSError, ValueError):
    previous = None

# What an earlier build copied and this one does not: upstream's file again, or none.
for rel in previous or {}:
    if rel in selected:
        continue
    tracked = subprocess.run(["git", "-C", ver_dir, "ls-files", "--error-unmatch", "--", rel],
                             capture_output=True).returncode == 0
    if tracked:
        subprocess.run(["git", "-C", ver_dir, "checkout", "--", rel], check=True)
    elif os.path.exists(os.path.join(ver_dir, rel)):
        os.remove(os.path.join(ver_dir, rel))

current = {}
for rel, source in selected.items():
    src, dst = os.path.join(root, source), os.path.join(ver_dir, rel)
    current[rel] = digest(src)
    if not os.path.isfile(dst) or digest(dst) != current[rel]:
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        shutil.copy2(src, dst)

if current != previous:
    os.utime(os.path.join(ver_dir, "tests", "CMakeLists.txt"))
    with open(record_path, "w", encoding="utf-8") as f:
        json.dump(current, f, indent=1, sort_keys=True)
print(f"    tests: {len(current)} of Leaner's test files in tests/")

def blobs(repo, path):
    """Path -> blob id of the files Git tracks under `path` in `repo`, or None outside a repository."""
    run = subprocess.run(["git", "-C", repo, "ls-files", "-s", "-z", "--", path], capture_output=True, text=True)
    if run.returncode != 0:
        return None
    return {line.split("\t", 1)[1]: line.split()[1] for line in run.stdout.split("\0") if line}

if ver_tuple == parse_ver(manifest["base_upstream_version"]):
    ours, stock = blobs(root, tests_prefix), blobs(ver_dir, "tests/")
    if ours and stock:
        unlisted = sorted(p for p, blob in ours.items() if stock.get(p[len(prefix):]) != blob and p not in listed)
        if unlisted:
            raise SystemExit("these differ from upstream's tests but are not in test_paths in patches/manifest.json, "
                             "so no versioned tree runs them:\n  " + "\n  ".join(unlisted))
PY
}

# The base version's assembled src/ must be compiler/src file for file: a change made in compiler/src but not in a
# patch group or an additive path would be neither shipped nor tested, since CI builds the versioned trees.
check_base_tree() {
  local ver=$1
  local ver_dir=$2
  "$python_bin" - "$ver" "$root" "$manifest" "$ver_dir" <<'PY'
import json
import os
import subprocess
import sys

ver, root, manifest_path, ver_dir = sys.argv[1:5]
with open(manifest_path, encoding="utf-8") as f:
    manifest = json.load(f)
if ver.lstrip("v") != manifest["base_upstream_version"].lstrip("v"):
    sys.exit(0)
prefix = manifest.get("compiler_prefix", "compiler").rstrip("/") + "/"

def listed(repo, path, *flags):
    run = subprocess.run(["git", "-C", repo, "ls-files", "-z", *flags, "--", path], capture_output=True, text=True)
    return None if run.returncode else {p for p in run.stdout.split("\0") if p}

ours = listed(root, prefix + "src")
tracked, added = listed(ver_dir, "src"), listed(ver_dir, "src", "--others", "--exclude-standard")
if ours is None or tracked is None or added is None:
    print(f"    {ver} src/ not compared with {prefix}src: not a Git checkout")
    sys.exit(0)
ours = {p[len(prefix):] for p in ours}
theirs = {p for p in tracked | added if os.path.lexists(os.path.join(ver_dir, p))}

def same(rel):
    a, b = os.path.join(root, prefix + rel), os.path.join(ver_dir, rel)
    if os.path.islink(a) or os.path.islink(b):
        return os.path.islink(a) and os.path.islink(b) and os.readlink(a) == os.readlink(b)
    with open(a, "rb") as fa, open(b, "rb") as fb:
        return fa.read() == fb.read()

differ = sorted((ours ^ theirs) | {rel for rel in ours & theirs if not same(rel)})
if differ:
    sys.exit(f"{ver}'s assembled src/ differs from {prefix}src in {len(differ)} file(s); regenerate the patch group "
             "(patches/README.md) or list the file in additive_paths:\n  " + "\n  ".join(differ[:40]))
print(f"    src/ is {prefix}src, file for file ({len(ours)} files)")
PY
}

seed_mimalloc() {
  local ver_dir=$1
  local cache_mimalloc=$root/build/cache/mimalloc
  local in_tree_mimalloc=$root/compiler/build/release/mimalloc/src/mimalloc
  local target_mimalloc=$ver_dir/build/release/mimalloc/src/mimalloc

  if [[ ! -f $cache_mimalloc/CMakeLists.txt && -f $in_tree_mimalloc/CMakeLists.txt ]]; then
    mkdir -p "$(dirname "$cache_mimalloc")"
    rm -rf "${cache_mimalloc}.tmp"
    cp -a "$in_tree_mimalloc" "${cache_mimalloc}.tmp"
    mv "${cache_mimalloc}.tmp" "$cache_mimalloc"
  fi

  if [[ -f $cache_mimalloc/CMakeLists.txt ]]; then
    if [[ ! -f $target_mimalloc/CMakeLists.txt ]]; then
      mkdir -p "$(dirname "$target_mimalloc")"
      cp -a "$cache_mimalloc" "$target_mimalloc"
    fi
    return 0
  fi
  return 1
}

cache_mimalloc_after_configure() {
  local ver_dir=$1
  local cache_mimalloc=$root/build/cache/mimalloc
  local target_mimalloc=$ver_dir/build/release/mimalloc/src/mimalloc
  if [[ ! -f $cache_mimalloc/CMakeLists.txt && -f $target_mimalloc/CMakeLists.txt ]]; then
    mkdir -p "$(dirname "$cache_mimalloc")"
    rm -rf "${cache_mimalloc}.tmp"
    cp -a "$target_mimalloc" "${cache_mimalloc}.tmp"
    mv "${cache_mimalloc}.tmp" "$cache_mimalloc"
  fi
}

resolve_cadical() {
  local stock_root=$1
  local cand
  for cand in \
    "$stock_root/bin/cadical" \
    "$root/compiler/build/release/cadical/cadical" \
    "$root/build/cache/bin/cadical"
  do
    if [[ -x $cand ]]; then
      printf '%s\n' "$cand"
      return 0
    fi
  done
  return 1
}

resolve_leantar() {
  local stock_root=$1
  local cand
  for cand in \
    "$stock_root/bin/leantar" \
    "$root/compiler/build/release/leantar"/*/leantar \
    "$root/build/cache/bin/leantar"
  do
    if [[ -x $cand ]]; then
      printf '%s\n' "$cand"
      return 0
    fi
  done
  return 1
}

ensure_bare_mirror() {
  local cache_git=$root/build/cache/lean4.git
  if [[ ! -d $cache_git/objects ]]; then
    mkdir -p "$(dirname "$cache_git")"
    git init --bare "$cache_git" >/dev/null
  fi
  printf '%s\n' "$cache_git"
}

ensure_version_tag_in_mirror() {
  local cache_git=$1
  local ver=$2
  if ! git -C "$cache_git" rev-parse --verify --quiet "refs/tags/$ver^{commit}" >/dev/null; then
    printf '== [%s] fetching upstream tag %s into %s\n' "$ver" "$ver" "$cache_git" >&2
    git -C "$cache_git" fetch --depth 1 "$upstream_repo" "refs/tags/$ver:refs/tags/$ver"
  fi
}

patch_stamp=$(compute_patch_stamp)

for ver in "${versions[@]}"; do
  ver_dir=$root/build/versions/$ver
  stage1=$ver_dir/build/release/stage1

  if [[ $dry_run -eq 1 ]]; then
    printf '== [dry-run] %s\n' "$ver"
    printf '    target stage1: %s\n' "$stage1"
    if cached_stock=$(find_cached_stock_lean "$ver"); then
      printf '    stock upstream: %s (cached)\n' "$cached_stock"
    else
      printf '    stock upstream: would install via elan or download release tarball\n'
    fi
    cache_git=$(ensure_bare_mirror)
    ensure_version_tag_in_mirror "$cache_git" "$ver"
    resolve_and_apply_patches dry-run "$ver" "$ver_dir" "$cache_git"
    if [[ $skip_abi -eq 1 ]]; then
      printf '    IR ABI check: skipped (--skip-abi)\n'
    else
      printf '    IR ABI check: scripts/check-ir-abi.py --base <stock>/bin/lean --head %s/bin/lean\n' "$stage1"
    fi
    continue
  fi

  printf '== [%s] resolving stock upstream Lean\n' "$ver"
  stock_root=$(ensure_stock_lean "$ver")
  printf '== [%s] stock upstream Lean: %s\n' "$ver" "$stock_root"

  cache_git=$(ensure_bare_mirror)
  ensure_version_tag_in_mirror "$cache_git" "$ver"

  if [[ $clean -eq 1 && -d $ver_dir ]]; then
    printf '== [%s] cleaning %s\n' "$ver" "$ver_dir"
    rm -rf "$ver_dir"
  fi

  if [[ ! -d $ver_dir/.git ]]; then
    rm -rf "$ver_dir"
    mkdir -p "$(dirname "$ver_dir")"
    printf '== [%s] cloning %s from %s\n' "$ver" "$ver" "$cache_git"
    git clone --depth 1 --branch "$ver" "file://$cache_git" "$ver_dir"
  fi

  stamp_file=$ver_dir/.leaner-patch-stamp
  current_stamp=""
  if [[ -f $stamp_file ]]; then
    current_stamp=$(cat "$stamp_file")
  fi

  if [[ $current_stamp != "$patch_stamp" ]]; then
    printf '== [%s] resetting source tree and applying Leaner additive files + patches (--fuzz=0)\n' "$ver"
    git -C "$ver_dir" checkout -- .
    git -C "$ver_dir" clean -fd -e build -e .leaner-patch-stamp >/dev/null
    resolve_and_apply_patches apply "$ver" "$ver_dir"
    printf '%s\n' "$patch_stamp" > "$stamp_file"
  else
    printf '== [%s] Leaner additive files and patches up to date\n' "$ver"
  fi
  overlay_tests "$ver" "$ver_dir"
  check_base_tree "$ver" "$ver_dir"

  dep_args=("-DSTAGE1_PREV_STAGE=$stock_root")
  if cadical_bin=$(resolve_cadical "$stock_root"); then
    dep_args+=("-DCADICAL=$cadical_bin")
  fi
  if leantar_bin=$(resolve_leantar "$stock_root"); then
    dep_args+=("-DLEANTAR=$leantar_bin")
  fi
  if seed_mimalloc "$ver_dir"; then
    dep_args+=("-DFETCHCONTENT_UPDATES_DISCONNECTED=ON")
  fi

  printf '== [%s] configuring and building stage1 (jobs=%s)\n' "$ver" "$jobs"
  set_lto_args "$ver_dir/build/release" "$ver_dir/src"
  (
    cd "$ver_dir"
    "$cmake_bin" --preset release -DUSE_LAKE=OFF -DCHECK_OLEAN_VERSION=ON "${dep_args[@]}" ${lto_args[@]+"${lto_args[@]}"}
    cache_mimalloc_after_configure "$ver_dir"
    LEANER_STAGE0=1 make -j"$jobs" -C build/release stage1
  )

  for tool in lean leaner lake; do
    [[ -x $stage1/bin/$tool ]] || { printf 'missing built executable %s/bin/%s\n' "$stage1" "$tool" >&2; exit 1; }
  done
  printf '== [%s] built %s\n' "$ver" "$stage1"

  if [[ $skip_abi -eq 0 ]]; then
    printf '== [%s] running IR ABI check against %s/bin/lean\n' "$ver" "$stock_root"
    "$python_bin" "$root/scripts/check-ir-abi.py" --base "$stock_root/bin/lean" --head "$stage1/bin/lean"
  fi
done
