#!/usr/bin/env python3
"""Build the native resident Lake library and module interfaces for an existing Leaner SDK."""
import argparse
import filecmp
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile


def extract_objects(archive, scratch):
    # BSD ar embeds long names in the member; GNU ar stores them in a table.
    # Several Lake modules share the same basename, so keep every member distinct.
    members = []
    names = b""
    with archive.open("rb") as ar:
        if ar.read(8) != b"!<arch>\n":
            raise ValueError(f"expected a regular ar archive at {archive}")
        while header := ar.read(60):
            if len(header) != 60 or header[-2:] != b"`\n":
                raise ValueError(f"invalid ar header in {archive}")
            name = header[:16].strip()
            size = int(header[48:58])
            data = ar.read(size)
            if len(data) != size:
                raise ValueError("truncated ar member")
            if size % 2:
                ar.read(1)
            if name == b"//":
                names = data
                continue
            if name.startswith(b"#1/"):
                length = int(name[3:])
                name, data = data[:length].rstrip(b"\0"), data[length:]
            elif name.startswith(b"/") and name[1:].isdigit():
                begin = int(name[1:])
                end = names.index(b"/\n", begin)
                name = names[begin:end]
            name = Path(os.fsdecode(name.rstrip(b"/"))).name
            if name.endswith((".o", ".o.export")):
                path = scratch / f"{len(members):04d}" / name
                path.parent.mkdir(parents=True)
                path.write_bytes(data)
                members.append(path)
    return members


MODULES = (
    "Lake/Build/Trace",
    "Lake/Build/Job/Basic",
    "Lake/Build/Job/Monad",
    "Lake/Build/Actions",
    "Lake/Build/Module",
    "Lake/CLI/Help",
    "Lake/CLI/Main",
)


def detect_stage_version(stage):
    out = subprocess.check_output([stage / "bin/lean", "--version"], text=True, timeout=30)
    m = re.search(r"Lean\s*\(version\s+([^,\s)]+)", out)
    if not m:
        return None
    ver = m.group(1).strip()
    return ver if ver.startswith("v") else "v" + ver


def resolve_lake_source(stage, explicit_source=None):
    if explicit_source is not None:
        return explicit_source.resolve()
    stage_lake = stage / "src/lean/lake"
    if (stage_lake / "Lake/Build/Module.lean").is_file():
        return stage_lake.resolve()
    repo_root = Path(__file__).resolve().parents[1]
    ver = detect_stage_version(stage)
    if ver:
        ver_lake = repo_root / "build/versions" / ver / "src/lake"
        if (ver_lake / "Lake/Build/Module.lean").is_file():
            return ver_lake.resolve()
        manifest_path = repo_root / "patches/manifest.json"
        if manifest_path.is_file():
            base_ver = json.loads(manifest_path.read_text(encoding="utf-8")).get("base_upstream_version")
            if ver == base_ver and (repo_root / "compiler/src/lake/Lake/Build/Module.lean").is_file():
                return (repo_root / "compiler/src/lake").resolve()
    raise SystemExit(
        f"missing matching Lake sources for {ver or 'unknown Lean version'}: "
        f"expected {stage_lake} or {repo_root / 'build/versions' / (ver or '<ver>') / 'src/lake'}"
    )


def replace_object(members, module, replacement, nm, mac):
    name = Path(module).name
    symbol = f"initialize_{module.replace('/', '_')}"
    matches = []
    for member in members:
        if member.name not in (name + ".o", name + ".o.export"):
            continue
        symbols = subprocess.check_output(
            [nm, *(["-gU"] if mac else ["-g", "--defined-only"]), member], text=True)
        if any(line.split()[-1].lstrip("_") == symbol for line in symbols.splitlines() if line.split()):
            matches.append(member)
    if len(matches) != 1:
        raise ValueError(f"expected one object defining {symbol}, found {len(matches)}")
    shutil.copyfile(replacement, matches[0])


def write_archive(members, target, scratch):
    archive = scratch / (target.name + ".new")
    # Quick append retains repeated basenames from different Lean modules.
    subprocess.run([os.getenv("AR", "ar"), "qcs", archive, *members], check=True)
    archive.replace(target)


