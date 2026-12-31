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
LEAN_EXPORT lean_obj_res lean_turbo_own_dir(b_lean_obj_arg dir, lean_obj_arg w) { (void)dir; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_wait_any(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_try_wait_any(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_kick_fifo(b_lean_obj_arg path, lean_obj_arg w) { (void)path; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_meet_fifo(b_lean_obj_arg path, lean_obj_arg w) { (void)path; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_pid_ended(uint32_t pid, lean_obj_arg w) { (void)pid; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_forks_left(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_exit_now(uint32_t code, lean_obj_arg w) { exit((int)code); }
LEAN_EXPORT lean_obj_res lean_turbo_fast_exit(uint32_t code, lean_obj_arg w) {
  (void)w;
  fflush(stdout);
  fflush(stderr);
  _Exit((int)code);
}
LEAN_EXPORT lean_obj_res lean_turbo_end_process_with_thread(uint8_t on, lean_obj_arg w) { (void)on; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_reap_orphans(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_set_limits(uint64_t mem_bytes, uint32_t cpu_secs, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_set_alarm(uint32_t secs, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_getpid(lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_mkfifo(b_lean_obj_arg path, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_detach_handle(b_lean_obj_arg h, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_keep_streams(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_hide_launch_switch(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_keep_process_state(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_restore_process_state(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_restore_heartbeats(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_pin_cpu(uint32_t cpu, lean_obj_arg w) { return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo fork modes require POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_unpin_cpu(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_single_threaded(uint8_t on, lean_obj_arg w) { (void)on; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT uint8_t lean_turbo_interrupted_raw(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_hold(uint8_t on) { (void)on; return lean_box(0); }
/* `BaseIO` externs returning scalars are called as plain C functions: no world, no result object. */
LEAN_EXPORT uint8_t lean_turbo_interrupted(void) { return 0; }
LEAN_EXPORT uint8_t lean_turbo_cancel_requested(void) { return 0; }
LEAN_EXPORT uint8_t lean_turbo_armed(void) { return 0; }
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
LEAN_EXPORT uint8_t lean_turbo_set_charge_log(uint8_t on) { (void)on; return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_note_charge(uint64_t at, uint64_t amount) { (void)at; (void)amount; return lean_box(0); }
LEAN_EXPORT lean_obj_res lean_turbo_note_estimate(uint64_t at, uint64_t amount) { (void)at; (void)amount; return lean_box(0); }
LEAN_EXPORT lean_obj_res lean_turbo_note_memo_charge(uint64_t at, uint64_t amount) { (void)at; (void)amount; return lean_box(0); }
LEAN_EXPORT lean_obj_res lean_turbo_note_overflow(uint64_t init, uint64_t now, uint64_t max) { (void)init; (void)now; (void)max; return lean_box(0); }
LEAN_EXPORT lean_obj_res lean_turbo_note_near(uint64_t init) { (void)init; return lean_box(0); }
LEAN_EXPORT lean_obj_res lean_turbo_note_estimates(uint64_t init, uint64_t now, uint64_t max) { (void)init; (void)now; (void)max; return lean_box(0); }
LEAN_EXPORT lean_obj_res lean_turbo_note_undecided(void) { return lean_box(0); }
LEAN_EXPORT void lean_turbo_note_undecided_task(void) {}
LEAN_EXPORT uint8_t lean_turbo_overflow_noted(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_set_overflow_noted(uint8_t on) { (void)on; return lean_box(0); }
LEAN_EXPORT uint64_t lean_turbo_charged_since(uint64_t init) { (void)init; return 0; }
LEAN_EXPORT uint64_t lean_turbo_charge_owner(void) { return 0; }
LEAN_EXPORT uint64_t lean_turbo_swap_charge_owner(uint64_t owner) { (void)owner; return 0; }
LEAN_EXPORT uint64_t lean_turbo_fresh_charge_owner(void) { return 0; }
LEAN_EXPORT uint8_t lean_turbo_held(void) { return 0; }
LEAN_EXPORT uint64_t lean_turbo_time_left_ns(void) { return 0; }
LEAN_EXPORT lean_obj_res lean_turbo_install_cancel_handler(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_cancel_reset(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_mark_canceller(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_cancel_stray(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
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
LEAN_EXPORT lean_obj_res lean_turbo_poll_handle(b_lean_obj_arg h, uint32_t timeout_ms, lean_obj_arg w) { (void)h; (void)timeout_ms; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo poll requires POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_poll_fds(b_lean_obj_arg fds, uint32_t timeout_ms, lean_obj_arg w) { (void)fds; (void)timeout_ms; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("turbo poll requires POSIX"))); }
LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_start(uint64_t grace_ms, uint64_t kernel_grace_ms, b_lean_obj_arg own_dir, lean_obj_arg w) { (void)grace_ms; (void)kernel_grace_ms; (void)own_dir; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_arm(uint64_t soft_ms, b_lean_obj_arg req_id, lean_obj_arg w) { (void)soft_ms; (void)req_id; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_disarm(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_spares_init(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_spares_set(uint32_t n, lean_obj_arg w) { (void)n; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_spares_get(lean_obj_arg w) { (void)w; return lean_io_result_mk_ok(lean_box_uint32(0xFFFFFFFFu)); }
LEAN_EXPORT lean_obj_res lean_turbo_start_pids_init(uint32_t n, lean_obj_arg w) { (void)n; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_start_pid_set(uint32_t i, uint32_t pid, lean_obj_arg w) { (void)i; (void)pid; (void)w; return lean_io_result_mk_ok(lean_box(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_start_pid_get(uint32_t i, lean_obj_arg w) { (void)i; (void)w; return lean_io_result_mk_ok(lean_box_uint32(0)); }
LEAN_EXPORT lean_obj_res lean_turbo_exec(b_lean_obj_arg cmd, b_lean_obj_arg args, b_lean_obj_arg env, lean_obj_arg w) { (void)cmd; (void)args; (void)env; (void)w; return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("not on Windows"))); }
LEAN_EXPORT uint8_t lean_turbo_is_single_threaded(void) { return 0; }
LEAN_EXPORT uint64_t lean_turbo_private_bytes(void) { return 0; }
LEAN_EXPORT uint64_t lean_turbo_physical_bytes(void) { return 0; }
#else
// Low-level process primitives for the fork server of `lean --turbo`.
// The parent imports Mathlib once; every proof check runs in a forked child so
// it inherits the warm environment through copy-on-write instead of paying the
// import cost, and so a crash or runaway proof cannot damage the parent.
#define _GNU_SOURCE
#include <lean/lean.h>
#include "runtime/turbo_compat.h"
#include <unistd.h>
#include <poll.h>
#include <sys/wait.h>
#include <sys/resource.h>
#include <sys/time.h>
#include <sys/socket.h>
#include <sys/uio.h>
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
#include <dirent.h>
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
#ifdef __APPLE__
/* A shared library on macOS reaches the environment through `_NSGetEnviron`, not `environ`. */
#include <crt_externs.h>
#include <mach/mach.h>
#include <sys/sysctl.h>
#define TURBO_ENVIRON (*_NSGetEnviron())
#else
extern char **environ;
#define TURBO_ENVIRON environ
#endif

extern void lean_turbo_fresh_heap(void);

static void lean_turbo_task_drain_timeout(int sig) {
  (void)sig;
  static const char message[] =
    "[leaner] timed out draining background Lean tasks before an isolated fork; exiting with status 124\n";
  (void)write(STDERR_FILENO, message, sizeof(message) - 1);
  _exit(124);
}

/* LEAN_NUM_THREADS when it is a positive number, else one per hardware thread, as `lean` has (it reads `-j N`, not
   the variable). Lean's own `lean_init_task_manager` takes the variable as it is, and starts no thread at all for 0, an
   empty value or anything but digits: every task, promise and cancellation token of the process then fails or runs
   inline. Digits by hand, not strtoul: newer glibc headers rename strtoul to a C23 symbol (__isoc23_strtoul) that
   Lean's bundled toolchain cannot link on Linux. */
static unsigned lean_turbo_task_threads(void) {
  const char *env = getenv("LEAN_NUM_THREADS");
  unsigned n = 0;
  for (const char *p = env; p != NULL && *p >= '0' && *p <= '9' && n < 100000; p++)
    n = n * 10 + (unsigned)(*p - '0');
  if (n == 0) {
    long online = sysconf(_SC_NPROCESSORS_ONLN);
    n = online > 0 ? (unsigned)online : 1;
  }
  return n;
}

/* Drain and join the task manager's workers, then start an empty manager:
   with `lean_turbo_task_threads()` threads when `cap` is 0, and at most `cap` otherwise.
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
  unsigned n = lean_turbo_task_threads();
  lean_init_task_manager_using(cap == 0 || n < cap ? n : cap);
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

/* A forked child has one thread of its own, the one that forked it: `lean_main` waits for that thread to end in the
   process `lean` started, and exits then, but not in a child, which has no other thread to. Should that thread end in a
   child -- an exception no Lean code catches reaches `lean_main`, which reports it and returns -- nothing ended the
   child, which kept its fifos open and its pool waiting for an answer past every time limit (B364). This key's
   destructor runs when that thread ends, and ends the process, as an uncaught exception ends `lean`. A child leaves
   through `_exit` otherwise, which runs no destructor. */
static pthread_key_t g_turbo_thread_end;
static bool g_turbo_thread_end_made = false;
static pthread_once_t g_turbo_thread_end_once = PTHREAD_ONCE_INIT;

static void lean_turbo_thread_ended(void *unused) {
  (void)unused;
  static const char message[] = "[leaner] the thread of a forked process ended; so does the process\n";
  (void)write(STDERR_FILENO, message, sizeof(message) - 1);
  _exit(70);
}

static void lean_turbo_thread_end_key(void) {
  g_turbo_thread_end_made = pthread_key_create(&g_turbo_thread_end, lean_turbo_thread_ended) == 0;
}

/* The tactic server serves its requests on one thread, and a watchdog task beside it polls the deadline of the step in
   flight until the server stops it. Should an exception no Lean code catches end that thread -- `lean_main` reports it
   -- the process waited for its tasks to end before it exited, as `lean` does, and the watchdog polled on: the server
   ended at the hard deadline of the step that threw, with the status of a timeout (124), or never, for a step with no
   deadline (B367). While this key is set on a thread, the end of the thread ends the process; the server clears it
   when its loop ends, which the exception skips. */
static pthread_key_t g_turbo_serving;
static bool g_turbo_serving_made = false;
static pthread_once_t g_turbo_serving_once = PTHREAD_ONCE_INIT;

static void lean_turbo_serving_ended(void *unused) {
  (void)unused;
  static const char message[] = "[leaner] the thread serving requests ended in an exception; so does the process\n";
  (void)write(STDERR_FILENO, message, sizeof(message) - 1);
  _exit(70);
}

static void lean_turbo_serving_key(void) {
  g_turbo_serving_made = pthread_key_create(&g_turbo_serving, lean_turbo_serving_ended) == 0;
}

/* Sets (`on`) or clears the key above on the calling thread. */
LEAN_EXPORT lean_obj_res lean_turbo_end_process_with_thread(uint8_t on, lean_obj_arg w) {
  (void)w;
  (void)pthread_once(&g_turbo_serving_once, lean_turbo_serving_key);
  if (g_turbo_serving_made) (void)pthread_setspecific(g_turbo_serving, on ? (void *)1 : NULL);
  return lean_io_result_mk_ok(lean_box(0));
}

/* In a forked child: the threads that held are not in it, the write end is its parent's alone,
   and a fresh mimalloc heap keeps new worker allocations off shared parent pages. */
static void lean_turbo_forked(void) {
  atomic_store(&g_turbo_hold, 0);
  if (g_turbo_owned[1] >= 0) close(g_turbo_owned[1]);
  g_turbo_owned[1] = -1;
  lean_turbo_watchdog_forked();
  lean_turbo_fresh_heap();
  if (g_turbo_thread_end_made) (void)pthread_setspecific(g_turbo_thread_end, (void *)1);
  /* The child of a server's thread answers no requests of its own; the key above ends it. */
  if (g_turbo_serving_made) (void)pthread_setspecific(g_turbo_serving, NULL);
}

/* libuv's event loop (runtime/uv/event_loop.cpp) runs on a thread of its own in every Lean process, which holds the
   loop's mutex while it waits, and a fork copies neither that thread nor libuv's kernel state. The parent holds the
   loop across the fork; the child makes the loop anew at its first use of it, or, single-threaded, ends there. */
LEAN_EXPORT int lean_uv_event_loop_before_fork(void);
LEAN_EXPORT void lean_uv_event_loop_after_fork(int in_child, int held);

/* A pipe nothing is written to, made at this process's first fork: each process it forks holds the write end, and so
   does each one they fork in turn, until it ends or runs another program. */
static int g_turbo_forks[2] = {-1, -1};
static bool g_turbo_has_forked = false;

/* fork(2) for a child that goes on running Lean code. */
static pid_t lean_turbo_fork_lean(void) {
  if (!g_turbo_has_forked && pipe(g_turbo_forks) == 0) {
    fcntl(g_turbo_forks[0], F_SETFD, FD_CLOEXEC);
    fcntl(g_turbo_forks[1], F_SETFD, FD_CLOEXEC);
  }
  g_turbo_has_forked = true;
  (void)pthread_once(&g_turbo_thread_end_once, lean_turbo_thread_end_key);
  int held = lean_uv_event_loop_before_fork();
  pid_t p = fork();
  lean_uv_event_loop_after_fork(p == 0, held);
  if (p == 0) lean_turbo_forked();
  return p;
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
  pid_t p = lean_turbo_fork_lean();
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
  pid_t p = lean_turbo_fork_lean();
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)(int32_t)p));
}

/* The read end of the calling process's pipe, made on its first call. */
LEAN_EXPORT lean_obj_res lean_turbo_owner_pipe(lean_obj_arg w) {
  (void)w;
  if (g_turbo_owned[1] < 0 && pipe(g_turbo_owned) == 0) fcntl(g_turbo_owned[1], F_SETFD, FD_CLOEXEC);
  uint32_t mine = g_turbo_owned[1] < 0 ? 0xFFFFFFFFu : (uint32_t)g_turbo_owned[0];
  return lean_io_result_mk_ok(lean_box_uint32(mine));
}

static void lean_turbo_remove_own_dir(void);

static void *lean_turbo_watch_owner(void *end) {
  char byte;
  ssize_t n;
  do n = read((int)(intptr_t)end, &byte, 1); while (n > 0 || (n < 0 && errno == EINTR));
  if (n == 0) {
    lean_turbo_remove_own_dir();
    _exit(1);
  }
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

/* Replaces this process with `cmd`, a path with a slash (it is not searched for on PATH), run with `args` and this
   process's environment changed by `env` as `IO.Process.spawn` changes a child's: the last change to a name wins, a
   value sets it and none removes it. `leaner serve`, `tactics`, `snapshot` and `build` ran their program as a child and
   waited for it, so a signal or a kill that ended `leaner` left the program running on the same input and output, for
   `leaner serve` a pool with all its workers (B606). Returns only when the process cannot be replaced, with why; the
   caller then runs the program as a child, as before. */
LEAN_EXPORT lean_obj_res lean_turbo_exec(b_lean_obj_arg cmd, b_lean_obj_arg args, b_lean_obj_arg env, lean_obj_arg w) {
  (void)w;
  char const *path = lean_string_cstr(cmd);
  size_t nargs = lean_array_size(args), nchanges = lean_array_size(env), nold = 0;
  if (strchr(path, '/') == NULL)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("not a path")));
  for (size_t j = 0; j < nchanges; j++) {
    char const *name = lean_string_cstr(lean_ctor_get(lean_array_get_core(env, j), 0));
    if (*name == 0 || strchr(name, '=') != NULL)
      return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("an environment variable without a name")));
  }
  while (TURBO_ENVIRON != NULL && TURBO_ENVIRON[nold] != NULL) nold++;
  char const **argv = malloc((nargs + 2) * sizeof(char *));
  char **envp = malloc((nold + nchanges + 1) * sizeof(char *));
  char **added = calloc(nchanges + 1, sizeof(char *));
  size_t n = 0, nadded = 0;
  bool ok = argv != NULL && envp != NULL && added != NULL;
  if (ok) {
    argv[0] = path;
    for (size_t i = 0; i < nargs; i++) argv[i + 1] = lean_string_cstr(lean_array_get_core(args, i));
    argv[nargs + 1] = NULL;
    for (size_t i = 0; i < nold; i++) {
      char const *var = TURBO_ENVIRON[i], *eq = strchr(var, '=');
      size_t len = eq != NULL ? (size_t)(eq - var) : strlen(var);
      bool changed = false;
      for (size_t j = 0; j < nchanges && !changed; j++) {
        char const *name = lean_string_cstr(lean_ctor_get(lean_array_get_core(env, j), 0));
        changed = strlen(name) == len && strncmp(name, var, len) == 0;
      }
      if (!changed) envp[n++] = TURBO_ENVIRON[i];
    }
    for (size_t j = 0; j < nchanges && ok; j++) {
      char const *name = lean_string_cstr(lean_ctor_get(lean_array_get_core(env, j), 0));
      bool later = false;
      for (size_t k = j + 1; k < nchanges && !later; k++)
        later = strcmp(name, lean_string_cstr(lean_ctor_get(lean_array_get_core(env, k), 0))) == 0;
      lean_object *value = lean_ctor_get(lean_array_get_core(env, j), 1);
      if (later || lean_is_scalar(value)) continue;
      char const *v = lean_string_cstr(lean_ctor_get(value, 0));
      size_t size = strlen(name) + strlen(v) + 2;
      char *var = malloc(size);
      if (var == NULL) { ok = false; break; }
      snprintf(var, size, "%s=%s", name, v);
      added[nadded++] = var;
      envp[n++] = var;
    }
    envp[n] = NULL;
  }
  int err = ENOMEM;
  if (ok) {
    /* What this process wrote and C's streams still hold, which the exec would drop. */
    fflush(NULL);
    execve(path, (char *const *)argv, envp);
    err = errno;
  }
  for (size_t j = 0; j < nadded; j++) free(added[j]);
  free(added); free(envp); free((void *)argv);
  return lean_io_result_mk_error(lean_decode_io_error(err, cmd));
}

/* The directory a process made for its own files, which it removes when it ends: a run's (B545), with its workers'
   fifos and its block helpers' directory inside, or a resident supervisor's for its workers' block helpers. A signal
   that ended the process -- SIGTERM from a supervisor or `timeout`, SIGINT from a terminal, SIGHUP -- skipped that, and
   each such end left the directory behind (B601, B602). The handler only wakes a thread of
   the run's own, which removes the directory outside the handler, where the calls that walk a directory may be made,
   and then ends the process by the signal, as before. A forked process inherits the handler, not the thread, and is
   ended by the signal alone; a signal ignored, or handled, when the run began is left so. */
static char g_turbo_dir[4096];
static pid_t g_turbo_dir_owner = 0;
static int g_turbo_ended[2] = {-1, -1};

static void lean_turbo_end_by_signal(int sig) {
  if (getpid() == g_turbo_dir_owner) {
    int saved = errno;
    unsigned char byte = (unsigned char)sig;
    bool woken = write(g_turbo_ended[1], &byte, 1) == 1;
    errno = saved;
    if (woken) return;
  }
  signal(sig, SIG_DFL);
  raise(sig);
}

/* Removes `path` and what it holds, a few levels deep at most; a link is removed, never followed. */
static void lean_turbo_remove_tree(const char *path, int depth) {
  DIR *dir = opendir(path);
  if (dir != NULL) {
    struct dirent *entry;
    char child[4096];
    while ((entry = readdir(dir)) != NULL) {
      if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) continue;
      int n = snprintf(child, sizeof(child), "%s/%s", path, entry->d_name);
      if (n < 0 || (size_t)n >= sizeof(child)) continue;
      if (unlink(child) != 0 && depth < 4) lean_turbo_remove_tree(child, depth + 1);
    }
    closedir(dir);
  }
  (void)rmdir(path);
}

/* Removes the calling process's own directory, if it made one; a forked process has none of its own. A process that
   ends with its owner (`lean_turbo_end_with`), as a pool that `leaner check` runs does when `leaner` is gone (B611),
   removes it so, as one that a signal ends does. */
static void lean_turbo_remove_own_dir(void) {
  if (g_turbo_dir_owner != 0 && getpid() == g_turbo_dir_owner) lean_turbo_remove_tree(g_turbo_dir, 0);
}

static void *lean_turbo_clean_at_end(void *unused) {
  (void)unused;
  unsigned char byte;
  ssize_t n;
  do n = read(g_turbo_ended[0], &byte, 1); while (n < 0 && errno == EINTR);
  if (n != 1) return NULL;
  lean_turbo_remove_tree(g_turbo_dir, 0);
  int sig = byte;
  sigset_t only;
  sigemptyset(&only);
  sigaddset(&only, sig);
  signal(sig, SIG_DFL);
  pthread_sigmask(SIG_UNBLOCK, &only, NULL);
  raise(sig);
  _exit(128 + sig);
}

LEAN_EXPORT lean_obj_res lean_turbo_own_dir(b_lean_obj_arg dir, lean_obj_arg w) {
  (void)w;
  static const int ends[] = {SIGTERM, SIGINT, SIGHUP};
  const char *path = lean_string_cstr(dir);
  size_t n = strlen(path);
  if (g_turbo_dir_owner != 0 || n + 1 > sizeof(g_turbo_dir) || pipe(g_turbo_ended) != 0)
    return lean_io_result_mk_ok(lean_box(0));
  fcntl(g_turbo_ended[0], F_SETFD, FD_CLOEXEC);
  fcntl(g_turbo_ended[1], F_SETFD, FD_CLOEXEC);
  memcpy(g_turbo_dir, path, n + 1);
  pthread_t cleaner;
  sigset_t all, before;
  sigfillset(&all);
  pthread_sigmask(SIG_SETMASK, &all, &before);
  bool started = pthread_create(&cleaner, NULL, lean_turbo_clean_at_end, NULL) == 0;
  pthread_sigmask(SIG_SETMASK, &before, NULL);
  if (!started) return lean_io_result_mk_ok(lean_box(0));
  pthread_detach(cleaner);
  g_turbo_dir_owner = getpid();
  for (size_t i = 0; i < sizeof(ends) / sizeof(ends[0]); i++) {
    struct sigaction previous, action;
    if (sigaction(ends[i], NULL, &previous) != 0) continue;
    if ((previous.sa_flags & SA_SIGINFO) || previous.sa_handler != SIG_DFL) continue;
    memset(&action, 0, sizeof(action));
    action.sa_handler = lean_turbo_end_by_signal;
    /* A read the signal comes in waits on, as without the handler, until the thread ends the process. */
    action.sa_flags = SA_RESTART;
    sigemptyset(&action.sa_mask);
    (void)sigaction(ends[i], &action, NULL);
  }
  return lean_io_result_mk_ok(lean_box(0));
}

/* Parallel tactic blocks (`Lean.Turbo.ParallelBlocks`). The helpers a worker forks share these pages with
   it, one per nesting level: block `j` of the session at `level` belongs to the first process that sets
   slot `j`. Each worker maps its own (one inherited from the process that forked this one would be
   shared with its other descendants); the helpers forked after a reset share the page it reset. */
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

/* How many spares can take a worker's place now, free or being forked, on a page the engine maps before forking
   its workers and so shares with them. A worker whose file or request leaves a task running ends only when one
   can (`Lean.Turbo.Engine.workerLoop`, B532): spares are forked from spares, so once crashes have used them up
   none can be made, and the worker goes on instead of leaving its requests to nobody. */
static _Atomic int32_t *g_turbo_spares = NULL;

LEAN_EXPORT lean_obj_res lean_turbo_spares_init(lean_obj_arg w) {
  (void)w;
  void *p = mmap(NULL, 4096, PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANONYMOUS, -1, 0);
  if (p == MAP_FAILED) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  g_turbo_spares = (_Atomic int32_t *)p;
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_spares_set(uint32_t n, lean_obj_arg w) {
  (void)w;
  if (g_turbo_spares) atomic_store(g_turbo_spares, (int32_t)n);
  return lean_io_result_mk_ok(lean_box(0));
}

/* 0xFFFFFFFF without the page: a process that no pool forked. */
LEAN_EXPORT lean_obj_res lean_turbo_spares_get(lean_obj_arg w) {
  (void)w;
  if (!g_turbo_spares) return lean_io_result_mk_ok(lean_box_uint32(0xFFFFFFFFu));
  return lean_io_result_mk_ok(lean_box_uint32((uint32_t)atomic_load(g_turbo_spares)));
}

/* The pid of each worker a pool forks at its start, by worker index, on pages the pool maps before it forks them and so
   shares with them: the process that forks a worker writes the worker's pid there (`spawnWorkers`), and while the pool
   waits to open the workers' fifos it watches the pids written, so that a worker that ended before it opened its own
   does not leave the pool waiting for ever (B894). 0 until written. */
static _Atomic uint32_t *g_turbo_start_pids = NULL;
static uint32_t g_turbo_start_pids_n = 0;

LEAN_EXPORT lean_obj_res lean_turbo_start_pids_init(uint32_t n, lean_obj_arg w) {
  (void)w;
  if (g_turbo_start_pids && n <= g_turbo_start_pids_n) {
    for (uint32_t i = 0; i < g_turbo_start_pids_n; i++) atomic_store(&g_turbo_start_pids[i], 0);
    return lean_io_result_mk_ok(lean_box(0));
  }
  size_t bytes = ((size_t)(n ? n : 1) * sizeof(uint32_t) + 4095) & ~(size_t)4095;
  void *p = mmap(NULL, bytes, PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANONYMOUS, -1, 0);
  if (p == MAP_FAILED) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  g_turbo_start_pids = (_Atomic uint32_t *)p;
  g_turbo_start_pids_n = (uint32_t)(bytes / sizeof(uint32_t));
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_start_pid_set(uint32_t i, uint32_t pid, lean_obj_arg w) {
  (void)w;
  if (g_turbo_start_pids && i < g_turbo_start_pids_n) atomic_store(&g_turbo_start_pids[i], pid);
  return lean_io_result_mk_ok(lean_box(0));
}

LEAN_EXPORT lean_obj_res lean_turbo_start_pid_get(uint32_t i, lean_obj_arg w) {
  (void)w;
  uint32_t pid = (g_turbo_start_pids && i < g_turbo_start_pids_n) ? atomic_load(&g_turbo_start_pids[i]) : 0;
  return lean_io_result_mk_ok(lean_box_uint32(pid));
}

/* `_exit(2)`: a helper leaves without flushing the buffers it inherited, which the parent still owns. */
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

/* What a request's code can change in the process that checks it, which `lean FILE` begins every file with as it
   was started: the working directory and the environment variables. A process that checks one request after
   another keeps both as it began (`lean_turbo_keep_process_state`) and gives them back after each request
   (`lean_turbo_restore_process_state`). The folder is kept as a descriptor, which still leads to it once it has
   been renamed, and by its path when it cannot be opened, as one that may be searched but not read. */
static bool g_turbo_state_kept = false;
static int g_turbo_home_fd = -1;
static char *g_turbo_home_path = NULL;
static char **g_turbo_environ = NULL;
static size_t g_turbo_environ_len = 0;

static void turbo_free_environ(char **env, size_t len) {
  if (!env) return;
  for (size_t i = 0; i < len; i++) free(env[i]);
  free(env);
}

/* A copy of the environment's entries, or NULL when memory runs out. */
static char **turbo_copy_environ(size_t *len) {
  char **env = TURBO_ENVIRON;
  size_t n = 0;
  while (env && env[n]) n++;
  char **copy = malloc((n + 1) * sizeof(char *));
  if (!copy) return NULL;
  for (size_t i = 0; i < n; i++) {
    copy[i] = strdup(env[i]);
    if (!copy[i]) {
      turbo_free_environ(copy, i);
      return NULL;
    }
  }
  copy[n] = NULL;
  *len = n;
  return copy;
}

/* The name of an entry `NAME=value`, whose `=` is at `eq`; NULL when memory runs out. */
static char *turbo_entry_name(const char *entry, const char *eq) {
  size_t n = (size_t)(eq - entry);
  char *name = malloc(n + 1);
  if (!name) return NULL;
  memcpy(name, entry, n);
  name[n] = 0;
  return name;
}

static bool turbo_environ_unchanged(void) {
  char **env = TURBO_ENVIRON;
  size_t i = 0;
  for (; env && env[i]; i++)
    if (i >= g_turbo_environ_len || strcmp(env[i], g_turbo_environ[i]) != 0) return false;
  return i == g_turbo_environ_len;
}

/* Remove every variable, then set the kept ones in their order, without overwriting: of two entries of one name,
   `getenv` reads the first. What results is compared against from then on, so that an environment `setenv` cannot
   hold as it was, with an entry without a name or two of one name, is not rebuilt after every request. */
static int turbo_restore_environ(void) {
  char **env = TURBO_ENVIRON;
  size_t n = 0;
  while (env && env[n]) n++;
  /* The names first: `unsetenv` changes the array they are read from. */
  char **names = calloc(n + 1, sizeof(char *));
  if (!names) return ENOMEM;
  size_t m = 0;
  for (size_t i = 0; i < n; i++) {
    const char *eq = strchr(env[i], '=');
    if (eq && eq != env[i]) names[m++] = turbo_entry_name(env[i], eq);
  }
  int failed = 0;
  for (size_t i = 0; i < m; i++) {
    if (!names[i] || unsetenv(names[i]) != 0) failed = names[i] ? errno : ENOMEM;
    free(names[i]);
  }
  free(names);
  for (size_t i = 0; i < g_turbo_environ_len; i++) {
    const char *entry = g_turbo_environ[i];
    const char *eq = strchr(entry, '=');
    if (!eq || eq == entry) continue;
    char *name = turbo_entry_name(entry, eq);
    if (!name || setenv(name, eq + 1, 0) != 0) failed = name ? errno : ENOMEM;
    free(name);
  }
  if (failed) return failed;
  size_t len = 0;
  char **copy = turbo_copy_environ(&len);
  if (copy) {
    turbo_free_environ(g_turbo_environ, g_turbo_environ_len);
    g_turbo_environ = copy;
    g_turbo_environ_len = len;
  }
  return 0;
}

/* On macOS the `leaner` command and the Python package start the engine with OBJC_DISABLE_INITIALIZE_FORK_SAFETY=YES,
   which the Objective-C runtime reads only when a process starts, and with LEANER_ADDED_FORK_SWITCH=1 to say that
   they added it. A process about to check removes both, so that the code it checks sees the environment that
   `lean FILE` gives it. */
LEAN_EXPORT lean_obj_res lean_turbo_hide_launch_switch(lean_obj_arg w) {
  (void)w;
  if (getenv("LEANER_ADDED_FORK_SWITCH")) {
    unsetenv("OBJC_DISABLE_INITIALIZE_FORK_SAFETY");
    unsetenv("LEANER_ADDED_FORK_SWITCH");
  }
  return lean_io_result_mk_ok(lean_box(0));
}

/* The heartbeat count of the calling thread, kept and given back with the rest (below, after the charge log). */
static void turbo_keep_heartbeats(void);
static void turbo_give_back_heartbeats(void);

/* Keeps the working directory and the environment the process has now, the first time it is called; a process
   forked from one that kept them has them already. The calling thread's heartbeat count is kept each time. */
LEAN_EXPORT lean_obj_res lean_turbo_keep_process_state(lean_obj_arg w) {
  (void)w;
  turbo_keep_heartbeats();
  if (g_turbo_state_kept) return lean_io_result_mk_ok(lean_box(0));
  g_turbo_state_kept = true;
  int why = 0;
  g_turbo_home_fd = open(".", O_RDONLY | O_DIRECTORY | O_CLOEXEC);
  if (g_turbo_home_fd < 0) {
    g_turbo_home_path = getcwd(NULL, 0);
    if (!g_turbo_home_path) why = errno;
  }
  g_turbo_environ = turbo_copy_environ(&g_turbo_environ_len);
  if (!g_turbo_environ && !why) why = ENOMEM;
  if (why) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(why))));
  return lean_io_result_mk_ok(lean_box(0));
}

/* Gives the process back the working directory and the environment it kept, and the calling thread its heartbeat
   count if a request set it. */
LEAN_EXPORT lean_obj_res lean_turbo_restore_process_state(lean_obj_arg w) {
  (void)w;
  turbo_give_back_heartbeats();
  if (!g_turbo_state_kept) return lean_io_result_mk_ok(lean_box(0));
  int why = 0;
  if (g_turbo_home_fd >= 0 ? fchdir(g_turbo_home_fd) != 0 : g_turbo_home_path && chdir(g_turbo_home_path) != 0)
    why = errno;
  if (g_turbo_environ && !turbo_environ_unchanged()) {
    int failed = turbo_restore_environ();
    if (failed && !why) why = failed;
  }
  if (why) return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(why))));
  return lean_io_result_mk_ok(lean_box(0));
}

/* A forked worker is the only thread of its process. Without thread-shared marking its objects
   keep non-atomic counts, and its tasks run inline, so it stays single-threaded. */
LEAN_EXPORT void lean_set_single_threaded(bool on);
LEAN_EXPORT bool lean_is_single_threaded(void);

/* Whether this process runs single-threaded: block helpers are forked only then (`ParallelBlocks`). */
LEAN_EXPORT uint8_t lean_turbo_is_single_threaded(void) { return lean_is_single_threaded(); }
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

/* Whether a process that this one forked, or one that they forked, is still there. A wait for any child also sees the
   children this process had before it was `lean`. For a process that forks no more: it gives up its own write end. */
LEAN_EXPORT lean_obj_res lean_turbo_forks_left(lean_obj_arg w) {
  (void)w;
  bool left = g_turbo_has_forked;
  if (left && g_turbo_forks[0] >= 0) {
    struct pollfd end = {.fd = g_turbo_forks[0], .events = POLLIN};
    if (g_turbo_forks[1] >= 0) close(g_turbo_forks[1]);
    g_turbo_forks[1] = -1;
    left = poll(&end, 1, 0) != 1;  /* ready once no write end is open: nobody writes */
  }
  return lean_io_result_mk_ok(lean_box(left));
}

/* End the FIFO at `path` once more: open it for writing without blocking, and close it. Its reader, if it has no
   other writer, sees the end of its input again; a FIFO that still has a writer, or that has no reader, is left as
   it was, and so is a path that is no FIFO. macOS now and then loses the wakeup of a reader blocked in read(2) on a
   FIFO whose last writer closes it: the reader stays blocked though nothing writes to it any more, until the FIFO
   is closed again. */
LEAN_EXPORT lean_obj_res lean_turbo_kick_fifo(b_lean_obj_arg path, lean_obj_arg w) {
  (void)w;
  struct stat st;
  const char *p = lean_string_cstr(path);
  if (stat(p, &st) == 0 && S_ISFIFO(st.st_mode)) {
    int fd = open(p, O_WRONLY | O_NONBLOCK | O_CLOEXEC);
    if (fd >= 0) close(fd);
  }
  return lean_io_result_mk_ok(lean_box(0));
}

/* Open the FIFO at `path` at both ends without waiting, and close them again: a process waiting in its own open of
   either end, for a peer that ended before it opened the other, gets past it, and then reads the end of the FIFO's
   input or, writing, finds no reader. The read end is opened first, which lets the write end open at once. A path
   that is no FIFO is left as it is (B891). */
LEAN_EXPORT lean_obj_res lean_turbo_meet_fifo(b_lean_obj_arg path, lean_obj_arg w) {
  (void)w;
  struct stat st;
  const char *p = lean_string_cstr(path);
  if (stat(p, &st) == 0 && S_ISFIFO(st.st_mode)) {
    int rd = open(p, O_RDONLY | O_NONBLOCK | O_CLOEXEC);
    int wr = open(p, O_WRONLY | O_NONBLOCK | O_CLOEXEC);
    if (wr >= 0) close(wr);
    if (rd >= 0) close(rd);
  }
  return lean_io_result_mk_ok(lean_box(0));
}

/* Whether the process `pid` has ended: it is gone, or it is a zombie that its parent has not waited for. `kill(pid, 0)`
   succeeds on a zombie, and a spare forked on demand is waited for by the worker that forked it, only once that worker
   ends: until then a spare that died is a zombie (B891). A process this one may not signal is taken to be running. */
LEAN_EXPORT lean_obj_res lean_turbo_pid_ended(uint32_t pid, lean_obj_arg w) {
  (void)w;
  bool ended = false;
  if (pid == 0 || (pid_t)pid < 0) {
    /* No process: `kill` would take 0 for this process's group and -1 for every process it may signal. */
    ended = true;
  } else if (kill((pid_t)pid, 0) != 0) {
    ended = errno == ESRCH;
  } else {
#ifdef __APPLE__
    struct kinfo_proc kp;
    size_t len = sizeof kp;
    int mib[4] = { CTL_KERN, KERN_PROC, KERN_PROC_PID, (int)pid };
    if (sysctl(mib, 4, &kp, &len, NULL, 0) == 0)
      ended = len == 0 || kp.kp_proc.p_stat == SZOMB;
#elif defined(__linux__)
    char path[64], buf[512];
    snprintf(path, sizeof path, "/proc/%u/stat", (unsigned)pid);
    int fd = open(path, O_RDONLY | O_CLOEXEC);
    if (fd < 0) {
      ended = errno == ENOENT;
    } else {
      ssize_t n = read(fd, buf, sizeof buf - 1);
      close(fd);
      if (n > 0) {
        buf[n] = 0;
        /* The state follows the command's name, which is in parentheses and may hold any character. */
        char *q = strrchr(buf, ')');
        ended = q != NULL && q[1] == ' ' && (q[2] == 'Z' || q[2] == 'X');
      }
    }
#endif
  }
  return lean_io_result_mk_ok(lean_box(ended ? 1 : 0));
}

/* _exit(2): leave immediately without running atexit handlers or flushing the
   parent's inherited buffers, which would duplicate output. */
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

/* The instant of `lean_turbo_now_ns` at which the alarm that `lean_turbo_set_limits` armed fires; 0 when disarmed. */
static uint64_t lean_turbo_now_ns(void);
static _Atomic uint64_t g_turbo_alarm_ns = 0;

#ifdef SIGXCPU
static void lean_turbo_on_xcpu(int sig) {
  (void)sig;
  /* `--timeout` limits a check's wall-clock time. The CPU seconds of RLIMIT_CPU, armed with the alarm, are those of
     every thread of the process: a check whose own code ran on several threads at once used them up before its time,
     and its worker was ended here, the request answered `worker died` (B542). Until the alarm's instant the limit is
     raised to a second past the CPU time used, and the check goes on; after it, when the alarm did not end the process
     (the check's own code watches SIGALRM), the process ends here, within a CPU second or two of that instant.
     A signal that no armed check explains ends nothing (B548): one sent before the limit was raised past the time
     used (by this handler on another thread, by the kernel, or by a disarm), or one that came while no check was
     armed, as a disarm on another thread raced it or while the worker waited for its next request; the limit is then
     put where a disarm puts it. Only the hard limit itself, reached, ends the process. `getrlimit`, `setrlimit`,
     `getrusage` and `clock_gettime` are plain system calls. */
  uint64_t at = atomic_load(&g_turbo_alarm_ns);
  if (at != 0 && lean_turbo_now_ns() >= at) _exit(128 + SIGXCPU);
  struct rlimit rc;
  struct rusage ru;
  if (getrlimit(RLIMIT_CPU, &rc) == 0 && getrusage(RUSAGE_SELF, &ru) == 0) {
    if (rc.rlim_cur == RLIM_INFINITY) return;
    uint64_t used_us = ((uint64_t)ru.ru_utime.tv_sec + (uint64_t)ru.ru_stime.tv_sec) * 1000000ULL +
                       (uint64_t)ru.ru_utime.tv_usec + (uint64_t)ru.ru_stime.tv_usec;
    /* In whole seconds: a finite soft limit past 2^64 microseconds wrapped in the product, and a stale signal
       then ended the worker (B564). */
    if (used_us / 1000000ULL < (uint64_t)rc.rlim_cur) return;
    if (rc.rlim_max == RLIM_INFINITY || rc.rlim_cur < rc.rlim_max) {
      rc.rlim_cur = at != 0 ? (rlim_t)(used_us / 1000000ULL + 1) : rc.rlim_max;
      if (rc.rlim_max != RLIM_INFINITY && rc.rlim_cur > rc.rlim_max) rc.rlim_cur = rc.rlim_max;
      if (setrlimit(RLIMIT_CPU, &rc) == 0) {
        /* A disarm on another thread since the first look at the instant: put back the limit it set. */
        if (at != 0 && atomic_load(&g_turbo_alarm_ns) == 0 && getrlimit(RLIMIT_CPU, &rc) == 0) {
          rc.rlim_cur = rc.rlim_max;
          setrlimit(RLIMIT_CPU, &rc);
        }
        return;
      }
    }
  }
  /* Default SIGXCPU dumps core, which stalls Ubuntu's apport/coredump reporter
     on a multi-GB Lean process. Exit immediately without generating a core. */
  _exit(128 + SIGXCPU);
}
#endif

/* Sandbox a child: cap address space, and end it once `cpu_secs` seconds of wall time have passed (SIGALRM), with
   RLIMIT_CPU behind the alarm for a check whose own code takes SIGALRM over (`lean_turbo_on_xcpu`). */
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
    struct sigaction xcpu;
    memset(&xcpu, 0, sizeof(xcpu));
    xcpu.sa_handler = lean_turbo_on_xcpu;
    sigemptyset(&xcpu.sa_mask);
    /* The handler can return (B542): a system call it interrupts goes on. */
    xcpu.sa_flags = SA_RESTART;
    sigaction(SIGXCPU, &xcpu, NULL);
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
    atomic_store(&g_turbo_alarm_ns, lean_turbo_now_ns() + (uint64_t)cpu_secs * 1000000000ULL);
    alarm(cpu_secs);
  } else {
    alarm(0);
    atomic_store(&g_turbo_alarm_ns, 0);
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

/* The process whose cancellation signals are the pool's own: a pool marks itself (`lean_turbo_mark_canceller`) before
   it forks its workers, which inherit the mark. A worker tells the pool whether the signals that stopped a check came
   from it: the pool's signal for a request that its worker had just answered stops the next one, which the pool checks
   again, while a stop that only another process caused, such as a check whose own code signals its worker, is a
   stray's (B316). Counting the pool's signals instead let a request that stopped itself use up the excuse of the next
   request's stop (review-c34 F1). 0, in every other process: every signal is then taken as the canceller's, as is one
   whose sender is not known. One flag per kind of sender, each only ever set by the handler: two threads of a
   multi-threaded worker can each take a signal at once. */
static pid_t g_turbo_canceller = 0;
static volatile sig_atomic_t g_turbo_cancel_mine = 0;
static volatile sig_atomic_t g_turbo_cancel_other = 0;

/* Whether `info` names the process that sent the signal, with kill(2), sigqueue(3) or tkill(2): only such a sender is
   taken as another process's. Linux keeps the siginfo of each pending signal. macOS keeps one record per process,
   which the process's other signals overwrite: a child of the worker that exits while the pool's signal is pending
   leaves its own pid there, and `si_code` CLD_EXITED, so the pool's stop counted as a stray's (review-c36 F2; on
   macOS kill(2) gives `si_code` 0 rather than SI_USER, and a record overwritten under a SIGCHLD handler, or two
   merged signals, `si_pid` 0: b322/sicode.c). */
static int lean_turbo_sent_by_process(siginfo_t const * info) {
  if (info->si_pid == 0) return 0;
  if (info->si_code == 0 || info->si_code == SI_USER || info->si_code == SI_QUEUE) return 1;
#ifdef SI_TKILL
  if (info->si_code == SI_TKILL) return 1;
#endif
  return 0;
}

static void lean_turbo_on_cancel(int sig, siginfo_t *info, void *context) {
  (void)sig; (void)context;
  if (g_turbo_canceller == 0 || !info || !lean_turbo_sent_by_process(info) || info->si_pid == g_turbo_canceller)
    g_turbo_cancel_mine = 1;
  else g_turbo_cancel_other = 1;
  g_turbo_cancel = 1;
}

LEAN_EXPORT lean_obj_res lean_turbo_hold(uint8_t on) {
  unsigned held = atomic_load_explicit(&g_turbo_hold, memory_order_relaxed);
  if (on) atomic_fetch_add_explicit(&g_turbo_hold, 1, memory_order_acq_rel);
  else while (held > 0 && !atomic_compare_exchange_weak_explicit(
               &g_turbo_hold, &held, held - 1, memory_order_acq_rel, memory_order_relaxed)) {}
  return lean_box(0);
}

/* Whether a hold is in force: work whose outcome is kept, which no deadline or cancellation stops before the alarm. */
LEAN_EXPORT uint8_t lean_turbo_held(void) {
  return atomic_load_explicit(&g_turbo_hold, memory_order_relaxed) > 0 ? 1 : 0;
}

/* The interruption in force: 1 a cancellation, 2 a deadline that has passed, by the rationed reading. */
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

/* Whether this process can be interrupted at all: a worker that installed the cancellation handler. Unarmed, no
   deadline or cancellation is ever pending (`lean_turbo_pending`), and a wait need not poll for one. */
LEAN_EXPORT uint8_t lean_turbo_armed(void) {
  return atomic_load_explicit(&g_turbo_armed, memory_order_relaxed) ? 1 : 0;
}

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

/* The memory this process holds of its own, in bytes: its physical footprint on macOS (`phys_footprint`, which
   `footprint` and Activity Monitor report), its anonymous resident pages on Linux (`/proc/self/statm`'s resident less
   shared); the `.olean` pages that every worker maps count in neither. 0 where it cannot be read. A pool worker compares
   what it has added since it began with its memory budget after each request (`--worker-memory-mb`, B804). Of the pages
   it shares with the process it was forked from, macOS counts one once the worker has touched it, even only to read it;
   Linux counts them all from the fork on, so that the copy the worker makes when it writes one adds nothing (B896). */
LEAN_EXPORT uint64_t lean_turbo_private_bytes(void) {
#if defined(__APPLE__)
    task_vm_info_data_t info;
    mach_msg_type_number_t count = TASK_VM_INFO_COUNT;
    if (task_info(mach_task_self(), TASK_VM_INFO, (task_info_t)&info, &count) != KERN_SUCCESS) return 0;
    return (uint64_t)info.phys_footprint;
#elif defined(__linux__)
    FILE * f = fopen("/proc/self/statm", "r");
    if (!f) return 0;
    unsigned long size = 0, resident = 0, shared = 0;
    int n = fscanf(f, "%lu %lu %lu", &size, &resident, &shared);
    fclose(f);
    long page = sysconf(_SC_PAGESIZE);
    if (n != 3 || shared > resident || page <= 0) return 0;
    return (uint64_t)(resident - shared) * (uint64_t)page;
#else
    return 0;
#endif
}

/* The machine's physical memory in bytes; 0 where it cannot be read. */
LEAN_EXPORT uint64_t lean_turbo_physical_bytes(void) {
#if defined(__APPLE__)
    uint64_t mem = 0;
    size_t len = sizeof(mem);
    if (sysctlbyname("hw.memsize", &mem, &len, NULL, 0) != 0) return 0;
    return mem;
#else
    long pages = sysconf(_SC_PHYS_PAGES), page = sysconf(_SC_PAGESIZE);
    return pages > 0 && page > 0 ? (uint64_t)pages * (uint64_t)page : 0;
#endif
}

/* The time left before the alarm that `lean_turbo_set_limits` armed for this request ends the process, by the wall
   clock, in nanoseconds (at least 1); 0 when no alarm is armed. The CPU seconds counted with it do not end the process
   before then (`lean_turbo_on_xcpu`, B542). The checker reads it before it elaborates a candidate a second time
   (`againBound?` in Turbo/Check.lean). */
LEAN_EXPORT uint64_t lean_turbo_time_left_ns(void) {
  uint64_t at = atomic_load(&g_turbo_alarm_ns);
  if (at == 0) return 0;
  uint64_t now = lean_turbo_now_ns();
  uint64_t left = at > now ? at - now : 0;
  return left > 0 ? left : 1;
}

/* A command that ends at its first error (`Lean.Turbo.stopMode` in `CoreM.lean`), the states saved while
   it is on that may still be restored, and that count when the tactic being evaluated began. The one
   thread elaborating the command sets and reads them; elsewhere the mode is off and nothing counts. */
static uint8_t g_turbo_stop_mode = 0;
static uint64_t g_turbo_saved_states = 0;
static uint64_t g_turbo_tactic_base = 0;

LEAN_EXPORT uint8_t lean_turbo_stop_mode(void) { return g_turbo_stop_mode; }

LEAN_EXPORT lean_obj_res lean_turbo_set_stop_mode(uint8_t on) { g_turbo_stop_mode = on; return lean_box(0); }

LEAN_EXPORT uint64_t lean_turbo_saved_states(void) { return g_turbo_saved_states; }

LEAN_EXPORT lean_obj_res lean_turbo_set_saved_states(uint64_t n) { g_turbo_saved_states = n; return lean_box(0); }

LEAN_EXPORT uint64_t lean_turbo_tactic_base(void) { return g_turbo_tactic_base; }

LEAN_EXPORT lean_obj_res lean_turbo_set_tactic_base(uint64_t n) { g_turbo_tactic_base = n; return lean_box(0); }

/* Recorded charges (`Lean.Turbo.charge` in `CoreM.lean`): heartbeats added for work the elaboration did not do, such
   as a shared instance answer charged what its search cost where it was found, or a reused snapshot what its
   elaboration cost. While the checker elaborates a candidate (`Lean.Turbo.setChargeLog`), the thread doing it keeps
   each charge with its heartbeat count before it, so that a heartbeat limit's overflow (`lean_turbo_note_overflow`)
   can tell whether the work alone reaches the limit. Past `LEAN_TURBO_CHARGE_LOG_MAX` entries, or when the log cannot
   grow, every overflow counts as the charges' doing: the checker then elaborates the candidate again, doing the work,
   which is the safe side. Other threads, and plain `lean`, never turn the log on.
   A task that the elaboration starts may run on another thread, whose log is off: in a process that is not
   single-threaded (pool `--mt-workers`, `--mode inline`, a whole file, the resident `--mt-worker`, the trusted contexts
   the engine prepares on threads), a theorem's proof under `Elab.async`. Its charges are not logged there, so an
   overflow there cannot be told apart from one the work reaches, and counts as one the work alone did not reach (B286)
   for the elaboration the task belongs to, its owner. Each time a thread turns its log on, its elaboration gets a new
   number and a slot in `g_turbo_owner_slots`; a task started through `IO.asTask`, `IO.mapTask` or `IO.bindTask`
   (`runtime/io.cpp`) runs under the number of the elaboration that started it: that of the starting thread's log
   while it is on, else that of the task the thread runs, so a task's own tasks belong to its owner too. An overflow in
   a thread whose log is off counts for its owner only, if that one still logs: an overflow in a task that an earlier
   request left running, or that another elaboration started, no longer has the candidate being checked elaborated
   again, which ran its commands twice and could change their verdict, or end it at its deadline (review-c29 D2,
   B294). The tasks of an elaboration that logs no charges, a candidate's second, run under a number no elaboration
   logs under (`lean_turbo_fresh_charge_owner`), and an overflow in them counts for none (B303). A task started with
   `Task.spawn`, `Task.map` or `Task.bind` has no owner (owner 0): Lean's elaborator runs no `CoreM` code in one, but
   code that a candidate runs without `--strict` can start one through `unsafe`. An overflow in a thread that runs no
   owned task still counts for every elaboration that logs meanwhile, as every overflow in a thread whose log is off
   does for one that found no free slot: more re-elaboration, never less (review-c31 E2).
   Memo answers charge often and little (`library/used_constants.cpp`), so charges made within
   `LEAN_TURBO_CHARGE_SPAN` heartbeats of the first of them, the count never going back in between, share an entry:
   `first` and `last` are the counts before the first and the last of them, `amount` their sum, `estimated` that of the
   estimates among them (`lean_turbo_note_estimate`). An overflow counts an entry as made in its scope if its last
   charge was, so a scope that began inside an entry's span also counts the entry's charges made before it began: more
   re-elaboration, never less. */
#define LEAN_TURBO_CHARGE_LOG_MAX ((size_t)1 << 20)
#define LEAN_TURBO_CHARGE_SPAN ((uint64_t)4096)
typedef struct { uint64_t first; uint64_t last; uint64_t amount; uint64_t estimated; } lean_turbo_charge_entry;
static _Thread_local uint8_t g_turbo_charge_on = 0;
static _Thread_local uint8_t g_turbo_charge_full = 0;
static _Thread_local uint8_t g_turbo_charge_overflow = 0;
static _Thread_local lean_turbo_charge_entry * g_turbo_charges = NULL;
static _Thread_local size_t g_turbo_charges_n = 0;
static _Thread_local size_t g_turbo_charges_cap = 0;
/* Overflows noted in threads whose log is off: all of them, and those of threads running no owned task. */
static _Atomic uint64_t g_turbo_unlogged_overflows = 0;
static _Atomic uint64_t g_turbo_unowned_overflows = 0;
static _Thread_local uint64_t g_turbo_unlogged_seen = 0;
static _Thread_local uint64_t g_turbo_unowned_seen = 0;
/* An elaboration that logs its charges, by number (`owner`, 0 when the slot is free), and the number of the last owner
   an overflow in one of its tasks was noted for (`overflowed`): an owner's own number there means it overflowed. */
#define LEAN_TURBO_OWNER_SLOTS 64
typedef struct { _Atomic uint64_t owner; _Atomic uint64_t overflowed; } lean_turbo_owner_slot;
static lean_turbo_owner_slot g_turbo_owner_slots[LEAN_TURBO_OWNER_SLOTS];
static _Atomic uint64_t g_turbo_last_owner = 0;
/* This thread's elaboration while its log is on, and its slot (-1: none was free); the owner of the task the thread
   runs (0: none). */
static _Thread_local uint64_t g_turbo_log_owner = 0;
static _Thread_local int g_turbo_log_slot = -1;
static _Thread_local uint64_t g_turbo_task_owner = 0;
/* The largest count at which this thread made a charge that the checker's second elaboration does not make, plus one
   (0: none yet), kept whether its log is on or off, and when it is full: such a charge was made in the scope that began
   at the count `init` if it is above `init` (`lean_turbo_note_near`, B371), as `lean_turbo_note_overflow` takes a
   charge to be made in a scope if its count is not below the scope's start. Every charge through `Lean.Turbo.charge`
   counts (a shared answer, a reused snapshot, a stuck problem skipped, and the rewrite and `solve_by_elim` memos'
   repeats); the answers of the memos in `library/used_constants.cpp` (`lean_turbo_note_memo_charge`) do not. Those
   memos are emptied after every check, so such a charge is what this check took the first time it did the step, which
   the second elaboration, without the shared scope that the memos need, does again, as plain `lean` does. A count set back (`IO.setNumHeartbeats`, as Leaner does after
   work Lean does not do) can leave it above a later scope's start: more re-elaboration, never less. */
static _Thread_local uint64_t g_turbo_last_charge = 0;
/* The owner and scope that `lean_turbo_note_near` last noted a passed half for in this thread while its log was off, so
   that the checks after it in that scope note nothing more. */
static _Thread_local uint64_t g_turbo_near_owner = 0;
static _Thread_local uint64_t g_turbo_near_init = 0;

/* Defined in runtime/io.cpp on every supported version: the calling thread's heartbeat count, as `IO.getNumHeartbeats`
   and `IO.setNumHeartbeats` read and set it. */
LEAN_EXPORT lean_obj_res lean_io_get_num_heartbeats(void);
LEAN_EXPORT lean_obj_res lean_io_set_heartbeats(lean_obj_arg count);

/* The heartbeat count is process state too, one per thread: a request's code can set it (`IO.setNumHeartbeats`), and
   the requests after it on that thread counted from it, where `lean FILE` begins every file at the count its import
   left. Set near 2^64, the count wrapped around during the next request, whose heartbeat limits never fired once it
   had (Lean tests `count - start > limit` in `Nat`), so that a proof `lean` stops at its limit was accepted (B469).
   The checker sets a thread's count back only within a request (after work Lean does not do, to the count before it),
   and no thread allocates 2^62 times, so a count below the one the request began with, or at 2^62 or more, is one the
   request's code set: the thread gets back the count the request began with. The request is over, so a charge it made
   above that count must not stand in the next one's scopes (`lean_turbo_note_near`): the last charge's mark comes down
   with the count. A count the request left otherwise is kept: only a set one moves. */
#define LEAN_TURBO_SET_HEARTBEATS ((uint64_t)1 << 62)
static _Thread_local uint64_t g_turbo_request_heartbeats = 0;
static _Thread_local bool g_turbo_request_heartbeats_kept = false;

static uint64_t turbo_heartbeats(void) {
  lean_object * count = lean_io_get_num_heartbeats();
  uint64_t n = lean_uint64_of_nat(count);
  lean_dec(count);
  return n;
}

/* Keeps the calling thread's count as the one its next request begins with. */
static void turbo_keep_heartbeats(void) {
  g_turbo_request_heartbeats = turbo_heartbeats();
  g_turbo_request_heartbeats_kept = true;
}

/* After a request on the calling thread: gives it back the count the request began with if the request set it, and
   keeps the count the next request begins with. */
static void turbo_give_back_heartbeats(void) {
  uint64_t now = turbo_heartbeats();
  if (g_turbo_request_heartbeats_kept && (now < g_turbo_request_heartbeats || now >= LEAN_TURBO_SET_HEARTBEATS)) {
    now = g_turbo_request_heartbeats;
    lean_dec(lean_io_set_heartbeats(lean_uint64_to_nat(now)));
    if (g_turbo_last_charge > now) g_turbo_last_charge = now;
  }
  g_turbo_request_heartbeats = now;
  g_turbo_request_heartbeats_kept = true;
}

/* The same for a thread that runs one candidate after another of a request (a tactic server's lane), before each. */
LEAN_EXPORT lean_obj_res lean_turbo_restore_heartbeats(lean_obj_arg w) {
  (void)w;
  turbo_give_back_heartbeats();
  return lean_io_result_mk_ok(lean_box(0));
}

/* Whether, since this thread's log was last turned on, an overflow was noted that the work alone did not reach: in
   this thread, in a task its elaboration owns whose thread's log is off, or in a thread that runs no owned task. */
static uint8_t lean_turbo_overflowed(void) {
  if (g_turbo_charge_overflow) return 1;
  if (!g_turbo_charge_on) return 0;
  if (atomic_load(&g_turbo_unowned_overflows) != g_turbo_unowned_seen) return 1;
  if (g_turbo_log_slot < 0) return atomic_load(&g_turbo_unlogged_overflows) != g_turbo_unlogged_seen;
  return atomic_load(&g_turbo_owner_slots[g_turbo_log_slot].overflowed) == g_turbo_log_owner;
}

/* Turns this thread's log on (empty) or off, and returns whether, since it was last turned on, an overflow was noted
   that the work alone did not reach. */
LEAN_EXPORT uint8_t lean_turbo_set_charge_log(uint8_t on) {
  uint8_t overflowed = lean_turbo_overflowed();
  if (g_turbo_log_slot >= 0) atomic_store(&g_turbo_owner_slots[g_turbo_log_slot].owner, 0);
  g_turbo_log_slot = -1;
  g_turbo_log_owner = 0;
  g_turbo_charge_on = on;
  g_turbo_charge_full = 0;
  g_turbo_charge_overflow = 0;
  g_turbo_charges_n = 0;
  if (on) {
    /* The slot first, held under a number no owner has, and then the number: an owner that takes a slot after another
       left it draws its number after that one drew its own, so a slot's later owners have larger numbers, as
       `lean_turbo_note_overflow` takes them to. Drawn first, a number could be older than the slot's last owner's,
       and an overflow of the earlier owner's noted there then hid every later one of this owner's (review-c32 F1,
       B310). */
    for (int i = 0; i < LEAN_TURBO_OWNER_SLOTS; i++) {
      uint64_t free_slot = 0;
      if (atomic_compare_exchange_strong(&g_turbo_owner_slots[i].owner, &free_slot, UINT64_MAX)) {
        g_turbo_log_slot = i;
        break;
      }
    }
    g_turbo_log_owner = atomic_fetch_add(&g_turbo_last_owner, 1) + 1;
    if (g_turbo_log_slot >= 0) atomic_store(&g_turbo_owner_slots[g_turbo_log_slot].owner, g_turbo_log_owner);
  }
  g_turbo_unlogged_seen = atomic_load(&g_turbo_unlogged_overflows);
  g_turbo_unowned_seen = atomic_load(&g_turbo_unowned_overflows);
  if (!on && g_turbo_charges_cap > 65536) {
    free(g_turbo_charges);
    g_turbo_charges = NULL;
    g_turbo_charges_cap = 0;
  }
  return overflowed;
}

/* Logs a charge of `amount` heartbeats, `estimated` of them an estimate, made when the thread's count was `at`, if the
   log is on. */
static void lean_turbo_log_charge(uint64_t at, uint64_t amount, uint64_t estimated) {
  if (!g_turbo_charge_on || g_turbo_charge_full || amount == 0) return;
  if (g_turbo_charges_n > 0) {
    lean_turbo_charge_entry * entry = &g_turbo_charges[g_turbo_charges_n - 1];
    if (at >= entry->last && at - entry->first <= LEAN_TURBO_CHARGE_SPAN) {
      entry->last = at;
      entry->amount += amount;
      entry->estimated += estimated;
      return;
    }
  }
  if (g_turbo_charges_n == g_turbo_charges_cap) {
    size_t cap = g_turbo_charges_cap == 0 ? 256 : 2 * g_turbo_charges_cap;
    lean_turbo_charge_entry * grown = cap <= LEAN_TURBO_CHARGE_LOG_MAX
      ? (lean_turbo_charge_entry *)realloc(g_turbo_charges, cap * sizeof(lean_turbo_charge_entry)) : NULL;
    if (grown == NULL) { g_turbo_charge_full = 1; return; }
    g_turbo_charges = grown;
    g_turbo_charges_cap = cap;
  }
  g_turbo_charges[g_turbo_charges_n].first = at;
  g_turbo_charges[g_turbo_charges_n].last = at;
  g_turbo_charges[g_turbo_charges_n].amount = amount;
  g_turbo_charges[g_turbo_charges_n].estimated = estimated;
  g_turbo_charges_n++;
}

static lean_obj_res lean_turbo_note_any_charge(uint64_t at, uint64_t amount, uint64_t estimated) {
  if (amount != 0 && at + 1 > g_turbo_last_charge) g_turbo_last_charge = at + 1;
  lean_turbo_log_charge(at, amount, estimated);
  return lean_box(0);
}

/* A charge of `amount` heartbeats through `Lean.Turbo.charge`, made when the thread's count was `at`. */
LEAN_EXPORT lean_obj_res lean_turbo_note_charge(uint64_t at, uint64_t amount) {
  return lean_turbo_note_any_charge(at, amount, 0);
}

/* The same for a step of Lean's that native code took (`library/weak_head.h`, `library/constant_facts.h`): no
   measurement of that step or of one like it, but an estimate, which for some steps is less than what Lean counts,
   though not less than half of it. */
LEAN_EXPORT lean_obj_res lean_turbo_note_estimate(uint64_t at, uint64_t amount) {
  return lean_turbo_note_any_charge(at, amount, amount);
}

/* A memo's answer charged `amount` heartbeats at the count `at` (`library/used_constants.cpp`): logged as any charge,
   for an overflow (`lean_turbo_note_overflow`), but no count past half a limit is noted for it
   (`lean_turbo_note_near`): the memos are emptied after every check, so the charge is what this check took the first
   time it took the step, which the second elaboration, without the shared scope that the memos need, takes again, as
   plain `lean` does (see `g_turbo_last_charge`). */
LEAN_EXPORT lean_obj_res lean_turbo_note_memo_charge(uint64_t at, uint64_t amount) {
  lean_turbo_log_charge(at, amount, 0);
  return lean_box(0);
}

/* Notes an overflow, noted in a thread whose log is off, for `owner` (not 0), the elaboration that owns the task the
   thread runs: in its slot, and for every elaboration that found no free slot. */
static void lean_turbo_note_for_owner(uint64_t owner) {
  atomic_fetch_add(&g_turbo_unlogged_overflows, 1);
  for (int i = 0; i < LEAN_TURBO_OWNER_SLOTS; i++)
    if (atomic_load(&g_turbo_owner_slots[i].owner) == owner) {
      /* Owner numbers only grow, and a slot's later owners have larger ones (an owner draws its number once it holds
         its slot, `lean_turbo_set_charge_log`): a store by a task of an earlier owner, which read the slot as its
         owner's before that one's log was turned off and the slot claimed again, must not erase the overflow of the
         slot's present owner (review-c31 E3, B305), so only a larger number is stored. */
      uint64_t noted = atomic_load(&g_turbo_owner_slots[i].overflowed);
      while (noted < owner && !atomic_compare_exchange_weak(&g_turbo_owner_slots[i].overflowed, &noted, owner)) {}
      break;
    }
}

/* A heartbeat limit `max` overflowed at count `now`, in a scope that began at count `init`: noted if the heartbeats
   since `init`, without the charges made since then, are within `max`. When this thread's log is off, counted for
   the owner of the task it runs, or, if it runs no owned task, for every thread whose log is on. */
LEAN_EXPORT lean_obj_res lean_turbo_note_overflow(uint64_t init, uint64_t now, uint64_t max) {
  if (!g_turbo_charge_on) {
    uint64_t owner = g_turbo_task_owner;
    if (owner == 0) {
      atomic_fetch_add(&g_turbo_unlogged_overflows, 1);
      atomic_fetch_add(&g_turbo_unowned_overflows, 1);
      return lean_box(0);
    }
    lean_turbo_note_for_owner(owner);
    return lean_box(0);
  }
  uint64_t charged = 0;
  for (size_t i = 0; i < g_turbo_charges_n; i++)
    if (g_turbo_charges[i].last >= init) charged += g_turbo_charges[i].amount;
  uint64_t spent = now > init ? now - init : 0;
  uint64_t work = spent > charged ? spent - charged : 0;
  if (g_turbo_charge_full || work <= max) g_turbo_charge_overflow = 1;
  return lean_box(0);
}

/* The count passed half the elaborator's heartbeat limit (`maxHeartbeats`, `checkMaxHeartbeatsCore`; a typeclass
   search's own limit only when set away from its default, B374), in a scope that began at the count `init` (B371). A
   recorded charge can stand for less work than doing it here takes: a shared answer is charged what its search cost
   where it was found, which can be less than deriving it again here costs (B368's census of the 10k: counts down to 55
   % of the work). So a count that stays within a limit, with charges, can be one whose work overflows it, and an
   acceptance by the checker one that Lean, doing the work, does not make. If a charge that the second elaboration does
   not make (`g_turbo_last_charge`: not a memo's answer, which that elaboration takes too) was made in this thread since
   `init`, this is noted as an overflow that the work alone did not reach (`lean_turbo_note_overflow`): the checker then
   elaborates the candidate again, doing the work, and that elaboration decides. A count past half its limit with
   charges thus decides nothing alone: charges would have to stand for less than half their work to hide an overflow. In
   a thread whose log is off it is noted for the elaboration that owns the task the thread runs, once per scope; in one
   that runs no owned task, for none (an overflow there counts for every elaboration that logs, B303; a passed half,
   which every elaboration that logs no charges, such as plain `lean`'s, meets with charges of its own memos, would then
   make every other check of a multi-threaded process elaborate twice). */
LEAN_EXPORT lean_obj_res lean_turbo_note_near(uint64_t init) {
  if (g_turbo_last_charge <= init) return lean_box(0);
  if (g_turbo_charge_on) {
    g_turbo_charge_overflow = 1;
    return lean_box(0);
  }
  uint64_t owner = g_turbo_task_owner;
  if (owner == 0 || (owner == g_turbo_near_owner && init == g_turbo_near_init)) return lean_box(0);
  g_turbo_near_owner = owner;
  g_turbo_near_init = init;
  lean_turbo_note_for_owner(owner);
  return lean_box(0);
}

/* The count `now` passed half the limit `max` of a typeclass search at its default, where charges alone are not noted
   (B374), in a scope that began at the count `init`: noted, as `lean_turbo_note_near` notes a half, if the count would
   be past the limit with each estimate made since then (`lean_turbo_note_estimate`) standing for half as much again.
   The sum of these is kept for the scope and added up again only where it could have grown enough for that. A thread
   whose log is off does not know them, and notes any charge. */
static _Thread_local struct { uint64_t owner; uint64_t init; uint64_t spent; uint64_t sum; } g_turbo_estimates;
LEAN_EXPORT lean_obj_res lean_turbo_note_estimates(uint64_t init, uint64_t now, uint64_t max) {
  if (!g_turbo_charge_on) return lean_turbo_note_near(init);
  uint64_t spent = now > init ? now - init : 0, sum = 0, most = spent;
  if (g_turbo_estimates.owner == g_turbo_log_owner && g_turbo_estimates.init == init &&
      g_turbo_estimates.spent <= spent)
    most = g_turbo_estimates.sum + (spent - g_turbo_estimates.spent);
  if (spent + most / 2 <= max) return lean_box(0);
  for (size_t i = 0; i < g_turbo_charges_n; i++)
    if (g_turbo_charges[i].last >= init) sum += g_turbo_charges[i].estimated;
  g_turbo_estimates.owner = g_turbo_log_owner;
  g_turbo_estimates.init = init;
  g_turbo_estimates.spent = spent;
  g_turbo_estimates.sum = sum;
  if (g_turbo_charge_full || spent + sum / 2 > max) g_turbo_charge_overflow = 1;
  return lean_box(0);
}

/* An answer of this thread's elaboration may not be the one that Lean finds, as native code cannot tell
   (`library/weak_head.h`): noted as an overflow that the work alone did not reach (`lean_turbo_note_overflow`), so that
   the checker elaborates the candidate again, without the shared scope that such answers need, and that elaboration
   decides. In a thread whose log is off it is noted for the elaboration that owns the task the thread runs. */
LEAN_EXPORT lean_obj_res lean_turbo_note_undecided(void) {
  if (g_turbo_charge_on) g_turbo_charge_overflow = 1;
  else if (g_turbo_task_owner != 0) lean_turbo_note_for_owner(g_turbo_task_owner);
  return lean_box(0);
}

/* The same, only where the thread runs a task of an elaboration on another thread, and once for each such elaboration
   that it works for. */
LEAN_EXPORT void lean_turbo_note_undecided_task(void) {
  static _Thread_local uint64_t noted = 0;
  uint64_t owner = g_turbo_charge_on ? 0 : g_turbo_task_owner;
  if (owner == 0 || owner == noted) return;
  noted = owner;
  lean_turbo_note_for_owner(owner);
}

/* Whether, since this thread's log was last turned on, an overflow was noted that the work alone did not reach (in this
   thread, or in one whose log is off). Unlike `lean_turbo_set_charge_log`, it leaves the note and the log as they
   are. */
LEAN_EXPORT uint8_t lean_turbo_overflow_noted(void) { return lean_turbo_overflowed(); }

/* The elaboration that a task started now belongs to (B294): this thread's while its log is on, else the owner of the
   task this thread runs; 0 for none. `runtime/io.cpp` gives it to the tasks that `IO.asTask`, `IO.mapTask` and
   `IO.bindTask` start. */
LEAN_EXPORT uint64_t lean_turbo_charge_owner(void) { return g_turbo_charge_on ? g_turbo_log_owner : g_turbo_task_owner; }

/* A number that no elaboration logs under, and none will: the tasks of an elaboration that logs no charges, such as a
   candidate's second elaboration (`Lean.Turbo.check`), run under it (`lean_turbo_swap_charge_owner`), so that an
   overflow in one that outlives its check counts for no elaboration (review-c31 E2, B303). */
LEAN_EXPORT uint64_t lean_turbo_fresh_charge_owner(void) { return atomic_fetch_add(&g_turbo_last_owner, 1) + 1; }

/* Has this thread run what follows as a task of the elaboration `owner` (0: of none); returns the owner it replaces,
   which the task gives back when it ends. */
LEAN_EXPORT uint64_t lean_turbo_swap_charge_owner(uint64_t owner) {
  uint64_t previous = g_turbo_task_owner;
  g_turbo_task_owner = owner;
  return previous;
}

/* Notes such an overflow made by another process for this thread's elaboration, a block helper's, if the log is on. */
LEAN_EXPORT lean_obj_res lean_turbo_set_overflow_noted(uint8_t on) {
  if (on && g_turbo_charge_on) g_turbo_charge_overflow = 1;
  return lean_box(0);
}

/* The heartbeats charged since the count `init`, as `lean_turbo_note_overflow` counts them; 0 when the log is off, and
   UINT64_MAX when the log is full and so does not know them all. */
LEAN_EXPORT uint64_t lean_turbo_charged_since(uint64_t init) {
  if (!g_turbo_charge_on) return 0;
  if (g_turbo_charge_full) return UINT64_MAX;
  uint64_t charged = 0;
  for (size_t i = 0; i < g_turbo_charges_n; i++)
    if (g_turbo_charges[i].last >= init) charged += g_turbo_charges[i].amount;
  return charged;
}

LEAN_EXPORT lean_obj_res lean_turbo_install_cancel_handler(lean_obj_arg w) {
  (void)w;
  struct sigaction action;
  memset(&action, 0, sizeof(action));
  action.sa_sigaction = lean_turbo_on_cancel;
  action.sa_flags = SA_RESTART | SA_SIGINFO;
  sigemptyset(&action.sa_mask);
  if (sigaction(SIGUSR1, &action, NULL) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  atomic_store_explicit(&g_turbo_armed, 1, memory_order_release);
  return lean_io_result_mk_ok(lean_box(0));
}

/* The signals by which a worker is stopped go back to Leaner: SIGUSR1 to the cancellation handler, SIGALRM (the
   wall-clock backstop that `lean_turbo_set_limits` arms) to the default, which ends the process, and SIGXCPU to the
   handler that ends it without a core. A request's code can watch a signal with libuv (`Std.Async`'s signals, in a
   multi-threaded worker), which takes the signal over while it watches and leaves it at the default when it stops:
   a cancellation of a later request then ended the worker. */
static void lean_turbo_own_signals(void) {
  struct sigaction action;
  memset(&action, 0, sizeof(action));
  sigemptyset(&action.sa_mask);
  action.sa_sigaction = lean_turbo_on_cancel;
  action.sa_flags = SA_RESTART | SA_SIGINFO;
  sigaction(SIGUSR1, &action, NULL);
  action.sa_handler = SIG_DFL;
  action.sa_flags = 0;
  sigaction(SIGALRM, &action, NULL);
#ifdef SIGXCPU
  action.sa_handler = lean_turbo_on_xcpu;
  action.sa_flags = SA_RESTART;
  sigaction(SIGXCPU, &action, NULL);
#endif
}

/* Between requests: a signal meant for the previous one must not stop this one, and the worker's signals are its own
   again. */
LEAN_EXPORT lean_obj_res lean_turbo_cancel_reset(lean_obj_arg w) {
  (void)w;
  g_turbo_cancel = 0;
  g_turbo_cancel_mine = 0;
  g_turbo_cancel_other = 0;
  atomic_store_explicit(&g_turbo_deadline_hit, 0, memory_order_relaxed);
  if (atomic_load_explicit(&g_turbo_armed, memory_order_relaxed)) lean_turbo_own_signals();
  return lean_io_result_mk_ok(lean_box(0));
}

/* Marks the calling process as its forked workers' canceller (see `g_turbo_canceller`). */
LEAN_EXPORT lean_obj_res lean_turbo_mark_canceller(lean_obj_arg w) {
  (void)w;
  g_turbo_canceller = getpid();
  return lean_io_result_mk_ok(lean_box(0));
}

/* Whether the cancellations since the last reset all came from processes other than the canceller. */
LEAN_EXPORT lean_obj_res lean_turbo_cancel_stray(lean_obj_arg w) {
  (void)w;
  return lean_io_result_mk_ok(lean_box(g_turbo_cancel_other && !g_turbo_cancel_mine));
}

LEAN_EXPORT lean_obj_res lean_turbo_signal_cancel(uint32_t pid, lean_obj_arg w) {
  (void)w;
  if (kill((pid_t)pid, SIGUSR1) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
  return lean_io_result_mk_ok(lean_box(0));
}

/* Pure-C pthread watchdog for the single-threaded tactic server (`tacticLanes == 1 && !isolateTactics`).
   Touches zero Lean objects so the main thread stays in `single_threaded` mode.
   Respects `g_turbo_hold` and dynamic `g_turbo_deadline_ns` extensions (`outsideTheRequest`), extends
   hard timeout while `lean_turbo_kernel_busy()` up to `kernel_grace_ms` (B412), writes the JSON timeout
   response to stdout before stderr ignoring EPIPE (B381, B562), and removes `own_dir` (B577) before `_exit(124)`. */
extern uint8_t lean_turbo_kernel_busy(void);

static pthread_mutex_t g_wd_mu = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t g_wd_cv;
static int g_wd_cv_inited = 0;
static int g_wd_started = 0;
static int g_wd_armed = 0;
static uint64_t g_wd_grace_ns = 0;
static uint64_t g_wd_kernel_grace_ns = 0;
static uint64_t g_wd_soft_ms = 0;
static uint64_t g_wd_hard_ns = 0;
static uint64_t g_wd_seen_deadline = 0;
static char g_wd_own_dir[4096];
static char g_wd_req_id[1024];
static int g_wd_out_fd = STDOUT_FILENO;
static int g_wd_err_fd = STDERR_FILENO;

static void lean_turbo_watchdog_forked(void) {
  /* A forked child does not inherit the watchdog pthread. */
  if (g_wd_out_fd != STDOUT_FILENO && g_wd_out_fd >= 0) close(g_wd_out_fd);
  if (g_wd_err_fd != STDERR_FILENO && g_wd_err_fd >= 0) close(g_wd_err_fd);
  g_wd_out_fd = STDOUT_FILENO;
  g_wd_err_fd = STDERR_FILENO;
  g_wd_started = 0;
  g_wd_armed = 0;
  g_wd_hard_ns = 0;
  g_wd_seen_deadline = 0;
  g_wd_cv_inited = 0;
  pthread_mutex_init(&g_wd_mu, NULL);
}

static void lean_turbo_wd_write_all(int fd, const char *buf, size_t len) {
  size_t off = 0;
  while (off < len) {
    ssize_t n = write(fd, buf + off, len - off);
    if (n < 0) {
      if (errno == EINTR) continue;
      return;
    }
    if (n == 0) return;
    off += (size_t)n;
  }
}

/* JSON-escapes `src` into `dst` (null-terminated) and returns bytes written. */
static size_t lean_turbo_wd_json_escape(char *dst, size_t cap, const char *src) {
  size_t out = 0;
  for (const unsigned char *p = (const unsigned char *)src; *p != 0 && out + 7 < cap; p++) {
    unsigned char c = *p;
    if (c == '"' || c == '\\') {
      dst[out++] = '\\';
      dst[out++] = (char)c;
    } else if (c == '\b') {
      dst[out++] = '\\'; dst[out++] = 'b';
    } else if (c == '\f') {
      dst[out++] = '\\'; dst[out++] = 'f';
    } else if (c == '\n') {
      dst[out++] = '\\'; dst[out++] = 'n';
    } else if (c == '\r') {
      dst[out++] = '\\'; dst[out++] = 'r';
    } else if (c == '\t') {
      dst[out++] = '\\'; dst[out++] = 't';
    } else if (c < 0x20) {
      static const char hex[] = "0123456789abcdef";
      dst[out++] = '\\'; dst[out++] = 'u'; dst[out++] = '0'; dst[out++] = '0';
      dst[out++] = hex[(c >> 4) & 0xf];
      dst[out++] = hex[c & 0xf];
    } else {
      dst[out++] = (char)c;
    }
  }
  if (cap > 0) dst[out] = 0;
  return out;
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

static void lean_turbo_wd_update_hard(uint64_t deadline, uint64_t now) {
  uint64_t grace = g_wd_grace_ns;
  uint64_t base_hard = (deadline > UINT64_MAX - grace) ? UINT64_MAX : (deadline + grace);
  if (deadline != g_wd_seen_deadline || g_wd_hard_ns < base_hard) {
    g_wd_seen_deadline = deadline;
    g_wd_hard_ns = base_hard;
  }
  uint64_t kgrace = g_wd_kernel_grace_ns;
  if (kgrace > 0 && now >= deadline) {
    uint64_t kcap = (deadline > UINT64_MAX - kgrace) ? UINT64_MAX : (deadline + kgrace);
    if (now < kcap && lean_turbo_kernel_busy()) {
      uint64_t ext = (now > UINT64_MAX - grace) ? UINT64_MAX : (now + grace);
      if (ext > kcap) ext = kcap;
      if (ext > g_wd_hard_ns) g_wd_hard_ns = ext;
    }
  }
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
    uint64_t now = lean_turbo_now_ns();
    lean_turbo_wd_update_hard(deadline, now);
    if (now < deadline) {
      lean_turbo_wd_wait_ns(deadline - now);
      continue;
    }
    if (now < g_wd_hard_ns) {
      uint64_t rem = g_wd_hard_ns - now;
      /* Poll every 20 ms past soft deadline so unwinding kernel calls keep extending grace (B412). */
      lean_turbo_wd_wait_ns(rem < 20000000ULL ? rem : 20000000ULL);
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
    now = lean_turbo_now_ns();
    lean_turbo_wd_update_hard(deadline, now);
    if (now < g_wd_hard_ns) continue;

    /* Hold `g_wd_mu` through exit so a finishing step blocked in `disarm` cannot race on stdout. */
    uint64_t late_ms = now > deadline ? (now - deadline) / 1000000ULL : 0;
    char why[256];
    int why_n = snprintf(
      why, sizeof(why),
      "tactic exceeded its %llu ms deadline and did not stop within %llu ms; "
      "the server exits with status 124, and its proof states with it",
      (unsigned long long)g_wd_soft_ms, (unsigned long long)late_ms);
    if (why_n < 0 || (size_t)why_n >= sizeof(why)) why_n = (int)strlen(why);

    char esc_id[2048];
    lean_turbo_wd_json_escape(esc_id, sizeof(esc_id), g_wd_req_id);

    /* Answer on protocol stdout FIRST, ignoring EPIPE, then log to stderr (B381, B562). */
    char json_line[3072];
    int json_n = snprintf(
      json_line, sizeof(json_line),
      "{\"id\":\"%s\",\"ok\":false,\"error\":\"%s\",\"exit\":124}\n",
      esc_id, why);
    if (json_n > 0) {
      size_t jlen = (size_t)json_n < sizeof(json_line) ? (size_t)json_n : sizeof(json_line) - 1;
      lean_turbo_wd_write_all(g_wd_out_fd, json_line, jlen);
    }

    char err_line[1536];
    int err_n = snprintf(err_line, sizeof(err_line), "[leaner] request %s: %s\n", g_wd_req_id, why);
    if (err_n > 0) {
      size_t elen = (size_t)err_n < sizeof(err_line) ? (size_t)err_n : sizeof(err_line) - 1;
      lean_turbo_wd_write_all(g_wd_err_fd, err_line, elen);
    }

    /* Remove the server's own scratch directory before `_exit(124)` (B577). */
    if (g_wd_own_dir[0] != 0) lean_turbo_remove_tree(g_wd_own_dir, 0);
    lean_turbo_remove_own_dir();
    _exit(124);
  }
  return NULL;
}

static uint64_t lean_turbo_ms_to_ns(uint64_t ms) {
  return (ms > UINT64_MAX / 1000000ULL) ? (UINT64_MAX / 2) : (ms * 1000000ULL);
}

LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_start(
    uint64_t grace_ms, uint64_t kernel_grace_ms, b_lean_obj_arg own_dir, lean_obj_arg w) {
  (void)w;
  const char *dir = lean_string_cstr(own_dir);
  size_t dir_len = strlen(dir);
  pthread_mutex_lock(&g_wd_mu);
  g_wd_grace_ns = lean_turbo_ms_to_ns(grace_ms);
  g_wd_kernel_grace_ns = lean_turbo_ms_to_ns(kernel_grace_ms);
  if (dir_len > 0 && dir_len < sizeof(g_wd_own_dir)) {
    memcpy(g_wd_own_dir, dir, dir_len + 1);
  } else {
    g_wd_own_dir[0] = 0;
  }
  if (!g_wd_started) {
    /* Capture protocol stdout/stderr once at start so candidate stream changes cannot affect lastWords (B562). */
    int dup_out = dup(STDOUT_FILENO);
    if (dup_out >= 0) {
      fcntl(dup_out, F_SETFD, FD_CLOEXEC);
      g_wd_out_fd = dup_out;
    }
    int dup_err = dup(STDERR_FILENO);
    if (dup_err >= 0) {
      fcntl(dup_err, F_SETFD, FD_CLOEXEC);
      g_wd_err_fd = dup_err;
    }
  }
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

LEAN_EXPORT lean_obj_res lean_turbo_tactic_watchdog_arm(uint64_t soft_ms, b_lean_obj_arg req_id, lean_obj_arg w) {
  (void)w;
  if (soft_ms == 0) {
    atomic_store_explicit(&g_turbo_deadline_ns, 0, memory_order_release);
    atomic_store_explicit(&g_turbo_deadline_hit, 0, memory_order_relaxed);
    g_turbo_ticks = 0;
    pthread_mutex_lock(&g_wd_mu);
    g_wd_armed = 0;
    g_wd_soft_ms = 0;
    g_wd_hard_ns = 0;
    g_wd_seen_deadline = 0;
    g_wd_req_id[0] = 0;
    if (g_wd_cv_inited) pthread_cond_signal(&g_wd_cv);
    pthread_mutex_unlock(&g_wd_mu);
    return lean_io_result_mk_ok(lean_box(0));
  }
  const char *id = lean_string_cstr(req_id);
  size_t id_len = strlen(id);
  if (id_len >= sizeof(g_wd_req_id)) id_len = sizeof(g_wd_req_id) - 1;
  uint64_t now = lean_turbo_now_ns();
  uint64_t delta = (soft_ms > UINT64_MAX / 1000000ULL) ? (UINT64_MAX - now) : (soft_ms * 1000000ULL);
  uint64_t deadline = (now > UINT64_MAX - delta) ? UINT64_MAX : (now + delta);
  atomic_store_explicit(&g_turbo_armed, 1, memory_order_release);
  atomic_store_explicit(&g_turbo_deadline_hit, 0, memory_order_relaxed);
  g_turbo_ticks = 0;
  atomic_store_explicit(&g_turbo_deadline_ns, deadline, memory_order_release);
  pthread_mutex_lock(&g_wd_mu);
  g_wd_soft_ms = soft_ms;
  g_wd_hard_ns = 0;
  g_wd_seen_deadline = 0;
  memcpy(g_wd_req_id, id, id_len);
  g_wd_req_id[id_len] = 0;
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
  g_wd_soft_ms = 0;
  g_wd_hard_ns = 0;
  g_wd_seen_deadline = 0;
  g_wd_req_id[0] = 0;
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

static int lean_turbo_file_has_buffered_input(FILE * fp) {
#if defined(__APPLE__) || defined(__FreeBSD__)
  return fp->_r > 0;
#elif defined(__GLIBC__)
  return fp->_IO_read_ptr < fp->_IO_read_end;
#else
  (void)fp;
  return 0;
#endif
}

LEAN_EXPORT lean_obj_res lean_turbo_handle_fd(b_lean_obj_arg h, lean_obj_arg w) {
  (void)w;
  FILE * fp = (FILE *)lean_get_external_data(h);
  int fd = fp ? fileno(fp) : -1;
  if (fd < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("invalid file handle")));
#if !defined(__APPLE__) && !defined(__FreeBSD__) && !defined(__GLIBC__)
  setvbuf(fp, NULL, _IONBF, 0);
#endif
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

/* Like `lean_turbo_poll_fd`, for an `IO.FS.Handle` (`FILE *`): returns 1 immediately if stdio's
   read buffer already holds unread bytes from an earlier `getLine` read-ahead (B410). */
LEAN_EXPORT lean_obj_res lean_turbo_poll_handle(b_lean_obj_arg h, uint32_t timeout_ms, lean_obj_arg w) {
  (void)w;
  FILE * fp = (FILE *)lean_get_external_data(h);
  if (!fp)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("invalid file handle")));
  flockfile(fp);
  int buffered = lean_turbo_file_has_buffered_input(fp);
  int fd = fileno(fp);
  funlockfile(fp);
  if (buffered) return lean_io_result_mk_ok(lean_box(1));
  if (fd < 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("invalid file handle")));
  struct pollfd pfd;
  pfd.fd = fd;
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

#ifdef __linux__
/* The CPUs the process could run on before it, or the process that forked it, pinned itself to one. */
static cpu_set_t g_turbo_unpinned;
static bool g_turbo_pinned = false;
#endif

/* Pin the calling process to one CPU. The GB10 is heterogeneous -- Cortex-X925
   cores run at 3.9 GHz and Cortex-A725 cores at 2.8 GHz -- so leaving placement
   to the scheduler makes the workers on the slow cores into stragglers. */
LEAN_EXPORT lean_obj_res lean_turbo_pin_cpu(uint32_t cpu, lean_obj_arg w) {
  (void)w;
#ifdef __linux__
  cpu_set_t set;
  if (!g_turbo_pinned && sched_getaffinity(0, sizeof(g_turbo_unpinned), &g_turbo_unpinned) == 0) g_turbo_pinned = true;
  CPU_ZERO(&set);
  CPU_SET((int)cpu, &set);
  if (sched_setaffinity(0, sizeof(set), &set) != 0)
    return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
#else
  (void)cpu;
#endif
  return lean_io_result_mk_ok(lean_box(0));
}

/* Gives the calling process back the CPUs it could run on before it, or the process that forked it, pinned itself.
   A block helper is forked by a worker pinned to one CPU, and a fork keeps the pin: every helper ran on its worker's
   CPU, beside it, and never on a hardware thread no worker used (B613). */
LEAN_EXPORT lean_obj_res lean_turbo_unpin_cpu(lean_obj_arg w) {
  (void)w;
#ifdef __linux__
  if (g_turbo_pinned) (void)sched_setaffinity(0, sizeof(g_turbo_unpinned), &g_turbo_unpinned);
#endif
  return lean_io_result_mk_ok(lean_box(0));
}

#endif

/* Whether the checker leaves out, in the text that this thread elaborates, the info trees that `lean` has there
   (`Lean.Turbo.infoTreesLeftOut`): the thread's own, as one process elaborates texts on several threads at once, as a
   batch's trusted headers before its workers fork (`--warm-contexts`), and each text sets it for its length (B943). It
   is 0 wherever the checker sets nothing, as in Leaner's `lean`, `lake` and language server, which keep Lean's info
   trees as stock does (B951). A process that forks keeps the forking thread's. A task started through `IO.asTask`,
   `IO.mapTask` or `IO.bindTask` runs with that of the thread that starts it where that thread has it set or belongs
   to an elaboration that logs its charges (`runtime/io.cpp`, B978), and otherwise, as one started with `Task.spawn`,
   `Task.map` or `Task.bind` always does, with that of the thread that runs it, which is unset where tasks run on
   threads of their own (`--mt-workers`, `--mode inline`, the resident checker's `--mt-worker`, the tactic server,
   `--warm-contexts`; `Lean.CoreM`, B987). */
#include <lean/lean.h>
static __thread uint8_t g_turbo_info_trees_left_out = 0;
LEAN_EXPORT uint8_t lean_turbo_info_trees_left_out(void) { return g_turbo_info_trees_left_out; }
LEAN_EXPORT uint8_t lean_turbo_swap_info_trees_left_out(uint8_t left_out) {
  uint8_t was = g_turbo_info_trees_left_out;
  g_turbo_info_trees_left_out = left_out;
  return was;
}
