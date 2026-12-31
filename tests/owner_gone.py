#!/usr/bin/env python3
"""A process the engine started for its own work ends when the one it works for is killed.

Each test leaves such a process in a check that never looks up, kills the process it works for, and waits
for it to be gone: nothing else would end it.
"""
import json
import os
from pathlib import Path
import signal
import subprocess
import sys
import tempfile
import time
import unittest

LEAN = str(Path(sys.argv.pop(1)).resolve()) if len(sys.argv) > 1 else "lean"
ENV = {k: v for k, v in os.environ.items() if k not in ("LEAN_PATH", "LEAN_SYSROOT")}


def loop(indent=2):
    """A tactic that never ends and never looks up, for a tactic block indented by `indent`."""
    pad = " " * indent
    return f"run_tac do\n{pad}  let mut i := 0\n{pad}  while true do\n{pad}    i := i + 1"


def stuck(i=0):
    return dict(id=f"stuck{i}", cmd=f"theorem t : {i} = {i} := by\n  {loop()}\n  rfl", target="t", statement=f"{i} = {i}")


def descendants(pid):
    found, parents = [], [pid]
    while parents:
        parents = [int(child) for parent in parents
                   for child in subprocess.run(["pgrep", "-P", str(parent)], text=True, capture_output=True).stdout.split()]
        found += parents
    return found


def named(marker):
    """The live processes with `marker` in their command line. A pool's workers have its scratch directory
    there, and are found by it once the worker that forked them is gone."""
    return [int(pid) for pid in subprocess.run(["pgrep", "-f", marker], text=True, capture_output=True).stdout.split()]


def running(pids):
    listed = subprocess.run(["ps", "-o", "pid=", "-p", ",".join(map(str, pids))], text=True, capture_output=True)
    return [int(pid) for pid in listed.stdout.split()]


