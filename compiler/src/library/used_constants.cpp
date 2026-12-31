/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include <utility>
#include "runtime/object.h"
#include "runtime/turbo_compat.h"
#include "runtime/thread.h"
#include "runtime/buffer.h"
#include "runtime/compact.h"
#include "runtime/hash.h"
#include "util/name.h"
#include "kernel/expr.h"
#include "kernel/declaration.h"
#include "kernel/expr_eq_fn.h"
#include "kernel/for_each_fn.h"
#include "library/expr_lt.h"
#include "library/phashmap_lookup.h"

namespace lean {
/* Names are borrowed from the input expression, which outlives this set. */
class used_name_set {
    static constexpr size_t INLINE_CAPACITY = 32;
    object * m_inline[INLINE_CAPACITY] = {};
    std::vector<object *> m_heap;
    object ** m_table = m_inline;
    size_t m_capacity = INLINE_CAPACITY;
    size_t m_size = 0;

    void grow() {
        size_t capacity = m_capacity * 2;
        std::vector<object *> next(capacity, nullptr);
        for (size_t i = 0; i < m_capacity; i++) {
            object * n = m_table[i];
            if (n == nullptr) continue;
            size_t j = lean_name_hash(n) & (capacity - 1);
            while (next[j] != nullptr) j = (j + 1) & (capacity - 1);
            next[j] = n;
        }
        m_heap.swap(next);
        m_table = m_heap.data();
        m_capacity = capacity;
    }
public:
    used_name_set() = default;
    used_name_set(used_name_set const &) = delete;
    used_name_set & operator=(used_name_set const &) = delete;

    bool insert(object * n) {
        size_t i = lean_name_hash(n) & (m_capacity - 1);
        while (m_table[i] != nullptr) {
            if (lean_name_eq(m_table[i], n)) return false;
            i = (i + 1) & (m_capacity - 1);
        }
        m_table[i] = n;
        if (++m_size * 2 > m_capacity) grow();
        return true;
    }
};

/* The distinct constants an expression refers to, in first-visit order: the heads of constant
   nodes and the structures of projections, as `Expr.getUsedConstants` collects them. The
   traversal's visited set is the flat native table, where the Lean-level fold keeps a hash map of
   boxed pointers; on proof terms with millions of nodes the difference is most of the walk. */
extern "C" LEAN_EXPORT obj_res lean_turbo_expr_used_constants(b_obj_arg e_) {
    expr const & e = TO_REF(expr, e_);
    if (is_const(e)) {
        object * r = lean_alloc_array(1, 1);
        lean_array_set_core(r, 0, const_name(e).to_obj_arg());
        return r;
    }
    switch (e.kind()) {
    case expr_kind::BVar: case expr_kind::FVar: case expr_kind::MVar:
    case expr_kind::Sort: case expr_kind::Lit:
        return lean_alloc_array(0, 0);
    default:
        break;
    }
    used_name_set seen;
    buffer<object *> names;
    auto add = [&](name const & n) {
        if (seen.insert(n.raw()))
            names.push_back(n.raw());
    };
    for_each(e, [&](expr const & s) {
        if (is_const(s))
            add(const_name(s));
        else if (is_proj(s))
            add(proj_sname(s));
        return true;
    });
    object * r = lean_alloc_array(names.size(), names.size());
    for (size_t i = 0; i < names.size(); i++) {
        lean_inc(names[i]);
        lean_array_set_core(r, i, names[i]);
    }
    return r;
}

/* Shared-cache eligibility checks only constant expression nodes, not the structure name of
   a projection. Keep the environment/visibility lookup in Lean, once per distinct name. */
extern "C" LEAN_EXPORT uint8 lean_turbo_expr_all_constants(b_obj_arg p, b_obj_arg e_) {
    expr const & e = TO_REF(expr, e_);
    used_name_set seen;
    bool valid = true;
    for_each(e, [&](expr const & s) {
        if (!valid) return false;
        if (is_const(s) && seen.insert(const_name(s).raw())) {
            lean_inc(p);
            valid = lean_unbox(lean_apply_1(p, const_name(s).to_obj_arg()));
        }
        return valid;
    });
    return valid;
}

/* Check guards in order without allocating a zipped array or iterator state. */
extern "C" LEAN_EXPORT uint8 lean_turbo_shared_guards_match(
        b_obj_arg guards, b_obj_arg values, b_obj_arg env) {
    size_t size = lean_array_size(guards);
    if (size != lean_array_size(values)) return false;
    for (size_t i = 0; i < size; i++) {
        object * guard = lean_array_get_core(guards, i);
        lean_inc(guard);
        lean_inc(env);
        object * actual = lean_apply_1(guard, env);
        bool matches = lean_unbox_usize(actual) == lean_unbox_usize(lean_array_get_core(values, i));
        lean_dec(actual);
        if (!matches) return false;
    }
    return true;
}

extern "C" uint8 lean_turbo_env_contains(obj_arg env, obj_arg name);

static bool env_contains(b_obj_arg env, b_obj_arg name) {
    lean_inc(env);
    lean_inc(name);
    return lean_turbo_env_contains(env, name);
}

/* Positive membership is stable in one owned immutable environment. Never retain negative
   answers: an asynchronous branch may finish realizing a declaration later.
   2-way set-associative across 2048 sets (4096 entries) to avoid thrashing on large Mathlib
   proofs mentioning 500–2000 distinct constants.
   Holds raw `object *` pointers with explicit `lean_inc`/`lean_dec` and tracks
   `compacted_region_generation()` so cross-thread region unloads never `lean_dec` an
   unmapped region pointer. */
class environment_constant_cache {
    struct entry { object * name = nullptr; size_t generation = 0; };
    static constexpr size_t SETS = 2048;
    static constexpr size_t WAYS = 2;
    object * m_env = nullptr;
    size_t m_generation = 0;
    uint64_t m_region_gen = compacted_region_generation();
    entry m_entries[SETS * WAYS];
    uint8_t m_next[SETS] = {};
    std::vector<uint32_t> m_used;

