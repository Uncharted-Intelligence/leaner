/*
Copyright (c) 2019 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Sebastian Ullrich

A simple interpreter for evaluating λRC IR code.

Motivation
==========

Even with a JIT compiler, we still have a need for a simpler interpreter on platforms LLVM JIT does not support (i.e.
WebAssembly). Because this is mostly an edge case, we strive for simplicity instead of performance and thus reuse the
existing compiler IR instead of inventing something like a new bytecode format.

Implementation
==============

The interpreter mainly consists of a homogeneous stack of `value`s, which are either unboxed values or pointers to boxed
objects. The IR type system tells us which union member is active at any time. IR variables are mapped to stack
slots by adding the current base pointer to the variable index. Further stacks are used for storing join points and call
stack metadata. The interpreted IR is taken directly from the elab_environment. Whenever possible, we try to switch to native
code by checking for the mangled symbol via dlsym/GetProcAddress, which is also how we can call external functions
(which only works if the file declaring them has already been compiled). We always call the "boxed" versions of native
functions, which have a (relatively) homogeneous ABI that we can use without runtime code generation; see also
`call/lookup_symbol` below.

Modified by Uncharted Intelligence for Leaner (see NOTICE).
*/
#include <algorithm>
#include <cstdlib>
#include <new>
#include <sstream>
#include <string>
#include <vector>
#include <shared_mutex>
#include <unordered_set>
#include <unordered_map>
#ifdef LEAN_WINDOWS
#include <windows.h>
#include <psapi.h>
#else
#include <dlfcn.h>
#endif
#include "library/ir_interpreter.h"
#include "runtime/flet.h"
#include "runtime/apply.h"
#include "runtime/interrupt.h"
#include "runtime/io.h"
#include "runtime/option_ref.h"
#include "runtime/array_ref.h"
#include "runtime/compact.h"
#include "runtime/alloc.h"
#include "kernel/trace.h"
#include "library/constants.h"
#include "library/time_task.h"
#include "library/ir_types.h"
#include "library/init_attribute.h"
#include "util/nat.h"
#include "util/option_declarations.h"
#include "util/name_hash_map.h"

#ifndef LEAN_DEFAULT_INTERPRETER_PREFER_NATIVE
#define LEAN_DEFAULT_INTERPRETER_PREFER_NATIVE true
#endif

namespace lean {
namespace ir {
// C++ wrappers of Lean data types

typedef object_ref lit_val;
typedef object_ref ctor_info;

type to_type(object * obj) {
    if (!is_scalar(obj)) throw exception("unsupported IRType");
    else return static_cast<type>(unbox(obj));
}
type cnstr_get_type(object_ref const & o, unsigned i) { return to_type(cnstr_get(o.raw(), i)); }

bool arg_is_irrelevant(arg const & a) { return is_scalar(a.raw()); }
var_id const & arg_var_id(arg const & a) { lean_assert(!arg_is_irrelevant(a)); return cnstr_get_ref_t<var_id>(a, 0); }

enum class lit_val_kind { Num, Str };
lit_val_kind lit_val_tag(lit_val const & l) { return static_cast<lit_val_kind>(cnstr_tag(l.raw())); }
nat const & lit_val_num(lit_val const & l) { lean_assert(lit_val_tag(l) == lit_val_kind::Num); return cnstr_get_ref_t<nat>(l, 0); }
string_ref const & lit_val_str(lit_val const & l) { lean_assert(lit_val_tag(l) == lit_val_kind::Str); return cnstr_get_ref_t<string_ref>(l, 0); }

name const & ctor_info_name(ctor_info const & c) { return cnstr_get_ref_t<name>(c, 0); }
nat const & ctor_info_tag(ctor_info const & c) { return cnstr_get_ref_t<nat>(c, 1); }
nat const & ctor_info_size(ctor_info const & c) { return cnstr_get_ref_t<nat>(c, 2); }
nat const & ctor_info_usize(ctor_info const & c) { return cnstr_get_ref_t<nat>(c, 3); }
nat const & ctor_info_ssize(ctor_info const & c) { return cnstr_get_ref_t<nat>(c, 4); }

/* Return the only Bool scalar field in an object that has `num_obj_fields` object/usize fields */
static inline bool get_bool_field(object * o, unsigned num_obj_fields) {
    return cnstr_get_uint8(o, sizeof(void*)*num_obj_fields);
}

enum class expr_kind { Ctor, Reset, Reuse, Proj, UProj, SProj, FAp, PAp, Ap, Box, Unbox, Lit, IsShared, IsTaggedPtr };
expr_kind expr_tag(expr const & e) { return static_cast<expr_kind>(cnstr_tag(e.raw())); }
ctor_info const & expr_ctor_info(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Ctor); return cnstr_get_ref_t<ctor_info>(e, 0); }
array_ref<arg> const & expr_ctor_args(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Ctor); return cnstr_get_ref_t<array_ref<arg>>(e, 1); }
nat const & expr_reset_num_objs(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Reset); return cnstr_get_ref_t<nat>(e, 0); }
var_id const & expr_reset_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Reset); return cnstr_get_ref_t<var_id>(e, 1); }
var_id const & expr_reuse_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Reuse); return cnstr_get_ref_t<var_id>(e, 0); }
ctor_info const & expr_reuse_ctor(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Reuse); return cnstr_get_ref_t<ctor_info>(e, 1); }
bool expr_reuse_update_header(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Reuse); return get_bool_field(e.raw(), 3); }
array_ref<arg> const & expr_reuse_args(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Reuse); return cnstr_get_ref_t<array_ref<arg>>(e, 2); }
nat const & expr_proj_idx(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Proj); return cnstr_get_ref_t<nat>(e, 0); }
var_id const & expr_proj_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Proj); return cnstr_get_ref_t<var_id>(e, 1); }
nat const & expr_uproj_idx(expr const & e) { lean_assert(expr_tag(e) == expr_kind::UProj); return cnstr_get_ref_t<nat>(e, 0); }
var_id const & expr_uproj_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::UProj); return cnstr_get_ref_t<var_id>(e, 1); }
nat const & expr_sproj_idx(expr const & e) { lean_assert(expr_tag(e) == expr_kind::SProj); return cnstr_get_ref_t<nat>(e, 0); }
nat const & expr_sproj_offset(expr const & e) { lean_assert(expr_tag(e) == expr_kind::SProj); return cnstr_get_ref_t<nat>(e, 1); }
var_id const & expr_sproj_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::SProj); return cnstr_get_ref_t<var_id>(e, 2); }
fun_id const & expr_fap_fun(expr const & e) { lean_assert(expr_tag(e) == expr_kind::FAp); return cnstr_get_ref_t<fun_id>(e, 0); }
array_ref<arg> const & expr_fap_args(expr const & e) { lean_assert(expr_tag(e) == expr_kind::FAp); return cnstr_get_ref_t<array_ref<arg>>(e, 1); }
fun_id const & expr_pap_fun(expr const & e) { lean_assert(expr_tag(e) == expr_kind::PAp); return cnstr_get_ref_t<name>(e, 0); }
array_ref<arg> const & expr_pap_args(expr const & e) { lean_assert(expr_tag(e) == expr_kind::PAp); return cnstr_get_ref_t<array_ref<arg>>(e, 1); }
var_id const & expr_ap_fun(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Ap); return cnstr_get_ref_t<var_id>(e, 0); }
array_ref<arg> const & expr_ap_args(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Ap); return cnstr_get_ref_t<array_ref<arg>>(e, 1); }
type expr_box_type(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Box); return cnstr_get_type(e, 0); }
var_id const & expr_box_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Box); return cnstr_get_ref_t<var_id>(e, 1); }
var_id const & expr_unbox_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Unbox); return cnstr_get_ref_t<var_id>(e, 0); }
lit_val const & expr_lit_val(expr const & e) { lean_assert(expr_tag(e) == expr_kind::Lit); return cnstr_get_ref_t<lit_val>(e, 0); }
var_id const & expr_is_shared_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::IsShared); return cnstr_get_ref_t<var_id>(e, 0); }
var_id const & expr_is_tagged_ptr_obj(expr const & e) { lean_assert(expr_tag(e) == expr_kind::IsTaggedPtr); return cnstr_get_ref_t<var_id>(e, 0); }

typedef object_ref param;
var_id const & param_var(param const & p) { return cnstr_get_ref_t<var_id>(p, 0); }
bool param_borrow(param const & p) { return get_bool_field(p.raw(), 2); }
type param_type(param const & p) { return cnstr_get_type(p, 1); }

typedef object_ref alt_core;
enum class alt_core_kind { Ctor, Default };
alt_core_kind alt_core_tag(alt_core const & a) { return static_cast<alt_core_kind>(cnstr_tag(a.raw())); }
ctor_info const & alt_core_ctor_info(alt_core const & a) { lean_assert(alt_core_tag(a) == alt_core_kind::Ctor); return cnstr_get_ref_t<ctor_info>(a, 0); }
fn_body const & alt_core_ctor_cont(alt_core const & a) { lean_assert(alt_core_tag(a) == alt_core_kind::Ctor); return cnstr_get_ref_t<fn_body>(a, 1); }
fn_body const & alt_core_default_cont(alt_core const & a) { lean_assert(alt_core_tag(a) == alt_core_kind::Default); return cnstr_get_ref_t<fn_body>(a, 0); }

enum class fn_body_kind { VDecl, JDecl, Set, SetTag, USet, SSet, Inc, Dec, Del, Case, Ret, Jmp, Unreachable };
fn_body_kind fn_body_tag(fn_body const & a) { return is_scalar(a.raw()) ? static_cast<fn_body_kind>(unbox(a.raw())) : static_cast<fn_body_kind>(cnstr_tag(a.raw())); }
var_id const & fn_body_vdecl_var(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::VDecl); return cnstr_get_ref_t<var_id>(b, 0); }
type fn_body_vdecl_type(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::VDecl); return cnstr_get_type(b, 1); }
expr const & fn_body_vdecl_expr(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::VDecl); return cnstr_get_ref_t<expr>(b, 2); }
fn_body const & fn_body_vdecl_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::VDecl); return cnstr_get_ref_t<fn_body>(b, 3); }
jp_id const & fn_body_jdecl_id(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::JDecl); return cnstr_get_ref_t<jp_id>(b, 0); }
array_ref<param> const & fn_body_jdecl_params(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::JDecl); return cnstr_get_ref_t<array_ref<param>>(b, 1); }
fn_body const & fn_body_jdecl_body(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::JDecl); return cnstr_get_ref_t<fn_body>(b, 2); }
fn_body const & fn_body_jdecl_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::JDecl); return cnstr_get_ref_t<fn_body>(b, 3); }
var_id const & fn_body_set_var(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Set); return cnstr_get_ref_t<var_id>(b, 0); }
nat const & fn_body_set_idx(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Set); return cnstr_get_ref_t<nat>(b, 1); }
arg const & fn_body_set_arg(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Set); return cnstr_get_ref_t<arg>(b, 2); }
fn_body const & fn_body_set_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Set); return cnstr_get_ref_t<fn_body>(b, 3); }
var_id const & fn_body_set_tag_var(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SetTag); return cnstr_get_ref_t<var_id>(b, 0); }
nat const & fn_body_set_tag_cidx(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SetTag); return cnstr_get_ref_t<nat>(b, 1); }
fn_body const & fn_body_set_tag_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SetTag); return cnstr_get_ref_t<fn_body>(b, 2); }
var_id const & fn_body_uset_target(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::USet); return cnstr_get_ref_t<var_id>(b, 0); }
nat const & fn_body_uset_idx(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::USet); return cnstr_get_ref_t<nat>(b, 1); }
var_id const & fn_body_uset_source(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::USet); return cnstr_get_ref_t<var_id>(b, 2); }
fn_body const & fn_body_uset_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::USet); return cnstr_get_ref_t<fn_body>(b, 3); }
var_id const & fn_body_sset_target(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SSet); return cnstr_get_ref_t<var_id>(b, 0); }
nat const & fn_body_sset_idx(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SSet); return cnstr_get_ref_t<nat>(b, 1); }
nat const & fn_body_sset_offset(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SSet); return cnstr_get_ref_t<nat>(b, 2); }
var_id const & fn_body_sset_source(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SSet); return cnstr_get_ref_t<var_id>(b, 3); }
type fn_body_sset_type(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SSet); return cnstr_get_type(b, 4); }
fn_body const & fn_body_sset_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::SSet); return cnstr_get_ref_t<fn_body>(b, 5); }
var_id const & fn_body_inc_var(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Inc); return cnstr_get_ref_t<var_id>(b, 0); }
nat const & fn_body_inc_val(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Inc); return cnstr_get_ref_t<nat>(b, 1); }
bool fn_body_inc_maybe_scalar(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Inc); return get_bool_field(b.raw(), 3); }
fn_body const & fn_body_inc_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Inc); return cnstr_get_ref_t<fn_body>(b, 2); }
var_id const & fn_body_dec_var(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Dec); return cnstr_get_ref_t<var_id>(b, 0); }
nat const & fn_body_dec_val(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Dec); return cnstr_get_ref_t<nat>(b, 1); }
bool fn_body_dec_maybe_scalar(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Dec); return get_bool_field(b.raw(), 3); }
fn_body const & fn_body_dec_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Dec); return cnstr_get_ref_t<fn_body>(b, 2); }
var_id const & fn_body_del_var(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Del); return cnstr_get_ref_t<var_id>(b, 0); }
fn_body const & fn_body_del_cont(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Del); return cnstr_get_ref_t<fn_body>(b, 1); }
name const & fn_body_case_tid(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Case); return cnstr_get_ref_t<name>(b, 0); }
var_id const & fn_body_case_var(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Case); return cnstr_get_ref_t<var_id>(b, 1); }
type fn_body_case_var_type(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Case); return cnstr_get_type(b, 2); }
array_ref<alt_core> const & fn_body_case_alts(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Case); return cnstr_get_ref_t<array_ref<alt_core>>(b, 3); }
arg const & fn_body_ret_arg(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Ret); return cnstr_get_ref_t<arg>(b, 0); }
jp_id const & fn_body_jmp_jp(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Jmp); return cnstr_get_ref_t<jp_id>(b, 0); }
array_ref<arg> const & fn_body_jmp_args(fn_body const & b) { lean_assert(fn_body_tag(b) == fn_body_kind::Jmp); return cnstr_get_ref_t<array_ref<arg>>(b, 1); }

typedef object_ref decl;
enum class decl_kind { Fun, Extern };
decl_kind decl_tag(decl const & a) { return is_scalar(a.raw()) ? static_cast<decl_kind>(unbox(a.raw())) : static_cast<decl_kind>(cnstr_tag(a.raw())); }
fun_id const & decl_fun_id(decl const & b) { return cnstr_get_ref_t<fun_id>(b, 0); }
array_ref<param> const & decl_params(decl const & b) { return cnstr_get_ref_t<array_ref<param>>(b, 1); }
type decl_type(decl const & b) { return cnstr_get_type(b, 2); }
fn_body const & decl_fun_body(decl const & b) {
    if (decl_tag(b) != decl_kind::Fun) {
        throw exception(sstream() << "(interpreter) IR of declaration '" << decl_fun_id(b) << "' not available; this may point to a missing `meta` check in a metaprogram");
    }
    return cnstr_get_ref_t<fn_body>(b, 3);
}

extern "C" object * lean_ir_find_env_decl(object * env, object * n);
option_ref<decl> find_ir_decl(elab_environment const & env, name const & n) {
    return option_ref<decl>(lean_ir_find_env_decl(env.to_obj_arg(), n.to_obj_arg()));
}

extern "C" object * lean_ir_find_env_decl_boxed(object * env, object * n);
option_ref<decl> find_ir_decl_boxed(elab_environment const & env, name const & n) {
    return option_ref<decl>(lean_ir_find_env_decl_boxed(env.to_obj_arg(), n.to_obj_arg()));
}

extern "C" double lean_float_of_nat(lean_obj_arg a);
extern "C" float lean_float32_of_nat(lean_obj_arg a);

static name * g_interpreter_prefer_native = nullptr;
DEBUG_CODE(static name * g_interpreter_step = nullptr;)
DEBUG_CODE(static name * g_interpreter_call = nullptr;)

// constants (lacking native declarations) initialized by `lean_run_init`
// We can assume this variable is never written to and read from in parallel; see `enableInitializersExecution`.
static name_hash_map<object *> * g_init_globals;

// reuse the compiler's name mangling to compute native symbol names
/* getSymbolStem (env : Environment) (fn : Name) :  String */
extern "C" obj_res lean_get_symbol_stem(obj_arg env, obj_arg fn);
string_ref get_symbol_stem(elab_environment const & env, name const & fn) {
    return string_ref(lean_get_symbol_stem(env.to_obj_arg(), fn.to_obj_arg()));
}

extern "C" obj_res lean_mk_mangled_boxed_name(obj_arg str);

string_ref mk_mangled_boxed_name(string_ref const & str) {
    return string_ref(lean_mk_mangled_boxed_name(str.to_obj_arg()));
}

extern "C" object * lean_ir_format_fn_body_head(object * b);
std::string format_fn_body_head(fn_body const & b) {
    object_ref s(lean_ir_format_fn_body_head(b.to_obj_arg()));
    return string_to_std(s.raw());
}

static bool type_is_scalar(type t) {
    return t != type::Object && t != type::Tagged && t != type::TObject && t != type::Irrelevant
            && t != type::Void;
}

