#!/bin/sh
# SPDX-License-Identifier: Apache-2.0
# Install Leaner:
#   curl -fsSL https://raw.githubusercontent.com/Uncharted-Intelligence/leaner/main/install.sh | sh
#
# Downloads the release archives for this machine, checks SHA256SUMS, unpacks each
# toolchain into $LEANER_HOME/toolchains/<lean_version> (default ~/.leaner), updates
# $LEANER_HOME/current, and installs the multi-version dispatcher at $LEANER_HOME/bin/leaner.
# Settings, all optional:
#   LEANER_HOME       where to install (default ~/.leaner)
#   LEANER_VERSION    a release tag, such as leaner-YYYY-MM-DD-<sha> (default: the newest)
#   LEANER_TOOLCHAIN  a Lean version (e.g. v4.35.0) or "all" (default: all); the installed `leaner` reads it too,
#                     as the version to run, and ignores "all"
#   LEANER_ARCHIVE    a release archive already on disk, installed instead of downloading; checked against the
#                     SHA256SUMS beside it when that file lists it
# The archives are downloaded and unpacked in a folder inside LEANER_HOME, not in TMPDIR.
#   LEANER_REPO       GitHub repository slug (default Uncharted-Intelligence/leaner)
#   GITHUB_TOKEN      a token for the GitHub API, if its rate limit is in the way
set -eu

if [ -n "${ZSH_VERSION:-}" ]; then
  setopt SH_WORD_SPLIT NO_NOMATCH 2>/dev/null || :
fi

say() { printf '%s\n' "$@"; }
fail() { printf 'leaner install: %s\n' "$*" >&2; exit 1; }

repo=${LEANER_REPO:-Uncharted-Intelligence/leaner}
if [ -n "${LEANER_HOME:-}" ]; then
  home=$LEANER_HOME
elif [ -n "${HOME:-}" ]; then
  home="$HOME/.leaner"
else
  fail "neither LEANER_HOME nor HOME is set"