class OwnerGone(unittest.TestCase):
    def engine(self, *args, **env):
        proc = subprocess.Popen([LEAN, "-j2", "--turbo", *args, "--imports", "Lean"], stdin=subprocess.PIPE,
                                stdout=subprocess.PIPE, stderr=subprocess.DEVNULL, text=True, env=dict(ENV, **env))
        self.addCleanup(proc.kill)
        return proc

    def send(self, proc, **row):
        proc.stdin.write(json.dumps(row) + "\n")
        proc.stdin.flush()

    def children(self, pid, count=1):
        """The processes under `pid`, once there are `count` of them, with those forked just after."""
        for _ in range(100):
            if len(descendants(pid)) >= count:
                break
            time.sleep(0.1)
        time.sleep(0.3)
        found = descendants(pid)
        self.addCleanup(lambda: [os.kill(pid, signal.SIGKILL) for pid in running(found)])
        return found

    def assert_end_with(self, owner, pids):
        """Killing `owner` ends every process of `pids`."""
        os.kill(owner, signal.SIGKILL)
        for _ in range(100):
            if not running(pids):
                break
            time.sleep(0.1)
        self.assertEqual(running(pids), [])

    def test_pool_workers_end_with_their_pool(self):
        for flags in (["--stream"], []):
            with self.subTest(flags=flags), tempfile.TemporaryDirectory(prefix="leaner-owner-") as scratch:
                pool = self.engine("--mode", "pool", *flags, "--jobs", "2", "--spares", "1", "--scratch", scratch)
                for i in range(2):
                    self.send(pool, **stuck(i))
                if not flags:
                    pool.stdin.close()
                workers = self.children(pool.pid, count=3)
                self.assertEqual(len(workers), 3)
                self.assert_end_with(pool.pid, workers)
                pool.wait()

    def test_a_pool_ends_though_a_worker_misses_the_end_of_its_input(self):
        # A worker leaves when its request channel ends. If a worker fails to observe EOF (previously when macOS lost
        # FIFO EOF, or here when the worker is stopped / held open), the pool waits a bounded time, then ends, and its
        # worker with it.
        with tempfile.TemporaryDirectory(prefix="leaner-owner-") as scratch:
            pool = self.engine("--mode", "pool", "--stream", "--jobs", "1", "--spares", "0", "--scratch", scratch)
            self.send(pool, id="a", cmd="theorem t : True := trivial", target="t", statement="True")
            self.assertTrue(json.loads(pool.stdout.readline())["ok"])
            worker = self.children(pool.pid)
            self.assertEqual(len(worker), 1)
            # Legacy FIFO pools held */w0.req; socketpair pools create no FIFOs, so SIGSTOP the worker so it misses EOF.
            fifos = list(Path(scratch).glob("*/w0.req"))
            if fifos:
                writer = os.open(fifos[0], os.O_WRONLY | os.O_NONBLOCK)
                self.addCleanup(os.close, writer)
            else:
                os.kill(worker[0], signal.SIGSTOP)
            pool.stdin.close()
            start = time.monotonic()
            pool.wait(timeout=60)
            self.assertLess(time.monotonic() - start, 30)
            for _ in range(100):
                if not running(worker):
                    break
                time.sleep(0.1)
            self.assertEqual(running(worker), [])

    def test_a_run_does_not_wait_for_children_it_did_not_fork(self):
        # A shell can run `lean` in the place of a process that has children: for an output with two targets (`lean
        # --turbo … > FILE | tail`), zsh leaves `lean` the child that copies it, which ends only once `lean` has closed
        # its output. A run waited at its end for every child: for ever, or for the 10 s it waits for a worker (B814).
        shell = 'sleep 100 < /dev/null > /dev/null 2>&1 & echo $! > "$0"; exec "$@"'
        row = json.dumps(dict(id="a", cmd="theorem t : True := trivial", target="t", statement="True")) + "\n"
        for mode in ("pool", "fork"):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory(prefix="leaner-owner-") as scratch:
                left = Path(scratch) / "left"
                run = subprocess.Popen(["/bin/sh", "-c", shell, str(left), LEAN, "-j2", "--turbo", "--mode", mode,
                                        "--jobs", "2", "--scratch", scratch, "--imports", "Lean"], env=ENV, text=True,
                                       stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE)
                self.addCleanup(run.kill)
                run.stdin.write(row)
                run.stdin.close()
                self.assertTrue(json.loads(run.stdout.readline())["ok"])
                start = time.monotonic()
                child = int(left.read_text())
                self.addCleanup(lambda child: [os.kill(pid, signal.SIGKILL) for pid in running([child])], child)
                self.assertEqual(run.wait(timeout=60), 0)
                self.assertLess(time.monotonic() - start, 5)
                self.assertNotIn("still running", run.stderr.read())
                self.assertEqual(running([child]), [child])
                run.stdout.close()
                run.stderr.close()

    def test_a_spare_forked_on_demand_ends_with_its_pool(self):
        dies = "theorem t : True := by\n  run_tac (IO.Process.exit 3 : IO Unit)"
        with tempfile.TemporaryDirectory(prefix="leaner-owner-") as scratch:
            pool = self.engine("--mode", "pool", "--stream", "--jobs", "1", "--spares", "2", "--scratch", scratch)
            # The second spare is forked by the first, when that one takes over.
            for i in range(2):
                self.send(pool, id=f"dies{i}", cmd=f"{dies} -- {i}", target="t", statement="True")
                self.assertIn("worker died", pool.stdout.readline())
            self.send(pool, **stuck())
            time.sleep(0.5)
            spare = [pid for pid in named(scratch) if pid != pool.pid]
            self.addCleanup(lambda: [os.kill(pid, signal.SIGKILL) for pid in running(spare)])
            self.assertEqual(len(spare), 1)
            self.assert_end_with(pool.pid, spare)
            pool.wait()

    def test_a_fork_mode_child_ends_with_its_parent(self):
        with tempfile.TemporaryDirectory(prefix="leaner-owner-") as scratch:
            parent = self.engine("--mode", "fork", "--scratch", scratch)
            self.send(parent, **stuck())
            parent.stdin.close()
            child = self.children(parent.pid)
            self.assertEqual(len(child), 1)
            self.assert_end_with(parent.pid, child)
            parent.wait()

    def test_a_resident_worker_ends_with_its_supervisor(self):
        supervisor = self.engine()
        worker = json.loads(supervisor.stdout.readline())["worker_pid"]
        self.addCleanup(lambda: [os.kill(pid, signal.SIGKILL) for pid in running([worker])])
        self.send(supervisor, **stuck())
        time.sleep(0.5)
        self.assert_end_with(supervisor.pid, [worker])
        supervisor.wait()

    def test_an_isolated_tactic_ends_with_its_server(self):
        server = self.engine("--mode", "tactic", "--isolate-tactics")
        self.send(server, id="i", op="init", decl="theorem t : True := by")
        state = json.loads(server.stdout.readline())["state"]
        self.send(server, id="a", op="apply", state=state, tactic=loop(), timeout_ms=600000)
        probe = self.children(server.pid)
        self.assertEqual(len(probe), 1)
        self.assert_end_with(server.pid, probe)
        server.wait()

    def test_block_helpers_end_with_their_worker(self):
        blocks = "".join(f"  have h{j} : True := by\n    {loop(4)}\n    trivial\n" for j in range(6))
        row = dict(id="blocks", cmd=f"theorem t : True := by\n{blocks}  trivial", target="t", statement="True")
        often = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        with tempfile.TemporaryDirectory(prefix="leaner-owner-") as scratch:
            pool = self.engine("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1", "--block-helpers", "2",
                               "--scratch", scratch, **often)
            self.send(pool, **row)
            worker, *helpers = self.children(pool.pid, count=2)
            if not helpers:
                self.skipTest("no core was free for a helper")
            self.assert_end_with(worker, helpers)
            self.assertIn("worker died", pool.stdout.readline())
            pool.kill()
            pool.wait()


    def test_a_block_helper_is_not_held_to_its_workers_cpu(self):
        # On Linux a pool's worker pins itself to one CPU, and a block helper it forks kept that pin: every helper ran
        # on its worker's CPU, beside it, and never on a hardware thread no worker used (B613). A helper now runs
        # wherever the pool may. Only Linux pins.
        if not sys.platform.startswith("linux"):
            self.skipTest("only Linux pins workers to CPUs")

        def allowed(pid):
            """The CPUs `pid` may run on."""
            for line in Path(f"/proc/{pid}/status").read_text().splitlines():
                if line.startswith("Cpus_allowed_list:"):
                    cpus = set()
                    for part in line.split(":", 1)[1].strip().split(","):
                        low, _, high = part.partition("-")
                        cpus.update(range(int(low), int(high or low) + 1))
                    return cpus
            return set()

        blocks = "".join(f"  have h{j} : True := by\n    {loop(4)}\n    trivial\n" for j in range(6))
        row = dict(id="blocks", cmd=f"theorem t : True := by\n{blocks}  trivial", target="t", statement="True")
        often = dict(LEANER_BLOCK_FORK_AFTER_MS="0", LEANER_BLOCK_MIN="1", LEANER_BLOCK_MEAN_MS="0")
        with tempfile.TemporaryDirectory(prefix="leaner-owner-") as scratch:
            pool = self.engine("--mode", "pool", "--stream", "--spares", "0", "--jobs", "1", "--block-helpers", "2",
                               "--scratch", scratch, **often)
            mine = allowed(pool.pid)
            if len(mine) < 2:
                self.skipTest("the pool may run on one CPU only")
            self.send(pool, **row)
            worker, *helpers = self.children(pool.pid, count=2)
            if not helpers:
                self.skipTest("no core was free for a helper")
            self.assertEqual(len(allowed(worker)), 1, "the worker is pinned to one CPU")
            for helper in helpers:
                self.assertEqual(allowed(helper), mine)
            pool.kill()
            pool.wait()

    def test_a_pool_ended_by_a_signal_leaves_no_directory(self):
        # A run removes the directory it made for its files (B545) when it ends. SIGTERM (a supervisor, `timeout`),
        # SIGINT (a terminal's Ctrl-C) and SIGHUP ended a pool without that, and each such end left the directory, with
        # its block helpers' `blocks` inside, in the one given to `--scratch` (or in TMPDIR) (B601). The pool now removes
        # them, and still ends by the signal. The signals are let through here, though the tests may run with them ignored.
        def default_signals():
            for sig in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP):
                signal.signal(sig, signal.SIG_DFL)

        for sig in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP):
            with self.subTest(signal=sig.name), tempfile.TemporaryDirectory(prefix="leaner-owner-") as scratch:
                pool = subprocess.Popen([LEAN, "-j2", "--turbo", "--mode", "pool", "--stream", "--jobs", "1",
                                         "--block-helpers", "1", "--scratch", scratch, "--imports", "Lean"],
                                        stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL,
                                        text=True, env=ENV, preexec_fn=default_signals)
                self.addCleanup(pool.kill)
                self.send(pool, id="a", cmd="theorem t : True := trivial", target="t", statement="True")
                self.assertTrue(json.loads(pool.stdout.readline())["ok"])
                workers = self.children(pool.pid)
                pool.send_signal(sig)
                self.assertEqual(pool.wait(timeout=30), -sig)
                pool.stdin.close()
                pool.stdout.close()
                for _ in range(100):
                    if not running(workers):
                        break
                    time.sleep(0.1)
                self.assertEqual(running(workers), [])
                self.assertEqual([str(p.relative_to(scratch)) for p in Path(scratch).rglob("*")], [])


if __name__ == "__main__":
    unittest.main()