extern "C" object* lean_get_regular_init_fn_name_for(object* env, object* fn);
optional<name> get_regular_init_fn_name_for(elab_environment const & env, name const & n) {
    return to_optional<name>(lean_get_regular_init_fn_name_for(env.to_obj_arg(), n.to_obj_arg()));
}

extern "C" object* lean_get_export_name_for(object* env, object* fn);
optional<name> get_export_name_for(elab_environment const & env, name const & n) {
    return to_optional<name>(lean_get_export_name_for(env.to_obj_arg(), n.to_obj_arg()));
}

/** \brief Value stored in an interpreter variable slot */
union value {
    // NOTE: the IR type system guarantees that we always access the active union member
    uint64   m_num; // big enough for any unboxed integral type
    static_assert(sizeof(size_t) <= sizeof(uint64), "uint64 should be the largest unboxed type"); // NOLINT
    double   m_float;
    float    m_float32;
    object * m_obj;

    value() {}
    // too convenient to make explicit
    value(uint64 num): m_num(num) {}
    value(object * o): m_obj(o) {}

    // would overlap with `value(uint64)` as a constructor
    static value from_float(double f) {
        value v;
        v.m_float = f;
        return v;
    }

    static value from_float32(float f) {
        value v;
        v.m_float32 = f;
        return v;
    }
};

object * box_t(value v, type t) {
    switch (t) {
    case type::Float:   return box_float(v.m_float);
    case type::Float32: return box_float32(v.m_float32);
    case type::UInt8:   return box(v.m_num);
    case type::UInt16:  return box(v.m_num);
    case type::UInt32:  return box_uint32(v.m_num);
    case type::UInt64:  return box_uint64(v.m_num);
    case type::USize:   return box_size_t(v.m_num);
    case type::Object:
    case type::Tagged:
    case type::TObject:
    case type::Irrelevant:
    case type::Void:
        return v.m_obj;
    case type::Struct:
    case type::Union:
        throw exception("not implemented yet");
    }
    lean_unreachable();
}

value unbox_t(object * o, type t) {
    switch (t) {
    case type::Float:   return value::from_float(unbox_float(o));
    case type::Float32: return value::from_float32(unbox_float32(o));
    case type::UInt8:   return unbox(o);
    case type::UInt16:  return unbox(o);
    case type::UInt32:  return unbox_uint32(o);
    case type::UInt64:  return unbox_uint64(o);
    case type::USize:   return unbox_size_t(o);
    case type::Irrelevant:
    case type::Void:
    case type::Object:
    case type::Tagged:
    case type::TObject:
        break;
    case type::Struct:
    case type::Union:
        throw exception("not implemented yet");
    }
    lean_unreachable();
}

/** \pre Very simple debug output of arbitrary values, should be extended. */
void print_value(tout & ios, value const & v, type t) {
    if (t == type::Float) {
        ios << v.m_float;
    } else if (t == type::Float32) {
        ios << v.m_float32;
    } else if (type_is_scalar(t)) {
        ios << v.m_num;
    } else {
        if (is_scalar(v.m_obj)) {
            ios << unbox(v.m_obj);
        } else if (v.m_obj == nullptr) {
            ios << "0x0"; // confusingly printed as "0" by the default operator<<
        } else {
            // merely following the trace of object addresses is surprisingly helpful for debugging
            ios << v.m_obj;
        }
    }
}

void print_value(tout const & ios, value const & v, type t) {
  return print_value(const_cast<tout &>(ios), v, t);
}

void * lookup_symbol_in_cur_exe(char const * sym) {
#ifdef LEAN_WINDOWS
    std::vector<HMODULE> hmods(128);
    DWORD bytes_needed;
    lean_always_assert(EnumProcessModules(GetCurrentProcess(), &hmods[0], hmods.size() * sizeof(HMODULE), &bytes_needed));
    unsigned num_mods = bytes_needed / sizeof(HMODULE);
    if (num_mods > hmods.size()) {
        hmods.resize(num_mods);
        lean_always_assert(EnumProcessModules(GetCurrentProcess(), &hmods[0], hmods.size() * sizeof(HMODULE), &bytes_needed));
    } else {
        hmods.resize(num_mods);
    }
    for (HMODULE hmod : hmods) {
        void * addr = reinterpret_cast<void *>(GetProcAddress(hmod, sym));
        if (addr) {
            return addr;
        }
    }
    return nullptr;
#else
    return dlsym(RTLD_DEFAULT, sym);
#endif
}

class interpreter;
LEAN_THREAD_PTR(interpreter, g_interpreter);

} // namespace ir
} // namespace lean

#include "library/ir_bytecode.h"

namespace lean {
namespace ir {

struct native_symbol_cache_entry {
    // symbol address; `nullptr` if function does not have native code
    void * m_addr = nullptr;
    // true iff we chose the boxed version of a function where the IR uses the unboxed version
    bool m_boxed = false;
    // direct unboxed symbol for standard-ABI compiled Lean functions (`Fun`/`.opaque`)
    void * m_unboxed_addr = nullptr;
    unboxed_info m_unboxed = {};
    primitive m_primitive = {};
};

// Caches native symbol lookup successes _and_ failures; we assume no native code is loaded or
// unloaded after the interpreter is first invoked, so this can be a global cache.
name_hash_map<native_symbol_cache_entry> * g_native_symbol_cache;
std::shared_mutex * g_native_symbol_cache_mutex;

/* Leaner: a key for `g_native_symbol_cache`, which the process keeps, made of objects of its own. The name a
   lookup is asked with is mostly one of an imported module's IR, in a compacted region, and the region can be
   freed while the process runs on (`Environment.freeRegions`, which `withImportModules` calls): a key that is
   that name would then be read, by the next lookup of a name with the same hash, after it was freed (B860).
   `none` for a name with a number too large for a scalar, which is then not kept. */
static optional<name> owned_symbol_key(name const & n) {
    if (n.is_anonymous()) return optional<name>(name());
    optional<name> prefix = owned_symbol_key(n.get_prefix());
    if (!prefix) return prefix;
    if (n.is_string()) {
        string_ref const & s = n.get_string();
        return optional<name>(name(*prefix, string_ref(std::string(s.data(), s.num_bytes()))));
    }
    if (!n.get_numeral().is_small()) return optional<name>();
    return optional<name>(name(*prefix, n.get_numeral()));
}

extern "C" object * lean_ir_find_imported_env_decl(object * env, object * n);
extern "C" object * lean_ir_imported_module_init_symbols(object * env, object * n);
// Whether an imported module has native code in the process, by its `.all` initializer symbol;
// guarded by `g_native_symbol_cache_mutex` and, as that cache, assuming no later native loads.
std::unordered_map<std::string, bool> * g_native_module_cache;
extern "C" object * lean_ir_imported_env_header(object * env);

/* The IR of imported declarations, their compiled bytecode, and the values of imported constants
   evaluated by interpretation, kept per thread across interpreter instances: native code entering
   interpreted code creates a fresh instance, whose own caches start empty. All are fixed by the
   imported modules (`m_modules`, held), which every access checks. Declarations and names live in
   compacted regions: the thread freeing a region releases its entries first
   (`release_imported_interp_cache`), and other threads abandon theirs without touching them once
   the region generation changes. `m_epoch` advances on every reset/abandonment so inline call-site
   caches inside pinned executing `compiled_fn`s never dereference stale entries. */
struct imported_interp_cache {
    object * m_modules = nullptr;
    uint64_t m_generation = compacted_region_generation();
    uint64_t m_epoch = 2; // always even and >= 2; low bit reserved for `m_prefer_native`
    name_hash_map<decl> * m_decls = new name_hash_map<decl>();
    name_hash_map<object *> * m_values = new name_hash_map<object *>();
    std::unordered_map<object *, cf_ptr> * m_compiled = new std::unordered_map<object *, cf_ptr>();
    name_hash_map<optional<decl>> * m_boxed_decls = new name_hash_map<optional<decl>>();

    bool abandon_if_regions_freed() {
        uint64_t generation = compacted_region_generation();
        if (generation == m_generation) return false;
        m_decls = new name_hash_map<decl>();
        m_values = new name_hash_map<object *>();
        m_compiled = new std::unordered_map<object *, cf_ptr>();
        m_boxed_decls = new name_hash_map<optional<decl>>();
        m_modules = nullptr;
        m_generation = generation;
        m_epoch += 2;
        return true;
    }

    void reset(object * modules) {
        abandon_if_regions_freed();
        for (auto & it : *m_values) lean_dec(it.second);
        m_values->clear();
        m_decls->clear();
        m_compiled->clear();
        m_boxed_decls->clear();
        if (modules) lean_inc(modules);
        if (m_modules) lean_dec(m_modules);
        m_modules = modules;
        m_epoch += 2;
    }

    ~imported_interp_cache() {
        if (abandon_if_regions_freed()) return;
        reset(nullptr);
        delete m_decls;
        delete m_values;
        delete m_compiled;
        delete m_boxed_decls;
    }
};
MK_THREAD_LOCAL_GET_DEF(imported_interp_cache, get_imported_interp_cache);

static void release_imported_interp_cache() {
    get_imported_interp_cache().reset(nullptr);
}

/* Whether `o` reaches no closure, thunk, task, promise, reference or external object (within a
   bound). Interpreter closures capture the environment and options of the instance that made them,
   so only such plain values are shared between instances. */
static bool is_plain_value(object * o) {
    buffer<object *> todo;
    ptr_visited_set seen;
    todo.push_back(o);
    while (!todo.empty()) {
        object * x = todo.back();
        todo.pop_back();
        if (lean_is_scalar(x) || lean_is_persistent(x) || !seen.insert(x)) continue;
        if (seen.size() > 4096) return false;
        unsigned tag = lean_ptr_tag(x);
        if (tag <= LeanMaxCtorTag) {
            for (unsigned i = 0; i < lean_ctor_num_objs(x); i++) todo.push_back(lean_ctor_get(x, i));
        } else if (tag == LeanArray) {
            for (size_t i = 0; i < lean_array_size(x); i++) todo.push_back(lean_array_get_core(x, i));
        } else if (tag != LeanScalarArray && tag != LeanString && tag != LeanMPZ) {
            return false;
        }
    }
    return true;
}

/* The allocator behind the value stack: mimalloc when the runtime is built on it, the C library's otherwise. */
#ifdef LEAN_MIMALLOC
#define LEANER_STACK_REALLOC mi_realloc
#define LEANER_STACK_FREE mi_free
#else
#define LEANER_STACK_REALLOC realloc
#define LEANER_STACK_FREE free
#endif

/* A stack of variable slots: `std::vector::resize`, called for every frame, is not inlined. New slots are
   not initialized: the IR assigns a variable before it reads it. */
class value_stack {
    value * m_data = nullptr;
    size_t m_size = 0;
    size_t m_capacity = 0;

    void grow(size_t size) {
        size_t capacity = std::max(size, std::max<size_t>(m_capacity * 2, 256));
        value * data = static_cast<value *>(LEANER_STACK_REALLOC(m_data, capacity * sizeof(value)));
        if (!data) lean_internal_panic_out_of_memory();
        m_data = data;
        m_capacity = capacity;
    }
public:
    value_stack() {}
    value_stack(value_stack const &) = delete;
    value_stack & operator=(value_stack const &) = delete;
    ~value_stack() { LEANER_STACK_FREE(m_data); }
    size_t size() const { return m_size; }
    value * data() { return m_data; }
    value & operator[](size_t i) { return m_data[i]; }
    void push_back(value v) {
        if (LEAN_UNLIKELY(m_size == m_capacity)) grow(m_size + 1);
        m_data[m_size++] = v;
    }
    void resize(size_t size) {
        if (LEAN_UNLIKELY(size > m_capacity)) grow(size);
        m_size = size;
    }
};

/* Per thread, symbol cache entries by the address of the name, in front of an instance's cache: most lookups
   are of the same few names, from the same call sites, and need no hash or comparison of them. Only names
   of compacted regions get a slot; the instance's environment holds these. */
struct symbol_first_level {
    static constexpr size_t SIZE = 4096;
    struct slot {
        uint64_t m_instance = 0;
        object * m_name = nullptr;
        void const * m_entry = nullptr;
    };
    slot m_slots[SIZE];
    uint64_t m_instances = 0;
};
MK_THREAD_LOCAL_GET_DEF(symbol_first_level, get_symbol_first_level);

#ifndef LEAN_IR_COMPUTED_GOTO
#if defined(__GNUC__) || defined(__clang__)
#define LEAN_IR_COMPUTED_GOTO 1
#else
#define LEAN_IR_COMPUTED_GOTO 0
#endif
#endif

static inline object * call_direct_obj(void * fn, unsigned n, object ** a) {
    using O = object *;
    switch (n) {
    case 1: return reinterpret_cast<O(*)(O)>(fn)(a[0]);
    case 2: return reinterpret_cast<O(*)(O,O)>(fn)(a[0], a[1]);
    case 3: return reinterpret_cast<O(*)(O,O,O)>(fn)(a[0], a[1], a[2]);
    case 4: return reinterpret_cast<O(*)(O,O,O,O)>(fn)(a[0], a[1], a[2], a[3]);
    case 5: return reinterpret_cast<O(*)(O,O,O,O,O)>(fn)(a[0], a[1], a[2], a[3], a[4]);
    case 6: return reinterpret_cast<O(*)(O,O,O,O,O,O)>(fn)(a[0], a[1], a[2], a[3], a[4], a[5]);
    case 7: return reinterpret_cast<O(*)(O,O,O,O,O,O,O)>(fn)(a[0], a[1], a[2], a[3], a[4], a[5], a[6]);
    case 8: return reinterpret_cast<O(*)(O,O,O,O,O,O,O,O)>(fn)(a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7]);
    default: return curry(fn, n, a);
    }
}

static inline value read_native_global(void * addr, type t) {
    switch (t) {
    case type::Float:   return value::from_float(*static_cast<double *>(addr));
    case type::Float32: return value::from_float32(*static_cast<float *>(addr));
    case type::UInt8:   return *static_cast<uint8 *>(addr);
    case type::UInt16:  return *static_cast<uint16 *>(addr);
    case type::UInt32:  return *static_cast<uint32 *>(addr);
    case type::UInt64:  return *static_cast<uint64 *>(addr);
    case type::USize:   return *static_cast<size_t *>(addr);
    case type::Object:
    case type::Tagged:
    case type::TObject:
    case type::Irrelevant:
    case type::Void:
        return *static_cast<object **>(addr);
    case type::Struct:
    case type::Union:
        throw exception("not implemented yet");
    }
    lean_unreachable();
}

class interpreter {
    static constexpr size_t MAX_VM_DEPTH = 131072;

    // stack of IR variable slots
    value_stack m_arg_stack;
    // stack of join points (used only by fallback `eval_body`)
    std::vector<fn_body const *> m_jp_stack;
    struct frame {
        // borrowed from the frame's declaration
        name const * m_fn;
        // base pointers into the stack above
        size_t m_arg_bp;
        size_t m_jp_bp;
        size_t m_prev_arg_bp;

        frame(name const & mFn, size_t mArgBp, size_t mJpBp, size_t mPrevArgBp)
            : m_fn(&mFn), m_arg_bp(mArgBp), m_jp_bp(mJpBp), m_prev_arg_bp(mPrevArgBp) {}
    };
    std::vector<frame> m_call_stack;

    struct vm_frame {
        compiled_fn *  m_cf;         // owned ref (+1) for VM frames; nullptr for native/fallback frames
        instr const *  m_return_pc;  // caller's next pc
        size_t         m_arg_bp;     // this frame's base in `m_arg_stack`
        size_t         m_caller_bp;  // caller's base in `m_arg_stack`
        uint16_t       m_ret_dst;    // destination reg in caller frame
        name const *   m_fn_name;    // borrowed from Decl for stacktraces
    };
    std::vector<vm_frame> m_vm_frames;
    std::vector<value> m_tmp_vals;

    // `m_arg_bp` of the current frame
    size_t m_arg_bp = 0;
    elab_environment const & m_env;
    options const & m_opts;
    // if `false`, use IR code where possible
    bool m_prefer_native;
    struct constant_cache_entry {
        bool m_is_scalar;
        value m_val;
    };
    // caches values of nullary functions ("constants")
    name_hash_map<constant_cache_entry> m_constant_cache;
    struct symbol_cache_entry {
        // looking up IR from .oleans is slow enough to warrant its own cache; but as local IR can
        // be backtracked, this cache needs to be local as well.
        decl m_decl;
        native_symbol_cache_entry m_native;
        bool m_is_imported = false;
        bool m_compiled_tried = false;
        cf_ptr m_compiled;
        bool m_boxed_decl_checked = false;
        optional<decl> m_boxed_decl;
    };
    // caches symbol lookup successes _and_ failures
    name_hash_map<symbol_cache_entry> m_symbol_cache;
    symbol_first_level & m_symbol_first_level = get_symbol_first_level();
    uint64_t m_instance_id = ++m_symbol_first_level.m_instances;
    // Top bit 1: unique to this `interpreter` instance; never collides with `m_imported_epoch` or `PERMANENT_PRIM_EPOCH`
    uint64_t m_instance_epoch = (1ull << 63) | (m_instance_id & ((1ull << 62) - 1));
    // Top bit 0: `imported_interp_cache::m_epoch | (m_prefer_native ? 1 : 0)`
    uint64_t m_imported_epoch = 0;
    // the imported modules of `m_env`, the key of `imported_interp_cache`; computed on first use
    object * m_modules = nullptr;

