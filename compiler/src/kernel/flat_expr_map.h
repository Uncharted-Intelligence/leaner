/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <cstdlib>
#include <cstring>
#include <utility>
#include <lean/config.h>
#ifdef LEAN_MIMALLOC
#include <lean/mimalloc.h>
#endif
#include "runtime/hash.h"
#include "kernel/expr.h"

namespace lean {

inline void * flat_map_calloc(size_t count, size_t elem_size) {
#ifdef LEAN_MIMALLOC
    return mi_calloc(count, elem_size);
#else
    return std::calloc(count, elem_size);
#endif
}

inline void flat_map_free(void * ptr) {
#ifdef LEAN_MIMALLOC
    mi_free(ptr);
#else
    std::free(ptr);
#endif
}

/**
\brief Open-addressing map from expressions (structural equality) to expressions.

Each entry caches the key's hash, so probing only touches the key objects whose hash matches.
Entries own references to both key and value. When `InlineCap > 0`, small tables stay inline
to avoid heap allocations for small declarations; larger tables spill to mimalloc/heap at half load.
*/
template<unsigned InlineCap = 16>
class flat_expr_map_base {
    static_assert(InlineCap == 0 || (InlineCap & (InlineCap - 1)) == 0, "InlineCap must be 0 or power of 2");
    struct entry { lean_object * m_key; lean_object * m_val; unsigned m_hash; };
    entry    m_inline[InlineCap > 0 ? InlineCap : 1];
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static unsigned mix(unsigned h) { return static_cast<unsigned>(hash(static_cast<uint64>(h), 11)); }
    bool is_inline() const { return InlineCap > 0 && m_table == m_inline; }

    void init_inline() {
        std::memset(m_inline, 0, sizeof(entry) * InlineCap);
        m_table    = m_inline;
        m_capacity = InlineCap;
    }

