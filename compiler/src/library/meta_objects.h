/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
/* What native code reads of the objects of `Lean.Meta`: environments, metavariable contexts, local contexts and the
   maps in them, with the layouts that Lean v4.33 to v4.35 give them. Included by used_constants.cpp. */
#include "runtime/object.h"
#include "runtime/alloc.h"
#include "util/name.h"
#include "kernel/expr.h"

namespace lean {
namespace meta_objects {
// The fields of `Lean.MetavarContext` that hold the values of level metavariables, of metavariables and of those
// assigned with a delay.
enum { mctx_level_values = 7, mctx_values = 8, mctx_delayed = 9 };
// Of `Lean.LocalDecl`.
enum { ldecl_index = 0, ldecl_fvar = 1, ldecl_name = 2, ldecl_type = 3, ldecl_value = 4 };
// Of `Lean.Environment`, the kernel's environments that it is on top of (`base`: a pair, for code that sees private
// constants and code that does not), the constants declared on its branch (`asyncConstsMap`), those realized on any
// branch (`allRealizations`), and the number of its fields, after which `isExporting` is.
enum { env_base = 0, env_constants = 3, env_realizations = 7, env_fields = 8 };
// Of `Lean.Kernel.Environment`.
enum { kernel_env_constants = 0 };
// Of `Lean.Core.State` and `Lean.Core.Cache`, and of `Lean.Meta.State` and `Lean.Meta.Cache`.
enum { core_env = 0, core_cache = 5, core_cache_types = 0, core_cache_values = 1 };
enum { meta_mctx = 0, meta_cache = 1, meta_cache_types = 0, meta_cache_fun_infos = 1 };
// Of `Lean.Meta.InfoCacheKey`, a field besides these being the configuration's key.
enum { info_key_expr = 0, info_key_nargs = 1, info_key_fields = 2 };
// Meta's caches as Lean's side numbers them (`Lean.Meta.noteKept`); the two of comparisons count as one.
enum { map_types = 0, map_fun_infos = 1, map_instances = 2, map_comparisons = 4 };

static bool same_name(b_obj_arg a, b_obj_arg b) {
    return a == b || (lean_name_hash(a) == lean_name_hash(b) && lean_name_eq(a, b));
}

/* The value of the key with the hash `h` that `is_key` tells in a `Lean.PersistentHashMap`, which is its root node;
   `nullptr` where it has none. */
template<typename P> static object * find_key(b_obj_arg map, size_t h, P const & is_key) {
    b_obj_arg node = map;
    while (lean_obj_tag(node) == 0) {
        b_obj_arg e = lean_array_get_core(lean_ctor_get(node, 0), h & 31);
        if (lean_is_scalar(e)) return nullptr;
        if (lean_obj_tag(e) == 0) return is_key(lean_ctor_get(e, 0)) ? lean_ctor_get(e, 1) : nullptr;
        node = lean_ctor_get(e, 0);
        h >>= 5;
    }
    b_obj_arg keys = lean_ctor_get(node, 0);
    for (size_t i = 0; i < lean_array_size(keys); i++)
        if (is_key(lean_array_get_core(keys, i))) return lean_array_get_core(lean_ctor_get(node, 1), i);
    return nullptr;
}
// Of a map keyed by an `MVarId`, `FVarId` or `LMVarId`, which is its name.
static object * find(b_obj_arg map, b_obj_arg id) {
    return find_key(map, lean_uint64_mix_hash(0, lean_name_hash(id)), [&](b_obj_arg k) { return same_name(k, id); });
}

// The constants of the one or the other (`i`: 0 or 1) of the kernel's environments that `env` is on top of.
static object * base_constants(b_obj_arg env, unsigned i) {
    return lean_ctor_get(lean_ctor_get(lean_ctor_get(env, env_base), i), kernel_env_constants);
}

// The declaration at the place `i` of a local context's `decls`, or `nullptr`.
static object * decl_at(b_obj_arg decls, size_t i) {
    size_t tail = lean_unbox(lean_ctor_get(decls, 3));
    if (i >= lean_unbox(lean_ctor_get(decls, 2))) return nullptr;
    b_obj_arg node = lean_ctor_get(decls, 0), d;
    if (i >= tail) d = lean_array_get_core(lean_ctor_get(decls, 1), i - tail);
    else {
        for (size_t shift = lean_ctor_get_usize(decls, 4); lean_obj_tag(node) == 0; shift -= 5)
            node = lean_array_get_core(lean_ctor_get(node, 0), (i >> shift) & 31);
        d = lean_array_get_core(lean_ctor_get(node, 0), i & 31);
    }
    return lean_is_scalar(d) ? nullptr : lean_ctor_get(d, 0);
}

static object * hold(b_obj_arg o) { lean_inc(o); return o; }
static void drop(object *& o) { if (o != nullptr) { lean_dec(o); o = nullptr; } }

static expr const & expr_field(b_obj_arg o, unsigned i) {
    return static_cast<expr const &>(cnstr_get_ref(TO_REF(object_ref, o), i));
}
static bool is_let_decl(b_obj_arg decl) { return lean_obj_tag(decl) == 1; }
static expr const & decl_type(b_obj_arg decl) { return expr_field(decl, ldecl_type); }
static expr const & decl_value(b_obj_arg decl) { return expr_field(decl, ldecl_value); }
static bool decl_has_mvar(b_obj_arg decl) {
    return has_mvar(decl_type(decl)) || (is_let_decl(decl) && has_mvar(decl_value(decl)));
}

/* Nothing that a function here allocates is counted. */
struct uncounted {
    uint64_t m_start = get_num_heartbeats();
    ~uncounted() { add_heartbeats(m_start - get_num_heartbeats()); }
};
}
}
