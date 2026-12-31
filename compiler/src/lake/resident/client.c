/* SPDX-License-Identifier: Apache-2.0
 * Native Lake resident compiler client.
 * Replaces the per-module Python client (~35-60ms startup) with a minimal C binary (<1ms)
 * while preserving the exact `--socket <endpoint> ...` CLI, fallback semantics, stream
 * forwarding, and error reporting.
 */
#if !defined(_GNU_SOURCE) && !defined(__APPLE__)
#define _GNU_SOURCE
#endif
#ifdef __APPLE__
#define _DARWIN_C_SOURCE
#endif

#include <ctype.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/un.h>
#include <unistd.h>

extern char **environ;

static void write_all_or_die(int fd, const char *buf, size_t len) {
    size_t off = 0;
    while (off < len) {
        ssize_t n = write(fd, buf + off, len - off);
        if (n < 0) {
            if (errno == EINTR) continue;
            return;
        }
        off += (size_t)n;
    }
}

static bool write_all(int fd, const char *buf, size_t len) {
    size_t off = 0;
    while (off < len) {
        ssize_t n = write(fd, buf + off, len - off);
        if (n < 0) {
            if (errno == EINTR) continue;
            return false;
        }
        if (n == 0) return false;
        off += (size_t)n;
    }
    return true;
}

static void fail_stderr(const char *msg) {
    write_all_or_die(STDERR_FILENO, msg, strlen(msg));
    _exit(1);
}

static void exec_fresh(const char *lean, char **orig_argv, int orig_argc) {
    char **argv = (char **)malloc(((size_t)orig_argc + 2) * sizeof(char *));
    if (!argv) fail_stderr("lake source worker: out of memory\n");
    argv[0] = (char *)lean;
    for (int i = 0; i < orig_argc; i++) argv[i + 1] = orig_argv[i];
    argv[orig_argc + 1] = NULL;
    execv(lean, argv);
    fprintf(stderr, "lake source worker: could not execute %s: %s\n", lean, strerror(errno));
    _exit(127);
}

typedef struct {
    char *data;
    size_t len;
    size_t cap;
} json_buf;

static void jb_init(json_buf *b, size_t init_cap) {
    b->data = (char *)malloc(init_cap);
    if (!b->data) fail_stderr("lake source worker: out of memory\n");
    b->len = 0;
    b->cap = init_cap;
}

static void jb_reserve(json_buf *b, size_t extra) {
    if (b->len + extra + 1 <= b->cap) return;
    size_t cap = b->cap ? b->cap : 256;
    while (cap < b->len + extra + 1) {
        if (cap > SIZE_MAX / 2) fail_stderr("lake source worker: buffer overflow\n");
        cap *= 2;
    }
    char *next = (char *)realloc(b->data, cap);
    if (!next) fail_stderr("lake source worker: out of memory\n");
    b->data = next;
    b->cap = cap;
}

static void jb_putc(json_buf *b, char c) {
    jb_reserve(b, 1);
    b->data[b->len++] = c;
    b->data[b->len] = '\0';
}

static void jb_put_raw(json_buf *b, const char *s, size_t n) {
    jb_reserve(b, n);
    memcpy(b->data + b->len, s, n);
    b->len += n;
    b->data[b->len] = '\0';
}

static void jb_puts(json_buf *b, const char *s) {
    jb_put_raw(b, s, strlen(s));
}

static void jb_put_str_n(json_buf *b, const char *s, size_t n) {
    jb_putc(b, '"');
    static const char hex[] = "0123456789abcdef";
    for (size_t i = 0; i < n; i++) {
        unsigned char c = (unsigned char)s[i];
        switch (c) {
        case '"':  jb_put_raw(b, "\\\"", 2); break;
        case '\\': jb_put_raw(b, "\\\\", 2); break;
        case '\b': jb_put_raw(b, "\\b", 2); break;
        case '\f': jb_put_raw(b, "\\f", 2); break;
        case '\n': jb_put_raw(b, "\\n", 2); break;
        case '\r': jb_put_raw(b, "\\r", 2); break;
        case '\t': jb_put_raw(b, "\\t", 2); break;
        default:
            if (c < 0x20) {
                char esc[6] = {'\\', 'u', '0', '0', hex[(c >> 4) & 0xf], hex[c & 0xf]};
                jb_put_raw(b, esc, 6);
            } else {
                jb_putc(b, (char)c);
            }
            break;
        }
    }
    jb_putc(b, '"');
}