    void grow(unsigned capacity) {
        entry * old_table = m_table;
        unsigned old_capacity = m_capacity;
        bool was_inline = is_inline();
        m_capacity = capacity;
        m_table = static_cast<entry *>(flat_map_calloc(m_capacity, sizeof(entry)));
        unsigned mask = m_capacity - 1;
        for (unsigned i = 0; i < old_capacity; i++) {
            if (old_table[i].m_key == nullptr) continue;
            unsigned j = mix(old_table[i].m_hash) & mask;
            while (m_table[j].m_key != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != nullptr && !was_inline)
            flat_map_free(old_table);
    }
public:
    flat_expr_map_base() {}
    flat_expr_map_base(flat_expr_map_base const &) = delete;
    flat_expr_map_base & operator=(flat_expr_map_base const &) = delete;
    ~flat_expr_map_base() {
        if (m_table != nullptr) {
            for (unsigned i = 0; i < m_capacity; i++) {
                if (m_table[i].m_key != nullptr) {
                    lean_dec(m_table[i].m_key);
                    lean_dec(m_table[i].m_val);
                }
            }
            if (!is_inline())
                flat_map_free(m_table);
        }
    }
    size_t size() const { return m_size; }
    bool empty() const { return m_size == 0; }
    void clear() {
        if (m_table == nullptr) return;
        if (m_size > 0) {
            for (unsigned i = 0; i < m_capacity; i++) {
                if (m_table[i].m_key != nullptr) {
                    lean_dec(m_table[i].m_key);
                    lean_dec(m_table[i].m_val);
                }
            }
            std::memset(m_table, 0, sizeof(entry) * m_capacity);
            m_size = 0;
        }
    }
    /** Release the entries of slots `[from, from + count)`, and return the slot to go on from; once the last slot is
        released, empty the map and return 0. A type checker frees its caches so, a piece at a time, when a stop
        could come while it frees them (B403). Until it is empty again, the map is only to be destroyed. */
    unsigned release(unsigned from, unsigned count) {
        if (m_table == nullptr) return 0;
        unsigned end = count < m_capacity - from ? from + count : m_capacity;
        for (unsigned i = from; i < end; i++) {
            if (m_table[i].m_key != nullptr) {
                lean_dec(m_table[i].m_key);
                lean_dec(m_table[i].m_val);
                m_table[i].m_key = nullptr;
            }
        }
        if (end < m_capacity) return end;
        if (!is_inline())
            flat_map_free(m_table);
        m_table = nullptr;
        m_capacity = m_size = 0;
        return 0;
    }
    /** Return the value (borrowed) stored for a key structurally equal to `e`, or `nullptr`. */
    lean_object * find(expr const & e) const {
        if (m_size == 0) return nullptr;
        unsigned h = hash(e);
        unsigned mask = m_capacity - 1;
        unsigned i = mix(h) & mask;
        while (true) {
            entry const & c = m_table[i];
            if (c.m_key == nullptr) return nullptr;
            if (c.m_hash == h && (c.m_key == e.raw() || is_equal(TO_REF(expr, c.m_key), e)))
                return c.m_val;
            i = (i + 1) & mask;
        }
    }
    /** Insert `e ↦ v` unless a structurally equal key is present. */
    void insert(expr const & e, expr const & v) {
        if (m_table == nullptr) {
            if constexpr (InlineCap > 0) init_inline();
            else grow(1024);
        }
        unsigned h = hash(e);
        unsigned mask = m_capacity - 1;
        unsigned i = mix(h) & mask;
        while (true) {
            entry & c = m_table[i];
            if (c.m_key == nullptr) break;
            if (c.m_hash == h && (c.m_key == e.raw() || is_equal(TO_REF(expr, c.m_key), e)))
                return;
            i = (i + 1) & mask;
        }
        lean_inc(e.raw());
        lean_inc(v.raw());
        m_table[i] = entry{e.raw(), v.raw(), h};
        m_size++;
        if (m_size * 2 > m_capacity) {
            unsigned next_cap = m_capacity < 32 ? 64 : m_capacity * 2;
            grow(next_cap);
        }
    }
};

using flat_expr_map       = flat_expr_map_base<16>;
using flat_expr_map_large = flat_expr_map_base<0>;

/** Open-addressing set of expression pairs under structural equality. Entries own references. */
class flat_expr_pair_set {
    struct entry { lean_object * m_a; lean_object * m_b; unsigned m_hash; };
    static constexpr unsigned INLINE_CAPACITY = 16;
    entry    m_inline[INLINE_CAPACITY];
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static unsigned hash_ordered(unsigned ha, unsigned hb) {
        return static_cast<unsigned>(hash(static_cast<uint64>(ha), static_cast<uint64>(hb)));
    }
    static unsigned slot(unsigned h, unsigned mask) {
        return (h ^ (h >> 16)) & mask;
    }
    static bool matches(entry const & c, expr const & a, expr const & b) {
        return (c.m_a == a.raw() || is_equal(TO_REF(expr, c.m_a), a)) &&
               (c.m_b == b.raw() || is_equal(TO_REF(expr, c.m_b), b));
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
            if (old_table[i].m_a == nullptr) continue;
            unsigned j = slot(old_table[i].m_hash, mask);
            while (m_table[j].m_a != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != nullptr && !was_inline)
            flat_map_free(old_table);
    }
public:
    flat_expr_pair_set() {}
    flat_expr_pair_set(flat_expr_pair_set const &) = delete;
    flat_expr_pair_set & operator=(flat_expr_pair_set const &) = delete;
    ~flat_expr_pair_set() {
        if (m_table != nullptr) {
            for (unsigned i = 0; i < m_capacity; i++) {
                if (m_table[i].m_a != nullptr) {
                    lean_dec(m_table[i].m_a);
                    lean_dec(m_table[i].m_b);
                }
            }
            if (m_table != m_inline)
                flat_map_free(m_table);
        }
    }
    /** As `flat_expr_map::release`. */
    unsigned release(unsigned from, unsigned count) {
        if (m_table == nullptr) return 0;
        unsigned end = count < m_capacity - from ? from + count : m_capacity;
        for (unsigned i = from; i < end; i++) {
            if (m_table[i].m_a != nullptr) {
                lean_dec(m_table[i].m_a);
                lean_dec(m_table[i].m_b);
                m_table[i].m_a = nullptr;
            }
        }
        if (end < m_capacity) return end;
        if (m_table != m_inline)
            flat_map_free(m_table);
        m_table = nullptr;
        m_capacity = m_size = 0;
        return 0;
    }
    bool contains_sym(expr const & a0, expr const & b0) const {
        if (m_size == 0) return false;
        unsigned ha = hash(a0);
        unsigned hb = hash(b0);
        expr const * a = &a0;
        expr const * b = &b0;
        if (ha > hb) { std::swap(a, b); std::swap(ha, hb); }
        unsigned h = hash_ordered(ha, hb);
        unsigned mask = m_capacity - 1;
        unsigned i = slot(h, mask);
        bool same_hash = (ha == hb);
        while (true) {
            entry const & c = m_table[i];
            if (c.m_a == nullptr) return false;
            if (c.m_hash == h) {
                if (matches(c, *a, *b)) return true;
                if (same_hash && matches(c, *b, *a)) return true;
            }
            i = (i + 1) & mask;
        }
    }
    void insert_sym(expr const & a0, expr const & b0) {
        if (m_table == nullptr) init_inline();
        unsigned ha = hash(a0);
        unsigned hb = hash(b0);
        expr const * a = &a0;
        expr const * b = &b0;
        if (ha > hb) { std::swap(a, b); std::swap(ha, hb); }
        unsigned h = hash_ordered(ha, hb);
        unsigned mask = m_capacity - 1;
        unsigned i = slot(h, mask);
        bool same_hash = (ha == hb);
        while (true) {
            entry & c = m_table[i];
            if (c.m_a == nullptr) break;
            if (c.m_hash == h) {
                if (matches(c, *a, *b)) return;
                if (same_hash && matches(c, *b, *a)) return;
            }
            i = (i + 1) & mask;
        }
        lean_inc(a->raw());
        lean_inc(b->raw());
        m_table[i] = entry{a->raw(), b->raw(), h};
        m_size++;
        if (m_size * 2 > m_capacity)
            grow(m_capacity < 32 ? 64 : m_capacity * 2);
    }
    bool contains(expr const & a, expr const & b) const { return contains_sym(a, b); }
    void insert(expr const & a, expr const & b) { insert_sym(a, b); }
};

/** Open-addressing map from borrowed object pointer to unsigned (used by `shareable_size`). */
class flat_ptr_uint_map {
    struct entry { lean_object * m_key; unsigned m_val; };
    static constexpr unsigned INLINE_CAPACITY = 64;
    entry    m_inline[INLINE_CAPACITY];
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static unsigned hash_ptr(lean_object * k) {
        size_t x = reinterpret_cast<size_t>(k) >> 3;
        return static_cast<unsigned>(hash(static_cast<uint64>(x), 17));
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
            if (old_table[i].m_key == nullptr) continue;
            unsigned j = hash_ptr(old_table[i].m_key) & mask;
            while (m_table[j].m_key != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != nullptr && !was_inline)
            flat_map_free(old_table);
    }
public:
    flat_ptr_uint_map() {}
    flat_ptr_uint_map(flat_ptr_uint_map const &) = delete;
    flat_ptr_uint_map & operator=(flat_ptr_uint_map const &) = delete;
    ~flat_ptr_uint_map() {
        if (m_table != nullptr && m_table != m_inline)
            flat_map_free(m_table);
    }
    bool find(lean_object * k, unsigned & out) const {
        if (m_size == 0) return false;
        unsigned mask = m_capacity - 1;
        unsigned i = hash_ptr(k) & mask;
        while (true) {
            entry const & c = m_table[i];
            if (c.m_key == nullptr) return false;
            if (c.m_key == k) { out = c.m_val; return true; }
            i = (i + 1) & mask;
        }
    }
    void insert(lean_object * k, unsigned v) {
        if (m_table == nullptr) init_inline();
        unsigned mask = m_capacity - 1;
        unsigned i = hash_ptr(k) & mask;
        while (true) {
            entry & c = m_table[i];
            if (c.m_key == nullptr) break;
            if (c.m_key == k) { c.m_val = v; return; }
            i = (i + 1) & mask;
        }
        m_table[i] = entry{k, v};
        m_size++;
        if (m_size * 2 > m_capacity)
            grow(m_capacity * 2);
    }
};

/** Open-addressing cache of universe-instantiated stripped recursor rule bodies keyed by
    `(rec_fn, rule_idx)`. Entries own references to both `rec_fn` and the cached body. */
class flat_rec_rhs_cache {
    struct entry {
        lean_object * m_rec_fn;
        lean_object * m_body;
        unsigned      m_rule_idx;
        unsigned      m_hash;
    };
    static constexpr unsigned INLINE_CAPACITY = 8;
    entry    m_inline[INLINE_CAPACITY];
    entry *  m_table    = nullptr;
    unsigned m_capacity = 0;
    unsigned m_size     = 0;

