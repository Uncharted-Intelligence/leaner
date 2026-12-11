/* SPDX-License-Identifier: Apache-2.0 */
#include <lean/lean.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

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
