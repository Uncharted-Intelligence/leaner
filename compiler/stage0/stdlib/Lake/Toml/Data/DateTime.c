// Lean compiler output
// Module: Lake.Toml.Data.DateTime
// Imports: public import Lake.Util.Date import Lake.Util.String import Init.Data.String.Search import Init.Data.Iterators.Consumers.Collect import Init.Data.Iterators.Consumers.Loop import Init.Data.ToString.Macro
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_Slice_toString(lean_object*);
uint8_t l_Lake_instDecidableEqDate_decEq(lean_object*, lean_object*);
uint8_t l_instDecidableEqProd___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Option_instDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_instInhabitedDate_default;
lean_object* l_Lake_zpad(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_rpadAscii(lean_object*, uint32_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lake_Date_toString(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Date_ofString_x3f(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Toml_instInhabitedTime_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Toml_instInhabitedTime_default___closed__0 = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instInhabitedTime_default = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instInhabitedTime = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqTime_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqTime_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqTime(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqTime___boxed(lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lake_Toml_Time_zero = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_Time_instOfNat = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_Time_ofValid_x3f(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Toml_Time_ofString_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Toml_Time_ofString_x3f___closed__0 = (const lean_object*)&l_Lake_Toml_Time_ofString_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_Time_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Toml_Time_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_Toml_Time_toString___closed__0 = (const lean_object*)&l_Lake_Toml_Time_toString___closed__0_value;
static const lean_string_object l_Lake_Toml_Time_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Toml_Time_toString___closed__1 = (const lean_object*)&l_Lake_Toml_Time_toString___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Toml_Time_toString(lean_object*);
static const lean_closure_object l_Lake_Toml_Time_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_Time_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_Time_instToString___closed__0 = (const lean_object*)&l_Lake_Toml_Time_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_Time_instToString = (const lean_object*)&l_Lake_Toml_Time_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_offsetDateTime_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_offsetDateTime_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDateTime_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDateTime_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDate_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDate_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localTime_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localTime_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Toml_instInhabitedDateTime_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Toml_instInhabitedDateTime_default___closed__0;
LEAN_EXPORT lean_object* l_Lake_Toml_instInhabitedDateTime_default;
LEAN_EXPORT lean_object* l_Lake_Toml_instInhabitedDateTime;
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instCoeDateDateTime___lam__0(lean_object*);
static const lean_closure_object l_Lake_Toml_instCoeDateDateTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_instCoeDateDateTime___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_instCoeDateDateTime___closed__0 = (const lean_object*)&l_Lake_Toml_instCoeDateDateTime___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instCoeDateDateTime = (const lean_object*)&l_Lake_Toml_instCoeDateDateTime___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_instCoeTimeDateTime___lam__0(lean_object*);
static const lean_closure_object l_Lake_Toml_instCoeTimeDateTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_instCoeTimeDateTime___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_instCoeTimeDateTime___closed__0 = (const lean_object*)&l_Lake_Toml_instCoeTimeDateTime___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instCoeTimeDateTime = (const lean_object*)&l_Lake_Toml_instCoeTimeDateTime___closed__0_value;
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Toml_DateTime_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "T"};
static const lean_object* l_Lake_Toml_DateTime_toString___closed__0 = (const lean_object*)&l_Lake_Toml_DateTime_toString___closed__0_value;
static const lean_string_object l_Lake_Toml_DateTime_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* l_Lake_Toml_DateTime_toString___closed__1 = (const lean_object*)&l_Lake_Toml_DateTime_toString___closed__1_value;
static const lean_string_object l_Lake_Toml_DateTime_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lake_Toml_DateTime_toString___closed__2 = (const lean_object*)&l_Lake_Toml_DateTime_toString___closed__2_value;
static const lean_string_object l_Lake_Toml_DateTime_toString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Z"};
static const lean_object* l_Lake_Toml_DateTime_toString___closed__3 = (const lean_object*)&l_Lake_Toml_DateTime_toString___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_toString(lean_object*);
static const lean_closure_object l_Lake_Toml_DateTime_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_DateTime_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_DateTime_instToString___closed__0 = (const lean_object*)&l_Lake_Toml_DateTime_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_DateTime_instToString = (const lean_object*)&l_Lake_Toml_DateTime_instToString___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqTime_decEq(lean_object* v_x_5_, lean_object* v_x_6_){
_start:
{
lean_object* v_hour_7_; lean_object* v_minute_8_; lean_object* v_second_9_; lean_object* v_fracExponent_10_; lean_object* v_fracMantissa_11_; lean_object* v_hour_12_; lean_object* v_minute_13_; lean_object* v_second_14_; lean_object* v_fracExponent_15_; lean_object* v_fracMantissa_16_; uint8_t v___x_17_; 
v_hour_7_ = lean_ctor_get(v_x_5_, 0);
v_minute_8_ = lean_ctor_get(v_x_5_, 1);
v_second_9_ = lean_ctor_get(v_x_5_, 2);
v_fracExponent_10_ = lean_ctor_get(v_x_5_, 3);
v_fracMantissa_11_ = lean_ctor_get(v_x_5_, 4);
v_hour_12_ = lean_ctor_get(v_x_6_, 0);
v_minute_13_ = lean_ctor_get(v_x_6_, 1);
v_second_14_ = lean_ctor_get(v_x_6_, 2);
v_fracExponent_15_ = lean_ctor_get(v_x_6_, 3);
v_fracMantissa_16_ = lean_ctor_get(v_x_6_, 4);
v___x_17_ = lean_nat_dec_eq(v_hour_7_, v_hour_12_);
if (v___x_17_ == 0)
{
return v___x_17_;
}
else
{
uint8_t v___x_18_; 
v___x_18_ = lean_nat_dec_eq(v_minute_8_, v_minute_13_);
if (v___x_18_ == 0)
{
return v___x_18_;
}
else
{
uint8_t v___x_19_; 
v___x_19_ = lean_nat_dec_eq(v_second_9_, v_second_14_);
if (v___x_19_ == 0)
{
return v___x_19_;
}
else
{
uint8_t v___x_20_; 
v___x_20_ = lean_nat_dec_eq(v_fracExponent_10_, v_fracExponent_15_);
if (v___x_20_ == 0)
{
return v___x_20_;
}
else
{
uint8_t v___x_21_; 
v___x_21_ = lean_nat_dec_eq(v_fracMantissa_11_, v_fracMantissa_16_);
return v___x_21_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqTime_decEq___boxed(lean_object* v_x_22_, lean_object* v_x_23_){
_start:
{
uint8_t v_res_24_; lean_object* v_r_25_; 
v_res_24_ = l_Lake_Toml_instDecidableEqTime_decEq(v_x_22_, v_x_23_);
lean_dec_ref(v_x_23_);
lean_dec_ref(v_x_22_);
v_r_25_ = lean_box(v_res_24_);
return v_r_25_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqTime(lean_object* v_x_26_, lean_object* v_x_27_){
_start:
{
uint8_t v___x_28_; 
v___x_28_ = l_Lake_Toml_instDecidableEqTime_decEq(v_x_26_, v_x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqTime___boxed(lean_object* v_x_29_, lean_object* v_x_30_){
_start:
{
uint8_t v_res_31_; lean_object* v_r_32_; 
v_res_31_ = l_Lake_Toml_instDecidableEqTime(v_x_29_, v_x_30_);
lean_dec_ref(v_x_30_);
lean_dec_ref(v_x_29_);
v_r_32_ = lean_box(v_res_31_);
return v_r_32_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Time_ofValid_x3f(lean_object* v_hour_35_, lean_object* v_minute_36_, lean_object* v_second_37_){
_start:
{
lean_object* v___x_38_; uint8_t v___x_39_; 
v___x_38_ = lean_unsigned_to_nat(23u);
v___x_39_ = lean_nat_dec_le(v_hour_35_, v___x_38_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; 
lean_dec(v_second_37_);
lean_dec(v_minute_36_);
lean_dec(v_hour_35_);
v___x_40_ = lean_box(0);
return v___x_40_;
}
else
{
lean_object* v___x_41_; uint8_t v___x_42_; 
v___x_41_ = lean_unsigned_to_nat(59u);
v___x_42_ = lean_nat_dec_le(v_minute_36_, v___x_41_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; 
lean_dec(v_second_37_);
lean_dec(v_minute_36_);
lean_dec(v_hour_35_);
v___x_43_ = lean_box(0);
return v___x_43_;
}
else
{
lean_object* v___x_44_; uint8_t v___x_45_; 
v___x_44_ = lean_unsigned_to_nat(60u);
v___x_45_ = lean_nat_dec_le(v_second_37_, v___x_44_);
if (v___x_45_ == 0)
{
lean_object* v___x_46_; 
lean_dec(v_second_37_);
lean_dec(v_minute_36_);
lean_dec(v_hour_35_);
v___x_46_ = lean_box(0);
return v___x_46_;
}
else
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_47_ = lean_unsigned_to_nat(0u);
v___x_48_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_48_, 0, v_hour_35_);
lean_ctor_set(v___x_48_, 1, v_minute_36_);
lean_ctor_set(v___x_48_, 2, v_second_37_);
lean_ctor_set(v___x_48_, 3, v___x_47_);
lean_ctor_set(v___x_48_, 4, v___x_47_);
v___x_49_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_49_, 0, v___x_48_);
return v___x_49_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg(){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0));
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___boxed(lean_object* v___dummy_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg();
return v_res_55_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0(void){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg();
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0(lean_object* v_s_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___boxed(lean_object* v_s_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0(v_s_59_);
lean_dec_ref(v_s_59_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg(){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0));
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg___boxed(lean_object* v___dummy_63_){
_start:
{
lean_object* v_res_64_; 
v_res_64_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg();
return v_res_64_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0(void){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg();
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2(lean_object* v_s_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___boxed(lean_object* v_s_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2(v_s_68_);
lean_dec_ref(v_s_68_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(lean_object* v_head_70_, lean_object* v_a_71_, lean_object* v_b_72_){
_start:
{
if (lean_obj_tag(v_a_71_) == 0)
{
lean_object* v_currPos_73_; lean_object* v_searcher_74_; lean_object* v___x_76_; uint8_t v_isShared_77_; uint8_t v_isSharedCheck_112_; 
v_currPos_73_ = lean_ctor_get(v_a_71_, 0);
v_searcher_74_ = lean_ctor_get(v_a_71_, 1);
v_isSharedCheck_112_ = !lean_is_exclusive(v_a_71_);
if (v_isSharedCheck_112_ == 0)
{
v___x_76_ = v_a_71_;
v_isShared_77_ = v_isSharedCheck_112_;
goto v_resetjp_75_;
}
else
{
lean_inc(v_searcher_74_);
lean_inc(v_currPos_73_);
lean_dec(v_a_71_);
v___x_76_ = lean_box(0);
v_isShared_77_ = v_isSharedCheck_112_;
goto v_resetjp_75_;
}
v_resetjp_75_:
{
lean_object* v_str_78_; lean_object* v_startInclusive_79_; lean_object* v_endExclusive_80_; lean_object* v_it_82_; lean_object* v_startInclusive_83_; lean_object* v_endExclusive_84_; lean_object* v___x_90_; uint8_t v_decide_91_; 
v_str_78_ = lean_ctor_get(v_head_70_, 0);
v_startInclusive_79_ = lean_ctor_get(v_head_70_, 1);
v_endExclusive_80_ = lean_ctor_get(v_head_70_, 2);
v___x_90_ = lean_nat_sub(v_endExclusive_80_, v_startInclusive_79_);
v_decide_91_ = lean_nat_dec_eq(v_searcher_74_, v___x_90_);
if (v_decide_91_ == 0)
{
uint32_t v___x_92_; lean_object* v___x_93_; uint32_t v___x_94_; uint8_t v___x_95_; 
lean_dec(v___x_90_);
v___x_92_ = 46;
v___x_93_ = lean_nat_add(v_startInclusive_79_, v_searcher_74_);
v___x_94_ = lean_string_utf8_get_fast(v_str_78_, v___x_93_);
v___x_95_ = lean_uint32_dec_eq(v___x_94_, v___x_92_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_99_; 
lean_dec(v_searcher_74_);
v___x_96_ = lean_string_utf8_next_fast(v_str_78_, v___x_93_);
lean_dec(v___x_93_);
v___x_97_ = lean_nat_sub(v___x_96_, v_startInclusive_79_);
if (v_isShared_77_ == 0)
{
lean_ctor_set(v___x_76_, 1, v___x_97_);
v___x_99_ = v___x_76_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v_currPos_73_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v___x_97_);
v___x_99_ = v_reuseFailAlloc_101_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
v_a_71_ = v___x_99_;
goto _start;
}
}
else
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v_slice_105_; lean_object* v_nextIt_107_; 
v___x_102_ = lean_string_utf8_next_fast(v_str_78_, v___x_93_);
v___x_103_ = lean_nat_sub(v___x_102_, v___x_93_);
lean_dec(v___x_93_);
v___x_104_ = lean_nat_add(v_searcher_74_, v___x_103_);
lean_dec(v___x_103_);
v_slice_105_ = l_String_Slice_subslice_x21(v_head_70_, v_currPos_73_, v_searcher_74_);
lean_inc(v___x_104_);
if (v_isShared_77_ == 0)
{
lean_ctor_set(v___x_76_, 1, v___x_104_);
lean_ctor_set(v___x_76_, 0, v___x_104_);
v_nextIt_107_ = v___x_76_;
goto v_reusejp_106_;
}
else
{
lean_object* v_reuseFailAlloc_110_; 
v_reuseFailAlloc_110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_110_, 0, v___x_104_);
lean_ctor_set(v_reuseFailAlloc_110_, 1, v___x_104_);
v_nextIt_107_ = v_reuseFailAlloc_110_;
goto v_reusejp_106_;
}
v_reusejp_106_:
{
lean_object* v_startInclusive_108_; lean_object* v_endExclusive_109_; 
v_startInclusive_108_ = lean_ctor_get(v_slice_105_, 0);
lean_inc(v_startInclusive_108_);
v_endExclusive_109_ = lean_ctor_get(v_slice_105_, 1);
lean_inc(v_endExclusive_109_);
lean_dec_ref(v_slice_105_);
v_it_82_ = v_nextIt_107_;
v_startInclusive_83_ = v_startInclusive_108_;
v_endExclusive_84_ = v_endExclusive_109_;
goto v___jp_81_;
}
}
}
else
{
lean_object* v___x_111_; 
lean_del_object(v___x_76_);
lean_dec(v_searcher_74_);
v___x_111_ = lean_box(1);
v_it_82_ = v___x_111_;
v_startInclusive_83_ = v_currPos_73_;
v_endExclusive_84_ = v___x_90_;
goto v___jp_81_;
}
v___jp_81_:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_85_ = lean_nat_add(v_startInclusive_79_, v_startInclusive_83_);
lean_dec(v_startInclusive_83_);
v___x_86_ = lean_nat_add(v_startInclusive_79_, v_endExclusive_84_);
lean_dec(v_endExclusive_84_);
lean_inc_ref(v_str_78_);
v___x_87_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_87_, 0, v_str_78_);
lean_ctor_set(v___x_87_, 1, v___x_85_);
lean_ctor_set(v___x_87_, 2, v___x_86_);
v___x_88_ = lean_array_push(v_b_72_, v___x_87_);
v_a_71_ = v_it_82_;
v_b_72_ = v___x_88_;
goto _start;
}
}
}
else
{
return v_b_72_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg___boxed(lean_object* v_head_113_, lean_object* v_a_114_, lean_object* v_b_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(v_head_113_, v_a_114_, v_b_115_);
lean_dec_ref(v_head_113_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(lean_object* v_t_117_, lean_object* v___x_118_, lean_object* v___x_119_, lean_object* v_a_120_, lean_object* v_b_121_){
_start:
{
lean_object* v_it_123_; lean_object* v_startInclusive_124_; lean_object* v_endExclusive_125_; 
if (lean_obj_tag(v_a_120_) == 0)
{
lean_object* v_currPos_129_; lean_object* v_searcher_130_; lean_object* v___x_132_; uint8_t v_isShared_133_; uint8_t v_isSharedCheck_153_; 
v_currPos_129_ = lean_ctor_get(v_a_120_, 0);
v_searcher_130_ = lean_ctor_get(v_a_120_, 1);
v_isSharedCheck_153_ = !lean_is_exclusive(v_a_120_);
if (v_isSharedCheck_153_ == 0)
{
v___x_132_ = v_a_120_;
v_isShared_133_ = v_isSharedCheck_153_;
goto v_resetjp_131_;
}
else
{
lean_inc(v_searcher_130_);
lean_inc(v_currPos_129_);
lean_dec(v_a_120_);
v___x_132_ = lean_box(0);
v_isShared_133_ = v_isSharedCheck_153_;
goto v_resetjp_131_;
}
v_resetjp_131_:
{
uint8_t v_decide_134_; 
v_decide_134_ = lean_nat_dec_eq(v_searcher_130_, v___x_119_);
if (v_decide_134_ == 0)
{
uint32_t v___x_135_; uint32_t v___x_136_; uint8_t v___x_137_; 
v___x_135_ = 58;
v___x_136_ = lean_string_utf8_get_fast(v_t_117_, v_searcher_130_);
v___x_137_ = lean_uint32_dec_eq(v___x_136_, v___x_135_);
if (v___x_137_ == 0)
{
lean_object* v___x_138_; lean_object* v___x_140_; 
v___x_138_ = lean_string_utf8_next_fast(v_t_117_, v_searcher_130_);
lean_dec(v_searcher_130_);
if (v_isShared_133_ == 0)
{
lean_ctor_set(v___x_132_, 1, v___x_138_);
v___x_140_ = v___x_132_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_currPos_129_);
lean_ctor_set(v_reuseFailAlloc_142_, 1, v___x_138_);
v___x_140_ = v_reuseFailAlloc_142_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
v_a_120_ = v___x_140_;
goto _start;
}
}
else
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v_slice_146_; lean_object* v_nextIt_148_; 
v___x_143_ = lean_string_utf8_next_fast(v_t_117_, v_searcher_130_);
v___x_144_ = lean_nat_sub(v___x_143_, v_searcher_130_);
v___x_145_ = lean_nat_add(v_searcher_130_, v___x_144_);
lean_dec(v___x_144_);
v_slice_146_ = l_String_Slice_subslice_x21(v___x_118_, v_currPos_129_, v_searcher_130_);
lean_inc(v___x_145_);
if (v_isShared_133_ == 0)
{
lean_ctor_set(v___x_132_, 1, v___x_145_);
lean_ctor_set(v___x_132_, 0, v___x_145_);
v_nextIt_148_ = v___x_132_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v___x_145_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v___x_145_);
v_nextIt_148_ = v_reuseFailAlloc_151_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
lean_object* v_startInclusive_149_; lean_object* v_endExclusive_150_; 
v_startInclusive_149_ = lean_ctor_get(v_slice_146_, 0);
lean_inc(v_startInclusive_149_);
v_endExclusive_150_ = lean_ctor_get(v_slice_146_, 1);
lean_inc(v_endExclusive_150_);
lean_dec_ref(v_slice_146_);
v_it_123_ = v_nextIt_148_;
v_startInclusive_124_ = v_startInclusive_149_;
v_endExclusive_125_ = v_endExclusive_150_;
goto v___jp_122_;
}
}
}
else
{
lean_object* v___x_152_; 
lean_del_object(v___x_132_);
lean_dec(v_searcher_130_);
v___x_152_ = lean_box(1);
lean_inc(v___x_119_);
v_it_123_ = v___x_152_;
v_startInclusive_124_ = v_currPos_129_;
v_endExclusive_125_ = v___x_119_;
goto v___jp_122_;
}
}
}
else
{
lean_dec(v___x_119_);
lean_dec_ref(v_t_117_);
return v_b_121_;
}
v___jp_122_:
{
lean_object* v___x_126_; lean_object* v___x_127_; 
lean_inc_ref(v_t_117_);
v___x_126_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_126_, 0, v_t_117_);
lean_ctor_set(v___x_126_, 1, v_startInclusive_124_);
lean_ctor_set(v___x_126_, 2, v_endExclusive_125_);
v___x_127_ = lean_array_push(v_b_121_, v___x_126_);
v_a_120_ = v_it_123_;
v_b_121_ = v___x_127_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg___boxed(lean_object* v_t_154_, lean_object* v___x_155_, lean_object* v___x_156_, lean_object* v_a_157_, lean_object* v_b_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(v_t_154_, v___x_155_, v___x_156_, v_a_157_, v_b_158_);
lean_dec_ref(v___x_155_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___redArg(lean_object* v_head_160_, lean_object* v_a_161_, lean_object* v_b_162_){
_start:
{
lean_object* v_str_163_; lean_object* v_startInclusive_164_; lean_object* v_endExclusive_165_; lean_object* v___x_166_; uint8_t v_decide_167_; 
v_str_163_ = lean_ctor_get(v_head_160_, 0);
v_startInclusive_164_ = lean_ctor_get(v_head_160_, 1);
v_endExclusive_165_ = lean_ctor_get(v_head_160_, 2);
v___x_166_ = lean_nat_sub(v_endExclusive_165_, v_startInclusive_164_);
v_decide_167_ = lean_nat_dec_eq(v_a_161_, v___x_166_);
lean_dec(v___x_166_);
if (v_decide_167_ == 0)
{
lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_168_ = lean_nat_add(v_startInclusive_164_, v_a_161_);
lean_dec(v_a_161_);
v___x_169_ = lean_string_utf8_next_fast(v_str_163_, v___x_168_);
lean_dec(v___x_168_);
v___x_170_ = lean_nat_sub(v___x_169_, v_startInclusive_164_);
v___x_171_ = lean_unsigned_to_nat(1u);
v___x_172_ = lean_nat_add(v_b_162_, v___x_171_);
lean_dec(v_b_162_);
v_a_161_ = v___x_170_;
v_b_162_ = v___x_172_;
goto _start;
}
else
{
lean_dec(v_a_161_);
return v_b_162_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___redArg___boxed(lean_object* v_head_174_, lean_object* v_a_175_, lean_object* v_b_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___redArg(v_head_174_, v_a_175_, v_b_176_);
lean_dec_ref(v_head_174_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Time_ofString_x3f(lean_object* v_t_180_){
_start:
{
lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_181_ = lean_unsigned_to_nat(0u);
v___x_182_ = lean_string_utf8_byte_size(v_t_180_);
lean_inc_ref(v_t_180_);
v___x_183_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_183_, 0, v_t_180_);
lean_ctor_set(v___x_183_, 1, v___x_181_);
lean_ctor_set(v___x_183_, 2, v___x_182_);
v___x_184_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0);
v___x_185_ = ((lean_object*)(l_Lake_Toml_Time_ofString_x3f___closed__0));
v___x_186_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(v_t_180_, v___x_183_, v___x_182_, v___x_184_, v___x_185_);
lean_dec_ref_known(v___x_183_, 3);
v___x_187_ = lean_array_to_list(v___x_186_);
if (lean_obj_tag(v___x_187_) == 1)
{
lean_object* v_tail_188_; 
v_tail_188_ = lean_ctor_get(v___x_187_, 1);
lean_inc(v_tail_188_);
if (lean_obj_tag(v_tail_188_) == 1)
{
lean_object* v_tail_189_; 
v_tail_189_ = lean_ctor_get(v_tail_188_, 1);
if (lean_obj_tag(v_tail_189_) == 0)
{
lean_object* v_head_190_; lean_object* v_head_191_; lean_object* v___x_192_; 
v_head_190_ = lean_ctor_get(v___x_187_, 0);
lean_inc(v_head_190_);
lean_dec_ref_known(v___x_187_, 2);
v_head_191_ = lean_ctor_get(v_tail_188_, 0);
lean_inc(v_head_191_);
lean_dec_ref_known(v_tail_188_, 2);
v___x_192_ = l_String_Slice_toNat_x3f(v_head_190_);
lean_dec(v_head_190_);
if (lean_obj_tag(v___x_192_) == 0)
{
lean_object* v___x_193_; 
lean_dec(v_head_191_);
v___x_193_ = lean_box(0);
return v___x_193_;
}
else
{
lean_object* v_val_194_; lean_object* v___x_195_; 
v_val_194_ = lean_ctor_get(v___x_192_, 0);
lean_inc(v_val_194_);
lean_dec_ref_known(v___x_192_, 1);
v___x_195_ = l_String_Slice_toNat_x3f(v_head_191_);
lean_dec(v_head_191_);
if (lean_obj_tag(v___x_195_) == 0)
{
lean_object* v___x_196_; 
lean_dec(v_val_194_);
v___x_196_ = lean_box(0);
return v___x_196_;
}
else
{
lean_object* v_val_197_; lean_object* v___x_198_; 
v_val_197_ = lean_ctor_get(v___x_195_, 0);
lean_inc(v_val_197_);
lean_dec_ref_known(v___x_195_, 1);
v___x_198_ = l_Lake_Toml_Time_ofValid_x3f(v_val_194_, v_val_197_, v___x_181_);
return v___x_198_;
}
}
}
else
{
lean_object* v_tail_199_; 
lean_inc_ref(v_tail_189_);
v_tail_199_ = lean_ctor_get(v_tail_189_, 1);
if (lean_obj_tag(v_tail_199_) == 0)
{
lean_object* v_head_200_; lean_object* v_head_201_; lean_object* v_head_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v_head_200_ = lean_ctor_get(v___x_187_, 0);
lean_inc(v_head_200_);
lean_dec_ref_known(v___x_187_, 2);
v_head_201_ = lean_ctor_get(v_tail_188_, 0);
lean_inc(v_head_201_);
lean_dec_ref_known(v_tail_188_, 2);
v_head_202_ = lean_ctor_get(v_tail_189_, 0);
lean_inc(v_head_202_);
lean_dec_ref_known(v_tail_189_, 2);
v___x_203_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0);
v___x_204_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(v_head_202_, v___x_203_, v___x_185_);
lean_dec(v_head_202_);
v___x_205_ = lean_array_to_list(v___x_204_);
if (lean_obj_tag(v___x_205_) == 1)
{
lean_object* v_tail_206_; 
v_tail_206_ = lean_ctor_get(v___x_205_, 1);
lean_inc(v_tail_206_);
if (lean_obj_tag(v_tail_206_) == 0)
{
lean_object* v_head_207_; lean_object* v___x_208_; 
v_head_207_ = lean_ctor_get(v___x_205_, 0);
lean_inc(v_head_207_);
lean_dec_ref_known(v___x_205_, 2);
v___x_208_ = l_String_Slice_toNat_x3f(v_head_200_);
lean_dec(v_head_200_);
if (lean_obj_tag(v___x_208_) == 0)
{
lean_object* v___x_209_; 
lean_dec(v_head_207_);
lean_dec(v_head_201_);
v___x_209_ = lean_box(0);
return v___x_209_;
}
else
{
lean_object* v_val_210_; lean_object* v___x_211_; 
v_val_210_ = lean_ctor_get(v___x_208_, 0);
lean_inc(v_val_210_);
lean_dec_ref_known(v___x_208_, 1);
v___x_211_ = l_String_Slice_toNat_x3f(v_head_201_);
lean_dec(v_head_201_);
if (lean_obj_tag(v___x_211_) == 0)
{
lean_object* v___x_212_; 
lean_dec(v_val_210_);
lean_dec(v_head_207_);
v___x_212_ = lean_box(0);
return v___x_212_;
}
else
{
lean_object* v_val_213_; lean_object* v___x_214_; 
v_val_213_ = lean_ctor_get(v___x_211_, 0);
lean_inc(v_val_213_);
lean_dec_ref_known(v___x_211_, 1);
v___x_214_ = l_String_Slice_toNat_x3f(v_head_207_);
lean_dec(v_head_207_);
if (lean_obj_tag(v___x_214_) == 0)
{
lean_object* v___x_215_; 
lean_dec(v_val_213_);
lean_dec(v_val_210_);
v___x_215_ = lean_box(0);
return v___x_215_;
}
else
{
lean_object* v_val_216_; lean_object* v___x_217_; 
v_val_216_ = lean_ctor_get(v___x_214_, 0);
lean_inc(v_val_216_);
lean_dec_ref_known(v___x_214_, 1);
v___x_217_ = l_Lake_Toml_Time_ofValid_x3f(v_val_210_, v_val_213_, v_val_216_);
return v___x_217_;
}
}
}
}
else
{
lean_object* v_tail_218_; 
v_tail_218_ = lean_ctor_get(v_tail_206_, 1);
if (lean_obj_tag(v_tail_218_) == 0)
{
lean_object* v_head_219_; lean_object* v_head_220_; lean_object* v___x_221_; 
v_head_219_ = lean_ctor_get(v___x_205_, 0);
lean_inc(v_head_219_);
lean_dec_ref_known(v___x_205_, 2);
v_head_220_ = lean_ctor_get(v_tail_206_, 0);
lean_inc(v_head_220_);
lean_dec_ref_known(v_tail_206_, 2);
v___x_221_ = l_String_Slice_toNat_x3f(v_head_200_);
lean_dec(v_head_200_);
if (lean_obj_tag(v___x_221_) == 0)
{
lean_object* v___x_222_; 
lean_dec(v_head_220_);
lean_dec(v_head_219_);
lean_dec(v_head_201_);
v___x_222_ = lean_box(0);
return v___x_222_;
}
else
{
lean_object* v_val_223_; lean_object* v___x_224_; 
v_val_223_ = lean_ctor_get(v___x_221_, 0);
lean_inc(v_val_223_);
lean_dec_ref_known(v___x_221_, 1);
v___x_224_ = l_String_Slice_toNat_x3f(v_head_201_);
lean_dec(v_head_201_);
if (lean_obj_tag(v___x_224_) == 0)
{
lean_object* v___x_225_; 
lean_dec(v_val_223_);
lean_dec(v_head_220_);
lean_dec(v_head_219_);
v___x_225_ = lean_box(0);
return v___x_225_;
}
else
{
lean_object* v_val_226_; lean_object* v___x_227_; 
v_val_226_ = lean_ctor_get(v___x_224_, 0);
lean_inc(v_val_226_);
lean_dec_ref_known(v___x_224_, 1);
v___x_227_ = l_String_Slice_toNat_x3f(v_head_219_);
lean_dec(v_head_219_);
if (lean_obj_tag(v___x_227_) == 0)
{
lean_object* v___x_228_; 
lean_dec(v_val_226_);
lean_dec(v_val_223_);
lean_dec(v_head_220_);
v___x_228_ = lean_box(0);
return v___x_228_;
}
else
{
lean_object* v_val_229_; lean_object* v___x_230_; 
v_val_229_ = lean_ctor_get(v___x_227_, 0);
lean_inc(v_val_229_);
lean_dec_ref_known(v___x_227_, 1);
v___x_230_ = l_Lake_Toml_Time_ofValid_x3f(v_val_223_, v_val_226_, v_val_229_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_dec(v_head_220_);
return v___x_230_;
}
else
{
lean_object* v_val_231_; lean_object* v___x_232_; 
v_val_231_ = lean_ctor_get(v___x_230_, 0);
lean_inc(v_val_231_);
lean_dec_ref_known(v___x_230_, 1);
v___x_232_ = l_String_Slice_toNat_x3f(v_head_220_);
if (lean_obj_tag(v___x_232_) == 0)
{
lean_object* v___x_233_; 
lean_dec(v_val_231_);
lean_dec(v_head_220_);
v___x_233_ = lean_box(0);
return v___x_233_;
}
else
{
lean_object* v_val_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_256_; 
v_val_234_ = lean_ctor_get(v___x_232_, 0);
v_isSharedCheck_256_ = !lean_is_exclusive(v___x_232_);
if (v_isSharedCheck_256_ == 0)
{
v___x_236_ = v___x_232_;
v_isShared_237_ = v_isSharedCheck_256_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_val_234_);
lean_dec(v___x_232_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_256_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v_hour_238_; lean_object* v_minute_239_; lean_object* v_second_240_; lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_253_; 
v_hour_238_ = lean_ctor_get(v_val_231_, 0);
v_minute_239_ = lean_ctor_get(v_val_231_, 1);
v_second_240_ = lean_ctor_get(v_val_231_, 2);
v_isSharedCheck_253_ = !lean_is_exclusive(v_val_231_);
if (v_isSharedCheck_253_ == 0)
{
lean_object* v_unused_254_; lean_object* v_unused_255_; 
v_unused_254_ = lean_ctor_get(v_val_231_, 4);
lean_dec(v_unused_254_);
v_unused_255_ = lean_ctor_get(v_val_231_, 3);
lean_dec(v_unused_255_);
v___x_242_ = v_val_231_;
v_isShared_243_ = v_isSharedCheck_253_;
goto v_resetjp_241_;
}
else
{
lean_inc(v_second_240_);
lean_inc(v_minute_239_);
lean_inc(v_hour_238_);
lean_dec(v_val_231_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_253_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_248_; 
v___x_244_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___redArg(v_head_220_, v___x_181_, v___x_181_);
lean_dec(v_head_220_);
v___x_245_ = lean_unsigned_to_nat(1u);
v___x_246_ = lean_nat_sub(v___x_244_, v___x_245_);
lean_dec(v___x_244_);
if (v_isShared_243_ == 0)
{
lean_ctor_set(v___x_242_, 4, v_val_234_);
lean_ctor_set(v___x_242_, 3, v___x_246_);
v___x_248_ = v___x_242_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_252_; 
v_reuseFailAlloc_252_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_252_, 0, v_hour_238_);
lean_ctor_set(v_reuseFailAlloc_252_, 1, v_minute_239_);
lean_ctor_set(v_reuseFailAlloc_252_, 2, v_second_240_);
lean_ctor_set(v_reuseFailAlloc_252_, 3, v___x_246_);
lean_ctor_set(v_reuseFailAlloc_252_, 4, v_val_234_);
v___x_248_ = v_reuseFailAlloc_252_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
lean_object* v___x_250_; 
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 0, v___x_248_);
v___x_250_ = v___x_236_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v___x_248_);
v___x_250_ = v_reuseFailAlloc_251_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
return v___x_250_;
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
else
{
lean_object* v___x_257_; 
lean_dec_ref_known(v_tail_206_, 2);
lean_dec_ref_known(v___x_205_, 2);
lean_dec(v_head_201_);
lean_dec(v_head_200_);
v___x_257_ = lean_box(0);
return v___x_257_;
}
}
}
else
{
lean_object* v___x_258_; 
lean_dec(v___x_205_);
lean_dec(v_head_201_);
lean_dec(v_head_200_);
v___x_258_ = lean_box(0);
return v___x_258_;
}
}
else
{
lean_object* v___x_259_; 
lean_dec_ref_known(v_tail_189_, 2);
lean_dec_ref_known(v_tail_188_, 2);
lean_dec_ref_known(v___x_187_, 2);
v___x_259_ = lean_box(0);
return v___x_259_;
}
}
}
else
{
lean_object* v___x_260_; 
lean_dec_ref_known(v___x_187_, 2);
lean_dec(v_tail_188_);
v___x_260_ = lean_box(0);
return v___x_260_;
}
}
else
{
lean_object* v___x_261_; 
lean_dec(v___x_187_);
v___x_261_ = lean_box(0);
return v___x_261_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1(lean_object* v_t_262_, lean_object* v___x_263_, lean_object* v___x_264_, lean_object* v_inst_265_, lean_object* v_R_266_, lean_object* v_a_267_, lean_object* v_b_268_){
_start:
{
lean_object* v___x_269_; 
v___x_269_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(v_t_262_, v___x_263_, v___x_264_, v_a_267_, v_b_268_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___boxed(lean_object* v_t_270_, lean_object* v___x_271_, lean_object* v___x_272_, lean_object* v_inst_273_, lean_object* v_R_274_, lean_object* v_a_275_, lean_object* v_b_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1(v_t_270_, v___x_271_, v___x_272_, v_inst_273_, v_R_274_, v_a_275_, v_b_276_);
lean_dec_ref(v___x_271_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3(lean_object* v_head_278_, lean_object* v_inst_279_, lean_object* v_R_280_, lean_object* v_a_281_, lean_object* v_b_282_){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(v_head_278_, v_a_281_, v_b_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___boxed(lean_object* v_head_284_, lean_object* v_inst_285_, lean_object* v_R_286_, lean_object* v_a_287_, lean_object* v_b_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3(v_head_284_, v_inst_285_, v_R_286_, v_a_287_, v_b_288_);
lean_dec_ref(v_head_284_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4(lean_object* v_head_290_, lean_object* v_inst_291_, lean_object* v_R_292_, lean_object* v_a_293_, lean_object* v_b_294_, lean_object* v_c_295_){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___redArg(v_head_290_, v_a_293_, v_b_294_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___boxed(lean_object* v_head_297_, lean_object* v_inst_298_, lean_object* v_R_299_, lean_object* v_a_300_, lean_object* v_b_301_, lean_object* v_c_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4(v_head_297_, v_inst_298_, v_R_299_, v_a_300_, v_b_301_, v_c_302_);
lean_dec_ref(v_head_297_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Time_toString(lean_object* v_t_306_){
_start:
{
lean_object* v_hour_307_; lean_object* v_minute_308_; lean_object* v_second_309_; lean_object* v_fracExponent_310_; lean_object* v_fracMantissa_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v_s_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
v_hour_307_ = lean_ctor_get(v_t_306_, 0);
lean_inc(v_hour_307_);
v_minute_308_ = lean_ctor_get(v_t_306_, 1);
lean_inc(v_minute_308_);
v_second_309_ = lean_ctor_get(v_t_306_, 2);
lean_inc(v_second_309_);
v_fracExponent_310_ = lean_ctor_get(v_t_306_, 3);
lean_inc(v_fracExponent_310_);
v_fracMantissa_311_ = lean_ctor_get(v_t_306_, 4);
lean_inc(v_fracMantissa_311_);
lean_dec_ref(v_t_306_);
v___x_312_ = lean_unsigned_to_nat(2u);
v___x_313_ = l_Lake_zpad(v_hour_307_, v___x_312_);
v___x_314_ = ((lean_object*)(l_Lake_Toml_Time_toString___closed__0));
v___x_315_ = lean_string_append(v___x_313_, v___x_314_);
v___x_316_ = l_Lake_zpad(v_minute_308_, v___x_312_);
v___x_317_ = lean_string_append(v___x_315_, v___x_316_);
lean_dec_ref(v___x_316_);
v___x_318_ = lean_string_append(v___x_317_, v___x_314_);
v___x_319_ = l_Lake_zpad(v_second_309_, v___x_312_);
v_s_320_ = lean_string_append(v___x_318_, v___x_319_);
lean_dec_ref(v___x_319_);
v___x_321_ = lean_unsigned_to_nat(0u);
v___x_322_ = lean_nat_dec_eq(v_fracMantissa_311_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; uint32_t v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; 
v___x_323_ = ((lean_object*)(l_Lake_Toml_Time_toString___closed__1));
v___x_324_ = lean_string_append(v_s_320_, v___x_323_);
v___x_325_ = l_Lake_zpad(v_fracMantissa_311_, v_fracExponent_310_);
lean_dec(v_fracExponent_310_);
v___x_326_ = 48;
v___x_327_ = lean_unsigned_to_nat(3u);
v___x_328_ = l_Lake_rpadAscii(v___x_325_, v___x_326_, v___x_327_);
v___x_329_ = lean_string_append(v___x_324_, v___x_328_);
lean_dec_ref(v___x_328_);
return v___x_329_;
}
else
{
lean_dec(v_fracMantissa_311_);
lean_dec(v_fracExponent_310_);
return v_s_320_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorIdx(lean_object* v_x_332_){
_start:
{
switch(lean_obj_tag(v_x_332_))
{
case 0:
{
lean_object* v___x_333_; 
v___x_333_ = lean_unsigned_to_nat(0u);
return v___x_333_;
}
case 1:
{
lean_object* v___x_334_; 
v___x_334_ = lean_unsigned_to_nat(1u);
return v___x_334_;
}
case 2:
{
lean_object* v___x_335_; 
v___x_335_ = lean_unsigned_to_nat(2u);
return v___x_335_;
}
default: 
{
lean_object* v___x_336_; 
v___x_336_ = lean_unsigned_to_nat(3u);
return v___x_336_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorIdx___boxed(lean_object* v_x_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lake_Toml_DateTime_ctorIdx(v_x_337_);
lean_dec_ref(v_x_337_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim___redArg(lean_object* v_t_339_, lean_object* v_k_340_){
_start:
{
switch(lean_obj_tag(v_t_339_))
{
case 0:
{
lean_object* v_date_341_; lean_object* v_time_342_; lean_object* v_offset_x3f_343_; lean_object* v___x_344_; 
v_date_341_ = lean_ctor_get(v_t_339_, 0);
lean_inc_ref(v_date_341_);
v_time_342_ = lean_ctor_get(v_t_339_, 1);
lean_inc_ref(v_time_342_);
v_offset_x3f_343_ = lean_ctor_get(v_t_339_, 2);
lean_inc(v_offset_x3f_343_);
lean_dec_ref_known(v_t_339_, 3);
v___x_344_ = lean_apply_3(v_k_340_, v_date_341_, v_time_342_, v_offset_x3f_343_);
return v___x_344_;
}
case 1:
{
lean_object* v_date_345_; lean_object* v_time_346_; lean_object* v___x_347_; 
v_date_345_ = lean_ctor_get(v_t_339_, 0);
lean_inc_ref(v_date_345_);
v_time_346_ = lean_ctor_get(v_t_339_, 1);
lean_inc_ref(v_time_346_);
lean_dec_ref_known(v_t_339_, 2);
v___x_347_ = lean_apply_2(v_k_340_, v_date_345_, v_time_346_);
return v___x_347_;
}
default: 
{
lean_object* v_date_348_; lean_object* v___x_349_; 
v_date_348_ = lean_ctor_get(v_t_339_, 0);
lean_inc_ref(v_date_348_);
lean_dec_ref(v_t_339_);
v___x_349_ = lean_apply_1(v_k_340_, v_date_348_);
return v___x_349_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim(lean_object* v_motive_350_, lean_object* v_ctorIdx_351_, lean_object* v_t_352_, lean_object* v_h_353_, lean_object* v_k_354_){
_start:
{
lean_object* v___x_355_; 
v___x_355_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_352_, v_k_354_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim___boxed(lean_object* v_motive_356_, lean_object* v_ctorIdx_357_, lean_object* v_t_358_, lean_object* v_h_359_, lean_object* v_k_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_Lake_Toml_DateTime_ctorElim(v_motive_356_, v_ctorIdx_357_, v_t_358_, v_h_359_, v_k_360_);
lean_dec(v_ctorIdx_357_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_offsetDateTime_elim___redArg(lean_object* v_t_362_, lean_object* v_offsetDateTime_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_362_, v_offsetDateTime_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_offsetDateTime_elim(lean_object* v_motive_365_, lean_object* v_t_366_, lean_object* v_h_367_, lean_object* v_offsetDateTime_368_){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_366_, v_offsetDateTime_368_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDateTime_elim___redArg(lean_object* v_t_370_, lean_object* v_localDateTime_371_){
_start:
{
lean_object* v___x_372_; 
v___x_372_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_370_, v_localDateTime_371_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDateTime_elim(lean_object* v_motive_373_, lean_object* v_t_374_, lean_object* v_h_375_, lean_object* v_localDateTime_376_){
_start:
{
lean_object* v___x_377_; 
v___x_377_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_374_, v_localDateTime_376_);
return v___x_377_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDate_elim___redArg(lean_object* v_t_378_, lean_object* v_localDate_379_){
_start:
{
lean_object* v___x_380_; 
v___x_380_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_378_, v_localDate_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDate_elim(lean_object* v_motive_381_, lean_object* v_t_382_, lean_object* v_h_383_, lean_object* v_localDate_384_){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_382_, v_localDate_384_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localTime_elim___redArg(lean_object* v_t_386_, lean_object* v_localTime_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_386_, v_localTime_387_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localTime_elim(lean_object* v_motive_389_, lean_object* v_t_390_, lean_object* v_h_391_, lean_object* v_localTime_392_){
_start:
{
lean_object* v___x_393_; 
v___x_393_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_390_, v_localTime_392_);
return v___x_393_;
}
}
static lean_object* _init_l_Lake_Toml_instInhabitedDateTime_default___closed__0(void){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_394_ = lean_box(0);
v___x_395_ = ((lean_object*)(l_Lake_Toml_instInhabitedTime_default));
v___x_396_ = l_Lake_instInhabitedDate_default;
v___x_397_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
lean_ctor_set(v___x_397_, 1, v___x_395_);
lean_ctor_set(v___x_397_, 2, v___x_394_);
return v___x_397_;
}
}
static lean_object* _init_l_Lake_Toml_instInhabitedDateTime_default(void){
_start:
{
lean_object* v___x_398_; 
v___x_398_ = lean_obj_once(&l_Lake_Toml_instInhabitedDateTime_default___closed__0, &l_Lake_Toml_instInhabitedDateTime_default___closed__0_once, _init_l_Lake_Toml_instInhabitedDateTime_default___closed__0);
return v___x_398_;
}
}
static lean_object* _init_l_Lake_Toml_instInhabitedDateTime(void){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = l_Lake_Toml_instInhabitedDateTime_default;
return v___x_399_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0(uint8_t v___x_400_, uint8_t v___y_401_, uint8_t v___y_402_){
_start:
{
if (v___y_402_ == 0)
{
if (v___y_401_ == 0)
{
return v___x_400_;
}
else
{
return v___y_402_;
}
}
else
{
return v___y_401_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0___boxed(lean_object* v___x_403_, lean_object* v___y_404_, lean_object* v___y_405_){
_start:
{
uint8_t v___x_876__boxed_406_; uint8_t v___y_877__boxed_407_; uint8_t v___y_878__boxed_408_; uint8_t v_res_409_; lean_object* v_r_410_; 
v___x_876__boxed_406_ = lean_unbox(v___x_403_);
v___y_877__boxed_407_ = lean_unbox(v___y_404_);
v___y_878__boxed_408_ = lean_unbox(v___y_405_);
v_res_409_ = l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0(v___x_876__boxed_406_, v___y_877__boxed_407_, v___y_878__boxed_408_);
v_r_410_ = lean_box(v_res_409_);
return v_r_410_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1(lean_object* v___f_411_, lean_object* v_a_412_, lean_object* v_b_413_){
_start:
{
lean_object* v___x_414_; uint8_t v___x_415_; 
v___x_414_ = lean_alloc_closure((void*)(l_Lake_Toml_instDecidableEqTime___boxed), 2, 0);
v___x_415_ = l_instDecidableEqProd___redArg(v___f_411_, v___x_414_, v_a_412_, v_b_413_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1___boxed(lean_object* v___f_416_, lean_object* v_a_417_, lean_object* v_b_418_){
_start:
{
uint8_t v_res_419_; lean_object* v_r_420_; 
v_res_419_ = l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1(v___f_416_, v_a_417_, v_b_418_);
v_r_420_ = lean_box(v_res_419_);
return v_r_420_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq(lean_object* v_x_421_, lean_object* v_x_422_){
_start:
{
switch(lean_obj_tag(v_x_421_))
{
case 0:
{
if (lean_obj_tag(v_x_422_) == 0)
{
lean_object* v_date_423_; lean_object* v_time_424_; lean_object* v_offset_x3f_425_; lean_object* v_date_426_; lean_object* v_time_427_; lean_object* v_offset_x3f_428_; uint8_t v___x_429_; 
v_date_423_ = lean_ctor_get(v_x_421_, 0);
lean_inc_ref(v_date_423_);
v_time_424_ = lean_ctor_get(v_x_421_, 1);
lean_inc_ref(v_time_424_);
v_offset_x3f_425_ = lean_ctor_get(v_x_421_, 2);
lean_inc(v_offset_x3f_425_);
lean_dec_ref_known(v_x_421_, 3);
v_date_426_ = lean_ctor_get(v_x_422_, 0);
lean_inc_ref(v_date_426_);
v_time_427_ = lean_ctor_get(v_x_422_, 1);
lean_inc_ref(v_time_427_);
v_offset_x3f_428_ = lean_ctor_get(v_x_422_, 2);
lean_inc(v_offset_x3f_428_);
lean_dec_ref_known(v_x_422_, 3);
v___x_429_ = l_Lake_instDecidableEqDate_decEq(v_date_423_, v_date_426_);
lean_dec_ref(v_date_426_);
lean_dec_ref(v_date_423_);
if (v___x_429_ == 0)
{
lean_dec(v_offset_x3f_428_);
lean_dec_ref(v_time_427_);
lean_dec(v_offset_x3f_425_);
lean_dec_ref(v_time_424_);
return v___x_429_;
}
else
{
uint8_t v___x_430_; 
v___x_430_ = l_Lake_Toml_instDecidableEqTime_decEq(v_time_424_, v_time_427_);
lean_dec_ref(v_time_427_);
lean_dec_ref(v_time_424_);
if (v___x_430_ == 0)
{
lean_dec(v_offset_x3f_428_);
lean_dec(v_offset_x3f_425_);
return v___x_430_;
}
else
{
lean_object* v___x_431_; lean_object* v___f_432_; lean_object* v___f_433_; uint8_t v___x_434_; 
v___x_431_ = lean_box(v___x_430_);
v___f_432_ = lean_alloc_closure((void*)(l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0___boxed), 3, 1);
lean_closure_set(v___f_432_, 0, v___x_431_);
v___f_433_ = lean_alloc_closure((void*)(l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1___boxed), 3, 1);
lean_closure_set(v___f_433_, 0, v___f_432_);
v___x_434_ = l_Option_instDecidableEq___redArg(v___f_433_, v_offset_x3f_425_, v_offset_x3f_428_);
return v___x_434_;
}
}
}
else
{
uint8_t v___x_435_; 
lean_dec_ref_known(v_x_421_, 3);
lean_dec_ref(v_x_422_);
v___x_435_ = 0;
return v___x_435_;
}
}
case 1:
{
if (lean_obj_tag(v_x_422_) == 1)
{
lean_object* v_date_436_; lean_object* v_time_437_; lean_object* v_date_438_; lean_object* v_time_439_; uint8_t v___x_440_; 
v_date_436_ = lean_ctor_get(v_x_421_, 0);
lean_inc_ref(v_date_436_);
v_time_437_ = lean_ctor_get(v_x_421_, 1);
lean_inc_ref(v_time_437_);
lean_dec_ref_known(v_x_421_, 2);
v_date_438_ = lean_ctor_get(v_x_422_, 0);
lean_inc_ref(v_date_438_);
v_time_439_ = lean_ctor_get(v_x_422_, 1);
lean_inc_ref(v_time_439_);
lean_dec_ref_known(v_x_422_, 2);
v___x_440_ = l_Lake_instDecidableEqDate_decEq(v_date_436_, v_date_438_);
lean_dec_ref(v_date_438_);
lean_dec_ref(v_date_436_);
if (v___x_440_ == 0)
{
lean_dec_ref(v_time_439_);
lean_dec_ref(v_time_437_);
return v___x_440_;
}
else
{
uint8_t v___x_441_; 
v___x_441_ = l_Lake_Toml_instDecidableEqTime_decEq(v_time_437_, v_time_439_);
lean_dec_ref(v_time_439_);
lean_dec_ref(v_time_437_);
return v___x_441_;
}
}
else
{
uint8_t v___x_442_; 
lean_dec_ref_known(v_x_421_, 2);
lean_dec_ref(v_x_422_);
v___x_442_ = 0;
return v___x_442_;
}
}
case 2:
{
if (lean_obj_tag(v_x_422_) == 2)
{
lean_object* v_date_443_; lean_object* v_date_444_; uint8_t v___x_445_; 
v_date_443_ = lean_ctor_get(v_x_421_, 0);
lean_inc_ref(v_date_443_);
lean_dec_ref_known(v_x_421_, 1);
v_date_444_ = lean_ctor_get(v_x_422_, 0);
lean_inc_ref(v_date_444_);
lean_dec_ref_known(v_x_422_, 1);
v___x_445_ = l_Lake_instDecidableEqDate_decEq(v_date_443_, v_date_444_);
lean_dec_ref(v_date_444_);
lean_dec_ref(v_date_443_);
return v___x_445_;
}
else
{
uint8_t v___x_446_; 
lean_dec_ref_known(v_x_421_, 1);
lean_dec_ref(v_x_422_);
v___x_446_ = 0;
return v___x_446_;
}
}
default: 
{
if (lean_obj_tag(v_x_422_) == 3)
{
lean_object* v_time_447_; lean_object* v_time_448_; uint8_t v___x_449_; 
v_time_447_ = lean_ctor_get(v_x_421_, 0);
lean_inc_ref(v_time_447_);
lean_dec_ref_known(v_x_421_, 1);
v_time_448_ = lean_ctor_get(v_x_422_, 0);
lean_inc_ref(v_time_448_);
lean_dec_ref_known(v_x_422_, 1);
v___x_449_ = l_Lake_Toml_instDecidableEqTime_decEq(v_time_447_, v_time_448_);
lean_dec_ref(v_time_448_);
lean_dec_ref(v_time_447_);
return v___x_449_;
}
else
{
uint8_t v___x_450_; 
lean_dec_ref_known(v_x_421_, 1);
lean_dec_ref(v_x_422_);
v___x_450_ = 0;
return v___x_450_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___boxed(lean_object* v_x_451_, lean_object* v_x_452_){
_start:
{
uint8_t v_res_453_; lean_object* v_r_454_; 
v_res_453_ = l_Lake_Toml_instDecidableEqDateTime_decEq(v_x_451_, v_x_452_);
v_r_454_ = lean_box(v_res_453_);
return v_r_454_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime(lean_object* v_x_455_, lean_object* v_x_456_){
_start:
{
uint8_t v___x_457_; 
v___x_457_ = l_Lake_Toml_instDecidableEqDateTime_decEq(v_x_455_, v_x_456_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime___boxed(lean_object* v_x_458_, lean_object* v_x_459_){
_start:
{
uint8_t v_res_460_; lean_object* v_r_461_; 
v_res_460_ = l_Lake_Toml_instDecidableEqDateTime(v_x_458_, v_x_459_);
v_r_461_ = lean_box(v_res_460_);
return v_r_461_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instCoeDateDateTime___lam__0(lean_object* v_date_462_){
_start:
{
lean_object* v___x_463_; 
v___x_463_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_463_, 0, v_date_462_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instCoeTimeDateTime___lam__0(lean_object* v_time_466_){
_start:
{
lean_object* v___x_467_; 
v___x_467_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_467_, 0, v_time_466_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg(){
_start:
{
lean_object* v___x_473_; 
v___x_473_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___closed__0));
return v___x_473_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___boxed(lean_object* v___dummy_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg();
return v_res_475_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0(void){
_start:
{
lean_object* v___x_476_; 
v___x_476_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg();
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0(lean_object* v_s_477_){
_start:
{
lean_object* v___x_478_; 
v___x_478_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0);
return v___x_478_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___boxed(lean_object* v_s_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0(v_s_479_);
lean_dec_ref(v_s_479_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg(){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0));
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg___boxed(lean_object* v___dummy_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg();
return v_res_484_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0(void){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg();
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3(lean_object* v_s_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___boxed(lean_object* v_s_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3(v_s_488_);
lean_dec_ref(v_s_488_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg(){
_start:
{
lean_object* v___x_491_; 
v___x_491_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0));
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg___boxed(lean_object* v___dummy_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg();
return v_res_493_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0(void){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg();
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5(lean_object* v_s_495_){
_start:
{
lean_object* v___x_496_; 
v___x_496_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___boxed(lean_object* v_s_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5(v_s_497_);
lean_dec_ref(v_s_497_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(lean_object* v_head_499_, lean_object* v_a_500_, lean_object* v_b_501_){
_start:
{
if (lean_obj_tag(v_a_500_) == 0)
{
lean_object* v_currPos_502_; lean_object* v_searcher_503_; lean_object* v___x_505_; uint8_t v_isShared_506_; uint8_t v_isSharedCheck_542_; 
v_currPos_502_ = lean_ctor_get(v_a_500_, 0);
v_searcher_503_ = lean_ctor_get(v_a_500_, 1);
v_isSharedCheck_542_ = !lean_is_exclusive(v_a_500_);
if (v_isSharedCheck_542_ == 0)
{
v___x_505_ = v_a_500_;
v_isShared_506_ = v_isSharedCheck_542_;
goto v_resetjp_504_;
}
else
{
lean_inc(v_searcher_503_);
lean_inc(v_currPos_502_);
lean_dec(v_a_500_);
v___x_505_ = lean_box(0);
v_isShared_506_ = v_isSharedCheck_542_;
goto v_resetjp_504_;
}
v_resetjp_504_:
{
lean_object* v_str_507_; lean_object* v_startInclusive_508_; lean_object* v_endExclusive_509_; lean_object* v_it_511_; lean_object* v_startInclusive_512_; lean_object* v_endExclusive_513_; lean_object* v___x_520_; uint8_t v_decide_521_; 
v_str_507_ = lean_ctor_get(v_head_499_, 0);
v_startInclusive_508_ = lean_ctor_get(v_head_499_, 1);
v_endExclusive_509_ = lean_ctor_get(v_head_499_, 2);
v___x_520_ = lean_nat_sub(v_endExclusive_509_, v_startInclusive_508_);
v_decide_521_ = lean_nat_dec_eq(v_searcher_503_, v___x_520_);
if (v_decide_521_ == 0)
{
uint32_t v___x_522_; lean_object* v___x_523_; uint32_t v___x_524_; uint8_t v___x_525_; 
lean_dec(v___x_520_);
v___x_522_ = 43;
v___x_523_ = lean_nat_add(v_startInclusive_508_, v_searcher_503_);
v___x_524_ = lean_string_utf8_get_fast(v_str_507_, v___x_523_);
v___x_525_ = lean_uint32_dec_eq(v___x_524_, v___x_522_);
if (v___x_525_ == 0)
{
lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_529_; 
lean_dec(v_searcher_503_);
v___x_526_ = lean_string_utf8_next_fast(v_str_507_, v___x_523_);
lean_dec(v___x_523_);
v___x_527_ = lean_nat_sub(v___x_526_, v_startInclusive_508_);
if (v_isShared_506_ == 0)
{
lean_ctor_set(v___x_505_, 1, v___x_527_);
v___x_529_ = v___x_505_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v_currPos_502_);
lean_ctor_set(v_reuseFailAlloc_531_, 1, v___x_527_);
v___x_529_ = v_reuseFailAlloc_531_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
v_a_500_ = v___x_529_;
goto _start;
}
}
else
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v_slice_535_; lean_object* v_nextIt_537_; 
v___x_532_ = lean_string_utf8_next_fast(v_str_507_, v___x_523_);
v___x_533_ = lean_nat_sub(v___x_532_, v___x_523_);
lean_dec(v___x_523_);
v___x_534_ = lean_nat_add(v_searcher_503_, v___x_533_);
lean_dec(v___x_533_);
v_slice_535_ = l_String_Slice_subslice_x21(v_head_499_, v_currPos_502_, v_searcher_503_);
lean_inc(v___x_534_);
if (v_isShared_506_ == 0)
{
lean_ctor_set(v___x_505_, 1, v___x_534_);
lean_ctor_set(v___x_505_, 0, v___x_534_);
v_nextIt_537_ = v___x_505_;
goto v_reusejp_536_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v___x_534_);
lean_ctor_set(v_reuseFailAlloc_540_, 1, v___x_534_);
v_nextIt_537_ = v_reuseFailAlloc_540_;
goto v_reusejp_536_;
}
v_reusejp_536_:
{
lean_object* v_startInclusive_538_; lean_object* v_endExclusive_539_; 
v_startInclusive_538_ = lean_ctor_get(v_slice_535_, 0);
lean_inc(v_startInclusive_538_);
v_endExclusive_539_ = lean_ctor_get(v_slice_535_, 1);
lean_inc(v_endExclusive_539_);
lean_dec_ref(v_slice_535_);
v_it_511_ = v_nextIt_537_;
v_startInclusive_512_ = v_startInclusive_538_;
v_endExclusive_513_ = v_endExclusive_539_;
goto v___jp_510_;
}
}
}
else
{
lean_object* v___x_541_; 
lean_del_object(v___x_505_);
lean_dec(v_searcher_503_);
v___x_541_ = lean_box(1);
v_it_511_ = v___x_541_;
v_startInclusive_512_ = v_currPos_502_;
v_endExclusive_513_ = v___x_520_;
goto v___jp_510_;
}
v___jp_510_:
{
lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; 
v___x_514_ = lean_nat_add(v_startInclusive_508_, v_startInclusive_512_);
lean_dec(v_startInclusive_512_);
v___x_515_ = lean_nat_add(v_startInclusive_508_, v_endExclusive_513_);
lean_dec(v_endExclusive_513_);
lean_inc_ref(v_str_507_);
v___x_516_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_516_, 0, v_str_507_);
lean_ctor_set(v___x_516_, 1, v___x_514_);
lean_ctor_set(v___x_516_, 2, v___x_515_);
v___x_517_ = l_String_Slice_toString(v___x_516_);
lean_dec_ref_known(v___x_516_, 3);
v___x_518_ = lean_array_push(v_b_501_, v___x_517_);
v_a_500_ = v_it_511_;
v_b_501_ = v___x_518_;
goto _start;
}
}
}
else
{
return v_b_501_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg___boxed(lean_object* v_head_543_, lean_object* v_a_544_, lean_object* v_b_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(v_head_543_, v_a_544_, v_b_545_);
lean_dec_ref(v_head_543_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(lean_object* v_dt_547_, lean_object* v___x_548_, lean_object* v___x_549_, lean_object* v_a_550_, lean_object* v_b_551_){
_start:
{
lean_object* v_it_553_; lean_object* v_startInclusive_554_; lean_object* v_endExclusive_555_; 
if (lean_obj_tag(v_a_550_) == 0)
{
lean_object* v_currPos_559_; lean_object* v_searcher_560_; lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_589_; 
v_currPos_559_ = lean_ctor_get(v_a_550_, 0);
v_searcher_560_ = lean_ctor_get(v_a_550_, 1);
v_isSharedCheck_589_ = !lean_is_exclusive(v_a_550_);
if (v_isSharedCheck_589_ == 0)
{
v___x_562_ = v_a_550_;
v_isShared_563_ = v_isSharedCheck_589_;
goto v_resetjp_561_;
}
else
{
lean_inc(v_searcher_560_);
lean_inc(v_currPos_559_);
lean_dec(v_a_550_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_589_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
uint8_t v___y_565_; uint8_t v_decide_580_; 
v_decide_580_ = lean_nat_dec_eq(v_searcher_560_, v___x_549_);
if (v_decide_580_ == 0)
{
uint32_t v___x_581_; uint32_t v___x_582_; uint8_t v___x_583_; 
v___x_581_ = lean_string_utf8_get_fast(v_dt_547_, v_searcher_560_);
v___x_582_ = 84;
v___x_583_ = lean_uint32_dec_eq(v___x_581_, v___x_582_);
if (v___x_583_ == 0)
{
uint32_t v___x_584_; uint8_t v___x_585_; 
v___x_584_ = 116;
v___x_585_ = lean_uint32_dec_eq(v___x_581_, v___x_584_);
if (v___x_585_ == 0)
{
uint32_t v___x_586_; uint8_t v___x_587_; 
v___x_586_ = 32;
v___x_587_ = lean_uint32_dec_eq(v___x_581_, v___x_586_);
v___y_565_ = v___x_587_;
goto v___jp_564_;
}
else
{
v___y_565_ = v___x_585_;
goto v___jp_564_;
}
}
else
{
v___y_565_ = v___x_583_;
goto v___jp_564_;
}
}
else
{
lean_object* v___x_588_; 
lean_del_object(v___x_562_);
lean_dec(v_searcher_560_);
v___x_588_ = lean_box(1);
lean_inc(v___x_549_);
v_it_553_ = v___x_588_;
v_startInclusive_554_ = v_currPos_559_;
v_endExclusive_555_ = v___x_549_;
goto v___jp_552_;
}
v___jp_564_:
{
if (v___y_565_ == 0)
{
lean_object* v___x_566_; lean_object* v___x_568_; 
v___x_566_ = lean_string_utf8_next_fast(v_dt_547_, v_searcher_560_);
lean_dec(v_searcher_560_);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 1, v___x_566_);
v___x_568_ = v___x_562_;
goto v_reusejp_567_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v_currPos_559_);
lean_ctor_set(v_reuseFailAlloc_570_, 1, v___x_566_);
v___x_568_ = v_reuseFailAlloc_570_;
goto v_reusejp_567_;
}
v_reusejp_567_:
{
v_a_550_ = v___x_568_;
goto _start;
}
}
else
{
lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v_slice_574_; lean_object* v_nextIt_576_; 
v___x_571_ = lean_string_utf8_next_fast(v_dt_547_, v_searcher_560_);
v___x_572_ = lean_nat_sub(v___x_571_, v_searcher_560_);
v___x_573_ = lean_nat_add(v_searcher_560_, v___x_572_);
lean_dec(v___x_572_);
v_slice_574_ = l_String_Slice_subslice_x21(v___x_548_, v_currPos_559_, v_searcher_560_);
lean_inc(v___x_573_);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 1, v___x_573_);
lean_ctor_set(v___x_562_, 0, v___x_573_);
v_nextIt_576_ = v___x_562_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_573_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v___x_573_);
v_nextIt_576_ = v_reuseFailAlloc_579_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
lean_object* v_startInclusive_577_; lean_object* v_endExclusive_578_; 
v_startInclusive_577_ = lean_ctor_get(v_slice_574_, 0);
lean_inc(v_startInclusive_577_);
v_endExclusive_578_ = lean_ctor_get(v_slice_574_, 1);
lean_inc(v_endExclusive_578_);
lean_dec_ref(v_slice_574_);
v_it_553_ = v_nextIt_576_;
v_startInclusive_554_ = v_startInclusive_577_;
v_endExclusive_555_ = v_endExclusive_578_;
goto v___jp_552_;
}
}
}
}
}
else
{
lean_dec(v___x_549_);
lean_dec_ref(v_dt_547_);
return v_b_551_;
}
v___jp_552_:
{
lean_object* v___x_556_; lean_object* v___x_557_; 
lean_inc_ref(v_dt_547_);
v___x_556_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_556_, 0, v_dt_547_);
lean_ctor_set(v___x_556_, 1, v_startInclusive_554_);
lean_ctor_set(v___x_556_, 2, v_endExclusive_555_);
v___x_557_ = lean_array_push(v_b_551_, v___x_556_);
v_a_550_ = v_it_553_;
v_b_551_ = v___x_557_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg___boxed(lean_object* v_dt_590_, lean_object* v___x_591_, lean_object* v___x_592_, lean_object* v_a_593_, lean_object* v_b_594_){
_start:
{
lean_object* v_res_595_; 
v_res_595_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(v_dt_590_, v___x_591_, v___x_592_, v_a_593_, v_b_594_);
lean_dec_ref(v___x_591_);
return v_res_595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(lean_object* v_head_596_, lean_object* v_a_597_, lean_object* v_b_598_){
_start:
{
if (lean_obj_tag(v_a_597_) == 0)
{
lean_object* v_currPos_599_; lean_object* v_searcher_600_; lean_object* v___x_602_; uint8_t v_isShared_603_; uint8_t v_isSharedCheck_639_; 
v_currPos_599_ = lean_ctor_get(v_a_597_, 0);
v_searcher_600_ = lean_ctor_get(v_a_597_, 1);
v_isSharedCheck_639_ = !lean_is_exclusive(v_a_597_);
if (v_isSharedCheck_639_ == 0)
{
v___x_602_ = v_a_597_;
v_isShared_603_ = v_isSharedCheck_639_;
goto v_resetjp_601_;
}
else
{
lean_inc(v_searcher_600_);
lean_inc(v_currPos_599_);
lean_dec(v_a_597_);
v___x_602_ = lean_box(0);
v_isShared_603_ = v_isSharedCheck_639_;
goto v_resetjp_601_;
}
v_resetjp_601_:
{
lean_object* v_str_604_; lean_object* v_startInclusive_605_; lean_object* v_endExclusive_606_; lean_object* v_it_608_; lean_object* v_startInclusive_609_; lean_object* v_endExclusive_610_; lean_object* v___x_617_; uint8_t v_decide_618_; 
v_str_604_ = lean_ctor_get(v_head_596_, 0);
v_startInclusive_605_ = lean_ctor_get(v_head_596_, 1);
v_endExclusive_606_ = lean_ctor_get(v_head_596_, 2);
v___x_617_ = lean_nat_sub(v_endExclusive_606_, v_startInclusive_605_);
v_decide_618_ = lean_nat_dec_eq(v_searcher_600_, v___x_617_);
if (v_decide_618_ == 0)
{
uint32_t v___x_619_; lean_object* v___x_620_; uint32_t v___x_621_; uint8_t v___x_622_; 
lean_dec(v___x_617_);
v___x_619_ = 45;
v___x_620_ = lean_nat_add(v_startInclusive_605_, v_searcher_600_);
v___x_621_ = lean_string_utf8_get_fast(v_str_604_, v___x_620_);
v___x_622_ = lean_uint32_dec_eq(v___x_621_, v___x_619_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_626_; 
lean_dec(v_searcher_600_);
v___x_623_ = lean_string_utf8_next_fast(v_str_604_, v___x_620_);
lean_dec(v___x_620_);
v___x_624_ = lean_nat_sub(v___x_623_, v_startInclusive_605_);
if (v_isShared_603_ == 0)
{
lean_ctor_set(v___x_602_, 1, v___x_624_);
v___x_626_ = v___x_602_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v_currPos_599_);
lean_ctor_set(v_reuseFailAlloc_628_, 1, v___x_624_);
v___x_626_ = v_reuseFailAlloc_628_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
v_a_597_ = v___x_626_;
goto _start;
}
}
else
{
lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v_slice_632_; lean_object* v_nextIt_634_; 
v___x_629_ = lean_string_utf8_next_fast(v_str_604_, v___x_620_);
v___x_630_ = lean_nat_sub(v___x_629_, v___x_620_);
lean_dec(v___x_620_);
v___x_631_ = lean_nat_add(v_searcher_600_, v___x_630_);
lean_dec(v___x_630_);
v_slice_632_ = l_String_Slice_subslice_x21(v_head_596_, v_currPos_599_, v_searcher_600_);
lean_inc(v___x_631_);
if (v_isShared_603_ == 0)
{
lean_ctor_set(v___x_602_, 1, v___x_631_);
lean_ctor_set(v___x_602_, 0, v___x_631_);
v_nextIt_634_ = v___x_602_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v___x_631_);
lean_ctor_set(v_reuseFailAlloc_637_, 1, v___x_631_);
v_nextIt_634_ = v_reuseFailAlloc_637_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
lean_object* v_startInclusive_635_; lean_object* v_endExclusive_636_; 
v_startInclusive_635_ = lean_ctor_get(v_slice_632_, 0);
lean_inc(v_startInclusive_635_);
v_endExclusive_636_ = lean_ctor_get(v_slice_632_, 1);
lean_inc(v_endExclusive_636_);
lean_dec_ref(v_slice_632_);
v_it_608_ = v_nextIt_634_;
v_startInclusive_609_ = v_startInclusive_635_;
v_endExclusive_610_ = v_endExclusive_636_;
goto v___jp_607_;
}
}
}
else
{
lean_object* v___x_638_; 
lean_del_object(v___x_602_);
lean_dec(v_searcher_600_);
v___x_638_ = lean_box(1);
v_it_608_ = v___x_638_;
v_startInclusive_609_ = v_currPos_599_;
v_endExclusive_610_ = v___x_617_;
goto v___jp_607_;
}
v___jp_607_:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_611_ = lean_nat_add(v_startInclusive_605_, v_startInclusive_609_);
lean_dec(v_startInclusive_609_);
v___x_612_ = lean_nat_add(v_startInclusive_605_, v_endExclusive_610_);
lean_dec(v_endExclusive_610_);
lean_inc_ref(v_str_604_);
v___x_613_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_613_, 0, v_str_604_);
lean_ctor_set(v___x_613_, 1, v___x_611_);
lean_ctor_set(v___x_613_, 2, v___x_612_);
v___x_614_ = l_String_Slice_toString(v___x_613_);
lean_dec_ref_known(v___x_613_, 3);
v___x_615_ = lean_array_push(v_b_598_, v___x_614_);
v_a_597_ = v_it_608_;
v_b_598_ = v___x_615_;
goto _start;
}
}
}
else
{
return v_b_598_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg___boxed(lean_object* v_head_640_, lean_object* v_a_641_, lean_object* v_b_642_){
_start:
{
lean_object* v_res_643_; 
v_res_643_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(v_head_640_, v_a_641_, v_b_642_);
lean_dec_ref(v_head_640_);
return v_res_643_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___redArg(lean_object* v_s_644_, lean_object* v_a_645_, uint8_t v_b_646_){
_start:
{
lean_object* v_str_647_; lean_object* v_startInclusive_648_; lean_object* v_endExclusive_649_; lean_object* v___x_650_; uint8_t v_decide_651_; 
v_str_647_ = lean_ctor_get(v_s_644_, 0);
v_startInclusive_648_ = lean_ctor_get(v_s_644_, 1);
v_endExclusive_649_ = lean_ctor_get(v_s_644_, 2);
v___x_650_ = lean_nat_sub(v_endExclusive_649_, v_startInclusive_648_);
v_decide_651_ = lean_nat_dec_eq(v_a_645_, v___x_650_);
lean_dec(v___x_650_);
if (v_decide_651_ == 0)
{
lean_object* v___x_652_; uint32_t v___x_653_; uint32_t v___x_654_; uint8_t v___x_655_; 
v___x_652_ = lean_nat_add(v_startInclusive_648_, v_a_645_);
lean_dec(v_a_645_);
v___x_653_ = lean_string_utf8_get_fast(v_str_647_, v___x_652_);
v___x_654_ = 58;
v___x_655_ = lean_uint32_dec_eq(v___x_653_, v___x_654_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_656_ = lean_string_utf8_next_fast(v_str_647_, v___x_652_);
lean_dec(v___x_652_);
v___x_657_ = lean_nat_sub(v___x_656_, v_startInclusive_648_);
v_a_645_ = v___x_657_;
v_b_646_ = v___x_655_;
goto _start;
}
else
{
lean_dec(v___x_652_);
return v___x_655_;
}
}
else
{
lean_dec(v_a_645_);
return v_b_646_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___redArg___boxed(lean_object* v_s_659_, lean_object* v_a_660_, lean_object* v_b_661_){
_start:
{
uint8_t v_b_boxed_662_; uint8_t v_res_663_; lean_object* v_r_664_; 
v_b_boxed_662_ = lean_unbox(v_b_661_);
v_res_663_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___redArg(v_s_659_, v_a_660_, v_b_boxed_662_);
lean_dec_ref(v_s_659_);
v_r_664_ = lean_box(v_res_663_);
return v_r_664_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2(lean_object* v_s_665_){
_start:
{
lean_object* v_searcher_666_; uint8_t v___x_667_; uint8_t v___x_668_; 
v_searcher_666_ = lean_unsigned_to_nat(0u);
v___x_667_ = 0;
v___x_668_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___redArg(v_s_665_, v_searcher_666_, v___x_667_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2___boxed(lean_object* v_s_669_){
_start:
{
uint8_t v_res_670_; lean_object* v_r_671_; 
v_res_670_ = l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2(v_s_669_);
lean_dec_ref(v_s_669_);
v_r_671_ = lean_box(v_res_670_);
return v_r_671_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ofString_x3f(lean_object* v_dt_672_){
_start:
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; 
v___x_673_ = lean_unsigned_to_nat(0u);
v___x_674_ = lean_string_utf8_byte_size(v_dt_672_);
lean_inc_ref(v_dt_672_);
v___x_675_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_675_, 0, v_dt_672_);
lean_ctor_set(v___x_675_, 1, v___x_673_);
lean_ctor_set(v___x_675_, 2, v___x_674_);
v___x_676_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0);
v___x_677_ = ((lean_object*)(l_Lake_Toml_Time_ofString_x3f___closed__0));
v___x_678_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(v_dt_672_, v___x_675_, v___x_674_, v___x_676_, v___x_677_);
lean_dec_ref_known(v___x_675_, 3);
v___x_679_ = lean_array_to_list(v___x_678_);
if (lean_obj_tag(v___x_679_) == 1)
{
lean_object* v_tail_680_; 
v_tail_680_ = lean_ctor_get(v___x_679_, 1);
lean_inc(v_tail_680_);
if (lean_obj_tag(v_tail_680_) == 0)
{
lean_object* v_head_681_; uint8_t v___x_682_; 
v_head_681_ = lean_ctor_get(v___x_679_, 0);
lean_inc(v_head_681_);
lean_dec_ref_known(v___x_679_, 2);
v___x_682_ = l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2(v_head_681_);
if (v___x_682_ == 0)
{
lean_object* v_str_683_; lean_object* v_startInclusive_684_; lean_object* v_endExclusive_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v_str_683_ = lean_ctor_get(v_head_681_, 0);
lean_inc_ref(v_str_683_);
v_startInclusive_684_ = lean_ctor_get(v_head_681_, 1);
lean_inc(v_startInclusive_684_);
v_endExclusive_685_ = lean_ctor_get(v_head_681_, 2);
lean_inc(v_endExclusive_685_);
lean_dec(v_head_681_);
v___x_686_ = lean_string_utf8_extract_fast(v_str_683_, v_startInclusive_684_, v_endExclusive_685_);
lean_dec(v_endExclusive_685_);
lean_dec(v_startInclusive_684_);
lean_dec_ref(v_str_683_);
v___x_687_ = l_Lake_Date_ofString_x3f(v___x_686_);
if (lean_obj_tag(v___x_687_) == 0)
{
lean_object* v___x_688_; 
v___x_688_ = lean_box(0);
return v___x_688_;
}
else
{
lean_object* v_val_689_; lean_object* v___x_691_; uint8_t v_isShared_692_; uint8_t v_isSharedCheck_697_; 
v_val_689_ = lean_ctor_get(v___x_687_, 0);
v_isSharedCheck_697_ = !lean_is_exclusive(v___x_687_);
if (v_isSharedCheck_697_ == 0)
{
v___x_691_ = v___x_687_;
v_isShared_692_ = v_isSharedCheck_697_;
goto v_resetjp_690_;
}
else
{
lean_inc(v_val_689_);
lean_dec(v___x_687_);
v___x_691_ = lean_box(0);
v_isShared_692_ = v_isSharedCheck_697_;
goto v_resetjp_690_;
}
v_resetjp_690_:
{
lean_object* v___x_693_; lean_object* v___x_695_; 
v___x_693_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_693_, 0, v_val_689_);
if (v_isShared_692_ == 0)
{
lean_ctor_set(v___x_691_, 0, v___x_693_);
v___x_695_ = v___x_691_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v___x_693_);
v___x_695_ = v_reuseFailAlloc_696_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
return v___x_695_;
}
}
}
}
else
{
lean_object* v_str_698_; lean_object* v_startInclusive_699_; lean_object* v_endExclusive_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v_str_698_ = lean_ctor_get(v_head_681_, 0);
lean_inc_ref(v_str_698_);
v_startInclusive_699_ = lean_ctor_get(v_head_681_, 1);
lean_inc(v_startInclusive_699_);
v_endExclusive_700_ = lean_ctor_get(v_head_681_, 2);
lean_inc(v_endExclusive_700_);
lean_dec(v_head_681_);
v___x_701_ = lean_string_utf8_extract_fast(v_str_698_, v_startInclusive_699_, v_endExclusive_700_);
lean_dec(v_endExclusive_700_);
lean_dec(v_startInclusive_699_);
lean_dec_ref(v_str_698_);
v___x_702_ = l_Lake_Toml_Time_ofString_x3f(v___x_701_);
if (lean_obj_tag(v___x_702_) == 0)
{
lean_object* v___x_703_; 
v___x_703_ = lean_box(0);
return v___x_703_;
}
else
{
lean_object* v_val_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_712_; 
v_val_704_ = lean_ctor_get(v___x_702_, 0);
v_isSharedCheck_712_ = !lean_is_exclusive(v___x_702_);
if (v_isSharedCheck_712_ == 0)
{
v___x_706_ = v___x_702_;
v_isShared_707_ = v_isSharedCheck_712_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_val_704_);
lean_dec(v___x_702_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_712_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_708_; lean_object* v___x_710_; 
v___x_708_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_708_, 0, v_val_704_);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 0, v___x_708_);
v___x_710_ = v___x_706_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v___x_708_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
}
else
{
lean_object* v_tail_713_; 
v_tail_713_ = lean_ctor_get(v_tail_680_, 1);
if (lean_obj_tag(v_tail_713_) == 0)
{
lean_object* v_head_714_; lean_object* v_head_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_890_; 
v_head_714_ = lean_ctor_get(v___x_679_, 0);
lean_inc(v_head_714_);
lean_dec_ref_known(v___x_679_, 2);
v_head_715_ = lean_ctor_get(v_tail_680_, 0);
v_isSharedCheck_890_ = !lean_is_exclusive(v_tail_680_);
if (v_isSharedCheck_890_ == 0)
{
lean_object* v_unused_891_; 
v_unused_891_ = lean_ctor_get(v_tail_680_, 1);
lean_dec(v_unused_891_);
v___x_717_ = v_tail_680_;
v_isShared_718_ = v_isSharedCheck_890_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_head_715_);
lean_dec(v_tail_680_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_890_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v_str_719_; lean_object* v_startInclusive_720_; lean_object* v_endExclusive_721_; lean_object* v___x_722_; lean_object* v___x_723_; 
v_str_719_ = lean_ctor_get(v_head_714_, 0);
lean_inc_ref(v_str_719_);
v_startInclusive_720_ = lean_ctor_get(v_head_714_, 1);
lean_inc(v_startInclusive_720_);
v_endExclusive_721_ = lean_ctor_get(v_head_714_, 2);
lean_inc(v_endExclusive_721_);
lean_dec(v_head_714_);
v___x_722_ = lean_string_utf8_extract_fast(v_str_719_, v_startInclusive_720_, v_endExclusive_721_);
lean_dec(v_endExclusive_721_);
lean_dec(v_startInclusive_720_);
lean_dec_ref(v_str_719_);
v___x_723_ = l_Lake_Date_ofString_x3f(v___x_722_);
if (lean_obj_tag(v___x_723_) == 0)
{
lean_object* v___x_724_; 
lean_del_object(v___x_717_);
lean_dec(v_head_715_);
v___x_724_ = lean_box(0);
return v___x_724_;
}
else
{
lean_object* v_val_725_; lean_object* v_str_726_; lean_object* v_startInclusive_727_; lean_object* v_endExclusive_728_; uint8_t v___y_745_; uint32_t v___y_820_; uint32_t v___y_871_; lean_object* v___x_882_; lean_object* v___x_883_; 
v_val_725_ = lean_ctor_get(v___x_723_, 0);
lean_inc(v_val_725_);
lean_dec_ref_known(v___x_723_, 1);
v_str_726_ = lean_ctor_get(v_head_715_, 0);
v_startInclusive_727_ = lean_ctor_get(v_head_715_, 1);
v_endExclusive_728_ = lean_ctor_get(v_head_715_, 2);
v___x_882_ = lean_nat_sub(v_endExclusive_728_, v_startInclusive_727_);
v___x_883_ = l_String_Slice_Pos_prev_x3f(v_head_715_, v___x_882_);
lean_dec(v___x_882_);
if (lean_obj_tag(v___x_883_) == 0)
{
uint32_t v___x_884_; 
v___x_884_ = 65;
v___y_871_ = v___x_884_;
goto v___jp_870_;
}
else
{
lean_object* v_val_885_; lean_object* v___x_886_; 
v_val_885_ = lean_ctor_get(v___x_883_, 0);
lean_inc(v_val_885_);
lean_dec_ref_known(v___x_883_, 1);
v___x_886_ = l_String_Slice_Pos_get_x3f(v_head_715_, v_val_885_);
lean_dec(v_val_885_);
if (lean_obj_tag(v___x_886_) == 0)
{
uint32_t v___x_887_; 
v___x_887_ = 65;
v___y_871_ = v___x_887_;
goto v___jp_870_;
}
else
{
lean_object* v_val_888_; uint32_t v___x_889_; 
v_val_888_ = lean_ctor_get(v___x_886_, 0);
lean_inc(v_val_888_);
lean_dec_ref_known(v___x_886_, 1);
v___x_889_ = lean_unbox_uint32(v_val_888_);
lean_dec(v_val_888_);
v___y_871_ = v___x_889_;
goto v___jp_870_;
}
}
v___jp_729_:
{
lean_object* v___x_730_; lean_object* v___x_731_; 
v___x_730_ = lean_string_utf8_extract_fast(v_str_726_, v_startInclusive_727_, v_endExclusive_728_);
lean_dec(v_endExclusive_728_);
lean_dec(v_startInclusive_727_);
lean_dec_ref(v_str_726_);
v___x_731_ = l_Lake_Toml_Time_ofString_x3f(v___x_730_);
if (lean_obj_tag(v___x_731_) == 0)
{
lean_object* v___x_732_; 
lean_dec(v_val_725_);
lean_del_object(v___x_717_);
v___x_732_ = lean_box(0);
return v___x_732_;
}
else
{
lean_object* v_val_733_; lean_object* v___x_735_; uint8_t v_isShared_736_; uint8_t v_isSharedCheck_743_; 
v_val_733_ = lean_ctor_get(v___x_731_, 0);
v_isSharedCheck_743_ = !lean_is_exclusive(v___x_731_);
if (v_isSharedCheck_743_ == 0)
{
v___x_735_ = v___x_731_;
v_isShared_736_ = v_isSharedCheck_743_;
goto v_resetjp_734_;
}
else
{
lean_inc(v_val_733_);
lean_dec(v___x_731_);
v___x_735_ = lean_box(0);
v_isShared_736_ = v_isSharedCheck_743_;
goto v_resetjp_734_;
}
v_resetjp_734_:
{
lean_object* v___x_738_; 
if (v_isShared_718_ == 0)
{
lean_ctor_set(v___x_717_, 1, v_val_733_);
lean_ctor_set(v___x_717_, 0, v_val_725_);
v___x_738_ = v___x_717_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_val_725_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v_val_733_);
v___x_738_ = v_reuseFailAlloc_742_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
lean_object* v___x_740_; 
if (v_isShared_736_ == 0)
{
lean_ctor_set(v___x_735_, 0, v___x_738_);
v___x_740_ = v___x_735_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_741_; 
v_reuseFailAlloc_741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_741_, 0, v___x_738_);
v___x_740_ = v_reuseFailAlloc_741_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
return v___x_740_;
}
}
}
}
}
v___jp_744_:
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_749_; uint8_t v_isShared_750_; uint8_t v_isSharedCheck_788_; 
v___x_746_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0);
v___x_747_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(v_head_715_, v___x_746_, v___x_677_);
v_isSharedCheck_788_ = !lean_is_exclusive(v_head_715_);
if (v_isSharedCheck_788_ == 0)
{
lean_object* v_unused_789_; lean_object* v_unused_790_; lean_object* v_unused_791_; 
v_unused_789_ = lean_ctor_get(v_head_715_, 2);
lean_dec(v_unused_789_);
v_unused_790_ = lean_ctor_get(v_head_715_, 1);
lean_dec(v_unused_790_);
v_unused_791_ = lean_ctor_get(v_head_715_, 0);
lean_dec(v_unused_791_);
v___x_749_ = v_head_715_;
v_isShared_750_ = v_isSharedCheck_788_;
goto v_resetjp_748_;
}
else
{
lean_dec(v_head_715_);
v___x_749_ = lean_box(0);
v_isShared_750_ = v_isSharedCheck_788_;
goto v_resetjp_748_;
}
v_resetjp_748_:
{
lean_object* v___x_751_; 
v___x_751_ = lean_array_to_list(v___x_747_);
if (lean_obj_tag(v___x_751_) == 1)
{
lean_object* v_tail_752_; 
v_tail_752_ = lean_ctor_get(v___x_751_, 1);
lean_inc(v_tail_752_);
if (lean_obj_tag(v_tail_752_) == 1)
{
lean_object* v_tail_753_; 
v_tail_753_ = lean_ctor_get(v_tail_752_, 1);
if (lean_obj_tag(v_tail_753_) == 0)
{
lean_object* v_head_754_; lean_object* v_head_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_786_; 
lean_dec(v_endExclusive_728_);
lean_dec(v_startInclusive_727_);
lean_dec_ref(v_str_726_);
lean_del_object(v___x_717_);
v_head_754_ = lean_ctor_get(v___x_751_, 0);
lean_inc(v_head_754_);
lean_dec_ref_known(v___x_751_, 2);
v_head_755_ = lean_ctor_get(v_tail_752_, 0);
v_isSharedCheck_786_ = !lean_is_exclusive(v_tail_752_);
if (v_isSharedCheck_786_ == 0)
{
lean_object* v_unused_787_; 
v_unused_787_ = lean_ctor_get(v_tail_752_, 1);
lean_dec(v_unused_787_);
v___x_757_ = v_tail_752_;
v_isShared_758_ = v_isSharedCheck_786_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_head_755_);
lean_dec(v_tail_752_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_786_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_759_; 
v___x_759_ = l_Lake_Toml_Time_ofString_x3f(v_head_754_);
if (lean_obj_tag(v___x_759_) == 0)
{
lean_object* v___x_760_; 
lean_del_object(v___x_757_);
lean_dec(v_head_755_);
lean_del_object(v___x_749_);
lean_dec(v_val_725_);
v___x_760_ = lean_box(0);
return v___x_760_;
}
else
{
lean_object* v_val_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_785_; 
v_val_761_ = lean_ctor_get(v___x_759_, 0);
v_isSharedCheck_785_ = !lean_is_exclusive(v___x_759_);
if (v_isSharedCheck_785_ == 0)
{
v___x_763_ = v___x_759_;
v_isShared_764_ = v_isSharedCheck_785_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_val_761_);
lean_dec(v___x_759_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_785_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v___x_765_; 
v___x_765_ = l_Lake_Toml_Time_ofString_x3f(v_head_755_);
if (lean_obj_tag(v___x_765_) == 0)
{
lean_object* v___x_766_; 
lean_del_object(v___x_763_);
lean_dec(v_val_761_);
lean_del_object(v___x_757_);
lean_del_object(v___x_749_);
lean_dec(v_val_725_);
v___x_766_ = lean_box(0);
return v___x_766_;
}
else
{
lean_object* v_val_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_784_; 
v_val_767_ = lean_ctor_get(v___x_765_, 0);
v_isSharedCheck_784_ = !lean_is_exclusive(v___x_765_);
if (v_isSharedCheck_784_ == 0)
{
v___x_769_ = v___x_765_;
v_isShared_770_ = v_isSharedCheck_784_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_val_767_);
lean_dec(v___x_765_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_784_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___x_771_; lean_object* v___x_773_; 
v___x_771_ = lean_box(v___y_745_);
if (v_isShared_758_ == 0)
{
lean_ctor_set_tag(v___x_757_, 0);
lean_ctor_set(v___x_757_, 1, v_val_767_);
lean_ctor_set(v___x_757_, 0, v___x_771_);
v___x_773_ = v___x_757_;
goto v_reusejp_772_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v___x_771_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v_val_767_);
v___x_773_ = v_reuseFailAlloc_783_;
goto v_reusejp_772_;
}
v_reusejp_772_:
{
lean_object* v___x_775_; 
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 0, v___x_773_);
v___x_775_ = v___x_769_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v___x_773_);
v___x_775_ = v_reuseFailAlloc_782_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
lean_object* v___x_777_; 
if (v_isShared_750_ == 0)
{
lean_ctor_set(v___x_749_, 2, v___x_775_);
lean_ctor_set(v___x_749_, 1, v_val_761_);
lean_ctor_set(v___x_749_, 0, v_val_725_);
v___x_777_ = v___x_749_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v_val_725_);
lean_ctor_set(v_reuseFailAlloc_781_, 1, v_val_761_);
lean_ctor_set(v_reuseFailAlloc_781_, 2, v___x_775_);
v___x_777_ = v_reuseFailAlloc_781_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
lean_object* v___x_779_; 
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 0, v___x_777_);
v___x_779_ = v___x_763_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v___x_777_);
v___x_779_ = v_reuseFailAlloc_780_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
return v___x_779_;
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
else
{
lean_dec_ref_known(v_tail_752_, 2);
lean_dec_ref_known(v___x_751_, 2);
lean_del_object(v___x_749_);
goto v___jp_729_;
}
}
else
{
lean_dec_ref_known(v___x_751_, 2);
lean_dec(v_tail_752_);
lean_del_object(v___x_749_);
goto v___jp_729_;
}
}
else
{
lean_dec(v___x_751_);
lean_del_object(v___x_749_);
goto v___jp_729_;
}
}
}
v___jp_792_:
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_797_; uint8_t v_isShared_798_; uint8_t v_isSharedCheck_815_; 
v___x_793_ = lean_unsigned_to_nat(1u);
v___x_794_ = lean_nat_sub(v_endExclusive_728_, v_startInclusive_727_);
v___x_795_ = l_String_Slice_Pos_prevn(v_head_715_, v___x_794_, v___x_793_);
v_isSharedCheck_815_ = !lean_is_exclusive(v_head_715_);
if (v_isSharedCheck_815_ == 0)
{
lean_object* v_unused_816_; lean_object* v_unused_817_; lean_object* v_unused_818_; 
v_unused_816_ = lean_ctor_get(v_head_715_, 2);
lean_dec(v_unused_816_);
v_unused_817_ = lean_ctor_get(v_head_715_, 1);
lean_dec(v_unused_817_);
v_unused_818_ = lean_ctor_get(v_head_715_, 0);
lean_dec(v_unused_818_);
v___x_797_ = v_head_715_;
v_isShared_798_ = v_isSharedCheck_815_;
goto v_resetjp_796_;
}
else
{
lean_dec(v_head_715_);
v___x_797_ = lean_box(0);
v_isShared_798_ = v_isSharedCheck_815_;
goto v_resetjp_796_;
}
v_resetjp_796_:
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_799_ = lean_nat_add(v_startInclusive_727_, v___x_795_);
lean_dec(v___x_795_);
v___x_800_ = lean_string_utf8_extract_fast(v_str_726_, v_startInclusive_727_, v___x_799_);
lean_dec(v___x_799_);
lean_dec(v_startInclusive_727_);
lean_dec_ref(v_str_726_);
v___x_801_ = l_Lake_Toml_Time_ofString_x3f(v___x_800_);
if (lean_obj_tag(v___x_801_) == 0)
{
lean_object* v___x_802_; 
lean_del_object(v___x_797_);
lean_dec(v_val_725_);
v___x_802_ = lean_box(0);
return v___x_802_;
}
else
{
lean_object* v_val_803_; lean_object* v___x_805_; uint8_t v_isShared_806_; uint8_t v_isSharedCheck_814_; 
v_val_803_ = lean_ctor_get(v___x_801_, 0);
v_isSharedCheck_814_ = !lean_is_exclusive(v___x_801_);
if (v_isSharedCheck_814_ == 0)
{
v___x_805_ = v___x_801_;
v_isShared_806_ = v_isSharedCheck_814_;
goto v_resetjp_804_;
}
else
{
lean_inc(v_val_803_);
lean_dec(v___x_801_);
v___x_805_ = lean_box(0);
v_isShared_806_ = v_isSharedCheck_814_;
goto v_resetjp_804_;
}
v_resetjp_804_:
{
lean_object* v___x_807_; lean_object* v___x_809_; 
v___x_807_ = lean_box(0);
if (v_isShared_798_ == 0)
{
lean_ctor_set(v___x_797_, 2, v___x_807_);
lean_ctor_set(v___x_797_, 1, v_val_803_);
lean_ctor_set(v___x_797_, 0, v_val_725_);
v___x_809_ = v___x_797_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v_val_725_);
lean_ctor_set(v_reuseFailAlloc_813_, 1, v_val_803_);
lean_ctor_set(v_reuseFailAlloc_813_, 2, v___x_807_);
v___x_809_ = v_reuseFailAlloc_813_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
lean_object* v___x_811_; 
if (v_isShared_806_ == 0)
{
lean_ctor_set(v___x_805_, 0, v___x_809_);
v___x_811_ = v___x_805_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v___x_809_);
v___x_811_ = v_reuseFailAlloc_812_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
return v___x_811_;
}
}
}
}
}
}
v___jp_819_:
{
uint32_t v___x_821_; uint8_t v___x_822_; 
v___x_821_ = 122;
v___x_822_ = lean_uint32_dec_eq(v___y_820_, v___x_821_);
if (v___x_822_ == 0)
{
uint8_t v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_823_ = 1;
v___x_824_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0);
v___x_825_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(v_head_715_, v___x_824_, v___x_677_);
v___x_826_ = lean_array_to_list(v___x_825_);
if (lean_obj_tag(v___x_826_) == 1)
{
lean_object* v_tail_827_; 
v_tail_827_ = lean_ctor_get(v___x_826_, 1);
lean_inc(v_tail_827_);
if (lean_obj_tag(v_tail_827_) == 1)
{
lean_object* v_tail_828_; 
v_tail_828_ = lean_ctor_get(v_tail_827_, 1);
if (lean_obj_tag(v_tail_828_) == 0)
{
lean_object* v___x_830_; uint8_t v_isShared_831_; uint8_t v_isSharedCheck_866_; 
lean_del_object(v___x_717_);
v_isSharedCheck_866_ = !lean_is_exclusive(v_head_715_);
if (v_isSharedCheck_866_ == 0)
{
lean_object* v_unused_867_; lean_object* v_unused_868_; lean_object* v_unused_869_; 
v_unused_867_ = lean_ctor_get(v_head_715_, 2);
lean_dec(v_unused_867_);
v_unused_868_ = lean_ctor_get(v_head_715_, 1);
lean_dec(v_unused_868_);
v_unused_869_ = lean_ctor_get(v_head_715_, 0);
lean_dec(v_unused_869_);
v___x_830_ = v_head_715_;
v_isShared_831_ = v_isSharedCheck_866_;
goto v_resetjp_829_;
}
else
{
lean_dec(v_head_715_);
v___x_830_ = lean_box(0);
v_isShared_831_ = v_isSharedCheck_866_;
goto v_resetjp_829_;
}
v_resetjp_829_:
{
lean_object* v_head_832_; lean_object* v_head_833_; lean_object* v___x_835_; uint8_t v_isShared_836_; uint8_t v_isSharedCheck_864_; 
v_head_832_ = lean_ctor_get(v___x_826_, 0);
lean_inc(v_head_832_);
lean_dec_ref_known(v___x_826_, 2);
v_head_833_ = lean_ctor_get(v_tail_827_, 0);
v_isSharedCheck_864_ = !lean_is_exclusive(v_tail_827_);
if (v_isSharedCheck_864_ == 0)
{
lean_object* v_unused_865_; 
v_unused_865_ = lean_ctor_get(v_tail_827_, 1);
lean_dec(v_unused_865_);
v___x_835_ = v_tail_827_;
v_isShared_836_ = v_isSharedCheck_864_;
goto v_resetjp_834_;
}
else
{
lean_inc(v_head_833_);
lean_dec(v_tail_827_);
v___x_835_ = lean_box(0);
v_isShared_836_ = v_isSharedCheck_864_;
goto v_resetjp_834_;
}
v_resetjp_834_:
{
lean_object* v___x_837_; 
v___x_837_ = l_Lake_Toml_Time_ofString_x3f(v_head_832_);
if (lean_obj_tag(v___x_837_) == 0)
{
lean_object* v___x_838_; 
lean_del_object(v___x_835_);
lean_dec(v_head_833_);
lean_del_object(v___x_830_);
lean_dec(v_val_725_);
v___x_838_ = lean_box(0);
return v___x_838_;
}
else
{
lean_object* v_val_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_863_; 
v_val_839_ = lean_ctor_get(v___x_837_, 0);
v_isSharedCheck_863_ = !lean_is_exclusive(v___x_837_);
if (v_isSharedCheck_863_ == 0)
{
v___x_841_ = v___x_837_;
v_isShared_842_ = v_isSharedCheck_863_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_val_839_);
lean_dec(v___x_837_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_863_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_843_; 
v___x_843_ = l_Lake_Toml_Time_ofString_x3f(v_head_833_);
if (lean_obj_tag(v___x_843_) == 0)
{
lean_object* v___x_844_; 
lean_del_object(v___x_841_);
lean_dec(v_val_839_);
lean_del_object(v___x_835_);
lean_del_object(v___x_830_);
lean_dec(v_val_725_);
v___x_844_ = lean_box(0);
return v___x_844_;
}
else
{
lean_object* v_val_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_862_; 
v_val_845_ = lean_ctor_get(v___x_843_, 0);
v_isSharedCheck_862_ = !lean_is_exclusive(v___x_843_);
if (v_isSharedCheck_862_ == 0)
{
v___x_847_ = v___x_843_;
v_isShared_848_ = v_isSharedCheck_862_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_val_845_);
lean_dec(v___x_843_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_862_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v___x_849_; lean_object* v___x_851_; 
v___x_849_ = lean_box(v___x_822_);
if (v_isShared_836_ == 0)
{
lean_ctor_set_tag(v___x_835_, 0);
lean_ctor_set(v___x_835_, 1, v_val_845_);
lean_ctor_set(v___x_835_, 0, v___x_849_);
v___x_851_ = v___x_835_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v___x_849_);
lean_ctor_set(v_reuseFailAlloc_861_, 1, v_val_845_);
v___x_851_ = v_reuseFailAlloc_861_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
lean_object* v___x_853_; 
if (v_isShared_848_ == 0)
{
lean_ctor_set(v___x_847_, 0, v___x_851_);
v___x_853_ = v___x_847_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_860_; 
v_reuseFailAlloc_860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_860_, 0, v___x_851_);
v___x_853_ = v_reuseFailAlloc_860_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
lean_object* v___x_855_; 
if (v_isShared_831_ == 0)
{
lean_ctor_set(v___x_830_, 2, v___x_853_);
lean_ctor_set(v___x_830_, 1, v_val_839_);
lean_ctor_set(v___x_830_, 0, v_val_725_);
v___x_855_ = v___x_830_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_val_725_);
lean_ctor_set(v_reuseFailAlloc_859_, 1, v_val_839_);
lean_ctor_set(v_reuseFailAlloc_859_, 2, v___x_853_);
v___x_855_ = v_reuseFailAlloc_859_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
lean_object* v___x_857_; 
if (v_isShared_842_ == 0)
{
lean_ctor_set(v___x_841_, 0, v___x_855_);
v___x_857_ = v___x_841_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v___x_855_);
v___x_857_ = v_reuseFailAlloc_858_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
return v___x_857_;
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
}
else
{
lean_inc(v_endExclusive_728_);
lean_inc(v_startInclusive_727_);
lean_inc_ref(v_str_726_);
lean_dec_ref_known(v_tail_827_, 2);
lean_dec_ref_known(v___x_826_, 2);
v___y_745_ = v___x_823_;
goto v___jp_744_;
}
}
else
{
lean_inc(v_endExclusive_728_);
lean_inc(v_startInclusive_727_);
lean_inc_ref(v_str_726_);
lean_dec_ref_known(v___x_826_, 2);
lean_dec(v_tail_827_);
v___y_745_ = v___x_823_;
goto v___jp_744_;
}
}
else
{
lean_inc(v_endExclusive_728_);
lean_inc(v_startInclusive_727_);
lean_inc_ref(v_str_726_);
lean_dec(v___x_826_);
v___y_745_ = v___x_823_;
goto v___jp_744_;
}
}
else
{
lean_inc(v_startInclusive_727_);
lean_inc_ref(v_str_726_);
lean_del_object(v___x_717_);
goto v___jp_792_;
}
}
v___jp_870_:
{
uint32_t v___x_872_; uint8_t v___x_873_; 
v___x_872_ = 90;
v___x_873_ = lean_uint32_dec_eq(v___y_871_, v___x_872_);
if (v___x_873_ == 0)
{
lean_object* v___x_874_; lean_object* v___x_875_; 
v___x_874_ = lean_nat_sub(v_endExclusive_728_, v_startInclusive_727_);
v___x_875_ = l_String_Slice_Pos_prev_x3f(v_head_715_, v___x_874_);
lean_dec(v___x_874_);
if (lean_obj_tag(v___x_875_) == 0)
{
uint32_t v___x_876_; 
v___x_876_ = 65;
v___y_820_ = v___x_876_;
goto v___jp_819_;
}
else
{
lean_object* v_val_877_; lean_object* v___x_878_; 
v_val_877_ = lean_ctor_get(v___x_875_, 0);
lean_inc(v_val_877_);
lean_dec_ref_known(v___x_875_, 1);
v___x_878_ = l_String_Slice_Pos_get_x3f(v_head_715_, v_val_877_);
lean_dec(v_val_877_);
if (lean_obj_tag(v___x_878_) == 0)
{
uint32_t v___x_879_; 
v___x_879_ = 65;
v___y_820_ = v___x_879_;
goto v___jp_819_;
}
else
{
lean_object* v_val_880_; uint32_t v___x_881_; 
v_val_880_ = lean_ctor_get(v___x_878_, 0);
lean_inc(v_val_880_);
lean_dec_ref_known(v___x_878_, 1);
v___x_881_ = lean_unbox_uint32(v_val_880_);
lean_dec(v_val_880_);
v___y_820_ = v___x_881_;
goto v___jp_819_;
}
}
}
else
{
lean_inc(v_startInclusive_727_);
lean_inc_ref(v_str_726_);
lean_del_object(v___x_717_);
goto v___jp_792_;
}
}
}
}
}
else
{
lean_object* v___x_892_; 
lean_dec_ref_known(v_tail_680_, 2);
lean_dec_ref_known(v___x_679_, 2);
v___x_892_ = lean_box(0);
return v___x_892_;
}
}
}
else
{
lean_object* v___x_893_; 
lean_dec(v___x_679_);
v___x_893_ = lean_box(0);
return v___x_893_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1(lean_object* v_dt_894_, lean_object* v___x_895_, lean_object* v___x_896_, lean_object* v_inst_897_, lean_object* v_R_898_, lean_object* v_a_899_, lean_object* v_b_900_){
_start:
{
lean_object* v___x_901_; 
v___x_901_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(v_dt_894_, v___x_895_, v___x_896_, v_a_899_, v_b_900_);
return v___x_901_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___boxed(lean_object* v_dt_902_, lean_object* v___x_903_, lean_object* v___x_904_, lean_object* v_inst_905_, lean_object* v_R_906_, lean_object* v_a_907_, lean_object* v_b_908_){
_start:
{
lean_object* v_res_909_; 
v_res_909_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1(v_dt_902_, v___x_903_, v___x_904_, v_inst_905_, v_R_906_, v_a_907_, v_b_908_);
lean_dec_ref(v___x_903_);
return v_res_909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4(lean_object* v_head_910_, lean_object* v_inst_911_, lean_object* v_R_912_, lean_object* v_a_913_, lean_object* v_b_914_){
_start:
{
lean_object* v___x_915_; 
v___x_915_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(v_head_910_, v_a_913_, v_b_914_);
return v___x_915_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___boxed(lean_object* v_head_916_, lean_object* v_inst_917_, lean_object* v_R_918_, lean_object* v_a_919_, lean_object* v_b_920_){
_start:
{
lean_object* v_res_921_; 
v_res_921_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4(v_head_916_, v_inst_917_, v_R_918_, v_a_919_, v_b_920_);
lean_dec_ref(v_head_916_);
return v_res_921_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6(lean_object* v_head_922_, lean_object* v_inst_923_, lean_object* v_R_924_, lean_object* v_a_925_, lean_object* v_b_926_){
_start:
{
lean_object* v___x_927_; 
v___x_927_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(v_head_922_, v_a_925_, v_b_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___boxed(lean_object* v_head_928_, lean_object* v_inst_929_, lean_object* v_R_930_, lean_object* v_a_931_, lean_object* v_b_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6(v_head_928_, v_inst_929_, v_R_930_, v_a_931_, v_b_932_);
lean_dec_ref(v_head_928_);
return v_res_933_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2(lean_object* v_s_934_, lean_object* v_inst_935_, lean_object* v_R_936_, lean_object* v_a_937_, uint8_t v_b_938_, lean_object* v_c_939_){
_start:
{
uint8_t v___x_940_; 
v___x_940_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___redArg(v_s_934_, v_a_937_, v_b_938_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___boxed(lean_object* v_s_941_, lean_object* v_inst_942_, lean_object* v_R_943_, lean_object* v_a_944_, lean_object* v_b_945_, lean_object* v_c_946_){
_start:
{
uint8_t v_b_boxed_947_; uint8_t v_res_948_; lean_object* v_r_949_; 
v_b_boxed_947_ = lean_unbox(v_b_945_);
v_res_948_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2(v_s_941_, v_inst_942_, v_R_943_, v_a_944_, v_b_boxed_947_, v_c_946_);
lean_dec_ref(v_s_941_);
v_r_949_ = lean_box(v_res_948_);
return v_r_949_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_toString(lean_object* v_dt_954_){
_start:
{
switch(lean_obj_tag(v_dt_954_))
{
case 0:
{
lean_object* v_offset_x3f_955_; 
v_offset_x3f_955_ = lean_ctor_get(v_dt_954_, 2);
if (lean_obj_tag(v_offset_x3f_955_) == 1)
{
lean_object* v_val_956_; lean_object* v_fst_957_; uint8_t v___x_958_; 
v_val_956_ = lean_ctor_get(v_offset_x3f_955_, 0);
v_fst_957_ = lean_ctor_get(v_val_956_, 0);
v___x_958_ = lean_unbox(v_fst_957_);
if (v___x_958_ == 0)
{
lean_object* v_snd_959_; lean_object* v_date_960_; lean_object* v_time_961_; lean_object* v_hour_962_; lean_object* v_minute_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; 
v_snd_959_ = lean_ctor_get(v_val_956_, 1);
lean_inc(v_snd_959_);
v_date_960_ = lean_ctor_get(v_dt_954_, 0);
lean_inc_ref(v_date_960_);
v_time_961_ = lean_ctor_get(v_dt_954_, 1);
lean_inc_ref(v_time_961_);
lean_dec_ref_known(v_dt_954_, 3);
v_hour_962_ = lean_ctor_get(v_snd_959_, 0);
lean_inc(v_hour_962_);
v_minute_963_ = lean_ctor_get(v_snd_959_, 1);
lean_inc(v_minute_963_);
lean_dec(v_snd_959_);
v___x_964_ = l_Lake_Date_toString(v_date_960_);
v___x_965_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__0));
v___x_966_ = lean_string_append(v___x_964_, v___x_965_);
v___x_967_ = l_Lake_Toml_Time_toString(v_time_961_);
v___x_968_ = lean_string_append(v___x_966_, v___x_967_);
lean_dec_ref(v___x_967_);
v___x_969_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__1));
v___x_970_ = lean_string_append(v___x_968_, v___x_969_);
v___x_971_ = lean_unsigned_to_nat(2u);
v___x_972_ = l_Lake_zpad(v_hour_962_, v___x_971_);
v___x_973_ = lean_string_append(v___x_970_, v___x_972_);
lean_dec_ref(v___x_972_);
v___x_974_ = ((lean_object*)(l_Lake_Toml_Time_toString___closed__0));
v___x_975_ = lean_string_append(v___x_973_, v___x_974_);
v___x_976_ = l_Lake_zpad(v_minute_963_, v___x_971_);
v___x_977_ = lean_string_append(v___x_975_, v___x_976_);
lean_dec_ref(v___x_976_);
return v___x_977_;
}
else
{
lean_object* v_snd_978_; lean_object* v_date_979_; lean_object* v_time_980_; lean_object* v_hour_981_; lean_object* v_minute_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; 
v_snd_978_ = lean_ctor_get(v_val_956_, 1);
lean_inc(v_snd_978_);
v_date_979_ = lean_ctor_get(v_dt_954_, 0);
lean_inc_ref(v_date_979_);
v_time_980_ = lean_ctor_get(v_dt_954_, 1);
lean_inc_ref(v_time_980_);
lean_dec_ref_known(v_dt_954_, 3);
v_hour_981_ = lean_ctor_get(v_snd_978_, 0);
lean_inc(v_hour_981_);
v_minute_982_ = lean_ctor_get(v_snd_978_, 1);
lean_inc(v_minute_982_);
lean_dec(v_snd_978_);
v___x_983_ = l_Lake_Date_toString(v_date_979_);
v___x_984_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__0));
v___x_985_ = lean_string_append(v___x_983_, v___x_984_);
v___x_986_ = l_Lake_Toml_Time_toString(v_time_980_);
v___x_987_ = lean_string_append(v___x_985_, v___x_986_);
lean_dec_ref(v___x_986_);
v___x_988_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__2));
v___x_989_ = lean_string_append(v___x_987_, v___x_988_);
v___x_990_ = lean_unsigned_to_nat(2u);
v___x_991_ = l_Lake_zpad(v_hour_981_, v___x_990_);
v___x_992_ = lean_string_append(v___x_989_, v___x_991_);
lean_dec_ref(v___x_991_);
v___x_993_ = ((lean_object*)(l_Lake_Toml_Time_toString___closed__0));
v___x_994_ = lean_string_append(v___x_992_, v___x_993_);
v___x_995_ = l_Lake_zpad(v_minute_982_, v___x_990_);
v___x_996_ = lean_string_append(v___x_994_, v___x_995_);
lean_dec_ref(v___x_995_);
return v___x_996_;
}
}
else
{
lean_object* v_date_997_; lean_object* v_time_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v_date_997_ = lean_ctor_get(v_dt_954_, 0);
lean_inc_ref(v_date_997_);
v_time_998_ = lean_ctor_get(v_dt_954_, 1);
lean_inc_ref(v_time_998_);
lean_dec_ref_known(v_dt_954_, 3);
v___x_999_ = l_Lake_Date_toString(v_date_997_);
v___x_1000_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__0));
v___x_1001_ = lean_string_append(v___x_999_, v___x_1000_);
v___x_1002_ = l_Lake_Toml_Time_toString(v_time_998_);
v___x_1003_ = lean_string_append(v___x_1001_, v___x_1002_);
lean_dec_ref(v___x_1002_);
v___x_1004_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__3));
v___x_1005_ = lean_string_append(v___x_1003_, v___x_1004_);
return v___x_1005_;
}
}
case 1:
{
lean_object* v_date_1006_; lean_object* v_time_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v_date_1006_ = lean_ctor_get(v_dt_954_, 0);
lean_inc_ref(v_date_1006_);
v_time_1007_ = lean_ctor_get(v_dt_954_, 1);
lean_inc_ref(v_time_1007_);
lean_dec_ref_known(v_dt_954_, 2);
v___x_1008_ = l_Lake_Date_toString(v_date_1006_);
v___x_1009_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__0));
v___x_1010_ = lean_string_append(v___x_1008_, v___x_1009_);
v___x_1011_ = l_Lake_Toml_Time_toString(v_time_1007_);
v___x_1012_ = lean_string_append(v___x_1010_, v___x_1011_);
lean_dec_ref(v___x_1011_);
return v___x_1012_;
}
case 2:
{
lean_object* v_date_1013_; lean_object* v___x_1014_; 
v_date_1013_ = lean_ctor_get(v_dt_954_, 0);
lean_inc_ref(v_date_1013_);
lean_dec_ref_known(v_dt_954_, 1);
v___x_1014_ = l_Lake_Date_toString(v_date_1013_);
return v___x_1014_;
}
default: 
{
lean_object* v_time_1015_; lean_object* v___x_1016_; 
v_time_1015_ = lean_ctor_get(v_dt_954_, 0);
lean_inc_ref(v_time_1015_);
lean_dec_ref_known(v_dt_954_, 1);
v___x_1016_ = l_Lake_Toml_Time_toString(v_time_1015_);
return v___x_1016_;
}
}
}
}
lean_object* runtime_initialize_Lake_Util_Date(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_String(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Loop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Toml_Data_DateTime(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Date(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Toml_instInhabitedDateTime_default = _init_l_Lake_Toml_instInhabitedDateTime_default();
lean_mark_persistent(l_Lake_Toml_instInhabitedDateTime_default);
l_Lake_Toml_instInhabitedDateTime = _init_l_Lake_Toml_instInhabitedDateTime();
lean_mark_persistent(l_Lake_Toml_instInhabitedDateTime);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Toml_Data_DateTime(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Date(uint8_t builtin);
lean_object* initialize_Lake_Util_String(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Loop(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Toml_Data_DateTime(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Date(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Toml_Data_DateTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Toml_Data_DateTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Toml_Data_DateTime(builtin);
}
#ifdef __cplusplus
}
#endif