    void abandon_if_regions_freed() {
        uint64_t gen = compacted_region_generation();
        if (gen == m_region_gen) return;
        m_env = nullptr;
        for (uint32_t idx : m_used) m_entries[idx] = entry();
        m_used.clear();
        m_generation = 0;
        m_region_gen = gen;
    }
public:
    ~environment_constant_cache() {
        if (compacted_region_generation() == m_region_gen) release();
    }
    void release() {
        abandon_if_regions_freed();
        if (m_env) { lean_dec(m_env); m_env = nullptr; }
        for (uint32_t idx : m_used) {
            if (m_entries[idx].name) lean_dec(m_entries[idx].name);
            m_entries[idx] = entry();
        }
        m_used.clear();
        m_generation = 0;
    }
    void select_env(object * env) {
        abandon_if_regions_freed();
        if (m_env == env) return;
        if (m_env) lean_dec(m_env);
        lean_inc(env);
        m_env = env;
        if (++m_generation == 0) {
            for (uint32_t idx : m_used) m_entries[idx].generation = 0;
            m_generation = 1;
        }
    }
    bool contains(object * env, object * n) {
        abandon_if_regions_freed();
        if (m_env != env) select_env(env);
        size_t set = lean_name_hash(n) & (SETS - 1);
        size_t first = set * WAYS;
        entry * base = &m_entries[first];
        if (base[0].generation == m_generation && lean_name_eq(base[0].name, n)) return true;
        if (base[1].generation == m_generation && lean_name_eq(base[1].name, n)) return true;
        if (!env_contains(env, n)) return false;
        select_env(env);
        size_t way;
        if (base[0].generation != m_generation) way = 0;
        else if (base[1].generation != m_generation) way = 1;
        else { way = m_next[set] & 1; m_next[set] ^= 1; }
        entry & slot = base[way];
        if (slot.name) {
            lean_dec(slot.name);
        } else {
            m_used.push_back(static_cast<uint32_t>(first + way));
        }
        lean_inc(n);
        slot.name = n;
        slot.generation = m_generation;
        return true;
    }
};
MK_THREAD_LOCAL_GET_DEF(environment_constant_cache, get_environment_constant_cache);

extern "C" LEAN_EXPORT uint8 lean_turbo_expr_constants_in(b_obj_arg env, b_obj_arg e_) {
    expr const & e = TO_REF(expr, e_);
    auto & cache = get_environment_constant_cache();
    cache.select_env(env);
    if (is_const(e)) return cache.contains(env, const_name(e).raw());
    used_name_set seen;
    bool valid = true;
    for_each(e, [&](expr const & s) {
        if (!valid) return false;
        if (is_const(s) && seen.insert(const_name(s).raw()))
            valid = cache.contains(env, const_name(s).raw());
        return valid;
    });
    return valid;
}

/* Fingerprints are admission hints only. Collisions never supply an equality result;
   every reused result still passes the full shared-scope key and guards. */
class defeq_admission_history {
    struct entry { uint64_t fingerprint = 0; uint8_t advice = 0; uint8_t cheap_uses = 0; };
    static constexpr size_t CAPACITY = 8192;
    entry m_entries[CAPACITY];
    static constexpr uint64_t MIN_WORK = 1024; // Raw small-allocation heartbeats.
    static uint64_t shape(expr const & e) {
        if (!has_fvar(e)) return hash(e);
        uint64_t h = get_approx_depth(e);
        expr const * head = &e;
        while (is_app(*head)) {
            expr const & arg = app_arg(*head);
            uint64_t a = static_cast<uint64_t>(arg.kind());
            a = lean_uint64_mix_hash(a, get_approx_depth(arg));
            if (is_const(arg)) a = lean_uint64_mix_hash(a, lean_name_hash(const_name(arg).raw()));
            h = lean_uint64_mix_hash(h, a);
            head = &app_fn(*head);
        }
        h = lean_uint64_mix_hash(h, static_cast<uint64_t>(head->kind()));
        if (is_const(*head)) h = lean_uint64_mix_hash(h, lean_name_hash(const_name(*head).raw()));
        return h;
    }
    static uint64_t fingerprint(b_obj_arg t, b_obj_arg s, uint64_t config) {
        uint64_t a = shape(TO_REF(expr, t)), b = shape(TO_REF(expr, s));
        if (a > b) std::swap(a, b);
        return lean_uint64_mix_hash(lean_uint64_mix_hash(a, b), config) | 1;
    }
public:
    uint8_t probe(b_obj_arg t, b_obj_arg s, uint64_t config) {
        uint64_t h = fingerprint(t, s, config);
        entry & item = m_entries[(h >> 1) % CAPACITY];
        if (item.fingerprint != h) item = { h, 0, 0 };
        if (item.advice == 1 && ++item.cheap_uses >= 32) item.advice = 0;
        return item.advice;
    }
    bool note(b_obj_arg t, b_obj_arg s, uint64_t config, uint64_t work) {
        uint64_t h = fingerprint(t, s, config);
        bool worth = work >= MIN_WORK;
        m_entries[(h >> 1) % CAPACITY] = { h, static_cast<uint8_t>(worth ? 2 : 1), 0 };
        return worth;
    }
};
MK_THREAD_LOCAL_GET_DEF(defeq_admission_history, get_defeq_admission_history);

extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_admission_probe(
        b_obj_arg t, b_obj_arg s, uint64_t config) {
    return get_defeq_admission_history().probe(t, s, config);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_admission_note(
        b_obj_arg t, b_obj_arg s, uint64_t config, uint64_t work) {
    return get_defeq_admission_history().note(t, s, config, work);
}

/* 4-way set-associative memo keyed by (t, s, config, extra, state[5]).
   Fixes the live slot-hash omission of `m_extra` (which caused 100% conflict thrashing
   between `SimpMemo` and `mkAppM` in `app_memo` and across different settings in
   `rewrite_memo`/`defeq_failure_memo`), caches a 64-bit hash tag per slot for 1-cycle
   miss rejection, pre-wraps values in `Option.some` on store for zero-alloc hits, and
   skips duplicate structural equality when `t == s`. */
class defeq_failure_memo {
public:
    static constexpr size_t STATE = 5;
    static constexpr size_t WAYS = 4;
    struct key {
        b_obj_arg m_t;
        b_obj_arg m_s;
        uint64_t m_config;
        uint64_t m_extra;
        object * m_state[STATE];
    };
private:
    size_t m_capacity; /* total entries (power of two >= 4) */
    size_t m_sets;     /* m_capacity / WAYS */
    struct entry {
        uint64_t m_hash = 0; /* 0 = empty */
        object * m_t = nullptr;
        object * m_s = nullptr;
        uint64_t m_config = 0;
        uint64_t m_extra = 0;
        object * m_state[STATE] = {};
        // Pre-wrapped `Option.some value`, in a table of values.
        object * m_wrapped = nullptr;
    };
    std::vector<entry> m_entries;
    std::vector<uint8_t> m_next;
    // Fingerprints of the failures seen once. A collision only admits an entry early.
    std::vector<uint64_t> m_seen;
    // The slots in use, to release them without visiting the whole table.
    std::vector<uint32_t> m_used;
    uint64_t m_generation = compacted_region_generation();

    static void drop(entry & e) {
        if (!e.m_t) return;
        lean_dec(e.m_t);
        lean_dec(e.m_s);
        for (object * o : e.m_state) lean_dec(o);
        if (e.m_wrapped) lean_dec(e.m_wrapped);
        e = entry();
    }
    void abandon_if_regions_freed() {
        uint64_t generation = compacted_region_generation();
        if (generation == m_generation) return;
        m_entries = std::vector<entry>();
        m_next = std::vector<uint8_t>();
        m_seen = std::vector<uint64_t>();
        m_used = std::vector<uint32_t>();
        m_generation = generation;
    }
    void ensure_init() {
        if (m_entries.empty()) {
            m_entries.resize(m_capacity);
            m_next.assign(m_sets, 0);
            m_seen.assign(m_capacity, 0);
        }
    }
    static uint64_t hash_key(key const & k) {
        uint64_t ht = hash(TO_REF(expr, k.m_t));
        uint64_t hs = (k.m_t == k.m_s) ? ht : hash(TO_REF(expr, k.m_s));
        uint64_t h = lean_uint64_mix_hash(ht, hs);
        h = lean_uint64_mix_hash(h, k.m_config);
        h = lean_uint64_mix_hash(h, k.m_extra);
        return h ? h : 1;
    }
    size_t set_of(uint64_t h) const {
        return static_cast<size_t>((h ^ (h >> 23)) & (m_sets - 1));
    }
    bool seen_before(key const & k, uint64_t base_h) {
        uint64_t h = base_h;
        for (object * o : k.m_state) h = lean_uint64_mix_hash(h, reinterpret_cast<uint64_t>(o));
        if (h == 0) h = 1;
        uint64_t & seen = m_seen[static_cast<size_t>(h & (m_capacity - 1))];
        if (seen == h) return true;
        seen = h;
        return false;
    }
    static bool matches(entry const & e, key const & k, uint64_t h) {
        if (e.m_hash != h || e.m_config != k.m_config || e.m_extra != k.m_extra) return false;
        for (size_t i = 0; i < STATE; i++)
            if (e.m_state[i] != k.m_state[i]) return false;
        if (k.m_t == k.m_s && e.m_t == e.m_s) {
            return k.m_t == e.m_t || TO_REF(expr, k.m_t) == TO_REF(expr, e.m_t);
        }
        return (k.m_t == e.m_t || TO_REF(expr, k.m_t) == TO_REF(expr, e.m_t)) &&
               (k.m_s == e.m_s || TO_REF(expr, k.m_s) == TO_REF(expr, e.m_s));
    }
    entry const * find_entry(key const & k) {
        abandon_if_regions_freed();
        if (m_entries.empty()) return nullptr;
        uint64_t h = hash_key(k);
        entry const * base = &m_entries[set_of(h) * WAYS];
        for (size_t w = 0; w < WAYS; w++) {
            if (matches(base[w], k, h)) return base + w;
        }
        return nullptr;
    }
    void store_impl(key const & k, bool on_repeat, object * wrapped) {
        abandon_if_regions_freed();
        ensure_init();
        uint64_t h = hash_key(k);
        if (on_repeat && !seen_before(k, h)) {
            if (wrapped) lean_dec(wrapped);
            return;
        }
        size_t set = set_of(h);
        size_t first = set * WAYS;
        size_t chosen = first;
        bool is_new = false;
        /* Update existing matching entry if present; otherwise pick an empty way;
           otherwise evict round-robin. */
        size_t empty_slot = m_capacity;
        bool found = false;
        for (size_t w = 0; w < WAYS; w++) {
            entry const & cur = m_entries[first + w];
            if (cur.m_hash == 0) {
                if (empty_slot == m_capacity) empty_slot = first + w;
            } else if (matches(cur, k, h)) {
                chosen = first + w;
                found = true;
                break;
            }
        }
        if (!found) {
            if (empty_slot != m_capacity) {
                chosen = empty_slot;
                is_new = true;
            } else {
                uint8_t & next = m_next[set];
                chosen = first + (next & (WAYS - 1));
                next = static_cast<uint8_t>((next + 1) & (WAYS - 1));
            }
        }
        entry & e = m_entries[chosen];
        if (e.m_t) drop(e);
        if (is_new) m_used.push_back(static_cast<uint32_t>(chosen));
        lean_inc(k.m_t);
        lean_inc(k.m_s);
        e.m_hash = h;
        e.m_t = k.m_t;
        e.m_s = k.m_s;
        e.m_config = k.m_config;
        e.m_extra = k.m_extra;
        for (size_t i = 0; i < STATE; i++) {
            lean_inc(k.m_state[i]);
            e.m_state[i] = k.m_state[i];
        }
        e.m_wrapped = wrapped;
    }
public:
    explicit defeq_failure_memo(size_t capacity = 8192)
        : m_capacity(capacity), m_sets(capacity / WAYS) {}
    ~defeq_failure_memo() {
        if (compacted_region_generation() == m_generation) release();
    }
    void release() {
        abandon_if_regions_freed();
        for (uint32_t i : m_used) drop(m_entries[i]);
        m_used.clear();
    }
    bool find(key const & k) {
        return find_entry(k) != nullptr;
    }
    /* Returns an owned `Option.some value`, or `lean_box(0)` (`none`) on miss. */
    obj_res find_wrapped(key const & k) {
        entry const * e = find_entry(k);
        if (!e || !e->m_wrapped) return lean_box(0);
        lean_inc(e->m_wrapped);
        return e->m_wrapped;
    }
    /* Whether a key with this fingerprint was seen before, noting it. */
    bool note_seen(key const & k) {
        abandon_if_regions_freed();
        ensure_init();
        return seen_before(k, hash_key(k));
    }
    void store_value(key const & k, object * value) {
        object * wrapped = lean_alloc_ctor(1, 1, 0);
        lean_inc(value);
        lean_ctor_set(wrapped, 0, value);
        store_impl(k, false, wrapped);
    }
    void store(key const & k, bool on_repeat) {
        store_impl(k, on_repeat, nullptr);
    }
};
MK_THREAD_LOCAL_GET_DEF(defeq_failure_memo, get_defeq_failure_memo);

/* Applications built by `mkAppM` and `SimpMemo` entries (separated by `m_extra`). */
struct app_memo : public defeq_failure_memo {
    app_memo() : defeq_failure_memo(65536) {}
};
MK_THREAD_LOCAL_GET_DEF(app_memo, get_app_memo);

/* Lemmas that `simp` could not apply to a term (or cached rewrite outcomes). */
struct rewrite_memo : public defeq_failure_memo {
    rewrite_memo() : defeq_failure_memo(131072) {}
};
MK_THREAD_LOCAL_GET_DEF(rewrite_memo, get_rewrite_memo);

extern "C" object * l_Lean_Expr_app___override(object * f, object * a);
extern "C" object * l_Lean_Expr_const___override(object * n, object * ls);
extern "C" object * l_Lean_Expr_lit___override(object * v);
extern "C" object * l_Lean_Expr_lam___override(object * n, object * t, object * b, uint8_t bi);
extern "C" object * l_Lean_Expr_forallE___override(object * n, object * t, object * b, uint8_t bi);
extern "C" uint8 lean_level_eq(object * l1, object * l2);

/* Hash a Lean `List Level` for `shared_terms::m_consts`. */
static inline uint64_t hash_levels(b_obj_arg ls) {
    uint64_t h = 11;
    while (!lean_is_scalar(ls)) {
        object * l = lean_ctor_get(ls, 0);
        h = lean_uint64_mix_hash(h, hash(TO_REF(level, l)));
        ls = lean_ctor_get(ls, 1);
    }
    return h;
}

// Whether the lists of universe levels `xs` and `ys` hold the same levels.
static bool same_levels(b_obj_arg xs, b_obj_arg ys) {
    while (!lean_is_scalar(xs) && !lean_is_scalar(ys)) {
        object * x = lean_ctor_get(xs, 0), * y = lean_ctor_get(ys, 0);
        if (x != y && !lean_level_eq(x, y)) return false;
        xs = lean_ctor_get(xs, 1);
        ys = lean_ctor_get(ys, 1);
    }
    return xs == ys;
}

/* The terms that compiled tactic code built last, by their parts. `ring` and its relatives build
   the operations and instances of every term anew, so a proof holds one subterm in thousands of
   objects; each is allocated, hashed, compared in full and freed. Pure `Expr` values carry no
   `Environment`/`MetavarContext` references and are retained across requests up to `WATERMARK`
   (and always released when any compacted region is unloaded). */
struct shared_terms {
    static constexpr size_t g_apps = 1 << 16, g_others = 1 << 12;
    static constexpr size_t g_const_ways = 2;
    static constexpr size_t WATERMARK = 16384;
    std::vector<object *> m_apps, m_consts, m_lits, m_lams, m_pis;
    std::vector<uint8_t> m_const_next;
    // The slots in use: emptying the tables after a short run takes no pass over them.
    std::vector<object **> m_used;
    uint64_t m_generation;
    shared_terms() { clear(); }
    ~shared_terms() {
        if (compacted_region_generation() == m_generation) release();
    }
    void clear() {
        m_apps.assign(g_apps, nullptr);
        m_consts.assign(g_others * g_const_ways, nullptr);
        m_const_next.assign(g_others, 0);
        for (std::vector<object *> * table : {&m_lits, &m_lams, &m_pis}) table->assign(g_others, nullptr);
        m_used.clear();
        m_generation = compacted_region_generation();
    }
    // Another thread unloaded a region: the terms may hold its objects, and are left alone.
    void abandon_if_regions_freed() {
        if (compacted_region_generation() != m_generation) clear();
    }
    static size_t mix(object * a, object * b) {
        uint64_t x = (reinterpret_cast<uintptr_t>(a) >> 3) * 0x9E3779B97F4A7C15ull;
        uint64_t y = (reinterpret_cast<uintptr_t>(b) >> 3) * 0xC2B2AE3D27D4EB4Full;
        return static_cast<size_t>((x ^ (y >> 7) ^ (x >> 29)) >> 16);
    }
    object *& app_slot(object * f, object * a) { return m_apps[mix(f, a) & (g_apps - 1)]; }
    size_t const_set(object * n, object * ls) const {
        uint64_t h = lean_uint64_mix_hash(name::hash(n), hash_levels(ls));
        return static_cast<size_t>((h ^ (h >> 17)) & (g_others - 1));
    }
    object *& lit_slot(object * n) { return m_lits[lean_unbox(n) & (g_others - 1)]; }
    object *& binder_slot(expr_kind kind, object * t, object * b) {
        return (kind == expr_kind::Lambda ? m_lams : m_pis)[mix(t, b) & (g_others - 1)];
    }
    // Puts the new term `r` in `slot` for the one there.
    obj_res remember(object *& slot, obj_arg r) {
        object * old = slot;
        lean_inc(r);
        slot = r;
        if (old != nullptr) lean_dec(old); else m_used.push_back(&slot);
        return r;
    }
    void release() {
        abandon_if_regions_freed();
        for (object ** slot : m_used) { lean_dec(*slot); *slot = nullptr; }
        m_used.clear();
    }
    void trim_if_over_watermark() {
        if (compacted_region_generation() != m_generation) { clear(); return; }
        if (m_used.size() >= WATERMARK) release();
    }
};
MK_THREAD_LOCAL_GET_DEF(shared_terms, get_shared_terms);

static shared_terms & current_shared_terms() {
    shared_terms & terms = get_shared_terms();
    terms.abandon_if_regions_freed();
    return terms;
}

static bool g_shared_terms_enabled = true;

static inline obj_res shared_app_with(shared_terms & terms, obj_arg f, obj_arg a) {
    object *& slot = terms.app_slot(f, a);
    object * old = slot;
    if (old == nullptr || lean_ctor_get(old, 0) != f || lean_ctor_get(old, 1) != a)
        return terms.remember(slot, l_Lean_Expr_app___override(f, a));
    lean_dec(f);
    lean_dec(a);
    lean_inc(old);
    return old;
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app(obj_arg f, obj_arg a) {
    if (!g_shared_terms_enabled) return l_Lean_Expr_app___override(f, a);
    return shared_app_with(current_shared_terms(), f, a);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app2(obj_arg f, obj_arg a, obj_arg b) {
    if (!g_shared_terms_enabled)
        return l_Lean_Expr_app___override(l_Lean_Expr_app___override(f, a), b);
    shared_terms & terms = current_shared_terms();
    return shared_app_with(terms, shared_app_with(terms, f, a), b);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app3(obj_arg f, obj_arg a, obj_arg b, obj_arg c) {
    if (!g_shared_terms_enabled)
        return l_Lean_Expr_app___override(l_Lean_Expr_app___override(l_Lean_Expr_app___override(f, a), b), c);
    shared_terms & terms = current_shared_terms();
    f = shared_app_with(terms, f, a);
    f = shared_app_with(terms, f, b);
    return shared_app_with(terms, f, c);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app4(obj_arg f, obj_arg a, obj_arg b, obj_arg c, obj_arg d) {
    if (!g_shared_terms_enabled)
        return l_Lean_Expr_app___override(l_Lean_Expr_app___override(
            l_Lean_Expr_app___override(l_Lean_Expr_app___override(f, a), b), c), d);
    shared_terms & terms = current_shared_terms();
    f = shared_app_with(terms, f, a);
    f = shared_app_with(terms, f, b);
    f = shared_app_with(terms, f, c);
    return shared_app_with(terms, f, d);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app5(
        obj_arg f, obj_arg a, obj_arg b, obj_arg c, obj_arg d, obj_arg e) {
    if (!g_shared_terms_enabled) {
        f = l_Lean_Expr_app___override(f, a);
        f = l_Lean_Expr_app___override(f, b);
        f = l_Lean_Expr_app___override(f, c);
        f = l_Lean_Expr_app___override(f, d);
        return l_Lean_Expr_app___override(f, e);
    }
    shared_terms & terms = current_shared_terms();
    f = shared_app_with(terms, f, a);
    f = shared_app_with(terms, f, b);
    f = shared_app_with(terms, f, c);
    f = shared_app_with(terms, f, d);
    return shared_app_with(terms, f, e);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app6(
        obj_arg f, obj_arg a, obj_arg b, obj_arg c, obj_arg d, obj_arg e, obj_arg g) {
    if (!g_shared_terms_enabled) {
        f = l_Lean_Expr_app___override(f, a);
        f = l_Lean_Expr_app___override(f, b);
        f = l_Lean_Expr_app___override(f, c);
        f = l_Lean_Expr_app___override(f, d);
        f = l_Lean_Expr_app___override(f, e);
        return l_Lean_Expr_app___override(f, g);
    }
    shared_terms & terms = current_shared_terms();
    f = shared_app_with(terms, f, a);
    f = shared_app_with(terms, f, b);
    f = shared_app_with(terms, f, c);
    f = shared_app_with(terms, f, d);
    f = shared_app_with(terms, f, e);
    return shared_app_with(terms, f, g);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app_n(obj_arg f, b_obj_arg args) {
    size_t n = lean_array_size(args);
    if (n == 0) return f;
    if (!g_shared_terms_enabled) {
        for (size_t i = 0; i < n; i++) {
            object * a = lean_array_get_core(args, i);
            lean_inc(a);
            f = l_Lean_Expr_app___override(f, a);
        }
        return f;
    }
    shared_terms & terms = current_shared_terms();
    for (size_t i = 0; i < n; i++) {
        object * a = lean_array_get_core(args, i);
        lean_inc(a);
        f = shared_app_with(terms, f, a);
    }
    return f;
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_const(obj_arg n, obj_arg ls) {
    if (!g_shared_terms_enabled) return l_Lean_Expr_const___override(n, ls);
    shared_terms & terms = current_shared_terms();
    size_t set = terms.const_set(n, ls);
    object ** ways = &terms.m_consts[set * shared_terms::g_const_ways];
    for (size_t w = 0; w < shared_terms::g_const_ways; w++) {
        object * old = ways[w];
        if (old != nullptr && lean_name_eq(lean_ctor_get(old, 0), n) && same_levels(lean_ctor_get(old, 1), ls)) {
            lean_dec(n);
            lean_dec(ls);
            lean_inc(old);
            return old;
        }
    }
    size_t victim;
    if (ways[0] == nullptr) victim = 0;
    else if (ways[1] == nullptr) victim = 1;
    else { victim = terms.m_const_next[set] & 1; terms.m_const_next[set] ^= 1; }
    return terms.remember(ways[victim], l_Lean_Expr_const___override(n, ls));
}

// A literal of a small natural number; other literals are built anew.
extern "C" LEAN_EXPORT obj_res lean_turbo_shared_lit(obj_arg v) {
    bool small = lean_ptr_tag(v) == static_cast<unsigned>(literal_kind::Nat) && lean_is_scalar(lean_ctor_get(v, 0));
    if (!g_shared_terms_enabled || !small) return l_Lean_Expr_lit___override(v);
    object * n = lean_ctor_get(v, 0);
    shared_terms & terms = current_shared_terms();
    object *& slot = terms.lit_slot(n);
    object * old = slot;
    if (old == nullptr || lean_ctor_get(lean_ctor_get(old, 0), 0) != n)
        return terms.remember(slot, l_Lean_Expr_lit___override(v));
    lean_dec(v);
    lean_inc(old);
    return old;
}

/* Probe `m_lits` before allocating `Literal.natVal` so small nat-literal hits do zero allocations. */
extern "C" LEAN_EXPORT obj_res lean_turbo_shared_raw_nat_lit(obj_arg n) {
    if (g_shared_terms_enabled && lean_is_scalar(n)) {
        shared_terms & terms = current_shared_terms();
        object *& slot = terms.lit_slot(n);
        object * old = slot;
        if (old != nullptr && lean_ctor_get(lean_ctor_get(old, 0), 0) == n) {
            lean_inc(old);
            return old;
        }
        object * v = lean_alloc_ctor(static_cast<unsigned>(literal_kind::Nat), 1, 0);
        lean_ctor_set(v, 0, n);
        return terms.remember(slot, l_Lean_Expr_lit___override(v));
    }
    object * v = lean_alloc_ctor(static_cast<unsigned>(literal_kind::Nat), 1, 0);
    lean_ctor_set(v, 0, n);
    return l_Lean_Expr_lit___override(v);
}

// Whether the binder `old` has these parts. The binder information follows the cached data.
static bool same_binder(object * old, object * n, object * t, object * b, uint8_t bi) {
    return old != nullptr && lean_ctor_get(old, 1) == t && lean_ctor_get(old, 2) == b &&
        lean_ctor_get_uint8(old, sizeof(void*)*3 + 8) == bi && lean_name_eq(lean_ctor_get(old, 0), n);
}

static obj_res shared_binder(expr_kind kind, obj_arg n, obj_arg t, obj_arg b, uint8_t bi) {
    auto build = kind == expr_kind::Lambda ? l_Lean_Expr_lam___override : l_Lean_Expr_forallE___override;
    if (!g_shared_terms_enabled) return build(n, t, b, bi);
    shared_terms & terms = current_shared_terms();
    object *& slot = terms.binder_slot(kind, t, b);
    object * old = slot;
    if (!same_binder(old, n, t, b, bi)) return terms.remember(slot, build(n, t, b, bi));
    lean_dec(n);
    lean_dec(t);
    lean_dec(b);
    lean_inc(old);
    return old;
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_lam(obj_arg n, obj_arg t, obj_arg b, uint8_t bi) {
    return shared_binder(expr_kind::Lambda, n, t, b, bi);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_forall(obj_arg n, obj_arg t, obj_arg b, uint8_t bi) {
    return shared_binder(expr_kind::Pi, n, t, b, bi);
}

/* Whether a constant is unfolded, as `getUnfoldableConst?` answered for an environment and a setting. */
struct unfoldable_memo {
    struct entry {
        object * m_name = nullptr;
        object * m_env = nullptr;
        uint64_t m_setting = 0;
        object * m_answer = nullptr;
        bool is(object * n, object * env, uint64_t setting) const {
            return m_env == env && m_setting == setting && m_name != nullptr && lean_name_eq(m_name, n);
        }
    };
    static constexpr size_t g_names = 1 << 12, g_ways = 4;
    std::vector<entry> m_entries;
    std::vector<uint8_t> m_next;
    std::vector<uint32_t> m_used;
    uint64_t m_generation;
    entry * m_expected = nullptr;
    unfoldable_memo() { clear(); }
    ~unfoldable_memo() {
        if (compacted_region_generation() == m_generation) release();
    }
    void clear() {
        m_entries.assign(g_names * g_ways, entry());
        m_next.assign(g_names, 0);
        m_used.clear();
        m_expected = nullptr;
        m_generation = compacted_region_generation();
    }
    void abandon_if_regions_freed() {
        if (compacted_region_generation() != m_generation) clear();
    }
    static size_t first_of(object * n) { return (name::hash(n) & (g_names - 1)) * g_ways; }
    entry * find(object * n, object * env, uint64_t setting) {
        entry * first = &m_entries[first_of(n)];
        for (size_t way = 0; way < g_ways; way++)
            if (first[way].is(n, env, setting)) return first + way;
        return nullptr;
    }
    entry & victim(object * n) {
        size_t first = first_of(n);
        for (size_t way = 0; way < g_ways; way++) {
            if (m_entries[first + way].m_name != nullptr) continue;
            m_used.push_back(static_cast<uint32_t>(first + way));
            return m_entries[first + way];
        }
        uint8_t & next = m_next[first / g_ways];
        next = (next + 1) % g_ways;
        return m_entries[first + next];
    }
    static void drop(entry & e) {
        if (e.m_name == nullptr) return;
        lean_dec(e.m_name);
        lean_dec(e.m_env);
        lean_dec(e.m_answer);
        e = entry();
    }
    void release() {
        abandon_if_regions_freed();
        for (uint32_t i : m_used) drop(m_entries[i]);
        m_used.clear();
        m_expected = nullptr;
    }
};
MK_THREAD_LOCAL_GET_DEF(unfoldable_memo, get_unfoldable_memo);

static unfoldable_memo & current_unfoldable_memo() {
    unfoldable_memo & memo = get_unfoldable_memo();
    memo.abandon_if_regions_freed();
    return memo;
}

static bool g_defeq_failure_memo_enabled = true;
static bool g_app_memo_enabled = true;
static bool g_rewrite_memo_enabled = true;
static bool g_unfoldable_memo_enabled = true;
static char const * g_unfoldable_shadow = nullptr;

/* ============================================================================
   Wave 3 MetaM per-thread flat C++ caches (`#29` M1/M3/M4/M6).
   All own references to retained Lean objects (preventing address-reuse ABA),
   check `compacted_region_generation()`, and are cleared in both
   `release_region_tables()` (on region free) and `lean_turbo_defeq_failures_release()`.
   ============================================================================ */

/* M1: 2-way flat cache for pure `whnf` and `inferType` results (open & mvar-bearing terms).
   Key: (e, config, extra, lctx, mctx, insts, env, opts); value pre-wrapped in `Option.some`. */
class expr_meta_memo {
    static constexpr size_t SETS = 4096;
    static constexpr size_t WAYS = 2;
    static constexpr size_t STATE = 5;
    struct entry {
        uint64_t m_hash = 0;
        object * m_e = nullptr;
        uint64_t m_config = 0;
        uint64_t m_extra = 0;
        object * m_state[STATE] = {};
        object * m_wrapped = nullptr;
    };
    std::vector<entry> m_entries;
    std::vector<uint8_t> m_next;
    std::vector<uint32_t> m_used;
    uint64_t m_generation = compacted_region_generation();

    static void drop(entry & e) {
        if (!e.m_e) return;
        lean_dec(e.m_e);
        for (object * o : e.m_state) lean_dec(o);
        lean_dec(e.m_wrapped);
        e = entry();
    }
    void abandon_if_regions_freed() {
        uint64_t gen = compacted_region_generation();
        if (gen == m_generation) return;
        m_entries = std::vector<entry>();
        m_next = std::vector<uint8_t>();
        m_used = std::vector<uint32_t>();
        m_generation = gen;
    }
    static uint64_t hash_key(b_obj_arg e, uint64_t config, uint64_t extra, object * const state[STATE]) {
        uint64_t h = lean_uint64_mix_hash(hash(TO_REF(expr, e)), config);
        h = lean_uint64_mix_hash(h, extra);
        h = lean_uint64_mix_hash(h, reinterpret_cast<uint64_t>(state[0]) ^ (reinterpret_cast<uint64_t>(state[1]) << 7));
        h = lean_uint64_mix_hash(h, reinterpret_cast<uint64_t>(state[3]));
        return h ? h : 1;
    }
    static bool matches(entry const & en, b_obj_arg e, uint64_t config, uint64_t extra,
                        object * const state[STATE], uint64_t h) {
        if (en.m_hash != h || en.m_config != config || en.m_extra != extra) return false;
        for (size_t i = 0; i < STATE; i++)
            if (en.m_state[i] != state[i]) return false;
        return en.m_e == e || is_bi_equal(TO_REF(expr, en.m_e), TO_REF(expr, e));
    }
public:
    ~expr_meta_memo() {
        if (compacted_region_generation() == m_generation) release();
    }
    void release() {
        abandon_if_regions_freed();
        for (uint32_t i : m_used) drop(m_entries[i]);
        m_used.clear();
    }
    obj_res find(b_obj_arg e, uint64_t config, uint64_t extra, object * const state[STATE]) {
        abandon_if_regions_freed();
        if (m_entries.empty()) return lean_box(0);
        uint64_t h = hash_key(e, config, extra, state);
        size_t first = static_cast<size_t>((h ^ (h >> 23)) & (SETS - 1)) * WAYS;
        for (size_t w = 0; w < WAYS; w++) {
            if (matches(m_entries[first + w], e, config, extra, state, h)) {
                lean_inc(m_entries[first + w].m_wrapped);
                return m_entries[first + w].m_wrapped;
            }
        }
        return lean_box(0);
    }
    void store(b_obj_arg e, uint64_t config, uint64_t extra, object * const state[STATE], b_obj_arg result) {
        abandon_if_regions_freed();
        if (m_entries.empty()) {
            m_entries.resize(SETS * WAYS);
            m_next.assign(SETS, 0);
        }
        uint64_t h = hash_key(e, config, extra, state);
        size_t set = static_cast<size_t>((h ^ (h >> 23)) & (SETS - 1));
        size_t first = set * WAYS;
        size_t chosen = first;
        bool is_new = false;
        if (matches(m_entries[first], e, config, extra, state, h)) {
            chosen = first;
        } else if (matches(m_entries[first + 1], e, config, extra, state, h)) {
            chosen = first + 1;
        } else if (m_entries[first].m_hash == 0) {
            chosen = first;
            is_new = true;
        } else if (m_entries[first + 1].m_hash == 0) {
            chosen = first + 1;
            is_new = true;
        } else {
            chosen = first + (m_next[set] & 1);
            m_next[set] ^= 1;
        }
        entry & en = m_entries[chosen];
        if (en.m_e) drop(en);
        if (is_new) m_used.push_back(static_cast<uint32_t>(chosen));
        object * wrapped = lean_alloc_ctor(1, 1, 0);
        lean_inc(result);
        lean_ctor_set(wrapped, 0, result);
        lean_inc(e);
        en.m_hash = h;
        en.m_e = e;
        en.m_config = config;
        en.m_extra = extra;
        for (size_t i = 0; i < STATE; i++) {
            lean_inc(state[i]);
            en.m_state[i] = state[i];
        }
        en.m_wrapped = wrapped;
    }
};

struct whnf_memo : public expr_meta_memo {};
struct infer_type_memo : public expr_meta_memo {};
MK_THREAD_LOCAL_GET_DEF(whnf_memo, get_whnf_memo);
MK_THREAD_LOCAL_GET_DEF(infer_type_memo, get_infer_type_memo);

/* M3: Compact 2-way flat constant-kind bitmask cache `(name, env) -> uint8_t` (0 = miss). */
class const_kind_memo {
    static constexpr size_t SETS = 4096;
    static constexpr size_t WAYS = 2;
    struct entry {
        object * m_name = nullptr;
        object * m_env = nullptr;
        uint8_t m_flags = 0;
    };
    std::vector<entry> m_entries;
    std::vector<uint8_t> m_next;
    std::vector<uint32_t> m_used;
    uint64_t m_generation = compacted_region_generation();

    static void drop(entry & e) {
        if (!e.m_name) return;
        lean_dec(e.m_name);
        lean_dec(e.m_env);
        e = entry();
    }
    void abandon_if_regions_freed() {
        uint64_t gen = compacted_region_generation();
        if (gen == m_generation) return;
        m_entries = std::vector<entry>();
        m_next = std::vector<uint8_t>();
        m_used = std::vector<uint32_t>();
        m_generation = gen;
    }
    static size_t set_of(b_obj_arg n, b_obj_arg env) {
        uint64_t h = lean_uint64_mix_hash(lean_name_hash(n), reinterpret_cast<uint64_t>(env) >> 3);
        return static_cast<size_t>((h ^ (h >> 19)) & (SETS - 1));
    }
public:
    ~const_kind_memo() {
        if (compacted_region_generation() == m_generation) release();
    }
    void release() {
        abandon_if_regions_freed();
        for (uint32_t i : m_used) drop(m_entries[i]);
        m_used.clear();
    }
    uint8_t find(b_obj_arg n, b_obj_arg env) {
        abandon_if_regions_freed();
        if (m_entries.empty()) return 0;
        size_t first = set_of(n, env) * WAYS;
        for (size_t w = 0; w < WAYS; w++) {
            entry const & e = m_entries[first + w];
            if (e.m_env == env && e.m_name != nullptr && lean_name_eq(e.m_name, n))
                return e.m_flags;
        }
        return 0;
    }
    void store(b_obj_arg n, b_obj_arg env, uint8_t flags) {
        if (flags == 0) return;
        abandon_if_regions_freed();
        if (m_entries.empty()) {
            m_entries.resize(SETS * WAYS);
            m_next.assign(SETS, 0);
        }
        size_t set = set_of(n, env);
        size_t first = set * WAYS;
        size_t chosen = first;
        bool is_new = false;
        if (m_entries[first].m_env == env && m_entries[first].m_name != nullptr &&
            lean_name_eq(m_entries[first].m_name, n)) {
            chosen = first;
        } else if (m_entries[first + 1].m_env == env && m_entries[first + 1].m_name != nullptr &&
                   lean_name_eq(m_entries[first + 1].m_name, n)) {
            chosen = first + 1;
        } else if (m_entries[first].m_name == nullptr) {
            chosen = first;
            is_new = true;
        } else if (m_entries[first + 1].m_name == nullptr) {
            chosen = first + 1;
            is_new = true;
        } else {
            chosen = first + (m_next[set] & 1);
            m_next[set] ^= 1;
        }
        entry & e = m_entries[chosen];
        if (e.m_name) drop(e);
        if (is_new) m_used.push_back(static_cast<uint32_t>(chosen));
        lean_inc(n);
        lean_inc(env);
        e.m_name = n;
        e.m_env = env;
        e.m_flags = flags;
    }
};
MK_THREAD_LOCAL_GET_DEF(const_kind_memo, get_const_kind_memo);

/* M4: 4-entry per-thread MRU cache `opts_ptr -> packed uint64_t` (0 = miss). */
class hot_meta_options {
    static constexpr size_t CAP = 4;
    struct entry { object * m_opts = nullptr; uint64_t m_packed = 0; };
    entry m_entries[CAP];
    size_t m_next = 0;
    uint64_t m_generation = compacted_region_generation();

    void abandon_if_regions_freed() {
        uint64_t gen = compacted_region_generation();
        if (gen == m_generation) return;
        for (entry & e : m_entries) e = entry();
        m_next = 0;
        m_generation = gen;
    }
public:
    ~hot_meta_options() {
        if (compacted_region_generation() == m_generation) release();
    }
    void release() {
        abandon_if_regions_freed();
        for (entry & e : m_entries) {
            if (e.m_opts) { lean_dec(e.m_opts); e = entry(); }
        }
        m_next = 0;
    }
    uint64_t find(b_obj_arg opts) {
        abandon_if_regions_freed();
        for (size_t i = 0; i < CAP; i++) {
            if (m_entries[i].m_opts == opts) return m_entries[i].m_packed;
        }
        return 0;
    }
    void store(b_obj_arg opts, uint64_t packed) {
        if (packed == 0) return;
        abandon_if_regions_freed();
        for (size_t i = 0; i < CAP; i++) {
            if (m_entries[i].m_opts == opts) { m_entries[i].m_packed = packed; return; }
        }
        size_t slot = m_next;
        for (size_t i = 0; i < CAP; i++) {
            if (m_entries[i].m_opts == nullptr) { slot = i; break; }
        }
        if (m_entries[slot].m_opts) lean_dec(m_entries[slot].m_opts);
        lean_inc(opts);
        m_entries[slot] = { opts, packed };
        m_next = (slot + 1) & (CAP - 1);
    }
};
MK_THREAD_LOCAL_GET_DEF(hot_meta_options, get_hot_meta_options);

/* M6: Per-thread L1 caches for `SharedScope` (scope, base-support, canonical options). */
class shared_scope_l1 {
    static constexpr size_t SCOPE_CAP = 8;
    static constexpr size_t SUPPORT_CAP = 8;
    static constexpr size_t OPTS_CAP = 4;
    struct scope_entry {
        object * m_env = nullptr;
        uint64_t m_id = 0;
        object * m_wrapped = nullptr; /* Option.some (Option SharedSynthInstanceScope) */
    };
    struct support_entry {
        object * m_insts = nullptr;
        object * m_lctx = nullptr;
        object * m_mctx = nullptr;
        object * m_env = nullptr;
        object * m_wrapped = nullptr; /* Option.some val */
    };
    struct opts_entry {
        object * m_opts = nullptr;
        object * m_wrapped = nullptr; /* Option.some repr */
    };
    scope_entry m_scopes[SCOPE_CAP];
    support_entry m_supports[SUPPORT_CAP];
    opts_entry m_opts[OPTS_CAP];
    size_t m_scope_next = 0;
    size_t m_support_next = 0;
    size_t m_opts_next = 0;
    uint64_t m_generation = compacted_region_generation();

    void abandon_if_regions_freed() {
        uint64_t gen = compacted_region_generation();
        if (gen == m_generation) return;
        for (auto & e : m_scopes) e = scope_entry();
        for (auto & e : m_supports) e = support_entry();
        for (auto & e : m_opts) e = opts_entry();
        m_scope_next = m_support_next = m_opts_next = 0;
        m_generation = gen;
    }
public:
    ~shared_scope_l1() {
        if (compacted_region_generation() == m_generation) release();
    }
    void release() {
        abandon_if_regions_freed();
        for (auto & e : m_scopes) {
            if (e.m_env) { lean_dec(e.m_env); lean_dec(e.m_wrapped); e = scope_entry(); }
        }
        for (auto & e : m_supports) {
            if (e.m_env) {
                lean_dec(e.m_insts); lean_dec(e.m_lctx); lean_dec(e.m_mctx); lean_dec(e.m_env);
                lean_dec(e.m_wrapped);
                e = support_entry();
            }
        }
        for (auto & e : m_opts) {
            if (e.m_opts) { lean_dec(e.m_opts); lean_dec(e.m_wrapped); e = opts_entry(); }
        }
        m_scope_next = m_support_next = m_opts_next = 0;
    }
    obj_res find_scope(b_obj_arg env, uint64_t scope_id) {
        abandon_if_regions_freed();
        for (size_t i = 0; i < SCOPE_CAP; i++) {
            if (m_scopes[i].m_env == env && m_scopes[i].m_id == scope_id) {
                lean_inc(m_scopes[i].m_wrapped);
                return m_scopes[i].m_wrapped;
            }
        }
        return lean_box(0);
    }
    void store_scope(b_obj_arg env, uint64_t scope_id, b_obj_arg scope_opt) {
        abandon_if_regions_freed();
        size_t slot = m_scope_next;
        size_t empty = SCOPE_CAP;
        bool matched = false;
        for (size_t i = 0; i < SCOPE_CAP; i++) {
            if (m_scopes[i].m_env == env && m_scopes[i].m_id == scope_id) { slot = i; matched = true; break; }
            if (m_scopes[i].m_env == nullptr && empty == SCOPE_CAP) empty = i;
        }
        if (!matched && empty != SCOPE_CAP) slot = empty;
        scope_entry & e = m_scopes[slot];
        if (e.m_env) { lean_dec(e.m_env); lean_dec(e.m_wrapped); }
        object * wrapped = lean_alloc_ctor(1, 1, 0);
        lean_inc(scope_opt);
        lean_ctor_set(wrapped, 0, scope_opt);
        lean_inc(env);
        e = { env, scope_id, wrapped };
        m_scope_next = (slot + 1) & (SCOPE_CAP - 1);
    }
    obj_res find_support(b_obj_arg insts, b_obj_arg lctx, b_obj_arg mctx, b_obj_arg env) {
        abandon_if_regions_freed();
        for (size_t i = 0; i < SUPPORT_CAP; i++) {
            support_entry const & e = m_supports[i];
            if (e.m_env == env && e.m_lctx == lctx && e.m_mctx == mctx && e.m_insts == insts) {
                lean_inc(e.m_wrapped);
                return e.m_wrapped;
            }
        }
        return lean_box(0);
    }
    void store_support(b_obj_arg insts, b_obj_arg lctx, b_obj_arg mctx, b_obj_arg env, b_obj_arg val) {
        abandon_if_regions_freed();
        size_t slot = m_support_next;
        size_t empty = SUPPORT_CAP;
        bool matched = false;
        for (size_t i = 0; i < SUPPORT_CAP; i++) {
            support_entry const & cur = m_supports[i];
            if (cur.m_env == env && cur.m_lctx == lctx && cur.m_mctx == mctx && cur.m_insts == insts) {
                slot = i; matched = true; break;
            }
            if (cur.m_env == nullptr && empty == SUPPORT_CAP) empty = i;
        }
        if (!matched && empty != SUPPORT_CAP) slot = empty;
        support_entry & e = m_supports[slot];
        if (e.m_env) {
            lean_dec(e.m_insts); lean_dec(e.m_lctx); lean_dec(e.m_mctx); lean_dec(e.m_env);
            lean_dec(e.m_wrapped);
        }
        object * wrapped = lean_alloc_ctor(1, 1, 0);
        lean_inc(val);
        lean_ctor_set(wrapped, 0, val);
        lean_inc(insts); lean_inc(lctx); lean_inc(mctx); lean_inc(env);
        e = { insts, lctx, mctx, env, wrapped };
        m_support_next = (slot + 1) & (SUPPORT_CAP - 1);
    }
    obj_res find_opts(b_obj_arg opts) {
        abandon_if_regions_freed();
        for (size_t i = 0; i < OPTS_CAP; i++) {
            if (m_opts[i].m_opts == opts) {
                lean_inc(m_opts[i].m_wrapped);
                return m_opts[i].m_wrapped;
            }
        }
        return lean_box(0);
    }
    void store_opts(b_obj_arg opts, b_obj_arg repr) {
        abandon_if_regions_freed();
        size_t slot = m_opts_next;
        size_t empty = OPTS_CAP;
        bool matched = false;
        for (size_t i = 0; i < OPTS_CAP; i++) {
            if (m_opts[i].m_opts == opts) { slot = i; matched = true; break; }
            if (m_opts[i].m_opts == nullptr && empty == OPTS_CAP) empty = i;
        }
        if (!matched && empty != OPTS_CAP) slot = empty;
        opts_entry & e = m_opts[slot];
        if (e.m_opts) { lean_dec(e.m_opts); lean_dec(e.m_wrapped); }
        object * wrapped = lean_alloc_ctor(1, 1, 0);
        lean_inc(repr);
        lean_ctor_set(wrapped, 0, repr);
        lean_inc(opts);
        e = { opts, wrapped };
        m_opts_next = (slot + 1) & (OPTS_CAP - 1);
    }
};
MK_THREAD_LOCAL_GET_DEF(shared_scope_l1, get_shared_scope_l1);

static bool g_whnf_memo_enabled = true;
static bool g_infer_type_memo_enabled = true;
static bool g_const_kind_memo_enabled = true;

extern "C" LEAN_EXPORT obj_res lean_turbo_unfoldable_find(b_obj_arg n, b_obj_arg env, uint64_t setting) {
    if (!g_unfoldable_memo_enabled) return lean_box(0);
    unfoldable_memo & memo = current_unfoldable_memo();
    unfoldable_memo::entry * e = memo.find(n, env, setting);
    memo.m_expected = nullptr;
    if (e == nullptr) return lean_box(0);
    if (LEAN_UNLIKELY(g_unfoldable_shadow != nullptr)) { memo.m_expected = e; return lean_box(0); }
    lean_inc(e->m_answer);
    return e->m_answer;
}

// Whether two answers are the same: both none, or constants of one name and kind and, if they have one, value.
static bool same_unfoldable(b_obj_arg a, b_obj_arg b) {
    if (lean_is_scalar(a) || lean_is_scalar(b)) return a == b;
    object * x = lean_ctor_get(a, 0), * y = lean_ctor_get(b, 0);
    if (x == y) return true;
    if (lean_ptr_tag(x) != lean_ptr_tag(y)) return false;
    object * xv = lean_ctor_get(x, 0), * yv = lean_ctor_get(y, 0);
    if (!lean_name_eq(lean_ctor_get(lean_ctor_get(xv, 0), 0), lean_ctor_get(lean_ctor_get(yv, 0), 0))) return false;
    if (lean_ctor_num_objs(xv) < 2 || lean_ptr_tag(x) > static_cast<unsigned>(constant_info_kind::Theorem)) return true;
    object * xe = lean_ctor_get(xv, 1), * ye = lean_ctor_get(yv, 1);
    return TO_REF(expr, xe) == TO_REF(expr, ye);
}

static void shadow_unfoldable(unfoldable_memo & memo, b_obj_arg answer) {
    bool same = same_unfoldable(lean_ctor_get(memo.m_expected->m_answer, 0), answer);
    memo.m_expected = nullptr;
    if (FILE * f = fopen(g_unfoldable_shadow, "a")) {
        fputs(same ? "same unfoldable\n" : "DIFF unfoldable\n", f);
        fclose(f);
    }
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_unfoldable_store(b_obj_arg n, b_obj_arg env, uint64_t setting,
                                                           b_obj_arg answer) {
    if (!g_unfoldable_memo_enabled) return false;
    unfoldable_memo & memo = current_unfoldable_memo();
    if (LEAN_UNLIKELY(memo.m_expected != nullptr)) { shadow_unfoldable(memo, answer); return true; }
    unfoldable_memo::entry & e = memo.victim(n);
    object * wrapped = lean_alloc_ctor(1, 1, 0);
    lean_inc(answer);
    lean_ctor_set(wrapped, 0, answer);
    lean_inc(n);
    lean_inc(env);
    if (e.m_name != nullptr) { lean_dec(e.m_name); lean_dec(e.m_env); lean_dec(e.m_answer); }
    e.m_name = n; e.m_env = env; e.m_setting = setting; e.m_answer = wrapped;
    return true;
}

/* Release only TLS tables that have actually been instantiated on this thread. */
static void release_per_request_tables() {
    if (get_defeq_failure_memo_tlocal) get_defeq_failure_memo().release();
    if (get_app_memo_tlocal) get_app_memo().release();
    if (get_rewrite_memo_tlocal) get_rewrite_memo().release();
    if (get_unfoldable_memo_tlocal) current_unfoldable_memo().release();
    if (get_whnf_memo_tlocal) get_whnf_memo().release();
    if (get_infer_type_memo_tlocal) get_infer_type_memo().release();
    if (get_const_kind_memo_tlocal) get_const_kind_memo().release();
    if (get_hot_meta_options_tlocal) get_hot_meta_options().release();
    if (get_shared_scope_l1_tlocal) get_shared_scope_l1().release();
}

/* Region-free hook: unconditionally release EVERY table holding any compacted-region object. */
static void release_run_tables() {
    release_per_request_tables();
    if (get_shared_terms_tlocal) current_shared_terms().release();
    if (get_environment_constant_cache_tlocal) get_environment_constant_cache().release();
}

static defeq_failure_memo::key app_memo_key(b_obj_arg t, uint64_t config, uint64_t extra, b_obj_arg insts,
                                            b_obj_arg env, b_obj_arg opts) {
    return {t, t, config, extra, {lean_box(0), lean_box(0), insts, env, opts}};
}

extern "C" LEAN_EXPORT obj_res lean_turbo_app_memo_find(
        b_obj_arg t, uint64_t config, uint64_t extra, b_obj_arg insts, b_obj_arg env, b_obj_arg opts) {
    if (!g_app_memo_enabled) return lean_box(0);
    return get_app_memo().find_wrapped(app_memo_key(t, config, extra, insts, env, opts));
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_app_memo_seen(
        b_obj_arg t, uint64_t config, uint64_t extra, b_obj_arg insts, b_obj_arg env, b_obj_arg opts) {
    if (!g_app_memo_enabled) return false;
    return get_app_memo().note_seen(app_memo_key(t, config, extra, insts, env, opts));
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_app_memo_store(
        b_obj_arg t, uint64_t config, uint64_t extra, b_obj_arg insts, b_obj_arg env, b_obj_arg opts, b_obj_arg value) {
    if (!g_app_memo_enabled) return false;
    get_app_memo().store_value(app_memo_key(t, config, extra, insts, env, opts), value);
    return true;
}

static defeq_failure_memo::key rewrite_memo_key(b_obj_arg e, b_obj_arg proof, uint64_t config, uint64_t extra,
                                                b_obj_arg insts, b_obj_arg env, b_obj_arg opts) {
    return {e, proof, config, extra, {lean_box(0), lean_box(0), insts, env, opts}};
}

extern "C" LEAN_EXPORT obj_res lean_turbo_rewrite_memo_find(
        b_obj_arg e, b_obj_arg proof, uint64_t config, uint64_t extra, b_obj_arg insts, b_obj_arg env,
        b_obj_arg opts) {
    if (!g_rewrite_memo_enabled) return lean_box(0);
    return get_rewrite_memo().find_wrapped(rewrite_memo_key(e, proof, config, extra, insts, env, opts));
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_rewrite_memo_seen(
        b_obj_arg e, b_obj_arg proof, uint64_t config, uint64_t extra, b_obj_arg insts, b_obj_arg env,
        b_obj_arg opts) {
    if (!g_rewrite_memo_enabled) return false;
    return get_rewrite_memo().note_seen(rewrite_memo_key(e, proof, config, extra, insts, env, opts));
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_rewrite_memo_store(
        b_obj_arg e, b_obj_arg proof, uint64_t config, uint64_t extra, b_obj_arg insts, b_obj_arg env,
        b_obj_arg opts, b_obj_arg value) {
    if (!g_rewrite_memo_enabled) return false;
    get_rewrite_memo().store_value(rewrite_memo_key(e, proof, config, extra, insts, env, opts), value);
    return true;
}

/* Wave 3 MetaM cache FFI entry points */
extern "C" LEAN_EXPORT obj_res lean_turbo_whnf_memo_find(
        b_obj_arg e, uint64_t config, uint64_t extra,
        b_obj_arg lctx, b_obj_arg mctx, b_obj_arg insts, b_obj_arg env, b_obj_arg opts) {
    if (!g_whnf_memo_enabled) return lean_box(0);
    object * state[5] = {lctx, mctx, insts, env, opts};
    return get_whnf_memo().find(e, config, extra, state);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_whnf_memo_store(
        b_obj_arg e, uint64_t config, uint64_t extra,
        b_obj_arg lctx, b_obj_arg mctx, b_obj_arg insts, b_obj_arg env, b_obj_arg opts, b_obj_arg result) {
    if (!g_whnf_memo_enabled) return false;
    object * state[5] = {lctx, mctx, insts, env, opts};
    get_whnf_memo().store(e, config, extra, state, result);
    return true;
}

extern "C" LEAN_EXPORT obj_res lean_turbo_infer_type_memo_find(
        b_obj_arg e, uint64_t config, uint64_t extra,
        b_obj_arg lctx, b_obj_arg mctx, b_obj_arg insts, b_obj_arg env, b_obj_arg opts) {
    if (!g_infer_type_memo_enabled) return lean_box(0);
    object * state[5] = {lctx, mctx, insts, env, opts};
    return get_infer_type_memo().find(e, config, extra, state);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_infer_type_memo_store(
        b_obj_arg e, uint64_t config, uint64_t extra,
        b_obj_arg lctx, b_obj_arg mctx, b_obj_arg insts, b_obj_arg env, b_obj_arg opts, b_obj_arg result) {
    if (!g_infer_type_memo_enabled) return false;
    object * state[5] = {lctx, mctx, insts, env, opts};
    get_infer_type_memo().store(e, config, extra, state, result);
    return true;
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_const_kind_find(b_obj_arg n, b_obj_arg env) {
    if (!g_const_kind_memo_enabled) return 0;
    return get_const_kind_memo().find(n, env);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_const_kind_store(b_obj_arg n, b_obj_arg env, uint8_t flags) {
    if (!g_const_kind_memo_enabled) return false;
    get_const_kind_memo().store(n, env, flags);
    return true;
}

extern "C" LEAN_EXPORT uint64_t lean_turbo_hot_opts_find(b_obj_arg opts) {
    return get_hot_meta_options().find(opts);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_hot_opts_store(b_obj_arg opts, uint64_t packed) {
    get_hot_meta_options().store(opts, packed);
    return true;
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_scope_l1_find(b_obj_arg env, uint64_t scope_id) {
    return get_shared_scope_l1().find_scope(env, scope_id);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_shared_scope_l1_store(b_obj_arg env, uint64_t scope_id, b_obj_arg scope_opt) {
    get_shared_scope_l1().store_scope(env, scope_id, scope_opt);
    return true;
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_support_l1_find(
        b_obj_arg insts, b_obj_arg lctx, b_obj_arg mctx, b_obj_arg env) {
    return get_shared_scope_l1().find_support(insts, lctx, mctx, env);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_shared_support_l1_store(
        b_obj_arg insts, b_obj_arg lctx, b_obj_arg mctx, b_obj_arg env, b_obj_arg val) {
    get_shared_scope_l1().store_support(insts, lctx, mctx, env, val);
    return true;
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_opts_l1_find(b_obj_arg opts) {
    return get_shared_scope_l1().find_opts(opts);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_shared_opts_l1_store(b_obj_arg opts, b_obj_arg repr) {
    get_shared_scope_l1().store_opts(opts, repr);
    return true;
}

/* Native C++ `ObjectReads.holds`: verifies every saved `LocalDecl`, `MVarId` assignment, and
   `LMVarId` assignment is still pointer-identical in `(lctx, mctx)` without FFI or allocations. */
extern "C" LEAN_EXPORT uint8_t lean_turbo_reads_hold(b_obj_arg reads, b_obj_arg lctx, b_obj_arg mctx) {
    object * decls = lean_ctor_get(reads, 0);
    size_t n_decls = lean_array_size(decls);
    if (n_decls > 0) {
        object * fvar_map = lctx_fvar_map(lctx);
        object * const * data = lean_array_cptr(decls);
        for (size_t i = 0; i < n_decls; i++) {
            object * d = data[i];
            if (phashmap_id_find(fvar_map, local_decl_fvar_id_raw(d)) != d) return 0;
        }
    }
    object * exprs = lean_ctor_get(reads, 1);
    size_t n_exprs = lean_array_size(exprs);
    if (n_exprs > 0) {
        object * e_map = mctx_e_assignment(mctx);
        object * const * data = lean_array_cptr(exprs);
        for (size_t i = 0; i < n_exprs; i++) {
            object * pair = data[i];
            if (phashmap_id_find(e_map, lean_ctor_get(pair, 0)) != lean_ctor_get(pair, 1)) return 0;
        }
    }
    object * levels = lean_ctor_get(reads, 2);
    size_t n_levels = lean_array_size(levels);
    if (n_levels > 0) {
        object * l_map = mctx_l_assignment(mctx);
        object * const * data = lean_array_cptr(levels);
        for (size_t i = 0; i < n_levels; i++) {
            object * pair = data[i];
            if (phashmap_id_find(l_map, lean_ctor_get(pair, 0)) != lean_ctor_get(pair, 1)) return 0;
        }
    }
    return 1;
}

/* Native C++ `readsOf?`: single-pass iterative DAG walk collecting all transitively reachable
   `LocalDecl`s, assigned `MVarId`s, and assigned `LMVarId`s from `seeds`. Returns `none` if any
   free variable is missing from `lctx` or any metavariable lacks an assignment in `mctx`. */
extern "C" LEAN_EXPORT obj_res lean_turbo_reads_of(b_obj_arg lctx, b_obj_arg mctx, b_obj_arg seeds) {
    object * fvar_map = lctx_fvar_map(lctx);
    object * e_map = mctx_e_assignment(mctx);
    object * l_map = mctx_l_assignment(mctx);

    visited_set visited_exprs;
    visited_set visited_levels;
    used_name_set seen_fvars;
    used_name_set seen_emvars;
    used_name_set seen_lmvars;

    buffer<object *, 32> pending_exprs;
    buffer<object *, 16> pending_levels;
    buffer<object *, 32> out_decls;
    buffer<std::pair<object *, object *>, 16> out_exprs;
    buffer<std::pair<object *, object *>, 16> out_levels;

    size_t n_seeds = lean_array_size(seeds);
    for (size_t i = 0; i < n_seeds; i++) {
        object * s = lean_array_get_core(seeds, i);
        expr const & er = TO_REF(expr, s);
        if (has_fvar(er) || has_mvar(er))
            pending_exprs.push_back(s);
    }

    auto drain_levels = [&]() -> bool {
        while (!pending_levels.empty()) {
            object * lo = pending_levels.back();
            pending_levels.pop_back();
            level const & lv = TO_REF(level, lo);
            if (!has_mvar(lv)) continue;
            if (!lean_is_scalar(lo) && !is_exclusive(lo) && visited_levels.insert(lo, 0)) continue;
            switch (lv.kind()) {
            case level_kind::Zero: case level_kind::Param:
                lean_unreachable();
            case level_kind::Succ:
                pending_levels.push_back(succ_of(lv).raw());
                break;
            case level_kind::Max: case level_kind::IMax:
                pending_levels.push_back(level_rhs(lv).raw());
                pending_levels.push_back(level_lhs(lv).raw());
                break;
            case level_kind::MVar: {
                object * lmid = mvar_id(lv).raw();
                if (seen_lmvars.insert(lmid)) {
                    object * val = phashmap_id_find(l_map, lmid);
                    if (!val) return false;
                    out_levels.push_back(std::make_pair(lmid, val));
                    if (has_mvar(TO_REF(level, val)))
                        pending_levels.push_back(val);
                }
                break;
            }}
        }
        return true;
    };

    while (!pending_exprs.empty()) {
        object * eo = pending_exprs.back();
        pending_exprs.pop_back();
        expr const & e = TO_REF(expr, eo);
        if (!has_fvar(e) && !has_mvar(e)) continue;
        if (!is_likely_unshared(e) && visited_exprs.insert(eo, 0)) continue;
        switch (e.kind()) {
        case expr_kind::BVar: case expr_kind::Lit:
            lean_unreachable();
        case expr_kind::FVar: {
            object * fid = fvar_name(e).raw();
            if (seen_fvars.insert(fid)) {
                object * d = phashmap_id_find(fvar_map, fid);
                if (!d) return lean_box(0);
                out_decls.push_back(d);
                object * ty = local_decl_type_raw(d);
                if (has_fvar(TO_REF(expr, ty)) || has_mvar(TO_REF(expr, ty)))
                    pending_exprs.push_back(ty);
                if (object * val = local_decl_value_raw(d)) {
                    if (has_fvar(TO_REF(expr, val)) || has_mvar(TO_REF(expr, val)))
                        pending_exprs.push_back(val);
                }
            }
            break;
        }
        case expr_kind::MVar: {
            object * mid = mvar_name(e).raw();
            if (seen_emvars.insert(mid)) {
                object * val = phashmap_id_find(e_map, mid);
                if (!val) return lean_box(0);
                out_exprs.push_back(std::make_pair(mid, val));
                if (has_fvar(TO_REF(expr, val)) || has_mvar(TO_REF(expr, val)))
                    pending_exprs.push_back(val);
            }
            break;
        }
        case expr_kind::Sort:
            if (has_univ_mvar(e)) {
                pending_levels.push_back(sort_level(e).raw());
                if (!drain_levels()) return lean_box(0);
            }
            break;
        case expr_kind::Const:
            if (has_univ_mvar(e)) {
                object * ls = const_levels(e).raw();
                while (!lean_is_scalar(ls)) {
                    object * l = lean_ctor_get(ls, 0);
                    if (has_mvar(TO_REF(level, l)))
                        pending_levels.push_back(l);
                    ls = lean_ctor_get(ls, 1);
                }
                if (!drain_levels()) return lean_box(0);
            }
            break;
        case expr_kind::App:
            pending_exprs.push_back(app_arg(e).raw());
            pending_exprs.push_back(app_fn(e).raw());
            break;
        case expr_kind::Lambda: case expr_kind::Pi:
            pending_exprs.push_back(binding_body(e).raw());
            pending_exprs.push_back(binding_domain(e).raw());
            break;
        case expr_kind::Let:
            pending_exprs.push_back(let_body(e).raw());
            pending_exprs.push_back(let_value(e).raw());
            pending_exprs.push_back(let_type(e).raw());
            break;
        case expr_kind::MData:
            pending_exprs.push_back(mdata_expr(e).raw());
            break;
        case expr_kind::Proj:
            pending_exprs.push_back(proj_expr(e).raw());
            break;
        }
    }

    object * arr_decls = lean_alloc_array(out_decls.size(), out_decls.size());
    for (size_t i = 0; i < out_decls.size(); i++) {
        lean_inc(out_decls[i]);
        lean_array_set_core(arr_decls, i, out_decls[i]);
    }
    object * arr_exprs = lean_alloc_array(out_exprs.size(), out_exprs.size());
    for (size_t i = 0; i < out_exprs.size(); i++) {
        object * pair = lean_alloc_ctor(0, 2, 0);
        lean_inc(out_exprs[i].first);
        lean_inc(out_exprs[i].second);
        lean_ctor_set(pair, 0, out_exprs[i].first);
        lean_ctor_set(pair, 1, out_exprs[i].second);
        lean_array_set_core(arr_exprs, i, pair);
    }
    object * arr_levels = lean_alloc_array(out_levels.size(), out_levels.size());
    for (size_t i = 0; i < out_levels.size(); i++) {
        object * pair = lean_alloc_ctor(0, 2, 0);
        lean_inc(out_levels[i].first);
        lean_inc(out_levels[i].second);
        lean_ctor_set(pair, 0, out_levels[i].first);
        lean_ctor_set(pair, 1, out_levels[i].second);
        lean_array_set_core(arr_levels, i, pair);
    }
    object * reads = lean_alloc_ctor(0, 3, 0);
    lean_ctor_set(reads, 0, arr_decls);
    lean_ctor_set(reads, 1, arr_exprs);
    lean_ctor_set(reads, 2, arr_levels);
    object * some = lean_alloc_ctor(1, 1, 0);
    lean_ctor_set(some, 0, reads);
    return some;
}

void initialize_defeq_failure_memo() {
    g_defeq_failure_memo_enabled = !std::getenv("LEANER_DISABLE_DEFEQ_FAILURE_MEMO");
    g_app_memo_enabled = !std::getenv("LEANER_DISABLE_APP_MEMO");
    g_rewrite_memo_enabled = !std::getenv("LEANER_DISABLE_REWRITE_MEMO");
    g_shared_terms_enabled = !std::getenv("LEANER_DISABLE_SHARED_TERMS");
    g_unfoldable_memo_enabled = !std::getenv("LEANER_DISABLE_UNFOLDABLE_MEMO");
    g_unfoldable_shadow = std::getenv("LEANER_SHADOW_UNFOLDABLE");
    g_whnf_memo_enabled = !std::getenv("LEANER_DISABLE_WHNF_MEMO");
    g_infer_type_memo_enabled = !std::getenv("LEANER_DISABLE_INFER_TYPE_MEMO");
    g_const_kind_memo_enabled = !std::getenv("LEANER_DISABLE_CONST_KIND_MEMO");
    register_region_free_hook(release_run_tables);
}

/* Per-request release for worker loops: drop request-scoped memos (which hold
   `mctx`/`lctx`/`env`), while keeping pure `shared_terms` warm across requests up to
   its bounded watermark (`WATERMARK = 16384`; still evicted on `compacted_region_generation()`
   change and unconditionally in `release_run_tables()`). */
extern "C" LEAN_EXPORT uint8_t lean_turbo_request_memos_release() {
    release_per_request_tables();
    if (get_shared_terms_tlocal) get_shared_terms().trim_if_over_watermark();
    return true;
}

/* Full release (`Meta.releaseDefEqFailures`): drops all per-request tables AND empties
   `shared_terms` (preserving `elab/sharedTerms.lean:checkRelease`). */
extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_failures_release() {
    release_per_request_tables();
    if (get_shared_terms_tlocal) get_shared_terms().release();
    return true;
}

/* Canonicalize `(t, s)` order for `defeq_failure_memo` ONLY when neither side contains
   metavariables (mvar-bearing `isDefEq` is not strictly symmetric due to unification hints,
   delayed mvars, and unfolding order). */
static inline void canonicalize_defeq_pair(b_obj_arg & t, b_obj_arg & s) {
    if (t == s) return;
    expr const & et = TO_REF(expr, t);
    expr const & es = TO_REF(expr, s);
    if (has_mvar(et) || has_mvar(es)) return;
    unsigned ht = hash(et), hs = hash(es);
    if (hs < ht || (hs == ht && is_lt(es, et, true))) {
        std::swap(t, s);
    }
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_failure_find(
        b_obj_arg t, b_obj_arg s, uint64_t config, uint64_t extra,
        b_obj_arg mctx, b_obj_arg lctx, b_obj_arg insts, b_obj_arg env, b_obj_arg opts) {
    if (!g_defeq_failure_memo_enabled) return false;
    canonicalize_defeq_pair(t, s);
    return get_defeq_failure_memo().find({t, s, config, extra, {mctx, lctx, insts, env, opts}});
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_failure_store(
        b_obj_arg t, b_obj_arg s, uint64_t config, uint64_t extra,
        b_obj_arg mctx, b_obj_arg lctx, b_obj_arg insts, b_obj_arg env, b_obj_arg opts, uint8_t on_repeat) {
    if (g_defeq_failure_memo_enabled) {
        canonicalize_defeq_pair(t, s);
        get_defeq_failure_memo().store({t, s, config, extra, {mctx, lctx, insts, env, opts}}, on_repeat);
    }
    return true;
}

/* Whether two objects have equal data, up to a number of nodes: closures, tasks, references and other
   objects without comparable data are equal only if they are the same object. */
extern "C" LEAN_EXPORT uint8_t lean_turbo_same_structure(b_obj_arg a0, b_obj_arg b0) {
    size_t budget = 1 << 16;
    buffer<std::pair<object *, object *>> todo;
    todo.push_back(std::make_pair(a0, b0));
    while (!todo.empty()) {
        object * a = todo.back().first;
        object * b = todo.back().second;
        todo.pop_back();
        if (a == b) continue;
        if (lean_is_scalar(a) || lean_is_scalar(b) || budget == 0) return false;
        budget--;
        unsigned tag = lean_ptr_tag(a);
        if (tag != lean_ptr_tag(b)) return false;
        if (tag <= LeanMaxCtorTag) {
            unsigned n = lean_ctor_num_objs(a);
            size_t size = lean_object_data_byte_size(a);
            if (n != lean_ctor_num_objs(b) || size != lean_object_data_byte_size(b)) return false;
            size_t scalars = size - sizeof(lean_object) - n * sizeof(object *);
            if (memcmp(lean_ctor_scalar_cptr(a), lean_ctor_scalar_cptr(b), scalars) != 0) return false;
            for (unsigned i = 0; i < n; i++)
                todo.push_back(std::make_pair(lean_ctor_get(a, i), lean_ctor_get(b, i)));
        } else if (tag == LeanArray) {
            size_t n = lean_array_size(a);
            if (n != lean_array_size(b)) return false;
            for (size_t i = 0; i < n; i++)
                todo.push_back(std::make_pair(lean_array_get_core(a, i), lean_array_get_core(b, i)));
        } else if (tag == LeanString) {
            if (!lean_string_eq(a, b)) return false;
        } else if (tag == LeanMPZ) {
            if (!lean_nat_eq(a, b)) return false;
        } else {
            return false;
        }
    }
    return true;
}

/* A hash of the first nodes of an object's data, the same for objects of equal data.
   Includes scalar fields smaller than 8 bytes (e.g. `Simp.Config` flags), strings, and MPZs. */
extern "C" LEAN_EXPORT uint64_t lean_turbo_structure_hash(b_obj_arg o0) {
    size_t budget = 256;
    uint64_t h = 7;
    buffer<object *> todo;
    todo.push_back(o0);
    while (!todo.empty() && budget > 0) {
        object * o = todo.back();
        todo.pop_back();
        if (lean_is_scalar(o)) {
            h = lean_uint64_mix_hash(h, lean_unbox(o));
            continue;
        }
        budget--;
        unsigned tag = lean_ptr_tag(o);
        h = lean_uint64_mix_hash(h, tag);
        if (tag <= LeanMaxCtorTag) {
            unsigned n = lean_ctor_num_objs(o);
            size_t scalars = lean_object_data_byte_size(o) - sizeof(lean_object) - n * sizeof(object *);
            if (scalars > 0) {
                uint8_t const * sp = lean_ctor_scalar_cptr(o);
                size_t off = 0;
                while (off + sizeof(uint64_t) <= scalars) {
                    uint64_t v = 0;
                    memcpy(&v, sp + off, sizeof(uint64_t));
                    h = lean_uint64_mix_hash(h, v);
                    off += sizeof(uint64_t);
                }
                if (off < scalars) {
                    uint64_t v = 0;
                    memcpy(&v, sp + off, scalars - off);
                    h = lean_uint64_mix_hash(h, v ^ (static_cast<uint64_t>(scalars) << 56));
                }
            }
            for (unsigned i = n; i > 0; i--) todo.push_back(lean_ctor_get(o, i - 1));
        } else if (tag == LeanArray) {
            size_t n = lean_array_size(o);
            h = lean_uint64_mix_hash(h, n);
            for (size_t i = n; i > 0; i--) todo.push_back(lean_array_get_core(o, i - 1));
        } else if (tag == LeanString) {
            h = lean_uint64_mix_hash(h, lean_string_hash(o));
        } else if (tag == LeanMPZ) {
            h = lean_uint64_mix_hash(h, mpz_value(o).hash());
        } else if (tag == LeanScalarArray) {
            size_t n = lean_sarray_size(o);
            h = lean_uint64_mix_hash(h, n);
            size_t bytes = n * lean_sarray_elem_size(o);
            if (bytes > 0) {
                uint64_t v = 0;
                memcpy(&v, lean_sarray_cptr(o), bytes < sizeof(uint64_t) ? bytes : sizeof(uint64_t));
                h = lean_uint64_mix_hash(h, v);
            }
        }
    }
    return h;
}

/* Names remain owned by the borrowed expression or the growing result array. Seed entries,
   including duplicates, retain their order; only newly encountered free variables are appended. */
extern "C" LEAN_EXPORT obj_res lean_turbo_expr_scope_fvars(b_obj_arg e_, obj_arg acc) {
    expr const & e = TO_REF(expr, e_);
    if (!has_fvar(e)) return acc;
    used_name_set seen;
    size_t orig_sz = lean_array_size(acc);
    for (size_t i = 0; i < orig_sz; i++)
        seen.insert(lean_array_get_core(acc, i));
    buffer<object *, 32> added;
    for_each_pruned(e, [&](expr const & s) {
        if (is_fvar(s) && seen.insert(fvar_name(s).raw()))
            added.push_back(fvar_name(s).raw());
        return true;
    }, [](expr const & s) { return !has_fvar(s); });
    if (added.empty()) return acc;
    for (object * fid : added) {
        lean_inc(fid);
        acc = lean_array_push(acc, fid);
    }
    return acc;
}
}
