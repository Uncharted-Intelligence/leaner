/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#ifdef _WIN32
#include <lean/lean.h>
#include "runtime/turbo_compat.h"
#include <stdio.h>
#include <stdlib.h>
LEAN_EXPORT lean_obj_res lean_turbo_reset_task_manager(uint32_t cap, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_isolated_fork(uint32_t drain_secs, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fork(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_owner_pipe(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box_uint32(0xFFFFFFFFu)); }
LEAN_EXPORT lean_obj_res lean_turbo_end_with(uint32_t end, lean_obj_arg w) { (void)end; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_wait_any(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_try_wait_any(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_exit_now(uint32_t code, lean_obj_arg w) { exit((int)code); }
LEAN_EXPORT lean_obj_res lean_turbo_fast_exit(uint32_t code, lean_obj_arg w) {
  (void)w;
  fflush(stdout);
  fflush(stderr);
  _Exit((int)code);
}
LEAN_EXPORT lean_obj_res lean_turbo_reap_orphans(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_set_limits(uint64_t mem_bytes, uint32_t cpu_secs, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_set_alarm(uint32_t secs, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_getpid(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_mkfifo(b_lean_obj_arg path, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_detach_handle(b_lean_obj_arg h, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_keep_streams(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_pin_cpu(uint32_t cpu, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_single_threaded(uint8_t on, lean_obj_arg w) { (void)on; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT uint8_t lean_turbo_interrupted_raw(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_hold(uint8_t on) { (void)on; return lean_box(0); }
/* `BaseIO` externs returning scalars are called as plain C functions: no world, no result object. */
LEAN_EXPORT uint8_t lean_turbo_interrupted(void) { return 0; }
LEAN_EXPORT uint8_t lean_turbo_cancel_requested(void) { return 0; }
LEAN_EXPORT uint64_t lean_turbo_clock_ns(void) { return 0; }
LEAN_EXPORT uint64_t lean_turbo_get_deadline(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_set_deadline(uint64_t ns) { (void)ns; return lean_box(0); }
LEAN_EXPORT uint8_t lean_turbo_deadline_passed(void) { return 0; }
LEAN_EXPORT uint8_t lean_turbo_stop_mode(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_set_stop_mode(uint8_t on) { (void)on; return lean_box(0); }
LEAN_EXPORT uint64_t lean_turbo_saved_states(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_set_saved_states(uint64_t n) { (void)n; return lean_box(0); }
LEAN_EXPORT uint64_t lean_turbo_tactic_base(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_set_tactic_base(uint64_t n) { (void)n; return lean_box(0); }
LEAN_EXPORT lean_obj_res lean_turbo_install_cancel_handler(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_cancel_reset(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_signal_cancel(uint32_t pid, lean_obj_arg w) { (void)pid; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo cancellation requires POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_claims_reset(uint32_t level, lean_obj_arg w) { (void)level; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo parallel blocks require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_claim(uint32_t level, uint32_t j, lean_obj_arg w) { (void)level; (void)j; (void)w; return lean_io_result_mk_ok(lean_box(1)); }
LEAN_EXPORT lean_obj_res lean_turbo_claims_map(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_wait_pid(uint32_t pid, uint8_t block, lean_obj_arg w) { (void)pid; (void)block; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo parallel blocks require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_kill(uint32_t pid, lean_obj_arg w) { (void)pid; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_exit_quick(uint32_t code, lean_obj_arg w) { (void)w; exit((int)code); }
LEAN_EXPORT lean_obj_res lean_turbo_getppid(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box_uint32(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_load_init(uint32_t cores, lean_obj_arg w) { (void)cores; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_load_add(uint32_t slot, uint32_t add, uint32_t sub, lean_obj_arg w) { (void)slot; (void)add; (void)sub; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_load_free(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box_uint32(0xFFFFFFFFu)); }
LEAN_EXPORT lean_obj_res lean_turbo_load_clear(uint32_t slot, lean_obj_arg w) { (void)slot; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_mark_persistent(b_lean_obj_arg x, lean_obj_arg w) {
  (void)w;
  if (!lean_is_scalar(x)) lean_mark_persistent((lean_object *)x);
  return lean_io_result_mk_ok(lean_box(0));
}
LEAN_EXPORT lean_obj_res lean_turbo_socketpair(uint32_t buf_bytes, lean_obj_arg w) { (void)buf_bytes; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo socketpair requires POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fd_send_fd(uint32_t sock, uint32_t fd, lean_obj_arg w) { (void)sock; (void)fd; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd passing requires POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fd_recv_fd(uint32_t sock, lean_obj_arg w) { (void)sock; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd passing requires POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fd_close(uint32_t fd, lean_obj_arg w) { (void)fd; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd ops require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fd_shutdown_write(uint32_t fd, lean_obj_arg w) { (void)fd; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd ops require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fd_write_u32(uint32_t fd, uint32_t v, lean_obj_arg w) { (void)fd; (void)v; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd ops require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fd_read_u32(uint32_t fd, lean_obj_arg w) { (void)fd; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd ops require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fd_write_frame(uint32_t fd, uint8_t tag, b_lean_obj_arg data, lean_obj_arg w) { (void)fd; (void)tag; (void)data; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd ops require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_fd_read_frame(uint32_t fd, lean_obj_arg w) { (void)fd; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd ops require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_handle_fd(b_lean_obj_arg h, lean_obj_arg w) { (void)h; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fd ops require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_poll_fd(uint32_t fd, uint32_t timeout_ms, lean_obj_arg w) { (void)fd; (void)timeout_ms; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo poll requires POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_poll_fds(b_lean_obj_arg fds, uint32_t timeout_ms, lean_obj_arg w) { (void)fds; (void)timeout_ms; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo poll requires POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_start(uint64_t grace_ms, lean_obj_arg w) { (void)grace_ms; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_arm(uint64_t soft_ms, lean_obj_arg w) { (void)soft_ms; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_disarm(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
#else
// Low-level process primitives for the fork server of `lean --turbo`.
// The parent imports Mathlib once; every proof check runs in a forked child so
// it inherits the warm environment through copy-on-write instead of paying the
// import cost, and so a crash or runaway proof cannot damage the parent.
#define _GNU_SOURCE
#include <lean/lean.h>
#include "runtime/turbo_compat.h"
#include <unistd.h>
#include <sys/wait.h>
#include <sys/resource.h>
#include <sys/time.h>
#include <sys/socket.h>
#include <sys/uio.h>
#include <poll.h>
#include <time.h>
#include <signal.h>
#include <pthread.h>
#include <stdint.h>
#include <limits.h>
#ifdef __linux__
#include <sched.h>
#include <sys/prctl.h>
#endif
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <errno.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <stdatomic.h>
#include <sys/mman.h>
#ifndef MAP_ANONYMOUS
#define MAP_ANONYMOUS MAP_ANON
#endif

extern void lean_turbo_fresh_heap(void);

static void lean_turbo_task_drain_timeout(int sig) {
  (void)sig;
  static const char message[] =
    "[leaner] timed out draining background Lean tasks before an isolated fork; exiting with status 124\n";
  (void)write(STDERR_FILENO, message, sizeof(message) - 1);
  _exit(124);
}

/* Drain and join the task manager's workers, then start an empty manager:
   with Lean's usual number of worker threads (LEAN_NUM_THREADS, else one per
   hardware thread) when `cap` is 0, and at most `cap` otherwise. */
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

/* The holds on interruptions (`lean_turbo_hold`), counted for the process. A forked child begins with
   none: the threads that held are not in it. */
static _Atomic unsigned g_turbo_hold = 0;

/* A process that works for another must not outlive it, whatever ended that one. The owner holds the only
   write end of a pipe and writes nothing, so the end of file at the read end is its death. */
static int g_turbo_owned[2] = {-1, -1};

/* Forward declaration for watchdog fork reset. */
static void lean_turbo_watchdog_forked(void);

/* In a forked child: the threads that held are not in it, the write end is its parent's alone,
   and a fresh mimalloc heap keeps new worker allocations off shared parent pages. */
static void lean_turbo_forked(void) {
  atomic_store(&g_turbo_hold, 0);
  if (g_turbo_owned[1] >= 0) close(g_turbo_owned[1]);
  g_turbo_owned[1] = -1;
  lean_turbo_watchdog_forked();
  lean_turbo_fresh_heap();
}

/* Only for the serial tactic server, with no watchdog/lane tasks running. */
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
    alarm(drain_secs);
  }
  lean_finalize_task_manager();
  if (drain_secs > 0) {
    alarm(0);
    sigaction(SIGALRM, &previous_action, NULL);
  }
  pid_t p = fork();
  if (p == 0) lean_turbo_forked();
  lean_init_task_manager();
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)(int32_t)p));
}

/* Make this process the parent of every descendant whose own parent exits (Linux child subreaper). */
LEAN_EXPORT lean_obj_res lean_turbo_reap_orphans(lean_obj_arg w) {
  (void)w;
#ifdef __linux__
  return lean_io_result_mk_ok(lean_box(prctl(PR_SET_CHILD_SUBREAPER, 1, 0, 0, 0) == 0));
#else
  return lean_io_result_mk_ok(lean_box(0));
#endif
}

/* fork(2). Returns 0 in the child, the child pid in the parent, 0xFFFFFFFF on error. */
LEAN_EXPORT lean_obj_res lean_turbo_fork(lean_obj_arg w) {
  (void)w;
  pid_t p = fork();
  if (p == 0) lean_turbo_forked();
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)(int32_t)p));
}

/* The read end of the calling process's pipe, made on its first call. */
LEAN_EXPORT lean_obj_res lean_turbo_owner_pipe(lean_obj_arg w) {
  (void)w;
  if (g_turbo_owned[1] < 0 && pipe(g_turbo_owned) == 0) fcntl(g_turbo_owned[1], F_SETFD, FD_CLOEXEC);
  uint32_t mine = g_turbo_owned[1] < 0 ? 0xFFFFFFFFu : (uint32_t)g_turbo_owned[0];
  return lean_io_result_mk_ok(lean_box_uint32(mine));
}

static void *lean_turbo_watch_owner(void *end) {
  char byte;
  ssize_t n;
  do n = read((int)(intptr_t)end, &byte, 1); while (n > 0 || (n < 0 && errno == EINTR));
  if (n == 0) _exit(1);
  return NULL;
}

/* Ends the calling process once the owner of the pipe read at `end` is gone. */
LEAN_EXPORT lean_obj_res lean_turbo_end_with(uint32_t end, lean_obj_arg w) {
  (void)w;
  pthread_t watcher;
  sigset_t all, before;
  if (end == 0xFFFFFFFFu) return lean_io_result_mk_ok(lean_box(0));
  fcntl((int)end, F_SETFD, FD_CLOEXEC);
  sigfillset(&all);
  pthread_sigmask(SIG_SETMASK, &all, &before);
  if (pthread_create(&watcher, NULL, lean_turbo_watch_owner, (void *)(intptr_t)end) == 0) pthread_detach(watcher);
  pthread_sigmask(SIG_SETMASK, &before, NULL);
  return lean_io_result_mk_ok(lean_box(0));
}

/* Parallel tactic blocks (`Lean.Turbo.ParallelBlocks`). */
#define LEANER_CLAIM_SLOTS 4096
#define LEANER_CLAIM_LEVELS 4
static _Atomic uint32_t *g_turbo_claims[LEANER_CLAIM_LEVELS];
static pid_t g_turbo_claims_pid[LEANER_CLAIM_LEVELS];

static _Atomic uint32_t *lean_turbo_claims_own(uint32_t level) {
  if (!g_turbo_claims[level] || g_turbo_claims_pid[level] != getpid()) {
    void *p = mmap(NULL, LEANER_CLAIM_SLOTS * sizeof(uint32_t), PROT_READ | PROT_WRITE,
                   MAP_SHARED | MAP_ANONYMOUS, -1, 0);
    if (p == MAP_FAILED) return NULL;
    g_turbo_claims_pid[level] = getpid();
    g_turbo_claims[level] = (_Atomic uint32_t *)p;
  }
  return g_turbo_claims[level];
}

LEAN_EXPORT lean_obj_res lean_turbo_claims_reset(uint32_t level, lean_obj_arg w) {
  (void)w;
  if (level >= LEANER_CLAIM_LEVELS) return lean_io_result_mk_ok(lean_box(0));
  _Atomic uint32_t *page = lean_turbo_claims_own(level);
  if (!page) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  memset((void *)page, 0, LEANER_CLAIM_SLOTS * sizeof(uint32_t));
  atomic_thread_fence(memory_order_release);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_claims_map(lean_obj_arg w) {
  (void)w;
  for (uint32_t level = 0; level < LEANER_CLAIM_LEVELS; level++)
    if (!lean_turbo_claims_own(level))
      return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_claim(uint32_t level, uint32_t j, lean_obj_arg w) {
  (void)w;
  if (level >= LEANER_CLAIM_LEVELS || !g_turbo_claims[level] || j >= LEANER_CLAIM_SLOTS)
    return lean_io_result_mk_ok(lean_box(1));
  uint32_t expected = 0;
  bool won = atomic_compare_exchange_strong(&g_turbo_claims[level][j], &expected, 1);
  return lean_io_result_mk_ok(lean_box(won ? 1 : 0));
}

LEAN_EXPORT lean_obj_res lean_turbo_wait_pid(uint32_t pid, uint8_t block, lean_obj_arg w) {
  (void)w;
  int status = 0;
  pid_t r = waitpid((pid_t)pid, &status, block ? 0 : WNOHANG);
  if (r < 0) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  uint64_t packed = r == 0 ? 0 : (((uint64_t)1 << 32) | (uint32_t)status);
  return lean_io_result_mk_ok(lean_box_uint64(packed));
}

LEAN_EXPORT lean_obj_res lean_turbo_kill(uint32_t pid, lean_obj_arg w) {
  (void)w;
  if (kill((pid_t)pid, SIGKILL) < 0 && errno != ESRCH)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_getppid(lean_obj_arg w) {
  (void)w;
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)getppid()));
}

/* The pool's load, on a shared page:
   slot 0: requests in flight; slot 1: overflow helpers; slot 2: total cores;
   slot 3: high-water worker slot index (exclusive) in [LEANER_LOAD_WORKERS, LEANER_LOAD_SLOTS];
   slots [LEANER_LOAD_WORKERS, LEANER_LOAD_SLOTS): per-worker helper counts. */
#define LEANER_LOAD_SLOTS 1024
#define LEANER_LOAD_WORKERS 8
static _Atomic int32_t *g_turbo_load = NULL;

LEAN_EXPORT lean_obj_res lean_turbo_load_init(uint32_t cores, lean_obj_arg w) {
  (void)w;
  void *p = mmap(NULL, 4096, PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANONYMOUS, -1, 0);
  if (p == MAP_FAILED) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  g_turbo_load = (_Atomic int32_t *)p;
  long n = cores ? (long)cores : sysconf(_SC_NPROCESSORS_ONLN);
  atomic_store_explicit(&g_turbo_load[2], (int32_t)(n > 0 ? n : 1), memory_order_relaxed);
  atomic_store_explicit(&g_turbo_load[3], (int32_t)LEANER_LOAD_WORKERS, memory_order_release);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_load_add(uint32_t slot, uint32_t add, uint32_t sub, lean_obj_arg w) {
  (void)w;
  if (g_turbo_load && slot < LEANER_LOAD_SLOTS && slot != 2 && slot != 3) {
    atomic_fetch_add_explicit(&g_turbo_load[slot], (int32_t)add - (int32_t)sub, memory_order_relaxed);
    if (slot >= LEANER_LOAD_WORKERS) {
      int32_t want = (int32_t)(slot + 1);
      int32_t cur = atomic_load_explicit(&g_turbo_load[3], memory_order_relaxed);
      while (cur < want && !atomic_compare_exchange_weak_explicit(
               &g_turbo_load[3], &cur, want, memory_order_relaxed, memory_order_relaxed)) {}
    }
  }
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_load_clear(uint32_t slot, lean_obj_arg w) {
  (void)w;
  if (g_turbo_load && slot >= LEANER_LOAD_WORKERS && slot < LEANER_LOAD_SLOTS)
    atomic_store_explicit(&g_turbo_load[slot], 0, memory_order_relaxed);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_load_free(lean_obj_arg w) {
  (void)w;
  if (!g_turbo_load) return lean_io_result_mk_ok(lean_box_uint32(0xFFFFFFFFu));
  int32_t f = atomic_load_explicit(&g_turbo_load[2], memory_order_relaxed)
            - atomic_load_explicit(&g_turbo_load[0], memory_order_relaxed)
            - atomic_load_explicit(&g_turbo_load[1], memory_order_relaxed);
  int32_t hi = atomic_load_explicit(&g_turbo_load[3], memory_order_relaxed);
  if (hi < LEANER_LOAD_WORKERS) hi = LEANER_LOAD_WORKERS;
  if (hi > LEANER_LOAD_SLOTS) hi = LEANER_LOAD_SLOTS;
  for (size_t i = LEANER_LOAD_WORKERS; i < (size_t)hi; i++)
    f -= atomic_load_explicit(&g_turbo_load[i], memory_order_relaxed);
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)(f > 0 ? f : 0)));
}

LEAN_EXPORT lean_obj_res lean_turbo_exit_quick(uint32_t code, lean_obj_arg w) {
  (void)w;
  _exit((int)code);
}

static int g_turbo_null = -1;

LEAN_EXPORT lean_obj_res lean_turbo_detach_handle(b_lean_obj_arg h, lean_obj_arg w) {
  (void)w;
  int fd = fileno((FILE *)lean_get_external_data(h));
  int nul = g_turbo_null >= 0 ? g_turbo_null : open("/dev/null", O_RDWR);
  int failed = fd < 0 || nul < 0 || dup2(nul, fd) < 0;
  int why = errno;
  if (nul >= 0 && nul != g_turbo_null) close(nul);
  if (failed) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(why))));
  return lean_io_result_mk_ok(lean_box(0));
}

static void lean_turbo_child_streams(void) {
  dup2(g_turbo_null, STDIN_FILENO);
  dup2(STDERR_FILENO, STDOUT_FILENO);
}

LEAN_EXPORT void lean_spawn_by_fork(void);

LEAN_EXPORT lean_obj_res lean_turbo_keep_streams(lean_obj_arg w) {
  (void)w;
  if (g_turbo_null < 0) {
    g_turbo_null = open("/dev/null", O_RDWR | O_CLOEXEC);
    if (g_turbo_null >= 0) pthread_atfork(NULL, NULL, lean_turbo_child_streams);
  }
  lean_spawn_by_fork();
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT void lean_set_single_threaded(bool on);
LEAN_EXPORT lean_obj_res lean_turbo_single_threaded(uint8_t on, lean_obj_arg w) {
  (void)w;
  lean_set_single_threaded(on != 0);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_mark_persistent(b_lean_obj_arg x, lean_obj_arg w) {
  (void)w;
  if (!lean_is_scalar(x)) lean_mark_persistent((lean_object *)x);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_wait_any(lean_obj_arg w) {
  (void)w;
  int status = 0;
  pid_t p = waitpid(-1, &status, 0);
  uint64_t r = ((uint64_t)(uint32_t)(int32_t)p << 32) | (uint32_t)status;
  return lean_io_result_mk_ok(lean_box_uint64(r));
}

LEAN_EXPORT lean_obj_res lean_turbo_try_wait_any(lean_obj_arg w) {
  (void)w;
  int status = 0;
  pid_t p = waitpid(-1, &status, WNOHANG);
  uint64_t r = ((uint64_t)(uint32_t)(int32_t)p << 32) | (uint32_t)status;
  return lean_io_result_mk_ok(lean_box_uint64(r));
}

LEAN_EXPORT lean_obj_res lean_turbo_exit_now(uint32_t code, lean_obj_arg w) {
  (void)w;
  _exit((int)code);
  return lean_io_result_mk_ok(lean_box(0)); /* unreachable */
}

/* Flush stdout and stderr (never `fflush(NULL)`, which deadlocks on `stdin`'s lock
   when a streaming reader thread is blocked in `getLine`) and exit immediately via
   `_exit(2)` to avoid ~180 ms of multi-GB Mathlib VMA unmapping and C++ static teardown.
   Under ASan/LSan, delegate to normal `exit(3)` so sanitizer checks still run. */
LEAN_EXPORT lean_obj_res lean_turbo_fast_exit(uint32_t code, lean_obj_arg w) {
  (void)w;
  fflush(stdout);
  fflush(stderr);
#if defined(__SANITIZE_ADDRESS__)
  exit((int)code);
#elif defined(__has_feature)
#if __has_feature(address_sanitizer) || __has_feature(leak_sanitizer)
  exit((int)code);
#else
  _exit((int)code);
#endif
#else
  _exit((int)code);
#endif
  return lean_io_result_mk_ok(lean_box(0)); /* unreachable */
}

#ifdef SIGXCPU
static void lean_turbo_on_xcpu(int sig) {
  (void)sig;
  _exit(128 + SIGXCPU);
}
static int g_xcpu_installed = 0;
#endif

LEAN_EXPORT lean_obj_res lean_turbo_set_limits(uint64_t mem_bytes, uint32_t cpu_secs, lean_obj_arg w) {
  (void)w;
  if (mem_bytes > 0) {
    struct rlimit rl;
    rl.rlim_cur = (rlim_t)mem_bytes;
    rl.rlim_max = (rlim_t)mem_bytes;
    setrlimit(RLIMIT_AS, &rl);
  }
  if (cpu_secs > 0) {
#ifdef SIGXCPU
    if (!g_xcpu_installed) {
      struct sigaction xcpu;
      memset(&xcpu, 0, sizeof(xcpu));
      xcpu.sa_handler = lean_turbo_on_xcpu;
      sigemptyset(&xcpu.sa_mask);
      if (sigaction(SIGXCPU, &xcpu, NULL) == 0) g_xcpu_installed = 1;
    }
#endif
    struct rusage ru;
    struct rlimit rc;
    getrlimit(RLIMIT_CPU, &rc);
    rlim_t used = 0;
    if (getrusage(RUSAGE_SELF, &ru) == 0) {
      used = (rlim_t)ru.ru_utime.tv_sec + (rlim_t)ru.ru_stime.tv_sec;
      if (ru.ru_utime.tv_usec > 0) used++;
      if (ru.ru_stime.tv_usec > 0) used++;
    }
    rc.rlim_cur = used + (rlim_t)cpu_secs;
    setrlimit(RLIMIT_CPU, &rc);
    alarm(cpu_secs);
  } else {
    alarm(0);
    struct rlimit rc;
    if (getrlimit(RLIMIT_CPU, &rc) == 0) {
      rc.rlim_cur = rc.rlim_max;
      setrlimit(RLIMIT_CPU, &rc);
    }
  }
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_set_alarm(uint32_t secs, lean_obj_arg w) {
  (void)w;
  alarm(secs);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_getpid(lean_obj_arg w) {
  (void)w;
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)getpid()));
}

/* Cooperative cancellation and wall-clock deadlines for a worker or tactic server.
   Deadline state is `_Atomic` so the optional pure-C tactic watchdog pthread can observe
   deadline extensions (`outsideTheRequest`) and holds without data races. */
static volatile sig_atomic_t g_turbo_cancel = 0;
static _Atomic uint64_t g_turbo_deadline_ns = 0;
static unsigned g_turbo_ticks = 0;
static _Atomic uint8_t g_turbo_deadline_hit = 0;
static _Atomic uint8_t g_turbo_armed = 0;

static uint64_t lean_turbo_now_ns(void) {
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return (uint64_t)ts.tv_sec * 1000000000ULL + (uint64_t)ts.tv_nsec;
}

static void lean_turbo_on_cancel(int sig) { (void)sig; g_turbo_cancel = 1; }

LEAN_EXPORT lean_obj_res lean_turbo_hold(uint8_t on) {
  unsigned held = atomic_load_explicit(&g_turbo_hold, memory_order_relaxed);
  if (on) atomic_fetch_add_explicit(&g_turbo_hold, 1, memory_order_acq_rel);
  else while (held > 0 && !atomic_compare_exchange_weak_explicit(
               &g_turbo_hold, &held, held - 1, memory_order_acq_rel, memory_order_relaxed)) {}
  return lean_box(0);
}

static inline uint8_t lean_turbo_pending(void) {
  if (LEAN_LIKELY(!atomic_load_explicit(&g_turbo_armed, memory_order_relaxed))) return 0;
  if (LEAN_UNLIKELY(g_turbo_cancel)) return 1;
  uint64_t deadline = atomic_load_explicit(&g_turbo_deadline_ns, memory_order_relaxed);
  if (deadline == 0) return 0;
  if (LEAN_UNLIKELY(atomic_load_explicit(&g_turbo_deadline_hit, memory_order_relaxed))) return 2;
  if ((++g_turbo_ticks & 63) != 0) return 0;
  if (lean_turbo_now_ns() >= deadline) {
    atomic_store_explicit(&g_turbo_deadline_hit, 1, memory_order_relaxed);
    return 2;
  }
  return 0;
}

/* Fast path: when nothing is pending (~99.9999% of calls), return 0 without touching
   the atomic `g_turbo_hold` counter. Tick counting and deadline detection still run under
   a hold, preserving exact hold semantics. */
LEAN_EXPORT uint8_t lean_turbo_interrupted_raw(void) {
  uint8_t pending = lean_turbo_pending();
  if (LEAN_LIKELY(pending == 0)) return 0;
  return atomic_load_explicit(&g_turbo_hold, memory_order_acquire) > 0 ? 0 : pending;
}

LEAN_EXPORT uint8_t lean_turbo_interrupted(void) { return lean_turbo_interrupted_raw(); }

LEAN_EXPORT uint8_t lean_turbo_cancel_requested(void) { return g_turbo_cancel ? 1 : 0; }

LEAN_EXPORT uint64_t lean_turbo_clock_ns(void) { return lean_turbo_now_ns(); }

LEAN_EXPORT uint64_t lean_turbo_get_deadline(void) {
  return atomic_load_explicit(&g_turbo_deadline_ns, memory_order_acquire);
}

LEAN_EXPORT lean_obj_res lean_turbo_set_deadline(uint64_t ns) {
  atomic_store_explicit(&g_turbo_deadline_ns, ns, memory_order_release);
  atomic_store_explicit(&g_turbo_deadline_hit, 0, memory_order_relaxed);
  g_turbo_ticks = 0;
  return lean_box(0);
}

LEAN_EXPORT uint8_t lean_turbo_deadline_passed(void) {
  if (!atomic_load_explicit(&g_turbo_armed, memory_order_relaxed)) return 0;
  uint64_t deadline = atomic_load_explicit(&g_turbo_deadline_ns, memory_order_acquire);
  return (deadline != 0 && lean_turbo_now_ns() >= deadline) ? 1 : 0;
}

static uint8_t g_turbo_stop_mode = 0;
static uint64_t g_turbo_saved_states = 0;
static uint64_t g_turbo_tactic_base = 0;

LEAN_EXPORT uint8_t lean_turbo_stop_mode(void) { return g_turbo_stop_mode; }

LEAN_EXPORT lean_obj_res lean_turbo_set_stop_mode(uint8_t on) { g_turbo_stop_mode = on; return lean_box(0); }

LEAN_EXPORT uint64_t lean_turbo_saved_states(void) { return g_turbo_saved_states; }

LEAN_EXPORT lean_obj_res lean_turbo_set_saved_states(uint64_t n) { g_turbo_saved_states = n; return lean_box(0); }

LEAN_EXPORT uint64_t lean_turbo_tactic_base(void) { return g_turbo_tactic_base; }

LEAN_EXPORT lean_obj_res lean_turbo_set_tactic_base(uint64_t n) { g_turbo_tactic_base = n; return lean_box(0); }

LEAN_EXPORT lean_obj_res lean_turbo_install_cancel_handler(lean_obj_arg w) {
  (void)w;
  struct sigaction action;
  memset(&action, 0, sizeof(action));
  action.sa_handler = lean_turbo_on_cancel;
  action.sa_flags = SA_RESTART;
  sigemptyset(&action.sa_mask);
  if (sigaction(SIGUSR1, &action, NULL) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  atomic_store_explicit(&g_turbo_armed, 1, memory_order_release);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_cancel_reset(lean_obj_arg w) {
  (void)w;
  g_turbo_cancel = 0;
  atomic_store_explicit(&g_turbo_deadline_hit, 0, memory_order_relaxed);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_signal_cancel(uint32_t pid, lean_obj_arg w) {
  (void)w;
  if (kill((pid_t)pid, SIGUSR1) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

/* Pure-C pthread watchdog for the single-threaded tactic server (`tacticLanes == 1 && !isolateTactics`).
   Touches zero Lean objects so the main thread stays in `single_threaded` mode.
   Respects `g_turbo_hold` and dynamic `g_turbo_deadline_ns` extensions (`outsideTheRequest`). */
static pthread_mutex_t g_wd_mu = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t g_wd_cv;
static int g_wd_cv_inited = 0;
static int g_wd_started = 0;
static int g_wd_armed = 0;
static uint64_t g_wd_grace_ns = 0;

static void lean_turbo_watchdog_forked(void) {
  /* A forked child does not inherit the watchdog pthread. */
  g_wd_started = 0;
  g_wd_armed = 0;
  g_wd_cv_inited = 0;
  pthread_mutex_init(&g_wd_mu, NULL);
}

static void lean_turbo_wd_wait_ns(uint64_t wait_ns) {
  /* Clamp to 10s chunks so timespec never overflows. */
  if (wait_ns > 10000000000ULL) wait_ns = 10000000000ULL;
#ifdef __APPLE__
  struct timespec rel;
  rel.tv_sec = (time_t)(wait_ns / 1000000000ULL);
  rel.tv_nsec = (long)(wait_ns % 1000000000ULL);
  pthread_cond_timedwait_relative_np(&g_wd_cv, &g_wd_mu, &rel);
#else
  struct timespec abs_ts;
  clock_gettime(CLOCK_MONOTONIC, &abs_ts);
  uint64_t total_ns = (uint64_t)abs_ts.tv_nsec + wait_ns;
  abs_ts.tv_sec += (time_t)(total_ns / 1000000000ULL);
  abs_ts.tv_nsec = (long)(total_ns % 1000000000ULL);
  pthread_cond_timedwait(&g_wd_cv, &g_wd_mu, &abs_ts);
#endif
}

static void *lean_turbo_watchdog_thread(void *arg) {
  (void)arg;
  pthread_mutex_lock(&g_wd_mu);
  for (;;) {
    while (!g_wd_armed) {
      pthread_cond_wait(&g_wd_cv, &g_wd_mu);
    }
    uint64_t deadline = atomic_load_explicit(&g_turbo_deadline_ns, memory_order_acquire);
    if (deadline == 0) {
      /* Deadline temporarily paused while still armed: poll gently until restored or disarmed. */
      lean_turbo_wd_wait_ns(25000000ULL);
      continue;
    }
    uint64_t grace = g_wd_grace_ns;
    uint64_t hard = (deadline > UINT64_MAX - grace) ? UINT64_MAX : (deadline + grace);
    uint64_t now = lean_turbo_now_ns();
    if (now < hard) {
      lean_turbo_wd_wait_ns(hard - now);
      continue;
    }
    /* Never kill while shared work (`outsideTheRequest` / `buildSearchIndexes` / `realizeConst`)
       holds interruptions; re-read `g_turbo_deadline_ns` after the hold drops. */
    if (atomic_load_explicit(&g_turbo_hold, memory_order_acquire) > 0) {
      lean_turbo_wd_wait_ns(25000000ULL);
      continue;
    }
    /* Brief settle before `_exit(124)` closes the ~50ns window in `outsideTheRequest`
       between `holdInterruptions false` and `setDeadline later`. */
    lean_turbo_wd_wait_ns(5000000ULL);
    if (!g_wd_armed || atomic_load_explicit(&g_turbo_hold, memory_order_acquire) > 0)
      continue;
    deadline = atomic_load_explicit(&g_turbo_deadline_ns, memory_order_acquire);
    if (deadline == 0) continue;
    hard = (deadline > UINT64_MAX - grace) ? UINT64_MAX : (deadline + grace);
    if (lean_turbo_now_ns() < hard) continue;
    static const char msg[] =
      "[leaner] tactic watchdog hard timeout exceeded; exiting with status 124\n";
    (void)write(STDERR_FILENO, msg, sizeof(msg) - 1);
    _exit(124);
  }
  return NULL;
}

LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_start(uint64_t grace_ms, lean_obj_arg w) {
  (void)w;
  pthread_mutex_lock(&g_wd_mu);
  g_wd_grace_ns = (grace_ms > UINT64_MAX / 1000000ULL) ? (UINT64_MAX / 2) : (grace_ms * 1000000ULL);
  if (!g_wd_cv_inited) {
    pthread_condattr_t attr;
    pthread_condattr_init(&attr);
#if !defined(__APPLE__)
    pthread_condattr_setclock(&attr, CLOCK_MONOTONIC);
#endif
    pthread_cond_init(&g_wd_cv, &attr);
    pthread_condattr_destroy(&attr);
    g_wd_cv_inited = 1;
  }
  if (!g_wd_started) {
    pthread_t th;
    sigset_t all, before;
    sigfillset(&all);
    pthread_sigmask(SIG_SETMASK, &all, &before);
    int rc = pthread_create(&th, NULL, lean_turbo_watchdog_thread, NULL);
    pthread_sigmask(SIG_SETMASK, &before, NULL);
    if (rc != 0) {
      pthread_mutex_unlock(&g_wd_mu);
      return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(rc))));
    }
    pthread_detach(th);
    g_wd_started = 1;
  }
  atomic_store_explicit(&g_turbo_armed, 1, memory_order_release);
  pthread_mutex_unlock(&g_wd_mu);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_arm(uint64_t soft_ms, lean_obj_arg w) {
  (void)w;
  if (soft_ms == 0) {
    atomic_store_explicit(&g_turbo_deadline_ns, 0, memory_order_release);
    atomic_store_explicit(&g_turbo_deadline_hit, 0, memory_order_relaxed);
    g_turbo_ticks = 0;
    pthread_mutex_lock(&g_wd_mu);
    g_wd_armed = 0;
    if (g_wd_cv_inited) pthread_cond_signal(&g_wd_cv);
    pthread_mutex_unlock(&g_wd_mu);
    return lean_io_result_mk_ok(lean_box(0));
  }
  uint64_t now = lean_turbo_now_ns();
  uint64_t delta = (soft_ms > UINT64_MAX / 1000000ULL) ? (UINT64_MAX - now) : (soft_ms * 1000000ULL);
  uint64_t deadline = (now > UINT64_MAX - delta) ? UINT64_MAX : (now + delta);
  atomic_store_explicit(&g_turbo_armed, 1, memory_order_release);
  atomic_store_explicit(&g_turbo_deadline_hit, 0, memory_order_relaxed);
  g_turbo_ticks = 0;
  atomic_store_explicit(&g_turbo_deadline_ns, deadline, memory_order_release);
  pthread_mutex_lock(&g_wd_mu);
  g_wd_armed = 1;
  if (g_wd_cv_inited) pthread_cond_signal(&g_wd_cv);
  pthread_mutex_unlock(&g_wd_mu);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_disarm(lean_obj_arg w) {
  (void)w;
  atomic_store_explicit(&g_turbo_deadline_ns, 0, memory_order_release);
  atomic_store_explicit(&g_turbo_deadline_hit, 0, memory_order_relaxed);
  g_turbo_ticks = 0;
  pthread_mutex_lock(&g_wd_mu);
  g_wd_armed = 0;
  if (g_wd_cv_inited) pthread_cond_signal(&g_wd_cv);
  pthread_mutex_unlock(&g_wd_mu);
  return lean_io_result_mk_ok(lean_box(0));
}

/* ============================================================================
   Socketpair, SCM_RIGHTS fd passing, framed raw-fd I/O, and poll(2) helpers.
   ============================================================================ */

static void lean_turbo_configure_socket(int fd, uint32_t buf_bytes) {
  fcntl(fd, F_SETFD, FD_CLOEXEC);
#ifdef SO_NOSIGPIPE
  int one = 1;
  setsockopt(fd, SOL_SOCKET, SO_NOSIGPIPE, &one, sizeof(one));
#endif
  if (buf_bytes > 0) {
    int sz = buf_bytes > (uint32_t)INT_MAX ? INT_MAX : (int)buf_bytes;
    (void)setsockopt(fd, SOL_SOCKET, SO_SNDBUF, &sz, sizeof(sz));
    (void)setsockopt(fd, SOL_SOCKET, SO_RCVBUF, &sz, sizeof(sz));
  }
}

LEAN_EXPORT lean_obj_res lean_turbo_socketpair(uint32_t buf_bytes, lean_obj_arg w) {
  (void)w;
  int sv[2];
  if (socketpair(AF_UNIX, SOCK_STREAM, 0, sv) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  lean_turbo_configure_socket(sv[0], buf_bytes);
  lean_turbo_configure_socket(sv[1], buf_bytes);
  lean_object * pair = lean_alloc_ctor(0, 2, 0);
  lean_ctor_set(pair, 0, lean_box_uint32((uint32_t)sv[0]));
  lean_ctor_set(pair, 1, lean_box_uint32((uint32_t)sv[1]));
  return lean_io_result_mk_ok(pair);
}

LEAN_EXPORT lean_obj_res lean_turbo_fd_send_fd(uint32_t sock, uint32_t fd, lean_obj_arg w) {
  (void)w;
  char dummy = 'F';
  struct iovec iov;
  iov.iov_base = &dummy;
  iov.iov_len = 1;
  union {
    char buf[CMSG_SPACE(sizeof(int))];
    struct cmsghdr align;
  } ctrl;
  memset(&ctrl, 0, sizeof(ctrl));
  struct msghdr msg;
  memset(&msg, 0, sizeof(msg));
  msg.msg_iov = &iov;
  msg.msg_iovlen = 1;
  msg.msg_control = ctrl.buf;
  msg.msg_controllen = sizeof(ctrl.buf);
  struct cmsghdr *cmsg = CMSG_FIRSTHDR(&msg);
  cmsg->cmsg_level = SOL_SOCKET;
  cmsg->cmsg_type = SCM_RIGHTS;
  cmsg->cmsg_len = CMSG_LEN(sizeof(int));
  int send_fd = (int)fd;
  memcpy(CMSG_DATA(cmsg), &send_fd, sizeof(int));
  int flags = 0;
#ifdef MSG_NOSIGNAL
  flags |= MSG_NOSIGNAL;
#endif
  ssize_t n;
  do {
    n = sendmsg((int)sock, &msg, flags);
  } while (n < 0 && errno == EINTR);
  if (n < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_fd_recv_fd(uint32_t sock, lean_obj_arg w) {
  (void)w;
  char dummy = 0;
  struct iovec iov;
  iov.iov_base = &dummy;
  iov.iov_len = 1;
  union {
    char buf[CMSG_SPACE(sizeof(int))];
    struct cmsghdr align;
  } ctrl;
  memset(&ctrl, 0, sizeof(ctrl));
  struct msghdr msg;
  memset(&msg, 0, sizeof(msg));
  msg.msg_iov = &iov;
  msg.msg_iovlen = 1;
  msg.msg_control = ctrl.buf;
  msg.msg_controllen = sizeof(ctrl.buf);
  int flags = 0;
#ifdef MSG_CMSG_CLOEXEC
  flags |= MSG_CMSG_CLOEXEC;
#endif
  ssize_t n;
  do {
    n = recvmsg((int)sock, &msg, flags);
  } while (n < 0 && errno == EINTR);
  if (n < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  if (n == 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("EOF receiving file descriptor")));
  int recv_fd = -1;
  for (struct cmsghdr *cmsg = CMSG_FIRSTHDR(&msg); cmsg != NULL; cmsg = CMSG_NXTHDR(&msg, cmsg)) {
    if (cmsg->cmsg_level == SOL_SOCKET && cmsg->cmsg_type == SCM_RIGHTS &&
        cmsg->cmsg_len >= CMSG_LEN(sizeof(int))) {
      memcpy(&recv_fd, CMSG_DATA(cmsg), sizeof(int));
      break;
    }
  }
  if (recv_fd < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("missing SCM_RIGHTS file descriptor")));
  lean_turbo_configure_socket(recv_fd, 0);
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)recv_fd));
}

LEAN_EXPORT lean_obj_res lean_turbo_fd_close(uint32_t fd, lean_obj_arg w) {
  (void)w;
  if (close((int)fd) != 0 && errno != EBADF)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_fd_shutdown_write(uint32_t fd, lean_obj_arg w) {
  (void)w;
  if (shutdown((int)fd, SHUT_WR) != 0 && errno != ENOTCONN)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

static int lean_turbo_write_all(int fd, const uint8_t *buf, size_t len) {
  size_t off = 0;
  while (off < len) {
    ssize_t n;
#ifdef MSG_NOSIGNAL
    n = send(fd, buf + off, len - off, MSG_NOSIGNAL);
    if (n < 0 && errno == ENOTSOCK)
      n = write(fd, buf + off, len - off);
#else
    n = write(fd, buf + off, len - off);
#endif
    if (n < 0) {
      if (errno == EINTR) continue;
      return -1;
    }
    if (n == 0) { errno = EPIPE; return -1; }
    off += (size_t)n;
  }
  return 0;
}

/* Returns 1 on full read, 0 on clean EOF at byte 0, -1 on error (errno set; EPIPE on truncated read). */
static int lean_turbo_read_exact(int fd, uint8_t *buf, size_t len) {
  size_t off = 0;
  while (off < len) {
    ssize_t n = read(fd, buf + off, len - off);
    if (n < 0) {
      if (errno == EINTR) continue;
      return -1;
    }
    if (n == 0) {
      if (off == 0) return 0;
      errno = EPIPE;
      return -1;
    }
    off += (size_t)n;
  }
  return 1;
}

LEAN_EXPORT lean_obj_res lean_turbo_fd_write_u32(uint32_t fd, uint32_t v, lean_obj_arg w) {
  (void)w;
  uint8_t buf[4];
  buf[0] = (uint8_t)(v & 0xFFu);
  buf[1] = (uint8_t)((v >> 8) & 0xFFu);
  buf[2] = (uint8_t)((v >> 16) & 0xFFu);
  buf[3] = (uint8_t)((v >> 24) & 0xFFu);
  if (lean_turbo_write_all((int)fd, buf, 4) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_fd_read_u32(uint32_t fd, lean_obj_arg w) {
  (void)w;
  uint8_t buf[4];
  int rc = lean_turbo_read_exact((int)fd, buf, 4);
  if (rc < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  if (rc == 0)
    return lean_io_result_mk_ok(lean_box(0)); /* Option.none */
  uint32_t v = (uint32_t)buf[0]
             | ((uint32_t)buf[1] << 8)
             | ((uint32_t)buf[2] << 16)
             | ((uint32_t)buf[3] << 24);
  lean_object * some = lean_alloc_ctor(1, 1, 0);
  lean_ctor_set(some, 0, lean_box_uint32(v));
  return lean_io_result_mk_ok(some);
}

LEAN_EXPORT lean_obj_res lean_turbo_fd_write_frame(uint32_t fd, uint8_t tag, b_lean_obj_arg data, lean_obj_arg w) {
  (void)w;
  size_t len = lean_sarray_size(data);
  if (len > 0xFFFFFFFFu)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("frame payload exceeds 4 GiB")));
  uint8_t hdr[5];
  uint32_t ulen = (uint32_t)len;
  hdr[0] = (uint8_t)(ulen & 0xFFu);
  hdr[1] = (uint8_t)((ulen >> 8) & 0xFFu);
  hdr[2] = (uint8_t)((ulen >> 16) & 0xFFu);
  hdr[3] = (uint8_t)((ulen >> 24) & 0xFFu);
  hdr[4] = tag;

  struct iovec iov[2];
  iov[0].iov_base = hdr;
  iov[0].iov_len = 5;
  iov[1].iov_base = (void *)lean_sarray_cptr(data);
  iov[1].iov_len = len;
  int iovcnt = len > 0 ? 2 : 1;
  int idx = 0;

  while (idx < iovcnt) {
    ssize_t n;
#ifdef MSG_NOSIGNAL
    struct msghdr msg;
    memset(&msg, 0, sizeof(msg));
    msg.msg_iov = &iov[idx];
    msg.msg_iovlen = (size_t)(iovcnt - idx);
    n = sendmsg((int)fd, &msg, MSG_NOSIGNAL);
    if (n < 0 && errno == ENOTSOCK)
      n = writev((int)fd, &iov[idx], iovcnt - idx);
#else
    n = writev((int)fd, &iov[idx], iovcnt - idx);
#endif
    if (n < 0) {
      if (errno == EINTR) continue;
      return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
    }
    if (n == 0)
      return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(EPIPE))));
    size_t written = (size_t)n;
    while (idx < iovcnt && written >= iov[idx].iov_len) {
      written -= iov[idx].iov_len;
      idx++;
    }
    if (idx < iovcnt && written > 0) {
      iov[idx].iov_base = (uint8_t *)iov[idx].iov_base + written;
      iov[idx].iov_len -= written;
    }
  }
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_fd_read_frame(uint32_t fd, lean_obj_arg w) {
  (void)w;
  uint8_t hdr[5];
  int rc = lean_turbo_read_exact((int)fd, hdr, 5);
  if (rc < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  if (rc == 0)
    return lean_io_result_mk_ok(lean_box(0)); /* Option.none */
  uint32_t len = (uint32_t)hdr[0]
               | ((uint32_t)hdr[1] << 8)
               | ((uint32_t)hdr[2] << 16)
               | ((uint32_t)hdr[3] << 24);
  uint8_t tag = hdr[4];
  if (len > (1u << 30))
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("frame payload exceeds 1 GiB limit")));
  lean_object * ba = lean_alloc_sarray(1, len, len);
  if (len > 0) {
    int brc = lean_turbo_read_exact((int)fd, lean_sarray_cptr(ba), len);
    if (brc <= 0) {
      int why = brc == 0 ? EPIPE : errno;
      lean_dec_ref(ba);
      return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(why))));
    }
  }
  lean_object * pair = lean_alloc_ctor(0, 2, 0);
  lean_ctor_set(pair, 0, lean_box((size_t)tag));
  lean_ctor_set(pair, 1, ba);
  lean_object * some = lean_alloc_ctor(1, 1, 0);
  lean_ctor_set(some, 0, pair);
  return lean_io_result_mk_ok(some);
}

LEAN_EXPORT lean_obj_res lean_turbo_handle_fd(b_lean_obj_arg h, lean_obj_arg w) {
  (void)w;
  FILE * fp = (FILE *)lean_get_external_data(h);
  int fd = fp ? fileno(fp) : -1;
  if (fd < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("invalid file handle")));
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)fd));
}

static int lean_turbo_poll_retry(struct pollfd *pfds, nfds_t nfds, uint32_t timeout_ms) {
  int infinite = (timeout_ms == 0xFFFFFFFFu);
  uint64_t end_ns = 0;
  int rem_ms = infinite ? -1 : (timeout_ms > (uint32_t)INT_MAX ? INT_MAX : (int)timeout_ms);
  if (!infinite && timeout_ms > 0) {
    uint64_t now = lean_turbo_now_ns();
    uint64_t delta = (uint64_t)timeout_ms * 1000000ULL;
    end_ns = (now > UINT64_MAX - delta) ? UINT64_MAX : (now + delta);
  }
  for (;;) {
    int rc = poll(pfds, nfds, rem_ms);
    if (rc >= 0 || errno != EINTR) return rc;
    if (!infinite) {
      if (timeout_ms == 0) return 0;
      uint64_t now = lean_turbo_now_ns();
      if (now >= end_ns) return 0;
      uint64_t rem = (end_ns - now + 999999ULL) / 1000000ULL;
      rem_ms = rem > (uint64_t)INT_MAX ? INT_MAX : (int)rem;
    }
  }
}

/* Returns 0 = timeout, 1 = POLLIN readable, 2 = POLLHUP|POLLERR|POLLNVAL without POLLIN. */
LEAN_EXPORT lean_obj_res lean_turbo_poll_fd(uint32_t fd, uint32_t timeout_ms, lean_obj_arg w) {
  (void)w;
  struct pollfd pfd;
  pfd.fd = (int)fd;
  pfd.events = POLLIN;
  pfd.revents = 0;
  int rc = lean_turbo_poll_retry(&pfd, 1, timeout_ms);
  if (rc < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  if (rc == 0) return lean_io_result_mk_ok(lean_box(0));
  uint8_t status = (pfd.revents & POLLIN) ? 1 : 2;
  return lean_io_result_mk_ok(lean_box(status));
}

/* Polls all fds in `fds` for readability/EOF/error; returns 0-based indices of ready entries. */
LEAN_EXPORT lean_obj_res lean_turbo_poll_fds(b_lean_obj_arg fds, uint32_t timeout_ms, lean_obj_arg w) {
  (void)w;
  size_t n = lean_array_size(fds);
  if (n == 0) return lean_io_result_mk_ok(lean_alloc_array(0, 0));
  struct pollfd stack_pfds[64];
  struct pollfd *pfds = n <= 64 ? stack_pfds : (struct pollfd *)malloc(n * sizeof(struct pollfd));
  if (!pfds)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("out of memory in poll_fds")));
  for (size_t i = 0; i < n; i++) {
    pfds[i].fd = (int)lean_unbox_uint32(lean_array_get_core(fds, i));
    pfds[i].events = POLLIN;
    pfds[i].revents = 0;
  }
  int rc = lean_turbo_poll_retry(pfds, (nfds_t)n, timeout_ms);
  if (rc < 0) {
    int why = errno;
    if (pfds != stack_pfds) free(pfds);
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(why))));
  }
  size_t ready = 0;
  if (rc > 0) {
    for (size_t i = 0; i < n; i++)
      if (pfds[i].revents != 0) ready++;
  }
  lean_object * out = lean_alloc_array(ready, ready);
  if (ready > 0) {
    size_t j = 0;
    for (size_t i = 0; i < n; i++) {
      if (pfds[i].revents != 0)
        lean_array_set_core(out, j++, lean_box_uint32((uint32_t)i));
    }
  }
  if (pfds != stack_pfds) free(pfds);
  return lean_io_result_mk_ok(out);
}

/* mkfifo(3), replacing any existing entry at `path`. */
LEAN_EXPORT lean_obj_res lean_turbo_mkfifo(b_lean_obj_arg path, lean_obj_arg w) {
  (void)w;
  const char * p = lean_string_cstr(path);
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

/* Pin the calling process to one CPU. */
LEAN_EXPORT lean_obj_res lean_turbo_pin_cpu(uint32_t cpu, lean_obj_arg w) {
  (void)w;
#ifdef __linux__
  cpu_set_t set;
  CPU_ZERO(&set);
  CPU_SET((int)cpu, &set);
  if (sched_setaffinity(0, sizeof(set), &set) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
#else
  (void)cpu;
#endif
  return lean_io_result_mk_ok(lean_box(0));
}

#endif
