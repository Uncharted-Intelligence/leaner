/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <limits>
#include "runtime/hash.h"
#include "kernel/expr.h"
#include "kernel/level.h"
#include "kernel/declaration.h"
#include "kernel/environment.h"
#include "kernel/kernel_exception.h"
#include "kernel/flat_expr_map.h"

namespace lean {

/**
\brief Per-`type_checker::state` flat open-addressing cache of environment constants
       and sound precomputed sort/structure metadata.

Because `type_checker::state::m_env` is immutable for the lifetime of the state, cached
`constant_info` entries (including negative misses) never go stale. Falls back to
`environment::find` on miss, so it is independent of Lean `Environment`/`SMap` layout
across Lean versions.
*/
class const_cache {
public:
    enum class sort_kind : uint8_t {
        Unknown = 0, // body is not syntactically `Sort L`
        Zero    = 1, // body is syntactically `Sort L` with `normalizes_to_zero(L)`
        NonZero = 2, // body is syntactically `Sort L` with `is_not_zero(L)`
        Param   = 3  // body is syntactically `Sort (param p_i)` where `p_i` is lparam `#m_sort_param_idx`
    };

    static constexpr uint8_t FLAG_HAS_CINFO       = 1 << 0;
    static constexpr uint8_t FLAG_NON_PROP_DONE   = 1 << 1;
    static constexpr uint8_t FLAG_STRUCT_DONE     = 1 << 2;
    static constexpr uint8_t FLAG_NON_REC_STRUCT  = 1 << 3;
    static constexpr uint8_t FLAG_UNIT_LIKE       = 1 << 4;
    static constexpr uint16_t NO_ARITY            = 0xFFFF;

    struct entry {
        lean_object * m_name_key;       // owned ref to `name` (`nullptr` = empty slot)
        lean_object * m_cinfo;          // owned ref to `constant_info` (`nullptr` = negative lookup)
        uint64_t      m_name_hash;      // cached `lean_name_hash(m_name_key)`
        uint32_t      m_num_lparams;    // `length(cinfo.get_lparams())`
        uint16_t      m_sort_arity;     // valid iff `m_sort_kind != Unknown`
        uint16_t      m_sort_param_idx; // valid iff `m_sort_kind == Param`
        uint16_t      m_non_prop_arity; // `NO_ARITY` if none; else exact arity `k` where `C a_1..a_k` is never a proof of a `Prop`
        sort_kind     m_sort_kind;
        uint8_t       m_flags;

        bool has_cinfo() const { return (m_flags & FLAG_HAS_CINFO) != 0; }
        /* Borrowed reference into `m_table`. Callers MUST copy `constant_info` by value
           before any operation that may call `const_cache::find`/`get` (which can grow `m_table`). */
        constant_info const & info() const {
            lean_assert(has_cinfo());
            return TO_REF(constant_info, m_cinfo);
        }
    };

private:
    static constexpr unsigned INLINE_CAPACITY = 64;
    entry    m_inline[INLINE_CAPACITY];
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static unsigned slot(uint64_t h, unsigned mask) {
        return static_cast<unsigned>(h ^ (h >> 16) ^ (h >> 32)) & mask;
    }

    void init_inline() {
        std::memset(m_inline, 0, sizeof(m_inline));
        m_table    = m_inline;
        m_capacity = INLINE_CAPACITY;
    }