    // Local non-persistent decl bytecode cache (pins `m_decl` for the lifetime of `this`)
    struct local_compiled_entry {
        decl m_decl;
        cf_ptr m_cf;
    };
    std::unordered_map<object *, local_compiled_entry> m_local_compiled;

    // Direct-mapped O(1) cache for `OP_AP` direct stub fastpath: `decl_raw -> compiled_fn*`
    static constexpr size_t DECL_CF_CACHE_SIZE = 256;
    struct decl_cf_slot {
        object * m_decl_raw = nullptr;
        uint64_t m_epoch = 0;
        compiled_fn * m_cf = nullptr;
    };
    decl_cf_slot m_decl_cf_cache[DECL_CF_CACHE_SIZE];

    imported_interp_cache & imported_cache() {
        if (!m_modules) m_modules = lean_ir_imported_env_header(m_env.to_obj_arg());
        imported_interp_cache & c = get_imported_interp_cache();
        c.abandon_if_regions_freed();
        if (c.m_modules != m_modules) c.reset(m_modules);
        m_imported_epoch = c.m_epoch | (m_prefer_native ? 1ull : 0ull);
        return c;
    }

    /* Fast check after any re-entrant native/apply/load call that may have invoked
       `withImportModules` or freed compacted regions. */
    inline void refresh_epochs() {
        imported_interp_cache & c = get_imported_interp_cache();
        if (LEAN_UNLIKELY(c.m_modules != m_modules ||
                          (c.m_epoch | (m_prefer_native ? 1ull : 0ull)) != m_imported_epoch ||
                          c.m_generation != compacted_region_generation())) {
            imported_cache();
        }
    }

    inline bool use_vm() const {
        DEBUG_CODE(if (is_trace_class_enabled(*g_interpreter_step) || is_trace_class_enabled(*g_interpreter_call)) return false;)
        return true;
    }

    optional<decl> imported_decl(name const & fn) {
        imported_interp_cache & c = imported_cache();
        auto it = c.m_decls->find(fn);
        if (it != c.m_decls->end()) return optional<decl>(it->second);
        // Kept for the thread's later instances, which find it for no heartbeats, so finding it costs none
        // either (see `load`).
        uint64_t heartbeats = get_num_heartbeats();
        option_ref<decl> d(lean_ir_find_imported_env_decl(m_env.to_obj_arg(), fn.to_obj_arg()));
        set_heartbeats(heartbeats);
        if (!d) return optional<decl>();
        decl r = d.get().value();
        c.m_decls->insert({ fn, r });
        return optional<decl>(r);
    }

    /** \brief Get current stack frame */
    inline frame & get_frame() {
        return m_call_stack.back();
    }

    /** \brief Get reference to stack slot of IR variable */
    inline value & var(var_id const & v) {
        // variables are 1-indexed
        size_t i = m_arg_bp + v.get_small_value() - 1;
        // we don't know the frame size (unless we do an additional IR pass), so we extend it dynamically
        if (i >= m_arg_stack.size()) {
            m_arg_stack.resize(i + 1);
        }
        return m_arg_stack[i];
    }

public:
    template<class T, class F>
    static inline T with_interpreter(elab_environment const & env, options const & opts, name const & fn, F && f) {
        if (g_interpreter && is_eqp(g_interpreter->m_env, env) && is_eqp(g_interpreter->m_opts, opts)) {
            return f(*g_interpreter);
        } else {
            // We changed threads or the closure was stored and called in a different context.
            time_task t("interpretation", opts, fn);
            scope_trace_env scope_trace(env, opts);
            // the caches contain data from the Environment, so we cannot reuse them when changing it
            interpreter interp(env, opts);
            flet<interpreter *> fl(g_interpreter, &interp);
            return f(interp);
        }
    }

private:
    inline LEAN_ALWAYS_INLINE value eval_arg(arg const & a) {
        // an "irrelevant" argument is type- or proof-erased; we can use an arbitrary value for it
        return arg_is_irrelevant(a) ? box(0) : var(arg_var_id(a));
    }

    /** \brief Allocate constructor object with given tag and arguments */
    object * alloc_ctor(ctor_info const & i, array_ref<arg> const & args) {
        size_t tag = ctor_info_tag(i).get_small_value();
        // number of boxed object fields
        size_t size = ctor_info_size(i).get_small_value();
        // number of unboxed USize fields (whose byte size the IR is ignorant of)
        size_t usize = ctor_info_usize(i).get_small_value();
        // byte size of all other unboxed fields
        size_t ssize = ctor_info_ssize(i).get_small_value();
        if (size == 0 && usize == 0 && ssize == 0) {
            // a constructor without data is optimized to a tagged pointer
            return box(tag);
        } else {
            object *o = alloc_cnstr(tag, size, usize * sizeof(void *) + ssize);
            for (size_t idx = 0; idx < args.size(); idx++) {
                cnstr_set(o, idx, eval_arg(args[idx]).m_obj);
            }
            return o;
        }
    }

    /** \brief Return closure pointing to interpreter stub taking interpreter data, declaration to be called, and partially
        applied arguments. */
    inline object * mk_stub_closure_raw(object * d_raw, unsigned param_count, unsigned n, object ** args) {
        unsigned cls_size = 3 + param_count;
        object * cls = alloc_closure(get_stub_fast(cls_size), cls_size, 3 + n);
        closure_set(cls, 0, m_env.to_obj_arg());
        closure_set(cls, 1, m_opts.to_obj_arg());
        lean_inc(d_raw);
        closure_set(cls, 2, d_raw);
        for (unsigned i = 0; i < n; i++)
            closure_set(cls, 3 + i, args[i]);
        return cls;
    }

    object * mk_stub_closure(decl const & d, unsigned n, object ** args) {
        return mk_stub_closure_raw(d.raw(), decl_params(d).size(), n, args);
    }

    compiled_fn * get_compiled_for_entry(symbol_cache_entry & e) {
        if (e.m_compiled_tried) {
            if (!e.m_is_imported) return e.m_compiled.get();
            // For imported entries, verify `imported_cache()` wasn't reset; `e.m_compiled` itself
            // holds a `cf_ptr` keeping the `compiled_fn` alive, and `imported_cache()` will have
            // the same entry if not reset.
            return e.m_compiled.get();
        }
        e.m_compiled_tried = true;
        if (decl_tag(e.m_decl) != decl_kind::Fun) return nullptr;
        if (e.m_is_imported) {
            imported_interp_cache & c = imported_cache();
            object * key = e.m_decl.raw();
            auto it = c.m_compiled->find(key);
            if (it != c.m_compiled->end()) {
                e.m_compiled = it->second;
                return e.m_compiled.get();
            }
            cf_ptr cf = compile_decl_to_bytecode(e.m_decl);
            c.m_compiled->emplace(key, cf);
            e.m_compiled = cf;
            return e.m_compiled.get();
        } else {
            e.m_compiled = compile_decl_to_bytecode(e.m_decl);
            return e.m_compiled.get();
        }
    }

    compiled_fn * lookup_compiled_for_stub(object * d_raw) {
        size_t slot_idx = ((reinterpret_cast<size_t>(d_raw) >> 4) * 0x9E3779B97F4A7C15ull >> 40) & (DECL_CF_CACHE_SIZE - 1);
        decl_cf_slot & slot = m_decl_cf_cache[slot_idx];
        if (LEAN_LIKELY(slot.m_decl_raw == d_raw &&
                        (slot.m_epoch == m_imported_epoch || slot.m_epoch == m_instance_epoch))) {
            return slot.m_cf;
        }
        if (decl_tag(TO_REF(decl, d_raw)) != decl_kind::Fun) return nullptr;
        if (lean_is_persistent(d_raw)) {
            imported_interp_cache & c = imported_cache();
            auto it = c.m_compiled->find(d_raw);
            if (it != c.m_compiled->end()) {
                slot = { d_raw, m_imported_epoch, it->second.get() };
                return it->second.get();
            }
            cf_ptr cf = compile_decl_to_bytecode(TO_REF(decl, d_raw));
            c.m_compiled->emplace(d_raw, cf);
            slot = { d_raw, m_imported_epoch, cf.get() };
            return cf.get();
        } else {
            auto it = m_local_compiled.find(d_raw);
            if (it != m_local_compiled.end()) {
                slot = { d_raw, m_instance_epoch, it->second.m_cf.get() };
                return it->second.m_cf.get();
            }
            cf_ptr cf = compile_decl_to_bytecode(TO_REF(decl, d_raw));
            // Pin `d_raw` so freeing an exclusive stub closure cannot drop the last ref to `d_raw`.
            decl pinned(d_raw, true);
            auto res = m_local_compiled.emplace(d_raw, local_compiled_entry{ std::move(pinned), std::move(cf) });
            compiled_fn * raw_cf = res.first->second.m_cf.get();
            slot = { d_raw, m_instance_epoch, raw_cf };
            return raw_cf;
        }
    }

    decl const & get_boxed_decl(name const & fn, symbol_cache_entry & e) {
        if (!e.m_boxed_decl_checked) {
            e.m_boxed_decl_checked = true;
            if (e.m_is_imported) {
                imported_interp_cache & c = imported_cache();
                auto it = c.m_boxed_decls->find(fn);
                if (it != c.m_boxed_decls->end()) {
                    e.m_boxed_decl = it->second;
                } else {
                    option_ref<decl> d_boxed = find_ir_decl_boxed(m_env, fn);
                    optional<decl> opt = d_boxed ? optional<decl>(*d_boxed.get()) : optional<decl>();
                    c.m_boxed_decls->insert({ fn, opt });
                    e.m_boxed_decl = opt;
                }
            } else {
                option_ref<decl> d_boxed = find_ir_decl_boxed(m_env, fn);
                if (d_boxed) e.m_boxed_decl = *d_boxed.get();
            }
        }
        return e.m_boxed_decl ? *e.m_boxed_decl : e.m_decl;
    }

    void format_stacktrace(sstream & ss) {
        ss << "interpreter stacktrace:\n";
        unsigned idx = 1;
        for (size_t i = m_vm_frames.size(); i > 0; i--) {
            if (m_vm_frames[i - 1].m_fn_name) {
                ss << "#" << idx++ << " " << *m_vm_frames[i - 1].m_fn_name << "\n";
            }
        }
        for (size_t i = m_call_stack.size(); i > 0; i--) {
            ss << "#" << idx++ << " " << *m_call_stack[i - 1].m_fn << "\n";
        }
    }

    void check_system() {
        try {
            lean::check_system("interpreter");
        } catch (stack_space_exception & ex) {
            sstream ss;
            ss << ex.what() << "\n";
            format_stacktrace(ss);
            throw throwable(ss);
        }
    }

    inline void check_system_vm() {
        lean::check_system("interpreter");
    }

    void throw_missing_extern(name const & fn) {
        string_ref mangled = get_symbol_stem(m_env, fn);
        string_ref boxed_mangled = mk_mangled_boxed_name(mangled);
        throw exception(sstream() << "Could not find native implementation of external declaration '" << fn
                                  << "' (symbols '" << boxed_mangled.data() << "' or '" << mangled.data() << "').\n"
                                  << "For declarations from `Init`, `Std`, or `Lean`, you need to set `supportInterpreter := true` "
                                  << "in the relevant `lean_exe` statement in your `lakefile.lean`.");
    }

    void resolve_call_site(call_site & site, bool is_pap) {
        name const & fn = TO_REF(name, site.m_fn_name_raw);
        symbol_cache_entry const & e_const = lookup_symbol(fn);
        symbol_cache_entry & e = const_cast<symbol_cache_entry &>(e_const);
        decl const & d = e.m_decl;
        size_t arity = decl_params(d).size();
        site.m_decl_raw = d.raw();
        site.m_arity = static_cast<uint16_t>(arity);
        site.m_ret_type = static_cast<uint8_t>(decl_type(d));
        site.m_boxed_addr = e.m_native.m_addr;

        if (is_pap) {
            site.m_kind = e.m_native.m_addr ? call_kind::NativeDirectObj : call_kind::InterpFallback;
            site.m_valid_epoch = e.m_is_imported ? m_imported_epoch : m_instance_epoch;
            return;
        }

        // 1. Whitelisted C primitives (permanent across epochs, envs, and prefer_native!)
        primitive const & prim = e.m_native.m_primitive;
        if (prim.m_binary) {
            site.m_kind = call_kind::PrimBinary;
            site.m_target = reinterpret_cast<void *>(prim.m_binary);
            site.m_valid_epoch = PERMANENT_PRIM_EPOCH;
            return;
        }
        if (prim.m_unary) {
            site.m_kind = call_kind::PrimUnary;
            site.m_target = reinterpret_cast<void *>(prim.m_unary);
            site.m_valid_epoch = PERMANENT_PRIM_EPOCH;
            return;
        }
        if (prim.m_generic) {
            site.m_kind = call_kind::PrimGeneric;
            site.m_target = reinterpret_cast<void *>(prim.m_generic);
            site.m_valid_epoch = PERMANENT_PRIM_EPOCH;
            return;
        }

        uint64_t target_epoch = e.m_is_imported ? m_imported_epoch : m_instance_epoch;

        // 2. Native symbol available
        if (e.m_native.m_addr) {
            if (!e.m_native.m_boxed) {
                site.m_kind = call_kind::NativeDirectObj;
                site.m_target = e.m_native.m_addr;
                site.m_valid_epoch = target_epoch;
                return;
            }
            if (e.m_native.m_unboxed_addr && e.m_native.m_unboxed.m_sig != unboxed_sig::None) {
                site.m_kind = call_kind::NativeUnboxed;
                site.m_target = e.m_native.m_unboxed_addr;
                site.m_unboxed_sig = e.m_native.m_unboxed.m_sig;
                site.m_has_void = e.m_native.m_unboxed.m_has_void;
                site.m_non_void_count = e.m_native.m_unboxed.m_non_void_count;
                for (uint8_t i = 0; i < site.m_non_void_count; i++) {
                    site.m_arg_map[i] = e.m_native.m_unboxed.m_arg_map[i];
                }
                site.m_valid_epoch = target_epoch;
                return;
            }
            site.m_kind = call_kind::NativeBoxed;
            site.m_target = e.m_native.m_addr;
            site.m_borrow_mask = 0;
            if (arity <= 16) {
                array_ref<param> const & params = decl_params(d);
                for (size_t i = 0; i < arity; i++) {
                    site.m_param_types[i] = static_cast<uint8_t>(param_type(params[i]));
                    if (param_borrow(params[i])) site.m_borrow_mask |= static_cast<uint16_t>(1u << i);
                }
            }
            site.m_valid_epoch = target_epoch;
            return;
        }

        // 3. Missing extern
        if (decl_tag(d) == decl_kind::Extern) {
            throw_missing_extern(fn);
        }

        // 4. Interpreted function
        if (compiled_fn * cf = get_compiled_for_entry(e)) {
            site.m_kind = call_kind::InterpFun;
            site.m_target = cf;
            site.m_valid_epoch = target_epoch;
        } else {
            site.m_kind = call_kind::InterpFallback;
            site.m_target = nullptr;
            site.m_valid_epoch = target_epoch;
        }
    }

    value resolve_and_load(load_site & ls) {
        name const & fn = TO_REF(name, ls.m_fn_name_raw);
        type t = static_cast<type>(ls.m_type);
        auto it = m_constant_cache.find(fn);
        if (it != m_constant_cache.end()) {
            ls.m_kind = load_kind::CachedValue;
            ls.m_val = it->second.m_val;
            ls.m_valid_epoch = m_instance_epoch;
            return it->second.m_val;
        }
        auto o_entry = g_init_globals->find(fn);
        if (o_entry != g_init_globals->end()) {
            object * o = o_entry->second;
            value v = type_is_scalar(t) ? unbox_t(o, t) : value(o);
            ls.m_kind = load_kind::CachedValue;
            ls.m_val = v;
            ls.m_valid_epoch = m_instance_epoch;
            return v;
        }
        if (!type_is_scalar(t)) {
            imported_interp_cache & c = imported_cache();
            auto v = c.m_values->find(fn);
            if (v != c.m_values->end()) {
                inc(v->second);
                m_constant_cache.insert({ fn, constant_cache_entry { false, v->second } });
                ls.m_kind = load_kind::CachedValue;
                ls.m_val = v->second;
                ls.m_valid_epoch = m_instance_epoch;
                return v->second;
            }
        }
        symbol_cache_entry const & e = lookup_symbol(fn);
        if (e.m_native.m_addr) {
            ls.m_kind = load_kind::NativeGlobal;
            ls.m_ptr = e.m_native.m_addr;
            ls.m_valid_epoch = e.m_is_imported ? m_imported_epoch : m_instance_epoch;
            return read_native_global(e.m_native.m_addr, t);
        }
        value r = load(fn, t);
        refresh_epochs();
        ls.m_kind = load_kind::CachedValue;
        ls.m_val = r;
        ls.m_valid_epoch = m_instance_epoch;
        return r;
    }

