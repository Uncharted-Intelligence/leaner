"""A bounded pool of resident compilers, created and reaped with a single Lake build."""
import argparse
from contextlib import contextmanager
import hashlib
import json
import os
from pathlib import Path
import select
import selectors
import signal
import socket
import socketserver
import subprocess
import sys
import tempfile
import threading
import time


@contextmanager
def exit_notification(pid):
    """Observe our grandchild's exit. Only its native parent can collect its status.
    Yields `(wait, event_driven)` where `wait()` returns True once an exit event is observed
    (or on polling fallback), and False when the timeout elapsed while the child still runs."""
    notifier = None
    event_driven = False
    try:
        if hasattr(os, "pidfd_open"):
            notifier = os.fdopen(os.pidfd_open(pid), "rb", buffering=0)
            poller = select.poll()
            poller.register(notifier.fileno(), select.POLLIN)
            wait = lambda: bool(poller.poll(250))
            event_driven = True
        elif hasattr(select, "kqueue"):
            notifier = select.kqueue()
            event = select.kevent(pid, filter=select.KQ_FILTER_PROC, flags=select.KQ_EV_ADD,
                                  fflags=select.KQ_NOTE_EXIT)
            notifier.control([event], 0, 0)
            wait = lambda: bool(notifier.control([], 1, 0.25))
            event_driven = True
        else:
            wait = lambda: (time.sleep(0.025), True)[1]
    except OSError:
        # Registration may race a fast exit (ESRCH), or be unavailable on this kernel.
        wait = lambda: (time.sleep(0.025), True)[1]
    try:
        yield wait, event_driven
    finally:
        if notifier is not None:
            notifier.close()


def signal_group(process, sig):
    # Reap an already-exited leader first. Darwin can return EPERM for a
    # process group containing only an unreaped zombie.
    process.poll()
    try:
        os.killpg(process.pid, sig)
    except ProcessLookupError:
        pass
    except PermissionError:
        if process.poll() is None:
            raise


class Slot:
    def __init__(self):
        self.key = None
        self.process = None
        self.active = 0
        self.process_key = None
        self.last_used = 0.0
        self.rpc_lock = threading.Lock()
        self._poller = None
        self._stdout_fd = None

    def attach(self, process, key):
        self.process = process
        self.process_key = key
        fd = process.stdout.fileno()
        poller = select.poll()
        poller.register(fd, select.POLLIN)
        self._poller = poller
        self._stdout_fd = fd

    def close(self):
        self._poller = None
        self._stdout_fd = None
        if self.process is not None:
            process = self.process
            if process.stdin:
                try:
                    process.stdin.close()
                except OSError:
                    pass
            try:
                process.wait(timeout=2)
            except subprocess.TimeoutExpired:
                # The native worker and its isolated compiler children share this group.
                try:
                    signal_group(process, signal.SIGTERM)
                    process.wait(timeout=2)
                except subprocess.TimeoutExpired:
                    signal_group(process, signal.SIGKILL)
                    process.wait()
                except ProcessLookupError:
                    process.wait()
            process.stdout.close()
            self.process = None
        self.process_key = None

    def exchange(self, request):
        self.process.stdin.write(json.dumps(request, separators=(",", ":")).encode() + b"\n")
        self.process.stdin.flush()
        # A dying parent can leave a child holding an inherited pipe descriptor.
        # Check the parent's own exit rather than waiting indefinitely for EOF.
        fd = self._stdout_fd
        poller = self._poller
        if poller is None:
            fd = self.process.stdout.fileno()
            poller = select.poll()
            poller.register(fd, select.POLLIN)
            self._poller = poller
            self._stdout_fd = fd
        reply = bytearray()
        while not reply.endswith(b"\n"):
            if poller.poll(250):
                chunk = os.read(fd, 65536)
                if not chunk:
                    raise EOFError("compiler parent closed the response pipe")
                reply.extend(chunk)
            elif self.process.poll() is not None:
                raise EOFError("compiler parent exited before responding")
        return json.loads(reply)