fi
case $home in
  /*) ;;
  *) home="$(pwd -P)/$home" ;;
esac

_cr=$(printf '\r')
_tab=$(printf '\t')
_nl='
'

trim_ws() {
  _t=$1
  while [ -n "$_t" ]; do
    case $_t in
      ' '*|"${_tab}"*|"${_cr}"*|"${_nl}"*) _t=${_t#?} ;;
      *) break ;;
    esac
  done
  while [ -n "$_t" ]; do
    case $_t in
      *' '|*"${_tab}"|*"${_cr}"|*"${_nl}") _t=${_t%?} ;;
      *) break ;;
    esac
  done
  _trimmed=$_t
}

is_digits() {
  case $1 in
    ''|*[!0123456789]*) return 1 ;;
    *) return 0 ;;
  esac
}

strip_zeros() {
  _n=$1
  while :; do
    case $_n in
      0[0123456789]*) _n=${_n#0} ;;
      *) break ;;
    esac
  done
  _stripped=$_n
}

parse_version() {
  _raw=$1
  _source=$2
  trim_ws "$_raw"
  _s=$_trimmed
  if [ -z "$_s" ]; then
    _ver_err="empty toolchain specification in ${_source} (Leaner requires Lean >= v4.33.0)"
    return 1
  fi

  case $_s in
    leanprover/lean4:*) _s=${_s#leanprover/lean4:} ;;
  esac

  case $_s in
    nightly-*|leanprover/lean4-nightly:*|pr-release-*|leanprover/lean4-pr-releases:*)
      _ver_err="unsupported toolchain channel '${_raw}' (from ${_source}): Leaner requires a released Lean version >= v4.33.0"
      return 1
      ;;
  esac

  case $_s in
    v*) _body=${_s#v} ;;
    *)  _body=$_s ;;
  esac

  case $_body in
    *-*)
      _core=${_body%%-*}
      _suf=${_body#*-}
      _has_suf=1
      ;;
    *)
      _core=$_body
      _suf=''
      _has_suf=0
      ;;
  esac

  case $_core in
    *.*.*) ;;
    *)
      _ver_err="malformed Lean toolchain '${_raw}' (from ${_source}): expected a version like v4.35.0 (minimum supported is v4.33.0)"
      return 1
      ;;
  esac

  _maj=${_core%%.*}
  _rest=${_core#*.}
  _min=${_rest%%.*}
  _pat=${_rest#*.}
  case $_pat in
    *.*)
      _ver_err="malformed Lean toolchain '${_raw}' (from ${_source}): expected a version like v4.35.0 (minimum supported is v4.33.0)"
      return 1
      ;;
  esac

  if ! is_digits "$_maj" || ! is_digits "$_min" || ! is_digits "$_pat"; then
    _ver_err="malformed Lean toolchain '${_raw}' (from ${_source}): expected a version like v4.35.0 (minimum supported is v4.33.0)"
    return 1
  fi

  if [ "$_has_suf" -eq 1 ]; then
    case $_suf in
      ''|.*|*.|*..*|*[!A-Za-z0-9._-]*)
        _ver_err="malformed Lean toolchain '${_raw}' (from ${_source}): invalid pre-release suffix"
        return 1
        ;;
    esac
  fi

  strip_zeros "$_maj"; _maj=$_stripped
  strip_zeros "$_min"; _min=$_stripped
  strip_zeros "$_pat"; _pat=$_stripped

  if [ "${#_maj}" -gt 18 ] || [ "${#_min}" -gt 18 ] || [ "${#_pat}" -gt 18 ]; then
    _ver_err="malformed Lean toolchain '${_raw}' (from ${_source}): version number exceeds 18 digits"
    return 1
  fi

  if [ "$_has_suf" -eq 1 ]; then
    _ver_norm="v${_maj}.${_min}.${_pat}-${_suf}"
  else
    _ver_norm="v${_maj}.${_min}.${_pat}"
  fi

  if [ "$_maj" -lt 4 ] ||
     { [ "$_maj" -eq 4 ] && [ "$_min" -lt 33 ]; } ||
     { [ "$_maj" -eq 4 ] && [ "$_min" -eq 33 ] && [ "$_pat" -eq 0 ] && [ "$_has_suf" -eq 1 ]; }; then
    _ver_err="Lean version '${_ver_norm}' (from ${_source}) is below the minimum supported version v4.33.0"
    return 1
  fi

  _ver_maj=$_maj
  _ver_min=$_min
  _ver_pat=$_pat
  _ver_suf=$_suf
  return 0
}

semver_gt() {
  if [ "$1" -ne "$5" ]; then [ "$1" -gt "$5" ]; return $?; fi
  if [ "$2" -ne "$6" ]; then [ "$2" -gt "$6" ]; return $?; fi
  if [ "$3" -ne "$7" ]; then [ "$3" -gt "$7" ]; return $?; fi
  if [ -z "$4" ] && [ -n "$8" ]; then return 0; fi
  if [ -n "$4" ] && [ -z "$8" ]; then return 1; fi
  if [ -z "$4" ] && [ -z "$8" ]; then return 1; fi
  LC_ALL=C awk -v a="$4" -v b="$8" '
    BEGIN {
      na = split(a, pa, "."); nb = split(b, pb, ".");
      n = (na < nb) ? na : nb;
      for (i = 1; i <= n; i++) {
        ia = pa[i]; ib = pb[i];
        da = (ia ~ /^[0-9]+$/); db = (ib ~ /^[0-9]+$/);
        if (da && db) {
          sub(/^0+/, "", ia); if (ia == "") ia = "0";
          sub(/^0+/, "", ib); if (ib == "") ib = "0";
          if (length(ia) != length(ib)) exit ((length(ia) > length(ib)) ? 0 : 1);
          if (("_" ia) != ("_" ib)) exit ((("_" ia) > ("_" ib)) ? 0 : 1);
        } else if (da != db) {
          exit (da ? 1 : 0);
        } else {
          if (("_" ia) != ("_" ib)) exit ((("_" ia) > ("_" ib)) ? 0 : 1);
        }
      }
      exit ((na > nb) ? 0 : 1);
    }
  '
}

extract_manifest_version() {
  _mf=$1
  [ -f "$_mf" ] || fail "the archive holds no leaner/manifest.json"
  _raw_mv=$(tr '\n\r' '  ' < "$_mf" | sed -n 's/.*"lean_version"[[:space:]]*:[[:space:]]*"\([^"]*\)".*/\1/p')
  [ -n "$_raw_mv" ] || fail "manifest.json is missing lean_version"
  if ! parse_version "$_raw_mv" "manifest.json"; then
    fail "$_ver_err"
  fi
}

# This machine's processor as `uname -m` names it, except under Rosetta: a shell built for Intel processors on
# Apple silicon is told x86_64, and the arm64 release is the one that runs there (B686).
machine() {
  _m=$(uname -m)
  if [ "$_m" = x86_64 ] && [ "$(uname -s)" = Darwin ] &&
     [ "$(sysctl -in sysctl.proc_translated 2>/dev/null || :)" = 1 ]; then
    _m=arm64
  fi
  printf '%s\n' "$_m"
}