    value invoke_native_boxed(call_site const & site, uint8_t nargs, value const * regs, uint16_t const * args_idx) {
        object ** args2 = static_cast<object **>(LEAN_ALLOCA(nargs * sizeof(object *))); // NOLINT
        if (LEAN_LIKELY(nargs <= 16)) {
            uint16_t bmask = site.m_borrow_mask;
            for (unsigned i = 0; i < nargs; i++) {
                type t = static_cast<type>(site.m_param_types[i]);
                args2[i] = box_t(regs[args_idx[i]], t);
                if ((bmask >> i) & 1u) {
                    lean_assert(!type_is_scalar(t));
                    inc(args2[i]);
                }
            }
        } else {
            array_ref<param> const & params = decl_params(TO_REF(decl, site.m_decl_raw));
            for (unsigned i = 0; i < nargs; i++) {
                type t = param_type(params[i]);
                args2[i] = box_t(regs[args_idx[i]], t);
                if (param_borrow(params[i])) {
                    lean_assert(!type_is_scalar(t));
                    inc(args2[i]);
                }
            }
        }
        m_vm_frames.push_back(vm_frame{ nullptr, nullptr, m_arg_stack.size(), m_arg_bp, 0,
                                        &TO_REF(name, site.m_fn_name_raw) });
        object * o = curry(site.m_target, nargs, args2);
        m_vm_frames.pop_back();
        type rt = static_cast<type>(site.m_ret_type);
        if (type_is_scalar(rt)) {
            value r = unbox_t(o, rt);
            lean_dec(o);
            return r;
        }
        return o;
    }

    value invoke_interp_fallback(call_site const & site, uint8_t nargs, value const * regs, uint16_t const * args_idx) {
        decl const & d = TO_REF(decl, site.m_decl_raw);
        size_t old_size = m_arg_stack.size();
        for (unsigned i = 0; i < nargs; i++) {
            m_arg_stack.push_back(regs[args_idx[i]]);
        }
        push_frame(d, old_size);
        value r = eval_body(decl_fun_body(d));
        pop_frame(r, decl_type(d));
        return r;
    }

