/*
Copyright (c) 2026 Uncharted Intelligence. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Flat bytecode compiler, expanded primitive table, and direct unboxed C ABI
dispatch for the Lean λRC IR interpreter (`library/ir_interpreter.cpp`).
*/
#pragma once
#include <cstdint>
#include <cstring>
#include <limits>
#include <memory>
#include <sstream>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>
#include "runtime/turbo_compat.h"

// External kernel/library functions accelerated via the primitive table.
// All signatures match Lean v4.33.0..v4.35.0.
extern "C" {
uint8_t lean_expr_eqv(b_lean_obj_arg a, b_lean_obj_arg b);
uint8_t lean_expr_equal(b_lean_obj_arg a, b_lean_obj_arg b);
uint8_t lean_expr_quick_lt(b_lean_obj_arg a, b_lean_obj_arg b);
uint8_t lean_expr_lt(b_lean_obj_arg a, b_lean_obj_arg b);
lean_object * lean_expr_instantiate1(b_lean_obj_arg a, b_lean_obj_arg e);
lean_object * lean_expr_instantiate(b_lean_obj_arg a, b_lean_obj_arg subst);
lean_object * lean_expr_instantiate_rev(b_lean_obj_arg a, b_lean_obj_arg subst);
lean_object * lean_expr_abstract(b_lean_obj_arg e, b_lean_obj_arg subst);
lean_object * lean_expr_lift_loose_bvars(b_lean_obj_arg e, b_lean_obj_arg s, b_lean_obj_arg d);
lean_object * lean_expr_lower_loose_bvars(b_lean_obj_arg e, b_lean_obj_arg s, b_lean_obj_arg d);
lean_obj_res lean_st_ref_take(b_lean_obj_arg r);
}

namespace lean {
namespace ir {

/* Fast stack-inline pointer visited set for `is_plain_value` (avoids heap `std::unordered_set`). */
class ptr_visited_set {
    static constexpr size_t INLINE_CAP = 128;
    object * m_inline[INLINE_CAP] = {};
    std::vector<object *> m_heap;
    object ** m_table = m_inline;
    size_t m_cap = INLINE_CAP;
    size_t m_size = 0;

    static size_t hash_ptr(object * p) {
        return (reinterpret_cast<uintptr_t>(p) >> 3) * 0x9E3779B97F4A7C15ull >> 16;
    }
    void grow() {
        size_t new_cap = m_cap * 2;
        std::vector<object *> next(new_cap, nullptr);
        size_t mask = new_cap - 1;
        for (size_t i = 0; i < m_cap; i++) {
            object * p = m_table[i];
            if (!p) continue;
            size_t j = hash_ptr(p) & mask;
            while (next[j]) j = (j + 1) & mask;
            next[j] = p;
        }
        m_heap.swap(next);
        m_table = m_heap.data();
        m_cap = new_cap;
    }
public:
    size_t size() const { return m_size; }
    // Returns true if inserted (was not already present).
    bool insert(object * p) {
        size_t mask = m_cap - 1;
        size_t i = hash_ptr(p) & mask;
        while (m_table[i]) {
            if (m_table[i] == p) return false;
            i = (i + 1) & mask;
        }
        m_table[i] = p;
        if (++m_size * 2 > m_cap) grow();
        return true;
    }
};

/* ============================================================================
   1. Expanded Primitive Table (whitelisted `[extern]` functions)
   ============================================================================ */

/* Exact parameter representation tag checked against `Decl.params` before activating a primitive. */
enum class prim_arg_kind : uint8_t {
    Scalar,      // any scalar IRType (UInt8/16/32/64/USize/Float/Float32)
    Float64,     // specifically type::Float
    Float32,     // specifically type::Float32
    USize,       // specifically type::USize
    UInt8,       // specifically type::UInt8
    UInt16,      // specifically type::UInt16
    UInt32,      // specifically type::UInt32
    UInt64,      // specifically type::UInt64
    BorrowObj,   // non-scalar, non-void, non-irrelevant, param_borrow == true
    OwnObj,      // non-scalar, non-void, non-irrelevant, param_borrow == false
    Erased,      // type::Irrelevant
    Void,        // type::Void
};

enum class prim_ret_kind : uint8_t {
    Scalar,
    Float64,
    Float32,
    Obj,
};

struct primitive {
    using unary_fn = value (*)(value);
    using binary_fn = value (*)(value, value);
    using generic_fn = value (*)(value const *);

    unary_fn m_unary = nullptr;
    binary_fn m_binary = nullptr;
    generic_fn m_generic = nullptr;
    uint8_t m_num_params = 0;
    prim_arg_kind m_params[6] = {};
    prim_ret_kind m_ret = prim_ret_kind::Scalar;

