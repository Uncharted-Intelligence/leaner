/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <atomic>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <algorithm>
#if defined(_WIN32)
#include <process.h>
static int leaner_getpid() { return _getpid(); }
#else
#include <unistd.h>
static int leaner_getpid() { return getpid(); }
#endif
#include "runtime/object.h"
#include "runtime/turbo_compat.h"
#include "runtime/thread.h"
#include "runtime/buffer.h"
#include "runtime/compact.h"
#include "runtime/alloc.h"
#include "util/name.h"
#include "kernel/expr.h"
#include "kernel/declaration.h"
#include "kernel/expr_eq_fn.h"
#include "kernel/for_each_fn.h"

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

/* Environments that differ only in the extra module uses recorded for `shake`. A checked run records them as `lean`
   does (`recordExtraModUseCore`, ExtraModUses.lean), at tactic steps, macros and the end of a `simp` call, and each
   recording makes a new environment. The memos below key their entries by the environment's address, so a recording
   hid all they held: milestone 20's checked runs, which began recording, were about 5% slower on the 10k (B211). None
   of the memos reads these entries, and neither does anything they remember (only `shake` and the recording itself
   do), so a recording in a checked run lists the environment it makes as an alias of the one it was made from, and
   the memos key both by the first of them, the canonical one. The table holds a reference to each environment it
   lists, so that no address in it is reused while it is listed, and it is emptied with the memos. */
class env_aliases {
    std::unordered_map<object *, object *> m_canonical;
    // The environment looked up last, and its canonical one. An environment that is not listed is not held: if its
    // address is reused, the new environment is not listed either, and listing one clears this.
    object * m_last = nullptr;
    object * m_last_canonical = nullptr;
    uint64_t m_generation = compacted_region_generation();
    // Another thread unloaded a region: the environments may hold its objects, and are left alone.
    void abandon_if_regions_freed() {
        uint64_t generation = compacted_region_generation();
        if (generation == m_generation) return;
        m_canonical = std::unordered_map<object *, object *>();
        m_last = m_last_canonical = nullptr;
        m_generation = generation;
    }
public:
    ~env_aliases() {
        if (compacted_region_generation() == m_generation) release();
    }
    object * canonical(object * env) {
        if (m_canonical.empty()) return env;
        abandon_if_regions_freed();
        if (env == m_last) return m_last_canonical;
        auto it = m_canonical.find(env);
        object * c = it == m_canonical.end() ? env : it->second;
        m_last = env;
        m_last_canonical = c;
        return c;
    }
    // Lists `to`, which recording extra module uses made from `from`, with `from`'s canonical environment.
    void add(object * from, object * to) {
        abandon_if_regions_freed();
        if (from == to || m_canonical.find(to) != m_canonical.end()) return;
        object * c = canonical(from);
        if (c == from && m_canonical.find(from) == m_canonical.end()) {
            lean_inc(from);
            m_canonical.emplace(from, from);
        }
        lean_inc(to);
        m_canonical.emplace(to, c);
        m_last = m_last_canonical = nullptr;
    }
    void release() {
        abandon_if_regions_freed();
        for (auto & listed : m_canonical) lean_dec(listed.first);
        m_canonical.clear();
        m_last = m_last_canonical = nullptr;
    }
};
MK_THREAD_LOCAL_GET_DEF(env_aliases, get_env_aliases);

// The environment that keys the memos for `env`: `env` itself, unless recordings of extra module uses made it.
static object * memo_env(object * env) {
    return get_env_aliases().canonical(env);
}

static void release_env_aliases() {
    if (get_env_aliases_tlocal) get_env_aliases_tlocal->release();
}

/* `to`, which a checked run's recording of an extra module use made from `from`, listed as the same environment for
   the memos (ExtraModUses.lean). */
extern "C" LEAN_EXPORT obj_res lean_turbo_env_alias(b_obj_arg from, obj_arg to) {
    get_env_aliases().add(from, to);
    return to;
}

// Whether the memos key the environments `a` and `b` as one.
extern "C" LEAN_EXPORT uint8_t lean_turbo_same_memo_env(b_obj_arg a, b_obj_arg b) {
    return a == b || memo_env(a) == memo_env(b);
}

extern "C" uint8 lean_turbo_env_contains(obj_arg env, obj_arg name);

static bool env_contains(b_obj_arg env, b_obj_arg name) {
    lean_inc(env);
    lean_inc(name);
    return lean_turbo_env_contains(env, name);
}

/* Positive membership is stable in one owned immutable environment. Never retain negative
   answers: an asynchronous branch may finish realizing a declaration later. */
class environment_constant_cache {
    struct entry { object_ref name; size_t generation = 0; };
    static constexpr size_t CAPACITY = 256;
    object_ref m_env;
    size_t m_generation = 0;
    entry m_entries[CAPACITY];
public:
    void select_env(object * env) {
        if (m_env.raw() == env) return;
        m_env = object_ref(env, true);
        if (++m_generation == 0) {
            for (entry & item : m_entries) item.generation = 0;
            m_generation = 1;
        }
    }
    // `key` is `env`'s environment for the memos, whose constants are `env`'s.
    bool contains(object * env, object * key, object * n) {
        entry & item = m_entries[lean_name_hash(n) % CAPACITY];
        if (item.generation == m_generation && lean_name_eq(item.name.raw(), n)) return true;
        if (!env_contains(env, n)) return false;
        select_env(key);
        item.name = object_ref(n, true);
        item.generation = m_generation;
        return true;
    }
};
MK_THREAD_LOCAL_GET_DEF(environment_constant_cache, get_environment_constant_cache);

extern "C" LEAN_EXPORT uint8 lean_turbo_expr_constants_in(b_obj_arg env, b_obj_arg e_) {
    expr const & e = TO_REF(expr, e_);
    auto & cache = get_environment_constant_cache();
    object * key = memo_env(env);
    cache.select_env(key);
    if (is_const(e)) return cache.contains(env, key, const_name(e).raw());
    used_name_set seen;
    bool valid = true;
    for_each(e, [&](expr const & s) {
        if (!valid) return false;
        if (is_const(s) && seen.insert(const_name(s).raw()))
            valid = cache.contains(env, key, const_name(s).raw());
        return valid;
    });
    return valid;
}

/* Fingerprints are admission hints only. Collisions never supply an equality result;
   every reused result still passes the full shared-scope key and guards.

   The history is the current check's own: which path a comparison takes decides the heartbeats it is
   charged (a shared result is charged the work stored with it, a comparison run is charged what it does),
   so a history kept from earlier checks made a check's heartbeats, and whether it stays within
   `maxHeartbeats`, depend on what the worker checked before it. */
