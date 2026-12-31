/*
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Authors: Joachim Breitner
Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <cstdlib>
#include <cstring>
#include <vector>
#include <utility>
#include "util/alloc.h"
#include "util/name_hash_map.h"
#include "runtime/option_ref.h"
#include "runtime/array_ref.h"
#include "kernel/instantiate.h"
#include "kernel/expr.h"
#include "library/scope_cache.h"
#include "library/phashmap_lookup.h"

/*
This module provides an implementation of `instantiateMVars` with linear
complexity in the presence of nested delayed-assigned metavariables and
improved sharing. It proceeds in two passes.

Terminology (for this file):

* Direct MVar: an MVar that is not delayed-assigned.
* Pending MVar: the direct MVar stored in a `DelayedMetavarAssignment`.
* Assigned MVar: a direct MVar with an assignment, or a delayed-assigned MVar
  with an assigned pending MVar.
* MVar DAG: the directed acyclic graph of MVars reachable from the expression.
* Resolvable MVar: an MVar where all MVars reachable from it (including itself)
  are assigned.
* Updateable MVar: an assigned direct MVar, or a delayed-assigned MVar that is
  resolvable but not reachable from any other resolvable delayed-assigned MVar.

In the MVar DAG, the updateable delayed-assigned MVars form a cut with only
assigned MVars behind it and no resolvable delayed-assigned MVars before it.

Pass 1 (`instantiate_direct_fn`):
  Traverses all MVars and expressions reachable from the initial expression and
  * instantiates all updateable direct MVars, updating their assignment with
    its instantiation,
  * instantiates all level MVars,
  * determines if there are any updateable delayed-assigned MVars.

Pass 2 (`instantiate_delayed_fn`):
  Only run if there are updateable delayed-assigned MVars. Has an "outer" and
  an "inner" mode, depending on whether it has crossed the updateable-MVar cut.

  In outer mode (empty substitution), all MVars are either unassigned direct
  MVars (left alone), non-updateable delayed-assigned MVars (pending MVar
  traversed in outer mode and updated with the result), or updateable
  delayed-assigned MVars.

  When a delayed-assigned MVar is encountered, its MVar DAG is explored (via
  `is_resolvable_pending`) to determine if it is resolvable (and thus
  updateable). Results are cached across invocations.

  If it is updateable, the substitution is initialized from its arguments and
  traversal continues with the value of its pending MVar in inner mode.

  In inner mode (non-empty substitution), all encountered delayed-assigned
  MVars are, by construction, resolvable but not updateable. The substitution
  is carried along and extended as we cross such MVars. Pending MVars of these
  delayed-assigned MVars are NOT updated with the result (as the result is
  valid only for this substitution, not in general).

  Applying the substitution in one go, rather than instantiating each
  delayed-assigned MVar on its own from inside out, avoids the quadratic
  overhead of that approach when there are long chains of delayed-assigned
  MVars.

  A special-crafted caching data structure, the `scope_cache`, ensures that
  sharing is preserved even across different delayed-assigned MVars (and hence
  with different substitutions), when possible.
*/

namespace lean {
extern "C" object * lean_assign_lmvar(obj_arg mctx, obj_arg mid, obj_arg val);
extern "C" object * lean_assign_mvar(obj_arg mctx, obj_arg mid, obj_arg val);
typedef object_ref metavar_ctx;

static void assign_lmvar(metavar_ctx & mctx, name const & mid, level const & l) {
    object * r = lean_assign_lmvar(mctx.steal(), mid.to_obj_arg(), l.to_obj_arg());
    mctx.set_box(r);
}

static void assign_mvar(metavar_ctx & mctx, name const & mid, expr const & e) {
    object * r = lean_assign_mvar(mctx.steal(), mid.to_obj_arg(), e.to_obj_arg());
    mctx.set_box(r);
}

namespace {

static inline size_t ptr_hash(lean_object * p) {
    return (reinterpret_cast<uintptr_t>(p) >> 3) * 0x9E3779B97F4A7C15ULL >> 16;
}

/* Stack-inline-first flat open-addressing map from borrowed `lean_object *` to
   an owned `lean_object *` (expr or level). Zero heap allocations until the
   inline buffer exceeds half load; zero initialization until first insert. */
class flat_ptr_obj_map {
    struct entry { lean_object * m_key; lean_object * m_val; };
    static constexpr size_t INLINE_CAP = 64;
    entry    m_inline[INLINE_CAP];
    entry *  m_table    = nullptr;
    size_t   m_capacity = 0;
    size_t   m_size     = 0;