    /* Core flat bytecode register VM.
       Precondition: caller has pushed `entry_cf->m_num_params` args at `m_arg_stack[entry_arg_bp..]`.
       Postcondition: `m_arg_stack` resized back to `entry_arg_bp`, `m_vm_frames` restored. */
    value run_vm(compiled_fn * entry_cf, size_t entry_arg_bp) {
        size_t const base_depth = m_vm_frames.size();
        size_t const saved_arg_bp = m_arg_bp;

        struct vm_unwind_guard {
            interpreter & m_interp;
            size_t m_base_depth;
            size_t m_entry_arg_bp;
            size_t m_saved_arg_bp;
            ~vm_unwind_guard() {
                while (m_interp.m_vm_frames.size() > m_base_depth) {
                    if (compiled_fn * cf = m_interp.m_vm_frames.back().m_cf) {
                        cf->dec_ref();
                    }
                    m_interp.m_vm_frames.pop_back();
                }
                m_interp.m_arg_stack.resize(m_entry_arg_bp);
                m_interp.m_arg_bp = m_saved_arg_bp;
            }
        } guard{ *this, base_depth, entry_arg_bp, saved_arg_bp };

        if (LEAN_UNLIKELY(m_imported_epoch == 0)) {
            imported_cache();
        }

        try {
            if (LEAN_UNLIKELY(base_depth >= MAX_VM_DEPTH)) {
                throw stack_space_exception("interpreter");
            }
            check_system_vm();

            compiled_fn * cur_cf = entry_cf;
            cur_cf->inc_ref();
            size_t cur_bp = entry_arg_bp;
            m_arg_bp = cur_bp;
            m_vm_frames.push_back(vm_frame{ cur_cf, nullptr, cur_bp, saved_arg_bp, 0, cur_cf->m_fn_name });
            m_arg_stack.resize(cur_bp + cur_cf->m_frame_size);
            value * regs = m_arg_stack.data() + cur_bp;
            if (cur_cf->m_uses_irrel) regs[cur_cf->m_irrel_reg] = box(0);

            instr const * code = cur_cf->m_code.data();
            instr const * pc = code;
            uint16_t const * arg_pool = cur_cf->m_arg_pool.data();
            value ret_val;

#if LEAN_IR_COMPUTED_GOTO
            static void * const dispatch_table[] = {
                &&op_LIT_U64, &&op_LIT_OBJ, &&op_PROJ, &&op_UPROJ, &&op_SPROJ,
                &&op_CTOR_0, &&op_CTOR_1, &&op_CTOR_2, &&op_CTOR_3, &&op_CTOR_N,
                &&op_RESET, &&op_REUSE, &&op_SET, &&op_SET_TAG, &&op_USET, &&op_SSET,
                &&op_INC_1_REF, &&op_INC_1, &&op_INC_N_REF, &&op_INC_N,
                &&op_DEC_1_REF, &&op_DEC_1, &&op_DEC_N, &&op_DEL,
                &&op_BOX, &&op_UNBOX, &&op_IS_SHARED, &&op_IS_TAGGED_PTR,
                &&op_BRANCH_SCALAR_Z, &&op_BRANCH_OBJ_Z, &&op_BRANCH_TAG_EQ, &&op_BRANCH_TAG_01,
                &&op_CASE_TABLE, &&op_CASE_SPARSE,
                &&op_JMP_0, &&op_JMP_1, &&op_JMP_N,
                &&op_LOAD, &&op_FAP, &&op_TAIL_FAP, &&op_PAP,
                &&op_AP_1, &&op_AP_2, &&op_AP_N, &&op_TAIL_AP_1, &&op_TAIL_AP_N,
                &&op_RET, &&op_UNREACHABLE, &&op_INCOMPLETE_CASE
            };
            static_assert(sizeof(dispatch_table) / sizeof(dispatch_table[0]) == static_cast<size_t>(opcode::COUNT),
                          "VM dispatch_table out of sync with opcode enum");
#define VM_OP(name) op_##name:
#define VM_DISPATCH() do { ins = *pc++; goto *dispatch_table[ins.op]; } while (0)
            instr ins = *pc++;
            goto *dispatch_table[ins.op];
#else
#define VM_OP(name) case static_cast<uint8_t>(opcode::name):
#define VM_DISPATCH() break
            for (;;) {
                instr ins = *pc++;
                switch (ins.op) {
#endif

            VM_OP(LIT_U64) {
                regs[ins.dst].m_num = ins.imm;
                VM_DISPATCH();
            }
            VM_OP(LIT_OBJ) {
                object * o = reinterpret_cast<object *>(ins.imm);
                lean_inc_ref(o);
                regs[ins.dst].m_obj = o;
                VM_DISPATCH();
            }
            VM_OP(PROJ) {
                regs[ins.dst].m_obj = cnstr_get(regs[ins.a].m_obj, ins.b);
                VM_DISPATCH();
            }
            VM_OP(UPROJ) {
                regs[ins.dst].m_num = cnstr_get_usize(regs[ins.a].m_obj, ins.b);
                VM_DISPATCH();
            }
            VM_OP(SPROJ) {
                object * o = regs[ins.a].m_obj;
                size_t offset = ins.b;
                switch (static_cast<type>(ins.aux8)) {
                case type::Float:   regs[ins.dst] = value::from_float(cnstr_get_float(o, offset)); break;
                case type::Float32: regs[ins.dst] = value::from_float32(cnstr_get_float32(o, offset)); break;
                case type::UInt8:   regs[ins.dst] = cnstr_get_uint8(o, offset); break;
                case type::UInt16:  regs[ins.dst] = cnstr_get_uint16(o, offset); break;
                case type::UInt32:  regs[ins.dst] = cnstr_get_uint32(o, offset); break;
                case type::UInt64:  regs[ins.dst] = cnstr_get_uint64(o, offset); break;
                default: throw exception("invalid instruction");
                }
                VM_DISPATCH();
            }
            VM_OP(CTOR_0) {
                regs[ins.dst].m_obj = alloc_cnstr(ins.aux8, 0, ins.b);
                VM_DISPATCH();
            }
            VM_OP(CTOR_1) {
                object * o = alloc_cnstr(ins.aux8, 1, ins.b);
                cnstr_set(o, 0, regs[ins.a].m_obj);
                regs[ins.dst].m_obj = o;
                VM_DISPATCH();
            }
            VM_OP(CTOR_2) {
                object * o = alloc_cnstr(ins.aux8, 2, 0);
                cnstr_set(o, 0, regs[ins.a].m_obj);
                cnstr_set(o, 1, regs[ins.b].m_obj);
                regs[ins.dst].m_obj = o;
                VM_DISPATCH();
            }
            VM_OP(CTOR_3) {
                object * o = alloc_cnstr(ins.aux8, 3, 0);
                cnstr_set(o, 0, regs[ins.a].m_obj);
                cnstr_set(o, 1, regs[ins.b].m_obj);
                cnstr_set(o, 2, regs[static_cast<uint16_t>(ins.imm)].m_obj);
                regs[ins.dst].m_obj = o;
                VM_DISPATCH();
            }
            VM_OP(CTOR_N) {
                ctor_desc const & cd = cur_cf->m_ctors[ins.b];
                if (cd.m_size == 0 && cd.m_scalar_bytes == 0) {
                    regs[ins.dst].m_obj = box(cd.m_tag);
                } else {
                    object * o = alloc_cnstr(cd.m_tag, cd.m_size, cd.m_scalar_bytes);
                    uint16_t const * aidx = arg_pool + cd.m_arg_off;
                    for (uint32_t i = 0; i < cd.m_num_args; i++) {
                        cnstr_set(o, i, regs[aidx[i]].m_obj);
                    }
                    regs[ins.dst].m_obj = o;
                }
                VM_DISPATCH();
            }
            VM_OP(RESET) {
                object * o = regs[ins.a].m_obj;
                if (is_exclusive(o)) {
                    for (uint16_t i = 0; i < ins.b; i++) {
                        cnstr_release(o, i);
                    }
                    regs[ins.dst].m_obj = o;
                } else {
                    dec_ref(o);
                    regs[ins.dst].m_obj = box(0);
                }
                VM_DISPATCH();
            }
            VM_OP(REUSE) {
                object * o = regs[ins.a].m_obj;
                ctor_desc const & cd = cur_cf->m_ctors[ins.b];
                uint16_t const * aidx = arg_pool + cd.m_arg_off;
                if (is_scalar(o)) {
                    if (cd.m_size == 0 && cd.m_scalar_bytes == 0) {
                        regs[ins.dst].m_obj = box(cd.m_tag);
                    } else {
                        object * n = alloc_cnstr(cd.m_tag, cd.m_size, cd.m_scalar_bytes);
                        for (uint32_t i = 0; i < cd.m_num_args; i++) {
                            cnstr_set(n, i, regs[aidx[i]].m_obj);
                        }
                        regs[ins.dst].m_obj = n;
                    }
                } else {
                    if (ins.aux8) cnstr_set_tag(o, cd.m_tag);
                    for (uint32_t i = 0; i < cd.m_num_args; i++) {
                        cnstr_set(o, i, regs[aidx[i]].m_obj);
                    }
                    regs[ins.dst].m_obj = o;
                }
                VM_DISPATCH();
            }
            VM_OP(SET) {
                object * o = regs[ins.dst].m_obj;
                lean_assert(is_exclusive(o));
                cnstr_set(o, ins.b, regs[ins.a].m_obj);
                VM_DISPATCH();
            }
            VM_OP(SET_TAG) {
                object * o = regs[ins.dst].m_obj;
                lean_assert(is_exclusive(o));
                cnstr_set_tag(o, ins.b);
                VM_DISPATCH();
            }
            VM_OP(USET) {
                object * o = regs[ins.dst].m_obj;
                lean_assert(is_exclusive(o));
                cnstr_set_usize(o, ins.b, regs[ins.a].m_num);
                VM_DISPATCH();
            }
            VM_OP(SSET) {
                object * o = regs[ins.dst].m_obj;
                lean_assert(is_exclusive(o));
                value v = regs[ins.a];
                size_t offset = ins.b;
                switch (static_cast<type>(ins.aux8)) {
                case type::Float:   cnstr_set_float(o, offset, v.m_float); break;
                case type::Float32: cnstr_set_float32(o, offset, v.m_float32); break;
                case type::UInt8:   cnstr_set_uint8(o, offset, v.m_num); break;
                case type::UInt16:  cnstr_set_uint16(o, offset, v.m_num); break;
                case type::UInt32:  cnstr_set_uint32(o, offset, v.m_num); break;
                case type::UInt64:  cnstr_set_uint64(o, offset, v.m_num); break;
                default: throw exception("invalid instruction");
                }
                VM_DISPATCH();
            }
            VM_OP(INC_1_REF) {
                lean_inc_ref(regs[ins.a].m_obj);
                VM_DISPATCH();
            }
            VM_OP(INC_1) {
                lean_inc(regs[ins.a].m_obj);
                VM_DISPATCH();
            }
            VM_OP(INC_N_REF) {
                lean_inc_ref_n(regs[ins.a].m_obj, ins.b);
                VM_DISPATCH();
            }
            VM_OP(INC_N) {
                lean_inc_n(regs[ins.a].m_obj, ins.b);
                VM_DISPATCH();
            }
            VM_OP(DEC_1_REF) {
                lean_dec_ref(regs[ins.a].m_obj);
                VM_DISPATCH();
            }
            VM_OP(DEC_1) {
                lean_dec(regs[ins.a].m_obj);
                VM_DISPATCH();
            }
            VM_OP(DEC_N) {
                object * o = regs[ins.a].m_obj;
                if (ins.aux8) {
                    for (uint16_t i = 0; i < ins.b; i++) lean_dec(o);
                } else {
                    for (uint16_t i = 0; i < ins.b; i++) lean_dec_ref(o);
                }
                VM_DISPATCH();
            }
            VM_OP(DEL) {
                lean_del_object(regs[ins.a].m_obj);
                VM_DISPATCH();
            }
            VM_OP(BOX) {
                regs[ins.dst].m_obj = box_t(regs[ins.a], static_cast<type>(ins.aux8));
                VM_DISPATCH();
            }
            VM_OP(UNBOX) {
                regs[ins.dst] = unbox_t(regs[ins.a].m_obj, static_cast<type>(ins.aux8));
                VM_DISPATCH();
            }
            VM_OP(IS_SHARED) {
                regs[ins.dst].m_num = !is_exclusive(regs[ins.a].m_obj);
                VM_DISPATCH();
            }
            VM_OP(IS_TAGGED_PTR) {
                regs[ins.dst].m_num = !is_scalar(regs[ins.a].m_obj);
                VM_DISPATCH();
            }
            VM_OP(BRANCH_SCALAR_Z) {
                if (regs[ins.a].m_num != 0) pc = code + ins.imm;
                VM_DISPATCH();
            }
            VM_OP(BRANCH_OBJ_Z) {
                if (lean_obj_tag(regs[ins.a].m_obj) != 0) pc = code + ins.imm;
                VM_DISPATCH();
            }
            VM_OP(BRANCH_TAG_EQ) {
                unsigned tag = ins.aux8 ? static_cast<unsigned>(regs[ins.a].m_num) : lean_obj_tag(regs[ins.a].m_obj);
                if (tag != ins.b) pc = code + ins.imm;
                VM_DISPATCH();
            }
            VM_OP(BRANCH_TAG_01) {
                unsigned tag = ins.aux8 ? static_cast<unsigned>(regs[ins.a].m_num) : lean_obj_tag(regs[ins.a].m_obj);
                if (tag == 1) pc = code + ins.imm;
                else if (LEAN_UNLIKELY(tag != 0)) throw exception("incomplete case");
                VM_DISPATCH();
            }
            VM_OP(CASE_TABLE) {
                unsigned tag = ins.aux8 ? static_cast<unsigned>(regs[ins.a].m_num) : lean_obj_tag(regs[ins.a].m_obj);
                case_table const & ct = cur_cf->m_case_tables[ins.b];
                uint32_t target = ct.m_targets[tag < ct.m_num_tags ? tag : ct.m_num_tags];
                if (LEAN_UNLIKELY(target == INVALID_PC)) throw exception("incomplete case");
                pc = code + target;
                VM_DISPATCH();
            }
            VM_OP(CASE_SPARSE) {
                unsigned tag = ins.aux8 ? static_cast<unsigned>(regs[ins.a].m_num) : lean_obj_tag(regs[ins.a].m_obj);
                sparse_case const & sc = cur_cf->m_sparse_cases[ins.b];
                uint32_t target = sc.m_default_pc;
                for (auto const & ent : sc.m_entries) {
                    if (ent.m_tag == tag) { target = ent.m_pc; break; }
                }
                if (LEAN_UNLIKELY(target == INVALID_PC)) throw exception("incomplete case");
                pc = code + target;
                VM_DISPATCH();
            }
            VM_OP(JMP_0) {
                if (LEAN_UNLIKELY(ins.aux8)) check_system_vm();
                pc = code + ins.imm;
                VM_DISPATCH();
            }
            VM_OP(JMP_1) {
                if (LEAN_UNLIKELY(ins.aux8)) check_system_vm();
                regs[ins.dst] = regs[ins.a];
                pc = code + ins.imm;
                VM_DISPATCH();
            }
            VM_OP(JMP_N) {
                jmp_desc const & jd = cur_cf->m_jmps[ins.b];
                if (LEAN_UNLIKELY(jd.m_is_back)) check_system_vm();
                uint16_t const * srcs = arg_pool + jd.m_arg_off;
                uint16_t const * dsts = arg_pool + jd.m_param_off;
                uint16_t k = jd.m_count;
                if (!jd.m_has_alias) {
                    for (uint16_t i = 0; i < k; i++) regs[dsts[i]] = regs[srcs[i]];
                } else if (k <= 16) {
                    value tmp[16];
                    for (uint16_t i = 0; i < k; i++) tmp[i] = regs[srcs[i]];
                    for (uint16_t i = 0; i < k; i++) regs[dsts[i]] = tmp[i];
                } else {
                    m_tmp_vals.resize(k);
                    for (uint16_t i = 0; i < k; i++) m_tmp_vals[i] = regs[srcs[i]];
                    for (uint16_t i = 0; i < k; i++) regs[dsts[i]] = m_tmp_vals[i];
                }
                pc = code + ins.imm;
                VM_DISPATCH();
            }
            VM_OP(LOAD) {
                load_site & ls = cur_cf->m_load_sites[ins.b];
                uint64_t ve = ls.m_valid_epoch;
                if (LEAN_LIKELY(ve == m_imported_epoch || ve == m_instance_epoch)) {
                    regs[ins.dst] = (ls.m_kind == load_kind::CachedValue)
                        ? ls.m_val
                        : read_native_global(ls.m_ptr, static_cast<type>(ins.aux8));
                } else {
                    value v = resolve_and_load(ls);
                    regs = m_arg_stack.data() + cur_bp;
                    regs[ins.dst] = v;
                }
                VM_DISPATCH();
            }
            VM_OP(FAP) {
                call_site & site = cur_cf->m_call_sites[ins.a];
                uint64_t ve = site.m_valid_epoch;
                if (LEAN_UNLIKELY(ve != m_imported_epoch && ve != PERMANENT_PRIM_EPOCH && ve != m_instance_epoch)) {
                    resolve_call_site(site, false);
                }
                uint16_t const * aidx = arg_pool + ins.b;
                switch (site.m_kind) {
                case call_kind::PrimBinary:
                    regs[ins.dst] = reinterpret_cast<primitive::binary_fn>(site.m_target)(regs[aidx[0]], regs[aidx[1]]);
                    VM_DISPATCH();
                case call_kind::PrimUnary:
                    regs[ins.dst] = reinterpret_cast<primitive::unary_fn>(site.m_target)(regs[aidx[0]]);
                    VM_DISPATCH();
                case call_kind::PrimGeneric: {
                    value pargs[6];
                    for (uint8_t i = 0; i < ins.aux8; i++) pargs[i] = regs[aidx[i]];
                    regs[ins.dst] = reinterpret_cast<primitive::generic_fn>(site.m_target)(pargs);
                    VM_DISPATCH();
                }
                case call_kind::InterpFun: {
                    if (LEAN_UNLIKELY(m_vm_frames.size() >= MAX_VM_DEPTH)) {
                        throw stack_space_exception("interpreter");
                    }
                    check_system_vm();
                    compiled_fn * target_cf = static_cast<compiled_fn *>(site.m_target);
                    size_t new_bp = cur_bp + cur_cf->m_frame_size;
                    size_t new_end = new_bp + target_cf->m_frame_size;
                    m_arg_stack.resize(new_end);
                    regs = m_arg_stack.data() + cur_bp;
                    value * callee_regs = m_arg_stack.data() + new_bp;
                    for (uint8_t i = 0; i < ins.aux8; i++) {
                        callee_regs[i] = regs[aidx[i]];
                    }
                    if (target_cf->m_uses_irrel) callee_regs[target_cf->m_irrel_reg] = box(0);
                    target_cf->inc_ref();
                    m_vm_frames.push_back(vm_frame{ target_cf, pc, new_bp, cur_bp, ins.dst, target_cf->m_fn_name });
                    cur_cf = target_cf;
                    cur_bp = new_bp;
                    m_arg_bp = new_bp;
                    regs = callee_regs;
                    code = cur_cf->m_code.data();
                    pc = code;
                    arg_pool = cur_cf->m_arg_pool.data();
                    VM_DISPATCH();
                }
                case call_kind::NativeUnboxed: {
                    value uargs[10];
                    uint8_t k = site.m_non_void_count;
                    if (!site.m_has_void) {
                        for (uint8_t i = 0; i < k; i++) uargs[i] = regs[aidx[i]];
                    } else {
                        for (uint8_t i = 0; i < k; i++) uargs[i] = regs[aidx[site.m_arg_map[i]]];
                    }
                    m_vm_frames.push_back(vm_frame{ nullptr, nullptr, m_arg_stack.size(), cur_bp, 0,
                                                    &TO_REF(name, site.m_fn_name_raw) });
                    value r = invoke_unboxed(site.m_target, site.m_unboxed_sig, uargs);
                    m_vm_frames.pop_back();
                    refresh_epochs();
                    regs = m_arg_stack.data() + cur_bp;
                    regs[ins.dst] = r;
                    VM_DISPATCH();
                }
                case call_kind::NativeDirectObj: {
                    object * oargs_buf[16];
                    object ** oargs = ins.aux8 <= 16 ? oargs_buf
                        : static_cast<object **>(LEAN_ALLOCA(ins.aux8 * sizeof(object *))); // NOLINT
                    for (uint8_t i = 0; i < ins.aux8; i++) oargs[i] = regs[aidx[i]].m_obj;
                    m_vm_frames.push_back(vm_frame{ nullptr, nullptr, m_arg_stack.size(), cur_bp, 0,
                                                    &TO_REF(name, site.m_fn_name_raw) });
                    object * r = call_direct_obj(site.m_target, ins.aux8, oargs);
                    m_vm_frames.pop_back();
                    refresh_epochs();
                    regs = m_arg_stack.data() + cur_bp;
                    regs[ins.dst].m_obj = r;
                    VM_DISPATCH();
                }
                case call_kind::NativeBoxed: {
                    value r = invoke_native_boxed(site, ins.aux8, regs, aidx);
                    refresh_epochs();
                    regs = m_arg_stack.data() + cur_bp;
                    regs[ins.dst] = r;
                    VM_DISPATCH();
                }
                case call_kind::InterpFallback: {
                    value r = invoke_interp_fallback(site, ins.aux8, regs, aidx);
                    refresh_epochs();
                    regs = m_arg_stack.data() + cur_bp;
                    regs[ins.dst] = r;
                    VM_DISPATCH();
                }
                default:
                    lean_unreachable();
                }
            }
            VM_OP(TAIL_FAP) {
                call_site & site = cur_cf->m_call_sites[ins.a];
                uint64_t ve = site.m_valid_epoch;
                if (LEAN_UNLIKELY(ve != m_imported_epoch && ve != PERMANENT_PRIM_EPOCH && ve != m_instance_epoch)) {
                    resolve_call_site(site, false);
                }
                uint16_t const * aidx = arg_pool + ins.b;
                uint8_t nargs = ins.aux8;
                switch (site.m_kind) {
                case call_kind::InterpFun: {
                    // Generalized tail-call optimization (self & mutual recursion!)
                    check_system_vm();
                    compiled_fn * target_cf = static_cast<compiled_fn *>(site.m_target);
                    value tmp_buf[16];
                    value * tmp = tmp_buf;
                    if (LEAN_UNLIKELY(nargs > 16)) {
                        m_tmp_vals.resize(nargs);
                        tmp = m_tmp_vals.data();
                    }
                    for (uint8_t i = 0; i < nargs; i++) tmp[i] = regs[aidx[i]];
                    target_cf->inc_ref();
                    compiled_fn * old_cf = cur_cf;
                    cur_cf = target_cf;
                    m_vm_frames.back().m_cf = cur_cf;
                    m_vm_frames.back().m_fn_name = cur_cf->m_fn_name;
                    old_cf->dec_ref();
                    m_arg_stack.resize(cur_bp + cur_cf->m_frame_size);
                    regs = m_arg_stack.data() + cur_bp;
                    for (uint8_t i = 0; i < nargs; i++) regs[i] = tmp[i];
                    if (cur_cf->m_uses_irrel) regs[cur_cf->m_irrel_reg] = box(0);
                    code = cur_cf->m_code.data();
                    pc = code;
                    arg_pool = cur_cf->m_arg_pool.data();
                    VM_DISPATCH();
                }
                case call_kind::PrimBinary:
                    ret_val = reinterpret_cast<primitive::binary_fn>(site.m_target)(regs[aidx[0]], regs[aidx[1]]);
                    goto do_return;
                case call_kind::PrimUnary:
                    ret_val = reinterpret_cast<primitive::unary_fn>(site.m_target)(regs[aidx[0]]);
                    goto do_return;
                case call_kind::PrimGeneric: {
                    value pargs[6];
                    for (uint8_t i = 0; i < nargs; i++) pargs[i] = regs[aidx[i]];
                    ret_val = reinterpret_cast<primitive::generic_fn>(site.m_target)(pargs);
                    goto do_return;
                }
                case call_kind::NativeUnboxed: {
                    value uargs[10];
                    uint8_t k = site.m_non_void_count;
                    if (!site.m_has_void) {
                        for (uint8_t i = 0; i < k; i++) uargs[i] = regs[aidx[i]];
                    } else {
                        for (uint8_t i = 0; i < k; i++) uargs[i] = regs[aidx[site.m_arg_map[i]]];
                    }
                    m_vm_frames.push_back(vm_frame{ nullptr, nullptr, m_arg_stack.size(), cur_bp, 0,
                                                    &TO_REF(name, site.m_fn_name_raw) });
                    ret_val = invoke_unboxed(site.m_target, site.m_unboxed_sig, uargs);
                    m_vm_frames.pop_back();
                    refresh_epochs();
                    goto do_return;
                }
                case call_kind::NativeDirectObj: {
                    object * oargs_buf[16];
                    object ** oargs = nargs <= 16 ? oargs_buf
                        : static_cast<object **>(LEAN_ALLOCA(nargs * sizeof(object *))); // NOLINT
                    for (uint8_t i = 0; i < nargs; i++) oargs[i] = regs[aidx[i]].m_obj;
                    m_vm_frames.push_back(vm_frame{ nullptr, nullptr, m_arg_stack.size(), cur_bp, 0,
                                                    &TO_REF(name, site.m_fn_name_raw) });
                    ret_val = call_direct_obj(site.m_target, nargs, oargs);
                    m_vm_frames.pop_back();
                    refresh_epochs();
                    goto do_return;
                }
                case call_kind::NativeBoxed:
                    ret_val = invoke_native_boxed(site, nargs, regs, aidx);
                    refresh_epochs();
                    goto do_return;
                case call_kind::InterpFallback:
                    ret_val = invoke_interp_fallback(site, nargs, regs, aidx);
                    refresh_epochs();
                    goto do_return;
                default:
                    lean_unreachable();
                }
            }
            VM_OP(PAP) {
                call_site & site = cur_cf->m_call_sites[ins.a];
                uint64_t ve = site.m_valid_epoch;
                if (LEAN_UNLIKELY(ve != m_imported_epoch && ve != m_instance_epoch)) {
                    resolve_call_site(site, true);
                }
                uint16_t const * aidx = arg_pool + ins.b;
                uint8_t nargs = ins.aux8;
                if (site.m_boxed_addr) {
                    object * cls = alloc_closure(site.m_boxed_addr, site.m_arity, nargs);
                    for (uint8_t i = 0; i < nargs; i++) {
                        closure_set(cls, i, regs[aidx[i]].m_obj);
                    }
                    regs[ins.dst].m_obj = cls;
                } else {
                    unsigned cls_size = 3u + site.m_arity;
                    object * cls = alloc_closure(get_stub_fast(cls_size), cls_size, 3u + nargs);
                    closure_set(cls, 0, m_env.to_obj_arg());
                    closure_set(cls, 1, m_opts.to_obj_arg());
                    lean_inc(site.m_decl_raw);
                    closure_set(cls, 2, site.m_decl_raw);
                    for (uint8_t i = 0; i < nargs; i++) {
                        closure_set(cls, 3u + i, regs[aidx[i]].m_obj);
                    }
                    regs[ins.dst].m_obj = cls;
                }
                VM_DISPATCH();
            }
            VM_OP(AP_1) {
                object * cls = regs[ins.a].m_obj;
                object * a0 = regs[ins.b].m_obj;
                if (LEAN_LIKELY(!is_scalar(cls))) {
                    unsigned arity = lean_closure_arity(cls);
                    unsigned fixed = lean_closure_num_fixed(cls);
                    if (fixed + 1 == arity && lean_closure_fun(cls) == get_stub_fast(arity)) {
                        lean_assert(fixed >= 3);
                        object ** fx = lean_closure_arg_cptr(cls);
                        if (fx[0] == m_env.raw() && fx[1] == m_opts.raw()) {
                            if (compiled_fn * target_cf = lookup_compiled_for_stub(fx[2])) {
                                if (LEAN_UNLIKELY(m_vm_frames.size() >= MAX_VM_DEPTH)) {
                                    throw stack_space_exception("interpreter");
                                }
                                check_system_vm();
                                unsigned nfixed = fixed - 3;
                                target_cf->inc_ref();
                                size_t new_bp = cur_bp + cur_cf->m_frame_size;
                                m_arg_stack.resize(new_bp + target_cf->m_frame_size);
                                value * callee_regs = m_arg_stack.data() + new_bp;
                                if (is_exclusive(cls)) {
                                    for (unsigned i = 0; i < nfixed; i++) callee_regs[i].m_obj = fx[3 + i];
                                    object * f0 = fx[0]; object * f1 = fx[1]; object * f2 = fx[2];
                                    lean_free_object(cls);
                                    lean_dec(f0); lean_dec(f1); lean_dec(f2);
                                } else {
                                    for (unsigned i = 0; i < nfixed; i++) {
                                        object * v = fx[3 + i];
                                        lean_inc(v);
                                        callee_regs[i].m_obj = v;
                                    }
                                    lean_dec_ref(cls);
                                }
                                callee_regs[nfixed].m_obj = a0;
                                if (target_cf->m_uses_irrel) callee_regs[target_cf->m_irrel_reg] = box(0);
                                m_vm_frames.push_back(vm_frame{ target_cf, pc, new_bp, cur_bp, ins.dst, target_cf->m_fn_name });
                                cur_cf = target_cf;
                                cur_bp = new_bp;
                                m_arg_bp = new_bp;
                                regs = callee_regs;
                                code = cur_cf->m_code.data();
                                pc = code;
                                arg_pool = cur_cf->m_arg_pool.data();
                                VM_DISPATCH();
                            }
                        }
                    }
                }
                object * r = lean_apply_1(cls, a0);
                refresh_epochs();
                regs = m_arg_stack.data() + cur_bp;
                regs[ins.dst].m_obj = r;
                VM_DISPATCH();
            }
            VM_OP(AP_2) {
                object * cls = regs[ins.a].m_obj;
                object * a0 = regs[ins.b].m_obj;
                object * a1 = regs[static_cast<uint16_t>(ins.imm)].m_obj;
                if (LEAN_LIKELY(!is_scalar(cls))) {
                    unsigned arity = lean_closure_arity(cls);
                    unsigned fixed = lean_closure_num_fixed(cls);
                    if (fixed + 2 == arity && lean_closure_fun(cls) == get_stub_fast(arity)) {
                        lean_assert(fixed >= 3);
                        object ** fx = lean_closure_arg_cptr(cls);
                        if (fx[0] == m_env.raw() && fx[1] == m_opts.raw()) {
                            if (compiled_fn * target_cf = lookup_compiled_for_stub(fx[2])) {
                                if (LEAN_UNLIKELY(m_vm_frames.size() >= MAX_VM_DEPTH)) {
                                    throw stack_space_exception("interpreter");
                                }
                                check_system_vm();
                                unsigned nfixed = fixed - 3;
                                target_cf->inc_ref();
                                size_t new_bp = cur_bp + cur_cf->m_frame_size;
                                m_arg_stack.resize(new_bp + target_cf->m_frame_size);
                                value * callee_regs = m_arg_stack.data() + new_bp;
                                if (is_exclusive(cls)) {
                                    for (unsigned i = 0; i < nfixed; i++) callee_regs[i].m_obj = fx[3 + i];
                                    object * f0 = fx[0]; object * f1 = fx[1]; object * f2 = fx[2];
                                    lean_free_object(cls);
                                    lean_dec(f0); lean_dec(f1); lean_dec(f2);
                                } else {
                                    for (unsigned i = 0; i < nfixed; i++) {
                                        object * v = fx[3 + i];
                                        lean_inc(v);
                                        callee_regs[i].m_obj = v;
                                    }
                                    lean_dec_ref(cls);
                                }
                                callee_regs[nfixed].m_obj = a0;
                                callee_regs[nfixed + 1].m_obj = a1;
                                if (target_cf->m_uses_irrel) callee_regs[target_cf->m_irrel_reg] = box(0);
                                m_vm_frames.push_back(vm_frame{ target_cf, pc, new_bp, cur_bp, ins.dst, target_cf->m_fn_name });
                                cur_cf = target_cf;
                                cur_bp = new_bp;
                                m_arg_bp = new_bp;
                                regs = callee_regs;
                                code = cur_cf->m_code.data();
                                pc = code;
                                arg_pool = cur_cf->m_arg_pool.data();
                                VM_DISPATCH();
                            }
                        }
                    }
                }
                object * r = lean_apply_2(cls, a0, a1);
                refresh_epochs();
                regs = m_arg_stack.data() + cur_bp;
                regs[ins.dst].m_obj = r;
                VM_DISPATCH();
            }
            VM_OP(AP_N) {
                object * cls = regs[ins.a].m_obj;
                uint16_t const * aidx = arg_pool + ins.b;
                uint8_t nargs = ins.aux8;
                if (LEAN_LIKELY(!is_scalar(cls))) {
                    unsigned arity = lean_closure_arity(cls);
                    unsigned fixed = lean_closure_num_fixed(cls);
                    if (fixed + nargs == arity && lean_closure_fun(cls) == get_stub_fast(arity)) {
                        lean_assert(fixed >= 3);
                        object ** fx = lean_closure_arg_cptr(cls);
                        if (fx[0] == m_env.raw() && fx[1] == m_opts.raw()) {
                            if (compiled_fn * target_cf = lookup_compiled_for_stub(fx[2])) {
                                if (LEAN_UNLIKELY(m_vm_frames.size() >= MAX_VM_DEPTH)) {
                                    throw stack_space_exception("interpreter");
                                }
                                check_system_vm();
                                unsigned nfixed = fixed - 3;
                                target_cf->inc_ref();
                                size_t new_bp = cur_bp + cur_cf->m_frame_size;
                                m_arg_stack.resize(new_bp + target_cf->m_frame_size);
                                regs = m_arg_stack.data() + cur_bp;
                                value * callee_regs = m_arg_stack.data() + new_bp;
                                if (is_exclusive(cls)) {
                                    for (unsigned i = 0; i < nfixed; i++) callee_regs[i].m_obj = fx[3 + i];
                                    object * f0 = fx[0]; object * f1 = fx[1]; object * f2 = fx[2];
                                    lean_free_object(cls);
                                    lean_dec(f0); lean_dec(f1); lean_dec(f2);
                                } else {
                                    for (unsigned i = 0; i < nfixed; i++) {
                                        object * v = fx[3 + i];
                                        lean_inc(v);
                                        callee_regs[i].m_obj = v;
                                    }
                                    lean_dec_ref(cls);
                                }
                                for (uint8_t i = 0; i < nargs; i++) callee_regs[nfixed + i].m_obj = regs[aidx[i]].m_obj;
                                if (target_cf->m_uses_irrel) callee_regs[target_cf->m_irrel_reg] = box(0);
                                m_vm_frames.push_back(vm_frame{ target_cf, pc, new_bp, cur_bp, ins.dst, target_cf->m_fn_name });
                                cur_cf = target_cf;
                                cur_bp = new_bp;
                                m_arg_bp = new_bp;
                                regs = callee_regs;
                                code = cur_cf->m_code.data();
                                pc = code;
                                arg_pool = cur_cf->m_arg_pool.data();
                                VM_DISPATCH();
                            }
                        }
                    }
                }
                object * r;
                if (nargs == 3) {
                    r = lean_apply_3(cls, regs[aidx[0]].m_obj, regs[aidx[1]].m_obj, regs[aidx[2]].m_obj);
                } else if (nargs == 4) {
                    r = lean_apply_4(cls, regs[aidx[0]].m_obj, regs[aidx[1]].m_obj, regs[aidx[2]].m_obj, regs[aidx[3]].m_obj);
                } else {
                    object ** args = static_cast<object **>(LEAN_ALLOCA(nargs * sizeof(object *))); // NOLINT
                    for (uint8_t i = 0; i < nargs; i++) args[i] = regs[aidx[i]].m_obj;
                    r = apply_n(cls, nargs, args);
                }
                refresh_epochs();
                regs = m_arg_stack.data() + cur_bp;
                regs[ins.dst].m_obj = r;
                VM_DISPATCH();
            }
            VM_OP(TAIL_AP_1) {
                object * cls = regs[ins.a].m_obj;
                object * a0 = regs[ins.b].m_obj;
                if (LEAN_LIKELY(!is_scalar(cls))) {
                    unsigned arity = lean_closure_arity(cls);
                    unsigned fixed = lean_closure_num_fixed(cls);
                    if (fixed + 1 == arity && lean_closure_fun(cls) == get_stub_fast(arity)) {
                        lean_assert(fixed >= 3);
                        object ** fx = lean_closure_arg_cptr(cls);
                        if (fx[0] == m_env.raw() && fx[1] == m_opts.raw()) {
                            if (compiled_fn * target_cf = lookup_compiled_for_stub(fx[2])) {
                                check_system_vm();
                                unsigned nfixed = fixed - 3;
                                unsigned total = nfixed + 1;
                                target_cf->inc_ref();
                                value tmp_buf[16];
                                value * tmp = tmp_buf;
                                if (LEAN_UNLIKELY(total > 16)) {
                                    m_tmp_vals.resize(total);
                                    tmp = m_tmp_vals.data();
                                }
                                if (is_exclusive(cls)) {
                                    for (unsigned i = 0; i < nfixed; i++) tmp[i].m_obj = fx[3 + i];
                                    object * f0 = fx[0]; object * f1 = fx[1]; object * f2 = fx[2];
                                    lean_free_object(cls);
                                    lean_dec(f0); lean_dec(f1); lean_dec(f2);
                                } else {
                                    for (unsigned i = 0; i < nfixed; i++) {
                                        object * v = fx[3 + i];
                                        lean_inc(v);
                                        tmp[i].m_obj = v;
                                    }
                                    lean_dec_ref(cls);
                                }
                                tmp[nfixed].m_obj = a0;
                                compiled_fn * old_cf = cur_cf;
                                cur_cf = target_cf;
                                m_vm_frames.back().m_cf = cur_cf;
                                m_vm_frames.back().m_fn_name = cur_cf->m_fn_name;
                                old_cf->dec_ref();
                                m_arg_stack.resize(cur_bp + cur_cf->m_frame_size);
                                regs = m_arg_stack.data() + cur_bp;
                                for (unsigned i = 0; i < total; i++) regs[i] = tmp[i];
                                if (cur_cf->m_uses_irrel) regs[cur_cf->m_irrel_reg] = box(0);
                                code = cur_cf->m_code.data();
                                pc = code;
                                arg_pool = cur_cf->m_arg_pool.data();
                                VM_DISPATCH();
                            }
                        }
                    }
                }
                ret_val = lean_apply_1(cls, a0);
                refresh_epochs();
                goto do_return;
            }
            VM_OP(TAIL_AP_N) {
                object * cls = regs[ins.a].m_obj;
                uint16_t const * aidx = arg_pool + ins.b;
                uint8_t nargs = ins.aux8;
                if (LEAN_LIKELY(!is_scalar(cls))) {
                    unsigned arity = lean_closure_arity(cls);
                    unsigned fixed = lean_closure_num_fixed(cls);
                    if (fixed + nargs == arity && lean_closure_fun(cls) == get_stub_fast(arity)) {
                        lean_assert(fixed >= 3);
                        object ** fx = lean_closure_arg_cptr(cls);
                        if (fx[0] == m_env.raw() && fx[1] == m_opts.raw()) {
                            if (compiled_fn * target_cf = lookup_compiled_for_stub(fx[2])) {
                                check_system_vm();
                                unsigned nfixed = fixed - 3;
                                unsigned total = nfixed + nargs;
                                target_cf->inc_ref();
                                value tmp_buf[16];
                                value * tmp = tmp_buf;
                                if (LEAN_UNLIKELY(total > 16)) {
                                    m_tmp_vals.resize(total);
                                    tmp = m_tmp_vals.data();
                                }
                                if (is_exclusive(cls)) {
                                    for (unsigned i = 0; i < nfixed; i++) tmp[i].m_obj = fx[3 + i];
                                    for (uint8_t i = 0; i < nargs; i++) tmp[nfixed + i].m_obj = regs[aidx[i]].m_obj;
                                    object * f0 = fx[0]; object * f1 = fx[1]; object * f2 = fx[2];
                                    lean_free_object(cls);
                                    lean_dec(f0); lean_dec(f1); lean_dec(f2);
                                } else {
                                    for (unsigned i = 0; i < nfixed; i++) {
                                        object * v = fx[3 + i];
                                        lean_inc(v);
                                        tmp[i].m_obj = v;
                                    }
                                    for (uint8_t i = 0; i < nargs; i++) tmp[nfixed + i].m_obj = regs[aidx[i]].m_obj;
                                    lean_dec_ref(cls);
                                }
                                compiled_fn * old_cf = cur_cf;
                                cur_cf = target_cf;
                                m_vm_frames.back().m_cf = cur_cf;
                                m_vm_frames.back().m_fn_name = cur_cf->m_fn_name;
                                old_cf->dec_ref();
                                m_arg_stack.resize(cur_bp + cur_cf->m_frame_size);
                                regs = m_arg_stack.data() + cur_bp;
                                for (unsigned i = 0; i < total; i++) regs[i] = tmp[i];
                                if (cur_cf->m_uses_irrel) regs[cur_cf->m_irrel_reg] = box(0);
                                code = cur_cf->m_code.data();
                                pc = code;
                                arg_pool = cur_cf->m_arg_pool.data();
                                VM_DISPATCH();
                            }
                        }
                    }
                }
                object * r;
                if (nargs == 2) {
                    r = lean_apply_2(cls, regs[aidx[0]].m_obj, regs[aidx[1]].m_obj);
                } else if (nargs == 3) {
                    r = lean_apply_3(cls, regs[aidx[0]].m_obj, regs[aidx[1]].m_obj, regs[aidx[2]].m_obj);
                } else if (nargs == 4) {
                    r = lean_apply_4(cls, regs[aidx[0]].m_obj, regs[aidx[1]].m_obj, regs[aidx[2]].m_obj, regs[aidx[3]].m_obj);
                } else {
                    object ** args = static_cast<object **>(LEAN_ALLOCA(nargs * sizeof(object *))); // NOLINT
                    for (uint8_t i = 0; i < nargs; i++) args[i] = regs[aidx[i]].m_obj;
                    r = apply_n(cls, nargs, args);
                }
                ret_val = r;
                refresh_epochs();
                goto do_return;
            }
            VM_OP(RET) {
                ret_val = regs[ins.a];
                do_return:
                vm_frame popped = m_vm_frames.back();
                m_vm_frames.pop_back();
                cur_cf->dec_ref();
                if (m_vm_frames.size() == base_depth) {
                    return ret_val;
                }
                vm_frame const & caller = m_vm_frames.back();
                cur_cf = caller.m_cf;
                cur_bp = popped.m_caller_bp;
                m_arg_bp = cur_bp;
                m_arg_stack.resize(cur_bp + cur_cf->m_frame_size);
                regs = m_arg_stack.data() + cur_bp;
                regs[popped.m_ret_dst] = ret_val;
                code = cur_cf->m_code.data();
                pc = popped.m_return_pc;
                arg_pool = cur_cf->m_arg_pool.data();
                VM_DISPATCH();
            }
            VM_OP(UNREACHABLE) {
                throw exception("unreachable code");
            }
            VM_OP(INCOMPLETE_CASE) {
                throw exception("incomplete case");
            }
#if !LEAN_IR_COMPUTED_GOTO
                default:
                    lean_unreachable();
                }
            }
#endif
#undef VM_OP
#undef VM_DISPATCH
        } catch (stack_space_exception & ex) {
            sstream ss;
            ss << ex.what() << "\n";
            format_stacktrace(ss);
            throw throwable(ss);
        }
    }