static void jb_put_str(json_buf *b, const char *s) {
    jb_put_str_n(b, s, strlen(s));
}

/* --- Minimal strict JSON reply parser --- */

typedef struct {
    const char *p;
    const char *end;
} jparser;

static void jp_ws(jparser *jp) {
    while (jp->p < jp->end) {
        char c = *jp->p;
        if (c == ' ' || c == '\t' || c == '\r' || c == '\n') jp->p++;
        else break;
    }
}

static int hex_val(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return 10 + (c - 'a');
    if (c >= 'A' && c <= 'F') return 10 + (c - 'A');
    return -1;
}

static bool jp_parse_hex4(jparser *jp, uint32_t *out) {
    if (jp->end - jp->p < 4) return false;
    uint32_t v = 0;
    for (int i = 0; i < 4; i++) {
        int d = hex_val(jp->p[i]);
        if (d < 0) return false;
        v = (v << 4) | (uint32_t)d;
    }
    jp->p += 4;
    *out = v;
    return true;
}

static void jb_put_utf8(json_buf *b, uint32_t cp) {
    if (cp < 0x80) {
        jb_putc(b, (char)cp);
    } else if (cp < 0x800) {
        jb_putc(b, (char)(0xC0 | (cp >> 6)));
        jb_putc(b, (char)(0x80 | (cp & 0x3F)));
    } else if (cp < 0x10000) {
        jb_putc(b, (char)(0xE0 | (cp >> 12)));
        jb_putc(b, (char)(0x80 | ((cp >> 6) & 0x3F)));
        jb_putc(b, (char)(0x80 | (cp & 0x3F)));
    } else {
        jb_putc(b, (char)(0xF0 | (cp >> 18)));
        jb_putc(b, (char)(0x80 | ((cp >> 12) & 0x3F)));
        jb_putc(b, (char)(0x80 | ((cp >> 6) & 0x3F)));
        jb_putc(b, (char)(0x80 | (cp & 0x3F)));
    }
}

static bool jp_parse_string(jparser *jp, json_buf *out) {
    jp_ws(jp);
    if (jp->p >= jp->end || *jp->p != '"') return false;
    jp->p++;
    if (out) out->len = 0;
    while (jp->p < jp->end) {
        unsigned char c = (unsigned char)*jp->p++;
        if (c == '"') {
            if (out) {
                jb_reserve(out, 0);
                out->data[out->len] = '\0';
            }
            return true;
        }
        if (c < 0x20) return false;
        if (c == '\\') {
            if (jp->p >= jp->end) return false;
            char esc = *jp->p++;
            char decoded = 0;
            switch (esc) {
            case '"':  decoded = '"'; break;
            case '\\': decoded = '\\'; break;
            case '/':  decoded = '/'; break;
            case 'b':  decoded = '\b'; break;
            case 'f':  decoded = '\f'; break;
            case 'n':  decoded = '\n'; break;
            case 'r':  decoded = '\r'; break;
            case 't':  decoded = '\t'; break;
            case 'u': {
                uint32_t cp = 0;
                if (!jp_parse_hex4(jp, &cp)) return false;
                if (cp >= 0xD800 && cp <= 0xDBFF) {
                    if (jp->end - jp->p >= 2 && jp->p[0] == '\\' && jp->p[1] == 'u') {
                        jp->p += 2;
                        uint32_t lo = 0;
                        if (!jp_parse_hex4(jp, &lo) || lo < 0xDC00 || lo > 0xDFFF) return false;
                        cp = 0x10000 + (((cp - 0xD800) << 10) | (lo - 0xDC00));
                    }
                }
                if (out) jb_put_utf8(out, cp);
                continue;
            }
            default: return false;
            }
            if (out) jb_putc(out, decoded);
        } else {
            if (out) jb_putc(out, (char)c);
        }
    }
    return false;
}