    void init() {
        memset(m_inline, 0, sizeof(m_inline));
        m_table = m_inline;
        m_capacity = INLINE_CAP;
    }
    void grow() {
        entry * old_table = m_table;
        size_t old_cap = m_capacity;
        m_capacity *= 2;
        m_table = static_cast<entry *>(calloc(m_capacity, sizeof(entry)));
        if (!m_table) lean_internal_panic_out_of_memory();
        size_t mask = m_capacity - 1;
        for (size_t i = 0; i < old_cap; i++) {
            if (old_table[i].m_key == nullptr) continue;
            size_t j = ptr_hash(old_table[i].m_key) & mask;
            while (m_table[j].m_key != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != m_inline) free(old_table);
    }
public:
    flat_ptr_obj_map() = default;
    flat_ptr_obj_map(flat_ptr_obj_map const &) = delete;
    flat_ptr_obj_map & operator=(flat_ptr_obj_map const &) = delete;
    ~flat_ptr_obj_map() {
        if (m_table != nullptr) {
            for (size_t i = 0; i < m_capacity; i++) {
                if (m_table[i].m_key != nullptr) lean_dec(m_table[i].m_val);
            }
            if (m_table != m_inline) free(m_table);
        }
    }
    lean_object * find(lean_object * k) const {
        if (m_size == 0) return nullptr;
        size_t mask = m_capacity - 1;
        size_t i = ptr_hash(k) & mask;
        while (true) {
            entry const & e = m_table[i];
            if (e.m_key == nullptr) return nullptr;
            if (e.m_key == k) return e.m_val;
            i = (i + 1) & mask;
        }
    }
    void insert(lean_object * k, lean_object * v) {
        if (m_table == nullptr) init();
        size_t mask = m_capacity - 1;
        size_t i = ptr_hash(k) & mask;
        while (true) {
            entry & e = m_table[i];
            if (e.m_key == nullptr) {
                lean_inc(v);
                e.m_key = k;
                e.m_val = v;
                m_size++;
                if (m_size * 2 > m_capacity) grow();
                return;
            }
            if (e.m_key == k) return;
            i = (i + 1) & mask;
        }
    }
};

/* Stack-inline-first flat open-addressing map from borrowed `lean_object *` to
   a small POD value (`uint8_t`, etc., where 0 means absent). */
class flat_ptr_u8_map {
    struct entry { lean_object * m_key; uint8_t m_val; };
    static constexpr size_t INLINE_CAP = 64;
    entry    m_inline[INLINE_CAP];
    entry *  m_table    = nullptr;
    size_t   m_capacity = 0;
    size_t   m_size     = 0;

    void init() {
        memset(m_inline, 0, sizeof(m_inline));
        m_table = m_inline;
        m_capacity = INLINE_CAP;
    }
    void grow() {
        entry * old_table = m_table;
        size_t old_cap = m_capacity;
        m_capacity *= 2;
        m_table = static_cast<entry *>(calloc(m_capacity, sizeof(entry)));
        if (!m_table) lean_internal_panic_out_of_memory();
        size_t mask = m_capacity - 1;
        for (size_t i = 0; i < old_cap; i++) {
            if (old_table[i].m_key == nullptr) continue;
            size_t j = ptr_hash(old_table[i].m_key) & mask;
            while (m_table[j].m_key != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != m_inline) free(old_table);
    }
public:
    flat_ptr_u8_map() = default;
    flat_ptr_u8_map(flat_ptr_u8_map const &) = delete;
    flat_ptr_u8_map & operator=(flat_ptr_u8_map const &) = delete;
    ~flat_ptr_u8_map() {
        if (m_table != nullptr && m_table != m_inline) free(m_table);
    }
    uint8_t find(lean_object * k) const {
        if (m_size == 0) return 0;
        size_t mask = m_capacity - 1;
        size_t i = ptr_hash(k) & mask;
        while (true) {
            entry const & e = m_table[i];
            if (e.m_key == nullptr) return 0;
            if (e.m_key == k) return e.m_val;
            i = (i + 1) & mask;
        }
    }
    void insert(lean_object * k, uint8_t v) {
        if (m_table == nullptr) init();
        size_t mask = m_capacity - 1;
        size_t i = ptr_hash(k) & mask;
        while (true) {
            entry & e = m_table[i];
            if (e.m_key == nullptr) {
                e.m_key = k;
                e.m_val = v;
                m_size++;
                if (m_size * 2 > m_capacity) grow();
                return;
            }
            if (e.m_key == k) { e.m_val = v; return; }
            i = (i + 1) & mask;
        }
    }
};

/* Stack-inline-first flat open-addressing set of owned `Name`s (replaces RB-tree `name_set`). */
class flat_name_set {
    static constexpr size_t INLINE_CAP = 32;
    lean_object *   m_inline[INLINE_CAP];
    lean_object **  m_table    = nullptr;
    size_t          m_capacity = 0;
    size_t          m_size     = 0;

