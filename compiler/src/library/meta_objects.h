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
enum { ldecl_index = 0, ldecl_name = 2, ldecl_type = 3, ldecl_value = 4 };
// Of `Lean.Environment`, the kernel's environments that it is on top of (`base`: a pair, for code that sees private
// constants and code that does not), the constants declared on its branch (`asyncConstsMap`), those realized on any
// branch (`allRealizations`), and the number of its fields, after which `isExporting` is.
enum { env_base = 0, env_constants = 3, env_realizations = 7, env_fields = 8 };
// Of `Lean.Kernel.Environment`.
enum { kernel_env_constants = 0 };

static bool same_name(b_obj_arg a, b_obj_arg b) {
    return a == b || (lean_name_hash(a) == lean_name_hash(b) && lean_name_eq(a, b));
}

/* The value of `id` in a `Lean.PersistentHashMap`, which is its root node, keyed by an `MVarId`, `FVarId` or `LMVarId`,
   which is its name; `nullptr` where it has none. */
static object * find(b_obj_arg map, b_obj_arg id) {
    size_t h = lean_uint64_mix_hash(0, lean_name_hash(id));
    b_obj_arg node = map;
    while (lean_obj_tag(node) == 0) {
        b_obj_arg e = lean_array_get_core(lean_ctor_get(node, 0), h & 31);
        if (lean_is_scalar(e)) return nullptr;
        if (lean_obj_tag(e) == 0) return same_name(lean_ctor_get(e, 0), id) ? lean_ctor_get(e, 1) : nullptr;
        node = lean_ctor_get(e, 0);
        h >>= 5;
    }
    b_obj_arg keys = lean_ctor_get(node, 0);
    for (size_t i = 0; i < lean_array_size(keys); i++)
        if (same_name(lean_array_get_core(keys, i), id)) return lean_array_get_core(lean_ctor_get(node, 1), i);
    return nullptr;
}

// The constants of the one or the other (`i`: 0 or 1) of the kernel's environments that `env` is on top of.
static object * base_constants(b_obj_arg env, unsigned i) {
    return lean_ctor_get(lean_ctor_get(lean_ctor_get(env, env_base), i), kernel_env_constants);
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