class Pool:
    """Up to `workers` compilations at once. Shared parents take many each, up to `parents` of
    them serve the same imports, and up to `max_groups` distinct `(group, isPrefix)` import sets
    stay warm simultaneously with LRU eviction when idle."""

    def __init__(self, worker, lean, warm_import, workers, trace, *, prefix=False, shared=True,
                 parents=1, max_groups=4):
        self.worker = worker
        self.sysroot = Path(lean).absolute().parent.parent
        self.lean = Path(lean).resolve()
        self._lean_match_cache = {str(self.lean): True, str(lean): Path(lean).resolve() == self.lean}
        self._lean_cache_lock = threading.Lock()
        self.warm_import = warm_import
        self.prefix = prefix
        self.shared = shared and workers > 1
        self.parents = max(1, parents)
        self.max_groups = max(1, max_groups)
        self.slots = [Slot() for _ in range(workers)]
        self.available = threading.Condition()
        self.trace = trace
        self.trace_lock = threading.Lock()
        self._trace_handle = None
        self.stopped = False

    def _matches_lean(self, raw_lean):
        with self._lean_cache_lock:
            cached = self._lean_match_cache.get(raw_lean)
            if cached is not None:
                return cached
        matched = Path(raw_lean).resolve() == self.lean
        with self._lean_cache_lock:
            self._lean_match_cache[raw_lean] = matched
        return matched

    @contextmanager
    def acquire(self, key):
        with self.available:
            self.available.wait_for(lambda: self.stopped or
                                    sum(s.active for s in self.slots) < len(self.slots))
            if self.stopped:
                raise RuntimeError("build stopped")
            free = [s for s in self.slots if not s.active]
            if self.shared:
                mine = [s for s in self.slots if s.key == key]
                slot = min(mine, key=lambda s: s.active, default=None)
                # Another parent for the same imports while each has a compilation.
                if slot is not None and slot.active and len(mine) < self.parents and free:
                    slot = None
            else:
                slot = next((s for s in free if s.key == key), None)
            if slot is None:
                if self.shared:
                    max_live = max(self.parents, self.max_groups * self.parents)
                    live_slots = [s for s in self.slots if s.process is not None]
                    live_free = [s for s in free if s.process is not None]
                    if len(live_slots) >= max_live and live_free:
                        slot = min(live_free, key=lambda s: s.last_used)
                    else:
                        slot = next((s for s in free if s.process is None), None)
                        if slot is None:
                            slot = min(free, key=lambda s: s.last_used)
                else:
                    slot = next((s for s in free if s.process is None), None)
                    if slot is None:
                        slot = min(free, key=lambda s: s.last_used)
                slot.key = key
            slot.active += 1
            slot.last_used = time.monotonic()
        try:
            yield slot
        finally:
            with self.available:
                slot.active -= 1
                slot.last_used = time.monotonic()
                self.available.notify()

    def _default_child_threads(self, env):
        """Cap per-child Lean task threads when LEAN_NUM_THREADS is unset and multiple workers run,
        preventing workers * cores thread oversubscription."""
        if "LEAN_NUM_THREADS" in env or len(self.slots) <= 1:
            return 0
        cores = os.cpu_count() or 2
        cap = max(2, cores // len(self.slots))
        return cap if cap < cores else 0

    def compile(self, request):
        env = request["env"]
        if not self._matches_lean(request["lean"]):
            return {"fallback": True}
        stack = request.get("stack")
        group = request.get("group") or self.warm_import
        is_prefix = request["prefix"] if isinstance(request.get("prefix"), bool) else self.prefix
        key = (group, is_prefix, request["trace"], request["config"], request["cwd"], stack,
               tuple(sorted(env.items())))
        job = request["job"]
        if "threads" not in job:
            cap = self._default_child_threads(env)
            if cap > 0:
                job = dict(job, threads=cap)
        with self.acquire(key) as slot:
            process = None
            try:
                with slot.rpc_lock:
                    if slot.process is None or slot.process_key != key or slot.process.poll() is not None:
                        if slot.process is not None and slot.process.poll() is not None:
                            signal_group(slot.process, signal.SIGKILL)
                        slot.close()
                        with self.available:
                            if self.stopped:
                                raise RuntimeError("build stopped")
                            try:
                                proc = self.start(request, env, stack, group, is_prefix)
                            except OSError as exc:
                                return {"fallback": True, "reason": str(exc)}
                            slot.attach(proc, key)
                    process = slot.process
                    result = slot.exchange(job)
                if "started" in result:
                    result = self.collect(slot, process, result["started"], job["stdout"])
                if result.get("fallback") is not True:
                    code = result.get("code")
                    if type(code) is not int or not 0 <= code <= 255:
                        raise ValueError("invalid compiler exit status")
            except (OSError, EOFError, ValueError, AttributeError, RuntimeError) as exc:
                with slot.rpc_lock:
                    if process is not None and slot.process is process:
                        signal_group(process, signal.SIGKILL)
                        slot.close()
                result = {"code": 1, "error": f"resident compiler lost contact after dispatch ({exc})"}
            if self.trace:
                with self.trace_lock:
                    if self._trace_handle is None:
                        self._trace_handle = open(self.trace, "a", encoding="utf-8")
                    json.dump({"source": job["source"], "dependency_trace": request["trace"],
                               "group": group, "prefix": is_prefix, **result}, self._trace_handle)
                    self._trace_handle.write("\n")
                    self._trace_handle.flush()
            return result

    def start(self, request, env, stack, group=None, is_prefix=None):
        if group is None:
            group = self.warm_import
        if is_prefix is None:
            is_prefix = self.prefix
        command = [self.worker, "--sysroot", self.sysroot]
        if self.shared:
            command.append("--concurrent")
        if is_prefix:
            command.append("--prefix")
        if sys.platform == "darwin" and "OBJC_DISABLE_INITIALIZE_FORK_SAFETY" not in env:
            # On macOS the Objective-C runtime aborts a child forked from a process with threads when the child
            # initializes a class, as the resolver does at a file's first lookup of a host name that is not local.
            # The runtime reads this switch only when the process starts; the worker removes it again before it
            # compiles anything, so a file's code sees the environment Lake gave it.
            command.append("--restore-fork-env")
            env = dict(env, OBJC_DISABLE_INITIALIZE_FORK_SAFETY="YES")
        command.append(group)
        if stack is not None:
            command.append("--restore-stack-env")
            if "LEAN_STACK_SIZE_KB" in env:
                command.append(env["LEAN_STACK_SIZE_KB"])
            env = dict(env, LEAN_STACK_SIZE_KB=stack)
        return subprocess.Popen(command, cwd=request["cwd"], env=env, stdin=subprocess.PIPE,
                                stdout=subprocess.PIPE, start_new_session=True)

    def collect(self, slot, process, child, stdout):
        if type(child) is not int or not 0 < child < 2**31:
            raise ValueError("invalid compiler child PID")
        with exit_notification(child) as (wait, event_driven):
            if event_driven:
                # Avoid contending on slot.rpc_lock while the child compiles: wait for kernel
                # exit notification first, checking only that the parent is still alive.
                while True:
                    if slot.process is not process or process.poll() is not None:
                        raise RuntimeError("compiler parent exited during compilation")
                    if wait():
                        break
            while True:
                with slot.rpc_lock:
                    if slot.process is not process:
                        raise RuntimeError("compiler parent exited during compilation")
                    result = slot.exchange({"reap": child, "stdout": stdout})
                if result.get("running") is not True:
                    return result
                wait()

    def interrupt(self):
        with self.available:
            self.stopped = True
            self.available.notify_all()
            for slot in self.slots:
                proc = slot.process
                if proc is not None:
                    signal_group(proc, signal.SIGKILL)

    def close(self):
        for slot in self.slots:
            slot.close()
        with self.trace_lock:
            if self._trace_handle is not None:
                try:
                    self._trace_handle.close()
                except OSError:
                    pass
                self._trace_handle = None


class Handler(socketserver.StreamRequestHandler):
    def handle(self):
        try:
            response = self.server.pool.compile(json.loads(self.rfile.readline()))
        except Exception as exc:
            # Once a request is received its execution state can be ambiguous.
            response = {"code": 1, "error": str(exc)}
        try:
            self.wfile.write(json.dumps(response, separators=(",", ":")).encode() + b"\n")
        except BrokenPipeError:
            pass


class Server(socketserver.ThreadingMixIn, socketserver.UnixStreamServer):
    request_queue_size = 256

    def __init__(self, path, pool):
        self.pool = pool
        self.connections = set()
        self.connection_lock = threading.Lock()
        super().__init__(path, Handler)

    def get_request(self):
        stream, peer = super().get_request()
        with self.connection_lock:
            self.connections.add(stream)
        return stream, peer

    def shutdown_request(self, stream):
        with self.connection_lock:
            self.connections.discard(stream)
        super().shutdown_request(stream)

    def server_close(self):
        self.pool.interrupt()
        # A client can die or stop halfway through sending a request. Release
        # even a thread waiting for its first newline before joining handlers.
        with self.connection_lock:
            for stream in self.connections:
                try:
                    stream.shutdown(socket.SHUT_RDWR)
                except OSError:
                    pass
        super().server_close()
        self.pool.close()


def verify_toolchain(helpers, lean):
    sdk = helpers.parents[2]
    if not (sdk / "bin/lean").samefile(lean):
        raise ValueError("build compiler belongs to a different Leaner installation")
    manifest = helpers / "toolchain.json"
    if manifest.is_file():
        for relative, identity in json.loads(manifest.read_text())["runtime"].items():
            path = sdk / relative
            stat = path.stat()
            stamp = [stat.st_dev, stat.st_ino, stat.st_size, stat.st_mtime_ns, stat.st_ctime_ns]
            if stamp != identity["stamp"]:
                sha = hashlib.sha256()
                with path.open("rb") as stream:
                    for chunk in iter(lambda: stream.read(1024 * 1024), b""):
                        sha.update(chunk)
                if sha.hexdigest() != identity["sha256"]:
                    raise ValueError(f"{relative} changed since packaging; reinstall the source workers")


def serve_build():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--lean", type=Path, required=True)
    parser.add_argument("--warm-import", required=True)
    parser.add_argument("--workers", type=int, required=True)
    parser.add_argument("--prefix", action="store_true")
    parser.add_argument("--separate-parents", action="store_true")
    parser.add_argument("--parents", type=int, help="shared parents per import set, by default one per 32 workers")
    parser.add_argument("--max-groups", type=int, help="maximum distinct resident import groups kept warm (default: 4)")
    args = parser.parse_args()
    if args.workers < 1:
        parser.error("--workers must be positive")
    helpers = Path(__file__).resolve().parent
    worker = helpers / "worker"
    if not os.access(worker, os.X_OK):
        raise ValueError(f"missing native source worker: {worker}")
    verify_toolchain(helpers, args.lean)
    env_max_groups = os.getenv("LEANKER_MAX_GROUPS")
    max_groups = args.max_groups or (int(env_max_groups) if env_max_groups and env_max_groups.isdigit() and int(env_max_groups) > 0 else 4)
    pool = Pool(worker, helpers.parents[2] / "bin/lean", args.warm_import, args.workers, os.getenv("LEANKER_TRACE"),
                prefix=args.prefix, shared=not args.separate_parents,
                parents=args.parents or max(1, args.workers // 32),
                max_groups=max_groups)

    def stop(signum, frame):
        raise SystemExit(128 + signum)

    for sig in (signal.SIGTERM, signal.SIGINT, signal.SIGHUP):
        signal.signal(sig, stop)
    # A short, private socket path also fits Darwin's sockaddr_un. The pipe
    # from Lake is the lifetime of this build, including if Lake is killed.
    with tempfile.TemporaryDirectory(prefix="lake-workers-", dir="/tmp") as tmp:
        endpoint = str(Path(tmp) / "worker.sock")
        with Server(endpoint, pool) as server, selectors.DefaultSelector() as ready:
            ready.register(sys.stdin, selectors.EVENT_READ)
            ready.register(server, selectors.EVENT_READ)
            print(endpoint, flush=True)
            while True:
                events = ready.select()
                if any(key.fileobj is sys.stdin for key, _ in events):
                    return
                server.handle_request()


if __name__ == "__main__":
    try:
        serve_build()
    except (OSError, ValueError, KeyError) as exc:
        sys.exit(f"lake source workers: {exc}")