    void init() {
        memset(m_inline, 0, sizeof(m_inline));
        m_table = m_inline;
        m_capacity = INLINE_CAP;
    }
    void grow() {
        lean_object ** old_table = m_table;
        size_t old_cap = m_capacity;
        m_capacity *= 2;
        m_table = static_cast<lean_object **>(calloc(m_capacity, sizeof(lean_object *)));
        if (!m_table) lean_internal_panic_out_of_memory();
        size_t mask = m_capacity - 1;
        for (size_t i = 0; i < old_cap; i++) {
            lean_object * n = old_table[i];
            if (n == nullptr) continue;
            size_t j = lean_name_hash(n) & mask;
            while (m_table[j] != nullptr) j = (j + 1) & mask;
            m_table[j] = n;
        }
        if (old_table != m_inline) free(old_table);
    }
public:
    flat_name_set() = default;
    flat_name_set(flat_name_set const &) = delete;
    flat_name_set & operator=(flat_name_set const &) = delete;
    ~flat_name_set() {
        if (m_table != nullptr) {
            for (size_t i = 0; i < m_capacity; i++) {
                if (m_table[i] != nullptr) lean_dec(m_table[i]);
            }
            if (m_table != m_inline) free(m_table);
        }
    }
    bool contains(lean_object * n) const {
        if (m_size == 0) return false;
        size_t mask = m_capacity - 1;
        size_t i = lean_name_hash(n) & mask;
        while (true) {
            lean_object * cur = m_table[i];
            if (cur == nullptr) return false;
            if (lean_name_eq(cur, n)) return true;
            i = (i + 1) & mask;
        }
    }
    /* Returns true if inserted (was not present). */
    bool insert(lean_object * n) {
        if (m_table == nullptr) init();
        size_t mask = m_capacity - 1;
        size_t i = lean_name_hash(n) & mask;
        while (true) {
            lean_object * cur = m_table[i];
            if (cur == nullptr) {
                lean_inc(n);
                m_table[i] = n;
                m_size++;
                if (m_size * 2 > m_capacity) grow();
                return true;
            }
            if (lean_name_eq(cur, n)) return false;
            i = (i + 1) & mask;
        }
    }
};

/* Stack-inline-first flat open-addressing map from owned `Name` to `uint8_t` (0 = absent). */
class flat_name_u8_map {
    struct entry { lean_object * m_key; uint8_t m_val; };
    static constexpr size_t INLINE_CAP = 32;
    entry    m_inline[INLINE_CAP];
    entry *  m_table    = nullptr;
    size_t   m_capacity = 0;
    size_t   m_size     = 0;

    void init() {
        memset(m_inline, 0, sizeof(m_inline));
        m_table = m_inline;
        m_capacity = INLINE_CAP;
    }
    void grow() {
        entry * old_table = m_table;
        size_t old_cap = m_capacity;
        m_capacity *= 2;
        m_table = static_cast<entry *>(calloc(m_capacity, sizeof(entry)));
        if (!m_table) lean_internal_panic_out_of_memory();
        size_t mask = m_capacity - 1;
        for (size_t i = 0; i < old_cap; i++) {
            if (old_table[i].m_key == nullptr) continue;
            size_t j = lean_name_hash(old_table[i].m_key) & mask;
            while (m_table[j].m_key != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != m_inline) free(old_table);
    }
public:
    flat_name_u8_map() = default;
    flat_name_u8_map(flat_name_u8_map const &) = delete;
    flat_name_u8_map & operator=(flat_name_u8_map const &) = delete;
    ~flat_name_u8_map() {
        if (m_table != nullptr) {
            for (size_t i = 0; i < m_capacity; i++) {
                if (m_table[i].m_key != nullptr) lean_dec(m_table[i].m_key);
            }
            if (m_table != m_inline) free(m_table);
        }
    }
    uint8_t find(lean_object * n) const {
        if (m_size == 0) return 0;
        size_t mask = m_capacity - 1;
        size_t i = lean_name_hash(n) & mask;
        while (true) {
            entry const & e = m_table[i];
            if (e.m_key == nullptr) return 0;
            if (lean_name_eq(e.m_key, n)) return e.m_val;
            i = (i + 1) & mask;
        }
    }
    void set(lean_object * n, uint8_t v) {
        if (m_table == nullptr) init();
        size_t mask = m_capacity - 1;
        size_t i = lean_name_hash(n) & mask;
        while (true) {
            entry & e = m_table[i];
            if (e.m_key == nullptr) {
                lean_inc(n);
                e.m_key = n;
                e.m_val = v;
                m_size++;
                if (m_size * 2 > m_capacity) grow();
                return;
            }
            if (lean_name_eq(e.m_key, n)) { e.m_val = v; return; }
            i = (i + 1) & mask;
        }
    }
};

} // anonymous namespace

/* Level metavariable instantiation. */
class instantiate_lmvars_all_fn {
    metavar_ctx & m_mctx;
    bool m_has_l;
    flat_ptr_obj_map m_cache;
    std::vector<level> m_saved;

    inline level cache(level const & l, level r, bool shared) {
        if (shared) {
            m_cache.insert(l.raw(), r.raw());
        }
        return r;
    }
public:
    instantiate_lmvars_all_fn(metavar_ctx & mctx, bool has_l)
        : m_mctx(mctx), m_has_l(has_l) {}
    instantiate_lmvars_all_fn(metavar_ctx & mctx)
        : m_mctx(mctx), m_has_l(!phashmap_is_empty_fast(mctx_l_assignment(mctx.raw()))) {}

    bool has_assignments() const { return m_has_l; }

    level visit(level const & l) {
        if (!m_has_l || !has_mvar(l))
            return l;
        bool shared = false;
        if (is_shared(l)) {
            if (lean_object * cached = m_cache.find(l.raw())) {
                return level(cached, true);
            }
            shared = true;
        }
        switch (l.kind()) {
        case level_kind::Succ:
            return cache(l, update_succ(l, visit(succ_of(l))), shared);
        case level_kind::Max: case level_kind::IMax:
            return cache(l, update_max(l, visit(level_lhs(l)), visit(level_rhs(l))), shared);
        case level_kind::Zero: case level_kind::Param:
            lean_unreachable();
        case level_kind::MVar: {
            lean_object * raw_a = phashmap_id_find(mctx_l_assignment(m_mctx.raw()), mvar_id(l).raw());
            if (!raw_a) {
                return l;
            } else {
                level a(raw_a, true);
                if (!has_mvar(a)) {
                    return a;
                } else {
                    level a_new = visit(a);
                    if (!is_eqp(a, a_new)) {
                        m_saved.push_back(a);
                        assign_lmvar(m_mctx, mvar_id(l), a_new);
                    }
                    return a_new;
                }
            }
        }}
    }
    level operator()(level const & l) { return visit(l); }
};

/* ============================================================================
   Pass 1: Instantiate updateable direct MVars with write-back.
   For delayed-assigned MVars, pre-normalize the pending MVar's value
   (resolving its direct MVar chains) but leave the delayed-assigned MVar
   application in the expression. Also instantiates level MVars.
   Unassigned MVars are left in place.
   ============================================================================ */

class instantiate_direct_fn {
    metavar_ctx & m_mctx;
    bool m_has_l;
    bool m_has_e;
    bool m_has_d;
    instantiate_lmvars_all_fn m_level_fn;
    flat_name_set m_already_normalized;
    /* Set to true when a delayed-assigned MVar with an assigned pending MVar
       is encountered. Pass 2 is needed to resolve or write back such MVars. */
    bool m_has_updateable_delayed;

