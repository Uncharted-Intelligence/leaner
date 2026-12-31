/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <lean/lean.h>
#include "runtime/object.h"
#include "runtime/hash.h"

namespace lean {

/* Direct C++ read-only traversal of Lean's `PersistentHashMap` keyed by `Name`-backed IDs
   (`MVarId`, `LMVarId`/`LevelMVarId`, `FVarId`), eliminating FFI calls, refcount churn, and
   `Option.some` allocations on hot lookups.

   `deriving Hashable` for the 1-field structures `MVarId`, `LMVarId`, and `FVarId` hashes
   each wrapper via `mixHash 0 (Name.hash n)` (unboxed to the underlying `Name`). */
static inline size_t phashmap_id_hash(b_obj_arg n) {
    return static_cast<size_t>(lean_uint64_mix_hash(0ULL, lean_name_hash(n)));
}

/* Conservative O(32) emptiness check for a `PersistentHashMap` root (`Node`).
   Returns `true` only when the root is a `Node.entries` whose slots are all `Entry.null`
   (tagged scalar 2). When it returns `true`, the map is guaranteed empty. */
static inline bool phashmap_is_empty_fast(b_obj_arg root) {
    if (lean_is_scalar(root) || lean_ptr_tag(root) != 0)
        return false;
    object * es = lean_ctor_get(root, 0);
    size_t n = lean_array_size(es);
    object * const * data = lean_array_cptr(es);
    for (size_t i = 0; i < n; i++) {
        if (!lean_is_scalar(data[i]))
            return false;
    }
    return true;
}

/* Find `key` (an unboxed `MVarId`, `LMVarId`, or `FVarId`) in a `PersistentHashMap`.
   Returns the borrowed value pointer on hit, or `nullptr` on miss. */
static inline object * phashmap_id_find(b_obj_arg root, b_obj_arg key) {
    size_t h = phashmap_id_hash(key);
    object * node = root;
    while (true) {
        if (LEAN_LIKELY(lean_ptr_tag(node) == 0)) {
            /* Node.entries (es : Array Entry) */
            object * es = lean_ctor_get(node, 0);
            size_t j = h & 31;
            if (LEAN_UNLIKELY(j >= lean_array_size(es)))
                return nullptr;
            object * entry = lean_array_get_core(es, j);
            if (lean_is_scalar(entry))
                return nullptr; /* Entry.null */
            unsigned etag = lean_ptr_tag(entry);
            if (etag == 0) {
                /* Entry.entry k v */
                return lean_name_eq(lean_ctor_get(entry, 0), key) ? lean_ctor_get(entry, 1) : nullptr;
            } else {
                /* Entry.ref child */
                lean_assert(etag == 1);
                node = lean_ctor_get(entry, 0);
                h >>= 5;
            }
        } else {
            /* Node.collision (ks : Array α) (vs : Array β) */
            lean_assert(lean_ptr_tag(node) == 1);
            object * ks = lean_ctor_get(node, 0);
            object * vs = lean_ctor_get(node, 1);
            size_t n = lean_array_size(ks);
            object * const * kdata = lean_array_cptr(ks);
            for (size_t i = 0; i < n; i++) {
                if (lean_name_eq(kdata[i], key))
                    return lean_array_get_core(vs, i);
            }
            return nullptr;
        }
    }
}

/* Field accessors matching Lean's `MetavarContext`, `DelayedMetavarAssignment`,
   `LocalContext`, and `LocalDecl` representations (stable across Lean v4.33..v4.35). */
static inline object * mctx_l_assignment(b_obj_arg mctx) {
    lean_assert(lean_ctor_num_objs(mctx) >= 10);
    return lean_ctor_get(mctx, 7);
}
static inline object * mctx_e_assignment(b_obj_arg mctx) {
    lean_assert(lean_ctor_num_objs(mctx) >= 10);
    return lean_ctor_get(mctx, 8);
}
static inline object * mctx_d_assignment(b_obj_arg mctx) {
    lean_assert(lean_ctor_num_objs(mctx) >= 10);
    return lean_ctor_get(mctx, 9);
}

static inline object * delayed_assignment_fvars_raw(b_obj_arg d) {
    lean_assert(lean_ctor_num_objs(d) == 2);
    return lean_ctor_get(d, 0);
}
static inline object * delayed_assignment_pending_raw(b_obj_arg d) {
    lean_assert(lean_ctor_num_objs(d) == 2);
    return lean_ctor_get(d, 1);
}

static inline object * lctx_fvar_map(b_obj_arg lctx) {
    lean_assert(lean_ctor_num_objs(lctx) >= 1);
    return lean_ctor_get(lctx, 0);
}
static inline object * local_decl_fvar_id_raw(b_obj_arg d) {
    lean_assert(lean_ctor_num_objs(d) >= 4);
    return lean_ctor_get(d, 1);
}
static inline object * local_decl_type_raw(b_obj_arg d) {
    lean_assert(lean_ctor_num_objs(d) >= 4);
    return lean_ctor_get(d, 3);
}
/* Matches `LocalDecl.value? (allowNondep := false)`: returns borrowed `value` for
   dependent `ldecl` (tag 1, nondep == 0), `nullptr` otherwise. */
static inline object * local_decl_value_raw(b_obj_arg d) {
    if (lean_ptr_tag(d) == 1 && lean_ctor_get_uint8(d, 5 * sizeof(void *)) == 0)
        return lean_ctor_get(d, 4);
    return nullptr;
}

}
