/* Exercise the exported runtime directly, without Lean constant folding. */
#include <lean/lean.h>
#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>

extern void lean_initialize_runtime_module(void);

static int check_gcd(const char *a, const char *b, const char *expected) {
    lean_object *left = lean_cstr_to_nat(a);
    lean_object *right = lean_cstr_to_nat(b);
    lean_object *want = lean_cstr_to_nat(expected);
    lean_object *got = lean_nat_gcd(left, right);
    int ok = lean_nat_dec_eq(got, want);
    lean_dec(left);
    lean_dec(right);
    lean_dec(want);
    lean_dec(got);
    return ok;
}

static int check_conversion(char kind, const char *value) {
    lean_object *got = kind == 'u' ? lean_uint64_to_nat(strtoull(value, NULL, 10))
                                  : lean_int64_to_int(strtoll(value, NULL, 10));
    lean_object *want = kind == 'u' ? lean_cstr_to_nat(value) : lean_cstr_to_int(value);
    int ok = kind == 'u' ? lean_nat_dec_eq(got, want) : lean_int_dec_eq(got, want);
    lean_dec(got);
    lean_dec(want);
    return ok;
}

int main(void) {
    lean_initialize_runtime_module();
    char kind, a[1024], b[1024], expected[1024];
    size_t count = 0;
    while (scanf(" %c %1023s %1023s %1023s", &kind, a, b, expected) == 4) {
        int ok = kind == 'g' ? check_gcd(a, b, expected) : check_conversion(kind, a);
        if (!ok) { fprintf(stderr, "case %zu failed: %c %s %s %s\n", count, kind, a, b, expected); return 1; }
        count++;
    }
    printf("%zu\n", count);
    return 0;
}