    flat_ptr_obj_map m_cache;
    std::vector<expr> m_saved;

    level visit_level(level const & l) {
        return m_level_fn(l);
    }

    levels visit_levels(levels const & ls) {
        if (!m_has_l) return ls;
        return map_reuse(ls, [&](level const & l) { return visit_level(l); });
    }

    inline expr cache(expr const & e, expr r, bool shared) {
        if (shared) {
            m_cache.insert(e.raw(), r.raw());
        }
        return r;
    }

    inline bool needs_visit(expr const & e) const {
        return ((m_has_e || m_has_d) && has_expr_mvar(e)) || (m_has_l && has_univ_mvar(e));
    }

    /* Get and normalize an updateable direct MVar's assignment. Write back the
       normalized value. */
    optional<expr> get_assignment(name const & mid) {
        if (!m_has_e) return optional<expr>();
        lean_object * raw_a = phashmap_id_find(mctx_e_assignment(m_mctx.raw()), mid.raw());
        if (!raw_a) {
            return optional<expr>();
        }
        expr a(raw_a, true);
        if (!needs_visit(a) || !m_already_normalized.insert(mid.raw())) {
            return optional<expr>(std::move(a));
        }
        expr a_new = visit(a);
        if (!is_eqp(a, a_new)) {
            m_saved.push_back(std::move(a));
            assign_mvar(m_mctx, mid, a_new);
        }
        return optional<expr>(std::move(a_new));
    }

    /* Visit an application whose head is not an MVar, preserving sharing of
       application prefixes (e.g. for `f a b c`, if only `c` changes,
       the nodes `f a` and `f a b` are pointer-shared with the original). */
    expr visit_nonmvar_app(expr const & e) {
        expr new_a = visit(app_arg(e));
        expr const & fn = app_fn(e);
        expr new_f = !needs_visit(fn) ? fn : (is_app(fn) ? visit_nonmvar_app(fn) : visit(fn));
        return update_app(e, new_f, new_a);
    }

    /* Collect the application spine into a buffer and apply beta reduction. */
    expr visit_app_beta(expr const & f_new, expr const & e) {
        buffer<expr> args;
        expr const * curr = &e;
        while (is_app(*curr)) {
            args.push_back(visit(app_arg(*curr)));
            curr = &app_fn(*curr);
        }
        bool preserve_data = false;
        bool zeta = true;
        return apply_beta(f_new, args.size(), args.data(), preserve_data, zeta);
    }

    expr visit_app(expr const & e) {
        expr const & fn = app_fn(e);
        /* Fast path: if `fn` has no expr mvar (or neither direct nor delayed expr
           assignments exist), the head cannot be an updateable MVar — skip walking
           the entire spine with `get_app_fn(e)`. */
        if (!((m_has_e || m_has_d) && has_expr_mvar(fn))) {
            if (!(m_has_l && has_univ_mvar(fn)))
                return update_app(e, fn, visit(app_arg(e)));
            return visit_nonmvar_app(e);
        }
        expr const & f = get_app_fn(e);
        if (!is_mvar(f)) {
            return visit_nonmvar_app(e);
        }
        name const & mid = mvar_name(f);
        /* Direct MVar assignment takes precedence. */
        if (auto f_new = get_assignment(mid)) {
            return visit_app_beta(*f_new, e);
        }
        /* Check for delayed-assigned MVar. */
        if (m_has_d) {
            if (lean_object * raw_d = phashmap_id_find(mctx_d_assignment(m_mctx.raw()), mid.raw())) {
                /* Pre-normalize the pending MVar's value so pass 2 finds it ready.
                   Only trigger pass 2 if the pending MVar is actually assigned;
                   unassigned pending MVars will clearly fail the resolvability check. */
                name mid_pending(delayed_assignment_pending_raw(raw_d), true);
                if (get_assignment(mid_pending))
                    m_has_updateable_delayed = true;
            }
        }
        /* Unresolved MVar head: visit structurally, preserving app prefix sharing. */
        return visit_nonmvar_app(e);
    }

