"""Compare complete module setup files and compiled output through ordinary Lake builds."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import tempfile


def setup_project(project):
    sources = {
        "Base": "module\npublic def base : Nat := 1\n",
        "Common": "module\npublic import Base\npublic def shared : Nat := base\n",
        "Alpha": "import Common\ndef left : Nat := shared\n",
        "Middle": "import Common\ndef middle : Nat := shared\n",
        "Zulu": "import Base\ndef right : Nat := base\n",
        "First": "import Common\ndef first : Nat := shared\n",
        "Second": "import Common\nimport Alpha\nimport Zulu\ndef second := left + right\n",
        "Third": "import Common\nimport Middle\nimport Base\ndef third := middle + base\n",
        "ModUser": "module\npublic import Common\npublic def modular : Nat := shared\n",
        "Main": "import First\nimport Second\nimport Third\nimport ModUser\n#check second\n",
    }
    for name, source in sources.items():
        (project / f"{name}.lean").write_text(source)
    config = 'name = "setupFixture"\n' + ''.join(f'[[lean_lib]]\nname = "{n}"\n' for n in sources)
    (project / "lakefile.toml").write_text(config)


def snapshot(project):
    build = project / ".lake/build"
    suffixes = (".setup.json", ".olean", ".olean.private", ".olean.server", ".ilean", ".ir", ".ir.sig", ".c")
    result = {}
    for path in build.rglob("*"):
        if path.is_file() and path.name.endswith(suffixes):
            key = path.relative_to(build).as_posix()
            data = path.read_bytes()
            result[key] = hashlib.sha256(data).hexdigest()
            if path.name.endswith(".setup.json"):
                canonical = json.dumps(json.loads(data), sort_keys=True, separators=(",", ":"))
                result[key + "#canonical"] = hashlib.sha256(canonical.encode()).hexdigest()
    return result


def exercise(project, command, extra_env=None):
    shutil.rmtree(project / ".lake/build", ignore_errors=True)
    base = project / "Base.lean"
    env = dict(os.environ, LAKE_ARTIFACT_CACHE="false", LEAN_NUM_THREADS="2", **(extra_env or {}))
    states = []
    for n in (1, 2):
        base.write_text(f"module\npublic def base : Nat := {n}\n")
        result = subprocess.run([*command, "--no-ansi", "build", "+Main"], cwd=project, env=env,
                                capture_output=True, text=True, timeout=120)
        if result.returncode:
            raise RuntimeError(result.stdout + result.stderr)
        states.append(snapshot(project))
    if (not any(n.endswith(".setup.json") for n in states[0])
            or not any(states[0][n] != states[1][n] for n in states[0] if "Base." in n)):
        raise RuntimeError("did not observe the expected setup files and changed dependency")
    return states

def exercise_providers(project, command, *, warm=False):
    """Check both equivalent and conflicting providers in the selected root and a suffix."""
    configs = ['name = "duplicates"']
    for name in ("depA", "depB"):
        package = project / name
        package.mkdir(exist_ok=True)
        (package / "lakefile.toml").write_text(
            f'name = "{name}"\nbootstrap = true\n[[lean_lib]]\nname = "Dupe"\n')
        configs.append(f'[[require]]\nname = "{name}"\npath = "{name}"')
        (package / "Dupe.lean").write_text("def duplicateValue : Nat := 1\n")
    sources = {"Common": "def ordinaryValue : Nat := 1\n",
               "CommonDupe": "import Dupe\ndef rootValue := duplicateValue\n",
               "Suffix": "import Dupe\ndef suffixValue := duplicateValue\n",
               "ViaRoot": "import CommonDupe\n#check rootValue\n",
               "ViaSuffix": "import Common\nimport Suffix\n#check suffixValue\n"}
    for name, source in sources.items():
        (project / (name + ".lean")).write_text(source)
        configs.append(f'[[lean_lib]]\nname = "{name}"')
    (project / "lakefile.toml").write_text("\n".join(configs) + "\n")
    env = dict(os.environ, LAKE_ARTIFACT_CACHE="false", LEAN_NUM_THREADS="1")
    for build in (project / ".lake/build", project / "depA/.lake/build", project / "depB/.lake/build"):
        shutil.rmtree(build, ignore_errors=True)
    states = []
    for conflict in (False, True):
        if conflict:
            (project / "depB/Dupe.lean").write_text("def duplicateValue : Bool := true\n")
        for group, target in (("CommonDupe", "ViaRoot"), ("Common", "ViaSuffix")):
            args = [*command, "--warm-prefix", group] if warm else command
            result = subprocess.run([*args, "--no-ansi", "build", "+" + target], cwd=project,
                                    env=env, capture_output=True, text=True, timeout=60)
            if conflict:
                if result.returncode == 0 or "could not disambiguate the module `Dupe`" not in result.stdout + result.stderr:
                    raise RuntimeError(result.stdout + result.stderr)
            elif result.returncode:
                raise RuntimeError(result.stdout + result.stderr)
            else:
                states.append(snapshot(project))
    return states


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", required=True, type=Path)
    parser.add_argument("--reference-lake", type=Path,
                        help="Lean's own Lake of the same version, run with this toolchain's lean, for an independent "
                             "comparison of setup files and outputs")
    args = parser.parse_args()
    with tempfile.TemporaryDirectory(prefix="leanker-lake-setup-") as path:
        project = Path(path)
        setup_project(project)
        # The reference Lake runs this toolchain's `lean` (Lake's own LAKE_OVERRIDE_LEAN), so that only the Lakes
        # differ: Lean's `lean` maps `.olean` data at other addresses than Leaner's, so its files never match.
        sysroot = args.lake.resolve().parent.parent
        reference_env = {"LAKE_OVERRIDE_LEAN": "true", "LEAN_SYSROOT": str(sysroot)}
        stock = (exercise(project, [args.reference_lake.resolve(strict=True)], reference_env)
                 if args.reference_lake else [])
        baseline = exercise(project, [args.lake.resolve(), "--fresh"])
        shared = exercise(project, [args.lake.resolve(), "--warm-prefix", "Common", "--workers", "2"])
        for index, (a, b) in enumerate(zip(stock, shared)):
            changed = [name for name in a.keys() | b.keys()
                       if not name.endswith(".setup.json") and a.get(name) != b.get(name)]
            if changed:
                raise RuntimeError(f"SDK module setup or outputs differ at stage {index}: {changed}")
        for index, (a, b) in enumerate(zip(baseline, shared)):
            changed = [name for name in a.keys() | b.keys() if a.get(name) != b.get(name)]
            if changed:
                raise RuntimeError(f"stage {index} differs in {changed}")
        providers = project / "providers"
        providers.mkdir()
        if (exercise_providers(providers, [args.lake.resolve(), "--fresh"])
                != exercise_providers(providers, [args.lake.resolve()], warm=True)):
            raise RuntimeError("equivalent providers selected different source or artifact indexes")
        print("Matched equivalent-provider artifacts and conflicting-provider errors for common and suffix imports.")
        print(f"Matched {sum(not k.endswith('#canonical') for k in shared[0])} files before and after a transitive dependency edit.")
