/*
Copyright (c) 2026 Joulix-AI. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#ifdef _WIN32
#include <lean/lean.h>
#include <stdlib.h>
LEAN_EXPORT lean_obj_res lean_turbo_reset_task_manager(uint32_t cap, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_isolated_fork(uint32_t drain_secs, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fork(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_wait_any(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_try_wait_any(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_exit_now(uint32_t code, lean_obj_arg w) { exit((int)code); }
LEAN_EXPORT lean_obj_res lean_turbo_set_limits(uint64_t mem_bytes, uint32_t cpu_secs, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_set_alarm(uint32_t secs, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_getpid(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_mkfifo(b_lean_obj_arg path, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_pin_cpu(uint32_t cpu, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_single_threaded(uint8_t on, lean_obj_arg w) { (void)on; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT uint8_t lean_turbo_interrupted_raw(void) { return 0; }
/* `BaseIO` externs returning scalars are called as plain C functions: no world, no result object. */
LEAN_EXPORT uint8_t lean_turbo_interrupted(void) { return 0; }
LEAN_EXPORT uint8_t lean_turbo_cancel_requested(void) { return 0; }
LEAN_EXPORT uint64_t lean_turbo_clock_ns(void) { return 0; }
LEAN_EXPORT uint64_t lean_turbo_get_deadline(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_set_deadline(uint64_t ns) { (void)ns; return lean_box(0); }
LEAN_EXPORT uint8_t lean_turbo_deadline_passed(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_install_cancel_handler(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_cancel_reset(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_signal_cancel(uint32_t pid, lean_obj_arg w) { (void)pid; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo cancellation requires POSIX"))); }
#else
// Low-level process primitives for the LeanPool fork server.
// The parent imports Mathlib once; every proof check runs in a forked child so
// it inherits the warm environment through copy-on-write instead of paying the
// import cost, and so a crash or runaway proof cannot damage the parent.
#define _GNU_SOURCE
#include <lean/lean.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/resource.h>
#include <sys/time.h>
#include <time.h>
#include <signal.h>
#include <stdint.h>
#ifdef __linux__
#include <sched.h>
#endif
#include <sys/stat.h>
#include <errno.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

static void lean_turbo_task_drain_timeout(int sig) {
  (void)sig;
  static const char message[] =
    "[lean-turbo] timed out draining background Lean tasks before an isolated fork; exiting with status 124\n";
  (void)write(STDERR_FILENO, message, sizeof(message) - 1);
  _exit(124);
}

/* Drain and join the task manager's workers, then start an empty manager:
   with Lean's usual number of worker threads (LEAN_NUM_THREADS, else one per
   hardware thread) when `cap` is 0, and at most `cap` otherwise.
   For the pool parent after it has run tasks of its own (the library-search
   prebuild builds its index with parallel tasks) and before it forks workers:
   a fork copies the manager's bookkeeping but not its threads, so a worker
   that later queued a task -- constant realization does even with
   Elab.async=false -- would wait for a thread that does not exist. The new
   manager has no threads until a task is queued, in whichever process. Only
   call with no long-lived task running: the finalizer waits for every task. */
LEAN_EXPORT lean_obj_res lean_turbo_reset_task_manager(uint32_t cap, lean_obj_arg w) {
  (void)w;
  lean_finalize_task_manager();
  if (cap == 0) {
    lean_init_task_manager();
  } else {
    /* Digits by hand, not strtoul: newer glibc headers rename strtoul to a
       C23 symbol (__isoc23_strtoul) that Lean's bundled toolchain cannot
       link on Linux. */
    const char *env = getenv("LEAN_NUM_THREADS");
    unsigned n = 0;
    for (const char *p = env; p != NULL && *p >= '0' && *p <= '9' && n < 100000; p++)
      n = n * 10 + (unsigned)(*p - '0');
    if (n == 0) {
      long online = sysconf(_SC_NPROCESSORS_ONLN);
      n = online > 0 ? (unsigned)online : 1;
    }
    lean_init_task_manager_using(n < cap ? n : cap);
  }
  return lean_io_result_mk_ok(lean_box(0));
}

/* Only for the serial tactic server, with no watchdog/lane tasks running.
   Elab.async=false does not prevent Lean's constant-realization code from
   starting kernel replay tasks. A raw fork inherits the manager's idle worker
   count, but not its threads: newly queued work then waits forever.

   Drain and join in the PARENT before fork, while its workers still exist.
   Reinitialize in both processes (also on fork failure), honoring the normal
   LEAN_NUM_THREADS setting. Never finalize the inherited manager in a child:
   joining the vanished workers would itself hang. Other fork modes retain the
   ordinary primitive below; their caller/thread lifetimes differ. */
LEAN_EXPORT lean_obj_res lean_turbo_isolated_fork(uint32_t drain_secs, lean_obj_arg w) {
  (void)w;
  struct sigaction previous_action;
  if (drain_secs > 0) {
    struct sigaction action;
    memset(&action, 0, sizeof(action));
    action.sa_handler = lean_turbo_task_drain_timeout;
    sigemptyset(&action.sa_mask);
    if (sigaction(SIGALRM, &action, &previous_action) != 0)
      return lean_io_result_mk_error(
        lean_mk_io_user_error(lean_mk_string(strerror(errno))));
    /* Checked metaprogramming can start a long-lived task of its own. There
       is no safe way to resume a half-finalized manager, so bound this wait
       by terminating the server, like the ordinary watchdog's hard stop. */
    alarm(drain_secs);
  }
  lean_finalize_task_manager();
  if (drain_secs > 0) {
    alarm(0);
    sigaction(SIGALRM, &previous_action, NULL);
  }
  pid_t p = fork();
  lean_init_task_manager();
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)(int32_t)p));
}

/* fork(2). Returns 0 in the child, the child pid in the parent, 0xFFFFFFFF on error. */
LEAN_EXPORT lean_obj_res lean_turbo_fork(lean_obj_arg w) {
  (void)w;
  pid_t p = fork();
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)(int32_t)p));
}

