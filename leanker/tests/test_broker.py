"""Regression tests for the source builder's dispatch and recovery semantics."""
import os
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import sys
import tempfile
import time
import unittest

sys.dont_write_bytecode = True
sys.path.insert(0, str(Path(__file__).resolve().parents[2] / "compiler/src/lake/resident"))
from broker import Pool


class DispatchTest(unittest.TestCase):
    def setUp(self):
        scratch = tempfile.TemporaryDirectory()
        self.addCleanup(scratch.cleanup)
        self.root = Path(scratch.name)
        worker = self.root / "worker"
        worker.write_text(
            f"#!{sys.executable}\n"
            "import json, os, sys\n"
            "for line in sys.stdin:\n"
            "    job = json.loads(line)\n"
            "    with open('calls', 'a') as handle: handle.write(job['source'] + '\\n')\n"
            "    if job['source'] == 'crash': os._exit(12)\n"
            "    print(json.dumps({'code': 0, 'pid': os.getpid()}), flush=True)\n"
        )
        worker.chmod(0o755)
        self.pool = Pool(worker, sys.executable, "Std", 1, None)
        self.addCleanup(self.pool.close)

    def request(self, source, trace="abc"):
        return {"env": dict(os.environ), "lean": sys.executable, "trace": trace,
                "config": "one", "cwd": str(self.root), "job": {"source": source}}

    def test_same_dependencies_share_worker_and_changed_dependencies_replace_it(self):
        first = self.pool.compile(self.request("first"))
        second = self.pool.compile(self.request("second"))
        changed = self.pool.compile(self.request("changed", trace="def"))
        self.assertEqual(first["pid"], second["pid"])
        self.assertNotEqual(second["pid"], changed["pid"])

    def test_crash_after_dispatch_is_reported_once_and_next_job_gets_a_worker(self):
        failed = self.pool.compile(self.request("crash"))
        self.assertEqual(failed["code"], 1)
        self.assertNotIn("fallback", failed)
        self.assertEqual(self.pool.compile(self.request("next"))["code"], 0)
        self.assertEqual((self.root / "calls").read_text().splitlines(), ["crash", "next"])

    def test_missing_worker_declines_before_dispatch(self):
        self.pool.worker = self.root / "missing"
        self.assertTrue(self.pool.compile(self.request("first"))["fallback"])
        self.assertFalse((self.root / "calls").exists())

    def test_crashed_shared_parent_fails_waiters_without_replaying_their_jobs(self):
        self.pool.close()
        worker = self.root / "concurrent-worker"
        worker.write_text(
            f"#!{sys.executable}\n"
            "import json, os, sys, time\n"
            "for line in sys.stdin:\n"
            "    job = json.loads(line)\n"
            "    if 'reap' in job:\n"
            "        print(json.dumps({'running': True}), flush=True)\n"
            "        continue\n"
            "    with open('calls', 'a') as f: f.write(job['source'] + '\\n')\n"
            "    if job['source'] == 'crash': os._exit(1)\n"
            "    if job['source'] == 'next':\n"
            "        print(json.dumps({'code': 0}), flush=True)\n"
            "        continue\n"
            "    pid = os.fork()\n"
            "    if pid == 0: time.sleep(20); os._exit(0)\n"
            "    print(json.dumps({'started': pid}), flush=True)\n"
        )
        worker.chmod(0o755)
        pool = Pool(worker, sys.executable, "Std", 2, None)
        self.addCleanup(pool.close)
        self.addCleanup(pool.interrupt)
        first = self.request("first")
        first["job"]["stdout"] = str(self.root / "first.out")
        with ThreadPoolExecutor(max_workers=2) as threads:
            pending = threads.submit(pool.compile, first)
            deadline = time.monotonic() + 5
            while not (self.root / "calls").exists():
                self.assertLess(time.monotonic(), deadline)
                time.sleep(0.01)
            failed = pool.compile(self.request("crash"))
            self.assertEqual(failed["code"], 1)
            self.assertEqual(pending.result(timeout=5)["code"], 1)
        self.assertEqual(pool.compile(self.request("next"))["code"], 0)
        self.assertEqual((self.root / "calls").read_text().splitlines(), ["first", "crash", "next"])

    def test_concurrent_compilations_spread_over_the_allowed_parents(self):
        self.pool.close()
        worker = self.root / "forking-worker"
        worker.write_text(
            f"#!{sys.executable}\n"
            "import json, os, sys, time\n"
            "children = {}\n"
            "for line in sys.stdin:\n"
            "    job = json.loads(line)\n"
            "    if 'reap' in job:\n"
            "        pid, status = os.waitpid(job['reap'], os.WNOHANG)\n"
            "        reply = {'running': True} if pid == 0 else {'code': 0, 'pid': os.getpid(), 'child': pid}\n"
            "        print(json.dumps(reply), flush=True)\n"
            "        continue\n"
            "    pid = os.fork()\n"
            "    if pid == 0:\n"
            "        open(job['source'] + '.started', 'w').close()\n"
            "        while not os.path.exists('release'): time.sleep(0.01)\n"
            "        os._exit(0)\n"
            "    print(json.dumps({'started': pid}), flush=True)\n"
        )
        worker.chmod(0o755)
        pool = Pool(worker, sys.executable, "Std", 8, None, parents=2)
        self.addCleanup(pool.close)
        self.addCleanup(pool.interrupt)
        names = [f"file{i}" for i in range(4)]
        requests = []
        for name in names:
            request = self.request(str(self.root / name))
            request["job"]["stdout"] = str(self.root / f"{name}.out")
            requests.append(request)
        with ThreadPoolExecutor(max_workers=4) as threads:
            pending = [threads.submit(pool.compile, r) for r in requests]
            deadline = time.monotonic() + 10
            while not all((self.root / f"{name}.started").exists() for name in names):
                self.assertLess(time.monotonic(), deadline)
                time.sleep(0.01)
            (self.root / "release").touch()
            results = [p.result(timeout=10) for p in pending]
        self.assertTrue(all(r["code"] == 0 for r in results), results)
        parents = [r["pid"] for r in results]
        self.assertEqual(sorted(parents.count(p) for p in set(parents)), [2, 2])


if __name__ == "__main__":
    unittest.main()