platform() {
  _sys=$(uname -s)
  _mach=$(machine)
  case "$_sys-$_mach" in
    Linux-x86_64) echo linux-x86_64 ;;
    Linux-aarch64 | Linux-arm64) echo linux-aarch64 ;;
    Darwin-arm64) echo darwin-arm64 ;;
    *) fail "no release is built for $_sys on $_mach; build it from source: https://github.com/$repo/blob/main/docs/building.md" ;;
  esac
}

fetch() {  # fetch URL FILE
  # The token goes to GitHub's API only, from a file that only this user can read, so that it is not on
  # curl's command line, which other users can list (B685).
  case $1 in
    https://api.github.com/*)
      if [ -n "${GITHUB_TOKEN:-}" ]; then
        if [ ! -f "$work/auth-header" ]; then
          (umask 077 && printf 'Authorization: Bearer %s\n' "$GITHUB_TOKEN" > "$work/auth-header")
        fi
        curl -fsSL -H "@$work/auth-header" -o "$2" "$1"
        return
      fi ;;
  esac
  curl -fsSL -o "$2" "$1"
}

release_tag() {
  if [ -n "${LEANER_VERSION:-}" ]; then echo "$LEANER_VERSION"; return; fi
  fetch "https://api.github.com/repos/$repo/releases/latest" "$work/latest.json" ||
    fail "could not ask GitHub for the newest release"
  sed -n 's/.*"tag_name"[[:space:]]*:[[:space:]]*"\([^"]*\)".*/\1/p' "$work/latest.json" | head -n 1
}

sha256() {
  if command -v sha256sum >/dev/null 2>&1; then sha256sum "$1" | cut -d' ' -f1
  else shasum -a 256 "$1" | cut -d' ' -f1; fi
}

download_release_archives() {  # download_release_archives TAG PLATFORM WANT_VER -> writes paths to $work/archives.list
  _tag=$1
  _plat=$2
  _want_ver=$3
  _base="https://github.com/$repo/releases/download/$_tag"
  fetch "$_base/SHA256SUMS" "$work/SHA256SUMS" || fail "could not download the release's SHA256SUMS"

  if [ -n "$_want_ver" ]; then
    _asset="${_tag}-${_want_ver}-${_plat}.tar.gz"
    _digest=$(awk -v f="$_asset" '$2 == f {print $1; exit}' "$work/SHA256SUMS")
    [ -n "$_digest" ] || fail "toolchain $_want_ver for $_plat is not listed in SHA256SUMS for release $_tag"
    printf '%s\n' "$_asset" > "$work/assets.list"
  else
    awk -v prefix="${_tag}-" -v suffix="-${_plat}.tar.gz" '
      NF >= 2 {
        f = $2
        if (index(f, prefix) == 1 && length(f) > length(prefix) + length(suffix)) {
          tail = substr(f, length(f) - length(suffix) + 1)
          if (tail == suffix) {
            print f
          }
        }
      }
    ' "$work/SHA256SUMS" > "$work/assets.list"
    if [ ! -s "$work/assets.list" ]; then
      _legacy="${_tag}-${_plat}.tar.gz"
      if awk -v f="$_legacy" '$2 == f {found=1; exit} END {exit !found}' "$work/SHA256SUMS"; then
        printf '%s\n' "$_legacy" > "$work/assets.list"
      else
        fail "no $_plat toolchain archives found in SHA256SUMS for release $_tag"
      fi
    fi
  fi

  : > "$work/archives.list"
  while IFS= read -r _name; do
    [ -n "$_name" ] || continue
    say "Downloading $_name" >&2
    fetch "$_base/$_name" "$work/$_name" || fail "could not download $_base/$_name"
    _want=$(awk -v f="$_name" '$2 == f {print $1; exit}' "$work/SHA256SUMS")
    [ -n "$_want" ] && [ "$(sha256 "$work/$_name")" = "$_want" ] || fail "$_name does not match its digest in SHA256SUMS"
    printf '%s\n' "$work/$_name" >> "$work/archives.list"
  done < "$work/assets.list"
}

