"""Check that Lake compiles a module that another one imports before modules nothing imports.

With one thread, the leaves requested first start compiling while Lake still reads `Top`. Once it
knows that `Top` waits for `Base`, it compiles `Base` before the leaves still waiting, where it used
to compile them all first. How many leaves come before `Base` depends on timing: between 2 and 8 of
the 12 over 35 runs on a busy 128-thread machine, against all 12 in 12 runs with stock Lake, so the
check is that some leaf comes after it."""
import argparse
import os
from pathlib import Path
import re
import subprocess
import tempfile


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", type=Path, required=True)
    lake = parser.parse_args().lake.resolve(strict=True)
    with tempfile.TemporaryDirectory(prefix="lake-order-") as tmp:
        project = Path(tmp)
        (project / "Example").mkdir()
        (project / "lakefile.toml").write_text('name = "fixture"\n[[lean_lib]]\nname = "Example"\n')
        leaves = [f"Leaf{i}" for i in range(12)]
        for name in leaves:
            (project / "Example" / f"{name}.lean").write_text(f"def {name.lower()} : Nat := 1\n")
        (project / "Example" / "Base.lean").write_text("def base : Nat := 2\n")
        (project / "Example" / "Top.lean").write_text("import Example.Base\ndef top : Nat := base\n")
        targets = [f"+Example.{name}" for name in leaves] + ["+Example.Top"]
        env = dict(os.environ, LEAN_NUM_THREADS="1", LAKE_ARTIFACT_CACHE="false")
        proc = subprocess.run([lake, "--fresh", "--no-ansi", "build", *targets], cwd=project, env=env,
                              stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, timeout=300)
        if proc.returncode:
            raise RuntimeError(proc.stdout)
        built = re.findall(r"Built Example\.(\w+)", proc.stdout)
        if sorted(built) != sorted(leaves + ["Base", "Top"]) or built.index("Base") >= len(leaves):
            raise RuntimeError(f"expected Base before the last leaf, got {built}\n{proc.stdout}")
        print(f"Compiled in the order {built}.")


if __name__ == "__main__":
    main()