def build(stage, output, interfaces=None, explicit_source=None):
    source = resolve_lake_source(stage, explicit_source)
    lib = stage / "lib/lean"
    mac = sys.platform == "darwin"
    cc = os.getenv("CC", "cc")
    cxx = os.getenv("CXX", "c++")
    nm = os.getenv("NM", "nm")
    env = dict(os.environ, LEAN_SYSROOT=str(stage))
    env.pop("LEAN_PATH", None)
    output.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=output.parent) as tmp:
        scratch = Path(tmp)
        # The SDK's shared Lake uses the export archives. They can be hardlinks
        # to the regular ones on Unix or distinct builds on another toolchain.
        def export_archive(name):
            exported = lib / f"lib{name}.a.export"
            return exported if exported.is_file() else lib / f"lib{name}.a"

        members = extract_objects(export_archive("Lake"), scratch)
        # Compile Module against the updated Actions/Job/Trace interfaces while all
        # other imports come from this exact SDK. Lean selects one root per namespace.
        overlay = scratch / "olean"
        for directory in ("Lake", "Lake/Build", "Lake/Build/Job", "Lake/CLI"):
            target = overlay / directory
            target.mkdir(parents=True)
            replaced = {Path(module).name for module in MODULES if str(Path(module).parent) == directory}
            for entry in (lib / directory).iterdir():
                if directory == "Lake" and entry.name in ("Build", "CLI"):
                    continue
                if directory == "Lake/Build" and entry.name == "Job":
                    continue
                if entry.name.split(".")[0] in replaced and "." in entry.name:
                    continue
                (target / entry.name).symlink_to(entry, target_is_directory=entry.is_dir())
        for module in MODULES:
            slug = module.replace("/", "_")
            cfile = scratch / f"{slug}.c"
            ofile = scratch / f"{slug}.o"
            subprocess.run([stage / "bin/lean", "-j2", "-Dcompiler.postponeCompile=false",
                            f"--root={source}", "-o", overlay / f"{module}.olean",
                            "-i", overlay / f"{module}.ilean", "-c", cfile, source / f"{module}.lean"],
                           check=True, env=dict(env, LEAN_PATH=str(overlay)))
            subprocess.run([cc, "-O3", "-fPIC", "-DNDEBUG", "-DLEAN_EXPORTING", "-I",
                            stage / "include", "-c", cfile, "-o", ofile], check=True)
            replace_object(members, module, ofile, nm, mac)
        flags = (["-dynamiclib", f"-Wl,-install_name,@rpath/{output.name}"] if mac
                 else ["-shared", f"-Wl,-soname,{output.name}"])
        result = scratch / output.name
        extra_archives = []
        for name in ("LeanExport",):
            exported = lib / f"lib{name}.a.export"
            regular = lib / f"lib{name}.a"
            if exported.is_file():
                extra_archives.append(exported)
            elif regular.is_file():
                extra_archives.append(regular)
        subprocess.run([cxx, *flags, *members, "-Wl,-rpath,@loader_path" if mac else "-Wl,-rpath,$ORIGIN", f"-L{lib}",
                        *extra_archives, "-lleanshared", "-lleanshared_2", "-lleanshared_1",
                        "-lInit_shared", "-o", result], check=True)
        if interfaces:
            interfaces.mkdir(parents=True, exist_ok=True)
            exported = export_archive("Lake")
            write_archive(members, interfaces / exported.name, scratch)
            regular = lib / "libLake.a"
            if regular != exported:
                if filecmp.cmp(regular, exported, shallow=False):
                    target = interfaces / regular.name
                    target.unlink(missing_ok=True)
                    shutil.copy2(interfaces / exported.name, target)
                else:
                    regular_members = extract_objects(regular, scratch / "regular")
                    for module in MODULES:
                        replace_object(regular_members, module, scratch / (module.replace("/", "_") + ".o"), nm, mac)
                    write_archive(regular_members, interfaces / regular.name, scratch)
            for module in MODULES:
                prefix = overlay / module
                for artifact in prefix.parent.glob(prefix.name + ".*"):
                    if artifact.is_symlink():
                        continue
                    target = interfaces / artifact.relative_to(overlay)
                    target.parent.mkdir(parents=True, exist_ok=True)
                    target.unlink(missing_ok=True)
                    shutil.copy2(artifact, target)
        result.replace(output)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--stage", type=Path, required=True)
    parser.add_argument("--output", type=Path, required=True)
    parser.add_argument("--interfaces", type=Path, help="also install updated interfaces under this lib/lean root")
    parser.add_argument("--source", type=Path, help="override matching Lake source directory")
    options = parser.parse_args()
    build(options.stage.resolve(), options.output.resolve(), options.interfaces, options.source)