# A local archive is checked against the SHA256SUMS beside it, as a downloaded one is, when that file lists it (B686).
check_archive_digest() {  # check_archive_digest ARCHIVE
  _sums="$(dirname "$1")/SHA256SUMS"
  [ -f "$_sums" ] || return 0
  _want=$(awk -v f="${1##*/}" '$2 == f || $2 == "*" f {print $1; exit}' "$_sums")
  [ -n "$_want" ] || return 0
  [ "$(sha256 "$1")" = "$_want" ] || fail "${1##*/} does not match its digest in $_sums"
}

missing_libraries() {
  case "$(uname -s)" in
    Darwin)
      for lib in gmp/lib/libgmp.10.dylib libuv/lib/libuv.1.dylib openssl@3/lib/libssl.3.dylib; do
        [ -e "/opt/homebrew/opt/$lib" ] || { echo "brew install gmp libuv openssl@3"; return; }
      done ;;
    Linux)
      # ldconfig is in /sbin, which a user's PATH often leaves out (Debian's does). Without it, nothing is known
      # here, and running the toolchain tells (B682).
      _ldconfig=''
      for _c in "$(command -v ldconfig 2>/dev/null || :)" /sbin/ldconfig /usr/sbin/ldconfig; do
        if [ -n "$_c" ] && [ -x "$_c" ]; then _ldconfig=$_c; break; fi
      done
      [ -n "$_ldconfig" ] || return 0
      _libs=$("$_ldconfig" -p 2>/dev/null || :)
      for lib in libgmp.so.10 libuv.so.1 libssl.so.3; do
        case $_libs in
          *"$lib"*) ;;
          *) echo "sudo apt install libgmp10 libuv1t64 libssl3t64 (or your system's packages for GMP, libuv and OpenSSL 3)"; return ;;
        esac
      done ;;
  esac
}

# Whether FILE is a regular file or folder of the archive, not a symbolic link: the checks and copies below must
# read the archive's own files (B684).
not_link() { [ ! -L "$1" ]; }

# Fails unless the manifest's system and machine, when it names them, are this machine's (B682).
check_platform() {  # check_platform MANIFEST ARCHIVE
  _mf_flat=$(tr '\n\r' '  ' < "$1")
  _mf_sys=$(printf '%s' "$_mf_flat" | sed -n 's/.*"system"[[:space:]]*:[[:space:]]*"\([^"]*\)".*/\1/p')
  _mf_mach=$(printf '%s' "$_mf_flat" | sed -n 's/.*"machine"[[:space:]]*:[[:space:]]*"\([^"]*\)".*/\1/p')
  [ -n "$_mf_sys" ] && [ -n "$_mf_mach" ] || return 0
  _here_sys=$(uname -s)
  _here_mach=$(machine)
  case $_mf_mach in aarch64) _mf_mach=arm64 ;; esac
  case $_here_mach in aarch64) _here_mach=arm64 ;; esac
  [ "$_mf_sys" = "$_here_sys" ] && [ "$_mf_mach" = "$_here_mach" ] ||
    fail "$2 holds a toolchain for $_mf_sys on $_mf_mach, and this machine is $_here_sys on $_here_mach"
}

# The revision of a dispatcher script: the number on its `# leaner-dispatch revision N` line, 0 without one, as
# before revisions were numbered. A release's dispatcher replaces the installed one only if it is not older, so that
# installing an older release's toolchain keeps a newer dispatcher (B686).
dispatch_revision() {
  _rev=$(sed -n 's/^# leaner-dispatch revision \([0-9][0-9]*\)$/\1/p' "$1" 2>/dev/null | head -n 1)
  printf '%s\n' "${_rev:-0}"
}

# The PATH line to print, with the folder quoted for the shell (B685).
quote_sh() { printf "'%s'" "$(printf '%s' "$1" | sed "s/'/'\\\\''/g")"; }

