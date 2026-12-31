/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
*/
#pragma once
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <utility>
#include "runtime/buffer.h"
#include "runtime/optional.h"
#include "kernel/expr.h"
#include "kernel/local_ctx.h"
#include "kernel/abstract.h"
#include "kernel/flat_expr_map.h"

namespace lean {

/**
\brief Scoped C++ local context layered over an immutable base `local_ctx`.

All binder scopes in `type_checker` (`infer_lambda`, `infer_pi`, `infer_let`,
`is_def_eq_binding`, `eta_expand`) follow strict LIFO discipline. Storing newly
pushed local/let declarations in an intrusive bucket-chained C++ stack avoids
Lean `LocalDecl`/`PersistentHashMap`/`PersistentArray` FFI churn on every binder,
tracks active `let` declarations in O(1) (`is_let_fvar`), and lazily materializes
a Lean `local_ctx` only when throwing a kernel exception.
*/
class kernel_lctx {
public:
    struct entry {
        name           m_name;
        name           m_user_name;
        expr           m_type;
        optional<expr> m_value;
        binder_info    m_bi;
        uint64_t       m_hash;
        int32_t        m_prev_idx;

        entry(name const & n, name const & un, expr const & ty, optional<expr> const & val,
              binder_info bi, uint64_t h, int32_t prev):
            m_name(n), m_user_name(un), m_type(ty), m_value(val), m_bi(bi), m_hash(h), m_prev_idx(prev) {}
    };
private:
    static constexpr unsigned INLINE_BUCKETS = 64;
    local_ctx        m_base;
    bool             m_base_empty;
    unsigned         m_let_count = 0;
    buffer<entry, 32> m_entries;
    int32_t          m_inline_buckets[INLINE_BUCKETS];
    int32_t *        m_buckets     = nullptr;
    unsigned         m_bucket_cap  = 0;
    unsigned         m_bucket_mask = 0;

    static unsigned bucket_of(uint64_t h, unsigned mask) {
        return static_cast<unsigned>(h ^ (h >> 16)) & mask;
    }

    void init_buckets() {
        std::memset(m_inline_buckets, 0xFF, sizeof(m_inline_buckets));
        m_buckets     = m_inline_buckets;
        m_bucket_cap  = INLINE_BUCKETS;
        m_bucket_mask = INLINE_BUCKETS - 1;
    }

    void grow_buckets(unsigned new_cap) {
        bool was_inline = (m_buckets == m_inline_buckets);
        int32_t * next = static_cast<int32_t *>(flat_map_calloc(new_cap, sizeof(int32_t)));
        std::memset(next, 0xFF, sizeof(int32_t) * new_cap);
        unsigned mask = new_cap - 1;
        // Rebuild in increasing index order so every bucket chain is strictly decreasing,
        // preserving the O(1) LIFO pop invariant.
        for (size_t i = 0; i < m_entries.size(); i++) {
            unsigned b = bucket_of(m_entries[i].m_hash, mask);
            m_entries[i].m_prev_idx = next[b];
            next[b] = static_cast<int32_t>(i);
        }
        if (m_buckets != nullptr && !was_inline)
            flat_map_free(m_buckets);
        m_buckets     = next;
        m_bucket_cap  = new_cap;
        m_bucket_mask = mask;
    }

    entry const * find_overlay(name const & n) const {
        if (m_entries.empty()) return nullptr;
        uint64_t h = lean_name_hash(n.raw());
        unsigned b = bucket_of(h, m_bucket_mask);
        for (int32_t i = m_buckets[b]; i >= 0; i = m_entries[i].m_prev_idx) {
            entry const & e = m_entries[i];
            if (e.m_hash == h && (e.m_name.raw() == n.raw() || lean_name_eq(e.m_name.raw(), n.raw())))
                return &e;
        }
        return nullptr;
    }
public:
    class scope {
        kernel_lctx & m_ctx;
        size_t        m_saved_size;
    public:
        explicit scope(kernel_lctx & ctx):m_ctx(ctx), m_saved_size(ctx.size()) {}
        scope(scope const &) = delete;
        scope & operator=(scope const &) = delete;
        ~scope() { m_ctx.pop_to(m_saved_size); }
    };

    explicit kernel_lctx(local_ctx const & base):
        m_base(base), m_base_empty(base.empty()) {}

    kernel_lctx(kernel_lctx const &) = delete;
    kernel_lctx & operator=(kernel_lctx const &) = delete;

    kernel_lctx(kernel_lctx && src) noexcept:
        m_base(std::move(src.m_base)),
        m_base_empty(src.m_base_empty),
        m_let_count(src.m_let_count) {
        if (!src.m_entries.empty()) {
            m_entries = src.m_entries;
            if (src.m_buckets == src.m_inline_buckets) {
                std::memcpy(m_inline_buckets, src.m_inline_buckets, sizeof(m_inline_buckets));
                m_buckets     = m_inline_buckets;
                m_bucket_cap  = src.m_bucket_cap;
                m_bucket_mask = src.m_bucket_mask;
            } else {
                m_buckets     = src.m_buckets;
                m_bucket_cap  = src.m_bucket_cap;
                m_bucket_mask = src.m_bucket_mask;
                src.m_buckets     = nullptr;
                src.m_bucket_cap  = 0;
                src.m_bucket_mask = 0;
            }
            src.m_entries.clear();
            src.m_let_count = 0;
        } else if (src.m_buckets != nullptr && src.m_buckets != src.m_inline_buckets) {
            m_buckets         = src.m_buckets;
            m_bucket_cap      = src.m_bucket_cap;
            m_bucket_mask     = src.m_bucket_mask;
            src.m_buckets     = nullptr;
            src.m_bucket_cap  = 0;
            src.m_bucket_mask = 0;
        }
    }