    expr visit_mvar(expr const & e) {
        name const & mid = mvar_name(e);
        if (auto r = get_assignment(mid)) {
            return *r;
        }
        /* Not a direct MVar with assignment. Check if delayed-assigned. */
        if (m_has_d) {
            if (lean_object * raw_d = phashmap_id_find(mctx_d_assignment(m_mctx.raw()), mid.raw())) {
                name mid_pending(delayed_assignment_pending_raw(raw_d), true);
                if (get_assignment(mid_pending))
                    m_has_updateable_delayed = true;
            }
        }
        return e;
    }

public:
    instantiate_direct_fn(metavar_ctx & mctx, bool has_l, bool has_e, bool has_d)
        : m_mctx(mctx), m_has_l(has_l), m_has_e(has_e), m_has_d(has_d),
          m_level_fn(mctx, has_l), m_has_updateable_delayed(false) {}
    bool has_updateable_delayed() const { return m_has_updateable_delayed; }

    expr visit(expr const & e) {
        if (!needs_visit(e))
            return e;
        bool shared = false;
        if (is_shared(e)) {
            if (lean_object * cached = m_cache.find(e.raw())) {
                return expr(cached, true);
            }
            shared = true;
        }

        switch (e.kind()) {
        case expr_kind::BVar:
        case expr_kind::Lit:  case expr_kind::FVar:
            lean_unreachable();
        case expr_kind::Sort:
            return cache(e, update_sort(e, visit_level(sort_level(e))), shared);
        case expr_kind::Const:
            return cache(e, update_const(e, visit_levels(const_levels(e))), shared);
        case expr_kind::MVar:
            return visit_mvar(e);
        case expr_kind::MData:
            return cache(e, update_mdata(e, visit(mdata_expr(e))), shared);
        case expr_kind::Proj:
            return cache(e, update_proj(e, visit(proj_expr(e))), shared);
        case expr_kind::App:
            return cache(e, visit_app(e), shared);
        case expr_kind::Pi: case expr_kind::Lambda:
            return cache(e, update_binding(e, visit(binding_domain(e)), visit(binding_body(e))), shared);
        case expr_kind::Let:
            return cache(e, update_let(e, visit(let_type(e)), visit(let_value(e)), visit(let_body(e))), shared);
        }
    }

    expr operator()(expr const & e) { return visit(e); }
};

/* ============================================================================
   Pass 2: Resolve delayed-assigned MVars with fused fvar substitution.
   Direct MVar chains have been pre-resolved by pass 1.

   Write-back behavior:

   Delayed-assigned MVars form a dependency tree: each delayed-assigned MVar's
   pending MVar value may reference other delayed-assigned MVars. Some subtrees
   of this tree are fully resolvable (all delayed-assigned MVars within are
   resolvable), while others are not.

   Pass 2 fully resolves every maximal resolvable subtree. The roots of these
   subtrees — updateable delayed-assigned MVars that are resolvable but whose
   parent in the tree is not — form the updateable-MVar cut through the
   dependency tree. Above the cut sit non-resolvable delayed-assigned MVars;
   below the cut, everything is resolved.

   Pass 2 writes back the normalized pending MVar values of delayed-assigned
   MVars above the cut (the non-resolvable ones whose children may have been
   resolved). This is exactly the right set: these MVars are visited in outer
   mode (empty fvar substitution), so their normalized values are suitable for
   storing in the mctx. MVars below the cut are visited in inner mode
   (non-empty substitution, fvars replaced by arguments), so their intermediate
   values cannot be written back.
   ============================================================================ */

/* ============================================================================
   Lifting of fvar-substitution values, with pass-lifetime caching and origin
   tracking (issue #14329).
   ============================================================================ */

class lift_fn {
    struct key {
        lean_object * m_ptr;
        unsigned      m_cutoff;
        unsigned      m_amount;
        bool operator==(key const & other) const {
            return m_ptr == other.m_ptr && m_cutoff == other.m_cutoff && m_amount == other.m_amount;
        }
    };
    struct key_hasher {
        std::size_t operator()(key const & k) const {
            return hash(hash((size_t)k.m_ptr >> 3, k.m_cutoff), k.m_amount);
        }
    };
    lean::unordered_map<key, expr, key_hasher> m_cache;

    /* result node ↦ (origin, amount): records `result = lift(origin, amount)`. */
    lean::unordered_map<lean_object *, std::pair<expr, unsigned>> m_origin;

    /* Retain inputs of raw-pointer keys: a substitution value can be dropped
       while its cache entry lives on, and address reuse would make a later
       lookup return an unrelated expression. */
    std::vector<expr> m_saved;