static bool jp_parse_int(jparser *jp, long long *out) {
    jp_ws(jp);
    const char *start = jp->p;
    if (jp->p < jp->end && *jp->p == '-') jp->p++;
    if (jp->p >= jp->end || !isdigit((unsigned char)*jp->p)) {
        jp->p = start;
        return false;
    }
    while (jp->p < jp->end && isdigit((unsigned char)*jp->p)) jp->p++;
    if (jp->p < jp->end && (*jp->p == '.' || *jp->p == 'e' || *jp->p == 'E')) {
        jp->p = start;
        return false;
    }
    char numbuf[64];
    size_t n = (size_t)(jp->p - start);
    if (n >= sizeof(numbuf)) return false;
    memcpy(numbuf, start, n);
    numbuf[n] = '\0';
    errno = 0;
    char *ep = NULL;
    long long v = strtoll(numbuf, &ep, 10);
    if (errno != 0 || ep != numbuf + n) return false;
    *out = v;
    return true;
}

static bool jp_skip_value(jparser *jp, int depth) {
    if (depth > 64) return false;
    jp_ws(jp);
    if (jp->p >= jp->end) return false;
    char c = *jp->p;
    if (c == '"') return jp_parse_string(jp, NULL);
    if (c == '{') {
        jp->p++;
        jp_ws(jp);
        if (jp->p < jp->end && *jp->p == '}') { jp->p++; return true; }
        for (;;) {
            if (!jp_parse_string(jp, NULL)) return false;
            jp_ws(jp);
            if (jp->p >= jp->end || *jp->p != ':') return false;
            jp->p++;
            if (!jp_skip_value(jp, depth + 1)) return false;
            jp_ws(jp);
            if (jp->p >= jp->end) return false;
            if (*jp->p == ',') { jp->p++; continue; }
            if (*jp->p == '}') { jp->p++; return true; }
            return false;
        }
    }
    if (c == '[') {
        jp->p++;
        jp_ws(jp);
        if (jp->p < jp->end && *jp->p == ']') { jp->p++; return true; }
        for (;;) {
            if (!jp_skip_value(jp, depth + 1)) return false;
            jp_ws(jp);
            if (jp->p >= jp->end) return false;
            if (*jp->p == ',') { jp->p++; continue; }
            if (*jp->p == ']') { jp->p++; return true; }
            return false;
        }
    }
    if (c == 't' && jp->end - jp->p >= 4 && memcmp(jp->p, "true", 4) == 0) {
        jp->p += 4;
        return true;
    }
    if (c == 'f' && jp->end - jp->p >= 5 && memcmp(jp->p, "false", 5) == 0) {
        jp->p += 5;
        return true;
    }
    if (c == 'n' && jp->end - jp->p >= 4 && memcmp(jp->p, "null", 4) == 0) {
        jp->p += 4;
        return true;
    }
    if (c == '-' || isdigit((unsigned char)c)) {
        if (*jp->p == '-') jp->p++;
        if (jp->p >= jp->end || !isdigit((unsigned char)*jp->p)) return false;
        while (jp->p < jp->end && isdigit((unsigned char)*jp->p)) jp->p++;
        if (jp->p < jp->end && *jp->p == '.') {
            jp->p++;
            if (jp->p >= jp->end || !isdigit((unsigned char)*jp->p)) return false;
            while (jp->p < jp->end && isdigit((unsigned char)*jp->p)) jp->p++;
        }
        if (jp->p < jp->end && (*jp->p == 'e' || *jp->p == 'E')) {
            jp->p++;
            if (jp->p < jp->end && (*jp->p == '+' || *jp->p == '-')) jp->p++;
            if (jp->p >= jp->end || !isdigit((unsigned char)*jp->p)) return false;
            while (jp->p < jp->end && isdigit((unsigned char)*jp->p)) jp->p++;
        }
        return true;
    }
    return false;
}

typedef struct {
    bool fallback;
    bool has_code;
    long long code;
    bool has_error;
    json_buf error;
} reply_t;