    bool valid() const { return m_unary || m_binary || m_generic; }
};

static inline bool match_prim_arg(param const & p, prim_arg_kind expected) {
    type t = param_type(p);
    bool b = param_borrow(p);
    switch (expected) {
    case prim_arg_kind::Scalar:    return type_is_scalar(t) && t != type::Float && t != type::Float32;
    case prim_arg_kind::Float64:   return t == type::Float;
    case prim_arg_kind::Float32:   return t == type::Float32;
    case prim_arg_kind::USize:     return t == type::USize;
    case prim_arg_kind::UInt8:     return t == type::UInt8;
    case prim_arg_kind::UInt16:    return t == type::UInt16;
    case prim_arg_kind::UInt32:    return t == type::UInt32;
    case prim_arg_kind::UInt64:    return t == type::UInt64;
    case prim_arg_kind::BorrowObj: return !type_is_scalar(t) && t != type::Irrelevant && t != type::Void && b;
    case prim_arg_kind::OwnObj:    return !type_is_scalar(t) && t != type::Irrelevant && t != type::Void && !b;
    case prim_arg_kind::Erased:    return t == type::Irrelevant;
    case prim_arg_kind::Void:      return t == type::Void;
    }
    return false;
}

static inline bool match_prim_ret(type t, prim_ret_kind expected) {
    switch (expected) {
    case prim_ret_kind::Scalar:  return type_is_scalar(t) && t != type::Float && t != type::Float32;
    case prim_ret_kind::Float64: return t == type::Float;
    case prim_ret_kind::Float32: return t == type::Float32;
    case prim_ret_kind::Obj:     return !type_is_scalar(t) && t != type::Void && t != type::Struct && t != type::Union;
    }
    return false;
}

static inline primitive make_prim_gen(value (*fn)(value const *), prim_ret_kind ret,
                                      std::initializer_list<prim_arg_kind> args) {
    primitive p;
    p.m_generic = fn;
    p.m_num_params = static_cast<uint8_t>(args.size());
    p.m_ret = ret;
    size_t i = 0;
    for (prim_arg_kind k : args) p.m_params[i++] = k;
    return p;
}

#define LEAN_PRIM_S1(name_s, arg_k, ret_k, expr_body) \
    {name_s, {[](value a) -> value { return expr_body; }, nullptr, nullptr, 1, {prim_arg_kind::arg_k}, prim_ret_kind::ret_k}}

#define LEAN_PRIM_S2(name_s, arg0_k, arg1_k, ret_k, expr_body) \
    {name_s, {nullptr, [](value a, value b) -> value { return expr_body; }, nullptr, 2, {prim_arg_kind::arg0_k, prim_arg_kind::arg1_k}, prim_ret_kind::ret_k}}

#define LEAN_PRIM_GEN(name_s, ret_k, expr_body, ...) \
    {name_s, make_prim_gen([](value const * a) -> value { return expr_body; }, prim_ret_kind::ret_k, {__VA_ARGS__})}

#define LEAN_PRIM_SCALAR_BIN(T, op, fn) \
    LEAN_PRIM_S2(#T "." op, Scalar, Scalar, Scalar, uint64(fn(a.m_num, b.m_num)))

#define LEAN_PRIM_SCALAR_OPS(T, c) \
    LEAN_PRIM_SCALAR_BIN(T, "add", lean_##c##_add), LEAN_PRIM_SCALAR_BIN(T, "sub", lean_##c##_sub), \
    LEAN_PRIM_SCALAR_BIN(T, "mul", lean_##c##_mul), LEAN_PRIM_SCALAR_BIN(T, "div", lean_##c##_div), \
    LEAN_PRIM_SCALAR_BIN(T, "mod", lean_##c##_mod), LEAN_PRIM_SCALAR_BIN(T, "land", lean_##c##_land), \
    LEAN_PRIM_SCALAR_BIN(T, "lor", lean_##c##_lor), LEAN_PRIM_SCALAR_BIN(T, "xor", lean_##c##_xor), \
    LEAN_PRIM_SCALAR_BIN(T, "shiftLeft", lean_##c##_shift_left), LEAN_PRIM_SCALAR_BIN(T, "shiftRight", lean_##c##_shift_right), \
    LEAN_PRIM_SCALAR_BIN(T, "decEq", lean_##c##_dec_eq), LEAN_PRIM_SCALAR_BIN(T, "decLt", lean_##c##_dec_lt), \
    LEAN_PRIM_SCALAR_BIN(T, "decLe", lean_##c##_dec_le), \
    LEAN_PRIM_S1(#T ".complement", Scalar, Scalar, uint64(lean_##c##_complement(a.m_num))), \
    LEAN_PRIM_S1(#T ".neg", Scalar, Scalar, uint64(lean_##c##_neg(a.m_num)))

#define LEAN_PRIM_CONV(from, to, fn) \
    LEAN_PRIM_S1(#from ".to" #to, Scalar, Scalar, uint64(fn(a.m_num)))

#define LEAN_PRIM_OF_NAT(T, fn) \
    LEAN_PRIM_S1(#T ".ofNat", BorrowObj, Scalar, uint64(fn(a.m_obj)))

#define LEAN_PRIM_TO_NAT(T, fn) \
    LEAN_PRIM_S1(#T ".toNat", Scalar, Obj, fn(a.m_num))

#define LEAN_PRIM_NAT_BIN(op, fn) \
    LEAN_PRIM_S2("Nat." op, BorrowObj, BorrowObj, Obj, fn(a.m_obj, b.m_obj))

#define LEAN_PRIM_NAT_TEST(op, fn) \
    LEAN_PRIM_S2("Nat." op, BorrowObj, BorrowObj, Scalar, uint64(fn(a.m_obj, b.m_obj)))

#define LEAN_PRIM_INT_BIN(op, fn) \
    LEAN_PRIM_S2("Int." op, BorrowObj, BorrowObj, Obj, fn(a.m_obj, b.m_obj))

#define LEAN_PRIM_INT_TEST(op, fn) \
    LEAN_PRIM_S2("Int." op, BorrowObj, BorrowObj, Scalar, uint64(fn(a.m_obj, b.m_obj)))

static std::unordered_map<std::string, primitive> const & primitive_table() {
    static std::unordered_map<std::string, primitive> const * table = new std::unordered_map<std::string, primitive>({
        // Scalar UInt8 / UInt16 / UInt32 / UInt64 / USize arithmetic, bitwise, comparisons, unary
        LEAN_PRIM_SCALAR_OPS(UInt8, uint8),
        LEAN_PRIM_SCALAR_OPS(UInt16, uint16),
        LEAN_PRIM_SCALAR_OPS(UInt32, uint32),
        LEAN_PRIM_SCALAR_OPS(UInt64, uint64),
        LEAN_PRIM_SCALAR_OPS(USize, usize),
        // Hashing!
        LEAN_PRIM_S2("mixHash", UInt64, UInt64, Scalar, uint64(lean_uint64_mix_hash(a.m_num, b.m_num))),
        // Scalar conversions
        LEAN_PRIM_CONV(UInt8, UInt16, lean_uint8_to_uint16),
        LEAN_PRIM_CONV(UInt8, UInt32, lean_uint8_to_uint32),
        LEAN_PRIM_CONV(UInt8, UInt64, lean_uint8_to_uint64),
        LEAN_PRIM_CONV(UInt8, USize, lean_uint8_to_usize),
        LEAN_PRIM_CONV(UInt16, UInt8, lean_uint16_to_uint8),
        LEAN_PRIM_CONV(UInt16, UInt32, lean_uint16_to_uint32),
        LEAN_PRIM_CONV(UInt16, UInt64, lean_uint16_to_uint64),
        LEAN_PRIM_CONV(UInt16, USize, lean_uint16_to_usize),
        LEAN_PRIM_CONV(UInt32, UInt8, lean_uint32_to_uint8),
        LEAN_PRIM_CONV(UInt32, UInt16, lean_uint32_to_uint16),
        LEAN_PRIM_CONV(UInt32, UInt64, lean_uint32_to_uint64),
        LEAN_PRIM_CONV(UInt32, USize, lean_uint32_to_usize),
        LEAN_PRIM_CONV(UInt64, UInt8, lean_uint64_to_uint8),
        LEAN_PRIM_CONV(UInt64, UInt16, lean_uint64_to_uint16),
        LEAN_PRIM_CONV(UInt64, UInt32, lean_uint64_to_uint32),
        LEAN_PRIM_CONV(UInt64, USize, lean_uint64_to_usize),
        LEAN_PRIM_CONV(USize, UInt8, lean_usize_to_uint8),
        LEAN_PRIM_CONV(USize, UInt16, lean_usize_to_uint16),
        LEAN_PRIM_CONV(USize, UInt32, lean_usize_to_uint32),
        LEAN_PRIM_CONV(USize, UInt64, lean_usize_to_uint64),
        LEAN_PRIM_CONV(Bool, UInt8, lean_bool_to_uint8),
        LEAN_PRIM_CONV(Bool, UInt16, lean_bool_to_uint16),
        LEAN_PRIM_CONV(Bool, UInt32, lean_bool_to_uint32),
        LEAN_PRIM_CONV(Bool, UInt64, lean_bool_to_uint64),
        LEAN_PRIM_CONV(Bool, USize, lean_bool_to_usize),
        LEAN_PRIM_OF_NAT(UInt8, lean_uint8_of_nat),
        LEAN_PRIM_OF_NAT(UInt16, lean_uint16_of_nat),
        LEAN_PRIM_OF_NAT(UInt32, lean_uint32_of_nat),
        LEAN_PRIM_OF_NAT(UInt64, lean_uint64_of_nat),
        LEAN_PRIM_OF_NAT(USize, lean_usize_of_nat),
        LEAN_PRIM_TO_NAT(UInt8, lean_uint8_to_nat),
        LEAN_PRIM_TO_NAT(UInt16, lean_uint16_to_nat),
        LEAN_PRIM_TO_NAT(UInt32, lean_uint32_to_nat),
        LEAN_PRIM_TO_NAT(UInt64, lean_uint64_to_nat),
        LEAN_PRIM_TO_NAT(USize, lean_usize_to_nat),
        // Float / Float32
        LEAN_PRIM_S2("Float.add", Float64, Float64, Float64, value::from_float(lean_float_add(a.m_float, b.m_float))),
        LEAN_PRIM_S2("Float.sub", Float64, Float64, Float64, value::from_float(lean_float_sub(a.m_float, b.m_float))),
        LEAN_PRIM_S2("Float.mul", Float64, Float64, Float64, value::from_float(lean_float_mul(a.m_float, b.m_float))),
        LEAN_PRIM_S2("Float.div", Float64, Float64, Float64, value::from_float(lean_float_div(a.m_float, b.m_float))),
        LEAN_PRIM_S1("Float.neg", Float64, Float64, value::from_float(lean_float_negate(a.m_float))),
        LEAN_PRIM_S2("Float.beq", Float64, Float64, Scalar, uint64(lean_float_beq(a.m_float, b.m_float))),
        LEAN_PRIM_S2("Float.decLt", Float64, Float64, Scalar, uint64(lean_float_decLt(a.m_float, b.m_float))),
        LEAN_PRIM_S2("Float.decLe", Float64, Float64, Scalar, uint64(lean_float_decLe(a.m_float, b.m_float))),
        LEAN_PRIM_S1("Float.toUInt64", Float64, Scalar, uint64(lean_float_to_uint64(a.m_float))),
        LEAN_PRIM_S2("Float32.add", Float32, Float32, Float32, value::from_float32(lean_float32_add(a.m_float32, b.m_float32))),
        LEAN_PRIM_S2("Float32.sub", Float32, Float32, Float32, value::from_float32(lean_float32_sub(a.m_float32, b.m_float32))),
        LEAN_PRIM_S2("Float32.mul", Float32, Float32, Float32, value::from_float32(lean_float32_mul(a.m_float32, b.m_float32))),
        LEAN_PRIM_S2("Float32.div", Float32, Float32, Float32, value::from_float32(lean_float32_div(a.m_float32, b.m_float32))),
        LEAN_PRIM_S1("Float32.neg", Float32, Float32, value::from_float32(lean_float32_negate(a.m_float32))),
        LEAN_PRIM_S2("Float32.beq", Float32, Float32, Scalar, uint64(lean_float32_beq(a.m_float32, b.m_float32))),
        LEAN_PRIM_S2("Float32.decLt", Float32, Float32, Scalar, uint64(lean_float32_decLt(a.m_float32, b.m_float32))),
        LEAN_PRIM_S2("Float32.decLe", Float32, Float32, Scalar, uint64(lean_float32_decLe(a.m_float32, b.m_float32))),
        // Nat
        LEAN_PRIM_NAT_BIN("add", lean_nat_add),
        LEAN_PRIM_NAT_BIN("sub", lean_nat_sub),
        LEAN_PRIM_NAT_BIN("mul", lean_nat_mul),
        LEAN_PRIM_NAT_BIN("div", lean_nat_div),
        LEAN_PRIM_NAT_BIN("mod", lean_nat_mod),
        LEAN_PRIM_NAT_BIN("pow", lean_nat_pow),
        LEAN_PRIM_NAT_BIN("gcd", lean_nat_gcd),
        LEAN_PRIM_NAT_BIN("land", lean_nat_land),
        LEAN_PRIM_NAT_BIN("lor", lean_nat_lor),
        LEAN_PRIM_NAT_BIN("xor", lean_nat_lxor),
        LEAN_PRIM_NAT_BIN("shiftLeft", lean_nat_shiftl),
        LEAN_PRIM_NAT_BIN("shiftRight", lean_nat_shiftr),
        LEAN_PRIM_S1("Nat.pred", BorrowObj, Obj, lean_nat_pred(a.m_obj)),
        LEAN_PRIM_NAT_TEST("decEq", lean_nat_dec_eq),
        LEAN_PRIM_NAT_TEST("decLt", lean_nat_dec_lt),
        LEAN_PRIM_NAT_TEST("decLe", lean_nat_dec_le),
        LEAN_PRIM_NAT_TEST("beq", lean_nat_dec_eq),
        LEAN_PRIM_NAT_TEST("ble", lean_nat_dec_le),
        // Int
        LEAN_PRIM_INT_BIN("add", lean_int_add),
        LEAN_PRIM_INT_BIN("sub", lean_int_sub),
        LEAN_PRIM_INT_BIN("mul", lean_int_mul),
        LEAN_PRIM_INT_BIN("ediv", lean_int_ediv),
        LEAN_PRIM_INT_BIN("emod", lean_int_emod),
        LEAN_PRIM_INT_BIN("tdiv", lean_int_div),
        LEAN_PRIM_INT_BIN("tmod", lean_int_mod),
        LEAN_PRIM_S1("Int.neg", BorrowObj, Obj, lean_int_neg(a.m_obj)),
        LEAN_PRIM_S1("Int.natAbs", BorrowObj, Obj, lean_nat_abs(a.m_obj)),
        LEAN_PRIM_S1("Int.ofNat", OwnObj, Obj, lean_nat_to_int(a.m_obj)),
        LEAN_PRIM_S1("Int.negSucc", OwnObj, Obj, lean_int_neg_succ_of_nat(a.m_obj)),
        LEAN_PRIM_INT_TEST("decEq", lean_int_dec_eq),
        LEAN_PRIM_INT_TEST("decLt", lean_int_dec_lt),
        LEAN_PRIM_INT_TEST("decLe", lean_int_dec_le),
        // Name & Expr
        LEAN_PRIM_S2("Lean.Name.beq", BorrowObj, BorrowObj, Scalar, uint64(lean_name_eq(a.m_obj, b.m_obj))),
        LEAN_PRIM_S2("Lean.Expr.eqv", BorrowObj, BorrowObj, Scalar, uint64(lean_expr_eqv(a.m_obj, b.m_obj))),
        LEAN_PRIM_S2("Lean.Expr.equal", BorrowObj, BorrowObj, Scalar, uint64(lean_expr_equal(a.m_obj, b.m_obj))),
        LEAN_PRIM_S2("Lean.Expr.quickLt", BorrowObj, BorrowObj, Scalar, uint64(lean_expr_quick_lt(a.m_obj, b.m_obj))),
        LEAN_PRIM_S2("Lean.Expr.lt", BorrowObj, BorrowObj, Scalar, uint64(lean_expr_lt(a.m_obj, b.m_obj))),
        LEAN_PRIM_S2("Lean.Expr.instantiate1", BorrowObj, BorrowObj, Obj, lean_expr_instantiate1(a.m_obj, b.m_obj)),
        LEAN_PRIM_S2("Lean.Expr.instantiate", BorrowObj, BorrowObj, Obj, lean_expr_instantiate(a.m_obj, b.m_obj)),
        LEAN_PRIM_S2("Lean.Expr.instantiateRev", BorrowObj, BorrowObj, Obj, lean_expr_instantiate_rev(a.m_obj, b.m_obj)),
        LEAN_PRIM_S2("Lean.Expr.abstract", BorrowObj, BorrowObj, Obj, lean_expr_abstract(a.m_obj, b.m_obj)),
        LEAN_PRIM_GEN("Lean.Expr.liftLooseBVars", Obj, lean_expr_lift_loose_bvars(a[0].m_obj, a[1].m_obj, a[2].m_obj),
                      prim_arg_kind::BorrowObj, prim_arg_kind::BorrowObj, prim_arg_kind::BorrowObj),
        LEAN_PRIM_GEN("Lean.Expr.lowerLooseBVars", Obj, lean_expr_lower_loose_bvars(a[0].m_obj, a[1].m_obj, a[2].m_obj),
                      prim_arg_kind::BorrowObj, prim_arg_kind::BorrowObj, prim_arg_kind::BorrowObj),
        // String
        LEAN_PRIM_S1("String.utf8ByteSize", BorrowObj, Obj, lean_string_utf8_byte_size(a.m_obj)),
        LEAN_PRIM_S1("String.hash", BorrowObj, Scalar, uint64(lean_string_hash(a.m_obj))),
        LEAN_PRIM_S2("String.decEq", BorrowObj, BorrowObj, Scalar, uint64(lean_string_dec_eq(a.m_obj, b.m_obj))),
        LEAN_PRIM_S2("String.Pos.Raw.get", BorrowObj, BorrowObj, Scalar, uint64(lean_string_utf8_get(a.m_obj, b.m_obj))),
        LEAN_PRIM_S2("String.Pos.Raw.next", BorrowObj, BorrowObj, Obj, lean_string_utf8_next(a.m_obj, b.m_obj)),
        LEAN_PRIM_S2("String.Pos.Raw.atEnd", BorrowObj, BorrowObj, Scalar, uint64(lean_string_utf8_at_end(a.m_obj, b.m_obj))),
        LEAN_PRIM_GEN("String.Pos.Raw.get'", Scalar, uint64(lean_string_utf8_get_fast(a[0].m_obj, a[1].m_obj)),
                      prim_arg_kind::BorrowObj, prim_arg_kind::BorrowObj, prim_arg_kind::Erased),
        LEAN_PRIM_GEN("String.Pos.Raw.next'", Obj, lean_string_utf8_next_fast(a[0].m_obj, a[1].m_obj),
                      prim_arg_kind::BorrowObj, prim_arg_kind::BorrowObj, prim_arg_kind::Erased),
        // ByteArray
        LEAN_PRIM_S1("ByteArray.size", BorrowObj, Obj, lean_byte_array_size(a.m_obj)),
        LEAN_PRIM_S1("ByteArray.hash", BorrowObj, Scalar, uint64(lean_byte_array_hash(a.m_obj))),
        LEAN_PRIM_GEN("ByteArray.uget", Scalar, uint64(lean_byte_array_uget(a[0].m_obj, a[1].m_num)),
                      prim_arg_kind::BorrowObj, prim_arg_kind::USize, prim_arg_kind::Erased),
        LEAN_PRIM_GEN("ByteArray.uset", Obj, lean_byte_array_uset(a[0].m_obj, a[1].m_num, static_cast<uint8_t>(a[2].m_num)),
                      prim_arg_kind::OwnObj, prim_arg_kind::USize, prim_arg_kind::UInt8, prim_arg_kind::Erased),
        // Array (polymorphic: param 0 is erased type arg)
        LEAN_PRIM_S2("Array.size", Erased, BorrowObj, Obj, lean_array_get_size(b.m_obj)),
        LEAN_PRIM_S2("Array.pop", Erased, OwnObj, Obj, lean_array_pop(b.m_obj)),
        LEAN_PRIM_S2("Array.mkEmpty", Erased, BorrowObj, Obj, lean_mk_empty_array_with_capacity(b.m_obj)),
        LEAN_PRIM_GEN("Array.push", Obj, lean_array_push(a[1].m_obj, a[2].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::OwnObj, prim_arg_kind::OwnObj),
        LEAN_PRIM_GEN("Array.uget", Obj, lean_array_uget(a[1].m_obj, a[2].m_num),
                      prim_arg_kind::Erased, prim_arg_kind::BorrowObj, prim_arg_kind::USize, prim_arg_kind::Erased),
        LEAN_PRIM_GEN("Array.uset", Obj, lean_array_uset(a[1].m_obj, a[2].m_num, a[3].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::OwnObj, prim_arg_kind::USize, prim_arg_kind::OwnObj, prim_arg_kind::Erased),
        LEAN_PRIM_GEN("Array.getInternal", Obj, lean_array_fget(a[1].m_obj, a[2].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::BorrowObj, prim_arg_kind::BorrowObj, prim_arg_kind::Erased),
        LEAN_PRIM_GEN("Array.set", Obj, lean_array_fset(a[1].m_obj, a[2].m_obj, a[3].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::OwnObj, prim_arg_kind::BorrowObj, prim_arg_kind::OwnObj, prim_arg_kind::Erased),
        LEAN_PRIM_GEN("Array.swap", Obj, lean_array_fswap(a[1].m_obj, a[2].m_obj, a[3].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::OwnObj, prim_arg_kind::BorrowObj, prim_arg_kind::BorrowObj,
                      prim_arg_kind::Erased, prim_arg_kind::Erased),
        // Pointer & ST.Prim (heavy in MetaM/CoreM/StateRefT)
        LEAN_PRIM_S2("ptrAddrUnsafe", Erased, BorrowObj, Scalar, uint64(lean_ptr_addr(b.m_obj))),
        LEAN_PRIM_S2("isExclusiveUnsafe", Erased, BorrowObj, Scalar, uint64(lean_is_exclusive_obj(b.m_obj))),
        LEAN_PRIM_GEN("ST.Prim.mkRef", Obj, lean_st_mk_ref(a[2].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::Erased, prim_arg_kind::OwnObj, prim_arg_kind::Void),
        LEAN_PRIM_GEN("ST.Prim.Ref.get", Obj, lean_st_ref_get(a[2].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::Erased, prim_arg_kind::BorrowObj, prim_arg_kind::Void),
        LEAN_PRIM_GEN("ST.Prim.Ref.take", Obj, lean_st_ref_take(a[2].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::Erased, prim_arg_kind::BorrowObj, prim_arg_kind::Void),
        LEAN_PRIM_GEN("ST.Prim.Ref.swap", Obj, lean_st_ref_swap(a[2].m_obj, a[3].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::Erased, prim_arg_kind::BorrowObj, prim_arg_kind::OwnObj, prim_arg_kind::Void),
#if LEAN_VERSION_AT_LEAST(4, 35)
        LEAN_PRIM_GEN("ST.Prim.Ref.put", Obj, lean_st_ref_put(a[2].m_obj, a[3].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::Erased, prim_arg_kind::BorrowObj, prim_arg_kind::OwnObj, prim_arg_kind::Void),
#else
        LEAN_PRIM_GEN("ST.Prim.Ref.set", Obj, lean_st_ref_set(a[2].m_obj, a[3].m_obj),
                      prim_arg_kind::Erased, prim_arg_kind::Erased, prim_arg_kind::BorrowObj, prim_arg_kind::OwnObj, prim_arg_kind::Void),
#endif
    });
    return *table;
}

#undef LEAN_PRIM_S1
#undef LEAN_PRIM_S2
#undef LEAN_PRIM_GEN
#undef LEAN_PRIM_SCALAR_BIN
#undef LEAN_PRIM_SCALAR_OPS
#undef LEAN_PRIM_CONV
#undef LEAN_PRIM_OF_NAT
#undef LEAN_PRIM_TO_NAT
#undef LEAN_PRIM_NAT_BIN
#undef LEAN_PRIM_NAT_TEST
#undef LEAN_PRIM_INT_BIN
#undef LEAN_PRIM_INT_TEST

/* The operation of the extern declaration `d`, if its parameters and result match the exact
   representations the table expects. */
static primitive find_primitive(decl const & d) {
    std::ostringstream fn;
    fn << decl_fun_id(d);
    auto it = primitive_table().find(fn.str());
    if (it == primitive_table().end()) return primitive();
    primitive const & p = it->second;
    array_ref<param> const & params = decl_params(d);
    if (params.size() != p.m_num_params) return primitive();
    for (size_t i = 0; i < params.size(); i++) {
        if (!match_prim_arg(params[i], p.m_params[i])) return primitive();
    }
    if (!match_prim_ret(decl_type(d), p.m_ret)) return primitive();
    return p;
}

/* ============================================================================
   2. Direct Unboxed C ABI Dispatch for Compiled Lean Functions (`Fun`/`.opaque`)
   ============================================================================ */

/* Returns true iff `d` is `Decl.extern` with `ext.entries == [.opaque]`.
   Per `EmitC.lean:505-518`, such declarations (and all `Decl.fdecl`) use Lean's standard
   unboxed C ABI: `type::Void` params omitted, `type::Irrelevant` kept as `lean_object*`,
   borrowed params borrowed directly without caller inc/callee dec, scalars passed/returned raw.
   Non-opaque `Decl.extern` (`.standard`/`.inline`/`.adhoc`) are NEVER dispatched here. */
static inline bool decl_is_opaque_extern(decl const & d) {
    if (decl_tag(d) != decl_kind::Extern) return false;
    object * entries = cnstr_get(d.raw(), 3); // ExternAttrData unboxes to List ExternEntry
    if (is_scalar(entries)) return false;     // List.nil
    object * head = cnstr_get(entries, 0);
    object * tail = cnstr_get(entries, 1);
    return is_scalar(tail) && is_scalar(head) && unbox(head) == 3; // ExternEntry.opaque == 3
}

static inline bool decl_has_standard_lean_abi(decl const & d) {
    return decl_tag(d) == decl_kind::Fun || decl_is_opaque_extern(d);
}

static inline bool type_is_obj_arg(type t) {
    return t == type::Object || t == type::TObject || t == type::Tagged || t == type::Irrelevant;
}

enum class unboxed_sig : uint8_t {
    None = 0,
    // All-object non-void params -> object*
    O0_O, O1_O, O2_O, O3_O, O4_O, O5_O, O6_O, O7_O, O8_O, O9_O, O10_O,
    // All-object non-void params -> uint8_t
    O0_U8, O1_U8, O2_U8, O3_U8, O4_U8, O5_U8, O6_U8, O7_U8, O8_U8,
    // All-object non-void params -> uint16/32/64/usize/float/float32
    O1_U16, O1_U32, O1_U64, O1_USZ, O1_F64, O1_F32,
    O2_U32, O2_U64, O2_USZ,
    O3_U64, O3_USZ,
    // Common mixed scalar + object signatures
    OU8_O, OU8_U8, OU8O_O, OU8U8_O, OU8U8_U8,
    OOU8_O, OOU8_U8, OOOU8_O, OOOU8_U8,
    U8O_O, U8OO_O, U8OOO_O, U8OOOO_O, U8OOOOO_O,
    OUSZ_O, OUSZ_U8, OUSZ_U64, OUSZ_USZ, OUSZO_O, OUSZUSZ_O,
    OU32_O, OU32_U8,
    OU64_O, OU64_U8, OU64_U64, OOU64_O, OOU64_U8,
    // Pure scalar unary/binary
    U8_O, U8_U8, U8U8_U8,
    U32_O, U32_U8, U32_U32, U32U32_U8, U32U32_U32,
    U64_O, U64_U8, U64_U64, U64U64_U8, U64U64_U64,
    USZ_O, USZ_U8, USZ_USZ, USZUSZ_U8, USZUSZ_USZ,
    F64_O, F64_U8, F64_F64, F64F64_U8, F64F64_F64,
};

struct unboxed_info {
    unboxed_sig m_sig = unboxed_sig::None;
    uint8_t     m_non_void_count = 0;
    uint8_t     m_has_void = 0;
    uint8_t     m_arg_map[10] = {};
};

static unboxed_info classify_unboxed_sig(decl const & d) {
    unboxed_info info;
    if (!decl_has_standard_lean_abi(d)) return info;
    array_ref<param> const & params = decl_params(d);
    if (params.size() == 0 || params.size() > 16) return info;
    // Never unbox-dispatch `main` (whose C name is `_lean_main`).
    if (decl_fun_id(d) == name("main")) return info;
    type ret = decl_type(d);
    if (ret == type::Void || ret == type::Struct || ret == type::Union) return info;

    type ptypes[10];
    uint8_t k = 0;
    bool all_obj = true;
    for (size_t i = 0; i < params.size(); i++) {
        type t = param_type(params[i]);
        if (t == type::Void) {
            info.m_has_void = 1;
            continue;
        }
        if (t == type::Struct || t == type::Union) return info;
        if (k >= 10) return info;
        info.m_arg_map[k] = static_cast<uint8_t>(i);
        ptypes[k++] = t;
        if (!type_is_obj_arg(t)) all_obj = false;
    }
    info.m_non_void_count = k;

    if (all_obj) {
        if (type_is_obj_arg(ret)) {
            static constexpr unboxed_sig tbl[11] = {
                unboxed_sig::O0_O, unboxed_sig::O1_O, unboxed_sig::O2_O, unboxed_sig::O3_O,
                unboxed_sig::O4_O, unboxed_sig::O5_O, unboxed_sig::O6_O, unboxed_sig::O7_O,
                unboxed_sig::O8_O, unboxed_sig::O9_O, unboxed_sig::O10_O
            };
            info.m_sig = tbl[k];
            return info;
        }
        if (ret == type::UInt8 && k <= 8) {
            static constexpr unboxed_sig tbl[9] = {
                unboxed_sig::O0_U8, unboxed_sig::O1_U8, unboxed_sig::O2_U8, unboxed_sig::O3_U8,
                unboxed_sig::O4_U8, unboxed_sig::O5_U8, unboxed_sig::O6_U8, unboxed_sig::O7_U8,
                unboxed_sig::O8_U8
            };
            info.m_sig = tbl[k];
            return info;
        }
        if (k == 1) {
            if (ret == type::UInt16)  info.m_sig = unboxed_sig::O1_U16;
            else if (ret == type::UInt32)  info.m_sig = unboxed_sig::O1_U32;
            else if (ret == type::UInt64)  info.m_sig = unboxed_sig::O1_U64;
            else if (ret == type::USize)   info.m_sig = unboxed_sig::O1_USZ;
            else if (ret == type::Float)   info.m_sig = unboxed_sig::O1_F64;
            else if (ret == type::Float32) info.m_sig = unboxed_sig::O1_F32;
            return info;
        }
        if (k == 2) {
            if (ret == type::UInt32)      info.m_sig = unboxed_sig::O2_U32;
            else if (ret == type::UInt64) info.m_sig = unboxed_sig::O2_U64;
            else if (ret == type::USize)  info.m_sig = unboxed_sig::O2_USZ;
            return info;
        }
        if (k == 3) {
            if (ret == type::UInt64)      info.m_sig = unboxed_sig::O3_U64;
            else if (ret == type::USize)  info.m_sig = unboxed_sig::O3_USZ;
            return info;
        }
        return info;
    }

    // Mixed scalar + object and pure scalar signatures
    bool ret_obj = type_is_obj_arg(ret);
    if (k == 1) {
        type t0 = ptypes[0];
        if (t0 == type::UInt8) {
            if (ret_obj) info.m_sig = unboxed_sig::U8_O;
            else if (ret == type::UInt8) info.m_sig = unboxed_sig::U8_U8;
        } else if (t0 == type::UInt32) {
            if (ret_obj) info.m_sig = unboxed_sig::U32_O;
            else if (ret == type::UInt8) info.m_sig = unboxed_sig::U32_U8;
            else if (ret == type::UInt32) info.m_sig = unboxed_sig::U32_U32;
        } else if (t0 == type::UInt64) {
            if (ret_obj) info.m_sig = unboxed_sig::U64_O;
            else if (ret == type::UInt8) info.m_sig = unboxed_sig::U64_U8;
            else if (ret == type::UInt64) info.m_sig = unboxed_sig::U64_U64;
        } else if (t0 == type::USize) {
            if (ret_obj) info.m_sig = unboxed_sig::USZ_O;
            else if (ret == type::UInt8) info.m_sig = unboxed_sig::USZ_U8;
            else if (ret == type::USize) info.m_sig = unboxed_sig::USZ_USZ;
        } else if (t0 == type::Float) {
            if (ret_obj) info.m_sig = unboxed_sig::F64_O;
            else if (ret == type::UInt8) info.m_sig = unboxed_sig::F64_U8;
            else if (ret == type::Float) info.m_sig = unboxed_sig::F64_F64;
        }
    } else if (k == 2) {
        type t0 = ptypes[0], t1 = ptypes[1];
        if (type_is_obj_arg(t0)) {
            if (t1 == type::UInt8) {
                if (ret_obj) info.m_sig = unboxed_sig::OU8_O;
                else if (ret == type::UInt8) info.m_sig = unboxed_sig::OU8_U8;
            } else if (t1 == type::USize) {
                if (ret_obj) info.m_sig = unboxed_sig::OUSZ_O;
                else if (ret == type::UInt8) info.m_sig = unboxed_sig::OUSZ_U8;
                else if (ret == type::UInt64) info.m_sig = unboxed_sig::OUSZ_U64;
                else if (ret == type::USize) info.m_sig = unboxed_sig::OUSZ_USZ;
            } else if (t1 == type::UInt32) {
                if (ret_obj) info.m_sig = unboxed_sig::OU32_O;
                else if (ret == type::UInt8) info.m_sig = unboxed_sig::OU32_U8;
            } else if (t1 == type::UInt64) {
                if (ret_obj) info.m_sig = unboxed_sig::OU64_O;
                else if (ret == type::UInt8) info.m_sig = unboxed_sig::OU64_U8;
                else if (ret == type::UInt64) info.m_sig = unboxed_sig::OU64_U64;
            }
        } else if (t0 == type::UInt8 && type_is_obj_arg(t1) && ret_obj) {
            info.m_sig = unboxed_sig::U8O_O;
        } else if (t0 == type::UInt8 && t1 == type::UInt8 && ret == type::UInt8) {
            info.m_sig = unboxed_sig::U8U8_U8;
        } else if (t0 == type::UInt32 && t1 == type::UInt32) {
            if (ret == type::UInt8) info.m_sig = unboxed_sig::U32U32_U8;
            else if (ret == type::UInt32) info.m_sig = unboxed_sig::U32U32_U32;
        } else if (t0 == type::UInt64 && t1 == type::UInt64) {
            if (ret == type::UInt8) info.m_sig = unboxed_sig::U64U64_U8;
            else if (ret == type::UInt64) info.m_sig = unboxed_sig::U64U64_U64;
        } else if (t0 == type::USize && t1 == type::USize) {
            if (ret == type::UInt8) info.m_sig = unboxed_sig::USZUSZ_U8;
            else if (ret == type::USize) info.m_sig = unboxed_sig::USZUSZ_USZ;
        } else if (t0 == type::Float && t1 == type::Float) {
            if (ret == type::UInt8) info.m_sig = unboxed_sig::F64F64_U8;
            else if (ret == type::Float) info.m_sig = unboxed_sig::F64F64_F64;
        }
    } else if (k == 3) {
        type t0 = ptypes[0], t1 = ptypes[1], t2 = ptypes[2];
        if (type_is_obj_arg(t0) && type_is_obj_arg(t1)) {
            if (t2 == type::UInt8) {
                if (ret_obj) info.m_sig = unboxed_sig::OOU8_O;
                else if (ret == type::UInt8) info.m_sig = unboxed_sig::OOU8_U8;
            } else if (t2 == type::UInt64) {
                if (ret_obj) info.m_sig = unboxed_sig::OOU64_O;
                else if (ret == type::UInt8) info.m_sig = unboxed_sig::OOU64_U8;
            }
        } else if (type_is_obj_arg(t0) && t1 == type::UInt8 && type_is_obj_arg(t2) && ret_obj) {
            info.m_sig = unboxed_sig::OU8O_O;
        } else if (type_is_obj_arg(t0) && t1 == type::UInt8 && t2 == type::UInt8) {
            if (ret_obj) info.m_sig = unboxed_sig::OU8U8_O;
            else if (ret == type::UInt8) info.m_sig = unboxed_sig::OU8U8_U8;
        } else if (type_is_obj_arg(t0) && t1 == type::USize && type_is_obj_arg(t2) && ret_obj) {
            info.m_sig = unboxed_sig::OUSZO_O;
        } else if (type_is_obj_arg(t0) && t1 == type::USize && t2 == type::USize && ret_obj) {
            info.m_sig = unboxed_sig::OUSZUSZ_O;
        } else if (t0 == type::UInt8 && type_is_obj_arg(t1) && type_is_obj_arg(t2) && ret_obj) {
            info.m_sig = unboxed_sig::U8OO_O;
        }
    } else if (k == 4) {
        if (type_is_obj_arg(ptypes[0]) && type_is_obj_arg(ptypes[1]) && type_is_obj_arg(ptypes[2]) && ptypes[3] == type::UInt8) {
            if (ret_obj) info.m_sig = unboxed_sig::OOOU8_O;
            else if (ret == type::UInt8) info.m_sig = unboxed_sig::OOOU8_U8;
        } else if (ptypes[0] == type::UInt8 && type_is_obj_arg(ptypes[1]) && type_is_obj_arg(ptypes[2]) && type_is_obj_arg(ptypes[3]) && ret_obj) {
            info.m_sig = unboxed_sig::U8OOO_O;
        }
    } else if (k == 5) {
        if (ptypes[0] == type::UInt8 && type_is_obj_arg(ptypes[1]) && type_is_obj_arg(ptypes[2]) &&
            type_is_obj_arg(ptypes[3]) && type_is_obj_arg(ptypes[4]) && ret_obj) {
            info.m_sig = unboxed_sig::U8OOOO_O;
        }
    } else if (k == 6) {
        if (ptypes[0] == type::UInt8 && type_is_obj_arg(ptypes[1]) && type_is_obj_arg(ptypes[2]) &&
            type_is_obj_arg(ptypes[3]) && type_is_obj_arg(ptypes[4]) && type_is_obj_arg(ptypes[5]) && ret_obj) {
            info.m_sig = unboxed_sig::U8OOOOO_O;
        }
    }
    return info;
}

static inline value invoke_unboxed(void * fn, unboxed_sig sig, value const * a) {
    using O = object *;
    switch (sig) {
    case unboxed_sig::O0_O:  return reinterpret_cast<O(*)()>(fn)();
    case unboxed_sig::O1_O:  return reinterpret_cast<O(*)(O)>(fn)(a[0].m_obj);
    case unboxed_sig::O2_O:  return reinterpret_cast<O(*)(O,O)>(fn)(a[0].m_obj, a[1].m_obj);
    case unboxed_sig::O3_O:  return reinterpret_cast<O(*)(O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj);
    case unboxed_sig::O4_O:  return reinterpret_cast<O(*)(O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj);
    case unboxed_sig::O5_O:  return reinterpret_cast<O(*)(O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj);
    case unboxed_sig::O6_O:  return reinterpret_cast<O(*)(O,O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj);
    case unboxed_sig::O7_O:  return reinterpret_cast<O(*)(O,O,O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj, a[6].m_obj);
    case unboxed_sig::O8_O:  return reinterpret_cast<O(*)(O,O,O,O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj, a[6].m_obj, a[7].m_obj);
    case unboxed_sig::O9_O:  return reinterpret_cast<O(*)(O,O,O,O,O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj, a[6].m_obj, a[7].m_obj, a[8].m_obj);
    case unboxed_sig::O10_O: return reinterpret_cast<O(*)(O,O,O,O,O,O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj, a[6].m_obj, a[7].m_obj, a[8].m_obj, a[9].m_obj);

    case unboxed_sig::O0_U8: return uint64(reinterpret_cast<uint8_t(*)()>(fn)());
    case unboxed_sig::O1_U8: return uint64(reinterpret_cast<uint8_t(*)(O)>(fn)(a[0].m_obj));
    case unboxed_sig::O2_U8: return uint64(reinterpret_cast<uint8_t(*)(O,O)>(fn)(a[0].m_obj, a[1].m_obj));
    case unboxed_sig::O3_U8: return uint64(reinterpret_cast<uint8_t(*)(O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj));
    case unboxed_sig::O4_U8: return uint64(reinterpret_cast<uint8_t(*)(O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj));
    case unboxed_sig::O5_U8: return uint64(reinterpret_cast<uint8_t(*)(O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj));
    case unboxed_sig::O6_U8: return uint64(reinterpret_cast<uint8_t(*)(O,O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj));
    case unboxed_sig::O7_U8: return uint64(reinterpret_cast<uint8_t(*)(O,O,O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj, a[6].m_obj));
    case unboxed_sig::O8_U8: return uint64(reinterpret_cast<uint8_t(*)(O,O,O,O,O,O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj, a[6].m_obj, a[7].m_obj));

    case unboxed_sig::O1_U16: return uint64(reinterpret_cast<uint16_t(*)(O)>(fn)(a[0].m_obj));
    case unboxed_sig::O1_U32: return uint64(reinterpret_cast<uint32_t(*)(O)>(fn)(a[0].m_obj));
    case unboxed_sig::O1_U64: return uint64(reinterpret_cast<uint64_t(*)(O)>(fn)(a[0].m_obj));
    case unboxed_sig::O1_USZ: return uint64(reinterpret_cast<size_t(*)(O)>(fn)(a[0].m_obj));
    case unboxed_sig::O1_F64: return value::from_float(reinterpret_cast<double(*)(O)>(fn)(a[0].m_obj));
    case unboxed_sig::O1_F32: return value::from_float32(reinterpret_cast<float(*)(O)>(fn)(a[0].m_obj));
    case unboxed_sig::O2_U32: return uint64(reinterpret_cast<uint32_t(*)(O,O)>(fn)(a[0].m_obj, a[1].m_obj));
    case unboxed_sig::O2_U64: return uint64(reinterpret_cast<uint64_t(*)(O,O)>(fn)(a[0].m_obj, a[1].m_obj));
    case unboxed_sig::O2_USZ: return uint64(reinterpret_cast<size_t(*)(O,O)>(fn)(a[0].m_obj, a[1].m_obj));
    case unboxed_sig::O3_U64: return uint64(reinterpret_cast<uint64_t(*)(O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj));
    case unboxed_sig::O3_USZ: return uint64(reinterpret_cast<size_t(*)(O,O,O)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj));

    case unboxed_sig::OU8_O:      return reinterpret_cast<O(*)(O,uint8_t)>(fn)(a[0].m_obj, static_cast<uint8_t>(a[1].m_num));
    case unboxed_sig::OU8_U8:     return uint64(reinterpret_cast<uint8_t(*)(O,uint8_t)>(fn)(a[0].m_obj, static_cast<uint8_t>(a[1].m_num)));
    case unboxed_sig::OU8O_O:     return reinterpret_cast<O(*)(O,uint8_t,O)>(fn)(a[0].m_obj, static_cast<uint8_t>(a[1].m_num), a[2].m_obj);
    case unboxed_sig::OU8U8_O:    return reinterpret_cast<O(*)(O,uint8_t,uint8_t)>(fn)(a[0].m_obj, static_cast<uint8_t>(a[1].m_num), static_cast<uint8_t>(a[2].m_num));
    case unboxed_sig::OU8U8_U8:   return uint64(reinterpret_cast<uint8_t(*)(O,uint8_t,uint8_t)>(fn)(a[0].m_obj, static_cast<uint8_t>(a[1].m_num), static_cast<uint8_t>(a[2].m_num)));
    case unboxed_sig::OOU8_O:     return reinterpret_cast<O(*)(O,O,uint8_t)>(fn)(a[0].m_obj, a[1].m_obj, static_cast<uint8_t>(a[2].m_num));
    case unboxed_sig::OOU8_U8:    return uint64(reinterpret_cast<uint8_t(*)(O,O,uint8_t)>(fn)(a[0].m_obj, a[1].m_obj, static_cast<uint8_t>(a[2].m_num)));
    case unboxed_sig::OOOU8_O:    return reinterpret_cast<O(*)(O,O,O,uint8_t)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, static_cast<uint8_t>(a[3].m_num));
    case unboxed_sig::OOOU8_U8:   return uint64(reinterpret_cast<uint8_t(*)(O,O,O,uint8_t)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_obj, static_cast<uint8_t>(a[3].m_num)));
    case unboxed_sig::U8O_O:      return reinterpret_cast<O(*)(uint8_t,O)>(fn)(static_cast<uint8_t>(a[0].m_num), a[1].m_obj);
    case unboxed_sig::U8OO_O:     return reinterpret_cast<O(*)(uint8_t,O,O)>(fn)(static_cast<uint8_t>(a[0].m_num), a[1].m_obj, a[2].m_obj);
    case unboxed_sig::U8OOO_O:    return reinterpret_cast<O(*)(uint8_t,O,O,O)>(fn)(static_cast<uint8_t>(a[0].m_num), a[1].m_obj, a[2].m_obj, a[3].m_obj);
    case unboxed_sig::U8OOOO_O:   return reinterpret_cast<O(*)(uint8_t,O,O,O,O)>(fn)(static_cast<uint8_t>(a[0].m_num), a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj);
    case unboxed_sig::U8OOOOO_O:  return reinterpret_cast<O(*)(uint8_t,O,O,O,O,O)>(fn)(static_cast<uint8_t>(a[0].m_num), a[1].m_obj, a[2].m_obj, a[3].m_obj, a[4].m_obj, a[5].m_obj);
    case unboxed_sig::OUSZ_O:     return reinterpret_cast<O(*)(O,size_t)>(fn)(a[0].m_obj, static_cast<size_t>(a[1].m_num));
    case unboxed_sig::OUSZ_U8:    return uint64(reinterpret_cast<uint8_t(*)(O,size_t)>(fn)(a[0].m_obj, static_cast<size_t>(a[1].m_num)));
    case unboxed_sig::OUSZ_U64:   return uint64(reinterpret_cast<uint64_t(*)(O,size_t)>(fn)(a[0].m_obj, static_cast<size_t>(a[1].m_num)));
    case unboxed_sig::OUSZ_USZ:   return uint64(reinterpret_cast<size_t(*)(O,size_t)>(fn)(a[0].m_obj, static_cast<size_t>(a[1].m_num)));
    case unboxed_sig::OUSZO_O:    return reinterpret_cast<O(*)(O,size_t,O)>(fn)(a[0].m_obj, static_cast<size_t>(a[1].m_num), a[2].m_obj);
    case unboxed_sig::OUSZUSZ_O:  return reinterpret_cast<O(*)(O,size_t,size_t)>(fn)(a[0].m_obj, static_cast<size_t>(a[1].m_num), static_cast<size_t>(a[2].m_num));
    case unboxed_sig::OU32_O:     return reinterpret_cast<O(*)(O,uint32_t)>(fn)(a[0].m_obj, static_cast<uint32_t>(a[1].m_num));
    case unboxed_sig::OU32_U8:    return uint64(reinterpret_cast<uint8_t(*)(O,uint32_t)>(fn)(a[0].m_obj, static_cast<uint32_t>(a[1].m_num)));
    case unboxed_sig::OU64_O:     return reinterpret_cast<O(*)(O,uint64_t)>(fn)(a[0].m_obj, a[1].m_num);
    case unboxed_sig::OU64_U8:    return uint64(reinterpret_cast<uint8_t(*)(O,uint64_t)>(fn)(a[0].m_obj, a[1].m_num));
    case unboxed_sig::OU64_U64:   return uint64(reinterpret_cast<uint64_t(*)(O,uint64_t)>(fn)(a[0].m_obj, a[1].m_num));
    case unboxed_sig::OOU64_O:    return reinterpret_cast<O(*)(O,O,uint64_t)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_num);
    case unboxed_sig::OOU64_U8:   return uint64(reinterpret_cast<uint8_t(*)(O,O,uint64_t)>(fn)(a[0].m_obj, a[1].m_obj, a[2].m_num));

    case unboxed_sig::U8_O:       return reinterpret_cast<O(*)(uint8_t)>(fn)(static_cast<uint8_t>(a[0].m_num));
    case unboxed_sig::U8_U8:      return uint64(reinterpret_cast<uint8_t(*)(uint8_t)>(fn)(static_cast<uint8_t>(a[0].m_num)));
    case unboxed_sig::U8U8_U8:    return uint64(reinterpret_cast<uint8_t(*)(uint8_t,uint8_t)>(fn)(static_cast<uint8_t>(a[0].m_num), static_cast<uint8_t>(a[1].m_num)));
    case unboxed_sig::U32_O:      return reinterpret_cast<O(*)(uint32_t)>(fn)(static_cast<uint32_t>(a[0].m_num));
    case unboxed_sig::U32_U8:     return uint64(reinterpret_cast<uint8_t(*)(uint32_t)>(fn)(static_cast<uint32_t>(a[0].m_num)));
    case unboxed_sig::U32_U32:    return uint64(reinterpret_cast<uint32_t(*)(uint32_t)>(fn)(static_cast<uint32_t>(a[0].m_num)));
    case unboxed_sig::U32U32_U8:  return uint64(reinterpret_cast<uint8_t(*)(uint32_t,uint32_t)>(fn)(static_cast<uint32_t>(a[0].m_num), static_cast<uint32_t>(a[1].m_num)));
    case unboxed_sig::U32U32_U32: return uint64(reinterpret_cast<uint32_t(*)(uint32_t,uint32_t)>(fn)(static_cast<uint32_t>(a[0].m_num), static_cast<uint32_t>(a[1].m_num)));
    case unboxed_sig::U64_O:      return reinterpret_cast<O(*)(uint64_t)>(fn)(a[0].m_num);
    case unboxed_sig::U64_U8:     return uint64(reinterpret_cast<uint8_t(*)(uint64_t)>(fn)(a[0].m_num));
    case unboxed_sig::U64_U64:    return uint64(reinterpret_cast<uint64_t(*)(uint64_t)>(fn)(a[0].m_num));
    case unboxed_sig::U64U64_U8:  return uint64(reinterpret_cast<uint8_t(*)(uint64_t,uint64_t)>(fn)(a[0].m_num, a[1].m_num));
    case unboxed_sig::U64U64_U64: return uint64(reinterpret_cast<uint64_t(*)(uint64_t,uint64_t)>(fn)(a[0].m_num, a[1].m_num));
    case unboxed_sig::USZ_O:      return reinterpret_cast<O(*)(size_t)>(fn)(static_cast<size_t>(a[0].m_num));
    case unboxed_sig::USZ_U8:     return uint64(reinterpret_cast<uint8_t(*)(size_t)>(fn)(static_cast<size_t>(a[0].m_num)));
    case unboxed_sig::USZ_USZ:    return uint64(reinterpret_cast<size_t(*)(size_t)>(fn)(static_cast<size_t>(a[0].m_num)));
    case unboxed_sig::USZUSZ_U8:  return uint64(reinterpret_cast<uint8_t(*)(size_t,size_t)>(fn)(static_cast<size_t>(a[0].m_num), static_cast<size_t>(a[1].m_num)));
    case unboxed_sig::USZUSZ_USZ: return uint64(reinterpret_cast<size_t(*)(size_t,size_t)>(fn)(static_cast<size_t>(a[0].m_num), static_cast<size_t>(a[1].m_num)));
    case unboxed_sig::F64_O:      return reinterpret_cast<O(*)(double)>(fn)(a[0].m_float);
    case unboxed_sig::F64_U8:     return uint64(reinterpret_cast<uint8_t(*)(double)>(fn)(a[0].m_float));
    case unboxed_sig::F64_F64:    return value::from_float(reinterpret_cast<double(*)(double)>(fn)(a[0].m_float));
    case unboxed_sig::F64F64_U8:  return uint64(reinterpret_cast<uint8_t(*)(double,double)>(fn)(a[0].m_float, a[1].m_float));
    case unboxed_sig::F64F64_F64: return value::from_float(reinterpret_cast<double(*)(double,double)>(fn)(a[0].m_float, a[1].m_float));

    case unboxed_sig::None:
        break;
    }
    lean_unreachable();
}

/* ============================================================================
   3. Flat Bytecode Representation & Single-Pass Compiler
   ============================================================================ */

static constexpr uint32_t INVALID_PC = 0xFFFFFFFFu;
static constexpr uint64_t PERMANENT_PRIM_EPOCH = 0xFFFFFFFFFFFFFFFFull;

enum class opcode : uint8_t {
    LIT_U64 = 0,       // regs[dst].m_num = imm  (covers scalar lits, persistent objs, scalar ctors!)
    LIT_OBJ,           // lean_inc_ref(imm); regs[dst].m_obj = imm (non-persistent local String/MPZ lit)
    PROJ,              // regs[dst].m_obj = cnstr_get(regs[a].m_obj, b)
    UPROJ,             // regs[dst].m_num = cnstr_get_usize(regs[a].m_obj, b)
    SPROJ,             // regs[dst] = cnstr_get_<aux8>(regs[a].m_obj, b)
    CTOR_0,            // regs[dst].m_obj = alloc_cnstr(aux8, 0, b)
    CTOR_1,            // regs[dst].m_obj = alloc_cnstr(aux8, 1, b); cnstr_set(o, 0, regs[a].m_obj)
    CTOR_2,            // regs[dst].m_obj = alloc_cnstr(aux8, 2, 0); cnstr_set(0, a); cnstr_set(1, b)
    CTOR_3,            // regs[dst].m_obj = alloc_cnstr(aux8, 3, 0); cnstr_set(0, a); cnstr_set(1, b); cnstr_set(2, imm)
    CTOR_N,            // general ctor from m_ctors[b]
    RESET,             // reset(regs[a], num_objs=b) -> regs[dst]
    REUSE,             // reuse(regs[a], ctor=m_ctors[b], update_hdr=aux8) -> regs[dst]
    SET,               // cnstr_set(regs[dst].m_obj, b, regs[a].m_obj)
    SET_TAG,           // cnstr_set_tag(regs[dst].m_obj, b)
    USET,              // cnstr_set_usize(regs[dst].m_obj, b, regs[a].m_num)
    SSET,              // cnstr_set_<aux8>(regs[dst].m_obj, b, regs[a])
    INC_1_REF,         // lean_inc_ref(regs[a].m_obj)
    INC_1,             // lean_inc(regs[a].m_obj)
    INC_N_REF,         // lean_inc_ref_n(regs[a].m_obj, b)
    INC_N,             // lean_inc_n(regs[a].m_obj, b)
    DEC_1_REF,         // lean_dec_ref(regs[a].m_obj)
    DEC_1,             // lean_dec(regs[a].m_obj)
    DEC_N,             // loop n=b: (aux8 ? lean_dec : lean_dec_ref)(regs[a].m_obj)
    DEL,               // lean_del_object(regs[a].m_obj)
    BOX,               // regs[dst].m_obj = box_t(regs[a], aux8)
    UNBOX,             // regs[dst] = unbox_t(regs[a].m_obj, aux8)
    IS_SHARED,         // regs[dst].m_num = !is_exclusive(regs[a].m_obj)
    IS_TAGGED_PTR,     // regs[dst].m_num = !is_scalar(regs[a].m_obj)
    BRANCH_SCALAR_Z,   // if (regs[a].m_num != 0) pc = code_base + imm
    BRANCH_OBJ_Z,      // if (lean_obj_tag(regs[a].m_obj) != 0) pc = code_base + imm
    BRANCH_TAG_EQ,     // if (tag(regs[a], aux8) != b) pc = code_base + imm
    BRANCH_TAG_01,     // tag 0 falls through; tag 1 jumps to imm; else incomplete case
    CASE_TABLE,        // O(1) dense tag jump table m_case_tables[b]
    CASE_SPARSE,       // compact tag scan m_sparse_cases[b]
    JMP_0,             // pc = code_base + imm
    JMP_1,             // regs[dst] = regs[a]; pc = code_base + imm
    JMP_N,             // parallel-safe jump from m_jmps[b], target = imm
    LOAD,              // nullary constant load via m_load_sites[b] -> regs[dst]
    FAP,               // saturated call via m_call_sites[a], args at m_arg_pool[b..b+aux8) -> regs[dst]
    TAIL_FAP,          // generalized tail call via m_call_sites[a], args at m_arg_pool[b..b+aux8)
    PAP,               // partial application via m_call_sites[a], args at m_arg_pool[b..b+aux8) -> regs[dst]
    AP_1,              // regs[dst].m_obj = apply_1 / direct stub(regs[a].m_obj, regs[b].m_obj)
    AP_2,              // regs[dst].m_obj = apply_2 / direct stub(regs[a].m_obj, regs[b].m_obj, regs[imm].m_obj)
    AP_N,              // regs[dst].m_obj = apply_n / direct stub(regs[a].m_obj, m_arg_pool[b..b+aux8))
    TAIL_AP_1,         // tail apply_1 / direct stub TCO
    TAIL_AP_N,         // tail apply_n / direct stub TCO
    RET,               // return regs[a]
    UNREACHABLE,       // throw exception("unreachable code")
    INCOMPLETE_CASE,   // throw exception("incomplete case")
    COUNT
};

struct instr {
    uint8_t  op;
    uint8_t  aux8;
    uint16_t dst;
    uint16_t a;
    uint16_t b;
    uint64_t imm;
};
static_assert(sizeof(instr) == 16, "bytecode instruction must be 16 bytes");

struct ctor_desc {
    uint32_t m_tag;
    uint32_t m_size;
    uint32_t m_scalar_bytes;
    uint32_t m_arg_off;
    uint32_t m_num_args;
};

struct case_table {
    uint32_t m_num_tags; // targets has size m_num_tags + 1 (last slot is default / INVALID_PC)
    std::vector<uint32_t> m_targets;
};

struct sparse_case {
    struct entry { uint32_t m_tag; uint32_t m_pc; };
    std::vector<entry> m_entries;
    uint32_t m_default_pc = INVALID_PC;
};

struct jmp_desc {
    uint32_t m_arg_off;    // offset into m_arg_pool (source regs)
    uint32_t m_param_off;  // offset into m_arg_pool (dest param regs)
    uint16_t m_count;
    uint8_t  m_has_alias;  // 1 if any arg_reg[j] (j > i) == param_reg[i] -> requires scratch copy
    uint8_t  m_is_back;    // 1 if target_pc <= this instr (triggers check_system)
};

enum class call_kind : uint8_t {
    Unresolved = 0,
    PrimUnary,
    PrimBinary,
    PrimGeneric,
    NativeUnboxed,
    NativeDirectObj,
    NativeBoxed,
    InterpFun,
    InterpFallback,
};

struct compiled_fn;

struct call_site {
    object *    m_fn_name_raw = nullptr; // borrowed from Decl
    uint64_t    m_valid_epoch = 0;
    call_kind   m_kind = call_kind::Unresolved;
    unboxed_sig m_unboxed_sig = unboxed_sig::None;
    uint8_t     m_has_void = 0;
    uint8_t     m_non_void_count = 0;
    uint8_t     m_ret_type = 0;
    uint16_t    m_arity = 0;
    uint16_t    m_borrow_mask = 0;       // for NativeBoxed (arity <= 16)
    void *      m_target = nullptr;      // compiled_fn* or native fn* or prim fn*
    void *      m_boxed_addr = nullptr;  // for PAp native closure target
    object *    m_decl_raw = nullptr;    // borrowed from imported_interp_cache or m_symbol_cache
    uint8_t     m_param_types[16] = {};  // for NativeBoxed (arity <= 16)
    uint8_t     m_arg_map[10] = {};      // for NativeUnboxed when m_has_void != 0
};

enum class load_kind : uint8_t {
    Unresolved = 0,
    NativeGlobal,
    CachedValue,
};

struct load_site {
    object *  m_fn_name_raw = nullptr; // borrowed from Decl
    uint64_t  m_valid_epoch = 0;
    load_kind m_kind = load_kind::Unresolved;
    uint8_t   m_type = 0;
    void *    m_ptr = nullptr;
    value     m_val = uint64(0);
};

/* Compiled flat bytecode for one `Decl.fdecl`. Thread-local intrusive refcounted so an outer
   VM frame stays valid even if `imported_interp_cache::reset` runs during a nested
   `withImportModules` + `CompactedRegion.free`. Destructor touches ZERO Lean objects! */
struct compiled_fn {
    uint32_t m_rc = 0;
    name const * m_fn_name = nullptr; // borrowed from Decl (alive while env lives)
    uint16_t m_num_params = 0;
    uint16_t m_frame_size = 0;
    uint16_t m_irrel_reg = 0;
    bool     m_uses_irrel = false;
    type     m_ret_type = type::TObject;
    std::vector<instr>       m_code;
    std::vector<uint16_t>    m_arg_pool;
    std::vector<ctor_desc>   m_ctors;
    std::vector<case_table>  m_case_tables;
    std::vector<sparse_case> m_sparse_cases;
    std::vector<jmp_desc>    m_jmps;
    std::vector<call_site>   m_call_sites;
    std::vector<load_site>   m_load_sites;

    void inc_ref() { ++m_rc; }
    void dec_ref() {
        if (--m_rc == 0) delete this;
    }
};

class cf_ptr {
    compiled_fn * m_ptr = nullptr;
public:
    cf_ptr() = default;
    explicit cf_ptr(compiled_fn * p) : m_ptr(p) { if (m_ptr) m_ptr->inc_ref(); }
    cf_ptr(cf_ptr const & o) : m_ptr(o.m_ptr) { if (m_ptr) m_ptr->inc_ref(); }
    cf_ptr(cf_ptr && o) noexcept : m_ptr(o.m_ptr) { o.m_ptr = nullptr; }
    cf_ptr & operator=(cf_ptr const & o) {
        if (this != &o) {
            if (o.m_ptr) o.m_ptr->inc_ref();
            if (m_ptr) m_ptr->dec_ref();
            m_ptr = o.m_ptr;
        }
        return *this;
    }
    cf_ptr & operator=(cf_ptr && o) noexcept {
        if (this != &o) {
            if (m_ptr) m_ptr->dec_ref();
            m_ptr = o.m_ptr;
            o.m_ptr = nullptr;
        }
        return *this;
    }
    ~cf_ptr() { if (m_ptr) m_ptr->dec_ref(); }
    compiled_fn * get() const { return m_ptr; }
    compiled_fn * operator->() const { return m_ptr; }
    explicit operator bool() const { return m_ptr != nullptr; }
};

/* Single-pass compiler from `Decl` (`decl_kind::Fun`) to `compiled_fn`.
   Returns null `cf_ptr` if compilation is unsupported (non-Fun, >65530 regs, Struct/Union, etc.),
   allowing the interpreter to fall back cleanly to tree-walking `eval_body`. */
class bytecode_compiler {
    static constexpr uint16_t UNMAPPED = 0xFFFFu;
    static constexpr uint16_t MAX_REGS = 65530u;
    static constexpr size_t   FAST_VAR_LIM = 4096;

    compiled_fn * m_cf;
    bool m_failed = false;
    uint16_t m_next_reg = 0;
    uint16_t m_irrel_placeholder = 0xFFFEu;

    // Dense VarId -> register mapping
    std::vector<uint16_t> m_var_fast;
    std::unordered_map<uint64_t, uint16_t> m_var_slow;

    // Join point metadata & pending forward-jump patches
    struct jp_info {
        uint32_t m_target_pc = INVALID_PC;
        std::vector<uint16_t> m_param_regs;
        std::vector<uint32_t> m_patch_pcs;
        fn_body const * m_body = nullptr;
        bool m_queued = false;
    };
    std::unordered_map<uint64_t, jp_info> m_jps;
    std::vector<uint64_t> m_deferred_jps;

    uint16_t alloc_reg() {
        if (m_next_reg >= MAX_REGS) { m_failed = true; return 0; }
        return m_next_reg++;
    }

    uint16_t map_var(var_id const & v) {
        if (LEAN_UNLIKELY(!v.is_small())) { m_failed = true; return 0; }
        size_t id = v.get_small_value();
        if (id < FAST_VAR_LIM) {
            if (id >= m_var_fast.size()) m_var_fast.resize(id + 1, UNMAPPED);
            if (m_var_fast[id] == UNMAPPED) m_var_fast[id] = alloc_reg();
            return m_var_fast[id];
        }
        auto it = m_var_slow.find(id);
        if (it != m_var_slow.end()) return it->second;
        uint16_t r = alloc_reg();
        m_var_slow.emplace(id, r);
        return r;
    }

    uint16_t map_arg(arg const & a) {
        if (arg_is_irrelevant(a)) {
            m_cf->m_uses_irrel = true;
            return m_irrel_placeholder;
        }
        return map_var(arg_var_id(a));
    }

    uint32_t emit(opcode op, uint8_t aux8 = 0, uint16_t dst = 0, uint16_t a = 0, uint16_t b = 0, uint64_t imm = 0) {
        uint32_t pc = static_cast<uint32_t>(m_cf->m_code.size());
        m_cf->m_code.push_back(instr{static_cast<uint8_t>(op), aux8, dst, a, b, imm});
        return pc;
    }

    uint32_t push_args(array_ref<arg> const & args) {
        uint32_t off = static_cast<uint32_t>(m_cf->m_arg_pool.size());
        m_cf->m_arg_pool.reserve(off + args.size());
        for (size_t i = 0; i < args.size(); i++) {
            m_cf->m_arg_pool.push_back(map_arg(args[i]));
        }
        return off;
    }

    uint16_t add_ctor_desc(ctor_info const & ci, array_ref<arg> const & args) {
        size_t tag = ctor_info_tag(ci).get_small_value();
        size_t size = ctor_info_size(ci).get_small_value();
        size_t usize = ctor_info_usize(ci).get_small_value();
        size_t ssize = ctor_info_ssize(ci).get_small_value();
        size_t scalar_bytes = usize * sizeof(void *) + ssize;
        if (m_cf->m_ctors.size() >= 65535 || m_cf->m_arg_pool.size() + args.size() >= 65535) {
            m_failed = true;
            return 0;
        }
        uint32_t off = push_args(args);
        uint16_t idx = static_cast<uint16_t>(m_cf->m_ctors.size());
        m_cf->m_ctors.push_back(ctor_desc{
            static_cast<uint32_t>(tag), static_cast<uint32_t>(size),
            static_cast<uint32_t>(scalar_bytes), off, static_cast<uint32_t>(args.size())
        });
        return idx;
    }

    uint16_t add_call_site(name const & fn) {
        if (m_cf->m_call_sites.size() >= 65535) { m_failed = true; return 0; }
        uint16_t idx = static_cast<uint16_t>(m_cf->m_call_sites.size());
        call_site cs;
        cs.m_fn_name_raw = fn.raw();
        m_cf->m_call_sites.push_back(cs);
        return idx;
    }

    uint16_t add_load_site(name const & fn, type t) {
        if (m_cf->m_load_sites.size() >= 65535) { m_failed = true; return 0; }
        uint16_t idx = static_cast<uint16_t>(m_cf->m_load_sites.size());
        load_site ls;
        ls.m_fn_name_raw = fn.raw();
        ls.m_type = static_cast<uint8_t>(t);
        m_cf->m_load_sites.push_back(ls);
        return idx;
    }

    void compile_vdecl_expr(uint16_t dst, type ty, expr const & e, bool is_tail_ret) {
        switch (expr_tag(e)) {
        case expr_kind::Ctor: {
            ctor_info const & ci = expr_ctor_info(e);
            array_ref<arg> const & args = expr_ctor_args(e);
            size_t tag = ctor_info_tag(ci).get_small_value();
            size_t size = ctor_info_size(ci).get_small_value();
            size_t usize = ctor_info_usize(ci).get_small_value();
            size_t ssize = ctor_info_ssize(ci).get_small_value();
            size_t scalar_bytes = usize * sizeof(void *) + ssize;
            if (size == 0 && scalar_bytes == 0) {
                emit(opcode::LIT_U64, 0, dst, 0, 0, reinterpret_cast<uint64_t>(box(tag)));
            } else if (tag <= 255 && args.size() == size && scalar_bytes <= 65535) {
                if (size == 0) {
                    emit(opcode::CTOR_0, static_cast<uint8_t>(tag), dst, 0, static_cast<uint16_t>(scalar_bytes));
                } else if (size == 1) {
                    emit(opcode::CTOR_1, static_cast<uint8_t>(tag), dst, map_arg(args[0]), static_cast<uint16_t>(scalar_bytes));
                } else if (size == 2 && scalar_bytes == 0) {
                    emit(opcode::CTOR_2, static_cast<uint8_t>(tag), dst, map_arg(args[0]), map_arg(args[1]));
                } else if (size == 3 && scalar_bytes == 0) {
                    emit(opcode::CTOR_3, static_cast<uint8_t>(tag), dst, map_arg(args[0]), map_arg(args[1]), map_arg(args[2]));
                } else {
                    uint16_t idx = add_ctor_desc(ci, args);
                    emit(opcode::CTOR_N, 0, dst, 0, idx);
                }
            } else {
                uint16_t idx = add_ctor_desc(ci, args);
                emit(opcode::CTOR_N, 0, dst, 0, idx);
            }
            break;
        }
        case expr_kind::Reset: {
            size_t n = expr_reset_num_objs(e).get_small_value();
            if (n > 65535) { m_failed = true; return; }
            emit(opcode::RESET, 0, dst, map_var(expr_reset_obj(e)), static_cast<uint16_t>(n));
            break;
        }
        case expr_kind::Reuse: {
            uint16_t idx = add_ctor_desc(expr_reuse_ctor(e), expr_reuse_args(e));
            uint8_t upd = expr_reuse_update_header(e) ? 1 : 0;
            emit(opcode::REUSE, upd, dst, map_var(expr_reuse_obj(e)), idx);
            break;
        }
        case expr_kind::Proj: {
            size_t idx = expr_proj_idx(e).get_small_value();
            if (idx > 65535) { m_failed = true; return; }
            emit(opcode::PROJ, 0, dst, map_var(expr_proj_obj(e)), static_cast<uint16_t>(idx));
            break;
        }
        case expr_kind::UProj: {
            size_t idx = expr_uproj_idx(e).get_small_value();
            if (idx > 65535) { m_failed = true; return; }
            emit(opcode::UPROJ, 0, dst, map_var(expr_uproj_obj(e)), static_cast<uint16_t>(idx));
            break;
        }
        case expr_kind::SProj: {
            size_t off = expr_sproj_idx(e).get_small_value() * sizeof(void *) + expr_sproj_offset(e).get_small_value();
            if (off > 65535) { m_failed = true; return; }
            emit(opcode::SPROJ, static_cast<uint8_t>(ty), dst, map_var(expr_sproj_obj(e)), static_cast<uint16_t>(off));
            break;
        }
        case expr_kind::FAp: {
            array_ref<arg> const & args = expr_fap_args(e);
            if (args.size() == 0) {
                uint16_t lidx = add_load_site(expr_fap_fun(e), ty);
                emit(opcode::LOAD, static_cast<uint8_t>(ty), dst, 0, lidx);
                if (is_tail_ret) emit(opcode::RET, 0, 0, dst);
            } else {
                if (args.size() > 255 || m_cf->m_arg_pool.size() + args.size() >= 65535) {
                    m_failed = true; return;
                }
                uint16_t cidx = add_call_site(expr_fap_fun(e));
                uint32_t aoff = push_args(args);
                emit(is_tail_ret ? opcode::TAIL_FAP : opcode::FAP,
                     static_cast<uint8_t>(args.size()), dst, cidx, static_cast<uint16_t>(aoff));
            }
            break;
        }
        case expr_kind::PAp: {
            array_ref<arg> const & args = expr_pap_args(e);
            if (args.size() > 255 || m_cf->m_arg_pool.size() + args.size() >= 65535) {
                m_failed = true; return;
            }
            uint16_t cidx = add_call_site(expr_pap_fun(e));
            uint32_t aoff = push_args(args);
            emit(opcode::PAP, static_cast<uint8_t>(args.size()), dst, cidx, static_cast<uint16_t>(aoff));
            break;
        }
        case expr_kind::Ap: {
            array_ref<arg> const & args = expr_ap_args(e);
            uint16_t fn_reg = map_var(expr_ap_fun(e));
            if (args.size() == 1) {
                emit(is_tail_ret ? opcode::TAIL_AP_1 : opcode::AP_1, 0, dst, fn_reg, map_arg(args[0]));
            } else if (args.size() == 2 && !is_tail_ret) {
                emit(opcode::AP_2, 0, dst, fn_reg, map_arg(args[0]), map_arg(args[1]));
            } else {
                if (args.size() > 255 || m_cf->m_arg_pool.size() + args.size() >= 65535) {
                    m_failed = true; return;
                }
                uint32_t aoff = push_args(args);
                emit(is_tail_ret ? opcode::TAIL_AP_N : opcode::AP_N,
                     static_cast<uint8_t>(args.size()), dst, fn_reg, static_cast<uint16_t>(aoff));
            }
            break;
        }
        case expr_kind::Box:
            emit(opcode::BOX, static_cast<uint8_t>(expr_box_type(e)), dst, map_var(expr_box_obj(e)));
            break;
        case expr_kind::Unbox:
            emit(opcode::UNBOX, static_cast<uint8_t>(ty), dst, map_var(expr_unbox_obj(e)));
            break;
        case expr_kind::Lit: {
            lit_val const & lv = expr_lit_val(e);
            switch (lit_val_tag(lv)) {
            case lit_val_kind::Num: {
                nat const & n = lit_val_num(lv);
                switch (ty) {
                case type::Float: {
                    lean_inc(n.raw());
                    value v = value::from_float(lean_float_of_nat(n.raw()));
                    emit(opcode::LIT_U64, 0, dst, 0, 0, v.m_num);
                    break;
                }
                case type::Float32: {
                    lean_inc(n.raw());
                    value v = value::from_float32(lean_float32_of_nat(n.raw()));
                    emit(opcode::LIT_U64, 0, dst, 0, 0, v.m_num);
                    break;
                }
                case type::UInt8:
                case type::UInt16:
                case type::UInt32:
                case type::USize:
                    emit(opcode::LIT_U64, 0, dst, 0, 0, static_cast<uint64_t>(lean_usize_of_nat(n.raw())));
                    break;
                case type::UInt64:
                    emit(opcode::LIT_U64, 0, dst, 0, 0, lean_uint64_of_nat(n.raw()));
                    break;
                case type::Object:
                case type::Tagged:
                case type::TObject: {
                    object * o = n.raw();
                    if (is_scalar(o) || lean_is_persistent(o)) {
                        emit(opcode::LIT_U64, 0, dst, 0, 0, reinterpret_cast<uint64_t>(o));
                    } else {
                        emit(opcode::LIT_OBJ, 0, dst, 0, 0, reinterpret_cast<uint64_t>(o));
                    }
                    break;
                }
                default:
                    m_failed = true;
                    return;
                }
                break;
            }
            case lit_val_kind::Str: {
                object * o = lit_val_str(lv).raw();
                if (lean_is_persistent(o)) {
                    emit(opcode::LIT_U64, 0, dst, 0, 0, reinterpret_cast<uint64_t>(o));
                } else {
                    emit(opcode::LIT_OBJ, 0, dst, 0, 0, reinterpret_cast<uint64_t>(o));
                }
                break;
            }
            }
            break;
        }
        case expr_kind::IsShared:
            emit(opcode::IS_SHARED, 0, dst, map_var(expr_is_shared_obj(e)));
            break;
        case expr_kind::IsTaggedPtr:
            emit(opcode::IS_TAGGED_PTR, 0, dst, map_var(expr_is_tagged_ptr_obj(e)));
            break;
        default:
            m_failed = true;
            return;
        }
    }

    void compile_body(fn_body const & b0) {
        fn_body const * bp = &b0;
        while (!m_failed) {
            fn_body const & b = *bp;
            switch (fn_body_tag(b)) {
            case fn_body_kind::VDecl: {
                expr const & e = fn_body_vdecl_expr(b);
                fn_body const & cont = fn_body_vdecl_cont(b);
                uint16_t dst = map_var(fn_body_vdecl_var(b));
                type ty = fn_body_vdecl_type(b);
                expr_kind ek = expr_tag(e);
                bool is_tail = (ek == expr_kind::FAp || ek == expr_kind::Ap) &&
                    fn_body_tag(cont) == fn_body_kind::Ret &&
                    !arg_is_irrelevant(fn_body_ret_arg(cont)) &&
                    arg_var_id(fn_body_ret_arg(cont)) == fn_body_vdecl_var(b);
                compile_vdecl_expr(dst, ty, e, is_tail);
                if (is_tail) return;
                bp = &cont;
                break;
            }
            case fn_body_kind::JDecl: {
                jp_id const & jid = fn_body_jdecl_id(b);
                if (!jid.is_small()) { m_failed = true; return; }
                uint64_t key = jid.get_small_value();
                jp_info & info = m_jps[key];
                if (info.m_queued) { m_failed = true; return; } // duplicate jp_id -> fallback
                array_ref<param> const & jparams = fn_body_jdecl_params(b);
                info.m_param_regs.reserve(jparams.size());
                for (size_t i = 0; i < jparams.size(); i++) {
                    info.m_param_regs.push_back(map_var(param_var(jparams[i])));
                }
                info.m_body = &fn_body_jdecl_body(b);
                info.m_target_pc = INVALID_PC;
                info.m_queued = true;
                m_deferred_jps.push_back(key);
                // Zero runtime instructions for JDecl; compile continuation straight through!
                bp = &fn_body_jdecl_cont(b);
                break;
            }
            case fn_body_kind::Set: {
                size_t idx = fn_body_set_idx(b).get_small_value();
                if (idx > 65535) { m_failed = true; return; }
                emit(opcode::SET, 0, map_var(fn_body_set_var(b)), map_arg(fn_body_set_arg(b)), static_cast<uint16_t>(idx));
                bp = &fn_body_set_cont(b);
                break;
            }
            case fn_body_kind::SetTag: {
                size_t cidx = fn_body_set_tag_cidx(b).get_small_value();
                if (cidx > 65535) { m_failed = true; return; }
                emit(opcode::SET_TAG, 0, map_var(fn_body_set_tag_var(b)), 0, static_cast<uint16_t>(cidx));
                bp = &fn_body_set_tag_cont(b);
                break;
            }
            case fn_body_kind::USet: {
                size_t idx = fn_body_uset_idx(b).get_small_value();
                if (idx > 65535) { m_failed = true; return; }
                emit(opcode::USET, 0, map_var(fn_body_uset_target(b)), map_var(fn_body_uset_source(b)), static_cast<uint16_t>(idx));
                bp = &fn_body_uset_cont(b);
                break;
            }
            case fn_body_kind::SSet: {
                size_t off = fn_body_sset_idx(b).get_small_value() * sizeof(void *) + fn_body_sset_offset(b).get_small_value();
                if (off > 65535) { m_failed = true; return; }
                emit(opcode::SSET, static_cast<uint8_t>(fn_body_sset_type(b)),
                     map_var(fn_body_sset_target(b)), map_var(fn_body_sset_source(b)), static_cast<uint16_t>(off));
                bp = &fn_body_sset_cont(b);
                break;
            }
            case fn_body_kind::Inc: {
                uint16_t v = map_var(fn_body_inc_var(b));
                size_t n = fn_body_inc_val(b).get_small_value();
                bool maybe_scalar = fn_body_inc_maybe_scalar(b);
                if (n == 1) {
                    emit(maybe_scalar ? opcode::INC_1 : opcode::INC_1_REF, 0, 0, v);
                } else if (n <= 65535) {
                    emit(maybe_scalar ? opcode::INC_N : opcode::INC_N_REF, 0, 0, v, static_cast<uint16_t>(n));
                } else {
                    m_failed = true; return;
                }
                bp = &fn_body_inc_cont(b);
                break;
            }
            case fn_body_kind::Dec: {
                uint16_t v = map_var(fn_body_dec_var(b));
                size_t n = fn_body_dec_val(b).get_small_value();
                bool maybe_scalar = fn_body_dec_maybe_scalar(b);
                if (n == 1) {
                    emit(maybe_scalar ? opcode::DEC_1 : opcode::DEC_1_REF, 0, 0, v);
                } else if (n <= 65535) {
                    emit(opcode::DEC_N, maybe_scalar ? 1 : 0, 0, v, static_cast<uint16_t>(n));
                } else {
                    m_failed = true; return;
                }
                bp = &fn_body_dec_cont(b);
                break;
            }
            case fn_body_kind::Del:
                emit(opcode::DEL, 0, 0, map_var(fn_body_del_var(b)));
                bp = &fn_body_del_cont(b);
                break;
            case fn_body_kind::Case: {
                compile_case(b);
                return;
            }
            case fn_body_kind::Ret:
                emit(opcode::RET, 0, 0, map_arg(fn_body_ret_arg(b)));
                return;
            case fn_body_kind::Jmp: {
                compile_jmp(b);
                return;
            }
            case fn_body_kind::Unreachable:
                emit(opcode::UNREACHABLE);
                return;
            }
        }
    }

    void compile_case(fn_body const & b) {
        array_ref<alt_core> const & alts = fn_body_case_alts(b);
        uint16_t discr = map_var(fn_body_case_var(b));
        bool is_scalar_discr = type_is_scalar(fn_body_case_var_type(b));
        size_t n = alts.size();
        if (n == 0) {
            emit(opcode::INCOMPLETE_CASE);
            return;
        }
        // Collect unique ctor tags + first default in exact source order
        struct alt_entry { bool is_default; uint32_t tag; fn_body const * body; };
        std::vector<alt_entry> entries;
        entries.reserve(n);
        bool has_default = false;
        uint32_t max_tag = 0;
        for (size_t i = 0; i < n; i++) {
            alt_core const & a = alts[i];
            if (alt_core_tag(a) == alt_core_kind::Default) {
                entries.push_back({true, 0, &alt_core_default_cont(a)});
                has_default = true;
                break; // subsequent alts are unreachable
            } else {
                size_t tag = ctor_info_tag(alt_core_ctor_info(a)).get_small_value();
                if (tag > 0xFFFFFFFEu) { m_failed = true; return; }
                uint32_t utag = static_cast<uint32_t>(tag);
                bool dup = false;
                for (auto const & prev : entries) {
                    if (!prev.is_default && prev.tag == utag) { dup = true; break; }
                }
                if (!dup) {
                    entries.push_back({false, utag, &alt_core_ctor_cont(a)});
                    if (utag > max_tag) max_tag = utag;
                }
            }
        }
        if (entries.size() == 1 && entries[0].is_default) {
            compile_body(*entries[0].body);
            return;
        }
        // Fast 2-way branch when one alt is Ctor(tag) and the second is Default
        if (entries.size() == 2 && !entries[0].is_default && entries[1].is_default && entries[0].tag <= 65535) {
            uint32_t br_pc;
            if (entries[0].tag == 0) {
                br_pc = emit(is_scalar_discr ? opcode::BRANCH_SCALAR_Z : opcode::BRANCH_OBJ_Z, 0, 0, discr, 0, 0);
            } else {
                br_pc = emit(opcode::BRANCH_TAG_EQ, is_scalar_discr ? 1 : 0, 0, discr, static_cast<uint16_t>(entries[0].tag), 0);
            }
            compile_body(*entries[0].body);
            uint32_t else_pc = static_cast<uint32_t>(m_cf->m_code.size());
            m_cf->m_code[br_pc].imm = else_pc;
            compile_body(*entries[1].body);
            return;
        }
        // Fast 2-way exhaustive branch for Bool / Option / List ([Ctor(0), Ctor(1)] in either order)
        if (entries.size() == 2 && !entries[0].is_default && !entries[1].is_default &&
            ((entries[0].tag == 0 && entries[1].tag == 1) || (entries[0].tag == 1 && entries[1].tag == 0))) {
            fn_body const * b0 = entries[0].tag == 0 ? entries[0].body : entries[1].body;
            fn_body const * b1 = entries[0].tag == 1 ? entries[0].body : entries[1].body;
            uint32_t br_pc = emit(opcode::BRANCH_TAG_01, is_scalar_discr ? 1 : 0, 0, discr, 0, 0);
            compile_body(*b0);
            uint32_t one_pc = static_cast<uint32_t>(m_cf->m_code.size());
            m_cf->m_code[br_pc].imm = one_pc;
            compile_body(*b1);
            return;
        }
        // Fast dense jump table (0..max_tag < 64) — covers Bool/Option/List/Expr/Level/Syntax/etc.
        if (max_tag < 64) {
            if (m_cf->m_case_tables.size() >= 65535) { m_failed = true; return; }
            uint16_t tidx = static_cast<uint16_t>(m_cf->m_case_tables.size());
            m_cf->m_case_tables.emplace_back();
            uint32_t num_tags = max_tag + 1;
            m_cf->m_case_tables[tidx].m_num_tags = num_tags;
            m_cf->m_case_tables[tidx].m_targets.assign(num_tags + 1, INVALID_PC);
            emit(opcode::CASE_TABLE, is_scalar_discr ? 1 : 0, 0, discr, tidx);
            uint32_t default_pc = INVALID_PC;
            for (auto const & ent : entries) {
                uint32_t target_pc = static_cast<uint32_t>(m_cf->m_code.size());
                if (ent.is_default) {
                    default_pc = target_pc;
                } else {
                    m_cf->m_case_tables[tidx].m_targets[ent.tag] = target_pc;
                }
                compile_body(*ent.body);
            }
            if (has_default) {
                auto & targets = m_cf->m_case_tables[tidx].m_targets;
                for (uint32_t & t : targets) {
                    if (t == INVALID_PC) t = default_pc;
                }
            }
            return;
        }
        // Sparse case table
        if (m_cf->m_sparse_cases.size() >= 65535) { m_failed = true; return; }
        uint16_t sidx = static_cast<uint16_t>(m_cf->m_sparse_cases.size());
        m_cf->m_sparse_cases.emplace_back();
        emit(opcode::CASE_SPARSE, is_scalar_discr ? 1 : 0, 0, discr, sidx);
        for (auto const & ent : entries) {
            uint32_t target_pc = static_cast<uint32_t>(m_cf->m_code.size());
            if (ent.is_default) {
                m_cf->m_sparse_cases[sidx].m_default_pc = target_pc;
            } else {
                m_cf->m_sparse_cases[sidx].m_entries.push_back({ent.tag, target_pc});
            }
            compile_body(*ent.body);
        }
    }

    void compile_jmp(fn_body const & b) {
        jp_id const & jid = fn_body_jmp_jp(b);
        if (!jid.is_small()) { m_failed = true; return; }
        uint64_t key = jid.get_small_value();
        auto it = m_jps.find(key);
        if (it == m_jps.end()) { m_failed = true; return; }
        jp_info & info = it->second;
        array_ref<arg> const & args = fn_body_jmp_args(b);
        size_t k = args.size();
        if (k != info.m_param_regs.size()) { m_failed = true; return; }

        uint32_t jmp_pc;
        if (k == 0) {
            jmp_pc = emit(opcode::JMP_0, 0, 0, 0, 0, info.m_target_pc);
        } else if (k == 1) {
            uint16_t src = map_arg(args[0]);
            uint16_t dst = info.m_param_regs[0];
            if (src == dst) {
                jmp_pc = emit(opcode::JMP_0, 0, 0, 0, 0, info.m_target_pc);
            } else {
                jmp_pc = emit(opcode::JMP_1, 0, dst, src, 0, info.m_target_pc);
            }
        } else {
            if (m_cf->m_jmps.size() >= 65535 || m_cf->m_arg_pool.size() + 2 * k >= 65535) {
                m_failed = true; return;
            }
            uint32_t aoff = push_args(args);
            uint32_t poff = static_cast<uint32_t>(m_cf->m_arg_pool.size());
            for (size_t i = 0; i < k; i++) m_cf->m_arg_pool.push_back(info.m_param_regs[i]);
            // Detect whether any later source reg aliases an earlier destination param reg
            bool has_alias = false;
            for (size_t i = 0; i < k && !has_alias; i++) {
                uint16_t dst_i = m_cf->m_arg_pool[poff + i];
                for (size_t j = i + 1; j < k; j++) {
                    if (m_cf->m_arg_pool[aoff + j] == dst_i) { has_alias = true; break; }
                }
            }
            uint16_t jidx = static_cast<uint16_t>(m_cf->m_jmps.size());
            m_cf->m_jmps.push_back(jmp_desc{aoff, poff, static_cast<uint16_t>(k), has_alias ? uint8_t(1) : uint8_t(0), 0});
            jmp_pc = emit(opcode::JMP_N, 0, 0, 0, jidx, info.m_target_pc);
        }
        if (info.m_target_pc == INVALID_PC) {
            info.m_patch_pcs.push_back(jmp_pc);
        } else if (info.m_target_pc <= jmp_pc) {
            if (static_cast<opcode>(m_cf->m_code[jmp_pc].op) == opcode::JMP_N) {
                m_cf->m_jmps[m_cf->m_code[jmp_pc].b].m_is_back = 1;
            } else {
                m_cf->m_code[jmp_pc].aux8 = 1; // back-edge flag for JMP_0 / JMP_1
            }
        }
    }

    void replace_irrel_placeholder(uint16_t irrel_reg) {
        for (uint16_t & r : m_cf->m_arg_pool) {
            if (r == m_irrel_placeholder) r = irrel_reg;
        }
        for (instr & ins : m_cf->m_code) {
            switch (static_cast<opcode>(ins.op)) {
            case opcode::CTOR_1:
            case opcode::SET:
            case opcode::JMP_1:
            case opcode::RET:
                if (ins.a == m_irrel_placeholder) ins.a = irrel_reg;
                break;
            case opcode::CTOR_2:
                if (ins.a == m_irrel_placeholder) ins.a = irrel_reg;
                if (ins.b == m_irrel_placeholder) ins.b = irrel_reg;
                break;
            case opcode::CTOR_3:
                if (ins.a == m_irrel_placeholder) ins.a = irrel_reg;
                if (ins.b == m_irrel_placeholder) ins.b = irrel_reg;
                if (ins.imm == m_irrel_placeholder) ins.imm = irrel_reg;
                break;
            case opcode::AP_1:
            case opcode::TAIL_AP_1:
                if (ins.b == m_irrel_placeholder) ins.b = irrel_reg;
                break;
            case opcode::AP_2:
                if (ins.b == m_irrel_placeholder) ins.b = irrel_reg;
                if (ins.imm == m_irrel_placeholder) ins.imm = irrel_reg;
                break;
            default:
                break;
            }
        }
    }

public:
    explicit bytecode_compiler(compiled_fn * cf) : m_cf(cf) {}

    bool compile(decl const & d) {
        if (decl_tag(d) != decl_kind::Fun) return false;
        type ret = decl_type(d);
        if (ret == type::Struct || ret == type::Union) return false;
        fn_body const & body = decl_fun_body(d);
        if (fn_body_tag(body) == fn_body_kind::Unreachable) return false;

        array_ref<param> const & params = decl_params(d);
        if (params.size() > 255) return false;
        m_cf->m_fn_name = &decl_fun_id(d);
        m_cf->m_num_params = static_cast<uint16_t>(params.size());
        m_cf->m_ret_type = ret;

        // Map parameters 0..num_params-1 to slots 0..num_params-1
        for (size_t i = 0; i < params.size(); i++) {
            uint16_t r = map_var(param_var(params[i]));
            if (m_failed || r != i) return false;
        }

        compile_body(body);

        // Emit deferred join-point bodies (may queue nested join points)
        for (size_t idx = 0; idx < m_deferred_jps.size() && !m_failed; idx++) {
            uint64_t key = m_deferred_jps[idx];
            jp_info & info = m_jps[key];
            uint32_t target_pc = static_cast<uint32_t>(m_cf->m_code.size());
            info.m_target_pc = target_pc;
            for (uint32_t jpc : info.m_patch_pcs) {
                m_cf->m_code[jpc].imm = target_pc;
                if (target_pc <= jpc) {
                    if (static_cast<opcode>(m_cf->m_code[jpc].op) == opcode::JMP_N) {
                        m_cf->m_jmps[m_cf->m_code[jpc].b].m_is_back = 1;
                    } else {
                        m_cf->m_code[jpc].aux8 = 1;
                    }
                }
            }
            info.m_patch_pcs.clear();
            compile_body(*info.m_body);
        }

        if (m_failed) return false;

        if (m_cf->m_uses_irrel) {
            uint16_t irrel = alloc_reg();
            if (m_failed) return false;
            m_cf->m_irrel_reg = irrel;
            replace_irrel_placeholder(irrel);
        }
        m_cf->m_frame_size = m_next_reg;
        return true;
    }
};

static cf_ptr compile_decl_to_bytecode(decl const & d) {
    if (decl_tag(d) != decl_kind::Fun) return cf_ptr();
    std::unique_ptr<compiled_fn> cf(new compiled_fn());
    bytecode_compiler compiler(cf.get());
    if (!compiler.compile(d)) return cf_ptr();
    return cf_ptr(cf.release());
}

} // namespace ir
} // namespace lean