/* A forked worker is the only thread of its process. Without thread-shared marking its objects
   keep non-atomic counts, and its tasks run inline, so it stays single-threaded. */
LEAN_EXPORT void lean_set_single_threaded(bool on);
LEAN_EXPORT lean_obj_res lean_turbo_single_threaded(uint8_t on, lean_obj_arg w) {
  (void)w;
  lean_set_single_threaded(on != 0);
  return lean_io_result_mk_ok(lean_box(0));
}

/* Blocking wait for any child. Packs pid in the high 32 bits, wait status in the low 32. */
LEAN_EXPORT lean_obj_res lean_turbo_wait_any(lean_obj_arg w) {
  (void)w;
  int status = 0;
  pid_t p = waitpid(-1, &status, 0);
  uint64_t r = ((uint64_t)(uint32_t)(int32_t)p << 32) | (uint32_t)status;
  return lean_io_result_mk_ok(lean_box_uint64(r));
}

/* Non-blocking reap; returns 0 in the high bits when no child has exited yet. */
LEAN_EXPORT lean_obj_res lean_turbo_try_wait_any(lean_obj_arg w) {
  (void)w;
  int status = 0;
  pid_t p = waitpid(-1, &status, WNOHANG);
  uint64_t r = ((uint64_t)(uint32_t)(int32_t)p << 32) | (uint32_t)status;
  return lean_io_result_mk_ok(lean_box_uint64(r));
}

/* _exit(2): leave immediately without running atexit handlers or flushing the
   parent's inherited buffers, which would duplicate output. */
LEAN_EXPORT lean_obj_res lean_turbo_exit_now(uint32_t code, lean_obj_arg w) {
  (void)w;
  _exit((int)code);
  return lean_io_result_mk_ok(lean_box(0)); /* unreachable */
}

/* Sandbox a child: cap address space and CPU seconds, and arm SIGALRM as a
   wall-clock backstop for proofs that block rather than spin. */