static bool parse_reply(const char *data, size_t len, reply_t *r) {
    memset(r, 0, sizeof(*r));
    jb_init(&r->error, 64);
    jparser jp = {data, data + len};
    jp_ws(&jp);
    if (jp.p >= jp.end || *jp.p != '{') return false;
    jp.p++;
    jp_ws(&jp);
    if (jp.p < jp.end && *jp.p == '}') { jp.p++; jp_ws(&jp); return jp.p == jp.end; }
    json_buf key;
    jb_init(&key, 64);
    bool ok = false;
    for (;;) {
        if (!jp_parse_string(&jp, &key)) goto done;
        jp_ws(&jp);
        if (jp.p >= jp.end || *jp.p != ':') goto done;
        jp.p++;
        jp_ws(&jp);
        if (strcmp(key.data, "fallback") == 0) {
            if (jp.end - jp.p >= 4 && memcmp(jp.p, "true", 4) == 0) {
                r->fallback = true;
                jp.p += 4;
            } else if (jp.end - jp.p >= 5 && memcmp(jp.p, "false", 5) == 0) {
                r->fallback = false;
                jp.p += 5;
            } else {
                if (!jp_skip_value(&jp, 0)) goto done;
            }
        } else if (strcmp(key.data, "code") == 0) {
            long long v = 0;
            if (jp_parse_int(&jp, &v)) {
                r->has_code = true;
                r->code = v;
            } else {
                if (!jp_skip_value(&jp, 0)) goto done;
            }
        } else if (strcmp(key.data, "error") == 0) {
            if (jp_parse_string(&jp, &r->error)) {
                r->has_error = true;
            } else {
                if (!jp_skip_value(&jp, 0)) goto done;
            }
        } else {
            if (!jp_skip_value(&jp, 0)) goto done;
        }
        jp_ws(&jp);
        if (jp.p >= jp.end) goto done;
        if (*jp.p == ',') { jp.p++; continue; }
        if (*jp.p == '}') { jp.p++; jp_ws(&jp); ok = (jp.p == jp.end); goto done; }
        goto done;
    }
done:
    free(key.data);
    return ok;
}

static bool copy_file_to_fd(const char *path, int dst_fd) {
    int fd = open(path, O_RDONLY);
    if (fd < 0) {
        if (errno == ENOENT) return true;
        return false;
    }
    char buf[65536];
    for (;;) {
        ssize_t n = read(fd, buf, sizeof(buf));
        if (n < 0) {
            if (errno == EINTR) continue;
            close(fd);
            return false;
        }
        if (n == 0) break;
        if (!write_all(dst_fd, buf, (size_t)n)) {
            close(fd);
            return false;
        }
    }
    close(fd);
    return true;
}

static void cleanup_tmpdir(const char *tmpdir, const char *out_path, const char *err_path) {
    if (out_path && out_path[0]) {
        unlink(out_path);
        size_t n = strlen(out_path);
        char *aux = (char *)malloc(n + 32);
        if (aux) {
            memcpy(aux, out_path, n);
            strcpy(aux + n, ".used-imports");
            unlink(aux);
            strcpy(aux + n, ".declined");
            unlink(aux);
            free(aux);
        }
    }
    if (err_path && err_path[0]) unlink(err_path);
    if (tmpdir && tmpdir[0]) rmdir(tmpdir);
}

static char *get_cwd_alloc(void) {
    size_t cap = 4096;
    for (;;) {
        char *buf = (char *)malloc(cap);
        if (!buf) fail_stderr("lake source worker: out of memory\n");
        if (getcwd(buf, cap)) return buf;
        free(buf);
        if (errno != ERANGE || cap > (1u << 20)) return NULL;
        cap *= 2;
    }
}