    value eval_expr(expr const & e, type t) {
        switch (expr_tag(e)) {
            case expr_kind::Ctor:
                return value { alloc_ctor(expr_ctor_info(e), expr_ctor_args(e)) };
            case expr_kind::Reset: { // release fields if unique reference in preparation for `Reuse` below
                object * o = var(expr_reset_obj(e)).m_obj;
                if (is_exclusive(o)) {
                    for (size_t i = 0; i < expr_reset_num_objs(e).get_small_value(); i++) {
                        cnstr_release(o, i);
                    }
                    return o;
                } else {
                    dec_ref(o);
                    return box(0);
                }
            }
            case expr_kind::Reuse: { // reuse dead allocation if possible
                object * o = var(expr_reuse_obj(e)).m_obj;
                // check if `Reset` above had a unique reference it consumed
                if (is_scalar(o)) {
                    // fall back to regular allocation
                    return alloc_ctor(expr_reuse_ctor(e), expr_reuse_args(e));
                } else {
                    // create new constructor object in-place
                    if (expr_reuse_update_header(e)) {
                        cnstr_set_tag(o, ctor_info_tag(expr_reuse_ctor(e)).get_small_value());
                    }
                    for (size_t i = 0; i < expr_reuse_args(e).size(); i++) {
                        cnstr_set(o, i, eval_arg(expr_reuse_args(e)[i]).m_obj);
                    }
                    return o;
                }
            }
            case expr_kind::Proj: // object field access
                return cnstr_get(var(expr_proj_obj(e)).m_obj, expr_proj_idx(e).get_small_value());
            case expr_kind::UProj: // USize field access
                return cnstr_get_usize(var(expr_uproj_obj(e)).m_obj, expr_uproj_idx(e).get_small_value());
            case expr_kind::SProj: { // other unboxed field access
                size_t offset = expr_sproj_idx(e).get_small_value() * sizeof(void *) +
                                expr_sproj_offset(e).get_small_value();
                object * o = var(expr_sproj_obj(e)).m_obj;
                switch (t) {
                    case type::Float: return value::from_float(cnstr_get_float(o, offset));
                    case type::Float32: return value::from_float32(cnstr_get_float32(o, offset));
                    case type::UInt8: return cnstr_get_uint8(o, offset);
                    case type::UInt16: return cnstr_get_uint16(o, offset);
                    case type::UInt32: return cnstr_get_uint32(o, offset);
                    case type::UInt64: return cnstr_get_uint64(o, offset);
                    case type::USize:
                    case type::Irrelevant:
                    case type::Void:
                    case type::Object:
                    case type::Tagged:
                    case type::TObject:
                    case type::Struct:
                    case type::Union:
                        break;
                }
                throw exception("invalid instruction");
            }
            case expr_kind::FAp: { // satured ("full") application of top-level function
                if (expr_fap_args(e).size()) {
                    return call(expr_fap_fun(e), expr_fap_args(e));
                } else {
                    // nullary function ("constant")
                    return load(expr_fap_fun(e), t);
                }
            }
            case expr_kind::PAp: { // unsatured (partial) application of top-level function
                symbol_cache_entry const & sym = lookup_symbol(expr_pap_fun(e));
                if (sym.m_native.m_addr) {
                    // point closure directly at native symbol
                    object * cls = alloc_closure(sym.m_native.m_addr, decl_params(sym.m_decl).size(), expr_pap_args(e).size());
                    for (unsigned i = 0; i < expr_pap_args(e).size(); i++) {
                        closure_set(cls, i, eval_arg(expr_pap_args(e)[i]).m_obj);
                    }
                    return cls;
                } else {
                    // point closure at interpreter stub
                    object ** args = static_cast<object **>(LEAN_ALLOCA(expr_pap_args(e).size() * sizeof(object *))); // NOLINT
                    for (size_t i = 0; i < expr_pap_args(e).size(); i++) {
                        args[i] = eval_arg(expr_pap_args(e)[i]).m_obj;
                    }
                    return mk_stub_closure(sym.m_decl, expr_pap_args(e).size(), args);
                }
            }
            case expr_kind::Ap: { // (saturated or unsatured) application of closure; mostly handled by runtime
                object ** args = static_cast<object **>(LEAN_ALLOCA(expr_ap_args(e).size() * sizeof(object *))); // NOLINT
                for (size_t i = 0; i < expr_ap_args(e).size(); i++) {
                    args[i] = eval_arg(expr_ap_args(e)[i]).m_obj;
                }
                object * r = apply_n(var(expr_ap_fun(e)).m_obj, expr_ap_args(e).size(), args);
                return r;
            }
            case expr_kind::Box: // box unboxed value
                return box_t(var(expr_box_obj(e)).m_num, expr_box_type(e));
            case expr_kind::Unbox: // unbox boxed value
                return unbox_t(var(expr_unbox_obj(e)).m_obj, t);
            case expr_kind::Lit: // load numeric or string literal
                switch (lit_val_tag(expr_lit_val(e))) {
                    case lit_val_kind::Num: {
                        nat const & n = lit_val_num(expr_lit_val(e));
                        switch (t) {
                            case type::Float:
                                lean_inc(n.raw());
                                return value::from_float(lean_float_of_nat(n.raw()));
                            case type::Float32:
                                lean_inc(n.raw());
                                return value::from_float32(lean_float32_of_nat(n.raw()));
                            case type::UInt8:
                            case type::UInt16:
                            case type::UInt32:
                            case type::USize:
                                return lean_usize_of_nat(n.raw());
                            case type::UInt64:
                                return lean_uint64_of_nat(n.raw());
                            // `nat` literal
                            case type::Object:
                            case type::Tagged:
                            case type::TObject:
                                return n.to_obj_arg();
                            case type::Irrelevant:
                            case type::Void:
                                break;
                            case type::Union:
                            case type::Struct:
                                break;
                        }
                        throw exception("invalid instruction");
                    }
                    case lit_val_kind::Str:
                        return lit_val_str(expr_lit_val(e)).to_obj_arg();
                }
                break;
            case expr_kind::IsShared:
                return !is_exclusive(var(expr_is_shared_obj(e)).m_obj);
            case expr_kind::IsTaggedPtr:
                return !is_scalar(var(expr_is_tagged_ptr_obj(e)).m_obj);
        }
        throw exception(sstream() << "unexpected instruction kind " << static_cast<unsigned>(expr_tag(e)));
    }