LEAN_EXPORT lean_obj_res lean_turbo_set_limits(uint64_t mem_bytes, uint32_t cpu_secs, lean_obj_arg w) {
  (void)w;
  if (mem_bytes > 0) {
    struct rlimit rl;
    rl.rlim_cur = (rlim_t)mem_bytes;
    rl.rlim_max = (rlim_t)mem_bytes;
    setrlimit(RLIMIT_AS, &rl);
  }
  if (cpu_secs > 0) {
    /* RLIMIT_CPU counts CPU consumed by the process since it started, not since
       this call. Setting it to `cpu_secs` made it a budget for the worker's
       whole lifetime: every worker died once it had done that much work in
       total, a spare replaced it, and a long batch eventually exhausted the
       spares and reported the rest as "not attempted". Offset from what has
       already been used so it means what the caller intends -- this check gets
       `cpu_secs`. */
    struct rusage ru;
    struct rlimit rc;
    getrlimit(RLIMIT_CPU, &rc);
    rlim_t used = 0;
    if (getrusage(RUSAGE_SELF, &ru) == 0)
      used = (rlim_t)ru.ru_utime.tv_sec + (rlim_t)ru.ru_stime.tv_sec;
    rc.rlim_cur = used + (rlim_t)cpu_secs;
    /* Leave rlim_max alone: a hard limit can only ever be lowered, so writing
       one here would cap every later check at this value for good. */
    setrlimit(RLIMIT_CPU, &rc);
    alarm(cpu_secs);
  } else {
    /* Disarm. The guard above used to skip this branch entirely, so `setLimits
       0 0` -- the call the worker loop makes before blocking on the request
       pipe -- left the alarm running and killed workers that were merely idle
       waiting for work. */
    alarm(0);
    struct rlimit rc;
    if (getrlimit(RLIMIT_CPU, &rc) == 0) {
      rc.rlim_cur = rc.rlim_max;
      setrlimit(RLIMIT_CPU, &rc);
    }
  }
  return lean_io_result_mk_ok(lean_box(0));
}

/* Wall-clock-only timeout for a disposable child. Unlike lean_turbo_set_limits this
   does not arm RLIMIT_CPU first, so Ubuntu does not launch a core reporter for
   SIGXCPU while the parent is merely waiting for the child to disappear. */
LEAN_EXPORT lean_obj_res lean_turbo_set_alarm(uint32_t secs, lean_obj_arg w) {
  (void)w;
  alarm(secs);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_getpid(lean_obj_arg w) {
  (void)w;
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)getpid()));
}

/* Cooperative cancellation and wall-clock deadlines for a worker.

   A pool or resident worker is the only thread of its process while it checks, so a signal
   reaches that thread: SIGUSR1 raises a flag, and a deadline is an instant of CLOCK_MONOTONIC.
   `lean_turbo_interrupted_raw` reads both; Lean's `Core.checkInterrupted` and the kernel's
   `check_interrupted` call it where they already test cancel tokens and heartbeats, so a check
   stops within milliseconds and the worker lives on with its caches, instead of being killed and
   forked again. The clock is read on one call in 64; a deadline, once seen, stays seen until the
   deadline is changed. The handler restarts interrupted system calls: a worker idle in `read` on
   its request pipe must keep reading. */
static volatile sig_atomic_t g_turbo_cancel = 0;
static uint64_t g_turbo_deadline_ns = 0;
static unsigned g_turbo_ticks = 0;
static int g_turbo_deadline_hit = 0;
/* Set by `lean_turbo_install_cancel_handler`, which only a worker calls: the deadline is one per
   process, so in a multi-threaded `lean` a `turbo_time_limit` on one thread must not stop another.
   Unarmed, nothing here interrupts and the tactic simply runs its argument. */
static int g_turbo_armed = 0;

static uint64_t lean_turbo_now_ns(void) {
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return (uint64_t)ts.tv_sec * 1000000000ULL + (uint64_t)ts.tv_nsec;
}

static void lean_turbo_on_cancel(int sig) { (void)sig; g_turbo_cancel = 1; }

/* 0: not interrupted; 1: cancelled by signal; 2: the deadline has passed. */
LEAN_EXPORT uint8_t lean_turbo_interrupted_raw(void) {
  if (!g_turbo_armed) return 0;
  if (g_turbo_cancel) return 1;
  if (g_turbo_deadline_ns == 0) return 0;
  if (g_turbo_deadline_hit) return 2;
  if ((++g_turbo_ticks & 63) != 0) return 0;
  if (lean_turbo_now_ns() >= g_turbo_deadline_ns) { g_turbo_deadline_hit = 1; return 2; }
  return 0;
}