    expr apply(expr const & e, unsigned cutoff, unsigned amount) {
        if (cutoff >= get_loose_bvar_range(e))
            return e;
        if (is_bvar(e)) /* range check guarantees bvar_idx(e) ≥ cutoff */
            return mk_bvar(bvar_idx(e) + nat(amount));

        /* Origin redirect; see the class comment. */
        if (!is_likely_unshared(e)) {
            auto it = m_origin.find(e.raw());
            if (it != m_origin.end() && cutoff <= it->second.second)
                return apply(it->second.first, 0, it->second.second + amount);
        }

        key k{e.raw(), cutoff, amount};
        bool cache_it = cutoff == 0 || !is_likely_unshared(e);
        if (cache_it) {
            auto it = m_cache.find(k);
            if (it != m_cache.end())
                return it->second;
        }

        expr r;
        switch (e.kind()) {
        case expr_kind::Const: case expr_kind::Sort:
        case expr_kind::BVar:  case expr_kind::Lit:
        case expr_kind::MVar:  case expr_kind::FVar:
            lean_unreachable(); /* no loose bvars, or handled above */
        case expr_kind::MData:
            r = update_mdata(e, apply(mdata_expr(e), cutoff, amount));
            break;
        case expr_kind::Proj:
            r = update_proj(e, apply(proj_expr(e), cutoff, amount));
            break;
        case expr_kind::App:
            r = update_app(e, apply(app_fn(e), cutoff, amount),
                              apply(app_arg(e), cutoff, amount));
            break;
        case expr_kind::Pi: case expr_kind::Lambda:
            r = update_binding(e, apply(binding_domain(e), cutoff, amount),
                                  apply(binding_body(e), cutoff + 1, amount));
            break;
        case expr_kind::Let:
            r = update_let(e, apply(let_type(e), cutoff, amount),
                              apply(let_value(e), cutoff, amount),
                              apply(let_body(e), cutoff + 1, amount));
            break;
        }
        if (cache_it) {
            m_saved.push_back(e);
            m_cache.insert(mk_pair(k, r));
        }
        if (cutoff == 0)
            m_origin.insert(mk_pair(r.raw(), mk_pair(e, amount)));
        return r;
    }

public:
    expr operator()(expr const & e, unsigned amount) {
        if (amount == 0)
            return e;
        return apply(e, 0, amount);
    }
};

struct fvar_subst_entry {
    unsigned depth;
    unsigned scope;
    expr     value;
};

class instantiate_delayed_fn {
    metavar_ctx & m_mctx;
    name_hash_map<fvar_subst_entry> m_fvar_subst;
    unsigned m_depth;

    /* Scope-aware cache for (ptr, depth) → expr with lazy staleness detection. */
    struct key_hasher {
        std::size_t operator()(std::pair<lean_object *, unsigned> const & p) const {
            return hash((size_t)p.first >> 3, p.second);
        }
    };
    typedef std::pair<lean_object *, unsigned> cache_key;
    scope_cache<cache_key, expr, key_hasher> m_cache;

    /* Lift cache for fvar-substitution values; see `lift_fn`. */
    lift_fn m_lift;

    /* After visit() returns, this holds the maximum fvar-substitution
       scope that contributed to the result. */
    unsigned m_result_scope;

    /* Write-back support: in outer mode, normalize and write back direct MVar
       assignments. */
    flat_name_set m_already_normalized;
    std::vector<expr> m_saved;

    /* Resolvability caches — persistent across all delayed-assigned MVar
       resolutions. Encoding: 0 = absent, 1 = yes, 2 = no, 3 = in-progress. */
    flat_ptr_u8_map m_resolvable_expr_cache;
    flat_name_u8_map m_resolvable_pending_cache;

    bool is_resolvable_pending(name const & pending) {
        uint8_t state = m_resolvable_pending_cache.find(pending.raw());
        if (state != 0)
            return state == 1;
        /* Mark in-progress (cycle guard — shouldn't happen). */
        m_resolvable_pending_cache.set(pending.raw(), 3);
        lean_object * raw_a = phashmap_id_find(mctx_e_assignment(m_mctx.raw()), pending.raw());
        if (!raw_a) {
            m_resolvable_pending_cache.set(pending.raw(), 2);
            return false;
        }
        expr a(raw_a, true);
        bool ok = is_resolvable_expr(a);
        m_resolvable_pending_cache.set(pending.raw(), ok ? 1 : 2);
        return ok;
    }

    bool is_resolvable_expr(expr const & e) {
        if (!has_expr_mvar(e)) return true;
        if (is_shared(e)) {
            uint8_t state = m_resolvable_expr_cache.find(e.raw());
            if (state != 0)
                return state == 1;
        }
        bool r = is_resolvable_expr_core(e);
        if (is_shared(e))
            m_resolvable_expr_cache.insert(e.raw(), r ? 1 : 2);
        return r;
    }

    bool is_resolvable_expr_core(expr const & e) {
        switch (e.kind()) {
        case expr_kind::MVar:
            /* Bare MVar — direct MVar assignments were resolved by pass 1. Stuck. */
            return false;
        case expr_kind::App: {
            if (!has_expr_mvar(app_fn(e)))
                return is_resolvable_expr(app_arg(e));
            expr const & f = get_app_fn(e);
            if (is_mvar(f)) {
                name const & mid = mvar_name(f);
                lean_object * raw_d = phashmap_id_find(mctx_d_assignment(m_mctx.raw()), mid.raw());
                if (!raw_d) return false;
                if (lean_array_size(delayed_assignment_fvars_raw(raw_d)) > get_app_num_args(e))
                    return false; /* not enough args */
                name mid_pending(delayed_assignment_pending_raw(raw_d), true);
                if (!is_resolvable_pending(mid_pending))
                    return false;
                /* Check args too. */
                expr const * curr = &e;
                while (is_app(*curr)) {
                    if (!is_resolvable_expr(app_arg(*curr)))
                        return false;
                    curr = &app_fn(*curr);
                }
                return true;
            }
            return is_resolvable_expr(app_fn(e)) && is_resolvable_expr(app_arg(e));
        }
        case expr_kind::Lambda: case expr_kind::Pi:
            return is_resolvable_expr(binding_domain(e)) &&
                   is_resolvable_expr(binding_body(e));
        case expr_kind::Let:
            return is_resolvable_expr(let_type(e)) &&
                   is_resolvable_expr(let_value(e)) &&
                   is_resolvable_expr(let_body(e));
        case expr_kind::MData:
            return is_resolvable_expr(mdata_expr(e));
        case expr_kind::Proj:
            return is_resolvable_expr(proj_expr(e));
        default:
            return true;
        }
    }