    value eval_body(fn_body const & b0) {
        check_system();

        // make reference reassignable...
        std::reference_wrapper<fn_body const> b(b0);
        while (true) {
            DEBUG_CODE(lean_trace(*g_interpreter_step,
                                  tout() << std::string(m_call_stack.size(), ' ') << format_fn_body_head(b) << "\n";);)
            switch (fn_body_tag(b)) {
                case fn_body_kind::VDecl: { // variable declaration
                    expr const & e = fn_body_vdecl_expr(b);
                    fn_body const & cont = fn_body_vdecl_cont(b);
                    // tail recursion?
                    if (expr_tag(e) == expr_kind::FAp &&
                        fn_body_tag(cont) == fn_body_kind::Ret && !arg_is_irrelevant(fn_body_ret_arg(cont)) &&
                        arg_var_id(fn_body_ret_arg(cont)) == fn_body_vdecl_var(b) &&
                        expr_fap_fun(e) == *get_frame().m_fn) {
                        // tail recursion! copy argument values to parameter slots and reset `b`
                        array_ref<arg> const & args = expr_fap_args(e);
                        // argument and parameter slots may overlap, so first copy arguments to end of stack
                        size_t old_size = m_arg_stack.size();
                        for (const auto & arg : args) {
                            m_arg_stack.push_back(eval_arg(arg));
                        }
                        // now copy to parameter slots
                        for (size_t i = 0; i < args.size(); i++) {
                            m_arg_stack[get_frame().m_arg_bp + i] = m_arg_stack[old_size + i];
                        }
                        m_arg_stack.resize(get_frame().m_arg_bp + args.size());
                        b = b0;
                        check_system();
                        break;
                    }
                    value v = eval_expr(fn_body_vdecl_expr(b), fn_body_vdecl_type(b));
                    // NOTE: `var` must be called *after* `eval_expr` because the stack may get resized and invalidate
                    // the pointer
                    var(fn_body_vdecl_var(b)) = v;
                    DEBUG_CODE(lean_trace(*g_interpreter_step,
                                          tout() << std::string(m_call_stack.size(), ' ') << "=> x_";
                                          tout() << fn_body_vdecl_var(b).get_small_value() << " = ";
                                          print_value(tout(), var(fn_body_vdecl_var(b)), fn_body_vdecl_type(b));
                                          tout() << "\n";);)
                    b = fn_body_vdecl_cont(b);
                    break;
                }
                case fn_body_kind::JDecl: { // join-point declaration; store in stack slot just like variables
                    size_t i = get_frame().m_jp_bp + fn_body_jdecl_id(b).get_small_value();
                    if (i >= m_jp_stack.size()) {
                        m_jp_stack.resize(i + 1);
                    }
                    m_jp_stack[i] = &b.get();
                    b = fn_body_jdecl_cont(b);
                    break;
                }
                case fn_body_kind::Set: { // set boxed field of unique reference
                    object * o = var(fn_body_set_var(b)).m_obj;
                    lean_assert(is_exclusive(o));
                    cnstr_set(o, fn_body_set_idx(b).get_small_value(), eval_arg(fn_body_set_arg(b)).m_obj);
                    b = fn_body_set_cont(b);
                    break;
                }
                case fn_body_kind::SetTag: { // set constructor tag of unique reference
                    object * o = var(fn_body_set_tag_var(b)).m_obj;
                    lean_assert(is_exclusive(o));
                    cnstr_set_tag(o, fn_body_set_tag_cidx(b).get_small_value());
                    b = fn_body_set_tag_cont(b);
                    break;
                }
                case fn_body_kind::USet: { // set USize field of unique reference
                    object * o = var(fn_body_uset_target(b)).m_obj;
                    lean_assert(is_exclusive(o));
                    cnstr_set_usize(o, fn_body_uset_idx(b).get_small_value(), var(fn_body_uset_source(b)).m_num);
                    b = fn_body_uset_cont(b);
                    break;
                }
                case fn_body_kind::SSet: { // set other unboxed field of unique reference
                    object * o = var(fn_body_sset_target(b)).m_obj;
                    size_t offset = fn_body_sset_idx(b).get_small_value() * sizeof(void *) +
                                    fn_body_sset_offset(b).get_small_value();
                    value v = var(fn_body_sset_source(b));
                    lean_assert(is_exclusive(o));
                    switch (fn_body_sset_type(b)) {
                        case type::Float: cnstr_set_float(o, offset, v.m_float); break;
                        case type::Float32: cnstr_set_float32(o, offset, v.m_float32); break;
                        case type::UInt8: cnstr_set_uint8(o, offset, v.m_num); break;
                        case type::UInt16: cnstr_set_uint16(o, offset, v.m_num); break;
                        case type::UInt32: cnstr_set_uint32(o, offset, v.m_num); break;
                        case type::UInt64: cnstr_set_uint64(o, offset, v.m_num); break;
                        case type::USize:
                        case type::Irrelevant:
                        case type::Void:
                        case type::Object:
                        case type::Tagged:
                        case type::TObject:
                        case type::Struct:
                        case type::Union:
                            throw exception(sstream() << "invalid instruction");
                    }
                    b = fn_body_sset_cont(b);
                    break;
                }
                case fn_body_kind::Inc: // increment reference counter
                    inc(var(fn_body_inc_var(b)).m_obj, fn_body_inc_val(b).get_small_value());
                    b = fn_body_inc_cont(b);
                    break;
                case fn_body_kind::Dec: { // decrement reference counter
                    size_t n = fn_body_dec_val(b).get_small_value();
                    for (size_t i = 0; i < n; i++) {
                        dec(var(fn_body_dec_var(b)).m_obj);
                    }
                    b = fn_body_dec_cont(b);
                    break;
                }
                case fn_body_kind::Del: // delete object of unique reference
                    lean_del_object(var(fn_body_del_var(b)).m_obj);
                    b = fn_body_del_cont(b);
                    break;
                case fn_body_kind::Case: { // branch according to constructor tag
                    array_ref<alt_core> const & alts = fn_body_case_alts(b);
                    unsigned tag;
                    value v = var(fn_body_case_var(b));
                    if (type_is_scalar(fn_body_case_var_type(b))) {
                        tag = v.m_num;
                    } else {
                        tag = lean_obj_tag(v.m_obj);
                    }
                    for (alt_core const & a : alts) {
                        switch (alt_core_tag(a)) {
                            case alt_core_kind::Ctor:
                                if (tag == ctor_info_tag(alt_core_ctor_info(a)).get_small_value()) {
                                    b = alt_core_ctor_cont(a);
                                    goto done;
                                }
                                break;
                            case alt_core_kind::Default:
                                b = alt_core_default_cont(a);
                                goto done;
                        }
                    }
                    throw exception("incomplete case");
                    done: break;
                }
                case fn_body_kind::Ret:
                    return eval_arg(fn_body_ret_arg(b));
                case fn_body_kind::Jmp: { // jump to join-point
                    fn_body const & jp = *m_jp_stack[get_frame().m_jp_bp + fn_body_jmp_jp(b).get_small_value()];
                    array_ref<param> const & jparams = fn_body_jdecl_params(jp);
                    array_ref<arg> const & jargs = fn_body_jmp_args(b);
                    lean_assert(jparams.size() == jargs.size());
                    size_t k = jparams.size();
                    if (k <= 1) {
                        if (k == 1) var(param_var(jparams[0])) = eval_arg(jargs[0]);
                    } else {
                        value tmp_buf[16];
                        value * tmp = tmp_buf;
                        if (LEAN_UNLIKELY(k > 16)) {
                            m_tmp_vals.resize(k);
                            tmp = m_tmp_vals.data();
                        }
                        for (size_t i = 0; i < k; i++) tmp[i] = eval_arg(jargs[i]);
                        for (size_t i = 0; i < k; i++) var(param_var(jparams[i])) = tmp[i];
                    }
                    b = fn_body_jdecl_body(jp);
                    break;
                }
                case fn_body_kind::Unreachable:
                    throw exception("unreachable code");
            }
        }
    }

    // specify argument base pointer explicitly because we've usually already pushed some function arguments
    void push_frame(decl const & d, size_t arg_bp) {
        DEBUG_CODE({
            lean_trace(*g_interpreter_call,
                       tout() << std::string(m_call_stack.size(), ' ')
                              << decl_fun_id(d);
                       for (size_t i = arg_bp; i < m_arg_stack.size(); i++) {
                           tout() << " "; print_value(tout(), m_arg_stack[i], param_type(decl_params(d)[i - arg_bp]));
                       }
                       tout() << "\n";);
        });
        m_call_stack.emplace_back(decl_fun_id(d), arg_bp, m_jp_stack.size(), m_arg_bp);
        m_arg_bp = arg_bp;
    }

    void pop_frame(value DEBUG_CODE(r), type DEBUG_CODE(t)) {
        size_t prev_arg_bp = get_frame().m_prev_arg_bp;
        m_arg_stack.resize(m_arg_bp);
        m_jp_stack.resize(get_frame().m_jp_bp);
        m_call_stack.pop_back();
        m_arg_bp = prev_arg_bp;
        DEBUG_CODE({
            lean_trace(*g_interpreter_call,
                       tout() << std::string(m_call_stack.size(), ' ')
                              << "=> ";
                       print_value(tout(), r, t);
                       tout() << "\n";);
       });
    }

    /* Whether the module of `fn` can have native code in the process: always for a declaration of the
       current module, and for an imported one iff the process exports one of the module's
       initializers. A failing `dlsym` per interpreted function otherwise searches every loaded image.
       Requires `g_native_symbol_cache_mutex` held exclusively. */
    bool module_may_be_native(name const & fn) {
        array_ref<string_ref> inits(lean_ir_imported_module_init_symbols(m_env.to_obj_arg(), fn.to_obj_arg()));
        if (inits.size() == 0) return true;
        std::string key(inits[0].data());
        auto it = g_native_module_cache->find(key);
        if (it != g_native_module_cache->end()) return it->second;
        bool r = false;
        for (string_ref const & init : inits)
            if (lookup_symbol_in_cur_exe(init.data())) { r = true; break; }
        g_native_module_cache->insert({ key, r });
        return r;
    }

    /** \brief Return cached lookup result for given unmangled function name in the current binary. */
    symbol_cache_entry const & lookup_symbol(name const & fn) {
        object * o = fn.raw();
        size_t index = (reinterpret_cast<size_t>(o) >> 4) * 0x9E3779B97F4A7C15ull >> 40;
        symbol_first_level::slot & slot = m_symbol_first_level.m_slots[index % symbol_first_level::SIZE];
        if (slot.m_name == o && slot.m_instance == m_instance_id)
            return *static_cast<symbol_cache_entry const *>(slot.m_entry);
        symbol_cache_entry const & e = lookup_symbol_core(fn);
        if (lean_is_persistent(o)) slot = { m_instance_id, o, &e };
        return e;
    }

    symbol_cache_entry const & lookup_symbol_core(name const & fn) {
        auto e = m_symbol_cache.find(fn);
        if (e != m_symbol_cache.end()) {
            return e->second;
        }
        bool is_imported = false;
        decl d = get_decl(fn, is_imported);
        if (!m_prefer_native) {
            uint64_t heartbeats = get_num_heartbeats();
            bool must_native = decl_tag(d) == decl_kind::Extern || has_init_attribute(m_env, fn);
            set_heartbeats(heartbeats);
            if (!must_native) {
                symbol_cache_entry e_new;
                e_new.m_decl = std::move(d);
                e_new.m_is_imported = is_imported;
                return m_symbol_cache.emplace(fn, std::move(e_new)).first->second;
            }
        }

        {
            std::shared_lock<std::shared_mutex> lock(*g_native_symbol_cache_mutex);
            auto ne = g_native_symbol_cache->find(fn);
            if (ne != g_native_symbol_cache->end()) {
                symbol_cache_entry e_new;
                e_new.m_decl = std::move(d);
                e_new.m_native = ne->second;
                e_new.m_is_imported = is_imported;
                return m_symbol_cache.emplace(fn, std::move(e_new)).first->second;
            }
        }

        std::unique_lock<std::shared_mutex> unique_lock(*g_native_symbol_cache_mutex);
        auto ne = g_native_symbol_cache->find(fn);
        if (ne != g_native_symbol_cache->end()) {
            symbol_cache_entry e_new;
            e_new.m_decl = std::move(d);
            e_new.m_native = ne->second;
            e_new.m_is_imported = is_imported;
            return m_symbol_cache.emplace(fn, std::move(e_new)).first->second;
        }
        // Kept for the process's later lookups, which find it for no heartbeats, so resolving it costs none either
        // (see `load`); `get_decl` is charged on both paths.
        uint64_t heartbeats = get_num_heartbeats();
        native_symbol_cache_entry native;
        if (!m_prefer_native || decl_tag(d) == decl_kind::Extern || module_may_be_native(fn) ||
                has_init_attribute(m_env, fn)) {
            string_ref stem = get_symbol_stem(m_env, fn);
            string_ref boxed_mangled = mk_mangled_boxed_name(stem);
            string_ref unboxed_mangled = stem;
            // `@[export]` affects only the unboxed symbol name
            if (optional<name> exp = get_export_name_for(m_env, fn)) {
                unboxed_mangled = exp->get_string();
            }
            // check for boxed version first
            if (void * p_boxed = lookup_symbol_in_cur_exe(boxed_mangled.data())) {
                native.m_addr = p_boxed;
                native.m_boxed = true;
                if (decl_tag(d) == decl_kind::Extern) {
                    native.m_primitive = find_primitive(d);
                }
                if (!native.m_primitive.m_binary && !native.m_primitive.m_unary &&
                    !native.m_primitive.m_generic && decl_has_standard_lean_abi(d)) {
                    unboxed_info ui = classify_unboxed_sig(d);
                    if (ui.m_sig != unboxed_sig::None) {
                        if (void * p_unboxed = lookup_symbol_in_cur_exe(unboxed_mangled.data())) {
                            native.m_unboxed_addr = p_unboxed;
                            native.m_unboxed = ui;
                        }
                    }
                }
            } else if (void * p = lookup_symbol_in_cur_exe(unboxed_mangled.data())) {
                // no boxed version: no scalar/borrowed/void parameters, use default version directly
                native.m_addr = p;
                if (decl_tag(d) == decl_kind::Extern) {
                    native.m_primitive = find_primitive(d);
                }
            }
        }
        if (optional<name> key = owned_symbol_key(fn)) g_native_symbol_cache->insert({ *key, native });
        set_heartbeats(heartbeats);
        symbol_cache_entry e_new;
        e_new.m_decl = std::move(d);
        e_new.m_native = native;
        e_new.m_is_imported = is_imported;
        return m_symbol_cache.emplace(fn, std::move(e_new)).first->second;
    }

    /** \brief Retrieve Lean declaration from elab_environment. */
    decl get_decl(name const & fn, bool & is_imported) {
        if (optional<decl> d = imported_decl(fn)) {
            is_imported = true;
            return *d;
        }
        is_imported = false;
        option_ref<decl> d = find_ir_decl(m_env, fn);
        if (!d) {
            throw exception(sstream() << "(interpreter) unknown declaration '" << fn << "'");
        }
        return d.get().value();
    }

    decl get_decl(name const & fn) {
        bool ignored = false;
        return get_decl(fn, ignored);
    }

    /** \brief Evaluate nullary function ("constant"). */
    value load(name const & fn, type t) {
        auto cached_entry = m_constant_cache.find(fn);
        if (cached_entry != m_constant_cache.end()) {
            return cached_entry->second.m_val;
        }
        auto o_entry = g_init_globals->find(fn);
        if (o_entry != g_init_globals->end()) {
            // persistent, so no `inc` needed
            auto o = o_entry->second;
            return type_is_scalar(t) ? unbox_t(o, t) : value(o);
        }
        if (!type_is_scalar(t)) {
            imported_interp_cache & c = imported_cache();
            auto v = c.m_values->find(fn);
            if (v != c.m_values->end()) {
                inc(v->second);
                m_constant_cache.insert({ fn, constant_cache_entry { false, v->second } });
                return v->second;
            }
        }

        symbol_cache_entry const & e = lookup_symbol(fn);
        if (e.m_native.m_addr) {
            // we can assume that all native code has been initialized (see e.g. `evalConst`)
            return read_native_global(e.m_native.m_addr, t);
        }

        // no native code, so might be part of the current module
        if (get_regular_init_fn_name_for(m_env, fn)) {
            // We don't know whether `[init]` decls can be re-executed, so let's not.
            throw exception(sstream() << "cannot evaluate `[init]` declaration '" << fn << "' in the same module");
        }
        // `Unreachable` can be from `mkDummyExternDecl`, which may mean that we failed to run the
        // initializer, suggesting some incorrect `meta` phase setup. Let's make sure we give a
        // better signal than a segfault in that case.
        lean_always_assert(fn_body_tag(decl_fun_body(e.m_decl)) != fn_body_kind::Unreachable);
        uint64_t heartbeats = get_num_heartbeats();
        value r;
        if (use_vm()) {
            if (compiled_fn * cf = get_compiled_for_entry(const_cast<symbol_cache_entry &>(e))) {
                r = run_vm(cf, m_arg_stack.size());
                goto have_const_val;
            }
        }
        push_frame(e.m_decl, m_arg_stack.size());
        r = eval_body(decl_fun_body(e.m_decl));
        pop_frame(r, decl_type(e.m_decl));
        have_const_val:
        m_constant_cache.insert({ fn, constant_cache_entry { type_is_scalar(t), r } });
        if (!type_is_scalar(t) && e.m_is_imported && is_plain_value(r.m_obj)) {
            inc(r.m_obj);
            imported_cache().m_values->insert({ fn, r.m_obj });
            /* The thread's later instances find the value for no heartbeats, so making it costs none
               either: `maxHeartbeats` limits what a command allocates, and a command's count must not depend
               on which commands the thread ran before (as `Environment.realizeValue` keeps it from
               depending on which thread realized a value first). */
            set_heartbeats(heartbeats);
        }
        return r;
    }