/* The `BaseIO` externs of `Lean.Turbo` in `CoreM.lean` return scalars, which the compiler calls
   as plain C functions: no world argument and no result object (see the generated `CoreM.c`). */
LEAN_EXPORT uint8_t lean_turbo_interrupted(void) { return lean_turbo_interrupted_raw(); }

LEAN_EXPORT uint8_t lean_turbo_cancel_requested(void) { return g_turbo_cancel ? 1 : 0; }

LEAN_EXPORT uint64_t lean_turbo_clock_ns(void) { return lean_turbo_now_ns(); }

LEAN_EXPORT uint64_t lean_turbo_get_deadline(void) { return g_turbo_deadline_ns; }

/* An instant of `lean_turbo_clock_ns`, or 0 for no deadline. */
LEAN_EXPORT lean_obj_res lean_turbo_set_deadline(uint64_t ns) {
  g_turbo_deadline_ns = ns;
  g_turbo_deadline_hit = 0;
  g_turbo_ticks = 0;
  return lean_box(0);
}

/* The current deadline against the clock now, not the rationed reading. */
LEAN_EXPORT uint8_t lean_turbo_deadline_passed(void) {
  return (g_turbo_armed && g_turbo_deadline_ns != 0 && lean_turbo_now_ns() >= g_turbo_deadline_ns) ? 1 : 0;
}

LEAN_EXPORT lean_obj_res lean_turbo_install_cancel_handler(lean_obj_arg w) {
  (void)w;
  struct sigaction action;
  memset(&action, 0, sizeof(action));
  action.sa_handler = lean_turbo_on_cancel;
  action.sa_flags = SA_RESTART;
  sigemptyset(&action.sa_mask);
  if (sigaction(SIGUSR1, &action, NULL) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  g_turbo_armed = 1;
  return lean_io_result_mk_ok(lean_box(0));
}

/* Before a request: a signal meant for the previous one must not stop this one. */
LEAN_EXPORT lean_obj_res lean_turbo_cancel_reset(lean_obj_arg w) {
  (void)w;
  g_turbo_cancel = 0;
  g_turbo_deadline_hit = 0;
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_signal_cancel(uint32_t pid, lean_obj_arg w) {
  (void)w;
  if (kill((pid_t)pid, SIGUSR1) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

/* mkfifo(3), replacing any existing entry at `path`.

   This used to be `IO.Process.run "mkfifo"`, two subprocess spawns per worker.
   Every one of those is a fork+exec of a process holding the ~7 GB warm Mathlib
   environment, so pool startup paid three forks per worker where it needs one.
   Doing the syscall directly removes the other two. */
LEAN_EXPORT lean_obj_res lean_turbo_mkfifo(b_lean_obj_arg path, lean_obj_arg w) {
  (void)w;
  const char * p = lean_string_cstr(path);
  /* Not an error if it was not there; anything else is reported below. */
  if (unlink(p) != 0 && errno != ENOENT) {
    return lean_io_result_mk_error(
      lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  }
  if (mkfifo(p, 0600) != 0) {
    return lean_io_result_mk_error(
      lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  }
  return lean_io_result_mk_ok(lean_box(0));
}

/* Pin the calling process to one CPU. The GB10 is heterogeneous -- Cortex-X925
   cores run at 3.9 GHz and Cortex-A725 cores at 2.8 GHz -- so leaving placement
   to the scheduler makes the workers on the slow cores into stragglers. */
LEAN_EXPORT lean_obj_res lean_turbo_pin_cpu(uint32_t cpu, lean_obj_arg w) {
  (void)w;
#ifdef __linux__
  cpu_set_t set;
  CPU_ZERO(&set);
  CPU_SET((int)cpu, &set);
  /* Fails (EINVAL) for a CPU outside this process's cgroup cpuset: say so
     rather than leave the worker floating unnoticed. A `taskset` affinity mask
     does not stop it; `cpusBySpeed` keeps the order inside that mask. */
  if (sched_setaffinity(0, sizeof(set), &set) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
#else
  /* CPU affinity is an optimization, not a correctness requirement. */
  (void)cpu;
#endif
  return lean_io_result_mk_ok(lean_box(0));
}

#endif