    /* Outer mode: no fvar substitution active; inner mode: inside a
       resolvable delayed-assigned MVar with fvars mapped to arguments. */
    bool in_outer_mode() const {
        return m_fvar_subst.empty();
    }

    optional<expr> lookup_fvar(name const & fid) {
        auto it = m_fvar_subst.find(fid);
        if (it == m_fvar_subst.end())
            return optional<expr>();
        m_result_scope = std::max(m_result_scope, it->second.scope);
        unsigned d = m_depth - it->second.depth;
        if (d == 0)
            return optional<expr>(it->second.value);
        return optional<expr>(m_lift(it->second.value, d));
    }

    /* Get a direct MVar assignment. Visit it to resolve delayed-assigned
       MVars and apply the fvar substitution. */
    optional<expr> get_assignment(name const & mid) {
        lean_object * raw_a = phashmap_id_find(mctx_e_assignment(m_mctx.raw()), mid.raw());
        if (!raw_a)
            return optional<expr>();
        expr a(raw_a, true);
        if (in_outer_mode()) {
            if (!m_already_normalized.insert(mid.raw()))
                return optional<expr>(std::move(a));
            expr a_new = visit(a);
            if (!is_eqp(a, a_new)) {
                m_saved.push_back(std::move(a));
                assign_mvar(m_mctx, mid, a_new);
            }
            return optional<expr>(std::move(a_new));
        } else {
            return optional<expr>(visit(a));
        }
    }

    expr visit_delayed(array_ref<expr> const & fvars, name const & mid_pending,
                       expr const & e) {
        buffer<expr> args;
        expr const * curr = &e;
        while (is_app(*curr)) {
            args.push_back(visit(app_arg(*curr)));
            curr = &app_fn(*curr);
        }

        size_t fvar_count = fvars.size();
        size_t extra_count = args.size() - fvar_count;

        /* Push a new scope and extend the fvar substitution. */
        m_cache.push();
        struct saved_entry { name key; bool had_old; fvar_subst_entry old; };
        std::vector<saved_entry> saved_entries;
        saved_entries.reserve(fvar_count);
        for (size_t i = 0; i < fvar_count; i++) {
            name const & fid = fvar_name(fvars[i]);
            auto old_it = m_fvar_subst.find(fid);
            if (old_it != m_fvar_subst.end()) {
                saved_entries.push_back({fid, true, old_it->second});
            } else {
                saved_entries.push_back({fid, false, {0, 0, expr()}});
            }
            m_fvar_subst[fid] = {m_depth, m_cache.scope(), args[args.size() - 1 - i]};
        }

        /* Get the pending MVar's value directly — it must be assigned (pass 1
           pre-normalized it). No write-back: we are in inner mode. */
        lean_object * raw_pending = phashmap_id_find(mctx_e_assignment(m_mctx.raw()), mid_pending.raw());
        lean_assert(raw_pending != nullptr);
        expr val_new = visit(expr(raw_pending, true));

        /* Pop scope; stale entries are detected by generation mismatch on lookup. */
        m_cache.pop();

        /* The result no longer depends on the popped scope. */
        m_result_scope = std::min(m_result_scope, m_cache.scope());

        /* Restore the fvar substitution. */
        for (auto & se : saved_entries) {
            if (!se.had_old) {
                m_fvar_subst.erase(se.key);
            } else {
                m_fvar_subst[se.key] = se.old;
            }
        }

        bool preserve_data = false;
        bool zeta = true;
        return apply_beta(val_new, extra_count, args.data(), preserve_data, zeta);
    }

    /* Visit an application whose head is not an MVar, preserving sharing of
       application prefixes. */
    expr visit_nonmvar_app(expr const & e) {
        expr new_a = visit(app_arg(e));
        expr const & fn = app_fn(e);
        expr new_f = ((!has_fvar(fn) || in_outer_mode()) && !has_expr_mvar(fn))
            ? fn
            : (is_app(fn) ? visit_nonmvar_app(fn) : visit(fn));
        return update_app(e, new_f, new_a);
    }

    expr visit_app(expr const & e) {
        if (!has_expr_mvar(app_fn(e))) {
            return visit_nonmvar_app(e);
        }
        expr const & f = get_app_fn(e);
        if (!is_mvar(f)) {
            return visit_nonmvar_app(e);
        }
        name const & mid = mvar_name(f);
        /* Direct MVar assignments were resolved by pass 1. */
        lean_assert(phashmap_id_find(mctx_e_assignment(m_mctx.raw()), mid.raw()) == nullptr);
        /* Check for delayed-assigned MVar. */
        lean_object * raw_d = phashmap_id_find(mctx_d_assignment(m_mctx.raw()), mid.raw());
        if (!raw_d) {
            return visit_nonmvar_app(e);
        }
        array_ref<expr> fvars(delayed_assignment_fvars_raw(raw_d), true);
        name mid_pending(delayed_assignment_pending_raw(raw_d), true);
        if (fvars.size() > get_app_num_args(e)) {
            return visit_nonmvar_app(e);
        }
        if (is_resolvable_pending(mid_pending)) {
            /* Updateable delayed-assigned MVar: cross the cut into inner mode. */
            return visit_delayed(fvars, mid_pending, e);
        } else {
            /* Non-resolvable delayed-assigned MVars only appear in outer mode. */
            lean_assert(in_outer_mode());
            (void)get_assignment(mid_pending);
            return visit_nonmvar_app(e);
        }
    }

