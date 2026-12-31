#!/usr/bin/env python3
"""Install a private native Lake SDK from an existing, matching Leaner build."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import runpy
import shutil
import subprocess
import sys
import tempfile


def digest(path):
    sha = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            sha.update(chunk)
    return sha.hexdigest()


def stamp(stat):
    return [stat.st_dev, stat.st_ino, stat.st_size, stat.st_mtime_ns, stat.st_ctime_ns]


def copy_sdk(stage, target):
    # Use independent directories and inodes even on a filesystem without clones.
    # The native executables discover their SDK relative to their own location.
    target.mkdir()
    for name in ("bin", "include", "lib", "libexec", "share", "src"):
        origin = stage / name
        if not origin.exists():
            continue
        if name == "src" and origin.is_symlink():
            (target / name).symlink_to(origin.resolve(), target_is_directory=True)
            continue
        clone = ["cp", "-cRp"] if sys.platform == "darwin" else ["cp", "-a", "--reflink=auto"]
        # Resolve directory aliases on the outermost level before cloning.
        result = subprocess.run([*clone, origin.resolve(), target / name], stderr=subprocess.PIPE)
        if result.returncode:
            if (target / name).exists():
                shutil.rmtree(target / name)
            shutil.copytree(origin, target / name, symlinks=True)
    for relative in ("bin", "bin/lake", "lib", "lib/lean", "libexec/leaner", "libexec/leaner/lake"):
        if (target / relative).is_symlink():
            raise ValueError(f"cannot privately replace symlinked SDK path {relative}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--stage", type=Path, required=True)
    parser.add_argument("--worker", type=Path, help="already built matching source worker")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    stage = args.stage.resolve()
    out = args.output.resolve()
    if out.exists() or stage == out or stage in out.parents:
        parser.error("--output must be a new directory outside --stage")
    source = Path(__file__).resolve().parent
    resident = source.parent / "compiler/src/lake/resident"
    extension = ".dylib" if sys.platform == "darwin" else ".so"
    library = Path("lib/lean") / ("libLake_shared" + extension)
    installed_helpers = Path("libexec/leaner/lake")
    runtime = [Path("bin/lean"), Path("bin/leanir"), Path("bin/lake"), library,
               Path("lib/lean") / ("libInit_shared" + extension)]
    runtime.extend(path.relative_to(stage) for path in sorted((stage / "lib/lean").glob("libleanshared*" + extension)))
    original = {path: (stamp((stage / path).stat()), digest(stage / path)) for path in runtime}
    out.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=out.parent, prefix=".lake-sdk-") as tmp:
        scratch = Path(tmp)
        package = scratch / "sdk"
        copy_sdk(stage, package)
        helpers = package / installed_helpers
        helpers.mkdir(parents=True, exist_ok=True)
        (helpers / "broker.py").unlink(missing_ok=True)
        shutil.copy2(resident / "broker.py", helpers / "broker.py")
        for obsolete in ("leanker", "leanker-worker"):
            (package / "bin" / obsolete).unlink(missing_ok=True)
        worker = helpers / "worker"
        client = helpers / "client"
        worker_mod = runpy.run_path(str(resident / "build-worker.py"))
        verify = worker_mod["verify_worker"]
        build_client = worker_mod["build_client"]
        if args.worker:
            worker.unlink(missing_ok=True)
            shutil.copy2(args.worker, worker)
            sibling_client = args.worker.resolve().parent / "client"
            if sibling_client.is_file() and os.access(sibling_client, os.X_OK):
                client.unlink(missing_ok=True)
                shutil.copy2(sibling_client, client)
            else:
                build_client(client, src=resident)
        else:
            subprocess.run([sys.executable, resident / "build-worker.py", "--stage", stage,
                            "--output", worker], check=True)
        verify(package, worker, built_here=args.worker is None)

        target = package / library
        # The private installer updates the stage to the current checkout, including
        # interfaces and static archives used by downstream Lake extensions.
        subprocess.run([sys.executable, source / "build-overlay.py", "--stage", stage,
                        "--output", target, "--interfaces", package / "lib/lean"], check=True)

        env = dict(os.environ)
        for key in ("LEAN_SYSROOT", "LEAN_PATH", "LD_LIBRARY_PATH", "DYLD_LIBRARY_PATH", "LAKE"):
            env.pop(key, None)
        help_text = subprocess.check_output([package / "bin/lake", "help", "build"], env=env,
                                            cwd=scratch, stderr=subprocess.STDOUT)
        if b"--warm-prefix" not in help_text:
            parser.error("native lake did not load the installed resident build interface")
        for path, (original_stamp, original_digest) in original.items():
            if stamp((stage / path).stat()) != original_stamp and digest(stage / path) != original_digest:
                parser.error(f"{path} changed while packaging")
        record = {"runtime": {str(path): {"stamp": stamp((package / path).stat()),
                                          "sha256": digest(package / path)} for path in runtime}}
        manifest = helpers / "toolchain.json"
        manifest.unlink(missing_ok=True)
        manifest.write_text(json.dumps(record, indent=2) + "\n")
        package.rename(out)
    print(out / "bin/lake")


if __name__ == "__main__":
    main()
