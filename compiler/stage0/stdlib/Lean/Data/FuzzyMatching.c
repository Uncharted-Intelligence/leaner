// Lean compiler output
// Module: Lean.Data.FuzzyMatching
// Imports: public import Init.Data.Range.Polymorphic.Iterators public import Init.Data.Range.Polymorphic.Nat public import Init.Data.OfScientific public import Init.Data.Option.Coe public import Init.Data.Range import Lean.Server.Completion.CompletionUtils
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
uint16_t lean_int16_of_nat(lean_object*);
uint16_t lean_int16_neg(uint16_t);
uint8_t lean_int16_dec_eq(uint16_t, uint16_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint16_t lean_int16_add(uint16_t, uint16_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
uint8_t lean_int16_dec_le(uint16_t, uint16_t);
extern uint16_t l_instInhabitedInt16;
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint16_t lean_int16_sub(uint16_t, uint16_t);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_int16_to_int(uint16_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_float_decLe(double, double);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
double l_Float_ofInt(lean_object*);
double lean_float_div(double, double);
uint8_t l_Lean_String_charactersIn(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
uint8_t lean_float_decLt(double, double);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__0 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__1 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__1_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__2 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__3 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__3_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__4 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__4_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__5 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__5_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__6 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__6_value;
static const lean_ctor_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__0_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__1_value)}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__7 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__7_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__2_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__3_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__4_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__5_value)}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__8 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__8_value;
static const lean_ctor_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__8_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__6_value)}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__9 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__9_value;
static const lean_array_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__10 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_charType(uint32_t);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_charType___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_instInhabitedCharRole_default;
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_instInhabitedCharRole;
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_charRole(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_charRole___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___closed__0 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0;
LEAN_EXPORT uint16_t l_Lean_FuzzyMatching_instInhabitedScore_default;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_instInhabitedScore;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful;
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful(uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful___boxed(lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map(uint16_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f(uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f(uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Data.FuzzyMatching"};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__0 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__0_value;
static const lean_string_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "_private.Lean.Data.FuzzyMatching.0.Lean.FuzzyMatching.Score.ofInt16!"};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__1 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__1_value;
static const lean_string_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "assertion violation: x != awful.inner\n  "};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__2 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__2_value;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21(uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___boxed(lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest(uint16_t, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set(lean_object*, lean_object*, lean_object*, lean_object*, uint16_t, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch(uint32_t, uint32_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1___boxed(lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2(lean_object*, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint16_t, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__0;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_FuzzyMatching_fuzzyMatchScore_x3f_spec__0(lean_object*);
static lean_once_cell_t l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0;
static lean_once_cell_t l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1;
static lean_once_cell_t l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2;
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1;
static lean_once_cell_t l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_fuzzyMatch(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatch___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0(lean_object* v___x_1_, lean_object* v_string_2_, lean_object* v___x_3_, lean_object* v_f_4_, lean_object* v_a_5_, lean_object* v_x_6_, lean_object* v___y_7_){
_start:
{
lean_object* v___x_8_; uint32_t v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; uint32_t v___x_13_; uint32_t v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_8_ = lean_nat_sub(v_a_5_, v___x_1_);
v___x_9_ = lean_string_utf8_get(v_string_2_, v___x_8_);
lean_dec(v___x_8_);
v___x_10_ = lean_box_uint32(v___x_9_);
v___x_11_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
v___x_12_ = lean_nat_sub(v_a_5_, v___x_3_);
v___x_13_ = lean_string_utf8_get(v_string_2_, v___x_12_);
lean_dec(v___x_12_);
v___x_14_ = lean_string_utf8_get(v_string_2_, v_a_5_);
v___x_15_ = lean_box_uint32(v___x_14_);
v___x_16_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
v___x_17_ = lean_box_uint32(v___x_13_);
v___x_18_ = lean_apply_3(v_f_4_, v___x_11_, v___x_17_, v___x_16_);
v___x_19_ = lean_array_push(v___y_7_, v___x_18_);
v___x_20_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_20_, 0, v___x_19_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0___boxed(lean_object* v___x_21_, lean_object* v_string_22_, lean_object* v___x_23_, lean_object* v_f_24_, lean_object* v_a_25_, lean_object* v_x_26_, lean_object* v___y_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0(v___x_21_, v_string_22_, v___x_23_, v_f_24_, v_a_25_, v_x_26_, v___y_27_);
lean_dec(v_a_25_);
lean_dec(v___x_23_);
lean_dec_ref(v_string_22_);
lean_dec(v___x_21_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg(lean_object* v_f_50_, lean_object* v_string_51_){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; uint8_t v___x_55_; 
v___x_52_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__9));
v___x_53_ = lean_string_utf8_byte_size(v_string_51_);
v___x_54_ = lean_unsigned_to_nat(0u);
v___x_55_ = lean_nat_dec_eq(v___x_53_, v___x_54_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; lean_object* v___x_57_; uint8_t v___x_58_; 
v___x_56_ = lean_string_length(v_string_51_);
v___x_57_ = lean_unsigned_to_nat(1u);
v___x_58_ = lean_nat_dec_eq(v___x_56_, v___x_57_);
if (v___x_58_ == 0)
{
lean_object* v_result_59_; lean_object* v___x_60_; uint32_t v___x_61_; uint32_t v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v_result_67_; lean_object* v___x_68_; lean_object* v___f_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; uint32_t v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; uint32_t v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v_result_59_ = lean_mk_empty_array_with_capacity(v___x_56_);
v___x_60_ = lean_box(0);
v___x_61_ = lean_string_utf8_get(v_string_51_, v___x_54_);
v___x_62_ = lean_string_utf8_get(v_string_51_, v___x_57_);
v___x_63_ = lean_box_uint32(v___x_62_);
v___x_64_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
v___x_65_ = lean_box_uint32(v___x_61_);
lean_inc_n(v_f_50_, 2);
v___x_66_ = lean_apply_3(v_f_50_, v___x_60_, v___x_65_, v___x_64_);
v_result_67_ = lean_array_push(v_result_59_, v___x_66_);
v___x_68_ = lean_unsigned_to_nat(2u);
lean_inc_ref(v_string_51_);
v___f_69_ = lean_alloc_closure((void*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0___boxed), 7, 4);
lean_closure_set(v___f_69_, 0, v___x_68_);
lean_closure_set(v___f_69_, 1, v_string_51_);
lean_closure_set(v___f_69_, 2, v___x_57_);
lean_closure_set(v___f_69_, 3, v_f_50_);
v___x_70_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_70_, 0, v___x_68_);
lean_ctor_set(v___x_70_, 1, v___x_56_);
lean_ctor_set(v___x_70_, 2, v___x_57_);
v___x_71_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v___x_52_, v___x_70_, v___f_69_, v_result_67_, v___x_68_, lean_box(0), lean_box(0));
v___x_72_ = lean_nat_sub(v___x_56_, v___x_68_);
v___x_73_ = lean_string_utf8_get(v_string_51_, v___x_72_);
lean_dec(v___x_72_);
v___x_74_ = lean_box_uint32(v___x_73_);
v___x_75_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_75_, 0, v___x_74_);
v___x_76_ = lean_nat_sub(v___x_56_, v___x_57_);
v___x_77_ = lean_string_utf8_get(v_string_51_, v___x_76_);
lean_dec(v___x_76_);
lean_dec_ref(v_string_51_);
v___x_78_ = lean_box_uint32(v___x_77_);
v___x_79_ = lean_apply_3(v_f_50_, v___x_75_, v___x_78_, v___x_60_);
v___x_80_ = lean_array_push(v___x_71_, v___x_79_);
return v___x_80_;
}
else
{
lean_object* v___x_81_; uint32_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_81_ = lean_box(0);
v___x_82_ = lean_string_utf8_get(v_string_51_, v___x_54_);
lean_dec_ref(v_string_51_);
v___x_83_ = lean_box_uint32(v___x_82_);
v___x_84_ = lean_apply_3(v_f_50_, v___x_81_, v___x_83_, v___x_81_);
v___x_85_ = lean_mk_empty_array_with_capacity(v___x_57_);
v___x_86_ = lean_array_push(v___x_85_, v___x_84_);
return v___x_86_;
}
}
else
{
lean_object* v___x_87_; 
lean_dec_ref(v_string_51_);
lean_dec(v_f_50_);
v___x_87_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__10));
return v___x_87_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround(lean_object* v_00_u03b1_88_, lean_object* v_f_89_, lean_object* v_string_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg(v_f_89_, v_string_90_);
return v___x_91_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go(lean_object* v_a_92_, lean_object* v_b_93_, lean_object* v_aPos_94_, lean_object* v_bPos_95_){
_start:
{
uint8_t v___x_96_; 
v___x_96_ = lean_string_utf8_at_end(v_a_92_, v_aPos_94_);
if (v___x_96_ == 0)
{
uint8_t v___x_97_; 
v___x_97_ = lean_string_utf8_at_end(v_b_93_, v_bPos_95_);
if (v___x_97_ == 0)
{
uint32_t v_ac_98_; uint32_t v_bc_99_; lean_object* v_bPos_100_; uint32_t v___y_102_; uint32_t v___y_103_; uint32_t v___y_109_; uint32_t v___x_116_; uint8_t v___x_117_; 
v_ac_98_ = lean_string_utf8_get_fast(v_a_92_, v_aPos_94_);
v_bc_99_ = lean_string_utf8_get_fast(v_b_93_, v_bPos_95_);
v_bPos_100_ = lean_string_utf8_next_fast(v_b_93_, v_bPos_95_);
lean_dec(v_bPos_95_);
v___x_116_ = 65;
v___x_117_ = lean_uint32_dec_le(v___x_116_, v_ac_98_);
if (v___x_117_ == 0)
{
v___y_109_ = v_ac_98_;
goto v___jp_108_;
}
else
{
uint32_t v___x_118_; uint8_t v___x_119_; 
v___x_118_ = 90;
v___x_119_ = lean_uint32_dec_le(v_ac_98_, v___x_118_);
if (v___x_119_ == 0)
{
v___y_109_ = v_ac_98_;
goto v___jp_108_;
}
else
{
uint32_t v___x_120_; uint32_t v___x_121_; 
v___x_120_ = 32;
v___x_121_ = lean_uint32_add(v_ac_98_, v___x_120_);
v___y_109_ = v___x_121_;
goto v___jp_108_;
}
}
v___jp_101_:
{
uint8_t v___x_104_; 
v___x_104_ = lean_uint32_dec_eq(v___y_102_, v___y_103_);
if (v___x_104_ == 0)
{
v_bPos_95_ = v_bPos_100_;
goto _start;
}
else
{
lean_object* v_aPos_106_; 
v_aPos_106_ = lean_string_utf8_next_fast(v_a_92_, v_aPos_94_);
lean_dec(v_aPos_94_);
v_aPos_94_ = v_aPos_106_;
v_bPos_95_ = v_bPos_100_;
goto _start;
}
}
v___jp_108_:
{
uint32_t v___x_110_; uint8_t v___x_111_; 
v___x_110_ = 65;
v___x_111_ = lean_uint32_dec_le(v___x_110_, v_bc_99_);
if (v___x_111_ == 0)
{
v___y_102_ = v___y_109_;
v___y_103_ = v_bc_99_;
goto v___jp_101_;
}
else
{
uint32_t v___x_112_; uint8_t v___x_113_; 
v___x_112_ = 90;
v___x_113_ = lean_uint32_dec_le(v_bc_99_, v___x_112_);
if (v___x_113_ == 0)
{
v___y_102_ = v___y_109_;
v___y_103_ = v_bc_99_;
goto v___jp_101_;
}
else
{
uint32_t v___x_114_; uint32_t v___x_115_; 
v___x_114_ = 32;
v___x_115_ = lean_uint32_add(v_bc_99_, v___x_114_);
v___y_102_ = v___y_109_;
v___y_103_ = v___x_115_;
goto v___jp_101_;
}
}
}
}
else
{
lean_dec(v_bPos_95_);
lean_dec(v_aPos_94_);
return v___x_96_;
}
}
else
{
lean_dec(v_bPos_95_);
lean_dec(v_aPos_94_);
return v___x_96_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go___boxed(lean_object* v_a_122_, lean_object* v_b_123_, lean_object* v_aPos_124_, lean_object* v_bPos_125_){
_start:
{
uint8_t v_res_126_; lean_object* v_r_127_; 
v_res_126_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go(v_a_122_, v_b_123_, v_aPos_124_, v_bPos_125_);
lean_dec_ref(v_b_123_);
lean_dec_ref(v_a_122_);
v_r_127_ = lean_box(v_res_126_);
return v_r_127_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower(lean_object* v_a_128_, lean_object* v_b_129_){
_start:
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go(v_a_128_, v_b_129_, v___x_130_, v___x_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower___boxed(lean_object* v_a_132_, lean_object* v_b_133_){
_start:
{
uint8_t v_res_134_; lean_object* v_r_135_; 
v_res_134_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower(v_a_132_, v_b_133_);
lean_dec_ref(v_b_133_);
lean_dec_ref(v_a_132_);
v_r_135_ = lean_box(v_res_134_);
return v_r_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorIdx(uint8_t v_x_136_){
_start:
{
switch(v_x_136_)
{
case 0:
{
lean_object* v___x_137_; 
v___x_137_ = lean_unsigned_to_nat(0u);
return v___x_137_;
}
case 1:
{
lean_object* v___x_138_; 
v___x_138_ = lean_unsigned_to_nat(1u);
return v___x_138_;
}
default: 
{
lean_object* v___x_139_; 
v___x_139_ = lean_unsigned_to_nat(2u);
return v___x_139_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorIdx___boxed(lean_object* v_x_140_){
_start:
{
uint8_t v_x_boxed_141_; lean_object* v_res_142_; 
v_x_boxed_141_ = lean_unbox(v_x_140_);
v_res_142_ = l_Lean_FuzzyMatching_CharType_ctorIdx(v_x_boxed_141_);
return v_res_142_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___redArg(lean_object* v_k_143_){
_start:
{
lean_inc(v_k_143_);
return v_k_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___redArg___boxed(lean_object* v_k_144_){
_start:
{
lean_object* v_res_145_; 
v_res_145_ = l_Lean_FuzzyMatching_CharType_ctorElim___redArg(v_k_144_);
lean_dec(v_k_144_);
return v_res_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim(lean_object* v_motive_146_, lean_object* v_ctorIdx_147_, uint8_t v_t_148_, lean_object* v_h_149_, lean_object* v_k_150_){
_start:
{
lean_inc(v_k_150_);
return v_k_150_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___boxed(lean_object* v_motive_151_, lean_object* v_ctorIdx_152_, lean_object* v_t_153_, lean_object* v_h_154_, lean_object* v_k_155_){
_start:
{
uint8_t v_t_boxed_156_; lean_object* v_res_157_; 
v_t_boxed_156_ = lean_unbox(v_t_153_);
v_res_157_ = l_Lean_FuzzyMatching_CharType_ctorElim(v_motive_151_, v_ctorIdx_152_, v_t_boxed_156_, v_h_154_, v_k_155_);
lean_dec(v_k_155_);
lean_dec(v_ctorIdx_152_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___redArg(lean_object* v_lower_158_){
_start:
{
lean_inc(v_lower_158_);
return v_lower_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___redArg___boxed(lean_object* v_lower_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l_Lean_FuzzyMatching_CharType_lower_elim___redArg(v_lower_159_);
lean_dec(v_lower_159_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim(lean_object* v_motive_161_, uint8_t v_t_162_, lean_object* v_h_163_, lean_object* v_lower_164_){
_start:
{
lean_inc(v_lower_164_);
return v_lower_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___boxed(lean_object* v_motive_165_, lean_object* v_t_166_, lean_object* v_h_167_, lean_object* v_lower_168_){
_start:
{
uint8_t v_t_boxed_169_; lean_object* v_res_170_; 
v_t_boxed_169_ = lean_unbox(v_t_166_);
v_res_170_ = l_Lean_FuzzyMatching_CharType_lower_elim(v_motive_165_, v_t_boxed_169_, v_h_167_, v_lower_168_);
lean_dec(v_lower_168_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___redArg(lean_object* v_upper_171_){
_start:
{
lean_inc(v_upper_171_);
return v_upper_171_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___redArg___boxed(lean_object* v_upper_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Lean_FuzzyMatching_CharType_upper_elim___redArg(v_upper_172_);
lean_dec(v_upper_172_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim(lean_object* v_motive_174_, uint8_t v_t_175_, lean_object* v_h_176_, lean_object* v_upper_177_){
_start:
{
lean_inc(v_upper_177_);
return v_upper_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___boxed(lean_object* v_motive_178_, lean_object* v_t_179_, lean_object* v_h_180_, lean_object* v_upper_181_){
_start:
{
uint8_t v_t_boxed_182_; lean_object* v_res_183_; 
v_t_boxed_182_ = lean_unbox(v_t_179_);
v_res_183_ = l_Lean_FuzzyMatching_CharType_upper_elim(v_motive_178_, v_t_boxed_182_, v_h_180_, v_upper_181_);
lean_dec(v_upper_181_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___redArg(lean_object* v_separator_184_){
_start:
{
lean_inc(v_separator_184_);
return v_separator_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___redArg___boxed(lean_object* v_separator_185_){
_start:
{
lean_object* v_res_186_; 
v_res_186_ = l_Lean_FuzzyMatching_CharType_separator_elim___redArg(v_separator_185_);
lean_dec(v_separator_185_);
return v_res_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim(lean_object* v_motive_187_, uint8_t v_t_188_, lean_object* v_h_189_, lean_object* v_separator_190_){
_start:
{
lean_inc(v_separator_190_);
return v_separator_190_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___boxed(lean_object* v_motive_191_, lean_object* v_t_192_, lean_object* v_h_193_, lean_object* v_separator_194_){
_start:
{
uint8_t v_t_boxed_195_; lean_object* v_res_196_; 
v_t_boxed_195_ = lean_unbox(v_t_192_);
v_res_196_ = l_Lean_FuzzyMatching_CharType_separator_elim(v_motive_191_, v_t_boxed_195_, v_h_193_, v_separator_194_);
lean_dec(v_separator_194_);
return v_res_196_;
}
}
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_charType(uint32_t v_c_197_){
_start:
{
uint32_t v___x_218_; uint8_t v___x_219_; 
v___x_218_ = 65;
v___x_219_ = lean_uint32_dec_le(v___x_218_, v_c_197_);
if (v___x_219_ == 0)
{
goto v___jp_213_;
}
else
{
uint32_t v___x_220_; uint8_t v___x_221_; 
v___x_220_ = 90;
v___x_221_ = lean_uint32_dec_le(v_c_197_, v___x_220_);
if (v___x_221_ == 0)
{
goto v___jp_213_;
}
else
{
goto v___jp_198_;
}
}
v___jp_198_:
{
uint32_t v___x_199_; uint8_t v___x_200_; 
v___x_199_ = 65;
v___x_200_ = lean_uint32_dec_le(v___x_199_, v_c_197_);
if (v___x_200_ == 0)
{
uint8_t v___x_201_; 
v___x_201_ = 0;
return v___x_201_;
}
else
{
uint32_t v___x_202_; uint8_t v___x_203_; 
v___x_202_ = 90;
v___x_203_ = lean_uint32_dec_le(v_c_197_, v___x_202_);
if (v___x_203_ == 0)
{
uint8_t v___x_204_; 
v___x_204_ = 0;
return v___x_204_;
}
else
{
uint8_t v___x_205_; 
v___x_205_ = 1;
return v___x_205_;
}
}
}
v___jp_206_:
{
uint32_t v___x_207_; uint8_t v___x_208_; 
v___x_207_ = 48;
v___x_208_ = lean_uint32_dec_le(v___x_207_, v_c_197_);
if (v___x_208_ == 0)
{
uint8_t v___x_209_; 
v___x_209_ = 2;
return v___x_209_;
}
else
{
uint32_t v___x_210_; uint8_t v___x_211_; 
v___x_210_ = 57;
v___x_211_ = lean_uint32_dec_le(v_c_197_, v___x_210_);
if (v___x_211_ == 0)
{
uint8_t v___x_212_; 
v___x_212_ = 2;
return v___x_212_;
}
else
{
goto v___jp_198_;
}
}
}
v___jp_213_:
{
uint32_t v___x_214_; uint8_t v___x_215_; 
v___x_214_ = 97;
v___x_215_ = lean_uint32_dec_le(v___x_214_, v_c_197_);
if (v___x_215_ == 0)
{
goto v___jp_206_;
}
else
{
uint32_t v___x_216_; uint8_t v___x_217_; 
v___x_216_ = 122;
v___x_217_ = lean_uint32_dec_le(v_c_197_, v___x_216_);
if (v___x_217_ == 0)
{
goto v___jp_206_;
}
else
{
goto v___jp_198_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_charType___boxed(lean_object* v_c_222_){
_start:
{
uint32_t v_c_boxed_223_; uint8_t v_res_224_; lean_object* v_r_225_; 
v_c_boxed_223_ = lean_unbox_uint32(v_c_222_);
lean_dec(v_c_222_);
v_res_224_ = l_Lean_FuzzyMatching_charType(v_c_boxed_223_);
v_r_225_ = lean_box(v_res_224_);
return v_r_225_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorIdx(uint8_t v_x_226_){
_start:
{
switch(v_x_226_)
{
case 0:
{
lean_object* v___x_227_; 
v___x_227_ = lean_unsigned_to_nat(0u);
return v___x_227_;
}
case 1:
{
lean_object* v___x_228_; 
v___x_228_ = lean_unsigned_to_nat(1u);
return v___x_228_;
}
default: 
{
lean_object* v___x_229_; 
v___x_229_ = lean_unsigned_to_nat(2u);
return v___x_229_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorIdx___boxed(lean_object* v_x_230_){
_start:
{
uint8_t v_x_boxed_231_; lean_object* v_res_232_; 
v_x_boxed_231_ = lean_unbox(v_x_230_);
v_res_232_ = l_Lean_FuzzyMatching_CharRole_ctorIdx(v_x_boxed_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___redArg(lean_object* v_k_233_){
_start:
{
lean_inc(v_k_233_);
return v_k_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___redArg___boxed(lean_object* v_k_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l_Lean_FuzzyMatching_CharRole_ctorElim___redArg(v_k_234_);
lean_dec(v_k_234_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim(lean_object* v_motive_236_, lean_object* v_ctorIdx_237_, uint8_t v_t_238_, lean_object* v_h_239_, lean_object* v_k_240_){
_start:
{
lean_inc(v_k_240_);
return v_k_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___boxed(lean_object* v_motive_241_, lean_object* v_ctorIdx_242_, lean_object* v_t_243_, lean_object* v_h_244_, lean_object* v_k_245_){
_start:
{
uint8_t v_t_boxed_246_; lean_object* v_res_247_; 
v_t_boxed_246_ = lean_unbox(v_t_243_);
v_res_247_ = l_Lean_FuzzyMatching_CharRole_ctorElim(v_motive_241_, v_ctorIdx_242_, v_t_boxed_246_, v_h_244_, v_k_245_);
lean_dec(v_k_245_);
lean_dec(v_ctorIdx_242_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___redArg(lean_object* v_head_248_){
_start:
{
lean_inc(v_head_248_);
return v_head_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___redArg___boxed(lean_object* v_head_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l_Lean_FuzzyMatching_CharRole_head_elim___redArg(v_head_249_);
lean_dec(v_head_249_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim(lean_object* v_motive_251_, uint8_t v_t_252_, lean_object* v_h_253_, lean_object* v_head_254_){
_start:
{
lean_inc(v_head_254_);
return v_head_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___boxed(lean_object* v_motive_255_, lean_object* v_t_256_, lean_object* v_h_257_, lean_object* v_head_258_){
_start:
{
uint8_t v_t_boxed_259_; lean_object* v_res_260_; 
v_t_boxed_259_ = lean_unbox(v_t_256_);
v_res_260_ = l_Lean_FuzzyMatching_CharRole_head_elim(v_motive_255_, v_t_boxed_259_, v_h_257_, v_head_258_);
lean_dec(v_head_258_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___redArg(lean_object* v_tail_261_){
_start:
{
lean_inc(v_tail_261_);
return v_tail_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___redArg___boxed(lean_object* v_tail_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_Lean_FuzzyMatching_CharRole_tail_elim___redArg(v_tail_262_);
lean_dec(v_tail_262_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim(lean_object* v_motive_264_, uint8_t v_t_265_, lean_object* v_h_266_, lean_object* v_tail_267_){
_start:
{
lean_inc(v_tail_267_);
return v_tail_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___boxed(lean_object* v_motive_268_, lean_object* v_t_269_, lean_object* v_h_270_, lean_object* v_tail_271_){
_start:
{
uint8_t v_t_boxed_272_; lean_object* v_res_273_; 
v_t_boxed_272_ = lean_unbox(v_t_269_);
v_res_273_ = l_Lean_FuzzyMatching_CharRole_tail_elim(v_motive_268_, v_t_boxed_272_, v_h_270_, v_tail_271_);
lean_dec(v_tail_271_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___redArg(lean_object* v_separator_274_){
_start:
{
lean_inc(v_separator_274_);
return v_separator_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___redArg___boxed(lean_object* v_separator_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l_Lean_FuzzyMatching_CharRole_separator_elim___redArg(v_separator_275_);
lean_dec(v_separator_275_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim(lean_object* v_motive_277_, uint8_t v_t_278_, lean_object* v_h_279_, lean_object* v_separator_280_){
_start:
{
lean_inc(v_separator_280_);
return v_separator_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___boxed(lean_object* v_motive_281_, lean_object* v_t_282_, lean_object* v_h_283_, lean_object* v_separator_284_){
_start:
{
uint8_t v_t_boxed_285_; lean_object* v_res_286_; 
v_t_boxed_285_ = lean_unbox(v_t_282_);
v_res_286_ = l_Lean_FuzzyMatching_CharRole_separator_elim(v_motive_281_, v_t_boxed_285_, v_h_283_, v_separator_284_);
lean_dec(v_separator_284_);
return v_res_286_;
}
}
static uint8_t _init_l_Lean_FuzzyMatching_instInhabitedCharRole_default(void){
_start:
{
uint8_t v___x_287_; 
v___x_287_ = 0;
return v___x_287_;
}
}
static uint8_t _init_l_Lean_FuzzyMatching_instInhabitedCharRole(void){
_start:
{
uint8_t v___x_288_; 
v___x_288_ = 0;
return v___x_288_;
}
}
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_charRole(lean_object* v_prev_x3f_289_, uint8_t v_curr_290_, lean_object* v_next_x3f_291_){
_start:
{
if (v_curr_290_ == 2)
{
uint8_t v___x_292_; 
v___x_292_ = 2;
return v___x_292_;
}
else
{
if (lean_obj_tag(v_prev_x3f_289_) == 0)
{
uint8_t v___x_293_; 
v___x_293_ = 0;
return v___x_293_;
}
else
{
lean_object* v_val_294_; uint8_t v___x_295_; 
v_val_294_ = lean_ctor_get(v_prev_x3f_289_, 0);
v___x_295_ = lean_unbox(v_val_294_);
if (v___x_295_ == 2)
{
uint8_t v___x_296_; 
v___x_296_ = 0;
return v___x_296_;
}
else
{
if (v_curr_290_ == 0)
{
uint8_t v___x_297_; 
v___x_297_ = 1;
return v___x_297_;
}
else
{
uint8_t v___x_298_; 
v___x_298_ = lean_unbox(v_val_294_);
if (v___x_298_ == 1)
{
if (lean_obj_tag(v_next_x3f_291_) == 1)
{
lean_object* v_val_299_; uint8_t v___x_300_; 
v_val_299_ = lean_ctor_get(v_next_x3f_291_, 0);
v___x_300_ = lean_unbox(v_val_299_);
if (v___x_300_ == 0)
{
uint8_t v___x_301_; 
v___x_301_ = 0;
return v___x_301_;
}
else
{
uint8_t v___x_302_; 
v___x_302_ = 1;
return v___x_302_;
}
}
else
{
uint8_t v___x_303_; 
v___x_303_ = 1;
return v___x_303_;
}
}
else
{
uint8_t v___x_304_; 
v___x_304_ = 0;
return v___x_304_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_charRole___boxed(lean_object* v_prev_x3f_305_, lean_object* v_curr_306_, lean_object* v_next_x3f_307_){
_start:
{
uint8_t v_curr_boxed_308_; uint8_t v_res_309_; lean_object* v_r_310_; 
v_curr_boxed_308_ = lean_unbox(v_curr_306_);
v_res_309_ = l_Lean_FuzzyMatching_charRole(v_prev_x3f_305_, v_curr_boxed_308_, v_next_x3f_307_);
lean_dec(v_next_x3f_307_);
lean_dec(v_prev_x3f_305_);
v_r_310_ = lean_box(v_res_309_);
return v_r_310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___redArg(lean_object* v_string_311_, lean_object* v_range_312_, lean_object* v_b_313_, lean_object* v_i_314_){
_start:
{
lean_object* v_stop_315_; lean_object* v_step_316_; uint8_t v___y_318_; uint8_t v___x_323_; 
v_stop_315_ = lean_ctor_get(v_range_312_, 1);
v_step_316_ = lean_ctor_get(v_range_312_, 2);
v___x_323_ = lean_nat_dec_lt(v_i_314_, v_stop_315_);
if (v___x_323_ == 0)
{
lean_dec(v_i_314_);
return v_b_313_;
}
else
{
lean_object* v___x_324_; lean_object* v___x_325_; uint32_t v___x_326_; uint8_t v___x_327_; 
v___x_324_ = lean_unsigned_to_nat(1u);
v___x_325_ = lean_nat_sub(v_i_314_, v___x_324_);
v___x_326_ = lean_string_utf8_get(v_string_311_, v___x_325_);
lean_dec(v___x_325_);
v___x_327_ = l_Lean_FuzzyMatching_charType(v___x_326_);
if (v___x_327_ == 2)
{
uint8_t v___x_328_; 
v___x_328_ = 2;
v___y_318_ = v___x_328_;
goto v___jp_317_;
}
else
{
lean_object* v___x_329_; lean_object* v___x_330_; uint32_t v___x_331_; uint8_t v___x_332_; 
v___x_329_ = lean_unsigned_to_nat(2u);
v___x_330_ = lean_nat_sub(v_i_314_, v___x_329_);
v___x_331_ = lean_string_utf8_get(v_string_311_, v___x_330_);
lean_dec(v___x_330_);
v___x_332_ = l_Lean_FuzzyMatching_charType(v___x_331_);
if (v___x_332_ == 2)
{
uint8_t v___x_333_; 
v___x_333_ = 0;
v___y_318_ = v___x_333_;
goto v___jp_317_;
}
else
{
if (v___x_327_ == 0)
{
uint8_t v___x_334_; 
v___x_334_ = 1;
v___y_318_ = v___x_334_;
goto v___jp_317_;
}
else
{
if (v___x_332_ == 1)
{
uint32_t v___x_335_; uint8_t v___x_336_; 
v___x_335_ = lean_string_utf8_get(v_string_311_, v_i_314_);
v___x_336_ = l_Lean_FuzzyMatching_charType(v___x_335_);
if (v___x_336_ == 0)
{
uint8_t v___x_337_; 
v___x_337_ = 0;
v___y_318_ = v___x_337_;
goto v___jp_317_;
}
else
{
uint8_t v___x_338_; 
v___x_338_ = 1;
v___y_318_ = v___x_338_;
goto v___jp_317_;
}
}
else
{
uint8_t v___x_339_; 
v___x_339_ = 0;
v___y_318_ = v___x_339_;
goto v___jp_317_;
}
}
}
}
}
v___jp_317_:
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_319_ = lean_box(v___y_318_);
v___x_320_ = lean_array_push(v_b_313_, v___x_319_);
v___x_321_ = lean_nat_add(v_i_314_, v_step_316_);
lean_dec(v_i_314_);
v_b_313_ = v___x_320_;
v_i_314_ = v___x_321_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_string_340_, lean_object* v_range_341_, lean_object* v_b_342_, lean_object* v_i_343_){
_start:
{
lean_object* v_res_344_; 
v_res_344_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___redArg(v_string_340_, v_range_341_, v_b_342_, v_i_343_);
lean_dec_ref(v_range_341_);
lean_dec_ref(v_string_340_);
return v_res_344_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(lean_object* v_string_345_, lean_object* v_range_346_, lean_object* v_b_347_, lean_object* v_i_348_){
_start:
{
lean_object* v_stop_349_; lean_object* v_step_350_; uint8_t v___y_352_; uint8_t v___x_357_; 
v_stop_349_ = lean_ctor_get(v_range_346_, 1);
v_step_350_ = lean_ctor_get(v_range_346_, 2);
v___x_357_ = lean_nat_dec_lt(v_i_348_, v_stop_349_);
if (v___x_357_ == 0)
{
return v_b_347_;
}
else
{
lean_object* v___x_358_; lean_object* v___x_359_; uint32_t v___x_360_; uint8_t v___x_361_; 
v___x_358_ = lean_unsigned_to_nat(1u);
v___x_359_ = lean_nat_sub(v_i_348_, v___x_358_);
v___x_360_ = lean_string_utf8_get(v_string_345_, v___x_359_);
lean_dec(v___x_359_);
v___x_361_ = l_Lean_FuzzyMatching_charType(v___x_360_);
if (v___x_361_ == 2)
{
uint8_t v___x_362_; 
v___x_362_ = 2;
v___y_352_ = v___x_362_;
goto v___jp_351_;
}
else
{
lean_object* v___x_363_; lean_object* v___x_364_; uint32_t v___x_365_; uint8_t v___x_366_; 
v___x_363_ = lean_unsigned_to_nat(2u);
v___x_364_ = lean_nat_sub(v_i_348_, v___x_363_);
v___x_365_ = lean_string_utf8_get(v_string_345_, v___x_364_);
lean_dec(v___x_364_);
v___x_366_ = l_Lean_FuzzyMatching_charType(v___x_365_);
if (v___x_366_ == 2)
{
uint8_t v___x_367_; 
v___x_367_ = 0;
v___y_352_ = v___x_367_;
goto v___jp_351_;
}
else
{
if (v___x_361_ == 0)
{
uint8_t v___x_368_; 
v___x_368_ = 1;
v___y_352_ = v___x_368_;
goto v___jp_351_;
}
else
{
if (v___x_366_ == 1)
{
uint32_t v___x_369_; uint8_t v___x_370_; 
v___x_369_ = lean_string_utf8_get(v_string_345_, v_i_348_);
v___x_370_ = l_Lean_FuzzyMatching_charType(v___x_369_);
if (v___x_370_ == 0)
{
uint8_t v___x_371_; 
v___x_371_ = 0;
v___y_352_ = v___x_371_;
goto v___jp_351_;
}
else
{
uint8_t v___x_372_; 
v___x_372_ = 1;
v___y_352_ = v___x_372_;
goto v___jp_351_;
}
}
else
{
uint8_t v___x_373_; 
v___x_373_ = 0;
v___y_352_ = v___x_373_;
goto v___jp_351_;
}
}
}
}
}
v___jp_351_:
{
lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_353_ = lean_box(v___y_352_);
v___x_354_ = lean_array_push(v_b_347_, v___x_353_);
v___x_355_ = lean_nat_add(v_i_348_, v_step_350_);
v___x_356_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___redArg(v_string_345_, v_range_346_, v___x_354_, v___x_355_);
return v___x_356_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg___boxed(lean_object* v_string_374_, lean_object* v_range_375_, lean_object* v_b_376_, lean_object* v_i_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(v_string_374_, v_range_375_, v_b_376_, v_i_377_);
lean_dec(v_i_377_);
lean_dec_ref(v_range_375_);
lean_dec_ref(v_string_374_);
return v_res_378_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(lean_object* v_prev_x3f_379_, uint32_t v_curr_380_, lean_object* v_next_x3f_381_){
_start:
{
lean_object* v___y_383_; uint8_t v___y_384_; lean_object* v___y_385_; lean_object* v___y_400_; 
if (lean_obj_tag(v_prev_x3f_379_) == 0)
{
lean_object* v___x_414_; 
v___x_414_ = lean_box(0);
v___y_400_ = v___x_414_;
goto v___jp_399_;
}
else
{
lean_object* v_val_415_; lean_object* v___x_417_; uint8_t v_isShared_418_; uint8_t v_isSharedCheck_425_; 
v_val_415_ = lean_ctor_get(v_prev_x3f_379_, 0);
v_isSharedCheck_425_ = !lean_is_exclusive(v_prev_x3f_379_);
if (v_isSharedCheck_425_ == 0)
{
v___x_417_ = v_prev_x3f_379_;
v_isShared_418_ = v_isSharedCheck_425_;
goto v_resetjp_416_;
}
else
{
lean_inc(v_val_415_);
lean_dec(v_prev_x3f_379_);
v___x_417_ = lean_box(0);
v_isShared_418_ = v_isSharedCheck_425_;
goto v_resetjp_416_;
}
v_resetjp_416_:
{
uint32_t v___x_419_; uint8_t v___x_420_; lean_object* v___x_421_; lean_object* v___x_423_; 
v___x_419_ = lean_unbox_uint32(v_val_415_);
lean_dec(v_val_415_);
v___x_420_ = l_Lean_FuzzyMatching_charType(v___x_419_);
v___x_421_ = lean_box(v___x_420_);
if (v_isShared_418_ == 0)
{
lean_ctor_set(v___x_417_, 0, v___x_421_);
v___x_423_ = v___x_417_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v___x_421_);
v___x_423_ = v_reuseFailAlloc_424_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
v___y_400_ = v___x_423_;
goto v___jp_399_;
}
}
}
v___jp_382_:
{
if (v___y_384_ == 2)
{
uint8_t v___x_386_; 
lean_dec(v___y_385_);
lean_dec(v___y_383_);
v___x_386_ = 2;
return v___x_386_;
}
else
{
if (lean_obj_tag(v___y_383_) == 0)
{
uint8_t v___x_387_; 
lean_dec(v___y_385_);
v___x_387_ = 0;
return v___x_387_;
}
else
{
lean_object* v_val_388_; uint8_t v___x_389_; 
v_val_388_ = lean_ctor_get(v___y_383_, 0);
lean_inc(v_val_388_);
lean_dec_ref_known(v___y_383_, 1);
v___x_389_ = lean_unbox(v_val_388_);
if (v___x_389_ == 2)
{
uint8_t v___x_390_; 
lean_dec(v_val_388_);
lean_dec(v___y_385_);
v___x_390_ = 0;
return v___x_390_;
}
else
{
if (v___y_384_ == 0)
{
uint8_t v___x_391_; 
lean_dec(v_val_388_);
lean_dec(v___y_385_);
v___x_391_ = 1;
return v___x_391_;
}
else
{
uint8_t v___x_392_; 
v___x_392_ = lean_unbox(v_val_388_);
lean_dec(v_val_388_);
if (v___x_392_ == 1)
{
if (lean_obj_tag(v___y_385_) == 1)
{
lean_object* v_val_393_; uint8_t v___x_394_; 
v_val_393_ = lean_ctor_get(v___y_385_, 0);
lean_inc(v_val_393_);
lean_dec_ref_known(v___y_385_, 1);
v___x_394_ = lean_unbox(v_val_393_);
lean_dec(v_val_393_);
if (v___x_394_ == 0)
{
uint8_t v___x_395_; 
v___x_395_ = 0;
return v___x_395_;
}
else
{
uint8_t v___x_396_; 
v___x_396_ = 1;
return v___x_396_;
}
}
else
{
uint8_t v___x_397_; 
lean_dec(v___y_385_);
v___x_397_ = 1;
return v___x_397_;
}
}
else
{
uint8_t v___x_398_; 
lean_dec(v___y_385_);
v___x_398_ = 0;
return v___x_398_;
}
}
}
}
}
}
v___jp_399_:
{
uint8_t v___x_401_; 
v___x_401_ = l_Lean_FuzzyMatching_charType(v_curr_380_);
if (lean_obj_tag(v_next_x3f_381_) == 0)
{
lean_object* v___x_402_; 
v___x_402_ = lean_box(0);
v___y_383_ = v___y_400_;
v___y_384_ = v___x_401_;
v___y_385_ = v___x_402_;
goto v___jp_382_;
}
else
{
lean_object* v_val_403_; lean_object* v___x_405_; uint8_t v_isShared_406_; uint8_t v_isSharedCheck_413_; 
v_val_403_ = lean_ctor_get(v_next_x3f_381_, 0);
v_isSharedCheck_413_ = !lean_is_exclusive(v_next_x3f_381_);
if (v_isSharedCheck_413_ == 0)
{
v___x_405_ = v_next_x3f_381_;
v_isShared_406_ = v_isSharedCheck_413_;
goto v_resetjp_404_;
}
else
{
lean_inc(v_val_403_);
lean_dec(v_next_x3f_381_);
v___x_405_ = lean_box(0);
v_isShared_406_ = v_isSharedCheck_413_;
goto v_resetjp_404_;
}
v_resetjp_404_:
{
uint32_t v___x_407_; uint8_t v___x_408_; lean_object* v___x_409_; lean_object* v___x_411_; 
v___x_407_ = lean_unbox_uint32(v_val_403_);
lean_dec(v_val_403_);
v___x_408_ = l_Lean_FuzzyMatching_charType(v___x_407_);
v___x_409_ = lean_box(v___x_408_);
if (v_isShared_406_ == 0)
{
lean_ctor_set(v___x_405_, 0, v___x_409_);
v___x_411_ = v___x_405_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v___x_409_);
v___x_411_ = v_reuseFailAlloc_412_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
v___y_383_ = v___y_400_;
v___y_384_ = v___x_401_;
v___y_385_ = v___x_411_;
goto v___jp_382_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0___boxed(lean_object* v_prev_x3f_426_, lean_object* v_curr_427_, lean_object* v_next_x3f_428_){
_start:
{
uint32_t v_curr_boxed_429_; uint8_t v_res_430_; lean_object* v_r_431_; 
v_curr_boxed_429_ = lean_unbox_uint32(v_curr_427_);
lean_dec(v_curr_427_);
v_res_430_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(v_prev_x3f_426_, v_curr_boxed_429_, v_next_x3f_428_);
v_r_431_ = lean_box(v_res_430_);
return v_r_431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(lean_object* v_string_434_){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; uint8_t v___x_437_; 
v___x_435_ = lean_string_utf8_byte_size(v_string_434_);
v___x_436_ = lean_unsigned_to_nat(0u);
v___x_437_ = lean_nat_dec_eq(v___x_435_, v___x_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; 
v___x_438_ = lean_string_length(v_string_434_);
v___x_439_ = lean_unsigned_to_nat(1u);
v___x_440_ = lean_nat_dec_eq(v___x_438_, v___x_439_);
if (v___x_440_ == 0)
{
lean_object* v_result_441_; lean_object* v___x_442_; uint32_t v___x_443_; uint32_t v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; uint8_t v___x_447_; lean_object* v___x_448_; lean_object* v_result_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; uint32_t v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; uint32_t v___x_458_; uint8_t v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v_result_441_ = lean_mk_empty_array_with_capacity(v___x_438_);
v___x_442_ = lean_box(0);
v___x_443_ = lean_string_utf8_get(v_string_434_, v___x_436_);
v___x_444_ = lean_string_utf8_get(v_string_434_, v___x_439_);
v___x_445_ = lean_box_uint32(v___x_444_);
v___x_446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_446_, 0, v___x_445_);
v___x_447_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(v___x_442_, v___x_443_, v___x_446_);
v___x_448_ = lean_box(v___x_447_);
v_result_449_ = lean_array_push(v_result_441_, v___x_448_);
v___x_450_ = lean_unsigned_to_nat(2u);
v___x_451_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_451_, 0, v___x_450_);
lean_ctor_set(v___x_451_, 1, v___x_438_);
lean_ctor_set(v___x_451_, 2, v___x_439_);
v___x_452_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(v_string_434_, v___x_451_, v_result_449_, v___x_450_);
lean_dec_ref_known(v___x_451_, 3);
v___x_453_ = lean_nat_sub(v___x_438_, v___x_450_);
v___x_454_ = lean_string_utf8_get(v_string_434_, v___x_453_);
lean_dec(v___x_453_);
v___x_455_ = lean_box_uint32(v___x_454_);
v___x_456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_456_, 0, v___x_455_);
v___x_457_ = lean_nat_sub(v___x_438_, v___x_439_);
v___x_458_ = lean_string_utf8_get(v_string_434_, v___x_457_);
lean_dec(v___x_457_);
v___x_459_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(v___x_456_, v___x_458_, v___x_442_);
v___x_460_ = lean_box(v___x_459_);
v___x_461_ = lean_array_push(v___x_452_, v___x_460_);
return v___x_461_;
}
else
{
lean_object* v___x_462_; uint32_t v___x_463_; uint8_t v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; 
v___x_462_ = lean_box(0);
v___x_463_ = lean_string_utf8_get(v_string_434_, v___x_436_);
v___x_464_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(v___x_462_, v___x_463_, v___x_462_);
v___x_465_ = lean_mk_empty_array_with_capacity(v___x_439_);
v___x_466_ = lean_box(v___x_464_);
v___x_467_ = lean_array_push(v___x_465_, v___x_466_);
return v___x_467_;
}
}
else
{
lean_object* v___x_468_; 
v___x_468_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___closed__0));
return v___x_468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___boxed(lean_object* v_string_469_){
_start:
{
lean_object* v_res_470_; 
v_res_470_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(v_string_469_);
lean_dec_ref(v_string_469_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo(lean_object* v_s_471_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(v_s_471_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo___boxed(lean_object* v_s_473_){
_start:
{
lean_object* v_res_474_; 
v_res_474_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo(v_s_473_);
lean_dec_ref(v_s_473_);
return v_res_474_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0(lean_object* v_string_475_, lean_object* v_range_476_, lean_object* v_b_477_, lean_object* v_i_478_, lean_object* v_hs_479_, lean_object* v_hl_480_){
_start:
{
lean_object* v___x_481_; 
v___x_481_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(v_string_475_, v_range_476_, v_b_477_, v_i_478_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___boxed(lean_object* v_string_482_, lean_object* v_range_483_, lean_object* v_b_484_, lean_object* v_i_485_, lean_object* v_hs_486_, lean_object* v_hl_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0(v_string_482_, v_range_483_, v_b_484_, v_i_485_, v_hs_486_, v_hl_487_);
lean_dec(v_i_485_);
lean_dec_ref(v_range_483_);
lean_dec_ref(v_string_482_);
return v_res_488_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1(lean_object* v_string_489_, lean_object* v_range_490_, lean_object* v_b_491_, lean_object* v_i_492_, lean_object* v_hs_493_, lean_object* v_hl_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___redArg(v_string_489_, v_range_490_, v_b_491_, v_i_492_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___boxed(lean_object* v_string_496_, lean_object* v_range_497_, lean_object* v_b_498_, lean_object* v_i_499_, lean_object* v_hs_500_, lean_object* v_hl_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1(v_string_496_, v_range_497_, v_b_498_, v_i_499_, v_hs_500_, v_hl_501_);
lean_dec_ref(v_range_497_);
lean_dec_ref(v_string_496_);
return v_res_502_;
}
}
static uint16_t _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0(void){
_start:
{
lean_object* v___x_503_; uint16_t v___x_504_; 
v___x_503_ = lean_unsigned_to_nat(0u);
v___x_504_ = lean_int16_of_nat(v___x_503_);
return v___x_504_;
}
}
static uint16_t _init_l_Lean_FuzzyMatching_instInhabitedScore_default(void){
_start:
{
uint16_t v___x_505_; 
v___x_505_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
return v___x_505_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_instInhabitedScore(void){
_start:
{
uint16_t v___x_506_; 
v___x_506_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
return v___x_506_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0(void){
_start:
{
lean_object* v___x_507_; uint16_t v___x_508_; 
v___x_507_ = lean_unsigned_to_nat(32768u);
v___x_508_ = lean_int16_of_nat(v___x_507_);
return v___x_508_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1(void){
_start:
{
uint16_t v___x_509_; uint16_t v___x_510_; 
v___x_509_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0);
v___x_510_ = lean_int16_neg(v___x_509_);
return v___x_510_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful(void){
_start:
{
uint16_t v___x_511_; 
v___x_511_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
return v___x_511_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful(uint16_t v_x_512_){
_start:
{
uint16_t v___x_513_; uint8_t v___x_514_; 
v___x_513_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_514_ = lean_int16_dec_le(v_x_512_, v___x_513_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful___boxed(lean_object* v_x_515_){
_start:
{
uint16_t v_x_boxed_516_; uint8_t v_res_517_; lean_object* v_r_518_; 
v_x_boxed_516_ = lean_unbox(v_x_515_);
v_res_517_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful(v_x_boxed_516_);
v_r_518_ = lean_box(v_res_517_);
return v_r_518_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map(uint16_t v_x_519_, lean_object* v_f_520_){
_start:
{
uint16_t v___x_521_; uint8_t v___x_522_; 
v___x_521_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_522_ = lean_int16_dec_le(v_x_519_, v___x_521_);
if (v___x_522_ == 0)
{
lean_object* v___x_523_; lean_object* v___x_524_; uint16_t v___x_525_; 
v___x_523_ = lean_box(v_x_519_);
v___x_524_ = lean_apply_1(v_f_520_, v___x_523_);
v___x_525_ = lean_unbox(v___x_524_);
return v___x_525_;
}
else
{
lean_dec_ref(v_f_520_);
return v_x_519_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___boxed(lean_object* v_x_526_, lean_object* v_f_527_){
_start:
{
uint16_t v_x_boxed_528_; uint16_t v_res_529_; lean_object* v_r_530_; 
v_x_boxed_528_ = lean_unbox(v_x_526_);
v_res_529_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map(v_x_boxed_528_, v_f_527_);
v_r_530_ = lean_box(v_res_529_);
return v_r_530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f(uint16_t v_x_531_){
_start:
{
uint16_t v___x_532_; uint8_t v___x_533_; 
v___x_532_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_533_ = lean_int16_dec_le(v_x_531_, v___x_532_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_534_ = lean_box(v_x_531_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
return v___x_535_;
}
else
{
lean_object* v___x_536_; 
v___x_536_ = lean_box(0);
return v___x_536_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f___boxed(lean_object* v_x_537_){
_start:
{
uint16_t v_x_boxed_538_; lean_object* v_res_539_; 
v_x_boxed_538_ = lean_unbox(v_x_537_);
v_res_539_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f(v_x_boxed_538_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f(uint16_t v_x_540_){
_start:
{
uint16_t v___x_541_; uint8_t v___x_542_; 
v___x_541_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_542_ = lean_int16_dec_le(v_x_540_, v___x_541_);
if (v___x_542_ == 0)
{
lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_543_ = lean_int16_to_int(v_x_540_);
v___x_544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_544_, 0, v___x_543_);
return v___x_544_;
}
else
{
lean_object* v___x_545_; 
v___x_545_ = lean_box(0);
return v___x_545_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f___boxed(lean_object* v_x_546_){
_start:
{
uint16_t v_x_boxed_547_; lean_object* v_res_548_; 
v_x_boxed_547_ = lean_unbox(v_x_546_);
v_res_548_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f(v_x_boxed_547_);
return v_res_548_;
}
}
static lean_object* _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3(void){
_start:
{
lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_552_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__2));
v___x_553_ = lean_unsigned_to_nat(2u);
v___x_554_ = lean_unsigned_to_nat(127u);
v___x_555_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__1));
v___x_556_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__0));
v___x_557_ = l_mkPanicMessageWithDecl(v___x_556_, v___x_555_, v___x_554_, v___x_553_, v___x_552_);
return v___x_557_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21(uint16_t v_x_558_){
_start:
{
uint16_t v___x_559_; uint8_t v___x_560_; 
v___x_559_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_560_ = lean_int16_dec_eq(v_x_558_, v___x_559_);
if (v___x_560_ == 0)
{
return v_x_558_;
}
else
{
uint16_t v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; uint16_t v___x_565_; 
v___x_561_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_562_ = lean_obj_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3);
v___x_563_ = lean_box(v___x_561_);
v___x_564_ = l_panic___redArg(v___x_563_, v___x_562_);
lean_dec(v___x_563_);
v___x_565_ = lean_unbox(v___x_564_);
lean_dec(v___x_564_);
return v___x_565_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___boxed(lean_object* v_x_566_){
_start:
{
uint16_t v_x_boxed_567_; uint16_t v_res_568_; lean_object* v_r_569_; 
v_x_boxed_567_ = lean_unbox(v_x_566_);
v_res_568_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21(v_x_boxed_567_);
v_r_569_ = lean_box(v_res_568_);
return v_r_569_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest(uint16_t v_missScore_570_, uint16_t v_matchScore_571_){
_start:
{
uint8_t v___x_572_; 
v___x_572_ = lean_int16_dec_le(v_missScore_570_, v_matchScore_571_);
if (v___x_572_ == 0)
{
return v_missScore_570_;
}
else
{
return v_matchScore_571_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest___boxed(lean_object* v_missScore_573_, lean_object* v_matchScore_574_){
_start:
{
uint16_t v_missScore_boxed_575_; uint16_t v_matchScore_boxed_576_; uint16_t v_res_577_; lean_object* v_r_578_; 
v_missScore_boxed_575_ = lean_unbox(v_missScore_573_);
v_matchScore_boxed_576_ = lean_unbox(v_matchScore_574_);
v_res_577_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest(v_missScore_boxed_575_, v_matchScore_boxed_576_);
v_r_578_ = lean_box(v_res_577_);
return v_r_578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx(lean_object* v_word_579_, lean_object* v_patternIdx_580_, lean_object* v_wordIdx_581_){
_start:
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; 
v___x_582_ = lean_string_length(v_word_579_);
v___x_583_ = lean_nat_mul(v_patternIdx_580_, v___x_582_);
v___x_584_ = lean_unsigned_to_nat(2u);
v___x_585_ = lean_nat_mul(v___x_583_, v___x_584_);
lean_dec(v___x_583_);
v___x_586_ = lean_nat_mul(v_wordIdx_581_, v___x_584_);
v___x_587_ = lean_nat_add(v___x_585_, v___x_586_);
lean_dec(v___x_586_);
lean_dec(v___x_585_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx___boxed(lean_object* v_word_588_, lean_object* v_patternIdx_589_, lean_object* v_wordIdx_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx(v_word_588_, v_patternIdx_589_, v_wordIdx_590_);
lean_dec(v_wordIdx_590_);
lean_dec(v_patternIdx_589_);
lean_dec_ref(v_word_588_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx(lean_object* v_word_592_, lean_object* v_patternIdx_593_, lean_object* v_wordIdx_594_){
_start:
{
lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; 
v___x_595_ = lean_string_length(v_word_592_);
v___x_596_ = lean_nat_mul(v_patternIdx_593_, v___x_595_);
v___x_597_ = lean_nat_add(v___x_596_, v_wordIdx_594_);
lean_dec(v___x_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx___boxed(lean_object* v_word_598_, lean_object* v_patternIdx_599_, lean_object* v_wordIdx_600_){
_start:
{
lean_object* v_res_601_; 
v_res_601_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx(v_word_598_, v_patternIdx_599_, v_wordIdx_600_);
lean_dec(v_wordIdx_600_);
lean_dec(v_patternIdx_599_);
lean_dec_ref(v_word_598_);
return v_res_601_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss(lean_object* v_word_602_, lean_object* v_result_603_, lean_object* v_patternIdx_604_, lean_object* v_wordIdx_605_){
_start:
{
uint16_t v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; uint16_t v___x_615_; 
v___x_606_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_607_ = lean_string_length(v_word_602_);
v___x_608_ = lean_nat_mul(v_patternIdx_604_, v___x_607_);
v___x_609_ = lean_unsigned_to_nat(2u);
v___x_610_ = lean_nat_mul(v___x_608_, v___x_609_);
lean_dec(v___x_608_);
v___x_611_ = lean_nat_mul(v_wordIdx_605_, v___x_609_);
v___x_612_ = lean_nat_add(v___x_610_, v___x_611_);
lean_dec(v___x_611_);
lean_dec(v___x_610_);
v___x_613_ = lean_box(v___x_606_);
v___x_614_ = lean_array_get(v___x_613_, v_result_603_, v___x_612_);
lean_dec(v___x_612_);
lean_dec(v___x_613_);
v___x_615_ = lean_unbox(v___x_614_);
lean_dec(v___x_614_);
return v___x_615_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss___boxed(lean_object* v_word_616_, lean_object* v_result_617_, lean_object* v_patternIdx_618_, lean_object* v_wordIdx_619_){
_start:
{
uint16_t v_res_620_; lean_object* v_r_621_; 
v_res_620_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss(v_word_616_, v_result_617_, v_patternIdx_618_, v_wordIdx_619_);
lean_dec(v_wordIdx_619_);
lean_dec(v_patternIdx_618_);
lean_dec_ref(v_result_617_);
lean_dec_ref(v_word_616_);
v_r_621_ = lean_box(v_res_620_);
return v_r_621_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch(lean_object* v_word_622_, lean_object* v_result_623_, lean_object* v_patternIdx_624_, lean_object* v_wordIdx_625_){
_start:
{
uint16_t v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; uint16_t v___x_637_; 
v___x_626_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_627_ = lean_string_length(v_word_622_);
v___x_628_ = lean_nat_mul(v_patternIdx_624_, v___x_627_);
v___x_629_ = lean_unsigned_to_nat(2u);
v___x_630_ = lean_nat_mul(v___x_628_, v___x_629_);
lean_dec(v___x_628_);
v___x_631_ = lean_nat_mul(v_wordIdx_625_, v___x_629_);
v___x_632_ = lean_nat_add(v___x_630_, v___x_631_);
lean_dec(v___x_631_);
lean_dec(v___x_630_);
v___x_633_ = lean_unsigned_to_nat(1u);
v___x_634_ = lean_nat_add(v___x_632_, v___x_633_);
lean_dec(v___x_632_);
v___x_635_ = lean_box(v___x_626_);
v___x_636_ = lean_array_get(v___x_635_, v_result_623_, v___x_634_);
lean_dec(v___x_634_);
lean_dec(v___x_635_);
v___x_637_ = lean_unbox(v___x_636_);
lean_dec(v___x_636_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch___boxed(lean_object* v_word_638_, lean_object* v_result_639_, lean_object* v_patternIdx_640_, lean_object* v_wordIdx_641_){
_start:
{
uint16_t v_res_642_; lean_object* v_r_643_; 
v_res_642_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch(v_word_638_, v_result_639_, v_patternIdx_640_, v_wordIdx_641_);
lean_dec(v_wordIdx_641_);
lean_dec(v_patternIdx_640_);
lean_dec_ref(v_result_639_);
lean_dec_ref(v_word_638_);
v_r_643_ = lean_box(v_res_642_);
return v_r_643_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set(lean_object* v_word_644_, lean_object* v_result_645_, lean_object* v_patternIdx_646_, lean_object* v_wordIdx_647_, uint16_t v_missValue_648_, uint16_t v_matchValue_649_){
_start:
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v_idx_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_650_ = lean_string_length(v_word_644_);
v___x_651_ = lean_nat_mul(v_patternIdx_646_, v___x_650_);
v___x_652_ = lean_unsigned_to_nat(2u);
v___x_653_ = lean_nat_mul(v___x_651_, v___x_652_);
lean_dec(v___x_651_);
v___x_654_ = lean_nat_mul(v_wordIdx_647_, v___x_652_);
v_idx_655_ = lean_nat_add(v___x_653_, v___x_654_);
lean_dec(v___x_654_);
lean_dec(v___x_653_);
v___x_656_ = lean_box(v_missValue_648_);
v___x_657_ = lean_array_set(v_result_645_, v_idx_655_, v___x_656_);
v___x_658_ = lean_unsigned_to_nat(1u);
v___x_659_ = lean_nat_add(v_idx_655_, v___x_658_);
lean_dec(v_idx_655_);
v___x_660_ = lean_box(v_matchValue_649_);
v___x_661_ = lean_array_set(v___x_657_, v___x_659_, v___x_660_);
lean_dec(v___x_659_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set___boxed(lean_object* v_word_662_, lean_object* v_result_663_, lean_object* v_patternIdx_664_, lean_object* v_wordIdx_665_, lean_object* v_missValue_666_, lean_object* v_matchValue_667_){
_start:
{
uint16_t v_missValue_boxed_668_; uint16_t v_matchValue_boxed_669_; lean_object* v_res_670_; 
v_missValue_boxed_668_ = lean_unbox(v_missValue_666_);
v_matchValue_boxed_669_ = lean_unbox(v_matchValue_667_);
v_res_670_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set(v_word_662_, v_result_663_, v_patternIdx_664_, v_wordIdx_665_, v_missValue_boxed_668_, v_matchValue_boxed_669_);
lean_dec(v_wordIdx_665_);
lean_dec(v_patternIdx_664_);
lean_dec_ref(v_word_662_);
return v_res_670_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0(void){
_start:
{
lean_object* v___x_671_; uint16_t v___x_672_; 
v___x_671_ = lean_unsigned_to_nat(1u);
v___x_672_ = lean_int16_of_nat(v___x_671_);
return v___x_672_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1(void){
_start:
{
lean_object* v___x_673_; uint16_t v___x_674_; 
v___x_673_ = lean_unsigned_to_nat(3u);
v___x_674_ = lean_int16_of_nat(v___x_673_);
return v___x_674_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(uint8_t v_wordRole_675_, uint8_t v_wordStart_676_){
_start:
{
if (v_wordStart_676_ == 0)
{
if (v_wordRole_675_ == 0)
{
uint16_t v___x_677_; 
v___x_677_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
return v___x_677_;
}
else
{
uint16_t v___x_678_; 
v___x_678_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
return v___x_678_;
}
}
else
{
uint16_t v___x_679_; 
v___x_679_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1);
return v___x_679_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___boxed(lean_object* v_wordRole_680_, lean_object* v_wordStart_681_){
_start:
{
uint8_t v_wordRole_boxed_682_; uint8_t v_wordStart_boxed_683_; uint16_t v_res_684_; lean_object* v_r_685_; 
v_wordRole_boxed_682_ = lean_unbox(v_wordRole_680_);
v_wordStart_boxed_683_ = lean_unbox(v_wordStart_681_);
v_res_684_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(v_wordRole_boxed_682_, v_wordStart_boxed_683_);
v_r_685_ = lean_box(v_res_684_);
return v_r_685_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch(uint32_t v_patternChar_686_, uint32_t v_wordChar_687_, uint8_t v_patternRole_688_, uint8_t v_wordRole_689_){
_start:
{
uint32_t v___y_691_; uint32_t v___y_692_; uint32_t v___y_696_; uint32_t v___x_703_; uint8_t v___x_704_; 
v___x_703_ = 65;
v___x_704_ = lean_uint32_dec_le(v___x_703_, v_patternChar_686_);
if (v___x_704_ == 0)
{
v___y_696_ = v_patternChar_686_;
goto v___jp_695_;
}
else
{
uint32_t v___x_705_; uint8_t v___x_706_; 
v___x_705_ = 90;
v___x_706_ = lean_uint32_dec_le(v_patternChar_686_, v___x_705_);
if (v___x_706_ == 0)
{
v___y_696_ = v_patternChar_686_;
goto v___jp_695_;
}
else
{
uint32_t v___x_707_; uint32_t v___x_708_; 
v___x_707_ = 32;
v___x_708_ = lean_uint32_add(v_patternChar_686_, v___x_707_);
v___y_696_ = v___x_708_;
goto v___jp_695_;
}
}
v___jp_690_:
{
uint8_t v___x_693_; 
v___x_693_ = lean_uint32_dec_eq(v___y_691_, v___y_692_);
if (v___x_693_ == 0)
{
return v___x_693_;
}
else
{
if (v_patternRole_688_ == 0)
{
if (v_wordRole_689_ == 0)
{
return v___x_693_;
}
else
{
uint8_t v___x_694_; 
v___x_694_ = 0;
return v___x_694_;
}
}
else
{
return v___x_693_;
}
}
}
v___jp_695_:
{
uint32_t v___x_697_; uint8_t v___x_698_; 
v___x_697_ = 65;
v___x_698_ = lean_uint32_dec_le(v___x_697_, v_wordChar_687_);
if (v___x_698_ == 0)
{
v___y_691_ = v___y_696_;
v___y_692_ = v_wordChar_687_;
goto v___jp_690_;
}
else
{
uint32_t v___x_699_; uint8_t v___x_700_; 
v___x_699_ = 90;
v___x_700_ = lean_uint32_dec_le(v_wordChar_687_, v___x_699_);
if (v___x_700_ == 0)
{
v___y_691_ = v___y_696_;
v___y_692_ = v_wordChar_687_;
goto v___jp_690_;
}
else
{
uint32_t v___x_701_; uint32_t v___x_702_; 
v___x_701_ = 32;
v___x_702_ = lean_uint32_add(v_wordChar_687_, v___x_701_);
v___y_691_ = v___y_696_;
v___y_692_ = v___x_702_;
goto v___jp_690_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch___boxed(lean_object* v_patternChar_709_, lean_object* v_wordChar_710_, lean_object* v_patternRole_711_, lean_object* v_wordRole_712_){
_start:
{
uint32_t v_patternChar_boxed_713_; uint32_t v_wordChar_boxed_714_; uint8_t v_patternRole_boxed_715_; uint8_t v_wordRole_boxed_716_; uint8_t v_res_717_; lean_object* v_r_718_; 
v_patternChar_boxed_713_ = lean_unbox_uint32(v_patternChar_709_);
lean_dec(v_patternChar_709_);
v_wordChar_boxed_714_ = lean_unbox_uint32(v_wordChar_710_);
lean_dec(v_wordChar_710_);
v_patternRole_boxed_715_ = lean_unbox(v_patternRole_711_);
v_wordRole_boxed_716_ = lean_unbox(v_wordRole_712_);
v_res_717_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch(v_patternChar_boxed_713_, v_wordChar_boxed_714_, v_patternRole_boxed_715_, v_wordRole_boxed_716_);
v_r_718_ = lean_box(v_res_717_);
return v_r_718_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0(void){
_start:
{
lean_object* v___x_719_; uint16_t v___x_720_; 
v___x_719_ = lean_unsigned_to_nat(2u);
v___x_720_ = lean_int16_of_nat(v___x_719_);
return v___x_720_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1(void){
_start:
{
uint16_t v_score_721_; uint16_t v_score_722_; 
v_score_721_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v_score_722_ = lean_int16_add(v_score_721_, v_score_721_);
return v_score_722_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(lean_object* v_pattern_723_, lean_object* v_word_724_, lean_object* v_patternIdx_725_, lean_object* v_wordIdx_726_, uint8_t v_patternRole_727_, uint8_t v_wordRole_728_, uint16_t v_consecutive_729_){
_start:
{
uint16_t v_score_731_; uint16_t v_score_736_; lean_object* v___x_741_; uint16_t v_score_743_; uint16_t v_score_752_; uint32_t v___x_755_; uint32_t v___x_756_; uint8_t v___x_757_; 
v___x_741_ = lean_unsigned_to_nat(1u);
v_score_752_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_755_ = lean_string_utf8_get(v_pattern_723_, v_patternIdx_725_);
v___x_756_ = lean_string_utf8_get(v_word_724_, v_wordIdx_726_);
v___x_757_ = lean_uint32_dec_eq(v___x_755_, v___x_756_);
if (v___x_757_ == 0)
{
if (v_patternRole_727_ == 0)
{
if (v_wordRole_728_ == 0)
{
goto v___jp_753_;
}
else
{
v_score_743_ = v_score_752_;
goto v___jp_742_;
}
}
else
{
v_score_743_ = v_score_752_;
goto v___jp_742_;
}
}
else
{
goto v___jp_753_;
}
v___jp_730_:
{
uint16_t v___x_732_; uint8_t v___x_733_; 
v___x_732_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_733_ = lean_int16_dec_le(v_consecutive_729_, v___x_732_);
if (v___x_733_ == 0)
{
uint16_t v_score_734_; 
v_score_734_ = lean_int16_add(v_score_731_, v_consecutive_729_);
return v_score_734_;
}
else
{
return v_score_731_;
}
}
v___jp_735_:
{
lean_object* v___x_737_; uint8_t v___x_738_; 
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = lean_nat_dec_eq(v_wordIdx_726_, v___x_737_);
if (v___x_738_ == 0)
{
v_score_731_ = v_score_736_;
goto v___jp_730_;
}
else
{
uint16_t v___x_739_; uint16_t v_score_740_; 
v___x_739_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1);
v_score_740_ = lean_int16_add(v_score_736_, v___x_739_);
v_score_731_ = v_score_740_;
goto v___jp_730_;
}
}
v___jp_742_:
{
lean_object* v___x_744_; lean_object* v___x_745_; uint8_t v___x_746_; 
v___x_744_ = lean_string_length(v_word_724_);
v___x_745_ = lean_nat_sub(v___x_744_, v___x_741_);
v___x_746_ = lean_nat_dec_eq(v_wordIdx_726_, v___x_745_);
lean_dec(v___x_745_);
if (v___x_746_ == 0)
{
v_score_736_ = v_score_743_;
goto v___jp_735_;
}
else
{
lean_object* v___x_747_; lean_object* v___x_748_; uint8_t v___x_749_; 
v___x_747_ = lean_string_length(v_pattern_723_);
v___x_748_ = lean_nat_sub(v___x_747_, v___x_741_);
v___x_749_ = lean_nat_dec_eq(v_patternIdx_725_, v___x_748_);
lean_dec(v___x_748_);
if (v___x_749_ == 0)
{
v_score_736_ = v_score_743_;
goto v___jp_735_;
}
else
{
uint16_t v___x_750_; uint16_t v_score_751_; 
v___x_750_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0);
v_score_751_ = lean_int16_add(v_score_743_, v___x_750_);
v_score_736_ = v_score_751_;
goto v___jp_735_;
}
}
}
v___jp_753_:
{
uint16_t v_score_754_; 
v_score_754_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1);
v_score_743_ = v_score_754_;
goto v___jp_742_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___boxed(lean_object* v_pattern_758_, lean_object* v_word_759_, lean_object* v_patternIdx_760_, lean_object* v_wordIdx_761_, lean_object* v_patternRole_762_, lean_object* v_wordRole_763_, lean_object* v_consecutive_764_){
_start:
{
uint8_t v_patternRole_boxed_765_; uint8_t v_wordRole_boxed_766_; uint16_t v_consecutive_boxed_767_; uint16_t v_res_768_; lean_object* v_r_769_; 
v_patternRole_boxed_765_ = lean_unbox(v_patternRole_762_);
v_wordRole_boxed_766_ = lean_unbox(v_wordRole_763_);
v_consecutive_boxed_767_ = lean_unbox(v_consecutive_764_);
v_res_768_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(v_pattern_758_, v_word_759_, v_patternIdx_760_, v_wordIdx_761_, v_patternRole_boxed_765_, v_wordRole_boxed_766_, v_consecutive_boxed_767_);
lean_dec(v_wordIdx_761_);
lean_dec(v_patternIdx_760_);
lean_dec_ref(v_word_759_);
lean_dec_ref(v_pattern_758_);
v_r_769_ = lean_box(v_res_768_);
return v_r_769_;
}
}
LEAN_EXPORT uint16_t l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(lean_object* v_msg_770_){
_start:
{
uint16_t v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; uint16_t v___x_774_; 
v___x_771_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_772_ = lean_box(v___x_771_);
v___x_773_ = lean_panic_fn_borrowed(v___x_772_, v_msg_770_);
lean_dec(v___x_772_);
v___x_774_ = lean_unbox(v___x_773_);
lean_dec(v___x_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1___boxed(lean_object* v_msg_775_){
_start:
{
uint16_t v_res_776_; lean_object* v_r_777_; 
v_res_776_ = l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(v_msg_775_);
v_r_777_ = lean_box(v_res_776_);
return v_r_777_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2(lean_object* v___x_778_, lean_object* v_a_779_, uint16_t v_x_780_){
_start:
{
uint16_t v___x_781_; uint8_t v___x_782_; 
v___x_781_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_782_ = lean_int16_dec_le(v_x_780_, v___x_781_);
if (v___x_782_ == 0)
{
uint8_t v___x_783_; 
v___x_783_ = lean_nat_dec_le(v___x_778_, v_a_779_);
if (v___x_783_ == 0)
{
return v_x_780_;
}
else
{
uint16_t v___x_784_; uint16_t v___x_785_; 
v___x_784_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_785_ = lean_int16_add(v_x_780_, v___x_784_);
return v___x_785_;
}
}
else
{
return v_x_780_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2___boxed(lean_object* v___x_786_, lean_object* v_a_787_, lean_object* v_x_788_){
_start:
{
uint16_t v_x_boxed_789_; uint16_t v_res_790_; lean_object* v_r_791_; 
v_x_boxed_789_ = lean_unbox(v_x_788_);
v_res_790_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2(v___x_786_, v_a_787_, v_x_boxed_789_);
lean_dec(v_a_787_);
lean_dec(v___x_786_);
v_r_791_ = lean_box(v_res_790_);
return v_r_791_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(lean_object* v_pattern_792_, lean_object* v_word_793_, lean_object* v_a_794_, lean_object* v_a_795_, uint8_t v___x_796_, uint8_t v___x_797_, lean_object* v___x_798_, uint16_t v_x_799_){
_start:
{
uint16_t v_matchScore_800_; uint8_t v___x_801_; 
v_matchScore_800_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_801_ = lean_int16_dec_le(v_x_799_, v_matchScore_800_);
if (v___x_801_ == 0)
{
uint16_t v___x_802_; uint16_t v___x_803_; uint16_t v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; uint16_t v___x_807_; uint16_t v___x_808_; 
v___x_802_ = l_instInhabitedInt16;
v___x_803_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(v_pattern_792_, v_word_793_, v_a_794_, v_a_795_, v___x_796_, v___x_797_, v_matchScore_800_);
v___x_804_ = lean_int16_add(v_x_799_, v___x_803_);
v___x_805_ = lean_box(v___x_802_);
v___x_806_ = lean_array_get(v___x_805_, v___x_798_, v_a_795_);
lean_dec(v___x_805_);
v___x_807_ = lean_unbox(v___x_806_);
lean_dec(v___x_806_);
v___x_808_ = lean_int16_sub(v___x_804_, v___x_807_);
return v___x_808_;
}
else
{
return v_x_799_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3___boxed(lean_object* v_pattern_809_, lean_object* v_word_810_, lean_object* v_a_811_, lean_object* v_a_812_, lean_object* v___x_813_, lean_object* v___x_814_, lean_object* v___x_815_, lean_object* v_x_816_){
_start:
{
uint8_t v___x_3022__boxed_817_; uint8_t v___x_3023__boxed_818_; uint16_t v_x_boxed_819_; uint16_t v_res_820_; lean_object* v_r_821_; 
v___x_3022__boxed_817_ = lean_unbox(v___x_813_);
v___x_3023__boxed_818_ = lean_unbox(v___x_814_);
v_x_boxed_819_ = lean_unbox(v_x_816_);
v_res_820_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(v_pattern_809_, v_word_810_, v_a_811_, v_a_812_, v___x_3022__boxed_817_, v___x_3023__boxed_818_, v___x_815_, v_x_boxed_819_);
lean_dec_ref(v___x_815_);
lean_dec(v_a_812_);
lean_dec(v_a_811_);
lean_dec_ref(v_word_810_);
lean_dec_ref(v_pattern_809_);
v_r_821_ = lean_box(v_res_820_);
return v_r_821_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(lean_object* v_pattern_822_, lean_object* v_word_823_, lean_object* v_a_824_, lean_object* v_a_825_, uint8_t v___x_826_, uint8_t v___x_827_, uint16_t v___x_828_, uint16_t v_x_829_){
_start:
{
uint16_t v___y_831_; uint16_t v___x_834_; uint8_t v___x_835_; 
v___x_834_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_835_ = lean_int16_dec_le(v_x_829_, v___x_834_);
if (v___x_835_ == 0)
{
uint8_t v___x_836_; 
v___x_836_ = lean_int16_dec_eq(v___x_828_, v___x_834_);
if (v___x_836_ == 0)
{
v___y_831_ = v___x_828_;
goto v___jp_830_;
}
else
{
lean_object* v___x_837_; uint16_t v___x_838_; 
v___x_837_ = lean_obj_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3);
v___x_838_ = l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(v___x_837_);
v___y_831_ = v___x_838_;
goto v___jp_830_;
}
}
else
{
return v_x_829_;
}
v___jp_830_:
{
uint16_t v___x_832_; uint16_t v___x_833_; 
v___x_832_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(v_pattern_822_, v_word_823_, v_a_824_, v_a_825_, v___x_826_, v___x_827_, v___y_831_);
v___x_833_ = lean_int16_add(v_x_829_, v___x_832_);
return v___x_833_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4___boxed(lean_object* v_pattern_839_, lean_object* v_word_840_, lean_object* v_a_841_, lean_object* v_a_842_, lean_object* v___x_843_, lean_object* v___x_844_, lean_object* v___x_845_, lean_object* v_x_846_){
_start:
{
uint8_t v___x_3062__boxed_847_; uint8_t v___x_3063__boxed_848_; uint16_t v___x_3064__boxed_849_; uint16_t v_x_boxed_850_; uint16_t v_res_851_; lean_object* v_r_852_; 
v___x_3062__boxed_847_ = lean_unbox(v___x_843_);
v___x_3063__boxed_848_ = lean_unbox(v___x_844_);
v___x_3064__boxed_849_ = lean_unbox(v___x_845_);
v_x_boxed_850_ = lean_unbox(v_x_846_);
v_res_851_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(v_pattern_839_, v_word_840_, v_a_841_, v_a_842_, v___x_3062__boxed_847_, v___x_3063__boxed_848_, v___x_3064__boxed_849_, v_x_boxed_850_);
lean_dec(v_a_842_);
lean_dec(v_a_841_);
lean_dec_ref(v_word_840_);
lean_dec_ref(v_pattern_839_);
v_r_852_ = lean_box(v_res_851_);
return v_r_852_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___redArg(lean_object* v_word_853_, lean_object* v_a_854_, lean_object* v_pattern_855_, lean_object* v_patternRoles_856_, lean_object* v_wordRoles_857_, lean_object* v___x_858_, lean_object* v___x_859_, lean_object* v_range_860_, lean_object* v_b_861_, lean_object* v_i_862_){
_start:
{
lean_object* v_stop_863_; lean_object* v_step_864_; uint8_t v___x_865_; 
v_stop_863_ = lean_ctor_get(v_range_860_, 1);
v_step_864_ = lean_ctor_get(v_range_860_, 2);
v___x_865_ = lean_nat_dec_lt(v_i_862_, v_stop_863_);
if (v___x_865_ == 0)
{
lean_dec(v_i_862_);
return v_b_861_;
}
else
{
lean_object* v_fst_866_; lean_object* v_snd_867_; lean_object* v___x_869_; uint8_t v_isShared_870_; uint8_t v_isSharedCheck_980_; 
v_fst_866_ = lean_ctor_get(v_b_861_, 0);
v_snd_867_ = lean_ctor_get(v_b_861_, 1);
v_isSharedCheck_980_ = !lean_is_exclusive(v_b_861_);
if (v_isSharedCheck_980_ == 0)
{
v___x_869_ = v_b_861_;
v_isShared_870_ = v_isSharedCheck_980_;
goto v_resetjp_868_;
}
else
{
lean_inc(v_snd_867_);
lean_inc(v_fst_866_);
lean_dec(v_b_861_);
v___x_869_ = lean_box(0);
v_isShared_870_ = v_isSharedCheck_980_;
goto v_resetjp_868_;
}
v_resetjp_868_:
{
uint8_t v___x_871_; uint16_t v_matchScore_872_; uint16_t v___x_873_; lean_object* v___x_874_; uint16_t v___y_876_; lean_object* v_runLengths_877_; uint16_t v_matchScore_878_; lean_object* v___y_896_; uint16_t v___y_897_; uint16_t v___y_898_; uint16_t v___y_901_; uint8_t v___x_961_; 
v___x_871_ = 0;
v_matchScore_872_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_873_ = l_instInhabitedInt16;
v___x_874_ = lean_unsigned_to_nat(1u);
v___x_961_ = lean_nat_dec_le(v___x_874_, v_i_862_);
if (v___x_961_ == 0)
{
v___y_901_ = v_matchScore_872_;
goto v___jp_900_;
}
else
{
lean_object* v___x_962_; uint16_t v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; uint16_t v___x_975_; uint16_t v___x_976_; uint8_t v___x_977_; 
v___x_962_ = lean_nat_sub(v_i_862_, v___x_874_);
v___x_963_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_964_ = lean_string_length(v_word_853_);
v___x_965_ = lean_nat_mul(v_a_854_, v___x_964_);
v___x_966_ = lean_unsigned_to_nat(2u);
v___x_967_ = lean_nat_mul(v___x_965_, v___x_966_);
lean_dec(v___x_965_);
v___x_968_ = lean_nat_mul(v___x_962_, v___x_966_);
lean_dec(v___x_962_);
v___x_969_ = lean_nat_add(v___x_967_, v___x_968_);
lean_dec(v___x_968_);
lean_dec(v___x_967_);
v___x_970_ = lean_box(v___x_963_);
v___x_971_ = lean_array_get(v___x_970_, v_fst_866_, v___x_969_);
lean_dec(v___x_970_);
v___x_972_ = lean_nat_add(v___x_969_, v___x_874_);
lean_dec(v___x_969_);
v___x_973_ = lean_box(v___x_963_);
v___x_974_ = lean_array_get(v___x_973_, v_fst_866_, v___x_972_);
lean_dec(v___x_972_);
lean_dec(v___x_973_);
v___x_975_ = lean_unbox(v___x_971_);
v___x_976_ = lean_unbox(v___x_974_);
v___x_977_ = lean_int16_dec_le(v___x_975_, v___x_976_);
if (v___x_977_ == 0)
{
uint16_t v___x_978_; 
lean_dec(v___x_974_);
v___x_978_ = lean_unbox(v___x_971_);
lean_dec(v___x_971_);
v___y_901_ = v___x_978_;
goto v___jp_900_;
}
else
{
uint16_t v___x_979_; 
lean_dec(v___x_971_);
v___x_979_ = lean_unbox(v___x_974_);
lean_dec(v___x_974_);
v___y_901_ = v___x_979_;
goto v___jp_900_;
}
}
v___jp_875_:
{
lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v_idx_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_891_; 
v___x_879_ = lean_string_length(v_word_853_);
v___x_880_ = lean_nat_mul(v_a_854_, v___x_879_);
v___x_881_ = lean_unsigned_to_nat(2u);
v___x_882_ = lean_nat_mul(v___x_880_, v___x_881_);
lean_dec(v___x_880_);
v___x_883_ = lean_nat_mul(v_i_862_, v___x_881_);
v_idx_884_ = lean_nat_add(v___x_882_, v___x_883_);
lean_dec(v___x_883_);
lean_dec(v___x_882_);
v___x_885_ = lean_box(v___y_876_);
v___x_886_ = lean_array_set(v_fst_866_, v_idx_884_, v___x_885_);
v___x_887_ = lean_nat_add(v_idx_884_, v___x_874_);
lean_dec(v_idx_884_);
v___x_888_ = lean_box(v_matchScore_878_);
v___x_889_ = lean_array_set(v___x_886_, v___x_887_, v___x_888_);
lean_dec(v___x_887_);
if (v_isShared_870_ == 0)
{
lean_ctor_set(v___x_869_, 1, v_runLengths_877_);
lean_ctor_set(v___x_869_, 0, v___x_889_);
v___x_891_ = v___x_869_;
goto v_reusejp_890_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v___x_889_);
lean_ctor_set(v_reuseFailAlloc_894_, 1, v_runLengths_877_);
v___x_891_ = v_reuseFailAlloc_894_;
goto v_reusejp_890_;
}
v_reusejp_890_:
{
lean_object* v___x_892_; 
v___x_892_ = lean_nat_add(v_i_862_, v_step_864_);
lean_dec(v_i_862_);
v_b_861_ = v___x_891_;
v_i_862_ = v___x_892_;
goto _start;
}
}
v___jp_895_:
{
uint16_t v___x_899_; 
v___x_899_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2(v___x_859_, v_i_862_, v___y_898_);
v___y_876_ = v___y_897_;
v_runLengths_877_ = v___y_896_;
v_matchScore_878_ = v___x_899_;
goto v___jp_875_;
}
v___jp_900_:
{
uint32_t v___x_902_; uint32_t v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; uint8_t v___x_909_; uint8_t v___x_910_; 
v___x_902_ = lean_string_utf8_get(v_pattern_855_, v_a_854_);
v___x_903_ = lean_string_utf8_get(v_word_853_, v_i_862_);
v___x_904_ = lean_box(v___x_871_);
v___x_905_ = lean_array_get(v___x_904_, v_patternRoles_856_, v_a_854_);
lean_dec(v___x_904_);
v___x_906_ = lean_box(v___x_871_);
v___x_907_ = lean_array_get(v___x_906_, v_wordRoles_857_, v_i_862_);
lean_dec(v___x_906_);
v___x_908_ = lean_unbox(v___x_905_);
v___x_909_ = lean_unbox(v___x_907_);
v___x_910_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch(v___x_902_, v___x_903_, v___x_908_, v___x_909_);
if (v___x_910_ == 0)
{
lean_dec(v___x_907_);
lean_dec(v___x_905_);
v___y_876_ = v___y_901_;
v_runLengths_877_ = v_snd_867_;
v_matchScore_878_ = v_matchScore_872_;
goto v___jp_875_;
}
else
{
uint8_t v___x_911_; 
v___x_911_ = lean_nat_dec_le(v___x_874_, v_a_854_);
if (v___x_911_ == 0)
{
lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; uint16_t v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; uint8_t v___x_918_; uint8_t v___x_919_; uint16_t v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; uint16_t v___x_923_; uint16_t v___x_924_; uint8_t v___x_925_; 
v___x_912_ = lean_string_length(v_word_853_);
v___x_913_ = lean_nat_mul(v_a_854_, v___x_912_);
v___x_914_ = lean_nat_add(v___x_913_, v_i_862_);
lean_dec(v___x_913_);
v___x_915_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_916_ = lean_box(v___x_915_);
v___x_917_ = lean_array_set(v_snd_867_, v___x_914_, v___x_916_);
lean_dec(v___x_914_);
v___x_918_ = lean_unbox(v___x_905_);
lean_dec(v___x_905_);
v___x_919_ = lean_unbox(v___x_907_);
lean_dec(v___x_907_);
v___x_920_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(v_pattern_855_, v_word_853_, v_a_854_, v_i_862_, v___x_918_, v___x_919_, v_matchScore_872_);
v___x_921_ = lean_box(v___x_873_);
v___x_922_ = lean_array_get(v___x_921_, v___x_858_, v_i_862_);
lean_dec(v___x_921_);
v___x_923_ = lean_unbox(v___x_922_);
lean_dec(v___x_922_);
v___x_924_ = lean_int16_sub(v___x_920_, v___x_923_);
v___x_925_ = lean_int16_dec_eq(v___x_924_, v_matchScore_872_);
if (v___x_925_ == 0)
{
v___y_876_ = v___y_901_;
v_runLengths_877_ = v___x_917_;
v_matchScore_878_ = v___x_924_;
goto v___jp_875_;
}
else
{
lean_object* v___x_926_; uint16_t v___x_927_; 
v___x_926_ = lean_obj_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3);
v___x_927_ = l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(v___x_926_);
v___y_876_ = v___y_901_;
v_runLengths_877_ = v___x_917_;
v_matchScore_878_ = v___x_927_;
goto v___jp_875_;
}
}
else
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; uint16_t v___x_935_; uint16_t v___x_936_; uint16_t v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; uint16_t v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; uint8_t v___x_949_; uint8_t v___x_950_; uint16_t v___x_951_; uint16_t v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; uint8_t v___x_956_; uint8_t v___x_957_; uint16_t v___x_958_; uint16_t v___x_959_; uint8_t v___x_960_; 
v___x_928_ = lean_nat_sub(v_a_854_, v___x_874_);
v___x_929_ = lean_nat_sub(v_i_862_, v___x_874_);
v___x_930_ = lean_string_length(v_word_853_);
v___x_931_ = lean_nat_mul(v___x_928_, v___x_930_);
lean_dec(v___x_928_);
v___x_932_ = lean_nat_add(v___x_931_, v___x_929_);
v___x_933_ = lean_box(v___x_873_);
v___x_934_ = lean_array_get(v___x_933_, v_snd_867_, v___x_932_);
lean_dec(v___x_932_);
lean_dec(v___x_933_);
v___x_935_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_936_ = lean_unbox(v___x_934_);
lean_dec(v___x_934_);
v___x_937_ = lean_int16_add(v___x_936_, v___x_935_);
v___x_938_ = lean_nat_mul(v_a_854_, v___x_930_);
v___x_939_ = lean_nat_add(v___x_938_, v_i_862_);
lean_dec(v___x_938_);
v___x_940_ = lean_box(v___x_937_);
v___x_941_ = lean_array_set(v_snd_867_, v___x_939_, v___x_940_);
lean_dec(v___x_939_);
v___x_942_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_943_ = lean_unsigned_to_nat(2u);
v___x_944_ = lean_nat_mul(v___x_931_, v___x_943_);
lean_dec(v___x_931_);
v___x_945_ = lean_nat_mul(v___x_929_, v___x_943_);
lean_dec(v___x_929_);
v___x_946_ = lean_nat_add(v___x_944_, v___x_945_);
lean_dec(v___x_945_);
lean_dec(v___x_944_);
v___x_947_ = lean_box(v___x_942_);
v___x_948_ = lean_array_get(v___x_947_, v_fst_866_, v___x_946_);
lean_dec(v___x_947_);
v___x_949_ = lean_unbox(v___x_905_);
v___x_950_ = lean_unbox(v___x_907_);
v___x_951_ = lean_unbox(v___x_948_);
lean_dec(v___x_948_);
v___x_952_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(v_pattern_855_, v_word_853_, v_a_854_, v_i_862_, v___x_949_, v___x_950_, v___x_858_, v___x_951_);
v___x_953_ = lean_nat_add(v___x_946_, v___x_874_);
lean_dec(v___x_946_);
v___x_954_ = lean_box(v___x_942_);
v___x_955_ = lean_array_get(v___x_954_, v_fst_866_, v___x_953_);
lean_dec(v___x_953_);
lean_dec(v___x_954_);
v___x_956_ = lean_unbox(v___x_905_);
lean_dec(v___x_905_);
v___x_957_ = lean_unbox(v___x_907_);
lean_dec(v___x_907_);
v___x_958_ = lean_unbox(v___x_955_);
lean_dec(v___x_955_);
v___x_959_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(v_pattern_855_, v_word_853_, v_a_854_, v_i_862_, v___x_956_, v___x_957_, v___x_937_, v___x_958_);
v___x_960_ = lean_int16_dec_le(v___x_952_, v___x_959_);
if (v___x_960_ == 0)
{
v___y_896_ = v___x_941_;
v___y_897_ = v___y_901_;
v___y_898_ = v___x_952_;
goto v___jp_895_;
}
else
{
v___y_896_ = v___x_941_;
v___y_897_ = v___y_901_;
v___y_898_ = v___x_959_;
goto v___jp_895_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___redArg___boxed(lean_object* v_word_981_, lean_object* v_a_982_, lean_object* v_pattern_983_, lean_object* v_patternRoles_984_, lean_object* v_wordRoles_985_, lean_object* v___x_986_, lean_object* v___x_987_, lean_object* v_range_988_, lean_object* v_b_989_, lean_object* v_i_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___redArg(v_word_981_, v_a_982_, v_pattern_983_, v_patternRoles_984_, v_wordRoles_985_, v___x_986_, v___x_987_, v_range_988_, v_b_989_, v_i_990_);
lean_dec_ref(v_range_988_);
lean_dec(v___x_987_);
lean_dec_ref(v___x_986_);
lean_dec_ref(v_wordRoles_985_);
lean_dec_ref(v_patternRoles_984_);
lean_dec_ref(v_pattern_983_);
lean_dec(v_a_982_);
lean_dec_ref(v_word_981_);
return v_res_991_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___redArg(lean_object* v___x_992_, lean_object* v___x_993_, lean_object* v_word_994_, lean_object* v_pattern_995_, lean_object* v_patternRoles_996_, lean_object* v_wordRoles_997_, lean_object* v___x_998_, lean_object* v___x_999_, lean_object* v_range_1000_, lean_object* v_b_1001_, lean_object* v_i_1002_){
_start:
{
lean_object* v_stop_1003_; lean_object* v_step_1004_; uint8_t v___x_1005_; 
v_stop_1003_ = lean_ctor_get(v_range_1000_, 1);
v_step_1004_ = lean_ctor_get(v_range_1000_, 2);
v___x_1005_ = lean_nat_dec_lt(v_i_1002_, v_stop_1003_);
if (v___x_1005_ == 0)
{
lean_dec(v_i_1002_);
return v_b_1001_;
}
else
{
lean_object* v_fst_1006_; lean_object* v_snd_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1031_; 
v_fst_1006_ = lean_ctor_get(v_b_1001_, 0);
v_snd_1007_ = lean_ctor_get(v_b_1001_, 1);
v_isSharedCheck_1031_ = !lean_is_exclusive(v_b_1001_);
if (v_isSharedCheck_1031_ == 0)
{
v___x_1009_ = v_b_1001_;
v_isShared_1010_ = v_isSharedCheck_1031_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_snd_1007_);
lean_inc(v_fst_1006_);
lean_dec(v_b_1001_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1031_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1017_; 
v___x_1011_ = lean_unsigned_to_nat(1u);
v___x_1012_ = lean_nat_sub(v___x_992_, v_i_1002_);
v___x_1013_ = lean_nat_sub(v___x_1012_, v___x_1011_);
lean_dec(v___x_1012_);
v___x_1014_ = lean_nat_sub(v___x_993_, v___x_1013_);
lean_dec(v___x_1013_);
lean_inc(v_i_1002_);
v___x_1015_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1015_, 0, v_i_1002_);
lean_ctor_set(v___x_1015_, 1, v___x_1014_);
lean_ctor_set(v___x_1015_, 2, v___x_1011_);
if (v_isShared_1010_ == 0)
{
v___x_1017_ = v___x_1009_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v_fst_1006_);
lean_ctor_set(v_reuseFailAlloc_1030_, 1, v_snd_1007_);
v___x_1017_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
lean_object* v___x_1018_; lean_object* v_fst_1019_; lean_object* v_snd_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1029_; 
lean_inc(v_i_1002_);
v___x_1018_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___redArg(v_word_994_, v_i_1002_, v_pattern_995_, v_patternRoles_996_, v_wordRoles_997_, v___x_998_, v___x_999_, v___x_1015_, v___x_1017_, v_i_1002_);
lean_dec_ref_known(v___x_1015_, 3);
v_fst_1019_ = lean_ctor_get(v___x_1018_, 0);
v_snd_1020_ = lean_ctor_get(v___x_1018_, 1);
v_isSharedCheck_1029_ = !lean_is_exclusive(v___x_1018_);
if (v_isSharedCheck_1029_ == 0)
{
v___x_1022_ = v___x_1018_;
v_isShared_1023_ = v_isSharedCheck_1029_;
goto v_resetjp_1021_;
}
else
{
lean_inc(v_snd_1020_);
lean_inc(v_fst_1019_);
lean_dec(v___x_1018_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1029_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1025_; 
if (v_isShared_1023_ == 0)
{
v___x_1025_ = v___x_1022_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1028_; 
v_reuseFailAlloc_1028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1028_, 0, v_fst_1019_);
lean_ctor_set(v_reuseFailAlloc_1028_, 1, v_snd_1020_);
v___x_1025_ = v_reuseFailAlloc_1028_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
lean_object* v___x_1026_; 
v___x_1026_ = lean_nat_add(v_i_1002_, v_step_1004_);
lean_dec(v_i_1002_);
v_b_1001_ = v___x_1025_;
v_i_1002_ = v___x_1026_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___redArg___boxed(lean_object* v___x_1032_, lean_object* v___x_1033_, lean_object* v_word_1034_, lean_object* v_pattern_1035_, lean_object* v_patternRoles_1036_, lean_object* v_wordRoles_1037_, lean_object* v___x_1038_, lean_object* v___x_1039_, lean_object* v_range_1040_, lean_object* v_b_1041_, lean_object* v_i_1042_){
_start:
{
lean_object* v_res_1043_; 
v_res_1043_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___redArg(v___x_1032_, v___x_1033_, v_word_1034_, v_pattern_1035_, v_patternRoles_1036_, v_wordRoles_1037_, v___x_1038_, v___x_1039_, v_range_1040_, v_b_1041_, v_i_1042_);
lean_dec_ref(v_range_1040_);
lean_dec(v___x_1039_);
lean_dec_ref(v___x_1038_);
lean_dec_ref(v_wordRoles_1037_);
lean_dec_ref(v_patternRoles_1036_);
lean_dec_ref(v_pattern_1035_);
lean_dec_ref(v_word_1034_);
lean_dec(v___x_1033_);
lean_dec(v___x_1032_);
return v_res_1043_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___redArg(lean_object* v_word_1044_, lean_object* v_pattern_1045_, lean_object* v_patternRoles_1046_, lean_object* v_wordRoles_1047_, lean_object* v___x_1048_, lean_object* v___x_1049_, lean_object* v___x_1050_, lean_object* v___x_1051_, lean_object* v_range_1052_, lean_object* v_b_1053_, lean_object* v_i_1054_){
_start:
{
lean_object* v_stop_1055_; lean_object* v_step_1056_; uint8_t v___x_1057_; 
v_stop_1055_ = lean_ctor_get(v_range_1052_, 1);
v_step_1056_ = lean_ctor_get(v_range_1052_, 2);
v___x_1057_ = lean_nat_dec_lt(v_i_1054_, v_stop_1055_);
if (v___x_1057_ == 0)
{
lean_dec(v_i_1054_);
return v_b_1053_;
}
else
{
lean_object* v_fst_1058_; lean_object* v_snd_1059_; lean_object* v___x_1061_; uint8_t v_isShared_1062_; uint8_t v_isSharedCheck_1083_; 
v_fst_1058_ = lean_ctor_get(v_b_1053_, 0);
v_snd_1059_ = lean_ctor_get(v_b_1053_, 1);
v_isSharedCheck_1083_ = !lean_is_exclusive(v_b_1053_);
if (v_isSharedCheck_1083_ == 0)
{
v___x_1061_ = v_b_1053_;
v_isShared_1062_ = v_isSharedCheck_1083_;
goto v_resetjp_1060_;
}
else
{
lean_inc(v_snd_1059_);
lean_inc(v_fst_1058_);
lean_dec(v_b_1053_);
v___x_1061_ = lean_box(0);
v_isShared_1062_ = v_isSharedCheck_1083_;
goto v_resetjp_1060_;
}
v_resetjp_1060_:
{
lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1069_; 
v___x_1063_ = lean_unsigned_to_nat(1u);
v___x_1064_ = lean_nat_sub(v___x_1050_, v_i_1054_);
v___x_1065_ = lean_nat_sub(v___x_1064_, v___x_1063_);
lean_dec(v___x_1064_);
v___x_1066_ = lean_nat_sub(v___x_1051_, v___x_1065_);
lean_dec(v___x_1065_);
lean_inc(v_i_1054_);
v___x_1067_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1067_, 0, v_i_1054_);
lean_ctor_set(v___x_1067_, 1, v___x_1066_);
lean_ctor_set(v___x_1067_, 2, v___x_1063_);
if (v_isShared_1062_ == 0)
{
v___x_1069_ = v___x_1061_;
goto v_reusejp_1068_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v_fst_1058_);
lean_ctor_set(v_reuseFailAlloc_1082_, 1, v_snd_1059_);
v___x_1069_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1068_;
}
v_reusejp_1068_:
{
lean_object* v___x_1070_; lean_object* v_fst_1071_; lean_object* v_snd_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1081_; 
lean_inc(v_i_1054_);
v___x_1070_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___redArg(v_word_1044_, v_i_1054_, v_pattern_1045_, v_patternRoles_1046_, v_wordRoles_1047_, v___x_1048_, v___x_1049_, v___x_1067_, v___x_1069_, v_i_1054_);
lean_dec_ref_known(v___x_1067_, 3);
v_fst_1071_ = lean_ctor_get(v___x_1070_, 0);
v_snd_1072_ = lean_ctor_get(v___x_1070_, 1);
v_isSharedCheck_1081_ = !lean_is_exclusive(v___x_1070_);
if (v_isSharedCheck_1081_ == 0)
{
v___x_1074_ = v___x_1070_;
v_isShared_1075_ = v_isSharedCheck_1081_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_snd_1072_);
lean_inc(v_fst_1071_);
lean_dec(v___x_1070_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1081_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v___x_1077_; 
if (v_isShared_1075_ == 0)
{
v___x_1077_ = v___x_1074_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v_fst_1071_);
lean_ctor_set(v_reuseFailAlloc_1080_, 1, v_snd_1072_);
v___x_1077_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1078_ = lean_nat_add(v_i_1054_, v_step_1056_);
lean_dec(v_i_1054_);
v___x_1079_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___redArg(v___x_1050_, v___x_1051_, v_word_1044_, v_pattern_1045_, v_patternRoles_1046_, v_wordRoles_1047_, v___x_1048_, v___x_1049_, v_range_1052_, v___x_1077_, v___x_1078_);
return v___x_1079_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___redArg___boxed(lean_object* v_word_1084_, lean_object* v_pattern_1085_, lean_object* v_patternRoles_1086_, lean_object* v_wordRoles_1087_, lean_object* v___x_1088_, lean_object* v___x_1089_, lean_object* v___x_1090_, lean_object* v___x_1091_, lean_object* v_range_1092_, lean_object* v_b_1093_, lean_object* v_i_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___redArg(v_word_1084_, v_pattern_1085_, v_patternRoles_1086_, v_wordRoles_1087_, v___x_1088_, v___x_1089_, v___x_1090_, v___x_1091_, v_range_1092_, v_b_1093_, v_i_1094_);
lean_dec_ref(v_range_1092_);
lean_dec(v___x_1091_);
lean_dec(v___x_1090_);
lean_dec(v___x_1089_);
lean_dec_ref(v___x_1088_);
lean_dec_ref(v_wordRoles_1087_);
lean_dec_ref(v_patternRoles_1086_);
lean_dec_ref(v_pattern_1085_);
lean_dec_ref(v_word_1084_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___redArg(lean_object* v_wordRoles_1096_, lean_object* v_range_1097_, lean_object* v_b_1098_, lean_object* v_i_1099_){
_start:
{
lean_object* v_stop_1100_; lean_object* v_step_1101_; uint8_t v___x_1102_; 
v_stop_1100_ = lean_ctor_get(v_range_1097_, 1);
v_step_1101_ = lean_ctor_get(v_range_1097_, 2);
v___x_1102_ = lean_nat_dec_lt(v_i_1099_, v_stop_1100_);
if (v___x_1102_ == 0)
{
lean_dec(v_i_1099_);
return v_b_1098_;
}
else
{
lean_object* v_snd_1103_; lean_object* v_snd_1104_; lean_object* v_fst_1105_; lean_object* v___x_1107_; uint8_t v_isShared_1108_; uint8_t v_isSharedCheck_1161_; 
v_snd_1103_ = lean_ctor_get(v_b_1098_, 1);
lean_inc(v_snd_1103_);
v_snd_1104_ = lean_ctor_get(v_snd_1103_, 1);
lean_inc(v_snd_1104_);
v_fst_1105_ = lean_ctor_get(v_b_1098_, 0);
v_isSharedCheck_1161_ = !lean_is_exclusive(v_b_1098_);
if (v_isSharedCheck_1161_ == 0)
{
lean_object* v_unused_1162_; 
v_unused_1162_ = lean_ctor_get(v_b_1098_, 1);
lean_dec(v_unused_1162_);
v___x_1107_ = v_b_1098_;
v_isShared_1108_ = v_isSharedCheck_1161_;
goto v_resetjp_1106_;
}
else
{
lean_inc(v_fst_1105_);
lean_dec(v_b_1098_);
v___x_1107_ = lean_box(0);
v_isShared_1108_ = v_isSharedCheck_1161_;
goto v_resetjp_1106_;
}
v_resetjp_1106_:
{
lean_object* v_fst_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1159_; 
v_fst_1109_ = lean_ctor_get(v_snd_1103_, 0);
v_isSharedCheck_1159_ = !lean_is_exclusive(v_snd_1103_);
if (v_isSharedCheck_1159_ == 0)
{
lean_object* v_unused_1160_; 
v_unused_1160_ = lean_ctor_get(v_snd_1103_, 1);
lean_dec(v_unused_1160_);
v___x_1111_ = v_snd_1103_;
v_isShared_1112_ = v_isSharedCheck_1159_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_fst_1109_);
lean_dec(v_snd_1103_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1159_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v_fst_1113_; lean_object* v_snd_1114_; lean_object* v___x_1116_; uint8_t v_isShared_1117_; uint8_t v_isSharedCheck_1158_; 
v_fst_1113_ = lean_ctor_get(v_snd_1104_, 0);
v_snd_1114_ = lean_ctor_get(v_snd_1104_, 1);
v_isSharedCheck_1158_ = !lean_is_exclusive(v_snd_1104_);
if (v_isSharedCheck_1158_ == 0)
{
v___x_1116_ = v_snd_1104_;
v_isShared_1117_ = v_isSharedCheck_1158_;
goto v_resetjp_1115_;
}
else
{
lean_inc(v_snd_1114_);
lean_inc(v_fst_1113_);
lean_dec(v_snd_1104_);
v___x_1116_ = lean_box(0);
v_isShared_1117_ = v_isSharedCheck_1158_;
goto v_resetjp_1115_;
}
v_resetjp_1115_:
{
uint8_t v___x_1118_; lean_object* v_lastSepIdx_1119_; lean_object* v_lastSepIdx_1121_; uint16_t v_penaltyNs_1122_; uint16_t v_penaltySkip_1123_; uint8_t v___x_1146_; 
v___x_1118_ = 0;
v_lastSepIdx_1119_ = lean_unsigned_to_nat(0u);
v___x_1146_ = lean_nat_dec_eq(v_i_1099_, v_lastSepIdx_1119_);
if (v___x_1146_ == 0)
{
lean_object* v___x_1147_; lean_object* v___x_1148_; uint8_t v___x_1149_; 
v___x_1147_ = lean_box(v___x_1118_);
v___x_1148_ = lean_array_get(v___x_1147_, v_wordRoles_1096_, v_i_1099_);
lean_dec(v___x_1147_);
v___x_1149_ = lean_unbox(v___x_1148_);
lean_dec(v___x_1148_);
if (v___x_1149_ == 2)
{
uint16_t v_penaltyNs_1150_; uint16_t v___x_1151_; uint16_t v___x_1152_; uint16_t v___x_1153_; 
lean_dec(v_snd_1114_);
lean_dec(v_fst_1109_);
v_penaltyNs_1150_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
v___x_1151_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_1152_ = lean_unbox(v_fst_1113_);
lean_dec(v_fst_1113_);
v___x_1153_ = lean_int16_add(v___x_1152_, v___x_1151_);
lean_inc(v_i_1099_);
v_lastSepIdx_1121_ = v_i_1099_;
v_penaltyNs_1122_ = v___x_1153_;
v_penaltySkip_1123_ = v_penaltyNs_1150_;
goto v___jp_1120_;
}
else
{
uint16_t v___x_1154_; uint16_t v___x_1155_; 
v___x_1154_ = lean_unbox(v_fst_1113_);
lean_dec(v_fst_1113_);
v___x_1155_ = lean_unbox(v_snd_1114_);
lean_dec(v_snd_1114_);
v_lastSepIdx_1121_ = v_fst_1109_;
v_penaltyNs_1122_ = v___x_1154_;
v_penaltySkip_1123_ = v___x_1155_;
goto v___jp_1120_;
}
}
else
{
uint16_t v___x_1156_; uint16_t v___x_1157_; 
v___x_1156_ = lean_unbox(v_fst_1113_);
lean_dec(v_fst_1113_);
v___x_1157_ = lean_unbox(v_snd_1114_);
lean_dec(v_snd_1114_);
v_lastSepIdx_1121_ = v_fst_1109_;
v_penaltyNs_1122_ = v___x_1156_;
v_penaltySkip_1123_ = v___x_1157_;
goto v___jp_1120_;
}
v___jp_1120_:
{
lean_object* v___x_1124_; lean_object* v___x_1125_; uint8_t v___x_1126_; uint8_t v___x_1127_; uint16_t v___x_1128_; uint16_t v___x_1129_; uint16_t v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1136_; 
v___x_1124_ = lean_box(v___x_1118_);
v___x_1125_ = lean_array_get(v___x_1124_, v_wordRoles_1096_, v_i_1099_);
lean_dec(v___x_1124_);
v___x_1126_ = lean_nat_dec_eq(v_i_1099_, v_lastSepIdx_1119_);
v___x_1127_ = lean_unbox(v___x_1125_);
lean_dec(v___x_1125_);
v___x_1128_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(v___x_1127_, v___x_1126_);
v___x_1129_ = lean_int16_add(v_penaltySkip_1123_, v___x_1128_);
v___x_1130_ = lean_int16_add(v___x_1129_, v_penaltyNs_1122_);
v___x_1131_ = lean_box(v___x_1130_);
v___x_1132_ = lean_array_set(v_fst_1105_, v_i_1099_, v___x_1131_);
v___x_1133_ = lean_box(v_penaltyNs_1122_);
v___x_1134_ = lean_box(v___x_1129_);
if (v_isShared_1117_ == 0)
{
lean_ctor_set(v___x_1116_, 1, v___x_1134_);
lean_ctor_set(v___x_1116_, 0, v___x_1133_);
v___x_1136_ = v___x_1116_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v___x_1133_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v___x_1134_);
v___x_1136_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
lean_object* v___x_1138_; 
if (v_isShared_1112_ == 0)
{
lean_ctor_set(v___x_1111_, 1, v___x_1136_);
lean_ctor_set(v___x_1111_, 0, v_lastSepIdx_1121_);
v___x_1138_ = v___x_1111_;
goto v_reusejp_1137_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v_lastSepIdx_1121_);
lean_ctor_set(v_reuseFailAlloc_1144_, 1, v___x_1136_);
v___x_1138_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1137_;
}
v_reusejp_1137_:
{
lean_object* v___x_1140_; 
if (v_isShared_1108_ == 0)
{
lean_ctor_set(v___x_1107_, 1, v___x_1138_);
lean_ctor_set(v___x_1107_, 0, v___x_1132_);
v___x_1140_ = v___x_1107_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1143_; 
v_reuseFailAlloc_1143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1143_, 0, v___x_1132_);
lean_ctor_set(v_reuseFailAlloc_1143_, 1, v___x_1138_);
v___x_1140_ = v_reuseFailAlloc_1143_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_nat_add(v_i_1099_, v_step_1101_);
lean_dec(v_i_1099_);
v_b_1098_ = v___x_1140_;
v_i_1099_ = v___x_1141_;
goto _start;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___redArg___boxed(lean_object* v_wordRoles_1163_, lean_object* v_range_1164_, lean_object* v_b_1165_, lean_object* v_i_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___redArg(v_wordRoles_1163_, v_range_1164_, v_b_1165_, v_i_1166_);
lean_dec_ref(v_range_1164_);
lean_dec_ref(v_wordRoles_1163_);
return v_res_1167_;
}
}
static lean_object* _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__0(void){
_start:
{
uint16_t v_penaltyNs_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; 
v_penaltyNs_1168_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
v___x_1169_ = lean_box(v_penaltyNs_1168_);
v___x_1170_ = lean_box(v_penaltyNs_1168_);
v___x_1171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1171_, 0, v___x_1169_);
lean_ctor_set(v___x_1171_, 1, v___x_1170_);
return v___x_1171_;
}
}
static lean_object* _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__1(void){
_start:
{
lean_object* v___x_1172_; lean_object* v_lastSepIdx_1173_; lean_object* v___x_1174_; 
v___x_1172_ = lean_obj_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__0);
v_lastSepIdx_1173_ = lean_unsigned_to_nat(0u);
v___x_1174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1174_, 0, v_lastSepIdx_1173_);
lean_ctor_set(v___x_1174_, 1, v___x_1172_);
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore(lean_object* v_pattern_1175_, lean_object* v_word_1176_, lean_object* v_patternRoles_1177_, lean_object* v_wordRoles_1178_){
_start:
{
uint16_t v___y_1180_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v_lastSepIdx_1191_; uint16_t v_penaltyNs_1192_; lean_object* v___x_1193_; lean_object* v_runLengths_1194_; lean_object* v___x_1195_; lean_object* v_startPenalties_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v_snd_1202_; lean_object* v_fst_1203_; lean_object* v_fst_1204_; lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1234_; 
v___x_1186_ = lean_string_length(v_pattern_1175_);
v___x_1187_ = lean_string_length(v_word_1176_);
v___x_1188_ = lean_nat_mul(v___x_1186_, v___x_1187_);
v___x_1189_ = lean_unsigned_to_nat(2u);
v___x_1190_ = lean_nat_mul(v___x_1188_, v___x_1189_);
v_lastSepIdx_1191_ = lean_unsigned_to_nat(0u);
v_penaltyNs_1192_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
v___x_1193_ = lean_box(v_penaltyNs_1192_);
v_runLengths_1194_ = lean_mk_array(v___x_1188_, v___x_1193_);
v___x_1195_ = lean_box(v_penaltyNs_1192_);
v_startPenalties_1196_ = lean_mk_array(v___x_1187_, v___x_1195_);
v___x_1197_ = lean_unsigned_to_nat(1u);
v___x_1198_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1198_, 0, v_lastSepIdx_1191_);
lean_ctor_set(v___x_1198_, 1, v___x_1187_);
lean_ctor_set(v___x_1198_, 2, v___x_1197_);
v___x_1199_ = lean_obj_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___closed__1);
v___x_1200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1200_, 0, v_startPenalties_1196_);
lean_ctor_set(v___x_1200_, 1, v___x_1199_);
v___x_1201_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___redArg(v_wordRoles_1178_, v___x_1198_, v___x_1200_, v_lastSepIdx_1191_);
lean_dec_ref_known(v___x_1198_, 3);
v_snd_1202_ = lean_ctor_get(v___x_1201_, 1);
lean_inc(v_snd_1202_);
v_fst_1203_ = lean_ctor_get(v___x_1201_, 0);
lean_inc(v_fst_1203_);
lean_dec_ref(v___x_1201_);
v_fst_1204_ = lean_ctor_get(v_snd_1202_, 0);
v_isSharedCheck_1234_ = !lean_is_exclusive(v_snd_1202_);
if (v_isSharedCheck_1234_ == 0)
{
lean_object* v_unused_1235_; 
v_unused_1235_ = lean_ctor_get(v_snd_1202_, 1);
lean_dec(v_unused_1235_);
v___x_1206_ = v_snd_1202_;
v_isShared_1207_ = v_isSharedCheck_1234_;
goto v_resetjp_1205_;
}
else
{
lean_inc(v_fst_1204_);
lean_dec(v_snd_1202_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1234_;
goto v_resetjp_1205_;
}
v___jp_1179_:
{
uint16_t v___x_1181_; uint8_t v___x_1182_; 
v___x_1181_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_1182_ = lean_int16_dec_le(v___y_1180_, v___x_1181_);
if (v___x_1182_ == 0)
{
lean_object* v___x_1183_; lean_object* v___x_1184_; 
v___x_1183_ = lean_int16_to_int(v___y_1180_);
v___x_1184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1184_, 0, v___x_1183_);
return v___x_1184_;
}
else
{
lean_object* v___x_1185_; 
v___x_1185_ = lean_box(0);
return v___x_1185_;
}
}
v_resetjp_1205_:
{
uint16_t v_matchScore_1208_; lean_object* v___x_1209_; lean_object* v_result_1210_; lean_object* v___x_1211_; lean_object* v___x_1213_; 
v_matchScore_1208_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_1209_ = lean_box(v_matchScore_1208_);
v_result_1210_ = lean_mk_array(v___x_1190_, v___x_1209_);
v___x_1211_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1211_, 0, v_lastSepIdx_1191_);
lean_ctor_set(v___x_1211_, 1, v___x_1186_);
lean_ctor_set(v___x_1211_, 2, v___x_1197_);
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 1, v_runLengths_1194_);
lean_ctor_set(v___x_1206_, 0, v_result_1210_);
v___x_1213_ = v___x_1206_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1233_; 
v_reuseFailAlloc_1233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1233_, 0, v_result_1210_);
lean_ctor_set(v_reuseFailAlloc_1233_, 1, v_runLengths_1194_);
v___x_1213_ = v_reuseFailAlloc_1233_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
lean_object* v___x_1214_; lean_object* v_fst_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; uint16_t v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; uint16_t v___x_1228_; uint16_t v___x_1229_; uint8_t v___x_1230_; 
v___x_1214_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___redArg(v_word_1176_, v_pattern_1175_, v_patternRoles_1177_, v_wordRoles_1178_, v_fst_1203_, v_fst_1204_, v___x_1186_, v___x_1187_, v___x_1211_, v___x_1213_, v_lastSepIdx_1191_);
lean_dec_ref_known(v___x_1211_, 3);
lean_dec(v_fst_1204_);
lean_dec(v_fst_1203_);
v_fst_1215_ = lean_ctor_get(v___x_1214_, 0);
lean_inc(v_fst_1215_);
lean_dec_ref(v___x_1214_);
v___x_1216_ = lean_nat_sub(v___x_1186_, v___x_1197_);
v___x_1217_ = lean_nat_sub(v___x_1187_, v___x_1197_);
v___x_1218_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_1219_ = lean_nat_mul(v___x_1216_, v___x_1187_);
lean_dec(v___x_1216_);
v___x_1220_ = lean_nat_mul(v___x_1219_, v___x_1189_);
lean_dec(v___x_1219_);
v___x_1221_ = lean_nat_mul(v___x_1217_, v___x_1189_);
lean_dec(v___x_1217_);
v___x_1222_ = lean_nat_add(v___x_1220_, v___x_1221_);
lean_dec(v___x_1221_);
lean_dec(v___x_1220_);
v___x_1223_ = lean_box(v___x_1218_);
v___x_1224_ = lean_array_get(v___x_1223_, v_fst_1215_, v___x_1222_);
lean_dec(v___x_1223_);
v___x_1225_ = lean_nat_add(v___x_1222_, v___x_1197_);
lean_dec(v___x_1222_);
v___x_1226_ = lean_box(v___x_1218_);
v___x_1227_ = lean_array_get(v___x_1226_, v_fst_1215_, v___x_1225_);
lean_dec(v___x_1225_);
lean_dec(v_fst_1215_);
lean_dec(v___x_1226_);
v___x_1228_ = lean_unbox(v___x_1224_);
v___x_1229_ = lean_unbox(v___x_1227_);
v___x_1230_ = lean_int16_dec_le(v___x_1228_, v___x_1229_);
if (v___x_1230_ == 0)
{
uint16_t v___x_1231_; 
lean_dec(v___x_1227_);
v___x_1231_ = lean_unbox(v___x_1224_);
lean_dec(v___x_1224_);
v___y_1180_ = v___x_1231_;
goto v___jp_1179_;
}
else
{
uint16_t v___x_1232_; 
lean_dec(v___x_1224_);
v___x_1232_ = lean_unbox(v___x_1227_);
lean_dec(v___x_1227_);
v___y_1180_ = v___x_1232_;
goto v___jp_1179_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___boxed(lean_object* v_pattern_1236_, lean_object* v_word_1237_, lean_object* v_patternRoles_1238_, lean_object* v_wordRoles_1239_){
_start:
{
lean_object* v_res_1240_; 
v_res_1240_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore(v_pattern_1236_, v_word_1237_, v_patternRoles_1238_, v_wordRoles_1239_);
lean_dec_ref(v_wordRoles_1239_);
lean_dec_ref(v_patternRoles_1238_);
lean_dec_ref(v_word_1237_);
lean_dec_ref(v_pattern_1236_);
return v_res_1240_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0(lean_object* v_wordRoles_1241_, lean_object* v_range_1242_, lean_object* v_b_1243_, lean_object* v_i_1244_, lean_object* v_hs_1245_, lean_object* v_hl_1246_){
_start:
{
lean_object* v___x_1247_; 
v___x_1247_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___redArg(v_wordRoles_1241_, v_range_1242_, v_b_1243_, v_i_1244_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___boxed(lean_object* v_wordRoles_1248_, lean_object* v_range_1249_, lean_object* v_b_1250_, lean_object* v_i_1251_, lean_object* v_hs_1252_, lean_object* v_hl_1253_){
_start:
{
lean_object* v_res_1254_; 
v_res_1254_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0(v_wordRoles_1248_, v_range_1249_, v_b_1250_, v_i_1251_, v_hs_1252_, v_hl_1253_);
lean_dec_ref(v_range_1249_);
lean_dec_ref(v_wordRoles_1248_);
return v_res_1254_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5(lean_object* v_word_1255_, lean_object* v_a_1256_, lean_object* v_pattern_1257_, lean_object* v_patternRoles_1258_, lean_object* v_wordRoles_1259_, lean_object* v___x_1260_, lean_object* v___x_1261_, lean_object* v_range_1262_, lean_object* v_b_1263_, lean_object* v_i_1264_, lean_object* v_hs_1265_, lean_object* v_hl_1266_){
_start:
{
lean_object* v___x_1267_; 
v___x_1267_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___redArg(v_word_1255_, v_a_1256_, v_pattern_1257_, v_patternRoles_1258_, v_wordRoles_1259_, v___x_1260_, v___x_1261_, v_range_1262_, v_b_1263_, v_i_1264_);
return v___x_1267_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___boxed(lean_object* v_word_1268_, lean_object* v_a_1269_, lean_object* v_pattern_1270_, lean_object* v_patternRoles_1271_, lean_object* v_wordRoles_1272_, lean_object* v___x_1273_, lean_object* v___x_1274_, lean_object* v_range_1275_, lean_object* v_b_1276_, lean_object* v_i_1277_, lean_object* v_hs_1278_, lean_object* v_hl_1279_){
_start:
{
lean_object* v_res_1280_; 
v_res_1280_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5(v_word_1268_, v_a_1269_, v_pattern_1270_, v_patternRoles_1271_, v_wordRoles_1272_, v___x_1273_, v___x_1274_, v_range_1275_, v_b_1276_, v_i_1277_, v_hs_1278_, v_hl_1279_);
lean_dec_ref(v_range_1275_);
lean_dec(v___x_1274_);
lean_dec_ref(v___x_1273_);
lean_dec_ref(v_wordRoles_1272_);
lean_dec_ref(v_patternRoles_1271_);
lean_dec_ref(v_pattern_1270_);
lean_dec(v_a_1269_);
lean_dec_ref(v_word_1268_);
return v_res_1280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6(lean_object* v_word_1281_, lean_object* v_pattern_1282_, lean_object* v_patternRoles_1283_, lean_object* v_wordRoles_1284_, lean_object* v___x_1285_, lean_object* v___x_1286_, lean_object* v___x_1287_, lean_object* v___x_1288_, lean_object* v_range_1289_, lean_object* v_b_1290_, lean_object* v_i_1291_, lean_object* v_hs_1292_, lean_object* v_hl_1293_){
_start:
{
lean_object* v___x_1294_; 
v___x_1294_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___redArg(v_word_1281_, v_pattern_1282_, v_patternRoles_1283_, v_wordRoles_1284_, v___x_1285_, v___x_1286_, v___x_1287_, v___x_1288_, v_range_1289_, v_b_1290_, v_i_1291_);
return v___x_1294_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___boxed(lean_object* v_word_1295_, lean_object* v_pattern_1296_, lean_object* v_patternRoles_1297_, lean_object* v_wordRoles_1298_, lean_object* v___x_1299_, lean_object* v___x_1300_, lean_object* v___x_1301_, lean_object* v___x_1302_, lean_object* v_range_1303_, lean_object* v_b_1304_, lean_object* v_i_1305_, lean_object* v_hs_1306_, lean_object* v_hl_1307_){
_start:
{
lean_object* v_res_1308_; 
v_res_1308_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6(v_word_1295_, v_pattern_1296_, v_patternRoles_1297_, v_wordRoles_1298_, v___x_1299_, v___x_1300_, v___x_1301_, v___x_1302_, v_range_1303_, v_b_1304_, v_i_1305_, v_hs_1306_, v_hl_1307_);
lean_dec_ref(v_range_1303_);
lean_dec(v___x_1302_);
lean_dec(v___x_1301_);
lean_dec(v___x_1300_);
lean_dec_ref(v___x_1299_);
lean_dec_ref(v_wordRoles_1298_);
lean_dec_ref(v_patternRoles_1297_);
lean_dec_ref(v_pattern_1296_);
lean_dec_ref(v_word_1295_);
return v_res_1308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6(lean_object* v___x_1309_, lean_object* v___x_1310_, lean_object* v_word_1311_, lean_object* v_pattern_1312_, lean_object* v_patternRoles_1313_, lean_object* v_wordRoles_1314_, lean_object* v___x_1315_, lean_object* v___x_1316_, lean_object* v_range_1317_, lean_object* v_b_1318_, lean_object* v_i_1319_, lean_object* v_hs_1320_, lean_object* v_hl_1321_){
_start:
{
lean_object* v___x_1322_; 
v___x_1322_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___redArg(v___x_1309_, v___x_1310_, v_word_1311_, v_pattern_1312_, v_patternRoles_1313_, v_wordRoles_1314_, v___x_1315_, v___x_1316_, v_range_1317_, v_b_1318_, v_i_1319_);
return v___x_1322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___boxed(lean_object* v___x_1323_, lean_object* v___x_1324_, lean_object* v_word_1325_, lean_object* v_pattern_1326_, lean_object* v_patternRoles_1327_, lean_object* v_wordRoles_1328_, lean_object* v___x_1329_, lean_object* v___x_1330_, lean_object* v_range_1331_, lean_object* v_b_1332_, lean_object* v_i_1333_, lean_object* v_hs_1334_, lean_object* v_hl_1335_){
_start:
{
lean_object* v_res_1336_; 
v_res_1336_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6(v___x_1323_, v___x_1324_, v_word_1325_, v_pattern_1326_, v_patternRoles_1327_, v_wordRoles_1328_, v___x_1329_, v___x_1330_, v_range_1331_, v_b_1332_, v_i_1333_, v_hs_1334_, v_hl_1335_);
lean_dec_ref(v_range_1331_);
lean_dec(v___x_1330_);
lean_dec_ref(v___x_1329_);
lean_dec_ref(v_wordRoles_1328_);
lean_dec_ref(v_patternRoles_1327_);
lean_dec_ref(v_pattern_1326_);
lean_dec_ref(v_word_1325_);
lean_dec(v___x_1324_);
lean_dec(v___x_1323_);
return v_res_1336_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_FuzzyMatching_fuzzyMatchScore_x3f_spec__0(lean_object* v_a_1337_){
_start:
{
lean_object* v___x_1338_; 
v___x_1338_ = lean_nat_to_int(v_a_1337_);
return v___x_1338_;
}
}
static double _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0(void){
_start:
{
lean_object* v___x_1339_; double v___x_1340_; 
v___x_1339_ = lean_unsigned_to_nat(1u);
v___x_1340_ = lean_float_of_nat(v___x_1339_);
return v___x_1340_;
}
}
static double _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1(void){
_start:
{
lean_object* v___x_1341_; double v___x_1342_; 
v___x_1341_ = lean_unsigned_to_nat(0u);
v___x_1342_ = lean_float_of_nat(v___x_1341_);
return v___x_1342_;
}
}
static lean_object* _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2(void){
_start:
{
lean_object* v___x_1343_; lean_object* v___x_1344_; 
v___x_1343_ = lean_unsigned_to_nat(2u);
v___x_1344_ = lean_nat_to_int(v___x_1343_);
return v___x_1344_;
}
}
static lean_object* _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1(void){
_start:
{
double v___x_1345_; lean_object* v___x_1346_; 
v___x_1345_ = lean_float_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0);
v___x_1346_ = lean_box_float(v___x_1345_);
return v___x_1346_;
}
}
static lean_object* _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3(void){
_start:
{
lean_object* v___x_1347_; lean_object* v___x_1348_; 
v___x_1347_ = l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1;
v___x_1348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1348_, 0, v___x_1347_);
return v___x_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f(lean_object* v_pattern_1349_, lean_object* v_word_1350_){
_start:
{
double v___y_1352_; double v___y_1353_; lean_object* v___x_1359_; lean_object* v___x_1360_; uint8_t v___x_1361_; 
v___x_1359_ = lean_string_utf8_byte_size(v_pattern_1349_);
v___x_1360_ = lean_unsigned_to_nat(0u);
v___x_1361_ = lean_nat_dec_eq(v___x_1359_, v___x_1360_);
if (v___x_1361_ == 0)
{
lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v_score_1365_; uint8_t v___x_1381_; 
v___x_1362_ = lean_string_length(v_word_1350_);
v___x_1363_ = lean_string_length(v_pattern_1349_);
v___x_1381_ = lean_nat_dec_lt(v___x_1362_, v___x_1363_);
if (v___x_1381_ == 0)
{
uint8_t v___x_1382_; 
v___x_1382_ = l_Lean_String_charactersIn(v_pattern_1349_, v_word_1350_);
if (v___x_1382_ == 0)
{
lean_object* v___x_1383_; 
v___x_1383_ = lean_box(0);
return v___x_1383_;
}
else
{
lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; 
v___x_1384_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(v_pattern_1349_);
v___x_1385_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(v_word_1350_);
v___x_1386_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore(v_pattern_1349_, v_word_1350_, v___x_1384_, v___x_1385_);
lean_dec_ref(v___x_1385_);
lean_dec_ref(v___x_1384_);
if (lean_obj_tag(v___x_1386_) == 1)
{
lean_object* v_val_1387_; uint8_t v___x_1388_; 
v_val_1387_ = lean_ctor_get(v___x_1386_, 0);
lean_inc(v_val_1387_);
lean_dec_ref_known(v___x_1386_, 1);
v___x_1388_ = lean_nat_dec_eq(v___x_1363_, v___x_1362_);
if (v___x_1388_ == 0)
{
v_score_1365_ = v_val_1387_;
goto v___jp_1364_;
}
else
{
lean_object* v___x_1389_; lean_object* v_score_1390_; 
v___x_1389_ = lean_obj_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2);
v_score_1390_ = lean_int_mul(v_val_1387_, v___x_1389_);
lean_dec(v_val_1387_);
v_score_1365_ = v_score_1390_;
goto v___jp_1364_;
}
}
else
{
lean_object* v___x_1391_; 
lean_dec(v___x_1386_);
v___x_1391_ = lean_box(0);
return v___x_1391_;
}
}
}
else
{
lean_object* v___x_1392_; 
v___x_1392_ = lean_box(0);
return v___x_1392_;
}
v___jp_1364_:
{
lean_object* v_perfect_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v_perfectMatch_1373_; double v___x_1374_; lean_object* v___x_1375_; double v___x_1376_; double v_normScore_1377_; double v___x_1378_; double v___x_1379_; uint8_t v___x_1380_; 
v_perfect_1366_ = lean_unsigned_to_nat(4u);
v___x_1367_ = lean_nat_mul(v_perfect_1366_, v___x_1363_);
v___x_1368_ = lean_unsigned_to_nat(1u);
v___x_1369_ = lean_nat_add(v___x_1363_, v___x_1368_);
v___x_1370_ = lean_nat_mul(v___x_1363_, v___x_1369_);
lean_dec(v___x_1369_);
v___x_1371_ = lean_nat_shiftr(v___x_1370_, v___x_1368_);
lean_dec(v___x_1370_);
v___x_1372_ = lean_nat_sub(v___x_1371_, v___x_1368_);
lean_dec(v___x_1371_);
v_perfectMatch_1373_ = lean_nat_add(v___x_1367_, v___x_1372_);
lean_dec(v___x_1372_);
lean_dec(v___x_1367_);
v___x_1374_ = l_Float_ofInt(v_score_1365_);
lean_dec(v_score_1365_);
v___x_1375_ = lean_nat_to_int(v_perfectMatch_1373_);
v___x_1376_ = l_Float_ofInt(v___x_1375_);
lean_dec(v___x_1375_);
v_normScore_1377_ = lean_float_div(v___x_1374_, v___x_1376_);
v___x_1378_ = lean_float_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0);
v___x_1379_ = lean_float_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1);
v___x_1380_ = lean_float_decLe(v___x_1379_, v_normScore_1377_);
if (v___x_1380_ == 0)
{
v___y_1352_ = v___x_1378_;
v___y_1353_ = v___x_1379_;
goto v___jp_1351_;
}
else
{
v___y_1352_ = v___x_1378_;
v___y_1353_ = v_normScore_1377_;
goto v___jp_1351_;
}
}
}
else
{
lean_object* v___x_1393_; 
v___x_1393_ = lean_obj_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3);
return v___x_1393_;
}
v___jp_1351_:
{
uint8_t v___x_1354_; 
v___x_1354_ = lean_float_decLe(v___y_1352_, v___y_1353_);
if (v___x_1354_ == 0)
{
lean_object* v___x_1355_; lean_object* v___x_1356_; 
v___x_1355_ = lean_box_float(v___y_1353_);
v___x_1356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1356_, 0, v___x_1355_);
return v___x_1356_;
}
else
{
lean_object* v___x_1357_; lean_object* v___x_1358_; 
v___x_1357_ = lean_box_float(v___y_1352_);
v___x_1358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1358_, 0, v___x_1357_);
return v___x_1358_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___boxed(lean_object* v_pattern_1394_, lean_object* v_word_1395_){
_start:
{
lean_object* v_res_1396_; 
v_res_1396_ = l_Lean_FuzzyMatching_fuzzyMatchScore_x3f(v_pattern_1394_, v_word_1395_);
lean_dec_ref(v_word_1395_);
lean_dec_ref(v_pattern_1394_);
return v_res_1396_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f(lean_object* v_pattern_1397_, lean_object* v_word_1398_, double v_threshold_1399_){
_start:
{
lean_object* v___x_1400_; 
v___x_1400_ = l_Lean_FuzzyMatching_fuzzyMatchScore_x3f(v_pattern_1397_, v_word_1398_);
if (lean_obj_tag(v___x_1400_) == 0)
{
return v___x_1400_;
}
else
{
lean_object* v_val_1401_; double v___x_1402_; uint8_t v___x_1403_; 
v_val_1401_ = lean_ctor_get(v___x_1400_, 0);
lean_inc(v_val_1401_);
v___x_1402_ = lean_unbox_float(v_val_1401_);
lean_dec(v_val_1401_);
v___x_1403_ = lean_float_decLt(v_threshold_1399_, v___x_1402_);
if (v___x_1403_ == 0)
{
lean_object* v___x_1404_; 
lean_dec_ref_known(v___x_1400_, 1);
v___x_1404_ = lean_box(0);
return v___x_1404_;
}
else
{
return v___x_1400_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f___boxed(lean_object* v_pattern_1405_, lean_object* v_word_1406_, lean_object* v_threshold_1407_){
_start:
{
double v_threshold_boxed_1408_; lean_object* v_res_1409_; 
v_threshold_boxed_1408_ = lean_unbox_float(v_threshold_1407_);
lean_dec_ref(v_threshold_1407_);
v_res_1409_ = l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f(v_pattern_1405_, v_word_1406_, v_threshold_boxed_1408_);
lean_dec_ref(v_word_1406_);
lean_dec_ref(v_pattern_1405_);
return v_res_1409_;
}
}
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_fuzzyMatch(lean_object* v_pattern_1410_, lean_object* v_word_1411_, double v_threshold_1412_){
_start:
{
lean_object* v___x_1413_; 
v___x_1413_ = l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f(v_pattern_1410_, v_word_1411_, v_threshold_1412_);
if (lean_obj_tag(v___x_1413_) == 0)
{
uint8_t v___x_1414_; 
v___x_1414_ = 0;
return v___x_1414_;
}
else
{
uint8_t v___x_1415_; 
lean_dec_ref_known(v___x_1413_, 1);
v___x_1415_ = 1;
return v___x_1415_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatch___boxed(lean_object* v_pattern_1416_, lean_object* v_word_1417_, lean_object* v_threshold_1418_){
_start:
{
double v_threshold_boxed_1419_; uint8_t v_res_1420_; lean_object* v_r_1421_; 
v_threshold_boxed_1419_ = lean_unbox_float(v_threshold_1418_);
lean_dec_ref(v_threshold_1418_);
v_res_1420_ = l_Lean_FuzzyMatching_fuzzyMatch(v_pattern_1416_, v_word_1417_, v_threshold_boxed_1419_);
lean_dec_ref(v_word_1417_);
lean_dec_ref(v_pattern_1416_);
v_r_1421_ = lean_box(v_res_1420_);
return v_r_1421_;
}
}
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_OfScientific(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Completion_CompletionUtils(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_FuzzyMatching(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_OfScientific(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Completion_CompletionUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_FuzzyMatching_instInhabitedCharRole_default = _init_l_Lean_FuzzyMatching_instInhabitedCharRole_default();
l_Lean_FuzzyMatching_instInhabitedCharRole = _init_l_Lean_FuzzyMatching_instInhabitedCharRole();
l_Lean_FuzzyMatching_instInhabitedScore_default = _init_l_Lean_FuzzyMatching_instInhabitedScore_default();
l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_instInhabitedScore = _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_instInhabitedScore();
l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful = _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful();
l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1 = _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1();
lean_mark_persistent(l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_FuzzyMatching(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* initialize_Init_Data_OfScientific(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* initialize_Init_Data_Range(uint8_t builtin);
lean_object* initialize_Lean_Server_Completion_CompletionUtils(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_FuzzyMatching(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_OfScientific(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Completion_CompletionUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_FuzzyMatching(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_FuzzyMatching(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_FuzzyMatching(builtin);
}
#ifdef __cplusplus
}
#endif