main() {
  want_ver=''
  if [ "${LEANER_TOOLCHAIN+set}" = "set" ] && [ -n "$LEANER_TOOLCHAIN" ]; then
    trim_ws "$LEANER_TOOLCHAIN"
    if [ "$_trimmed" != "all" ]; then
      if ! parse_version "$LEANER_TOOLCHAIN" '$LEANER_TOOLCHAIN'; then
        fail "$_ver_err"
      fi
      want_ver=$_ver_norm
    fi
  fi

  if [ -n "${LEANER_ARCHIVE:-}" ]; then
    [ -f "$LEANER_ARCHIVE" ] || fail "archive not found: $LEANER_ARCHIVE"
    case $LEANER_ARCHIVE in
      *"$_nl"*) fail "LEANER_ARCHIVE names a file whose path holds a line break; rename or move the file" ;;
    esac
  else
    plat=$(platform)
  fi

  work=''
  lock=''
  trap 'if [ -n "$work" ]; then rm -rf "$work"; fi; if [ -n "$lock" ]; then rmdir "$lock" 2>/dev/null || :; fi' EXIT
  # dash and zsh run the EXIT trap on a signal only through `exit` (B685).
  trap 'exit 130' INT
  trap 'exit 143' TERM
  trap 'exit 129' HUP

  mkdir -p "$home" || fail "cannot create $home"
  # One install at a time: two moved one toolchain into the other (B683).
  if ! mkdir "$home/.install.lock" 2>/dev/null; then
    fail "another installation into $home is running; if none is, remove $home/.install.lock"
  fi
  lock="$home/.install.lock"
  # The archives are downloaded and unpacked inside the installation, on the file system they are moved to, and not
  # in TMPDIR, which is often a small tmpfs that every toolchain at once did not fit in (B686). What an
  # interrupted installation left is removed first: the lock says that no other runs.
  for _stale in "$home"/.install.work.*; do
    if [ -e "$_stale" ] || [ -L "$_stale" ]; then rm -rf "$_stale"; fi
  done
  work=$(mktemp -d "$home/.install.work.XXXXXX") || fail "cannot create a folder in $home"

  if [ -n "${LEANER_ARCHIVE:-}" ]; then
    check_archive_digest "$LEANER_ARCHIVE"
    printf '%s\n' "$LEANER_ARCHIVE" > "$work/archives.list"
  else
    tag=$(release_tag)
    [ -n "$tag" ] || fail "GitHub named no release"
    if [ -n "$want_ver" ]; then
      say "Installing Lean $want_ver only, as LEANER_TOOLCHAIN says; without it, every version of the release."
    fi
    download_release_archives "$tag" "$plat" "$want_ver"
  fi

  idx=0
  best_ver=''
  best_maj=0 best_min=0 best_pat=0 best_suf=''
  : > "$work/staged.list"

  while IFS= read -r arc; do
    [ -n "$arc" ] || continue
    idx=$((idx + 1))
    unpack="$work/unpack/$idx"
    mkdir -p "$unpack"
    # The files are this user's, whoever made the archive, also when root installs (B686).
    tar -xzf "$arc" --no-same-owner -C "$unpack"
    not_link "$unpack/leaner" || fail "the archive's leaner folder is a symbolic link"
    not_link "$unpack/leaner/manifest.json" || fail "the archive's leaner/manifest.json is a symbolic link"
    extract_manifest_version "$unpack/leaner/manifest.json"
    ver=$_ver_norm
    if [ -n "$want_ver" ] && [ "$ver" != "$want_ver" ]; then
      fail "archive $arc contains Lean $ver, expected $want_ver"
    fi
    check_platform "$unpack/leaner/manifest.json" "$arc"
    not_link "$unpack/leaner/bin" && not_link "$unpack/leaner/bin/leaner" &&
      [ -f "$unpack/leaner/bin/leaner" ] && [ -x "$unpack/leaner/bin/leaner" ] ||
      fail "the archive holds no leaner/bin/leaner"
    not_link "$unpack/leaner/share" && not_link "$unpack/leaner/share/leaner" &&
      not_link "$unpack/leaner/share/leaner/leaner-dispatch" &&
      [ -f "$unpack/leaner/share/leaner/leaner-dispatch" ] ||
      fail "the archive holds no leaner/share/leaner/leaner-dispatch"

    printf '%s\t%s\n' "$ver" "$unpack/leaner" >> "$work/staged.list"
    if [ -z "$best_ver" ] || semver_gt "$_ver_maj" "$_ver_min" "$_ver_pat" "$_ver_suf" "$best_maj" "$best_min" "$best_pat" "$best_suf"; then
      best_ver=$ver
      best_maj=$_ver_maj best_min=$_ver_min best_pat=$_ver_pat best_suf=$_ver_suf
    fi
  done < "$work/archives.list"

  [ -n "$best_ver" ] || fail "no valid Leaner toolchain archives to install"

  # Each toolchain must run here before anything in $home changes: one that cannot (a library missing, a damaged
  # archive) replaced a working installation of the same version, and took `current` (B682). Where the system's
  # libraries are known to be missing, none can run, and none that is installed now runs either.
  need=$(missing_libraries)
  if [ -z "$need" ]; then
    while IFS="$_tab" read -r ver src_dir; do
      [ -n "$ver" ] || continue
      if ! _out=$("$src_dir/bin/leaner" version 2>&1); then
        fail "the $ver toolchain does not run on this machine, so nothing was installed:$_nl$_out"
      fi
    done < "$work/staged.list"
  fi

  # A `current` that is not a link is not the installer's, unless it holds a toolchain, as an old installer's did:
  # it was deleted with whatever it held (B684).
  if [ -e "$home/current" ] && [ ! -L "$home/current" ]; then
    if [ -d "$home/current" ] && [ -f "$home/current/manifest.json" ] && [ -x "$home/current/bin/leaner" ]; then
      rm -rf "$home/current"
    else
      fail "$home/current is not a link to a toolchain; move it away and run the installer again"
    fi
  fi
  mkdir -p "$home/toolchains" "$home/bin"
  # What an interrupted installation left (B683).
  for _stale in "$home/toolchains"/.*.partial.* "$home/toolchains"/.*.old.*; do
    if [ -e "$_stale" ] || [ -L "$_stale" ]; then rm -rf "$_stale"; fi
  done
  while IFS="$_tab" read -r ver src_dir; do
    [ -n "$ver" ] || continue
    target="$home/toolchains/$ver"
    partial="$home/toolchains/.${ver}.partial.$$"
    old="$home/toolchains/.${ver}.old.$$"
    mv "$src_dir" "$partial"
    # The installed toolchain is set aside and the new one renamed in, so that a failure or an interruption
    # leaves one of them whole in place: deleting the old one first left it half deleted (B683).
    if [ -e "$target" ] || [ -L "$target" ]; then mv "$target" "$old"; fi
    mv "$partial" "$target"
    if [ -e "$old" ] || [ -L "$old" ]; then
      rm -rf "$old" 2>/dev/null || say "leaner install: could not remove $old; delete it by hand" >&2
    fi
    say "Installed Leaner in $target"
  done < "$work/staged.list"

  # `current` names the newest version installed, which may be one an earlier run installed: installing an
  # older version after a newer one leaves it on the newer one.
  cur_ver=$best_ver
  cur_maj=$best_maj cur_min=$best_min cur_pat=$best_pat cur_suf=$best_suf
  for dir in "$home/toolchains"/*; do
    name=${dir##*/}
    [ -x "$dir/bin/leaner" ] || continue
    parse_version "$name" "$dir" || continue
    [ "$_ver_norm" = "$name" ] || continue
    if semver_gt "$_ver_maj" "$_ver_min" "$_ver_pat" "$_ver_suf" "$cur_maj" "$cur_min" "$cur_pat" "$cur_suf"; then
      cur_ver=$name
      cur_maj=$_ver_maj cur_min=$_ver_min cur_pat=$_ver_pat cur_suf=$_ver_suf
    fi
  done

  ln -sfn "toolchains/$cur_ver" "$home/current"

  new_disp="$home/toolchains/$best_ver/share/leaner/leaner-dispatch"
  if [ -f "$home/bin/leaner" ] && [ ! -L "$home/bin/leaner" ] &&
     [ "$(dispatch_revision "$new_disp")" -lt "$(dispatch_revision "$home/bin/leaner")" ]; then
    say "Kept $home/bin/leaner, which is newer than this release's"
  else
    tmp_disp="$home/bin/.leaner.tmp.$$"
    cp "$new_disp" "$tmp_disp"
    chmod 0755 "$tmp_disp"
    mv -f "$tmp_disp" "$home/bin/leaner"
  fi

  if [ -n "$need" ]; then
    say "Leaner needs system libraries that are missing. Install them with:" "  $need"
  elif _out=$(unset LEANER_HOME; LEANER_TOOLCHAIN="$best_ver" "$home/bin/leaner" version 2>&1); then
    # As a new shell runs it: without LEANER_HOME, which the dispatcher does not need to find its installation
    # (B681).
    say "$_out"
  else
    # An older release's dispatcher finds an installation outside ~/.leaner only through LEANER_HOME.
    LEANER_HOME="$home" LEANER_TOOLCHAIN="$best_ver" "$home/bin/leaner" version
    say "This release's leaner finds $home only through LEANER_HOME; add this line to ~/.profile or ~/.zshrc too:" \
      "  export LEANER_HOME=$(quote_sh "$home")"
  fi
  case ":$PATH:" in
    *":$home/bin:"*) ;;
    *) say "Add Leaner to your PATH, for example in ~/.profile or ~/.zshrc:" "  export PATH=$(quote_sh "$home/bin")\":\$PATH\"" ;;
  esac
}
main