    static unsigned hash_key(expr const & rec_fn, unsigned rule_idx) {
        return static_cast<unsigned>(hash(static_cast<uint64>(hash(rec_fn)), static_cast<uint64>(rule_idx)));
    }
    static unsigned slot(unsigned h, unsigned mask) {
        return (h ^ (h >> 16)) & mask;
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
            if (old_table[i].m_rec_fn == nullptr) continue;
            unsigned j = slot(old_table[i].m_hash, mask);
            while (m_table[j].m_rec_fn != nullptr) j = (j + 1) & mask;
            m_table[j] = old_table[i];
        }
        if (old_table != nullptr && !was_inline)
            flat_map_free(old_table);
    }
public:
    flat_rec_rhs_cache() {}
    flat_rec_rhs_cache(flat_rec_rhs_cache const &) = delete;
    flat_rec_rhs_cache & operator=(flat_rec_rhs_cache const &) = delete;
    ~flat_rec_rhs_cache() {
        if (m_table != nullptr) {
            for (unsigned i = 0; i < m_capacity; i++) {
                if (m_table[i].m_rec_fn != nullptr) {
                    lean_dec(m_table[i].m_rec_fn);
                    lean_dec(m_table[i].m_body);
                }
            }
            if (m_table != m_inline)
                flat_map_free(m_table);
        }
    }
    /** As `flat_expr_map::release`. */
    unsigned release(unsigned from, unsigned count) {
        if (m_table == nullptr) return 0;
        unsigned end = count < m_capacity - from ? from + count : m_capacity;
        for (unsigned i = from; i < end; i++) {
            if (m_table[i].m_rec_fn != nullptr) {
                lean_dec(m_table[i].m_rec_fn);
                lean_dec(m_table[i].m_body);
                m_table[i].m_rec_fn = nullptr;
            }
        }
        if (end < m_capacity) return end;
        if (m_table != m_inline)
            flat_map_free(m_table);
        m_table = nullptr;
        m_capacity = m_size = 0;
        return 0;
    }
    lean_object * find(expr const & rec_fn, unsigned rule_idx) const {
        if (m_size == 0) return nullptr;
        unsigned h = hash_key(rec_fn, rule_idx);
        unsigned mask = m_capacity - 1;
        unsigned i = slot(h, mask);
        while (true) {
            entry const & c = m_table[i];
            if (c.m_rec_fn == nullptr) return nullptr;
            if (c.m_hash == h && c.m_rule_idx == rule_idx &&
                (c.m_rec_fn == rec_fn.raw() || is_equal(TO_REF(expr, c.m_rec_fn), rec_fn)))
                return c.m_body;
            i = (i + 1) & mask;
        }
    }
    void insert(expr const & rec_fn, unsigned rule_idx, expr const & body) {
        if (m_table == nullptr) init_inline();
        unsigned h = hash_key(rec_fn, rule_idx);
        unsigned mask = m_capacity - 1;
        unsigned i = slot(h, mask);
        while (true) {
            entry & c = m_table[i];
            if (c.m_rec_fn == nullptr) break;
            if (c.m_hash == h && c.m_rule_idx == rule_idx &&
                (c.m_rec_fn == rec_fn.raw() || is_equal(TO_REF(expr, c.m_rec_fn), rec_fn)))
                return;
            i = (i + 1) & mask;
        }
        lean_inc(rec_fn.raw());
        lean_inc(body.raw());
        m_table[i] = entry{rec_fn.raw(), body.raw(), rule_idx, h};
        m_size++;
        if (m_size * 2 > m_capacity)
            grow(m_capacity < 32 ? 32 : m_capacity * 2);
    }
};

}