class defeq_admission_history {
    struct entry { uint64_t fingerprint = 0; uint8_t advice = 0; uint8_t cheap_uses = 0; };
    static constexpr size_t CAPACITY = 8192;
    entry m_entries[CAPACITY];
    // Set by `lean_turbo_defeq_failures_release`, which runs on the thread before and after each of its
    // checks: the entries are cleared when the next check first uses them.
    bool m_stale = false;
    void sync() {
        if (LEAN_LIKELY(!m_stale)) return;
        for (entry & item : m_entries) item = entry();
        m_stale = false;
    }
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
    void release() { m_stale = true; }
    uint8_t probe(b_obj_arg t, b_obj_arg s, uint64_t config) {
        sync();
        uint64_t h = fingerprint(t, s, config);
        entry & item = m_entries[(h >> 1) % CAPACITY];
        if (item.fingerprint != h) item = { h, 0, 0 };
        if (item.advice == 1 && ++item.cheap_uses >= 32) item.advice = 0;
        return item.advice;
    }
    bool note(b_obj_arg t, b_obj_arg s, uint64_t config, uint64_t work) {
        sync();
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

/* Unifications that failed, by everything they read: the terms compare structurally, the numbers exactly, and the
   metavariable context, local context, local instances, environment and options by address. An entry holds all of them,
   so their addresses cannot be reused and they cannot be updated in place. A failure also read Lean's caches, which can
   hold what was found in a state they are not keyed by, such as the type of `h 0` from before `delta … at h` gave `h`
   another type under the same free variable (Lean's `inferType` cache is keyed by the term alone). Lean reads such an
   entry until it empties its caches, and computes it again afterwards, with which a unification that failed can hold:
   an entry answers only until then (`meta_cache_resets`, B752). The objects may reach compacted regions: the thread
   freeing a region releases its entries first, and other threads abandon theirs without touching them once the region
   generation changes. An entry keeps the heartbeats its failure took, which a check that finds it is charged (`find`):
   `lean` checks the unification again. A unification does not read binder annotations, and a failure returns no term,
   so its terms compare without them; a table of values compares them too (`m_binders`), since what it returns was built
   from the stored terms, and the binder annotations of a term change what elaborating it gives (`exact h` with `h : ∀
   {x}, P x` closes `∀ {x}, P x` and not `∀ x, P x`), as Lean's `Expr.equal` compares them. The memo is off unless
   `LEANER_DEFEQ_FAILURE_MEMO=1` turns it on, for measurements (`g_defeq_failure_memo_enabled`, B763): Lean's caches can
   also gain such an entry between a failure and its repeat without being emptied, which no key sees: inside `first`,
   `delta … at h` gives `h` another type and Lean keeps the type of `h 0` it then infers after `first` puts the state
   back, with which a failure seen before `first` holds. On the 10,000 Mathlib proofs the memo saved nothing measurable.
   */
static uint64_t meta_cache_resets();

class defeq_failure_memo {
public:
    static constexpr size_t STATE = 5;
    struct key {
        b_obj_arg m_t;
        b_obj_arg m_s;
        uint64_t m_config;
        uint64_t m_extra;
        object * m_state[STATE];
        // How many times the thread had seen Meta's caches emptied (`meta_cache_resets`, B752).
        uint64_t m_resets;
    };
private:
    size_t m_capacity;
    // Whether the terms of a key must have the same binder annotations as the entry's (`is_bi_equal`).
    bool m_binders;
    struct entry {
        object * m_t = nullptr;
        object * m_s = nullptr;
        uint64_t m_config = 0;
        uint64_t m_extra = 0;
        object * m_state[STATE] = {};
        uint64_t m_resets = 0;
        // what the key maps to, in a table of values
        object * m_value = nullptr;
        // the heartbeats the failure took
        uint64_t m_work = 0;
    };
    std::vector<entry> m_entries;
    // Fingerprints of the keys seen once, `WAYS` to a slot, the newest first: a key is admitted when its fingerprint
    // is still in its slot the next time it is seen. The slot is the key's structural one (`slot`), so which keys share
    // a slot, and which fingerprint a new one pushes out, are the same in every run of the same requests; the
    // fingerprint mixes in the addresses of the state objects only to tell states apart. (A slot taken from the
    // addresses, which differ from run to run, made the admissions, and so what a check was charged, differ between
    // identical runs.) A fingerprint that is not the key's own admits an entry early. Allocated at the first
    // `seen_before`.
    static constexpr size_t WAYS = 4;
    std::vector<uint64_t> m_seen;
    // The checks released so far, mixed into the fingerprints: a failure seen in an earlier check is not
    // admitted at its first sight in this one, which would make what a check stores and is charged for
    // depend on the checks before it.
    uint64_t m_epoch = 0;
    // The slots in use, to release them without visiting the whole table.
    std::vector<uint32_t> m_used;
    uint64_t m_generation = compacted_region_generation();

    static void drop(entry & e) {
        if (!e.m_t) return;
        lean_dec(e.m_t);
        lean_dec(e.m_s);
        for (object * o : e.m_state) lean_dec(o);
        if (e.m_value) lean_dec(e.m_value);
        e = entry();
    }
    void abandon_if_regions_freed() {
        uint64_t generation = compacted_region_generation();
        if (generation == m_generation) return;
        m_entries = std::vector<entry>();
        m_seen = std::vector<uint64_t>();
        m_used = std::vector<uint32_t>();
        m_generation = generation;
    }
    size_t slot(key const & k) const {
        uint64_t h = lean_uint64_mix_hash(hash(TO_REF(expr, k.m_t)), hash(TO_REF(expr, k.m_s)));
        return lean_uint64_mix_hash(h, k.m_config) % m_capacity;
    }
    bool seen_before(key const & k) {
        if (m_seen.empty()) m_seen.resize(m_capacity * WAYS);
        uint64_t h = lean_uint64_mix_hash(hash(TO_REF(expr, k.m_t)), hash(TO_REF(expr, k.m_s)));
        h = lean_uint64_mix_hash(h, k.m_config ^ k.m_extra);
        for (object * o : k.m_state) h = lean_uint64_mix_hash(h, reinterpret_cast<uint64_t>(o));
        h = lean_uint64_mix_hash(h, k.m_resets);
        h = lean_uint64_mix_hash(h, m_epoch);
        uint64_t * ways = m_seen.data() + slot(k) * WAYS;
        for (size_t i = 0; i < WAYS; i++)
            if (ways[i] == h) return true;
        // The newest fingerprint goes first, and the oldest drops out.
        for (size_t i = WAYS - 1; i > 0; i--) ways[i] = ways[i - 1];
        ways[0] = h;
        return false;
    }
    bool same_term(object * a, object * b) const {
        return m_binders ? is_bi_equal(TO_REF(expr, a), TO_REF(expr, b)) : TO_REF(expr, a) == TO_REF(expr, b);
    }
    bool matches(entry const & e, key const & k) const {
        if (!e.m_t || e.m_config != k.m_config || e.m_extra != k.m_extra || e.m_resets != k.m_resets) return false;
        for (size_t i = 0; i < STATE; i++)
            if (e.m_state[i] != k.m_state[i]) return false;
        return same_term(k.m_t, e.m_t) && same_term(k.m_s, e.m_s);
    }
public:
    explicit defeq_failure_memo(size_t capacity = 8192, bool binders = false) :
        m_capacity(capacity), m_binders(binders) {}
    ~defeq_failure_memo() {
        if (compacted_region_generation() == m_generation) release();
    }
    void release() {
        for (uint32_t i : m_used) drop(m_entries[i]);
        m_used.clear();
        m_epoch++;
    }
    /* Whether `k` is remembered, with the heartbeats its failure took in `work`. */
    bool find(key const & k, uint64_t & work) {
        abandon_if_regions_freed();
        if (m_entries.empty()) return false;
        entry const & e = m_entries[slot(k)];
        if (!matches(e, k)) return false;
        work = e.m_work;
        return true;
    }
    /* The value of `k`, borrowed, or `nullptr`. */
    object * find_value(key const & k) {
        abandon_if_regions_freed();
        if (m_entries.empty()) return nullptr;
        entry const & e = m_entries[slot(k)];
        return matches(e, k) ? e.m_value : nullptr;
    }
    void store_value(key const & k, object * value) {
        store(k, false);
        lean_inc(value);
        m_entries[slot(k)].m_value = value;
    }
    void store(key const & k, bool on_repeat, uint64_t work = 0) {
        abandon_if_regions_freed();
        if (m_entries.empty()) m_entries.resize(m_capacity);
        if (on_repeat && !seen_before(k)) return;
        size_t index = slot(k);
        entry & e = m_entries[index];
        if (e.m_t) drop(e);
        else m_used.push_back(static_cast<uint32_t>(index));
        lean_inc(k.m_t);
        lean_inc(k.m_s);
        e.m_t = k.m_t;
        e.m_s = k.m_s;
        e.m_config = k.m_config;
        e.m_extra = k.m_extra;
        e.m_resets = k.m_resets;
        e.m_work = work;
        for (size_t i = 0; i < STATE; i++) {
            lean_inc(k.m_state[i]);
            e.m_state[i] = k.m_state[i];
        }
    }
};
MK_THREAD_LOCAL_GET_DEF(defeq_failure_memo, get_defeq_failure_memo);

/* Lemmas that `simp` could not apply to a term. Each of its calls starts without what the calls before it
   found, and a proof calls it on the same hypotheses again and again. */
struct rewrite_memo : public defeq_failure_memo {
    rewrite_memo() : defeq_failure_memo(131072, true) {}
};
MK_THREAD_LOCAL_GET_DEF(rewrite_memo, get_rewrite_memo);

extern "C" object * l_Lean_Expr_app___override(object * f, object * a);
extern "C" object * l_Lean_Expr_const___override(object * n, object * ls);
extern "C" object * l_Lean_Expr_lit___override(object * v);
extern "C" object * l_Lean_Expr_lam___override(object * n, object * t, object * b, uint8_t bi);
extern "C" object * l_Lean_Expr_forallE___override(object * n, object * t, object * b, uint8_t bi);
extern "C" uint8 lean_level_eq(object * l1, object * l2);

/* The terms that compiled tactic code built last, by their parts. `ring` and its relatives build the operations
   and instances of every term anew, so a proof holds one subterm in thousands of objects; each is allocated,
   hashed, compared in full and freed. A native tactic bundle calls the functions below for the constructors, and
   gets the object built before when the parts are the same. A table holds a reference to each of its terms. */
struct shared_terms {
    static constexpr size_t g_apps = 1 << 16, g_others = 1 << 12;
    std::vector<object *> m_apps, m_consts, m_lits, m_lams, m_pis;
    // The slots in use: emptying the tables after a short run takes no pass over them.
    std::vector<object **> m_used;
    uint64_t m_generation;
    shared_terms() { clear(); }
    ~shared_terms() {
        if (compacted_region_generation() == m_generation) release();
    }
    void clear() {
        m_apps.assign(g_apps, nullptr);
        for (std::vector<object *> * table : {&m_consts, &m_lits, &m_lams, &m_pis}) table->assign(g_others, nullptr);
        m_used.clear();
        m_generation = compacted_region_generation();
    }
    // Another thread unloaded a region: the terms may hold its objects, and are left alone.
    void abandon_if_regions_freed() {
        if (compacted_region_generation() != m_generation) clear();
    }
    // The slot of a term with the parts `a` and `b`, from their structural hashes, which each term caches: the same
    // in every run of the same requests. (Their addresses, which differ from run to run, made which terms were found
    // again, and so what a run allocated and was charged, differ between identical runs.)
    static size_t mix(object * a, object * b) {
        return static_cast<size_t>(lean_uint64_mix_hash(hash(TO_REF(expr, a)), hash(TO_REF(expr, b))));
    }
    object *& app_slot(object * f, object * a) { return m_apps[mix(f, a) & (g_apps - 1)]; }
    object *& const_slot(object * n) { return m_consts[name::hash(n) & (g_others - 1)]; }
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
        for (object ** slot : m_used) { lean_dec(*slot); *slot = nullptr; }
        m_used.clear();
    }
};
MK_THREAD_LOCAL_GET_DEF(shared_terms, get_shared_terms);

static shared_terms & current_shared_terms() {
    shared_terms & terms = get_shared_terms();
    terms.abandon_if_regions_freed();
    return terms;
}

// Empties the tables of this thread, if it built any term.
static void release_shared_terms() {
    if (get_shared_terms_tlocal) current_shared_terms().release();
}

static bool g_shared_terms_enabled = true;

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app(obj_arg f, obj_arg a) {
    if (!g_shared_terms_enabled) return l_Lean_Expr_app___override(f, a);
    shared_terms & terms = current_shared_terms();
    object *& slot = terms.app_slot(f, a);
    object * old = slot;
    if (old == nullptr || lean_ctor_get(old, 0) != f || lean_ctor_get(old, 1) != a)
        return terms.remember(slot, l_Lean_Expr_app___override(f, a));
    lean_dec(f);
    lean_dec(a);
    lean_inc(old);
    return old;
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app2(obj_arg f, obj_arg a, obj_arg b) {
    return lean_turbo_shared_app(lean_turbo_shared_app(f, a), b);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app3(obj_arg f, obj_arg a, obj_arg b, obj_arg c) {
    return lean_turbo_shared_app(lean_turbo_shared_app2(f, a, b), c);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app4(obj_arg f, obj_arg a, obj_arg b, obj_arg c, obj_arg d) {
    return lean_turbo_shared_app(lean_turbo_shared_app3(f, a, b, c), d);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_app_n(obj_arg f, b_obj_arg args) {
    for (size_t i = 0; i < lean_array_size(args); i++) {
        object * a = lean_array_get_core(args, i);
        lean_inc(a);
        f = lean_turbo_shared_app(f, a);
    }
    return f;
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

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_const(obj_arg n, obj_arg ls) {
    if (!g_shared_terms_enabled) return l_Lean_Expr_const___override(n, ls);
    shared_terms & terms = current_shared_terms();
    object *& slot = terms.const_slot(n);
    object * old = slot;
    if (old == nullptr || !lean_name_eq(lean_ctor_get(old, 0), n) || !same_levels(lean_ctor_get(old, 1), ls))
        return terms.remember(slot, l_Lean_Expr_const___override(n, ls));
    lean_dec(n);
    lean_dec(ls);
    lean_inc(old);
    return old;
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

extern "C" LEAN_EXPORT obj_res lean_turbo_shared_raw_nat_lit(obj_arg n) {
    object * v = lean_alloc_ctor(static_cast<unsigned>(literal_kind::Nat), 1, 0);
    lean_ctor_set(v, 0, n);
    return lean_turbo_shared_lit(v);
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

/* Off unless `LEANER_DEFEQ_FAILURE_MEMO=1` (B763): see `defeq_failure_memo`. */
static bool g_defeq_failure_memo_enabled = false;

static bool g_rewrite_memo_enabled = true;

static void release_defeq_failure_memo() {
    get_defeq_failure_memo().release();
    get_rewrite_memo().release();
}

/* Whether a constant is unfolded, as `getUnfoldableConst?` answered for an environment and a setting. An entry
   holds the name, the environment, whose address is its identity, the answer wrapped in `some`, and the heartbeats
   finding the answer took, which a question that finds it is charged. The entries of a name are four neighbours:
   one constant is asked about under several settings in turn. */
struct unfoldable_memo {
    struct entry {
        object * m_name = nullptr;
        object * m_env = nullptr;
        uint64_t m_setting = 0;
        object * m_answer = nullptr;
        uint64_t m_work = 0;
        bool is(object * n, object * env, uint64_t setting) const {
            return m_env == env && m_setting == setting && m_name != nullptr && lean_name_eq(m_name, n);
        }
    };
    static constexpr size_t g_names = 1 << 12, g_ways = 4;
    std::vector<entry> m_entries;
    std::vector<uint8_t> m_next;
    std::vector<uint32_t> m_used;
    uint64_t m_generation;
    // In a shadow run: the entry that would have answered the last question, which the next answer is compared with.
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
    // Another thread unloaded a region: the entries may hold its objects, and are left alone.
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
    // The entry to fill for `n`: an empty neighbour, or the next in turn.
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
        for (uint32_t i : m_used) drop(m_entries[i]);
        m_used.clear();
        // Which neighbour is replaced next is the check's own too.
        m_next.assign(m_next.size(), 0);
        m_expected = nullptr;
    }
};
MK_THREAD_LOCAL_GET_DEF(unfoldable_memo, get_unfoldable_memo);

static unfoldable_memo & current_unfoldable_memo() {
    unfoldable_memo & memo = get_unfoldable_memo();
    memo.abandon_if_regions_freed();
    return memo;
}

static bool g_unfoldable_memo_enabled = true;

// With `LEANER_SHADOW_UNFOLDABLE=FILE` no answer is taken from the memo: each is computed, compared with the
// one remembered, and a difference is written to the file.
static char const * g_unfoldable_shadow = nullptr;

extern "C" lean_obj_res lean_turbo_note_memo_charge(uint64_t at, uint64_t amount);

/* Charges `work` heartbeats for a step that a memo answered and `lean` takes again: what the step took when it was
   taken. As `Lean.Turbo.charge` (CoreM.lean), it is logged as a recorded charge, so that a heartbeat limit that only
   recorded charges overflow makes the checker elaborate the candidate again (`runtime/turbo.c`); a count past half a
   limit is not noted for it (`lean_turbo_note_memo_charge`): the memos are emptied after every check, so the charge is
   what this check took the first time it took the step, which that elaboration, without the shared scope that these
   memos need, takes again, as `lean` does. (`instance_walk.h` keeps its steps, and charges by what this lookup's keys
   took.) */
static void charge_remembered(uint64_t work) {
    if (work == 0) return;
    uint64_t before = get_num_heartbeats();
    add_heartbeats(work);
    lean_turbo_note_memo_charge(before, work);
}

extern "C" lean_obj_res lean_turbo_note_estimate(uint64_t at, uint64_t amount);

/* Charges `work` heartbeats for a question that was answered natively: about what Lean's function takes to answer it.
   It is logged as a recorded charge, and a count past half a limit is noted for it as for one made by
   `Lean.Turbo.charge`: the checker then elaborates the candidate again, without the shared scope and so with Lean's
   functions, and that elaboration decides. */
static void charge_estimate(uint64_t work) {
    if (work == 0) return;
    uint64_t before = get_num_heartbeats();
    add_heartbeats(work);
    lean_turbo_note_estimate(before, work);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_unfoldable_find(b_obj_arg n, b_obj_arg env, uint64_t setting) {
    if (!g_unfoldable_memo_enabled) return lean_box(0);
    unfoldable_memo & memo = current_unfoldable_memo();
    unfoldable_memo::entry * e = memo.find(n, memo_env(env), setting);
    memo.m_expected = nullptr;
    if (e == nullptr) return lean_box(0);
    if (LEAN_UNLIKELY(g_unfoldable_shadow != nullptr)) { memo.m_expected = e; return lean_box(0); }
    charge_remembered(e->m_work);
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
                                                           b_obj_arg answer, uint64_t work) {
    if (!g_unfoldable_memo_enabled) return false;
    unfoldable_memo & memo = current_unfoldable_memo();
    if (LEAN_UNLIKELY(memo.m_expected != nullptr)) { shadow_unfoldable(memo, answer); return true; }
    unfoldable_memo::entry & e = memo.victim(n);
    object * wrapped = lean_alloc_ctor(1, 1, 0);
    lean_inc(answer);
    lean_ctor_set(wrapped, 0, answer);
    object * key = memo_env(env);
    lean_inc(n);
    lean_inc(key);
    if (e.m_name != nullptr) { lean_dec(e.m_name); lean_dec(e.m_env); lean_dec(e.m_answer); }
    e.m_name = n; e.m_env = key; e.m_setting = setting; e.m_answer = wrapped; e.m_work = work;
    return true;
}

// Empties the memo of this thread, if it has one.
static void release_unfoldable_memo() {
    if (get_unfoldable_memo_tlocal) current_unfoldable_memo().release();
}

namespace shared_keys { static void release_all(); }
namespace instance_walk { static void release_run(); }
namespace constant_facts { static void release_all(); }
namespace weak_head { static void release_all(); static void release_run(); }
static void forget_run_costs();

// The tables hold objects of the run that built them, and of regions that may be unloaded.
static void release_run_tables() {
    shared_keys::release_all();
    instance_walk::release_run();
    weak_head::release_all();
    constant_facts::release_all();
    forget_run_costs();
    release_defeq_failure_memo();
    release_shared_terms();
    release_unfoldable_memo();
    release_env_aliases();
}

static defeq_failure_memo::key rewrite_memo_key(b_obj_arg e, b_obj_arg proof, uint64_t config, uint64_t extra,
                                                b_obj_arg insts, b_obj_arg env, b_obj_arg opts) {
    return {e, proof, config, extra, {lean_box(0), lean_box(0), insts, memo_env(env), opts}, meta_cache_resets()};
}

extern "C" LEAN_EXPORT obj_res lean_turbo_rewrite_memo_find(
        b_obj_arg e, b_obj_arg proof, uint64_t config, uint64_t extra, b_obj_arg insts, b_obj_arg env,
        b_obj_arg opts) {
    if (!g_rewrite_memo_enabled) return lean_box(0);
    object * value = get_rewrite_memo().find_value(rewrite_memo_key(e, proof, config, extra, insts, env, opts));
    if (!value) return lean_box(0);
    lean_inc(value);
    object * some = lean_alloc_ctor(1, 1, 0);
    lean_ctor_set(some, 0, value);
    return some;
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_rewrite_memo_store(
        b_obj_arg e, b_obj_arg proof, uint64_t config, uint64_t extra, b_obj_arg insts, b_obj_arg env,
        b_obj_arg opts, b_obj_arg value) {
    if (!g_rewrite_memo_enabled) return false;
    get_rewrite_memo().store_value(rewrite_memo_key(e, proof, config, extra, insts, env, opts), value);
    return true;
}

/* What Meta's caches were written under, as the memos beside them ask (`Lean.Meta.cachesCleanIn`, B728-B730, B732,
   B733). A memo is remembered, and answers, only while everything in the caches was written under the settings in
   place. This is kept beside Lean's state, which is not changed for it: an entry in the caches themselves made a
   checked run's later writes copy less than a plain run's, and count fewer heartbeats (B733). For each of the six maps
   of `Lean.Meta.Cache` (a `Lean.PersistentHashMap`, which is its root node), the thread keeps the map it saw last, the
   map's array of entries, and what the map was written under since it was empty: nothing (`meta_map_empty`), different
   settings (`meta_map_stale`), or the settings numbered `n` (`n + 1`). A write is seen right before
   (`lean_turbo_meta_cache_writing`) and right after (`lean_turbo_meta_cache_written`) it is made: the map after it is
   the one seen before it, changed in place, or one that the write made from it. The maps that the thread moves away
   from are kept in a table, so that caches put back (`savingCache`, `withFreshCache`, a restored state) are known
   again. The table holds addresses only, and no reference: a map is taken for one kept before only with the same
   address, the same array and the same entries in it (`meta_map_entries`, read while the map is in use), which a map
   made at the addresses of a freed one does not have. A map that is neither the thread's nor kept, and is not empty,
   counts as written under different settings. Nothing here allocates Lean objects. */
static size_t const meta_map_empty = 0;
static size_t const meta_map_stale = 1;
static unsigned const meta_cache_maps = 6;
static size_t const meta_map_sets = 2048;
static unsigned const meta_map_ways = 4;

/* Whether writes are seen: from the first write or question of a run that keeps memos on, in every thread. */
static std::atomic<bool> g_meta_cache_watched(false);

struct meta_map_seen {
    void * m_map = nullptr;
    void * m_body = nullptr;
    uint64_t m_entries = 0;
    size_t m_tag = meta_map_empty;
};

/* The settings numbered for an environment and options, which are held, so that their addresses name them. */
struct meta_settings_seen {
    lean_object * m_env = nullptr;
    lean_object * m_opts = nullptr;
    size_t m_settings = 0;
};
static unsigned const meta_settings_kept = 4;

struct meta_cache_state {
    meta_settings_seen m_settings[meta_settings_kept];
    unsigned m_settings_next = 0;
    uint64_t m_generation = compacted_region_generation();
    meta_map_seen m_maps[meta_cache_maps];
    std::vector<meta_map_seen> m_kept;
    unsigned m_victim = 0;
    // How many times the thread saw one of the maps that outlive a unification (`inferType`, `funInfo`,
    // `synthInstance`, `whnf`: the first `meta_cache_kept_maps`) that held entries replaced by another than its last
    // write left: Meta's caches were emptied (`MetaM`'s `modifyEnv`, `withFreshCache`, a new `MetaM` run), or put back
    // as they were before (`withoutModifyingMCtx`). The failure and rewrite memos answer only under the count they were
    // stored under (B752), and the stuck memo, which Lean keeps, where the problem reads variables
    // (`Lean.Meta.cacheResets`, B835).
    uint64_t m_resets = 0;
    uint64_t m_moves = 0;       // see `meta_cache_moves`
    // Forgets the settings kept: released, unless a region has been freed since (by another thread), which what they
    // hold may reach into (B844).
    void forget_settings() {
        bool drops = m_generation == compacted_region_generation();
        m_generation = compacted_region_generation();
        for (meta_settings_seen & e : m_settings) {
            if (drops && e.m_env) lean_dec(e.m_env);
            if (drops && e.m_opts) lean_dec(e.m_opts);
            e = meta_settings_seen();
        }
    }
    void sync() { if (LEAN_UNLIKELY(m_generation != compacted_region_generation())) forget_settings(); }
};
MK_THREAD_LOCAL_GET_DEF(meta_cache_state, get_meta_cache_state);
static unsigned const meta_cache_kept_maps = 4;
static unsigned const meta_cache_type_map = 0;     // `inferType`'s

static uint64_t meta_cache_resets() { return get_meta_cache_state().m_resets; }
extern "C" LEAN_EXPORT uint64_t lean_turbo_meta_cache_resets() { return meta_cache_resets(); }

/* Whether a node of a `Lean.PersistentHashMap` holds no entry, as `Node.isEmpty` says. An `entries` node (tag 0) holds
   an array of entries, of which `null` (tag 2) is a scalar and `ref` (tag 1) holds a node; a `collision` node is never
   empty. */
static bool meta_map_node_empty(b_obj_arg node) {
    if (lean_obj_tag(node) != 0) return false;
    b_obj_arg es = lean_ctor_get(node, 0);
    size_t n = lean_array_size(es);
    for (size_t i = 0; i < n; i++) {
        b_obj_arg e = lean_array_get_core(es, i);
        if (lean_is_scalar(e)) continue;
        if (lean_obj_tag(e) == 1 && meta_map_node_empty(lean_ctor_get(e, 0))) continue;
        return false;
    }
    return true;
}

/* The entries of a map's root node, by address: the same for a map and itself while its root does not change. Read only
from a map in use, which is alive. */
static uint64_t meta_map_entries(b_obj_arg map) {
    uint64_t h = 0;
    if (lean_obj_tag(map) != 0) return reinterpret_cast<uintptr_t>(lean_ctor_get(map, 0));
    b_obj_arg es = lean_ctor_get(map, 0);
    size_t n = lean_array_size(es);
    for (size_t i = 0; i < n; i++)
        h = ((h << 7) | (h >> 57)) ^ static_cast<uint64_t>(reinterpret_cast<uintptr_t>(lean_array_get_core(es, i)));
    return h;
}

static meta_map_seen * meta_map_set(meta_cache_state & s, void * map) {
    if (s.m_kept.empty()) s.m_kept.resize(meta_map_sets * meta_map_ways);
    uint64_t h = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(map)) * 0x9E3779B97F4A7C15ull;
    return &s.m_kept[(static_cast<size_t>(h >> 40) & (meta_map_sets - 1)) * meta_map_ways];
}

/* Keeps what the thread's map `m`, which it moves away from, was written under, for when caches that hold it are put
   back. An empty map needs nothing. */
static void meta_map_keep(meta_cache_state & s, meta_map_seen const & m) {
    if (!m.m_map || m.m_tag == meta_map_empty) return;
    meta_map_seen * set = meta_map_set(s, m.m_map);
    for (unsigned w = 0; w < meta_map_ways; w++)
        if (set[w].m_map == m.m_map) { set[w] = m; return; }
    for (unsigned w = 0; w < meta_map_ways; w++)
        if (!set[w].m_map) { set[w] = m; return; }
    set[s.m_victim++ % meta_map_ways] = m;
}

/* Makes the thread's map `i` the map `map` of the caches in use, with what it was written under. */
static void meta_map_see(meta_cache_state & s, unsigned i, b_obj_arg map) {
    meta_map_seen & m = s.m_maps[i];
    void * body = lean_ctor_get(map, 0);
    if (m.m_map == map && m.m_body == body) return;
    if (i == meta_cache_type_map) s.m_moves++;
    meta_map_keep(s, m);
    size_t tag = meta_map_node_empty(map) ? meta_map_empty : meta_map_stale;
    if (i < meta_cache_kept_maps && m.m_map && m.m_tag != meta_map_empty) s.m_resets++;
    uint64_t entries = meta_map_entries(map);
    if (tag != meta_map_empty) {
        meta_map_seen const * set = meta_map_set(s, map);
        for (unsigned w = 0; w < meta_map_ways; w++)
            if (set[w].m_map == map && set[w].m_body == body) {
                if (set[w].m_entries == entries) tag = set[w].m_tag;
                break;
            }
    }
    m.m_map = map;
    m.m_body = body;
    m.m_entries = entries;
    m.m_tag = tag;
}

/* How many times the thread saw the map of `inferType` in Meta's caches, of which `cache` is in use, otherwise than its
   last write left it: emptied, put back or another run's. What a run has found the types of is then not kept. An empty
   map counts each time, as one that is emptied again does not show it. */
static uint64_t meta_cache_moves(b_obj_arg cache) {
    if (!g_meta_cache_watched.load(std::memory_order_relaxed)) g_meta_cache_watched.store(true);
    meta_cache_state & s = get_meta_cache_state();
    meta_map_see(s, meta_cache_type_map, lean_ctor_get(cache, meta_cache_type_map));
    if (LEAN_UNLIKELY(s.m_maps[meta_cache_type_map].m_tag == meta_map_empty)) s.m_moves++;
    return s.m_moves;
}

/* Meta's caches are put back as they were (`savingCache`): what was kept there meanwhile is gone, also where that shows
   in none of the maps, as a native answer writes nothing to them. */
extern "C" LEAN_EXPORT obj_res lean_turbo_meta_cache_put_back() {
    get_meta_cache_state().m_moves++;
    return lean_box(0);
}

/* Whether writes to Meta's caches are seen (`g_meta_cache_watched`). */
extern "C" LEAN_EXPORT uint8_t lean_turbo_meta_cache_watched() {
    return g_meta_cache_watched.load(std::memory_order_relaxed);
}

/* Right before a write to the map `i` of Meta's caches `cache`. */
extern "C" LEAN_EXPORT obj_res lean_turbo_meta_cache_writing(b_obj_arg cache, uint8_t i) {
    if (!g_meta_cache_watched.load(std::memory_order_relaxed)) g_meta_cache_watched.store(true);
    meta_map_see(get_meta_cache_state(), i, lean_ctor_get(cache, i));
    return lean_box(0);
}

/* Right after a write to the map `i` of Meta's caches `cache`, made under the settings numbered `settings`. */
extern "C" LEAN_EXPORT obj_res lean_turbo_meta_cache_written(b_obj_arg cache, uint8_t i, size_t settings) {
    meta_cache_state & s = get_meta_cache_state();
    b_obj_arg map = lean_ctor_get(cache, i);
    meta_map_seen & m = s.m_maps[i];
    void * body = lean_ctor_get(map, 0);
    if (m.m_map != map || m.m_body != body) {
        meta_map_keep(s, m);
        m.m_map = map;
        m.m_body = body;
    }
    m.m_entries = meta_map_entries(map);
    size_t tag = settings + 1;
    if (m.m_tag != meta_map_empty && m.m_tag != tag) tag = meta_map_stale;
    m.m_tag = tag;
    return lean_box(0);
}

/* Whether everything in Meta's caches `cache` was written under the settings numbered `settings`. */
extern "C" LEAN_EXPORT uint8_t lean_turbo_meta_cache_clean(b_obj_arg cache, size_t settings) {
    if (!g_meta_cache_watched.load(std::memory_order_relaxed)) g_meta_cache_watched.store(true);
    meta_cache_state & s = get_meta_cache_state();
    bool clean = true;
    for (unsigned i = 0; i < meta_cache_maps; i++) {
        meta_map_see(s, i, lean_ctor_get(cache, i));
        size_t tag = s.m_maps[i].m_tag;
        if (tag != meta_map_empty && tag != settings + 1) clean = false;
    }
    return clean;
}

/* The number of the settings in place that the thread keeps with `env` and `opts`, and 0 where it keeps none. Runs
   alternate between a few of them, such as a command's and those of the realizations it asks for. */
extern "C" LEAN_EXPORT size_t lean_turbo_meta_cache_settings(b_obj_arg env, b_obj_arg opts) {
    meta_cache_state & s = get_meta_cache_state();
    s.sync();
    for (unsigned k = 0; k < meta_settings_kept; k++)
        if (s.m_settings[k].m_env == env && s.m_settings[k].m_opts == opts) return s.m_settings[k].m_settings;
    return 0;
}

/* Keeps `settings` as the number of the settings in place with `env` and `opts`, in place of the oldest kept. */
extern "C" LEAN_EXPORT obj_res lean_turbo_meta_cache_settings_saw(b_obj_arg env, b_obj_arg opts, size_t settings) {
    meta_cache_state & s = get_meta_cache_state();
    s.sync();
    meta_settings_seen & e = s.m_settings[s.m_settings_next++ % meta_settings_kept];
    lean_inc(env);
    lean_inc(opts);
    if (e.m_env) lean_dec(e.m_env);
    if (e.m_opts) lean_dec(e.m_opts);
    e.m_env = env;
    e.m_opts = opts;
    e.m_settings = settings;
    return lean_box(0);
}

/* What Lean's side remembers between runs can hold an environment, and so what it imported. Where a program frees the
   files it imported (`Environment.freeRegions`, `withImportModules`), nobody but the memos knows of that, and dropping
   it later read freed memory, in whatever the process did next (B844). So each module with such memos registers what
   empties them, with `Lean.Turbo.beforeRegionsFreed`, and this runs, with nothing counted, before a region is freed.
   The tables of threads here ask for themselves whether one has been freed since (`compacted_region_generation`). */
static std::vector<object *> & region_memos() {
    static std::vector<object *> * memos = new std::vector<object *>();
    return *memos;
}

/* `forget : BaseIO Unit`; called as modules are initialized, by one thread. */
extern "C" LEAN_EXPORT obj_res lean_turbo_before_regions_freed(obj_arg forget) {
    lean_mark_persistent(forget);
    region_memos().push_back(forget);
    return lean_box(0);
}

void drop_region_memos() {
    uint64_t start = get_num_heartbeats();
    if (get_meta_cache_state_tlocal) get_meta_cache_state().forget_settings();
    for (object * forget : region_memos()) lean_dec(lean_apply_1(forget, lean_box(0)));
    add_heartbeats(start - get_num_heartbeats());
}

/* B788: `Environment.containsOnBranch`, `Environment.getModuleIdxFor?` and `TagAttribute.hasTag` keep stock's
   definitions, which the kernel and the elaborator see, and their calls run Leaner's code (S212) through stock's C
   names (`@[extern]`). Stock's compiled code takes some of their arguments borrowed, while an `@[export]` takes every
   argument owned, so these forward to Leaner's private definitions, whose compiled code takes them as stock's does
   (tests/elab/importedLookupDefs.lean checks both signatures). */
extern "C" uint8_t l___private_Lean_Environment_0__Lean_Environment_containsOnBranchImported(b_obj_arg env, b_obj_arg n);
extern "C" LEAN_EXPORT uint8_t l_Lean_Environment_containsOnBranch(b_obj_arg env, b_obj_arg n) {
    return l___private_Lean_Environment_0__Lean_Environment_containsOnBranchImported(env, n);
}

extern "C" obj_res l___private_Lean_Environment_0__Lean_Environment_getModuleIdxForImported_x3f(b_obj_arg env,
                                                                                               b_obj_arg n);
extern "C" LEAN_EXPORT obj_res l_Lean_Environment_getModuleIdxFor_x3f(b_obj_arg env, b_obj_arg n) {
    return l___private_Lean_Environment_0__Lean_Environment_getModuleIdxForImported_x3f(env, n);
}

extern "C" uint8_t l___private_Lean_Attributes_0__Lean_TagAttribute_hasTagImported(b_obj_arg attr, obj_arg env,
                                                                                  obj_arg decl);
extern "C" LEAN_EXPORT uint8_t l_Lean_TagAttribute_hasTag(b_obj_arg attr, obj_arg env, obj_arg decl) {
    return l___private_Lean_Attributes_0__Lean_TagAttribute_hasTagImported(attr, env, decl);
}

/* S212: lookups of imported names (Lean/Environment.lean: `importedConstGet?`, `importedModIdxGet?`). An imported
   environment is marked persistent (`importModules`, `leakEnv`): its maps have reference count 0, are never updated
   in place, and are freed only with their compacted region. For such a map and a persistent name, `m[n]?` is fixed;
   a per-thread direct-mapped table keeps the answer (the value, or none), so that a repeat does not probe the map
   (buckets, list nodes and stored keys: cache misses in a map of Mathlib's constants). A hit allocates the `some`
   cell the probe allocates, so heartbeats are the same; the values are persistent or scalars, so no count is raised.
   With `LEANER_IMPORTED_LOOKUP_STATS=FILE` each process appends its counts to FILE at exit. */
namespace {
struct imported_lookup_memo {
    static constexpr unsigned BITS = 13;
    static constexpr size_t SIZE = size_t(1) << BITS;
    struct entry { object * m_map; object * m_name; object * m_value; };
    entry    m_entries[SIZE];
    uint64_t m_generation;
    imported_lookup_memo() { clear(); }
    void clear() {
        std::memset(m_entries, 0, sizeof(m_entries));
        m_generation = compacted_region_generation();
    }
};
}
MK_THREAD_LOCAL_GET_DEF(imported_lookup_memo, get_imported_lookup_memo);

static bool g_imported_lookup_memo_enabled = true;
static char const * g_imported_lookup_stats = nullptr;
// hits, misses kept, lookups not eligible (a map or name not persistent), misses not kept
static uint64_t g_imported_lookup_counts[4];

static void print_imported_lookup_stats() {
    if (FILE * f = std::fopen(g_imported_lookup_stats, "a")) {
        std::fprintf(f, "pid %d imported-lookup hits %llu misses %llu ineligible %llu unkept %llu\n", (int)leaner_getpid(),
                     (unsigned long long)g_imported_lookup_counts[0], (unsigned long long)g_imported_lookup_counts[1],
                     (unsigned long long)g_imported_lookup_counts[2], (unsigned long long)g_imported_lookup_counts[3]);
        std::fclose(f);
    }
}

static void imported_lookup_count(unsigned i) {
    g_imported_lookup_counts[i]++;
    uint64_t total = g_imported_lookup_counts[0] + g_imported_lookup_counts[1] + g_imported_lookup_counts[2] +
                     g_imported_lookup_counts[3];
    if ((total & ((uint64_t(1) << 20) - 1)) == 0) print_imported_lookup_stats();
}

static inline size_t imported_lookup_slot(object * m, object * n) {
    uint64_t h = (reinterpret_cast<uint64_t>(n) ^ (reinterpret_cast<uint64_t>(m) << 7)) * 0x9E3779B97F4A7C15ull;
    return static_cast<size_t>(h >> (64 - imported_lookup_memo::BITS));
}

/* S212b: an entry whose search answered only whether the name is there (a `contains`) holds `imported_found()` when it
   is: a lookup that needs the value takes such an entry as a miss and replaces it. */
static char g_imported_found_tag;
static inline object * imported_found() { return reinterpret_cast<object *>(&g_imported_found_tag); }

static inline bool imported_lookup_eligible(b_obj_arg m, b_obj_arg n) {
    return g_imported_lookup_memo_enabled && lean_is_persistent(m) && !lean_is_scalar(n) && lean_is_persistent(n);
}

static inline imported_lookup_memo::entry & imported_lookup_entry(object * m, object * n) {
    imported_lookup_memo & memo = get_imported_lookup_memo();
    if (LEAN_UNLIKELY(memo.m_generation != compacted_region_generation())) memo.clear();
    return memo.m_entries[imported_lookup_slot(m, n)];
}

/* `contains`-like lookups: `core` (a closed closure taking the map or array and the name) answers a miss. */
static inline uint8 imported_contains(b_obj_arg m, b_obj_arg n, b_obj_arg core) {
    if (!imported_lookup_eligible(m, n)) {
        if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(2);
        lean_inc(core); lean_inc(m); lean_inc(n);
        return lean_unbox(lean_apply_2(core, m, n));
    }
    imported_lookup_memo::entry & e = imported_lookup_entry(m, n);
    if (e.m_map == m && e.m_name == n) {
        if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(0);
        return e.m_value != nullptr;
    }
    lean_inc(core);  // m and n are persistent
    uint8 r = lean_unbox(lean_apply_2(core, m, n));
    e.m_map = m; e.m_name = n; e.m_value = r ? imported_found() : nullptr;
    if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(1);
    return r;
}

/* `binSearch` on entries `(name, value)` sorted by name, for the key `k` (its name is the key): a hit allocates the
   `some` cell that `binSearch` allocates for a found entry. */
static inline obj_res imported_entries_find(b_obj_arg as, b_obj_arg k, b_obj_arg core) {
    object * n = lean_ctor_get(k, 0);
    if (!imported_lookup_eligible(as, n)) {
        if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(2);
        lean_inc(core); lean_inc(as); lean_inc(k);
        return lean_apply_2(core, as, k);
    }
    imported_lookup_memo::entry & e = imported_lookup_entry(as, n);
    if (e.m_map == as && e.m_name == n && e.m_value != imported_found()) {
        if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(0);
        if (e.m_value == nullptr) return lean_box(0);
        object * r = lean_alloc_ctor(1, 1, 0);
        lean_ctor_set(r, 0, e.m_value);
        return r;
    }
    lean_inc(core); lean_inc(k);  // `as` is persistent
    object * r = lean_apply_2(core, as, k);
    object * v = lean_is_scalar(r) ? nullptr : lean_ctor_get(r, 0);
    if (v == nullptr || lean_is_persistent(v)) {
        e.m_map = as; e.m_name = n; e.m_value = v;
        if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(1);
    } else if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) {
        imported_lookup_count(3);
    }
    return r;
}

template<obj_res (*Core)(obj_arg, obj_arg)>
static inline obj_res imported_lookup(b_obj_arg m, b_obj_arg n) {
    if (!g_imported_lookup_memo_enabled || !lean_is_persistent(m) || lean_is_scalar(n) || !lean_is_persistent(n)) {
        if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(2);
        lean_inc(m); lean_inc(n);  // the exported core takes its arguments
        return Core(m, n);
    }
    imported_lookup_memo & memo = get_imported_lookup_memo();
    if (LEAN_UNLIKELY(memo.m_generation != compacted_region_generation())) memo.clear();
    imported_lookup_memo::entry & e = memo.m_entries[imported_lookup_slot(m, n)];
    if (e.m_map == m && e.m_name == n && e.m_value != imported_found()) {
        if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(0);
        if (e.m_value == nullptr) return lean_box(0);
        object * r = lean_alloc_ctor(1, 1, 0);
        lean_ctor_set(r, 0, e.m_value);
        return r;
    }
    lean_inc(m); lean_inc(n);  // no-ops: both are persistent
    object * r = Core(m, n);
    object * v = lean_is_scalar(r) ? nullptr : lean_ctor_get(r, 0);
    if (v == nullptr || lean_is_scalar(v) || lean_is_persistent(v)) {
        e.m_map = m; e.m_name = n; e.m_value = v;
        if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) imported_lookup_count(1);
    } else if (LEAN_UNLIKELY(g_imported_lookup_stats != nullptr)) {
        imported_lookup_count(3);
    }
    return r;
}

extern "C" obj_res lean_turbo_imported_const_get_core(obj_arg m, obj_arg n);
extern "C" obj_res lean_turbo_imported_mod_idx_get_core(obj_arg m, obj_arg n);

extern "C" LEAN_EXPORT obj_res lean_turbo_imported_const_get(b_obj_arg m, b_obj_arg n) {
    return imported_lookup<lean_turbo_imported_const_get_core>(m, n);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_imported_mod_idx_get(b_obj_arg m, b_obj_arg n) {
    return imported_lookup<lean_turbo_imported_mod_idx_get_core>(m, n);
}

extern "C" LEAN_EXPORT uint8 lean_turbo_imported_const_contains(b_obj_arg m, b_obj_arg n, b_obj_arg core) {
    return imported_contains(m, n, core);
}

extern "C" LEAN_EXPORT uint8 lean_turbo_imported_names_contain(b_obj_arg as, b_obj_arg n, b_obj_arg core) {
    return imported_contains(as, n, core);
}

extern "C" LEAN_EXPORT obj_res lean_turbo_imported_entries_find(b_obj_arg as, b_obj_arg k, b_obj_arg core) {
    return imported_entries_find(as, k, core);
}

}
#include "library/shared_keys.h"
#include "library/instance_walk.h"
#include "library/constant_facts.h"
#include "library/weak_head.h"
#include "library/infer_type.h"
namespace lean {
void initialize_defeq_failure_memo() {
    shared_keys::initialize();
    constant_facts::initialize();
    weak_head::initialize();
    char const * failure_memo = std::getenv("LEANER_DEFEQ_FAILURE_MEMO");
    g_defeq_failure_memo_enabled = failure_memo && std::strcmp(failure_memo, "1") == 0;
    g_rewrite_memo_enabled = !std::getenv("LEANER_DISABLE_REWRITE_MEMO");
    g_shared_terms_enabled = !std::getenv("LEANER_DISABLE_SHARED_TERMS");
    g_unfoldable_memo_enabled = !std::getenv("LEANER_DISABLE_UNFOLDABLE_MEMO");
    g_unfoldable_shadow = std::getenv("LEANER_SHADOW_UNFOLDABLE");
    g_imported_lookup_memo_enabled = !std::getenv("LEANER_DISABLE_IMPORTED_LOOKUP_MEMO");
    g_imported_lookup_stats = std::getenv("LEANER_IMPORTED_LOOKUP_STATS");
    if (g_imported_lookup_stats) std::atexit(print_imported_lookup_stats);
    register_region_free_hook(release_run_tables);
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_failures_release() {
    if (get_defeq_admission_history_tlocal) get_defeq_admission_history_tlocal->release();
    release_defeq_failure_memo();
    release_shared_terms();
    release_unfoldable_memo();
    release_env_aliases();
    shared_keys::release_run();
    end_run_costs();
    weak_head::release_run();
    return true;
}

/* A command begins, with caches that hold nothing, and numbers its variables as the one before did: what is known of
   those does not concern it. What it reads of its own is known if it is `watched`. */
extern "C" LEAN_EXPORT obj_res lean_turbo_start_command(uint8_t watched) {
    shared_keys::start_command(watched);
    return lean_box(0);
}

/* Whether the failure memo is on (`LEANER_DEFEQ_FAILURE_MEMO=1`): off, the unifier builds no key for it (S165). */
extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_failure_memo_on() {
    return g_defeq_failure_memo_enabled;
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_failure_find(
        b_obj_arg t, b_obj_arg s, uint64_t config, uint64_t extra,
        b_obj_arg mctx, b_obj_arg lctx, b_obj_arg insts, b_obj_arg env, b_obj_arg opts) {
    if (!g_defeq_failure_memo_enabled) return false;
    uint64_t work = 0;
    if (!get_defeq_failure_memo().find({t, s, config, extra, {mctx, lctx, insts, memo_env(env), opts},
                                        meta_cache_resets()}, work))
        return false;
    charge_remembered(work);
    return true;
}

extern "C" LEAN_EXPORT uint8_t lean_turbo_defeq_failure_store(
        b_obj_arg t, b_obj_arg s, uint64_t config, uint64_t extra,
        b_obj_arg mctx, b_obj_arg lctx, b_obj_arg insts, b_obj_arg env, b_obj_arg opts, uint8_t on_repeat,
        uint64_t work) {
    if (g_defeq_failure_memo_enabled)
        get_defeq_failure_memo().store({t, s, config, extra, {mctx, lctx, insts, memo_env(env), opts},
                                        meta_cache_resets()}, on_repeat, work);
    return true;
}

/* Names remain owned by the borrowed expression or the growing result array. Seed entries,
   including duplicates, retain their order; only newly encountered free variables are appended. */
extern "C" LEAN_EXPORT obj_res lean_turbo_expr_scope_fvars(b_obj_arg e_, obj_arg acc) {
    expr const & e = TO_REF(expr, e_);
    if (!has_fvar(e)) return acc;
    used_name_set seen;
    for (size_t i = 0; i < lean_array_size(acc); i++)
        seen.insert(lean_array_get_core(acc, i));
    for_each_pruned(e, [&](expr const & s) {
        if (is_fvar(s) && seen.insert(fvar_name(s).raw()))
            acc = lean_array_push(acc, fvar_name(s).to_obj_arg());
        return true;
    }, [](expr const & s) { return !has_fvar(s); });
    return acc;
}
}
