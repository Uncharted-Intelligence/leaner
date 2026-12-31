#!/usr/bin/env python3
"""Wave 4 regression tests for Lake resident compilation, native C client, multi-prefix broker,
auto-prefix discovery, module-system prefix reuse, deltaSetup, and overlapped emission.

Run unit tests standalone:
    python3 leanker/tests/test_w4_lake_resident.py -v

Run full end-to-end Lake tests against a built toolchain:
    python3 leanker/tests/test_w4_lake_resident.py --lake /path/to/bin/lake
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import socketserver
import subprocess
import sys
import tempfile
import threading
import time
import unittest

sys.dont_write_bytecode = True
REPO_ROOT = Path(__file__).resolve().parents[2]
RESIDENT_DIR = REPO_ROOT / "compiler/src/lake/resident"
sys.path.insert(0, str(RESIDENT_DIR))
sys.path.insert(0, str(Path(__file__).resolve().parent))

import importlib.util

from broker import Pool
from source_build import output_digests


def _load_build_worker():
    spec = importlib.util.spec_from_file_location("build_worker", RESIDENT_DIR / "build-worker.py")
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


class NativeClientAndBrokerUnitTests(unittest.TestCase):
    def setUp(self):
        self._tmp = tempfile.TemporaryDirectory(prefix="w4-lake-unit-")
        self.addCleanup(self._tmp.cleanup)
        self.root = Path(self._tmp.name)

    def _build_client(self) -> Path:
        bw = _load_build_worker()
        client_bin = self.root / "bin" / "client"
        bw.build_client(client_bin, src=RESIDENT_DIR)
        self.assertTrue(client_bin.is_file() and os.access(client_bin, os.X_OK))
        return client_bin

    def test_native_client_roundtrip_escaping_streams_and_fallback(self):
        client = self._build_client()
        # Fake `lean` executable to verify `fresh()` fallback receives exact stripped original argv.
        fake_lean = self.root / "fake_lean"
        fake_lean.write_text(
            f"#!{sys.executable}\n"
            "import json, sys\n"
            "print('FRESH:' + json.dumps(sys.argv[1:]))\n"
        )
        fake_lean.chmod(0o755)

        received = []
        big_stdout = ("{\"severity\":\"information\",\"data\":\"line\"}\n" * 4000).encode()  # >150 KB
        big_stderr = ("stderr-chunk-αβγ\n" * 500).encode()

        class MockBroker(socketserver.UnixStreamServer):
            allow_reuse_address = True

        class Handler(socketserver.StreamRequestHandler):
            def handle(self):
                req = json.loads(self.rfile.readline())
                received.append(req)
                job = req["job"]
                src = job["source"]
                if src.endswith("fallback.lean"):
                    reply = {"fallback": True}
                elif src.endswith("error.lean"):
                    Path(job["stderr"]).write_bytes(b"compile fail\n")
                    reply = {"code": 2, "error": 'broken "quote" \\ line\nend'}
                else:
                    Path(job["stdout"]).write_bytes(big_stdout)
                    Path(job["stderr"]).write_bytes(big_stderr)
                    Path(job["stdout"] + ".used-imports").write_text("1")
                    reply = {"code": 0, "pid": 1234, "child": 5678, "warm": True}
                self.wfile.write((json.dumps(reply) + "\n").encode())

        sock_dir = self.root / "sock"
        sock_dir.mkdir()
        endpoint = str(sock_dir / "worker.sock")
        server = MockBroker(endpoint, Handler)
        t = threading.Thread(target=server.serve_forever, daemon=True)
        t.start()
        self.addCleanup(lambda: (server.shutdown(), server.server_close()))

        # 1. Normal resident dispatch with all flags, deltaSetup, spaces/quotes/UTF-8 in env & paths.
        delta_json = json.dumps({"digest": "deadbeef", "setup": {"name": "Foo"}, "delta": {}})
        env = dict(os.environ, W4_SPECIAL='val with "quotes" \\ and \t tab & café')
        proc = subprocess.run(
            [
                str(client), "--socket", endpoint, str(fake_lean), "trace123", "cfg456",
                "--resident-group", "ModA,ModB", "--resident-prefix",
                "--resident-delta", delta_json,
                "--tstack=16384", "dir with space/Foo.lean",
                "-o", "Foo.olean", "-i", "Foo.ilean", "-c", "Foo.c",
                "--setup", "Foo.setup.json", "--json",
            ],
            cwd=self.root, env=env, capture_output=True, timeout=15,
        )
        self.assertEqual(proc.returncode, 0, proc.stderr)
        self.assertEqual(proc.stdout, big_stdout)
        self.assertEqual(proc.stderr, big_stderr)
        self.assertEqual(len(received), 1)
        req = received[0]
        self.assertEqual(req["group"], "ModA,ModB")
        self.assertIs(req["prefix"], True)
        self.assertEqual(req["stack"], "16384")
        self.assertEqual(req["job"]["source"], "dir with space/Foo.lean")
        self.assertEqual(req["job"]["deltaSetup"]["digest"], "deadbeef")
        self.assertEqual(req["env"]["W4_SPECIAL"], env["W4_SPECIAL"])
        # No leaked per-job tempdirs next to the socket.
        self.assertEqual([p.name for p in sock_dir.iterdir()], ["worker.sock"])

        # 2. Explicit broker fallback must exec fake_lean with ONLY original Lean args.
        proc_fb = subprocess.run(
            [
                str(client), "--socket", endpoint, str(fake_lean), "t", "c",
                "--resident-group", "ModA", "--resident-exact",
                "--resident-delta", delta_json,
                "fallback.lean", "--setup", "fallback.setup.json", "--json",
            ],
            cwd=self.root, capture_output=True, text=True, timeout=15,
        )
        self.assertEqual(proc_fb.returncode, 0, proc_fb.stderr)
        self.assertEqual(
            proc_fb.stdout.strip(),
            'FRESH:["fallback.lean", "--setup", "fallback.setup.json", "--json"]',
        )
        self.assertEqual([p.name for p in sock_dir.iterdir()], ["worker.sock"])

        # 3. Error + non-zero exit code + JSON-escaped error string.
        proc_err = subprocess.run(
            [
                str(client), "--socket", endpoint, str(fake_lean), "t", "c",
                "error.lean", "--setup", "error.setup.json", "--json",
            ],
            cwd=self.root, capture_output=True, text=True, timeout=15,
        )
        self.assertEqual(proc_err.returncode, 2)
        self.assertIn("compile fail", proc_err.stderr)
        self.assertIn('broken "quote" \\ line\nend', proc_err.stderr)

        # 4. Unreachable socket falls back cleanly to fake_lean.
        proc_nosock = subprocess.run(
            [
                str(client), "--socket", str(sock_dir / "missing.sock"), str(fake_lean), "t", "c",
                "--resident-group", "ModA", "--resident-prefix",
                "nosock.lean", "--setup", "nosock.setup.json", "--json",
            ],
            cwd=self.root, capture_output=True, text=True, timeout=15,
        )
        self.assertEqual(proc_nosock.returncode, 0)
        self.assertEqual(
            proc_nosock.stdout.strip(),
            'FRESH:["nosock.lean", "--setup", "nosock.setup.json", "--json"]',
        )

    def test_broker_multi_prefix_lru_and_zero_contention_reap(self):
        reap_log = self.root / "reaps.log"
        worker = self.root / "mock-worker"
        worker.write_text(
            f"#!{sys.executable}\n"
            "import json, os, sys, time\n"
            f"reap_log = {str(reap_log)!r}\n"
            "group = sys.argv[-1]\n"
            "for line in sys.stdin:\n"
            "    job = json.loads(line)\n"
            "    if 'reap' in job:\n"
            "        with open(reap_log, 'a') as f: f.write('reap\\n')\n"
            "        pid, status = os.waitpid(job['reap'], os.WNOHANG)\n"
            "        if pid == 0:\n"
            "            print(json.dumps({'running': True}), flush=True)\n"
            "        else:\n"
            "            print(json.dumps({'code': 0, 'pid': os.getpid(), 'child': pid, 'group': group}), flush=True)\n"
            "        continue\n"
            "    pid = os.fork()\n"
            "    if pid == 0:\n"
            "        if job['source'] == 'slow': time.sleep(0.15)\n"
            "        os._exit(0)\n"
            "    print(json.dumps({'started': pid}), flush=True)\n"
        )
        worker.chmod(0o755)
        pool = Pool(worker, sys.executable, "DefaultGroup", 4, None, prefix=True, max_groups=2)
        self.addCleanup(pool.close)
        self.addCleanup(pool.interrupt)

        def req(src, group):
            return {
                "env": dict(os.environ, LEAN_NUM_THREADS="1"),
                "lean": sys.executable,
                "trace": f"trace-{group}",
                "config": "cfg",
                "cwd": str(self.root),
                "group": group,
                "prefix": True,
                "job": {"source": src, "stdout": str(self.root / f"{src}.out")},
            }

        # GroupA and GroupB stay warm simultaneously on two distinct parent PIDs.
        r_a1 = pool.compile(req("slow", "GroupA"))
        r_b1 = pool.compile(req("fastB1", "GroupB"))
        r_a2 = pool.compile(req("fastA2", "GroupA"))
        r_b2 = pool.compile(req("fastB2", "GroupB"))
        self.assertEqual(r_a1["pid"], r_a2["pid"])
        self.assertEqual(r_b1["pid"], r_b2["pid"])
        self.assertNotEqual(r_a1["pid"], r_b1["pid"])
        # Zero-contention reap: on event-driven kernels (macOS kqueue / Linux pidfd), each of the
        # 4 compiles should need at most 1 reap RPC (even `slow` sleeping 150ms!).
        if hasattr(os, "pidfd_open") or hasattr(__import__("select"), "kqueue"):
            reap_count = len(reap_log.read_text().splitlines())
            self.assertLessEqual(reap_count, 4, f"expected <=4 reap RPCs, got {reap_count}")

        # GroupB was used most recently; GroupC must evict LRU GroupA, keeping GroupB warm!
        r_c = pool.compile(req("fastC", "GroupC"))
        r_b3 = pool.compile(req("fastB3", "GroupB"))
        self.assertEqual(r_b3["pid"], r_b1["pid"], "LRU evicted recently-used GroupB instead of GroupA")
        self.assertNotEqual(r_c["pid"], r_b1["pid"])

    def test_broker_default_child_threads_cap(self):
        captured_threads = []
        worker = self.root / "threads-worker"
        worker.write_text(
            f"#!{sys.executable}\n"
            "import json, os, sys\n"
            "for line in sys.stdin:\n"
            "    job = json.loads(line)\n"
            "    print(json.dumps({'code': 0, 'pid': os.getpid(), 'threads': job.get('threads')}), flush=True)\n"
        )
        worker.chmod(0o755)
        pool = Pool(worker, sys.executable, "Std", 4, None)
        self.addCleanup(pool.close)

        env_no_threads = {k: v for k, v in os.environ.items() if k != "LEAN_NUM_THREADS"}
        r_uncapped_env = pool.compile({
            "env": env_no_threads, "lean": sys.executable, "trace": "t", "config": "c",
            "cwd": str(self.root), "job": {"source": "a"},
        })
        cores = os.cpu_count() or 2
        if cores > 2:
            expected_cap = max(2, cores // 4)
            if expected_cap < cores:
                self.assertEqual(r_uncapped_env["threads"], expected_cap)

        # Explicit LEAN_NUM_THREADS in env must never be overridden.
        env_explicit = dict(env_no_threads, LEAN_NUM_THREADS="1")
        r_explicit = pool.compile({
            "env": env_explicit, "lean": sys.executable, "trace": "t", "config": "c",
            "cwd": str(self.root), "job": {"source": "b"},
        })
        self.assertIsNone(r_explicit["threads"])


def _run_lake(lake: Path, project: Path, env: dict, *args: str) -> str:
    proc = subprocess.run(
        [str(lake), *args], cwd=project, env=env,
        stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, timeout=180,
    )
    if proc.returncode:
        raise RuntimeError(f"lake {args} failed ({proc.returncode}):\n{proc.stdout}")
    return proc.stdout


def exercise_auto_and_multi_prefix(lake: Path):
    with tempfile.TemporaryDirectory(prefix="w4-auto-prefix-") as tmp:
        project = Path(tmp)
        (project / "Demo").mkdir()
        (project / "lakefile.toml").write_text('name = "w4auto"\n[[lean_lib]]\nname = "Demo"\n')
        (project / "Demo" / "Alpha.lean").write_text("import Std\ndef alpha : Nat := 10\n")
        (project / "Demo" / "Beta.lean").write_text("import Std\ndef beta : Nat := 20\n")
        for i in range(3):
            (project / "Demo" / f"UseAlpha{i}.lean").write_text(
                f"import Demo.Alpha\ndef ua{i} : Nat := alpha + {i}\n"
            )
            (project / "Demo" / f"UseBeta{i}.lean").write_text(
                f"import Demo.Beta\ndef ub{i} : Nat := beta + {i}\n"
            )
        (project / "Demo.lean").write_text(
            "".join(f"import Demo.UseAlpha{i}\nimport Demo.UseBeta{i}\n" for i in range(3))
            + "theorem checkSum : ua0 + ua1 + ua2 + ub0 + ub1 + ub2 = 96 := by decide\n"
        )
        trace = project / "trace.jsonl"
        env = dict(os.environ, LEANKER_TRACE=str(trace), LEAN_NUM_THREADS="2", LAKE_ARTIFACT_CACHE="false")

        shutil.rmtree(project / ".lake", ignore_errors=True)
        _run_lake(lake, project, env, "--fresh", "--no-ansi", "build", "+Demo")
        fresh_digests = output_digests(project / ".lake/build")

        # Plain `lake build` (NO --warm-prefix!): auto-prefix should discover Demo.Alpha & Demo.Beta!
        shutil.rmtree(project / ".lake", ignore_errors=True)
        trace.unlink(missing_ok=True)
        _run_lake(lake, project, env, "--workers", "2", "--no-ansi", "build", "+Demo")
        auto_digests = output_digests(project / ".lake/build")
        if fresh_digests != auto_digests:
            raise RuntimeError("auto-prefix artifacts differ from --fresh")
        events = [json.loads(l) for l in trace.read_text().splitlines()] if trace.exists() else []
        warm_groups = {e.get("group") for e in events if e.get("warm") and e.get("code") == 0}
        if not {"Demo.Alpha", "Demo.Beta"}.issubset(warm_groups):
            raise RuntimeError(f"expected auto-prefix groups Demo.Alpha & Demo.Beta, got {events}")


def exercise_multi_module_and_module_system_prefix(lake: Path):
    with tempfile.TemporaryDirectory(prefix="w4-mod-prefix-") as tmp:
        project = Path(tmp)
        (project / "Mod").mkdir()
        (project / "lakefile.toml").write_text('name = "w4mod"\n[[lean_lib]]\nname = "Mod"\n')
        (project / "Mod" / "A.lean").write_text("module\n@[expose] public def aVal : Nat := 3\n")
        (project / "Mod" / "B.lean").write_text("module\n@[expose] public def bVal : Nat := 4\n")
        (project / "Mod" / "Mid.lean").write_text("module\npublic import Mod.A\n@[expose] public def midVal : Nat := aVal + 1\n")
        (project / "Mod" / "U1.lean").write_text(
            "module\npublic import Mod.A\npublic import Mod.B\n@[expose] public def u1 : Nat := aVal + bVal\n"
        )
        (project / "Mod" / "U2.lean").write_text(
            "module\npublic import Mod.A\npublic import Mod.B\n@[expose] public def u2 : Nat := aVal * bVal\n"
        )
        (project / "Mod" / "ViaMid.lean").write_text(
            "module\npublic import Mod.Mid\npublic import Mod.B\n@[expose] public def vm : Nat := midVal + bVal\n"
        )
        (project / "Mod.lean").write_text(
            "module\npublic import Mod.U1\npublic import Mod.U2\npublic import Mod.ViaMid\n"
            "public theorem modCheck : u1 + u2 + vm = 27 := by decide\n"
        )
        trace = project / "trace.jsonl"
        env = dict(os.environ, LEANKER_TRACE=str(trace), LEAN_NUM_THREADS="2", LAKE_ARTIFACT_CACHE="false")

        shutil.rmtree(project / ".lake", ignore_errors=True)
        _run_lake(lake, project, env, "--fresh", "--no-ansi", "build", "+Mod")
        fresh_digests = output_digests(project / ".lake/build")

        # 1. Single-module `module`-system prefix (including transitive public chain ViaMid!).
        shutil.rmtree(project / ".lake", ignore_errors=True)
        trace.unlink(missing_ok=True)
        _run_lake(lake, project, env, "--warm-prefix", "Mod.A", "--workers", "2", "--no-ansi", "build", "+Mod")
        mod_digests = output_digests(project / ".lake/build")
        if fresh_digests != mod_digests:
            raise RuntimeError("module-system single prefix artifacts differ from --fresh")
        events = [json.loads(l) for l in trace.read_text().splitlines()] if trace.exists() else []
        warm_stems = {Path(e["source"]).stem for e in events if e.get("warm") and e.get("code") == 0}
        if not {"Mid", "U1", "U2", "ViaMid"}.issubset(warm_stems):
            raise RuntimeError(f"expected module-system prefix reuse on Mid/U1/U2/ViaMid, got {events}")

        # 2. Multi-module prefix (`--warm-prefix Mod.A,Mod.B`).
        shutil.rmtree(project / ".lake", ignore_errors=True)
        trace.unlink(missing_ok=True)
        _run_lake(lake, project, env, "--warm-prefix", "Mod.A,Mod.B", "--workers", "2", "--no-ansi", "build", "+Mod")
        multi_digests = output_digests(project / ".lake/build")
        if fresh_digests != multi_digests:
            raise RuntimeError("multi-module prefix artifacts differ from --fresh")
        events2 = [json.loads(l) for l in trace.read_text().splitlines()] if trace.exists() else []
        warm_stems2 = {Path(e["source"]).stem for e in events2 if e.get("warm") and e.get("code") == 0}
        if warm_stems2 != {"U1", "U2"} or len({e["pid"] for e in events2 if e.get("warm")}) != 1:
            raise RuntimeError(f"expected multi-module prefix reuse on U1/U2 with 1 parent, got {events2}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lake", type=Path, help="installed Lake executable for full E2E checks")
    args, remaining = parser.parse_known_args()
    suite = unittest.defaultTestLoader.loadTestsFromTestCase(NativeClientAndBrokerUnitTests)
    result = unittest.TextTestRunner(verbosity=2).run(suite)
    if not result.wasSuccessful():
        sys.exit(1)
    if args.lake:
        lake = args.lake.resolve(strict=True)
        exercise_auto_and_multi_prefix(lake)
        exercise_multi_module_and_module_system_prefix(lake)
        print("Wave 4 E2E checks (auto-prefix, multi-prefix, multi-module prefix, module-system prefix) PASSED.")


if __name__ == "__main__":
    main()