    value call(name const & fn, array_ref<arg> const & args) {
        symbol_cache_entry const & e = lookup_symbol(fn);
        primitive const & prim = e.m_native.m_primitive;
        if (prim.m_binary) return prim.m_binary(eval_arg(args[0]), eval_arg(args[1]));
        if (prim.m_unary) return prim.m_unary(eval_arg(args[0]));
        if (prim.m_generic) {
            value pargs[6];
            for (size_t i = 0; i < args.size(); i++) pargs[i] = eval_arg(args[i]);
            return prim.m_generic(pargs);
        }
        size_t old_size = m_arg_stack.size();
        value r;
        if (e.m_native.m_addr) {
            if (e.m_native.m_unboxed_addr && e.m_native.m_unboxed.m_sig != unboxed_sig::None) {
                value uargs[10];
                unboxed_info const & ui = e.m_native.m_unboxed;
                if (!ui.m_has_void) {
                    for (uint8_t i = 0; i < ui.m_non_void_count; i++) uargs[i] = eval_arg(args[i]);
                } else {
                    for (uint8_t i = 0; i < ui.m_non_void_count; i++) uargs[i] = eval_arg(args[ui.m_arg_map[i]]);
                }
                push_frame(e.m_decl, old_size);
                r = invoke_unboxed(e.m_native.m_unboxed_addr, ui.m_sig, uargs);
                pop_frame(r, decl_type(e.m_decl));
                return r;
            }
            object ** args2 = static_cast<object **>(LEAN_ALLOCA(args.size() * sizeof(object *))); // NOLINT
            // no boxed version: no scalar parameters, and the native function takes what the IR passes
            for (size_t i = 0; i < args.size() && !e.m_native.m_boxed; i++) {
                args2[i] = eval_arg(args[i]).m_obj;
            }
            for (size_t i = 0; i < args.size() && e.m_native.m_boxed; i++) {
                type t = param_type(decl_params(e.m_decl)[i]);
                args2[i] = box_t(eval_arg(args[i]), t);
                if (e.m_native.m_boxed && param_borrow(decl_params(e.m_decl)[i])) {
                    // NOTE: If we chose the boxed version where the IR chose the unboxed one, we need to manually increment
                    // originally borrowed parameters because the wrapper will decrement these after the call.
                    // Basically the wrapper is more homogeneous (removing both unboxed and borrowed parameters) than we
                    // would need in this instance.
                    // A scalar parameter would break this: `box_t` allocates a box that this call alone owns and the
                    // wrapper's decrement frees. `Lean.IR.ToIR.lowerParam` establishes that such a parameter is owned.
                    lean_assert(!type_is_scalar(t));
                    inc(args2[i]);
                }
            }
            push_frame(e.m_decl, old_size);
            object * o = e.m_native.m_boxed
                ? curry(e.m_native.m_addr, args.size(), args2)
                : call_direct_obj(e.m_native.m_addr, args.size(), args2);
            type t = decl_type(e.m_decl);
            if (type_is_scalar(t)) {
                lean_assert(e.m_native.m_boxed);
                // NOTE: this unboxing does not exist in the IR, so we should manually consume `o`
                r = unbox_t(o, t);
                lean_dec(o);
            } else {
                r = o;
            }
        } else {
            if (decl_tag(e.m_decl) == decl_kind::Extern) {
                throw_missing_extern(fn);
            }
            // evaluate args in old stack frame
            for (const auto & arg : args) {
                m_arg_stack.push_back(eval_arg(arg));
            }
            if (use_vm()) {
                if (compiled_fn * cf = get_compiled_for_entry(const_cast<symbol_cache_entry &>(e))) {
                    return run_vm(cf, old_size);
                }
            }
            push_frame(e.m_decl, old_size);
            r = eval_body(decl_fun_body(e.m_decl));
        }
        pop_frame(r, decl_type(e.m_decl));
        return r;
    }

    // closure stub
    object * stub_m(object ** args) {
        decl d(args[2]);
        size_t old_size = m_arg_stack.size();
        size_t nparams = decl_params(d).size();
        for (size_t i = 0; i < nparams; i++) {
            m_arg_stack.push_back(args[3 + i]);
        }
        if (use_vm()) {
            if (compiled_fn * cf = lookup_compiled_for_stub(d.raw())) {
                return run_vm(cf, old_size).m_obj;
            }
        }
        push_frame(d, old_size);
        object * r = eval_body(decl_fun_body(d)).m_obj;
        pop_frame(r, type::TObject);
        return r;
    }

    // static closure stub
    static object * stub_m_aux(object ** args) {
        elab_environment env(args[0]);
        options opts(args[1]);
        return with_interpreter<object *>(env, opts, decl_fun_id(TO_REF(decl, args[2])), [&](interpreter & interp) {
            return interp.stub_m(args);
        });
    }

    // python3 -c 'for i in range(1,17): print(f"    static object * stub_{i}_aux(" + ", ".join([f"object * x_{j}" for j in range(1,i+1)]) + ") { object * args[] = { " + ", ".join([f"x_{j}" for j in range(1,i+1)]) + " }; return interpreter::stub_m_aux(args); }")'
    static object * stub_1_aux(object * x_1) { object * args[] = { x_1 }; return interpreter::stub_m_aux(args); }
    static object * stub_2_aux(object * x_1, object * x_2) { object * args[] = { x_1, x_2 }; return interpreter::stub_m_aux(args); }
    static object * stub_3_aux(object * x_1, object * x_2, object * x_3) { object * args[] = { x_1, x_2, x_3 }; return interpreter::stub_m_aux(args); }
    static object * stub_4_aux(object * x_1, object * x_2, object * x_3, object * x_4) { object * args[] = { x_1, x_2, x_3, x_4 }; return interpreter::stub_m_aux(args); }
    static object * stub_5_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5) { object * args[] = { x_1, x_2, x_3, x_4, x_5 }; return interpreter::stub_m_aux(args); }
    static object * stub_6_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6 }; return interpreter::stub_m_aux(args); }
    static object * stub_7_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7 }; return interpreter::stub_m_aux(args); }
    static object * stub_8_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8 }; return interpreter::stub_m_aux(args); }
    static object * stub_9_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8, object * x_9) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8, x_9 }; return interpreter::stub_m_aux(args); }
    static object * stub_10_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8, object * x_9, object * x_10) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8, x_9, x_10 }; return interpreter::stub_m_aux(args); }
    static object * stub_11_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8, object * x_9, object * x_10, object * x_11) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8, x_9, x_10, x_11 }; return interpreter::stub_m_aux(args); }
    static object * stub_12_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8, object * x_9, object * x_10, object * x_11, object * x_12) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8, x_9, x_10, x_11, x_12 }; return interpreter::stub_m_aux(args); }
    static object * stub_13_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8, object * x_9, object * x_10, object * x_11, object * x_12, object * x_13) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8, x_9, x_10, x_11, x_12, x_13 }; return interpreter::stub_m_aux(args); }
    static object * stub_14_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8, object * x_9, object * x_10, object * x_11, object * x_12, object * x_13, object * x_14) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8, x_9, x_10, x_11, x_12, x_13, x_14 }; return interpreter::stub_m_aux(args); }
    static object * stub_15_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8, object * x_9, object * x_10, object * x_11, object * x_12, object * x_13, object * x_14, object * x_15) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8, x_9, x_10, x_11, x_12, x_13, x_14, x_15 }; return interpreter::stub_m_aux(args); }
    static object * stub_16_aux(object * x_1, object * x_2, object * x_3, object * x_4, object * x_5, object * x_6, object * x_7, object * x_8, object * x_9, object * x_10, object * x_11, object * x_12, object * x_13, object * x_14, object * x_15, object * x_16) { object * args[] = { x_1, x_2, x_3, x_4, x_5, x_6, x_7, x_8, x_9, x_10, x_11, x_12, x_13, x_14, x_15, x_16 }; return interpreter::stub_m_aux(args); }

    static inline void * get_stub_fast(unsigned params) {
        static void * const s_stubs[18] = {
            nullptr,
            reinterpret_cast<void *>(stub_1_aux),
            reinterpret_cast<void *>(stub_2_aux),
            reinterpret_cast<void *>(stub_3_aux),
            reinterpret_cast<void *>(stub_4_aux),
            reinterpret_cast<void *>(stub_5_aux),
            reinterpret_cast<void *>(stub_6_aux),
            reinterpret_cast<void *>(stub_7_aux),
            reinterpret_cast<void *>(stub_8_aux),
            reinterpret_cast<void *>(stub_9_aux),
            reinterpret_cast<void *>(stub_10_aux),
            reinterpret_cast<void *>(stub_11_aux),
            reinterpret_cast<void *>(stub_12_aux),
            reinterpret_cast<void *>(stub_13_aux),
            reinterpret_cast<void *>(stub_14_aux),
            reinterpret_cast<void *>(stub_15_aux),
            reinterpret_cast<void *>(stub_16_aux),
            reinterpret_cast<void *>(stub_m_aux)
        };
        lean_assert(params > 0);
        return s_stubs[params <= 16 ? params : 17];
    }

public:
    explicit interpreter(elab_environment const & env, options const & opts) : m_env(env), m_opts(opts) {
        m_prefer_native = opts.get_bool(*g_interpreter_prefer_native, LEAN_DEFAULT_INTERPRETER_PREFER_NATIVE);
    }

    interpreter(interpreter const &) = delete;

    ~interpreter() {
        if (m_modules) lean_dec(m_modules);
        for (auto & it : m_constant_cache) {
            auto e = it.second;
            if (!e.m_is_scalar) {
                dec(e.m_val.m_obj);
            }
        }
    }

    /** A variant of `call` designed for external uses.
     *  * takes (owned) `object *`s instead of `arg`s.
     *  * supports under- and over-application.
     *  * supports "calling" (evaluating) nullary constants. */
    object * call_boxed(name const & fn, unsigned n, object ** args) {
        symbol_cache_entry const & e = lookup_symbol(fn);
        unsigned arity = decl_params(e.m_decl).size();
        object * r;
        if (arity == 0) {
            type t = decl_type(e.m_decl);
            r = box_t(load(fn, t), t);
            if (!type_is_scalar(t)) {
                inc(r);
            }
            if (n > 0) r = apply_n(r, n, args);
            return r;
        }
        if (e.m_native.m_addr) {
            // `lookup_symbol` always prefers the boxed version for compiled functions, so nothing to do here
            if (n == arity) {
                return call_direct_obj(e.m_native.m_addr, n, args);
            }
            r = alloc_closure(e.m_native.m_addr, arity, 0);
            if (n > 0) r = apply_n(r, n, args);
            return r;
        }
        // `lookup_symbol` does not prefer the boxed version for interpreted functions, so check (cached).
        decl const & d = get_boxed_decl(fn, const_cast<symbol_cache_entry &>(e));
        if (n == arity) {
            size_t old_size = m_arg_stack.size();
            for (unsigned i = 0; i < n; i++) {
                m_arg_stack.push_back(args[i]);
            }
            if (use_vm()) {
                if (compiled_fn * cf = lookup_compiled_for_stub(d.raw())) {
                    return run_vm(cf, old_size).m_obj;
                }
            }
            push_frame(d, old_size);
            r = eval_body(decl_fun_body(d)).m_obj;
            pop_frame(r, type::TObject);
            return r;
        }
        r = mk_stub_closure(d, 0, nullptr);
        if (n > 0) {
            r = apply_n(r, n, args);
        }
        return r;
    }

    uint32 run_main(list_ref<string_ref> const & args) {
        decl d = get_decl("main");
        array_ref<param> const & params = decl_params(d);
        buffer<object *> call_args;
        if (params.size() == 2) { // List String -> IO _
            call_args.push_back(args.to_obj_arg());
        } else { // IO _
            lean_assert(params.size() == 1);
        }
        object * w = io_mk_world();
        call_args.push_back(w);
        w = call_boxed("main", call_args.size(), &call_args[0]);
        if (io_result_is_ok(w)) {
            int ret = 0;
            lean::expr ret_ty = m_env.get("main").get_type();
            if (is_arrow(ret_ty)) {
                ret_ty = binding_body(ret_ty);
            }
            // `IO UInt32` or `IO (P)Unit`
            if (is_const(app_arg(ret_ty), get_uint32_name())) {
                ret = unbox_uint32(io_result_get_value(w));
            }
            dec_ref(w);
            return ret;
        } else {
            io_result_show_error(w);
            dec_ref(w);
            return 1;
        }
    }

    object * run_init(name const & decl_name, name const & init_decl) {
        try {
            object * args[] = { io_mk_world() };
            object * r = call_boxed(init_decl, 1, args);
            if (io_result_is_ok(r)) {
                object * o = io_result_get_value(r);
                mark_persistent(o);
                dec_ref(r);
                symbol_cache_entry const & e = lookup_symbol(decl_name);
                if (e.m_native.m_addr) {
                    *((object **)e.m_native.m_addr) = o;
                } else {
                    g_init_globals->insert({ decl_name, o });
                }
                return lean_io_result_mk_ok(box(0));
            } else {
                return r;
            }
        } catch (exception & ex) {
            return io_result_mk_error(ex.what());
        }
    }
};

extern "C" object * lean_decl_get_sorry_dep(object * env, object * n);

optional<name> get_sorry_dep(elab_environment const & env, name const & n) {
    return option_ref<name>(lean_decl_get_sorry_dep(env.to_obj_arg(), n.to_obj_arg())).get();
}

object * run_boxed(elab_environment const & env, options const & opts, name const & fn, unsigned n, object **args) {
    if (optional<name> decl_with_sorry = get_sorry_dep(env, fn)) {
        throw exception(sstream() << "cannot evaluate code because '" << *decl_with_sorry
            << "' uses 'sorry' and/or contains errors");
    }
    return interpreter::with_interpreter<object *>(env, opts, fn, [&](interpreter & interp) { return interp.call_boxed(fn, n, args); });
}

uint32 run_main(elab_environment const & env, options const & opts, list_ref<string_ref> const & args) {
    return interpreter::with_interpreter<uint32>(env, opts, "main", [&](interpreter & interp) { return interp.run_main(args); });
}

/* runMain (env : Environment) (opts : Options) (args : List String) : BaseIO UInt32 */
extern "C" LEAN_EXPORT uint32_t lean_eval_main(b_obj_arg env, b_obj_arg opts, b_obj_arg args) {
    uint32 ret = run_main(TO_REF(elab_environment, env), TO_REF(options, opts), TO_REF(list_ref<string_ref>, args));
    return ret;
}

extern "C" LEAN_EXPORT object * lean_eval_const(object * env, object * opts, object * c) {
    try {
        return mk_cnstr(1, run_boxed(TO_REF(elab_environment, env), TO_REF(options, opts), TO_REF(name, c), 0, 0)).steal();
    } catch (exception & ex) {
        return mk_cnstr(0, string_ref(ex.what())).steal();
    }
}

/* runModInitCore (sym : @& String) : IO Bool */
extern "C" LEAN_EXPORT obj_res lean_run_mod_init_core(b_obj_arg  sym) {
    if (void * init = lookup_symbol_in_cur_exe(string_cstr(sym))) {
        auto init_fn = reinterpret_cast<object *(*)(uint8_t)>(init);
        uint8_t builtin = 0;
        object * r = init_fn(builtin);
        if (io_result_is_ok(r)) {
            dec_ref(r);
            return lean_io_result_mk_ok(box(true));
        } else {
            return r;
        }
    } else {
        return lean_io_result_mk_ok(box(false));
    }
}

extern "C" LEAN_EXPORT object * lean_run_init(object * env, object * opts, object * decl, object * init_decl, object *) {
    return interpreter::with_interpreter<object *>(TO_REF(elab_environment, env), TO_REF(options, opts), TO_REF(name, decl), [&](interpreter & interp) {
        return interp.run_init(TO_REF(name, decl), TO_REF(name, init_decl));
    });
}
}

void initialize_ir_interpreter() {
    register_region_free_hook(ir::release_imported_interp_cache);
    ir::g_interpreter_prefer_native = new name({"interpreter", "prefer_native"});
    ir::g_init_globals = new name_hash_map<object *>();
    register_bool_option(*ir::g_interpreter_prefer_native, LEAN_DEFAULT_INTERPRETER_PREFER_NATIVE, "(interpreter) whether to use precompiled code where available");
    DEBUG_CODE({
        ir::g_interpreter_call = new name({"interpreter", "call"});
        register_trace_class(*ir::g_interpreter_call);
        ir::g_interpreter_step = new name({"interpreter", "step"});
        register_trace_class(*ir::g_interpreter_step);
    });
    ir::g_native_symbol_cache = new name_hash_map<ir::native_symbol_cache_entry>();
    ir::g_native_symbol_cache_mutex = new std::shared_mutex();
    ir::g_native_module_cache = new std::unordered_map<std::string, bool>();
}

void finalize_ir_interpreter() {
    delete ir::g_native_symbol_cache_mutex;
    delete ir::g_native_symbol_cache;
    delete ir::g_native_module_cache;
    DEBUG_CODE({
        delete ir::g_interpreter_call;
        delete ir::g_interpreter_step;
    });
    delete ir::g_init_globals;
    delete ir::g_interpreter_prefer_native;
}
}