    ~kernel_lctx() {
        if (m_buckets != nullptr && m_buckets != m_inline_buckets)
            flat_map_free(m_buckets);
    }

    size_t size() const { return m_entries.size(); }
    bool empty() const { return m_entries.empty() && m_base_empty; }
    entry const & entry_at(size_t idx) const { return m_entries[idx]; }

    void push_local(name const & n, name const & user_name, expr const & type, binder_info bi) {
        if (m_buckets == nullptr)
            init_buckets();
        else if (m_entries.size() * 2 >= m_bucket_cap)
            grow_buckets(m_bucket_cap * 2);
        uint64_t h = lean_name_hash(n.raw());
        unsigned b = bucket_of(h, m_bucket_mask);
        int32_t prev = m_buckets[b];
        m_buckets[b] = static_cast<int32_t>(m_entries.size());
        m_entries.emplace_back(n, user_name, type, none_expr(), bi, h, prev);
    }

    expr push_local(name_generator & ngen, name const & user_name, expr const & type, binder_info bi) {
        name n = ngen.next();
        push_local(n, user_name, type, bi);
        return mk_fvar(n);
    }

    expr push_let(name_generator & ngen, name const & user_name, expr const & type, expr const & value) {
        if (m_buckets == nullptr)
            init_buckets();
        else if (m_entries.size() * 2 >= m_bucket_cap)
            grow_buckets(m_bucket_cap * 2);
        name n = ngen.next();
        uint64_t h = lean_name_hash(n.raw());
        unsigned b = bucket_of(h, m_bucket_mask);
        int32_t prev = m_buckets[b];
        m_buckets[b] = static_cast<int32_t>(m_entries.size());
        m_entries.emplace_back(n, user_name, type, some_expr(value), mk_binder_info(), h, prev);
        m_let_count++;
        return mk_fvar(n);
    }

    void pop_to(size_t target) {
        while (m_entries.size() > target) {
            entry const & e = m_entries.back();
            unsigned b = bucket_of(e.m_hash, m_bucket_mask);
            lean_assert(m_buckets[b] == static_cast<int32_t>(m_entries.size() - 1));
            m_buckets[b] = e.m_prev_idx;
            if (e.m_value) m_let_count--;
            m_entries.pop_back();
        }
    }

    bool contains(name const & n) const {
        if (find_overlay(n) != nullptr) return true;
        return !m_base_empty && static_cast<bool>(m_base.find_local_decl(n));
    }

    bool is_let_fvar(expr const & e) const {
        lean_assert(is_fvar(e));
        if (m_let_count == 0 && m_base_empty) return false;
        if (entry const * d = find_overlay(fvar_name(e)))
            return static_cast<bool>(d->m_value);
        if (m_base_empty) return false;
        if (optional<local_decl> decl = m_base.find_local_decl(e))
            return static_cast<bool>(decl->get_value());
        return false;
    }

    optional<expr> find_type(expr const & e) const {
        lean_assert(is_fvar(e));
        if (entry const * d = find_overlay(fvar_name(e)))
            return some_expr(d->m_type);
        if (m_base_empty) return none_expr();
        if (optional<local_decl> decl = m_base.find_local_decl(e))
            return some_expr(decl->get_type());
        return none_expr();
    }

    optional<expr> find_value(expr const & e) const {
        lean_assert(is_fvar(e));
        if (m_let_count == 0 && m_base_empty) return none_expr();
        if (entry const * d = find_overlay(fvar_name(e)))
            return d->m_value;
        if (m_base_empty) return none_expr();
        if (optional<local_decl> decl = m_base.find_local_decl(e))
            return decl->get_value();
        return none_expr();
    }

    /** Materialize a Lean `local_ctx` for error reporting (cold path only). */
    local_ctx materialize() const {
        if (m_entries.empty()) return m_base;
        local_ctx r = m_base;
        for (entry const & e : m_entries) {
            if (e.m_value)
                r.mk_local_decl(e.m_name, e.m_user_name, e.m_type, *e.m_value);
            else
                r.mk_local_decl(e.m_name, e.m_user_name, e.m_type, e.m_bi);
        }
        return r;
    }

    /** Abstract `fvars` corresponding to stack entries `[start_idx, start_idx + num)` into lambdas. */
    expr mk_lambda_from(size_t start_idx, unsigned num, expr const * fvars, expr const & body) const {
        expr r = abstract(body, num, fvars);
        unsigned i = num;
        while (i > 0) {
            --i;
            entry const & e = m_entries[start_idx + i];
            expr type = abstract(e.m_type, i, fvars);
            r = mk_lambda(e.m_user_name, type, r, e.m_bi);
        }
        return r;
    }
};

}