    expr visit_fvar(expr const & e) {
        name const & fid = fvar_name(e);
        if (auto r = lookup_fvar(fid)) {
            return *r;
        }
        return e;
    }

public:
    instantiate_delayed_fn(metavar_ctx & mctx)
        : m_mctx(mctx), m_depth(0), m_result_scope(0) {}

    expr visit(expr const & e) {
        if ((!has_fvar(e) || in_outer_mode()) && !has_expr_mvar(e))
            return e;

        bool shared = false;
        if (is_shared(e)) {
            if (auto r = m_cache.lookup(cache_key(e.raw(), m_depth), m_result_scope))
                return *r;
            shared = true;
        }

        unsigned saved_result_scope = m_result_scope;
        m_result_scope = 0;

        expr r;
        switch (e.kind()) {
        case expr_kind::BVar:
        case expr_kind::Lit:
            lean_unreachable();
        case expr_kind::FVar:
            r = visit_fvar(e);
            goto done; /* skip caching for fvars */
        case expr_kind::Sort:
        case expr_kind::Const:
            lean_unreachable();
        case expr_kind::MVar:
            lean_assert(in_outer_mode());
            lean_assert(phashmap_id_find(mctx_e_assignment(m_mctx.raw()), mvar_name(e).raw()) == nullptr);
            r = e;
            goto done;
        case expr_kind::MData:
            r = update_mdata(e, visit(mdata_expr(e)));
            break;
        case expr_kind::Proj:
            r = update_proj(e, visit(proj_expr(e)));
            break;
        case expr_kind::App:
            r = visit_app(e);
            break;
        case expr_kind::Pi: case expr_kind::Lambda: {
            expr d = visit(binding_domain(e));
            m_depth++;
            expr b = visit(binding_body(e));
            m_depth--;
            r = update_binding(e, d, b);
            break;
        }
        case expr_kind::Let: {
            expr t = visit(let_type(e));
            expr v = visit(let_value(e));
            m_depth++;
            expr b = visit(let_body(e));
            m_depth--;
            r = update_let(e, t, v, b);
            break;
        }
        }
        if (shared) {
            r = m_cache.insert(cache_key(e.raw(), m_depth), r, m_result_scope);
        }

    done:
        m_result_scope = std::max(saved_result_scope, m_result_scope);
        return r;
    }

    expr operator()(expr const & e) { return visit(e); }
};

/* ============================================================================
   Entry points: run pass 1 then pass 2.
   ============================================================================ */

static object * run_instantiate_all(object * m, object * e) {
    /* Fast exit when expression has no mvars or relevant assignment maps are empty. */
    expr const & e_ref = TO_REF(expr, e);
    bool e_has_emvar = has_expr_mvar(e_ref);
    bool e_has_lmvar = has_univ_mvar(e_ref);
    if (!e_has_emvar && !e_has_lmvar) {
        object * r = alloc_cnstr(0, 2, 0);
        cnstr_set(r, 0, m);
        cnstr_set(r, 1, e);
        return r;
    }

    bool has_l = !phashmap_is_empty_fast(mctx_l_assignment(m));
    bool has_e = !phashmap_is_empty_fast(mctx_e_assignment(m));
    bool has_d = has_e && !phashmap_is_empty_fast(mctx_d_assignment(m));
    if (!(e_has_emvar && has_e) && !(e_has_lmvar && has_l)) {
        object * r = alloc_cnstr(0, 2, 0);
        cnstr_set(r, 0, m);
        cnstr_set(r, 1, e);
        return r;
    }

    metavar_ctx mctx(m);

    /* Pass 1: instantiate updateable direct MVars, pre-normalize pending MVar values. */
    instantiate_direct_fn pass1(mctx, has_l, has_e, has_d);
    expr e1 = pass1(expr(e));

    /* Pass 2: resolve delayed-assigned MVars with fused fvar substitution. */
    expr e2;
    if (!pass1.has_updateable_delayed()) {
        e2 = std::move(e1);
    } else {
        instantiate_delayed_fn pass2(mctx);
        e2 = pass2(e1);
    }

    /* (mctx, expr) */
    object * r = alloc_cnstr(0, 2, 0);
    cnstr_set(r, 0, mctx.steal());
    cnstr_set(r, 1, e2.steal());
    return r;
}

extern "C" LEAN_EXPORT object * lean_instantiate_level_mvars(object * m, object * l) {
    if (!has_mvar(TO_REF(level, l)) || phashmap_is_empty_fast(mctx_l_assignment(m))) {
        object * r = alloc_cnstr(0, 2, 0);
        cnstr_set(r, 0, m);
        cnstr_set(r, 1, l);
        return r;
    }
    metavar_ctx mctx(m);
    level l_new = instantiate_lmvars_all_fn(mctx, true)(level(l));
    object * r = alloc_cnstr(0, 2, 0);
    cnstr_set(r, 0, mctx.steal());
    cnstr_set(r, 1, l_new.steal());
    return r;
}

extern "C" LEAN_EXPORT object * lean_instantiate_expr_mvars(object * m, object * e) {
    return run_instantiate_all(m, e);
}
}