int main(int argc, char **argv) {
    if (argc < 7 || strcmp(argv[1], "--socket") != 0) {
        fail_stderr("lake source worker: could not confirm compiler result: expected --socket from Lake\n");
    }
    const char *endpoint = argv[2];
    const char *lean = argv[3];
    const char *trace = argv[4];
    const char *config = argv[5];

    const char *group = NULL;
    int prefix_override = -1; /* -1 = default, 0 = exact, 1 = prefix */
    const char *delta_json = NULL;

    int idx = 6;
    while (idx < argc) {
        if (strcmp(argv[idx], "--resident-group") == 0 && idx + 1 < argc) {
            group = argv[idx + 1];
            idx += 2;
        } else if (strcmp(argv[idx], "--resident-prefix") == 0) {
            prefix_override = 1;
            idx += 1;
        } else if (strcmp(argv[idx], "--resident-exact") == 0) {
            prefix_override = 0;
            idx += 1;
        } else if (strcmp(argv[idx], "--resident-delta") == 0 && idx + 1 < argc) {
            delta_json = argv[idx + 1];
            idx += 2;
        } else {
            break;
        }
    }

    char **orig_argv = argv + idx;
    int orig_argc = argc - idx;
    if (orig_argc < 1) exec_fresh(lean, orig_argv, orig_argc);

    const char *stack = NULL;
    int inv_idx = 0;
    if (strncmp(orig_argv[0], "--tstack=", 9) == 0) {
        stack = orig_argv[0] + 9;
        inv_idx = 1;
    }
    if (inv_idx >= orig_argc) exec_fresh(lean, orig_argv, orig_argc);

    const char *source = orig_argv[inv_idx];
    int rem = orig_argc - (inv_idx + 1);
    char **args = orig_argv + inv_idx + 1;
    if (rem < 1 || strcmp(args[rem - 1], "--json") != 0 || (rem % 2) != 1) {
        exec_fresh(lean, orig_argv, orig_argc);
    }

    const char *olean = NULL, *ilean = NULL, *cfile = NULL, *bcfile = NULL, *setup = NULL;
    for (int i = 0; i < rem - 1; i += 2) {
        const char *flag = args[i];
        const char *val = args[i + 1];
        const char **slot = NULL;
        if (strcmp(flag, "-o") == 0) slot = &olean;
        else if (strcmp(flag, "-i") == 0) slot = &ilean;
        else if (strcmp(flag, "-c") == 0) slot = &cfile;
        else if (strcmp(flag, "-b") == 0) slot = &bcfile;
        else if (strcmp(flag, "--setup") == 0) slot = &setup;
        else exec_fresh(lean, orig_argv, orig_argc);
        if (*slot != NULL) exec_fresh(lean, orig_argv, orig_argc);
        *slot = val;
    }
    if (!setup) exec_fresh(lean, orig_argv, orig_argc);

    struct sockaddr_un addr;
    memset(&addr, 0, sizeof(addr));
    addr.sun_family = AF_UNIX;
    if (strlen(endpoint) >= sizeof(addr.sun_path)) {
        exec_fresh(lean, orig_argv, orig_argc);
    }
    strcpy(addr.sun_path, endpoint);

    int sock = socket(AF_UNIX, SOCK_STREAM, 0);
    if (sock < 0) exec_fresh(lean, orig_argv, orig_argc);
    while (connect(sock, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        if (errno == EINTR) continue;
        close(sock);
        exec_fresh(lean, orig_argv, orig_argc);
    }

    /* Create private per-job output dir next to the socket. */
    const char *slash = strrchr(endpoint, '/');
    size_t dir_len = slash ? (size_t)(slash - endpoint) : 1;
    char *tmpdir = (char *)malloc(dir_len + 16);
    if (!tmpdir) { close(sock); fail_stderr("lake source worker: out of memory\n"); }
    if (slash) memcpy(tmpdir, endpoint, dir_len);
    else tmpdir[0] = '.';
    memcpy(tmpdir + dir_len, "/c-XXXXXX", 10);
    if (!mkdtemp(tmpdir)) {
        fprintf(stderr, "lake source worker: could not confirm compiler result: mkdtemp: %s\n", strerror(errno));
        close(sock);
        free(tmpdir);
        return 1;
    }
    size_t tlen = strlen(tmpdir);
    char *out_path = (char *)malloc(tlen + 16);
    char *err_path = (char *)malloc(tlen + 16);
    if (!out_path || !err_path) {
        cleanup_tmpdir(tmpdir, NULL, NULL);
        close(sock);
        fail_stderr("lake source worker: out of memory\n");
    }
    memcpy(out_path, tmpdir, tlen);
    strcpy(out_path + tlen, "/stdout");
    memcpy(err_path, tmpdir, tlen);
    strcpy(err_path + tlen, "/stderr");

    char *cwd = get_cwd_alloc();
    if (!cwd) {
        cleanup_tmpdir(tmpdir, out_path, err_path);
        close(sock);
        fail_stderr("lake source worker: could not confirm compiler result: getcwd failed\n");
    }

    /* Build JSON request line. */
    json_buf req;
    jb_init(&req, 4096);
    jb_puts(&req, "{\"job\":{\"source\":");
    jb_put_str(&req, source);
    jb_puts(&req, ",\"setup\":");
    jb_put_str(&req, setup);
    if (olean) { jb_puts(&req, ",\"olean\":"); jb_put_str(&req, olean); }
    if (ilean) { jb_puts(&req, ",\"ilean\":"); jb_put_str(&req, ilean); }
    if (cfile) { jb_puts(&req, ",\"c\":"); jb_put_str(&req, cfile); }
    if (bcfile) { jb_puts(&req, ",\"bc\":"); jb_put_str(&req, bcfile); }
    jb_puts(&req, ",\"stdout\":");
    jb_put_str(&req, out_path);
    jb_puts(&req, ",\"stderr\":");
    jb_put_str(&req, err_path);
    if (delta_json && delta_json[0]) {
        jb_puts(&req, ",\"deltaSetup\":");
        jb_puts(&req, delta_json);
    }
    jb_puts(&req, "},\"lean\":");
    jb_put_str(&req, lean);
    jb_puts(&req, ",\"trace\":");
    jb_put_str(&req, trace);
    jb_puts(&req, ",\"config\":");
    jb_put_str(&req, config);
    if (group) {
        jb_puts(&req, ",\"group\":");
        jb_put_str(&req, group);
    }
    if (prefix_override >= 0) {
        jb_puts(&req, prefix_override ? ",\"prefix\":true" : ",\"prefix\":false");
    }
    jb_puts(&req, ",\"stack\":");
    if (stack) jb_put_str(&req, stack);
    else jb_puts(&req, "null");
    jb_puts(&req, ",\"cwd\":");
    jb_put_str(&req, cwd);
    jb_puts(&req, ",\"env\":{");
    bool first_env = true;
    for (char **e = environ; e && *e; e++) {
        const char *eq = strchr(*e, '=');
        if (!eq) continue;
        if (!first_env) jb_putc(&req, ',');
        first_env = false;
        jb_put_str_n(&req, *e, (size_t)(eq - *e));
        jb_putc(&req, ':');
        jb_put_str(&req, eq + 1);
    }
    jb_puts(&req, "}}\n");
    free(cwd);

    if (!write_all(sock, req.data, req.len)) {
        fprintf(stderr, "lake source worker: could not confirm compiler result: write failed: %s\n", strerror(errno));
        free(req.data);
        cleanup_tmpdir(tmpdir, out_path, err_path);
        close(sock);
        return 1;
    }
    free(req.data);

    /* Read response line from broker. */
    json_buf resp;
    jb_init(&resp, 512);
    char rbuf[4096];
    bool got_nl = false;
    while (!got_nl) {
        ssize_t n = read(sock, rbuf, sizeof(rbuf));
        if (n < 0) {
            if (errno == EINTR) continue;
            fprintf(stderr, "lake source worker: could not confirm compiler result: read failed: %s\n", strerror(errno));
            free(resp.data);
            cleanup_tmpdir(tmpdir, out_path, err_path);
            close(sock);
            return 1;
        }
        if (n == 0) break;
        const char *nl = (const char *)memchr(rbuf, '\n', (size_t)n);
        if (nl) {
            jb_put_raw(&resp, rbuf, (size_t)(nl - rbuf));
            got_nl = true;
        } else {
            jb_put_raw(&resp, rbuf, (size_t)n);
        }
    }
    close(sock);

    reply_t reply;
    if (resp.len == 0 || !parse_reply(resp.data, resp.len, &reply)) {
        fprintf(stderr, "lake source worker: could not confirm compiler result: invalid JSON reply\n");
        free(resp.data);
        free(reply.error.data);
        cleanup_tmpdir(tmpdir, out_path, err_path);
        return 1;
    }
    free(resp.data);

    if (reply.fallback) {
        free(reply.error.data);
        cleanup_tmpdir(tmpdir, out_path, err_path);
        free(tmpdir);
        free(out_path);
        free(err_path);
        exec_fresh(lean, orig_argv, orig_argc);
    }

    if (!copy_file_to_fd(out_path, STDOUT_FILENO) || !copy_file_to_fd(err_path, STDERR_FILENO)) {
        fprintf(stderr, "lake source worker: could not confirm compiler result: stream copy failed\n");
        free(reply.error.data);
        cleanup_tmpdir(tmpdir, out_path, err_path);
        return 1;
    }
    cleanup_tmpdir(tmpdir, out_path, err_path);
    free(tmpdir);
    free(out_path);
    free(err_path);

    if (reply.has_error) {
        fprintf(stderr, "lake source worker: %s\n", reply.error.data);
    }
    free(reply.error.data);

    if (!reply.has_code || reply.code < 0 || reply.code > 255) {
        fprintf(stderr, "lake source worker: could not confirm compiler result: missing exit code\n");
        return 1;
    }
    return (int)reply.code;
}