    void grow(unsigned capacity) {
        entry * old_table = m_table;
        unsigned old_capacity = m_capacity;
        bool was_inline = (old_table == m_inline);
        m_capacity = capacity;
        m_table = static_cast<entry *>(flat_map_calloc(m_capacity, sizeof(entry)));
        unsigned mask = m_capacity - 1;
        for (unsigned i = 0; i < old_capacity; i++) {
            if (old_table[i].m_name_key == nullptr) continue;
            unsigned j = slot(old_table[i].m_name_hash, mask);
            while (m_table[j].m_name_key != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != nullptr && !was_inline)
            flat_map_free(old_table);
    }

    static void init_basic_meta(entry & e, constant_info const & info) {
        e.m_num_lparams    = length(info.get_lparams());
        e.m_sort_kind      = sort_kind::Unknown;
        e.m_sort_arity     = NO_ARITY;
        e.m_sort_param_idx = 0;
        e.m_non_prop_arity = NO_ARITY;

        expr const & ty = info.get_type();
        if (has_loose_bvars(ty))
            return;
        expr const * body = &ty;
        unsigned arity = 0;
        while (is_pi(*body) && arity < 0xFFFE) {
            body = &binding_body(*body);
            arity++;
        }
        if (is_sort(*body)) {
            // For any syntactic `Sort L`, `C a_1..a_arity : Sort L : Sort (succ L)` is never a proof.
            e.m_non_prop_arity = static_cast<uint16_t>(arity);
            e.m_flags |= FLAG_NON_PROP_DONE;
            level const & l = sort_level(*body);
            if (normalizes_to_zero(l)) {
                e.m_sort_kind  = sort_kind::Zero;
                e.m_sort_arity = static_cast<uint16_t>(arity);
            } else if (is_not_zero(l)) {
                e.m_sort_kind  = sort_kind::NonZero;
                e.m_sort_arity = static_cast<uint16_t>(arity);
            } else if (is_param(l)) {
                name const & pid = param_id(l);
                unsigned pidx = 0;
                for (name const & lp : info.get_lparams()) {
                    if (lp == pid) {
                        if (pidx < 0xFFFE) {
                            e.m_sort_kind      = sort_kind::Param;
                            e.m_sort_arity     = static_cast<uint16_t>(arity);
                            e.m_sort_param_idx = static_cast<uint16_t>(pidx);
                        }
                        break;
                    }
                    pidx++;
                }
            }
        }
    }

    entry * lookup_existing(name const & n, uint64_t h) const {
        if (m_size == 0) return nullptr;
        unsigned mask = m_capacity - 1;
        unsigned i = slot(h, mask);
        while (true) {
            entry & c = m_table[i];
            if (c.m_name_key == nullptr) return nullptr;
            if (c.m_name_key == n.raw() || (c.m_name_hash == h && lean_name_eq(c.m_name_key, n.raw())))
                return &c;
            i = (i + 1) & mask;
        }
    }

    entry * find_mut(environment const & env, name const & n) {
        uint64_t h = lean_name_hash(n.raw());
        if (entry * existing = lookup_existing(n, h))
            return existing;
        if (m_table == nullptr)
            init_inline();
        else if ((m_size + 1) * 2 > m_capacity)
            grow(m_capacity * 2);

        optional<constant_info> found = env.find(n);
        unsigned mask = m_capacity - 1;
        unsigned i = slot(h, mask);
        while (m_table[i].m_name_key != nullptr)
            i = (i + 1) & mask;

        entry & e = m_table[i];
        lean_inc(n.raw());
        e.m_name_key  = n.raw();
        e.m_name_hash = h;
        if (found) {
            lean_object * ci = found->raw();
            lean_inc(ci);
            e.m_cinfo = ci;
            e.m_flags = FLAG_HAS_CINFO;
            init_basic_meta(e, *found);
        } else {
            e.m_cinfo          = nullptr;
            e.m_num_lparams    = 0;
            e.m_sort_arity     = NO_ARITY;
            e.m_sort_param_idx = 0;
            e.m_non_prop_arity = NO_ARITY;
            e.m_sort_kind      = sort_kind::Unknown;
            e.m_flags          = FLAG_NON_PROP_DONE | FLAG_STRUCT_DONE;
        }
        m_size++;
        return &e;
    }

    static level const & nth_level(levels const & ls, unsigned idx) {
        levels const * it = &ls;
        while (idx--) it = &tail(*it);
        return head(*it);
    }

public:
    const_cache() {}
    const_cache(const_cache const &) = delete;
    const_cache & operator=(const_cache const &) = delete;
    ~const_cache() {
        if (m_table != nullptr) {
            for (unsigned i = 0; i < m_capacity; i++) {
                if (m_table[i].m_name_key != nullptr) {
                    lean_dec(m_table[i].m_name_key);
                    if (m_table[i].m_cinfo != nullptr)
                        lean_dec(m_table[i].m_cinfo);
                }
            }
            if (m_table != m_inline)
                flat_map_free(m_table);
        }
    }

    entry const * find(environment const & env, name const & n) {
        return find_mut(env, n);
    }

    entry const * get(environment const & env, name const & n) {
        entry const * e = find_mut(env, n);
        if (!e->has_cinfo())
            throw unknown_constant_exception(env, n);
        return e;
    }

    /** Fast sound check for `is_prop(C.{us} a_1 .. a_n)`:
        Returns `1` (true), `0` (false), or `-1` (unknown — caller must run full `ensure_sort(infer_type(e))`).
        Precondition: `is_constant(head)` and `!has_loose_bvars(full_expr)`. */
    int try_is_prop_app(environment const & env, expr const & head, unsigned nargs) {
        entry const * e = find_mut(env, const_name(head));
        if (!e->has_cinfo() || e->m_sort_kind == sort_kind::Unknown)
            return -1;
        // Exact arity match only: under-applied type formers throw `type_expected_exception` in `is_prop`,
        // and over-applied terms cannot be syntactic sorts.
        if (nargs != e->m_sort_arity)
            return -1;
        levels const & us = const_levels(head);
        if (length(us) != e->m_num_lparams)
            return -1;
        switch (e->m_sort_kind) {
        case sort_kind::Zero:    return 1;
        case sort_kind::NonZero: return 0;
        case sort_kind::Param:   return normalizes_to_zero(nth_level(us, e->m_sort_param_idx)) ? 1 : 0;
        case sort_kind::Unknown: return -1;
        }
        return -1;
    }

    /** Fast sound check for `is_def_eq_proof_irrel(t, s)`:
        Returns `true` ONLY when `infer_type(t)` is mathematically guaranteed to succeed without throwing
        and `is_prop(infer_type(t))` is guaranteed `false` (even for arbitrary ill-typed arguments).
        Precondition: `is_constant(head)` and `!has_loose_bvars(t)`. */
    bool is_guaranteed_non_prop_app(environment const & env, expr const & head, unsigned nargs) {
        name const & cname = const_name(head);
        entry * e = find_mut(env, cname);
        if (!e->has_cinfo())
            return false;
        if ((e->m_flags & FLAG_NON_PROP_DONE) == 0) {
            // Inspect `C`'s declared type: `∀ x_1..x_k, D.{vs} b_1..b_m` where `D` is an inductive
            // type former whose own declared type is `∀ y_1..y_m, Sort L` with `is_not_zero(L)`.
            // Save all data before recursive `find_mut` in case the table grows!
            expr const & ty = e->info().get_type();
            bool ok = false;
            unsigned k = 0;
            if (!has_loose_bvars(ty)) {
                expr const * body = &ty;
                while (is_pi(*body) && k < 0xFFFE) {
                    body = &binding_body(*body);
                    k++;
                }
                unsigned m = 0;
                expr const * d_head = body;
                while (is_app(*d_head) && m < 0xFFFE) {
                    d_head = &app_fn(*d_head);
                    m++;
                }
                if (is_constant(*d_head)) {
                    name d_name = const_name(*d_head);
                    unsigned vs_len = length(const_levels(*d_head));
                    entry const * de = find_mut(env, d_name);
                    if (de->has_cinfo() &&
                        de->info().is_inductive() &&
                        de->m_sort_kind == sort_kind::NonZero &&
                        m == de->m_sort_arity &&
                        vs_len == de->m_num_lparams) {
                        ok = true;
                    }
                    // Re-lookup `e` in case `find_mut(env, d_name)` grew `m_table`.
                    e = lookup_existing(cname, lean_name_hash(cname.raw()));
                }
            }
            if (ok) e->m_non_prop_arity = static_cast<uint16_t>(k);
            e->m_flags |= FLAG_NON_PROP_DONE;
        }
        if (e->m_non_prop_arity == NO_ARITY || nargs != e->m_non_prop_arity)
            return false;
        return length(const_levels(head)) == e->m_num_lparams;
    }

    /** Cached structure metadata for `try_eta_struct` / `is_def_eq_unit_like`. */
    bool is_non_rec_struct(environment const & env, name const & decl_name) {
        entry * e = find_mut(env, decl_name);
        if (!e->has_cinfo())
            throw unknown_constant_exception(env, decl_name);
        if ((e->m_flags & FLAG_STRUCT_DONE) == 0)
            compute_struct_flags(env, decl_name, e);
        return (e->m_flags & FLAG_NON_REC_STRUCT) != 0;
    }

    bool is_unit_like_inductive(environment const & env, name const & decl_name) {
        entry * e = find_mut(env, decl_name);
        if (!e->has_cinfo())
            throw unknown_constant_exception(env, decl_name);
        if ((e->m_flags & FLAG_STRUCT_DONE) == 0)
            compute_struct_flags(env, decl_name, e);
        return (e->m_flags & FLAG_UNIT_LIKE) != 0;
    }

private:
    void compute_struct_flags(environment const & env, name const & decl_name, entry * e) {
        bool non_rec = false;
        bool unit_like = false;
        if (e->has_cinfo() && e->info().is_inductive()) {
            inductive_val I_val = e->info().to_inductive_val();
            if (length(I_val.get_cnstrs()) == 1 && I_val.get_nindices() == 0 && !I_val.is_rec()) {
                non_rec = true;
                name ctor_name = head(I_val.get_cnstrs());
                entry const * ce = find_mut(env, ctor_name);
                if (ce->has_cinfo() && ce->info().is_constructor() &&
                    ce->info().to_constructor_val().get_nfields() == 0) {
                    unit_like = true;
                }
                // Re-lookup `e` in case `find_mut` grew `m_table`.
                e = lookup_existing(decl_name, lean_name_hash(decl_name.raw()));
            }
        }
        e->m_flags |= FLAG_STRUCT_DONE;
        if (non_rec)   e->m_flags |= FLAG_NON_REC_STRUCT;
        if (unit_like) e->m_flags |= FLAG_UNIT_LIKE;
    }
};

}
