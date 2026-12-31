/* SPDX-License-Identifier: Apache-2.0 */
#include <lean/lean.h>
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

extern lean_obj_res lean_turbo_fork(lean_obj_arg w);

static int redirect_file(int dst, const char *path, int flags) {
    int fd = open(path, flags, 0600);
    if (fd < 0) return -1;
    if (fd == dst) return 0;
    int result = dup2(fd, dst);
    close(fd);
    return result;
}

lean_obj_res leanker_redirect_child(b_lean_obj_arg out, b_lean_obj_arg err, lean_obj_arg world) {
    (void)world;
    if (redirect_file(STDIN_FILENO, "/dev/null", O_RDONLY) < 0 ||
        redirect_file(STDOUT_FILENO, lean_string_cstr(out), O_WRONLY | O_CREAT | O_TRUNC) < 0 ||
        redirect_file(STDERR_FILENO, lean_string_cstr(err), O_WRONLY | O_CREAT | O_TRUNC) < 0)
        return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("redirect compiler streams")));
    return lean_io_result_mk_ok(lean_box(0));
}

lean_obj_res leanker_restore_stack_env(uint8_t present, b_lean_obj_arg old, lean_obj_arg world) {
    (void)world;
    int result = present ? setenv("LEAN_STACK_SIZE_KB", lean_string_cstr(old), 1)
                         : unsetenv("LEAN_STACK_SIZE_KB");
    if (result != 0)
        return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("restore stack environment")));
    return lean_io_result_mk_ok(lean_box(0));
}

/* macOS's Objective-C runtime reads this switch once, when the process starts, so removing it afterwards keeps it
   in force while the files' code sees the environment Lake gave them. */
lean_obj_res leanker_restore_fork_env(lean_obj_arg world) {
    (void)world;
    if (unsetenv("OBJC_DISABLE_INITIALIZE_FORK_SAFETY") != 0)
        return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string("restore fork environment")));
    return lean_io_result_mk_ok(lean_box(0));
}

static void leanker_drain_timeout(int sig) {
    (void)sig;
    static const char msg[] =
        "[leanker] timed out draining background Lean tasks before entering resident fork loop\n";
    (void)write(STDERR_FILENO, msg, sizeof(msg) - 1);
    _exit(124);
}

/* Drain and join the parent's task manager once after loading the shared snapshot so subsequent
   forks require zero pthread teardown/recreation in the idle parent loop. */
lean_obj_res leanker_drain_task_manager(uint32_t drain_secs, lean_obj_arg world) {
    (void)world;
    struct sigaction prev;
    if (drain_secs > 0) {
        struct sigaction act;
        memset(&act, 0, sizeof(act));
        act.sa_handler = leanker_drain_timeout;
        sigemptyset(&act.sa_mask);
        if (sigaction(SIGALRM, &act, &prev) != 0)
            return lean_io_result_mk_error(lean_mk_io_user_error(lean_mk_string(strerror(errno))));
        alarm(drain_secs);
    }
    lean_finalize_task_manager();
    if (drain_secs > 0) {
        alarm(0);
        sigaction(SIGALRM, &prev, NULL);
    }
    return lean_io_result_mk_ok(lean_box(0));
}

/* Fork from an already-drained single-threaded parent (no task-manager teardown in parent),
   inheriting `lean_turbo_fork`'s child reset (`lean_turbo_fresh_heap`, etc.) and re-initializing
   the task manager ONLY in the child (optionally capped to `child_threads` when non-zero). */
lean_obj_res leanker_fork_idle(uint32_t child_threads, lean_obj_arg world) {
    lean_obj_res r = lean_turbo_fork(world);
    if (lean_io_result_is_error(r)) return r;
    uint32_t pid = lean_unbox_uint32(lean_io_result_get_value(r));
    if (pid == 0) {
        if (child_threads > 0) {
            lean_init_task_manager_using((unsigned)child_threads);
        } else {
            lean_init_task_manager();
        }
    }
    return r;
}
