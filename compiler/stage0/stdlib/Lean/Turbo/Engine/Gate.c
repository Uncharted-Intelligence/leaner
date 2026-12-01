// Lean compiler output
// Module: Lean.Turbo.Engine.Gate
// Imports: public import Lean.Turbo.Engine.Prelude public import Lean.Turbo.Engine.Compat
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
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_getRoot(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Environment_addDeclCore(lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "setOption"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__0_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__1;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "set_option"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__2_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1_spec__2(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse___boxed(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_optionAllowed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "autoImplicit"};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_optionAllowed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 133, 197, 206, 105, 86, 94, 221)}};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_optionAllowed___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "relaxedAutoImplicit"};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_optionAllowed___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__2_value),LEAN_SCALAR_PTR_LITERAL(143, 7, 64, 249, 212, 66, 225, 166)}};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_optionAllowed___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_optionAllowed___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 215, 222, 176, 152, 52, 0, 225)}};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_optionAllowed___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_optionAllowed___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "async"};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_optionAllowed___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__6_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l_Lean_Turbo_Engine_optionAllowed___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__8_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__7_value),LEAN_SCALAR_PTR_LITERAL(6, 0, 36, 68, 138, 2, 151, 20)}};
static const lean_object* l_Lean_Turbo_Engine_optionAllowed___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_optionAllowed___closed__8_value;
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_optionAllowed(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_optionAllowed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_forbiddenOption_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_forbiddenOption_x3f_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_forbiddenOption_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_forbiddenOption_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "macro"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "macro_rules"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "syntax"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "elab"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "elab_rules"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "notation"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "infix"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__6_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "infixl"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__7_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "infixr"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__8_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "prefix"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__9_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "postfix"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__10_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "declare_syntax_cat"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__11 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__11_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "#eval"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__12 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__12_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "run_tac"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__13_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "run_cmd"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__14 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__14_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "run_elab"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__15 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__15_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "by_elab"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__16 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__16_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "simproc"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__17 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__17_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "dsimproc"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__18 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__18_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "simproc_decl"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__19 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__19_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "dsimproc_decl"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__20 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__20_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "initialize"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__21 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__21_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "builtin_initialize"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__22 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__22_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__23 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__23_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "implemented_by"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__24 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__24_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "extern"};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__25 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__25_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__25_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__26 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__26_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__24_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__26_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__27 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__27_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__23_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__27_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__28 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__28_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__22_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__28_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__29 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__29_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__21_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__29_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__30 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__30_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__20_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__30_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__31 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__31_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__19_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__31_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__32 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__32_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__18_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__32_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__33 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__33_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__17_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__33_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__34 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__34_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__16_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__34_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__35 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__35_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__15_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__35_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__36 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__36_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__14_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__36_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__37 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__37_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__13_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__37_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__38 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__38_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__12_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__38_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__39 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__39_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__11_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__39_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__40 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__40_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__10_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__40_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__41 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__41_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__9_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__41_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__42 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__42_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__8_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__42_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__43 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__43_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__7_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__43_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__44 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__44_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__6_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__44_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__45 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__45_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__5_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__45_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__46 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__46_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__4_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__46_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__47 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__47_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__3_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__47_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__48 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__48_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__2_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__48_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__49 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__49_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__1_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__49_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__50 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__50_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__0_value),((lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__50_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__51 = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__51_value;
LEAN_EXPORT const lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords = (const lean_object*)&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords___closed__51_value;
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_usesMetaprogramming(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__1(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_usesMetaprogramming___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "kernel re-check: `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "` is not a theorem, definition or opaque constant"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_kernelRecheck_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_kernelRecheck_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "kernel re-check rejected "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg(lean_object*);
static const lean_ctor_object l_Lean_Turbo_Engine_kernelRecheck___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_kernelRecheck___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_kernelRecheck___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_kernelRecheck___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_kernelRecheck___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_kernelRecheck___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_kernelRecheck(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_kernelRecheck___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0(lean_object* v_as_4_, size_t v_sz_5_, size_t v_i_6_, lean_object* v_b_7_){
_start:
{
uint8_t v___x_8_; 
v___x_8_ = lean_usize_dec_lt(v_i_6_, v_sz_5_);
if (v___x_8_ == 0)
{
lean_inc_ref(v_b_7_);
return v_b_7_;
}
else
{
lean_object* v___x_9_; lean_object* v_a_10_; 
v___x_9_ = lean_box(0);
v_a_10_ = lean_array_uget_borrowed(v_as_4_, v_i_6_);
if (lean_obj_tag(v_a_10_) == 3)
{
lean_object* v_val_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v_val_11_ = lean_ctor_get(v_a_10_, 2);
lean_inc(v_val_11_);
v___x_12_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_12_, 0, v_val_11_);
v___x_13_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_13_, 0, v___x_12_);
v___x_14_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
lean_ctor_set(v___x_14_, 1, v___x_9_);
return v___x_14_;
}
else
{
lean_object* v___x_15_; size_t v___x_16_; size_t v___x_17_; 
v___x_15_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___closed__0));
v___x_16_ = ((size_t)1ULL);
v___x_17_ = lean_usize_add(v_i_6_, v___x_16_);
v_i_6_ = v___x_17_;
v_b_7_ = v___x_15_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___boxed(lean_object* v_as_19_, lean_object* v_sz_20_, lean_object* v_i_21_, lean_object* v_b_22_){
_start:
{
size_t v_sz_boxed_23_; size_t v_i_boxed_24_; lean_object* v_res_25_; 
v_sz_boxed_23_ = lean_unbox_usize(v_sz_20_);
lean_dec(v_sz_20_);
v_i_boxed_24_ = lean_unbox_usize(v_i_21_);
lean_dec(v_i_21_);
v_res_25_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0(v_as_19_, v_sz_boxed_23_, v_i_boxed_24_, v_b_22_);
lean_dec_ref(v_b_22_);
lean_dec_ref(v_as_19_);
return v_res_25_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__1(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__0));
v___x_28_ = lean_string_utf8_byte_size(v___x_27_);
return v___x_28_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__3(void){
_start:
{
lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_30_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__2));
v___x_31_ = lean_string_utf8_byte_size(v___x_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f(lean_object* v_stx_32_){
_start:
{
if (lean_obj_tag(v_stx_32_) == 1)
{
lean_object* v_kind_33_; lean_object* v_args_34_; uint8_t v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; uint8_t v___x_60_; 
v_kind_33_ = lean_ctor_get(v_stx_32_, 1);
lean_inc_n(v_kind_33_, 2);
v_args_34_ = lean_ctor_get(v_stx_32_, 2);
lean_inc_ref(v_args_34_);
lean_dec_ref_known(v_stx_32_, 3);
v___x_55_ = 1;
v___x_56_ = l_Lean_Name_toString(v_kind_33_, v___x_55_);
v___x_57_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__2));
v___x_58_ = lean_string_utf8_byte_size(v___x_56_);
v___x_59_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__3, &l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__3_once, _init_l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__3);
v___x_60_ = lean_nat_dec_le(v___x_59_, v___x_58_);
if (v___x_60_ == 0)
{
lean_dec_ref(v___x_56_);
goto v___jp_43_;
}
else
{
lean_object* v___x_61_; lean_object* v___x_62_; uint8_t v___x_63_; 
v___x_61_ = lean_unsigned_to_nat(0u);
v___x_62_ = lean_nat_sub(v___x_58_, v___x_59_);
v___x_63_ = lean_string_memcmp(v___x_56_, v___x_57_, v___x_62_, v___x_61_, v___x_59_);
lean_dec(v___x_62_);
lean_dec_ref(v___x_56_);
if (v___x_63_ == 0)
{
goto v___jp_43_;
}
else
{
lean_dec(v_kind_33_);
goto v___jp_35_;
}
}
v___jp_35_:
{
lean_object* v___x_36_; lean_object* v___x_37_; size_t v_sz_38_; size_t v___x_39_; lean_object* v___x_40_; lean_object* v_fst_41_; 
v___x_36_ = lean_box(0);
v___x_37_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___closed__0));
v_sz_38_ = lean_array_size(v_args_34_);
v___x_39_ = ((size_t)0ULL);
v___x_40_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0(v_args_34_, v_sz_38_, v___x_39_, v___x_37_);
lean_dec_ref(v_args_34_);
v_fst_41_ = lean_ctor_get(v___x_40_, 0);
lean_inc(v_fst_41_);
lean_dec_ref(v___x_40_);
if (lean_obj_tag(v_fst_41_) == 0)
{
return v___x_36_;
}
else
{
lean_object* v_val_42_; 
v_val_42_ = lean_ctor_get(v_fst_41_, 0);
lean_inc(v_val_42_);
lean_dec_ref_known(v_fst_41_, 1);
return v_val_42_;
}
}
v___jp_43_:
{
uint8_t v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; uint8_t v___x_49_; 
v___x_44_ = 1;
v___x_45_ = l_Lean_Name_toString(v_kind_33_, v___x_44_);
v___x_46_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__0));
v___x_47_ = lean_string_utf8_byte_size(v___x_45_);
v___x_48_ = lean_obj_once(&l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__1, &l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__1_once, _init_l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f___closed__1);
v___x_49_ = lean_nat_dec_le(v___x_48_, v___x_47_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; 
lean_dec_ref(v___x_45_);
lean_dec_ref(v_args_34_);
v___x_50_ = lean_box(0);
return v___x_50_;
}
else
{
lean_object* v___x_51_; lean_object* v___x_52_; uint8_t v___x_53_; 
v___x_51_ = lean_unsigned_to_nat(0u);
v___x_52_ = lean_nat_sub(v___x_47_, v___x_48_);
v___x_53_ = lean_string_memcmp(v___x_45_, v___x_46_, v___x_52_, v___x_51_, v___x_48_);
lean_dec(v___x_52_);
lean_dec_ref(v___x_45_);
if (v___x_53_ == 0)
{
lean_object* v___x_54_; 
lean_dec_ref(v_args_34_);
v___x_54_ = lean_box(0);
return v___x_54_;
}
else
{
goto v___jp_35_;
}
}
}
}
else
{
lean_object* v___x_64_; 
lean_dec(v_stx_32_);
v___x_64_ = lean_box(0);
return v___x_64_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0(lean_object* v_as_66_, size_t v_i_67_, size_t v_stop_68_){
_start:
{
uint8_t v___x_73_; 
v___x_73_ = lean_usize_dec_eq(v_i_67_, v_stop_68_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; 
v___x_74_ = lean_array_uget_borrowed(v_as_66_, v_i_67_);
if (lean_obj_tag(v___x_74_) == 2)
{
lean_object* v_val_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; 
v_val_75_ = lean_ctor_get(v___x_74_, 1);
v___x_76_ = lean_unsigned_to_nat(0u);
v___x_77_ = lean_string_utf8_byte_size(v_val_75_);
lean_inc_ref(v_val_75_);
v___x_78_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_78_, 0, v_val_75_);
lean_ctor_set(v___x_78_, 1, v___x_76_);
lean_ctor_set(v___x_78_, 2, v___x_77_);
v___x_79_ = l_String_Slice_trimAscii(v___x_78_);
v___x_80_ = l_String_Slice_toString(v___x_79_);
lean_dec_ref(v___x_79_);
v___x_81_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___closed__0));
v___x_82_ = lean_string_dec_eq(v___x_80_, v___x_81_);
lean_dec_ref(v___x_80_);
if (v___x_82_ == 0)
{
goto v___jp_69_;
}
else
{
return v___x_82_;
}
}
else
{
goto v___jp_69_;
}
}
else
{
uint8_t v___x_83_; 
v___x_83_ = 0;
return v___x_83_;
}
v___jp_69_:
{
size_t v___x_70_; size_t v___x_71_; 
v___x_70_ = ((size_t)1ULL);
v___x_71_ = lean_usize_add(v_i_67_, v___x_70_);
v_i_67_ = v___x_71_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___boxed(lean_object* v_as_84_, lean_object* v_i_85_, lean_object* v_stop_86_){
_start:
{
size_t v_i_boxed_87_; size_t v_stop_boxed_88_; uint8_t v_res_89_; lean_object* v_r_90_; 
v_i_boxed_87_ = lean_unbox_usize(v_i_85_);
lean_dec(v_i_85_);
v_stop_boxed_88_ = lean_unbox_usize(v_stop_86_);
lean_dec(v_stop_86_);
v_res_89_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0(v_as_84_, v_i_boxed_87_, v_stop_boxed_88_);
lean_dec_ref(v_as_84_);
v_r_90_ = lean_box(v_res_89_);
return v_r_90_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0(lean_object* v_as_91_, size_t v_i_92_, size_t v_stop_93_){
_start:
{
uint8_t v___x_98_; 
v___x_98_ = lean_usize_dec_eq(v_i_92_, v_stop_93_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; 
v___x_99_ = lean_array_uget_borrowed(v_as_91_, v_i_92_);
if (lean_obj_tag(v___x_99_) == 2)
{
lean_object* v_val_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; 
v_val_100_ = lean_ctor_get(v___x_99_, 1);
v___x_101_ = lean_unsigned_to_nat(0u);
v___x_102_ = lean_string_utf8_byte_size(v_val_100_);
lean_inc_ref(v_val_100_);
v___x_103_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_103_, 0, v_val_100_);
lean_ctor_set(v___x_103_, 1, v___x_101_);
lean_ctor_set(v___x_103_, 2, v___x_102_);
v___x_104_ = l_String_Slice_trimAscii(v___x_103_);
v___x_105_ = l_String_Slice_toString(v___x_104_);
lean_dec_ref(v___x_104_);
v___x_106_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___closed__0));
v___x_107_ = lean_string_dec_eq(v___x_105_, v___x_106_);
lean_dec_ref(v___x_105_);
if (v___x_107_ == 0)
{
goto v___jp_94_;
}
else
{
return v___x_107_;
}
}
else
{
goto v___jp_94_;
}
}
else
{
uint8_t v___x_108_; 
v___x_108_ = 0;
return v___x_108_;
}
v___jp_94_:
{
size_t v___x_95_; size_t v___x_96_; uint8_t v___x_97_; 
v___x_95_ = ((size_t)1ULL);
v___x_96_ = lean_usize_add(v_i_92_, v___x_95_);
v___x_97_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0(v_as_91_, v___x_96_, v_stop_93_);
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0___boxed(lean_object* v_as_109_, lean_object* v_i_110_, lean_object* v_stop_111_){
_start:
{
size_t v_i_boxed_112_; size_t v_stop_boxed_113_; uint8_t v_res_114_; lean_object* v_r_115_; 
v_i_boxed_112_ = lean_unbox_usize(v_i_110_);
lean_dec(v_i_110_);
v_stop_boxed_113_ = lean_unbox_usize(v_stop_111_);
lean_dec(v_stop_111_);
v_res_114_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0(v_as_109_, v_i_boxed_112_, v_stop_boxed_113_);
lean_dec_ref(v_as_109_);
v_r_115_ = lean_box(v_res_114_);
return v_r_115_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1_spec__2(lean_object* v_as_116_, size_t v_i_117_, size_t v_stop_118_){
_start:
{
uint8_t v___x_123_; 
v___x_123_ = lean_usize_dec_eq(v_i_117_, v_stop_118_);
if (v___x_123_ == 0)
{
uint8_t v___x_124_; uint8_t v___y_126_; lean_object* v___x_127_; 
v___x_124_ = 1;
v___x_127_ = lean_array_uget_borrowed(v_as_116_, v_i_117_);
switch(lean_obj_tag(v___x_127_))
{
case 2:
{
lean_object* v_val_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; 
v_val_128_ = lean_ctor_get(v___x_127_, 1);
v___x_129_ = lean_unsigned_to_nat(0u);
v___x_130_ = lean_string_utf8_byte_size(v_val_128_);
lean_inc_ref(v_val_128_);
v___x_131_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_131_, 0, v_val_128_);
lean_ctor_set(v___x_131_, 1, v___x_129_);
lean_ctor_set(v___x_131_, 2, v___x_130_);
v___x_132_ = l_String_Slice_trimAscii(v___x_131_);
v___x_133_ = l_String_Slice_toString(v___x_132_);
lean_dec_ref(v___x_132_);
v___x_134_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___closed__0));
v___x_135_ = lean_string_dec_eq(v___x_133_, v___x_134_);
lean_dec_ref(v___x_133_);
v___y_126_ = v___x_135_;
goto v___jp_125_;
}
case 1:
{
lean_object* v_args_136_; lean_object* v___x_137_; lean_object* v___x_138_; uint8_t v___x_139_; 
v_args_136_ = lean_ctor_get(v___x_127_, 2);
v___x_137_ = lean_unsigned_to_nat(0u);
v___x_138_ = lean_array_get_size(v_args_136_);
v___x_139_ = lean_nat_dec_lt(v___x_137_, v___x_138_);
if (v___x_139_ == 0)
{
goto v___jp_119_;
}
else
{
if (v___x_139_ == 0)
{
goto v___jp_119_;
}
else
{
size_t v___x_140_; size_t v___x_141_; uint8_t v___x_142_; 
v___x_140_ = ((size_t)0ULL);
v___x_141_ = lean_usize_of_nat(v___x_138_);
v___x_142_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0(v_args_136_, v___x_140_, v___x_141_);
v___y_126_ = v___x_142_;
goto v___jp_125_;
}
}
}
default: 
{
goto v___jp_119_;
}
}
v___jp_125_:
{
if (v___y_126_ == 0)
{
goto v___jp_119_;
}
else
{
return v___x_124_;
}
}
}
else
{
uint8_t v___x_143_; 
v___x_143_ = 0;
return v___x_143_;
}
v___jp_119_:
{
size_t v___x_120_; size_t v___x_121_; 
v___x_120_ = ((size_t)1ULL);
v___x_121_ = lean_usize_add(v_i_117_, v___x_120_);
v_i_117_ = v___x_121_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1_spec__2___boxed(lean_object* v_as_144_, lean_object* v_i_145_, lean_object* v_stop_146_){
_start:
{
size_t v_i_boxed_147_; size_t v_stop_boxed_148_; uint8_t v_res_149_; lean_object* v_r_150_; 
v_i_boxed_147_ = lean_unbox_usize(v_i_145_);
lean_dec(v_i_145_);
v_stop_boxed_148_ = lean_unbox_usize(v_stop_146_);
lean_dec(v_stop_146_);
v_res_149_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1_spec__2(v_as_144_, v_i_boxed_147_, v_stop_boxed_148_);
lean_dec_ref(v_as_144_);
v_r_150_ = lean_box(v_res_149_);
return v_r_150_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1(lean_object* v_as_151_, size_t v_i_152_, size_t v_stop_153_){
_start:
{
uint8_t v___x_158_; 
v___x_158_ = lean_usize_dec_eq(v_i_152_, v_stop_153_);
if (v___x_158_ == 0)
{
uint8_t v___x_159_; uint8_t v___y_161_; lean_object* v___x_162_; 
v___x_159_ = 1;
v___x_162_ = lean_array_uget_borrowed(v_as_151_, v_i_152_);
switch(lean_obj_tag(v___x_162_))
{
case 2:
{
lean_object* v_val_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; uint8_t v___x_170_; 
v_val_163_ = lean_ctor_get(v___x_162_, 1);
v___x_164_ = lean_unsigned_to_nat(0u);
v___x_165_ = lean_string_utf8_byte_size(v_val_163_);
lean_inc_ref(v_val_163_);
v___x_166_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_166_, 0, v_val_163_);
lean_ctor_set(v___x_166_, 1, v___x_164_);
lean_ctor_set(v___x_166_, 2, v___x_165_);
v___x_167_ = l_String_Slice_trimAscii(v___x_166_);
v___x_168_ = l_String_Slice_toString(v___x_167_);
lean_dec_ref(v___x_167_);
v___x_169_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0_spec__0___closed__0));
v___x_170_ = lean_string_dec_eq(v___x_168_, v___x_169_);
lean_dec_ref(v___x_168_);
v___y_161_ = v___x_170_;
goto v___jp_160_;
}
case 1:
{
lean_object* v_args_171_; lean_object* v___x_172_; lean_object* v___x_173_; uint8_t v___x_174_; 
v_args_171_ = lean_ctor_get(v___x_162_, 2);
v___x_172_ = lean_unsigned_to_nat(0u);
v___x_173_ = lean_array_get_size(v_args_171_);
v___x_174_ = lean_nat_dec_lt(v___x_172_, v___x_173_);
if (v___x_174_ == 0)
{
goto v___jp_154_;
}
else
{
if (v___x_174_ == 0)
{
goto v___jp_154_;
}
else
{
size_t v___x_175_; size_t v___x_176_; uint8_t v___x_177_; 
v___x_175_ = ((size_t)0ULL);
v___x_176_ = lean_usize_of_nat(v___x_173_);
v___x_177_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__0(v_args_171_, v___x_175_, v___x_176_);
v___y_161_ = v___x_177_;
goto v___jp_160_;
}
}
}
default: 
{
goto v___jp_154_;
}
}
v___jp_160_:
{
if (v___y_161_ == 0)
{
goto v___jp_154_;
}
else
{
return v___x_159_;
}
}
}
else
{
uint8_t v___x_178_; 
v___x_178_ = 0;
return v___x_178_;
}
v___jp_154_:
{
size_t v___x_155_; size_t v___x_156_; uint8_t v___x_157_; 
v___x_155_ = ((size_t)1ULL);
v___x_156_ = lean_usize_add(v_i_152_, v___x_155_);
v___x_157_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1_spec__2(v_as_151_, v___x_156_, v_stop_153_);
return v___x_157_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1___boxed(lean_object* v_as_179_, lean_object* v_i_180_, lean_object* v_stop_181_){
_start:
{
size_t v_i_boxed_182_; size_t v_stop_boxed_183_; uint8_t v_res_184_; lean_object* v_r_185_; 
v_i_boxed_182_ = lean_unbox_usize(v_i_180_);
lean_dec(v_i_180_);
v_stop_boxed_183_ = lean_unbox_usize(v_stop_181_);
lean_dec(v_stop_181_);
v_res_184_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1(v_as_179_, v_i_boxed_182_, v_stop_boxed_183_);
lean_dec_ref(v_as_179_);
v_r_185_ = lean_box(v_res_184_);
return v_r_185_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse(lean_object* v_stx_186_){
_start:
{
if (lean_obj_tag(v_stx_186_) == 1)
{
lean_object* v_args_187_; lean_object* v___x_188_; lean_object* v___x_189_; uint8_t v___x_190_; 
v_args_187_ = lean_ctor_get(v_stx_186_, 2);
v___x_188_ = lean_unsigned_to_nat(0u);
v___x_189_ = lean_array_get_size(v_args_187_);
v___x_190_ = lean_nat_dec_lt(v___x_188_, v___x_189_);
if (v___x_190_ == 0)
{
return v___x_190_;
}
else
{
if (v___x_190_ == 0)
{
return v___x_190_;
}
else
{
size_t v___x_191_; size_t v___x_192_; uint8_t v___x_193_; 
v___x_191_ = ((size_t)0ULL);
v___x_192_ = lean_usize_of_nat(v___x_189_);
v___x_193_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse_spec__1(v_args_187_, v___x_191_, v___x_192_);
return v___x_193_;
}
}
}
else
{
uint8_t v___x_194_; 
v___x_194_ = 0;
return v___x_194_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse___boxed(lean_object* v_stx_195_){
_start:
{
uint8_t v_res_196_; lean_object* v_r_197_; 
v_res_196_ = l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse(v_stx_195_);
lean_dec(v_stx_195_);
v_r_197_ = lean_box(v_res_196_);
return v_r_197_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_optionAllowed(lean_object* v_opt_212_, uint8_t v_autoImplicit_213_, uint8_t v_toFalse_214_){
_start:
{
uint8_t v___y_216_; uint8_t v___y_219_; 
if (v_toFalse_214_ == 0)
{
lean_object* v___x_224_; lean_object* v___x_225_; uint8_t v___x_226_; 
v___x_224_ = l_Lean_Name_getRoot(v_opt_212_);
v___x_225_ = ((lean_object*)(l_Lean_Turbo_Engine_optionAllowed___closed__5));
v___x_226_ = lean_name_eq(v___x_224_, v___x_225_);
lean_dec(v___x_224_);
if (v___x_226_ == 0)
{
lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_227_ = ((lean_object*)(l_Lean_Turbo_Engine_optionAllowed___closed__8));
v___x_228_ = lean_name_eq(v_opt_212_, v___x_227_);
v___y_219_ = v___x_228_;
goto v___jp_218_;
}
else
{
v___y_219_ = v___x_226_;
goto v___jp_218_;
}
}
else
{
return v_toFalse_214_;
}
v___jp_215_:
{
if (v___y_216_ == 0)
{
uint8_t v___x_217_; 
v___x_217_ = 1;
return v___x_217_;
}
else
{
return v_toFalse_214_;
}
}
v___jp_218_:
{
if (v___y_219_ == 0)
{
if (v_autoImplicit_213_ == 0)
{
lean_object* v___x_220_; uint8_t v___x_221_; 
v___x_220_ = ((lean_object*)(l_Lean_Turbo_Engine_optionAllowed___closed__1));
v___x_221_ = lean_name_eq(v_opt_212_, v___x_220_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; uint8_t v___x_223_; 
v___x_222_ = ((lean_object*)(l_Lean_Turbo_Engine_optionAllowed___closed__3));
v___x_223_ = lean_name_eq(v_opt_212_, v___x_222_);
v___y_216_ = v___x_223_;
goto v___jp_215_;
}
else
{
v___y_216_ = v___x_221_;
goto v___jp_215_;
}
}
else
{
return v_autoImplicit_213_;
}
}
else
{
return v_toFalse_214_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_optionAllowed___boxed(lean_object* v_opt_229_, lean_object* v_autoImplicit_230_, lean_object* v_toFalse_231_){
_start:
{
uint8_t v_autoImplicit_boxed_232_; uint8_t v_toFalse_boxed_233_; uint8_t v_res_234_; lean_object* v_r_235_; 
v_autoImplicit_boxed_232_ = lean_unbox(v_autoImplicit_230_);
v_toFalse_boxed_233_ = lean_unbox(v_toFalse_231_);
v_res_234_ = l_Lean_Turbo_Engine_optionAllowed(v_opt_229_, v_autoImplicit_boxed_232_, v_toFalse_boxed_233_);
lean_dec(v_opt_229_);
v_r_235_ = lean_box(v_res_234_);
return v_r_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_forbiddenOption_x3f(lean_object* v_stx_236_, uint8_t v_autoImplicit_237_){
_start:
{
lean_object* v___y_239_; lean_object* v___y_248_; lean_object* v___x_249_; 
lean_inc(v_stx_236_);
v___x_249_ = l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f(v_stx_236_);
if (lean_obj_tag(v___x_249_) == 0)
{
v___y_248_ = v___x_249_;
goto v___jp_247_;
}
else
{
lean_object* v_val_250_; uint8_t v___x_251_; uint8_t v___x_252_; 
v_val_250_ = lean_ctor_get(v___x_249_, 0);
lean_inc(v_val_250_);
v___x_251_ = l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setsToFalse(v_stx_236_);
v___x_252_ = l_Lean_Turbo_Engine_optionAllowed(v_val_250_, v_autoImplicit_237_, v___x_251_);
lean_dec(v_val_250_);
if (v___x_252_ == 0)
{
v___y_248_ = v___x_249_;
goto v___jp_247_;
}
else
{
lean_object* v___x_253_; 
lean_dec_ref_known(v___x_249_, 1);
v___x_253_ = lean_box(0);
v___y_239_ = v___x_253_;
goto v___jp_238_;
}
}
v___jp_238_:
{
if (lean_obj_tag(v_stx_236_) == 1)
{
lean_object* v_args_240_; lean_object* v___x_241_; size_t v_sz_242_; size_t v___x_243_; lean_object* v___x_244_; lean_object* v_fst_245_; 
v_args_240_ = lean_ctor_get(v_stx_236_, 2);
lean_inc_ref(v_args_240_);
lean_dec_ref_known(v_stx_236_, 3);
v___x_241_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___closed__0));
v_sz_242_ = lean_array_size(v_args_240_);
v___x_243_ = ((size_t)0ULL);
v___x_244_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_forbiddenOption_x3f_spec__0(v_autoImplicit_237_, v_args_240_, v_sz_242_, v___x_243_, v___x_241_);
lean_dec_ref(v_args_240_);
v_fst_245_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_fst_245_);
lean_dec_ref(v___x_244_);
if (lean_obj_tag(v_fst_245_) == 0)
{
return v___y_239_;
}
else
{
lean_object* v_val_246_; 
lean_dec(v___y_239_);
v_val_246_ = lean_ctor_get(v_fst_245_, 0);
lean_inc(v_val_246_);
lean_dec_ref_known(v_fst_245_, 1);
return v_val_246_;
}
}
else
{
lean_dec(v_stx_236_);
return v___y_239_;
}
}
v___jp_247_:
{
if (lean_obj_tag(v___y_248_) == 0)
{
v___y_239_ = v___y_248_;
goto v___jp_238_;
}
else
{
lean_dec(v_stx_236_);
return v___y_248_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_forbiddenOption_x3f_spec__0(uint8_t v_autoImplicit_254_, lean_object* v_as_255_, size_t v_sz_256_, size_t v_i_257_, lean_object* v_b_258_){
_start:
{
uint8_t v___x_259_; 
v___x_259_ = lean_usize_dec_lt(v_i_257_, v_sz_256_);
if (v___x_259_ == 0)
{
lean_inc_ref(v_b_258_);
return v_b_258_;
}
else
{
lean_object* v___x_260_; lean_object* v_a_261_; lean_object* v___x_262_; 
v___x_260_ = lean_box(0);
v_a_261_ = lean_array_uget_borrowed(v_as_255_, v_i_257_);
lean_inc(v_a_261_);
v___x_262_ = l_Lean_Turbo_Engine_forbiddenOption_x3f(v_a_261_, v_autoImplicit_254_);
if (lean_obj_tag(v___x_262_) == 1)
{
lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_263_, 0, v___x_262_);
v___x_264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_264_, 0, v___x_263_);
lean_ctor_set(v___x_264_, 1, v___x_260_);
return v___x_264_;
}
else
{
lean_object* v___x_265_; size_t v___x_266_; size_t v___x_267_; 
lean_dec(v___x_262_);
v___x_265_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_setOptionName_x3f_spec__0___closed__0));
v___x_266_ = ((size_t)1ULL);
v___x_267_ = lean_usize_add(v_i_257_, v___x_266_);
v_i_257_ = v___x_267_;
v_b_258_ = v___x_265_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_forbiddenOption_x3f_spec__0___boxed(lean_object* v_autoImplicit_269_, lean_object* v_as_270_, lean_object* v_sz_271_, lean_object* v_i_272_, lean_object* v_b_273_){
_start:
{
uint8_t v_autoImplicit_boxed_274_; size_t v_sz_boxed_275_; size_t v_i_boxed_276_; lean_object* v_res_277_; 
v_autoImplicit_boxed_274_ = lean_unbox(v_autoImplicit_269_);
v_sz_boxed_275_ = lean_unbox_usize(v_sz_271_);
lean_dec(v_sz_271_);
v_i_boxed_276_ = lean_unbox_usize(v_i_272_);
lean_dec(v_i_272_);
v_res_277_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_forbiddenOption_x3f_spec__0(v_autoImplicit_boxed_274_, v_as_270_, v_sz_boxed_275_, v_i_boxed_276_, v_b_273_);
lean_dec_ref(v_b_273_);
lean_dec_ref(v_as_270_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_forbiddenOption_x3f___boxed(lean_object* v_stx_278_, lean_object* v_autoImplicit_279_){
_start:
{
uint8_t v_autoImplicit_boxed_280_; lean_object* v_res_281_; 
v_autoImplicit_boxed_280_ = lean_unbox(v_autoImplicit_279_);
v_res_281_ = l_Lean_Turbo_Engine_forbiddenOption_x3f(v_stx_278_, v_autoImplicit_boxed_280_);
return v_res_281_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__0(lean_object* v_a_387_, lean_object* v_x_388_){
_start:
{
if (lean_obj_tag(v_x_388_) == 0)
{
uint8_t v___x_389_; 
v___x_389_ = 0;
return v___x_389_;
}
else
{
lean_object* v_head_390_; lean_object* v_tail_391_; uint8_t v___x_392_; 
v_head_390_ = lean_ctor_get(v_x_388_, 0);
v_tail_391_ = lean_ctor_get(v_x_388_, 1);
v___x_392_ = lean_string_dec_eq(v_a_387_, v_head_390_);
if (v___x_392_ == 0)
{
v_x_388_ = v_tail_391_;
goto _start;
}
else
{
return v___x_392_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__0___boxed(lean_object* v_a_394_, lean_object* v_x_395_){
_start:
{
uint8_t v_res_396_; lean_object* v_r_397_; 
v_res_396_ = l_List_elem___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__0(v_a_394_, v_x_395_);
lean_dec(v_x_395_);
lean_dec_ref(v_a_394_);
v_r_397_ = lean_box(v_res_396_);
return v_r_397_;
}
}
LEAN_EXPORT uint8_t l_Lean_Turbo_Engine_usesMetaprogramming(lean_object* v_stx_398_){
_start:
{
switch(lean_obj_tag(v_stx_398_))
{
case 2:
{
lean_object* v_val_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; uint8_t v___x_406_; 
v_val_399_ = lean_ctor_get(v_stx_398_, 1);
v___x_400_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Gate_0__Lean_Turbo_Engine_metaKeywords));
v___x_401_ = lean_unsigned_to_nat(0u);
v___x_402_ = lean_string_utf8_byte_size(v_val_399_);
lean_inc_ref(v_val_399_);
v___x_403_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_403_, 0, v_val_399_);
lean_ctor_set(v___x_403_, 1, v___x_401_);
lean_ctor_set(v___x_403_, 2, v___x_402_);
v___x_404_ = l_String_Slice_trimAscii(v___x_403_);
v___x_405_ = l_String_Slice_toString(v___x_404_);
lean_dec_ref(v___x_404_);
v___x_406_ = l_List_elem___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__0(v___x_405_, v___x_400_);
lean_dec_ref(v___x_405_);
return v___x_406_;
}
case 1:
{
lean_object* v_args_407_; lean_object* v___x_408_; lean_object* v___x_409_; uint8_t v___x_410_; 
v_args_407_ = lean_ctor_get(v_stx_398_, 2);
v___x_408_ = lean_unsigned_to_nat(0u);
v___x_409_ = lean_array_get_size(v_args_407_);
v___x_410_ = lean_nat_dec_lt(v___x_408_, v___x_409_);
if (v___x_410_ == 0)
{
return v___x_410_;
}
else
{
if (v___x_410_ == 0)
{
return v___x_410_;
}
else
{
size_t v___x_411_; size_t v___x_412_; uint8_t v___x_413_; 
v___x_411_ = ((size_t)0ULL);
v___x_412_ = lean_usize_of_nat(v___x_409_);
v___x_413_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__1(v_args_407_, v___x_411_, v___x_412_);
return v___x_413_;
}
}
}
default: 
{
uint8_t v___x_414_; 
v___x_414_ = 0;
return v___x_414_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__1(lean_object* v_as_415_, size_t v_i_416_, size_t v_stop_417_){
_start:
{
uint8_t v___x_418_; 
v___x_418_ = lean_usize_dec_eq(v_i_416_, v_stop_417_);
if (v___x_418_ == 0)
{
lean_object* v___x_419_; uint8_t v___x_420_; 
v___x_419_ = lean_array_uget_borrowed(v_as_415_, v_i_416_);
v___x_420_ = l_Lean_Turbo_Engine_usesMetaprogramming(v___x_419_);
if (v___x_420_ == 0)
{
size_t v___x_421_; size_t v___x_422_; 
v___x_421_ = ((size_t)1ULL);
v___x_422_ = lean_usize_add(v_i_416_, v___x_421_);
v_i_416_ = v___x_422_;
goto _start;
}
else
{
return v___x_420_;
}
}
else
{
uint8_t v___x_424_; 
v___x_424_ = 0;
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__1___boxed(lean_object* v_as_425_, lean_object* v_i_426_, lean_object* v_stop_427_){
_start:
{
size_t v_i_boxed_428_; size_t v_stop_boxed_429_; uint8_t v_res_430_; lean_object* v_r_431_; 
v_i_boxed_428_ = lean_unbox_usize(v_i_426_);
lean_dec(v_i_426_);
v_stop_boxed_429_ = lean_unbox_usize(v_stop_427_);
lean_dec(v_stop_427_);
v_res_430_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Turbo_Engine_usesMetaprogramming_spec__1(v_as_425_, v_i_boxed_428_, v_stop_boxed_429_);
lean_dec_ref(v_as_425_);
v_r_431_ = lean_box(v_res_430_);
return v_r_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_usesMetaprogramming___boxed(lean_object* v_stx_432_){
_start:
{
uint8_t v_res_433_; lean_object* v_r_434_; 
v_res_433_ = l_Lean_Turbo_Engine_usesMetaprogramming(v_stx_432_);
lean_dec(v_stx_432_);
v_r_434_ = lean_box(v_res_433_);
return v_r_434_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2(lean_object* v_env_437_, uint8_t v_rl_438_, lean_object* v_as_439_, size_t v_sz_440_, size_t v_i_441_, lean_object* v_b_442_){
_start:
{
lean_object* v_a_444_; uint8_t v___x_448_; 
v___x_448_ = lean_usize_dec_lt(v_i_441_, v_sz_440_);
if (v___x_448_ == 0)
{
lean_dec_ref(v_env_437_);
return v_b_442_;
}
else
{
lean_object* v_snd_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_507_; 
v_snd_449_ = lean_ctor_get(v_b_442_, 1);
v_isSharedCheck_507_ = !lean_is_exclusive(v_b_442_);
if (v_isSharedCheck_507_ == 0)
{
lean_object* v_unused_508_; 
v_unused_508_ = lean_ctor_get(v_b_442_, 0);
lean_dec(v_unused_508_);
v___x_451_ = v_b_442_;
v_isShared_452_ = v_isSharedCheck_507_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_snd_449_);
lean_dec(v_b_442_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_507_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v___x_453_; lean_object* v_a_454_; lean_object* v_val_456_; uint8_t v___x_471_; lean_object* v___x_472_; 
v___x_453_ = lean_box(0);
v_a_454_ = lean_array_uget_borrowed(v_as_439_, v_i_441_);
v___x_471_ = 0;
lean_inc(v_a_454_);
lean_inc_ref(v_env_437_);
v___x_472_ = l_Lean_Environment_find_x3f(v_env_437_, v_a_454_, v___x_471_);
if (lean_obj_tag(v___x_472_) == 0)
{
lean_object* v___x_473_; 
lean_del_object(v___x_451_);
v___x_473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_473_, 0, v___x_453_);
lean_ctor_set(v___x_473_, 1, v_snd_449_);
v_a_444_ = v___x_473_;
goto v___jp_443_;
}
else
{
lean_object* v_val_474_; 
v_val_474_ = lean_ctor_get(v___x_472_, 0);
lean_inc(v_val_474_);
lean_dec_ref_known(v___x_472_, 1);
switch(lean_obj_tag(v_val_474_))
{
case 0:
{
if (v_rl_438_ == 0)
{
lean_object* v_val_475_; lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_482_; 
v_val_475_ = lean_ctor_get(v_val_474_, 0);
v_isSharedCheck_482_ = !lean_is_exclusive(v_val_474_);
if (v_isSharedCheck_482_ == 0)
{
v___x_477_ = v_val_474_;
v_isShared_478_ = v_isSharedCheck_482_;
goto v_resetjp_476_;
}
else
{
lean_inc(v_val_475_);
lean_dec(v_val_474_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_482_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v___x_480_; 
if (v_isShared_478_ == 0)
{
v___x_480_ = v___x_477_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_val_475_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
v_val_456_ = v___x_480_;
goto v___jp_455_;
}
}
}
else
{
lean_dec_ref_known(v_val_474_, 1);
lean_del_object(v___x_451_);
lean_dec_ref(v_env_437_);
goto v___jp_462_;
}
}
case 2:
{
lean_object* v_val_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_490_; 
v_val_483_ = lean_ctor_get(v_val_474_, 0);
v_isSharedCheck_490_ = !lean_is_exclusive(v_val_474_);
if (v_isSharedCheck_490_ == 0)
{
v___x_485_ = v_val_474_;
v_isShared_486_ = v_isSharedCheck_490_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_val_483_);
lean_dec(v_val_474_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_490_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_488_; 
if (v_isShared_486_ == 0)
{
v___x_488_ = v___x_485_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v_val_483_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
v_val_456_ = v___x_488_;
goto v___jp_455_;
}
}
}
case 1:
{
lean_object* v_val_491_; lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_498_; 
v_val_491_ = lean_ctor_get(v_val_474_, 0);
v_isSharedCheck_498_ = !lean_is_exclusive(v_val_474_);
if (v_isSharedCheck_498_ == 0)
{
v___x_493_ = v_val_474_;
v_isShared_494_ = v_isSharedCheck_498_;
goto v_resetjp_492_;
}
else
{
lean_inc(v_val_491_);
lean_dec(v_val_474_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_498_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_496_; 
if (v_isShared_494_ == 0)
{
v___x_496_ = v___x_493_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v_val_491_);
v___x_496_ = v_reuseFailAlloc_497_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
v_val_456_ = v___x_496_;
goto v___jp_455_;
}
}
}
case 3:
{
lean_object* v_val_499_; lean_object* v___x_501_; uint8_t v_isShared_502_; uint8_t v_isSharedCheck_506_; 
v_val_499_ = lean_ctor_get(v_val_474_, 0);
v_isSharedCheck_506_ = !lean_is_exclusive(v_val_474_);
if (v_isSharedCheck_506_ == 0)
{
v___x_501_ = v_val_474_;
v_isShared_502_ = v_isSharedCheck_506_;
goto v_resetjp_500_;
}
else
{
lean_inc(v_val_499_);
lean_dec(v_val_474_);
v___x_501_ = lean_box(0);
v_isShared_502_ = v_isSharedCheck_506_;
goto v_resetjp_500_;
}
v_resetjp_500_:
{
lean_object* v___x_504_; 
if (v_isShared_502_ == 0)
{
v___x_504_ = v___x_501_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_val_499_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
v_val_456_ = v___x_504_;
goto v___jp_455_;
}
}
}
default: 
{
lean_dec(v_val_474_);
lean_del_object(v___x_451_);
lean_dec_ref(v_env_437_);
goto v___jp_462_;
}
}
}
v___jp_455_:
{
lean_object* v___x_458_; 
lean_inc(v_a_454_);
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 1, v_val_456_);
lean_ctor_set(v___x_451_, 0, v_a_454_);
v___x_458_ = v___x_451_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v_a_454_);
lean_ctor_set(v_reuseFailAlloc_461_, 1, v_val_456_);
v___x_458_ = v_reuseFailAlloc_461_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_459_ = lean_array_push(v_snd_449_, v___x_458_);
v___x_460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_460_, 0, v___x_453_);
lean_ctor_set(v___x_460_, 1, v___x_459_);
v_a_444_ = v___x_460_;
goto v___jp_443_;
}
}
v___jp_462_:
{
lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; 
v___x_463_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___closed__0));
lean_inc(v_a_454_);
v___x_464_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_454_, v___x_448_);
v___x_465_ = lean_string_append(v___x_463_, v___x_464_);
lean_dec_ref(v___x_464_);
v___x_466_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___closed__1));
v___x_467_ = lean_string_append(v___x_465_, v___x_466_);
v___x_468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_468_, 0, v___x_467_);
v___x_469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_469_, 0, v___x_468_);
v___x_470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_470_, 0, v___x_469_);
lean_ctor_set(v___x_470_, 1, v_snd_449_);
return v___x_470_;
}
}
}
v___jp_443_:
{
size_t v___x_445_; size_t v___x_446_; 
v___x_445_ = ((size_t)1ULL);
v___x_446_ = lean_usize_add(v_i_441_, v___x_445_);
v_i_441_ = v___x_446_;
v_b_442_ = v_a_444_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2___boxed(lean_object* v_env_509_, lean_object* v_rl_510_, lean_object* v_as_511_, lean_object* v_sz_512_, lean_object* v_i_513_, lean_object* v_b_514_){
_start:
{
uint8_t v_rl_boxed_515_; size_t v_sz_boxed_516_; size_t v_i_boxed_517_; lean_object* v_res_518_; 
v_rl_boxed_515_ = lean_unbox(v_rl_510_);
v_sz_boxed_516_ = lean_unbox_usize(v_sz_512_);
lean_dec(v_sz_512_);
v_i_boxed_517_ = lean_unbox_usize(v_i_513_);
lean_dec(v_i_513_);
v_res_518_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2(v_env_509_, v_rl_boxed_515_, v_as_511_, v_sz_boxed_516_, v_i_boxed_517_, v_b_514_);
lean_dec_ref(v_as_511_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__0(lean_object* v_as_519_, size_t v_sz_520_, size_t v_i_521_, lean_object* v_b_522_){
_start:
{
lean_object* v_a_524_; uint8_t v___x_528_; 
v___x_528_ = lean_usize_dec_lt(v_i_521_, v_sz_520_);
if (v___x_528_ == 0)
{
return v_b_522_;
}
else
{
lean_object* v_a_529_; lean_object* v_snd_530_; lean_object* v_fst_531_; lean_object* v_snd_532_; lean_object* v___x_534_; uint8_t v_isShared_535_; uint8_t v_isSharedCheck_548_; 
v_a_529_ = lean_array_uget_borrowed(v_as_519_, v_i_521_);
v_snd_530_ = lean_ctor_get(v_a_529_, 1);
v_fst_531_ = lean_ctor_get(v_b_522_, 0);
v_snd_532_ = lean_ctor_get(v_b_522_, 1);
v_isSharedCheck_548_ = !lean_is_exclusive(v_b_522_);
if (v_isSharedCheck_548_ == 0)
{
v___x_534_ = v_b_522_;
v_isShared_535_ = v_isSharedCheck_548_;
goto v_resetjp_533_;
}
else
{
lean_inc(v_snd_532_);
lean_inc(v_fst_531_);
lean_dec(v_b_522_);
v___x_534_ = lean_box(0);
v_isShared_535_ = v_isSharedCheck_548_;
goto v_resetjp_533_;
}
v_resetjp_533_:
{
size_t v___x_536_; size_t v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_536_ = ((size_t)0ULL);
v___x_537_ = ((size_t)1000ULL);
v___x_538_ = lean_box(0);
lean_inc(v_fst_531_);
v___x_539_ = l_Lean_Environment_addDeclCore(v_fst_531_, v___x_536_, v___x_537_, v_snd_530_, v___x_538_, v___x_528_);
if (lean_obj_tag(v___x_539_) == 0)
{
lean_object* v___x_540_; lean_object* v___x_542_; 
lean_dec_ref_known(v___x_539_, 1);
lean_inc(v_a_529_);
v___x_540_ = lean_array_push(v_snd_532_, v_a_529_);
if (v_isShared_535_ == 0)
{
lean_ctor_set(v___x_534_, 1, v___x_540_);
v___x_542_ = v___x_534_;
goto v_reusejp_541_;
}
else
{
lean_object* v_reuseFailAlloc_543_; 
v_reuseFailAlloc_543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_543_, 0, v_fst_531_);
lean_ctor_set(v_reuseFailAlloc_543_, 1, v___x_540_);
v___x_542_ = v_reuseFailAlloc_543_;
goto v_reusejp_541_;
}
v_reusejp_541_:
{
v_a_524_ = v___x_542_;
goto v___jp_523_;
}
}
else
{
lean_object* v_a_544_; lean_object* v___x_546_; 
lean_dec(v_fst_531_);
v_a_544_ = lean_ctor_get(v___x_539_, 0);
lean_inc(v_a_544_);
lean_dec_ref_known(v___x_539_, 1);
if (v_isShared_535_ == 0)
{
lean_ctor_set(v___x_534_, 0, v_a_544_);
v___x_546_ = v___x_534_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v_a_544_);
lean_ctor_set(v_reuseFailAlloc_547_, 1, v_snd_532_);
v___x_546_ = v_reuseFailAlloc_547_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
v_a_524_ = v___x_546_;
goto v___jp_523_;
}
}
}
}
v___jp_523_:
{
size_t v___x_525_; size_t v___x_526_; 
v___x_525_ = ((size_t)1ULL);
v___x_526_ = lean_usize_add(v_i_521_, v___x_525_);
v_i_521_ = v___x_526_;
v_b_522_ = v_a_524_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__0___boxed(lean_object* v_as_549_, lean_object* v_sz_550_, lean_object* v_i_551_, lean_object* v_b_552_){
_start:
{
size_t v_sz_boxed_553_; size_t v_i_boxed_554_; lean_object* v_res_555_; 
v_sz_boxed_553_ = lean_unbox_usize(v_sz_550_);
lean_dec(v_sz_550_);
v_i_boxed_554_ = lean_unbox_usize(v_i_551_);
lean_dec(v_i_551_);
v_res_555_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__0(v_as_549_, v_sz_boxed_553_, v_i_boxed_554_, v_b_552_);
lean_dec_ref(v_as_549_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_kernelRecheck_spec__1(lean_object* v___x_556_, lean_object* v___x_557_, size_t v_sz_558_, size_t v_i_559_, lean_object* v_bs_560_){
_start:
{
uint8_t v___x_561_; 
v___x_561_ = lean_usize_dec_lt(v_i_559_, v_sz_558_);
if (v___x_561_ == 0)
{
return v_bs_560_;
}
else
{
lean_object* v_v_562_; lean_object* v_fst_563_; uint8_t v___x_564_; lean_object* v___x_565_; lean_object* v_bs_x27_566_; lean_object* v___x_567_; size_t v___x_568_; size_t v___x_569_; lean_object* v___x_570_; 
v_v_562_ = lean_array_uget_borrowed(v_bs_560_, v_i_559_);
v_fst_563_ = lean_ctor_get(v_v_562_, 0);
lean_inc(v_fst_563_);
v___x_564_ = lean_nat_dec_eq(v___x_556_, v___x_557_);
v___x_565_ = lean_unsigned_to_nat(0u);
v_bs_x27_566_ = lean_array_uset(v_bs_560_, v_i_559_, v___x_565_);
v___x_567_ = l_Lean_Name_toString(v_fst_563_, v___x_564_);
v___x_568_ = ((size_t)1ULL);
v___x_569_ = lean_usize_add(v_i_559_, v___x_568_);
v___x_570_ = lean_array_uset(v_bs_x27_566_, v_i_559_, v___x_567_);
v_i_559_ = v___x_569_;
v_bs_560_ = v___x_570_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_kernelRecheck_spec__1___boxed(lean_object* v___x_572_, lean_object* v___x_573_, lean_object* v_sz_574_, lean_object* v_i_575_, lean_object* v_bs_576_){
_start:
{
size_t v_sz_boxed_577_; size_t v_i_boxed_578_; lean_object* v_res_579_; 
v_sz_boxed_577_ = lean_unbox_usize(v_sz_574_);
lean_dec(v_sz_574_);
v_i_boxed_578_ = lean_unbox_usize(v_i_575_);
lean_dec(v_i_575_);
v_res_579_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_kernelRecheck_spec__1(v___x_572_, v___x_573_, v_sz_boxed_577_, v_i_boxed_578_, v_bs_576_);
lean_dec(v___x_573_);
lean_dec(v___x_572_);
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg(lean_object* v_a_584_){
_start:
{
lean_object* v_snd_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_642_; 
v_snd_585_ = lean_ctor_get(v_a_584_, 1);
v_isSharedCheck_642_ = !lean_is_exclusive(v_a_584_);
if (v_isSharedCheck_642_ == 0)
{
lean_object* v_unused_643_; 
v_unused_643_ = lean_ctor_get(v_a_584_, 0);
lean_dec(v_unused_643_);
v___x_587_ = v_a_584_;
v_isShared_588_ = v_isSharedCheck_642_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_snd_585_);
lean_dec(v_a_584_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_642_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v_fst_589_; lean_object* v_snd_590_; lean_object* v___x_592_; uint8_t v_isShared_593_; uint8_t v_isSharedCheck_641_; 
v_fst_589_ = lean_ctor_get(v_snd_585_, 0);
v_snd_590_ = lean_ctor_get(v_snd_585_, 1);
v_isSharedCheck_641_ = !lean_is_exclusive(v_snd_585_);
if (v_isSharedCheck_641_ == 0)
{
v___x_592_ = v_snd_585_;
v_isShared_593_ = v_isSharedCheck_641_;
goto v_resetjp_591_;
}
else
{
lean_inc(v_snd_590_);
lean_inc(v_fst_589_);
lean_dec(v_snd_585_);
v___x_592_ = lean_box(0);
v_isShared_593_ = v_isSharedCheck_641_;
goto v_resetjp_591_;
}
v_resetjp_591_:
{
lean_object* v___x_594_; lean_object* v_pending_595_; lean_object* v___x_597_; 
v___x_594_ = lean_unsigned_to_nat(0u);
v_pending_595_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__0));
if (v_isShared_593_ == 0)
{
lean_ctor_set(v___x_592_, 1, v_pending_595_);
lean_ctor_set(v___x_592_, 0, v_snd_590_);
v___x_597_ = v___x_592_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v_snd_590_);
lean_ctor_set(v_reuseFailAlloc_640_, 1, v_pending_595_);
v___x_597_ = v_reuseFailAlloc_640_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
size_t v_sz_598_; size_t v___x_599_; lean_object* v___x_600_; lean_object* v_fst_601_; lean_object* v_snd_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_639_; 
v_sz_598_ = lean_array_size(v_fst_589_);
v___x_599_ = ((size_t)0ULL);
v___x_600_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__0(v_fst_589_, v_sz_598_, v___x_599_, v___x_597_);
v_fst_601_ = lean_ctor_get(v___x_600_, 0);
v_snd_602_ = lean_ctor_get(v___x_600_, 1);
v_isSharedCheck_639_ = !lean_is_exclusive(v___x_600_);
if (v_isSharedCheck_639_ == 0)
{
v___x_604_ = v___x_600_;
v_isShared_605_ = v_isSharedCheck_639_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_snd_602_);
lean_inc(v_fst_601_);
lean_dec(v___x_600_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_639_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v___x_606_; lean_object* v___x_607_; uint8_t v___x_608_; 
v___x_606_ = lean_box(0);
v___x_607_ = lean_array_get_size(v_snd_602_);
v___x_608_ = lean_nat_dec_eq(v___x_607_, v___x_594_);
if (v___x_608_ == 0)
{
lean_object* v___x_609_; uint8_t v___x_610_; 
v___x_609_ = lean_array_get_size(v_fst_589_);
v___x_610_ = lean_nat_dec_eq(v___x_607_, v___x_609_);
if (v___x_610_ == 0)
{
lean_object* v___x_612_; 
lean_dec(v_fst_589_);
if (v_isShared_605_ == 0)
{
lean_ctor_set(v___x_604_, 1, v_fst_601_);
lean_ctor_set(v___x_604_, 0, v_snd_602_);
v___x_612_ = v___x_604_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v_snd_602_);
lean_ctor_set(v_reuseFailAlloc_617_, 1, v_fst_601_);
v___x_612_ = v_reuseFailAlloc_617_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
lean_object* v___x_614_; 
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 1, v___x_612_);
lean_ctor_set(v___x_587_, 0, v___x_606_);
v___x_614_ = v___x_587_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_616_; 
v_reuseFailAlloc_616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_616_, 0, v___x_606_);
lean_ctor_set(v_reuseFailAlloc_616_, 1, v___x_612_);
v___x_614_ = v_reuseFailAlloc_616_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
v_a_584_ = v___x_614_;
goto _start;
}
}
}
else
{
lean_object* v___x_618_; lean_object* v___x_619_; size_t v_sz_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_628_; 
v___x_618_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__1));
v___x_619_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg___closed__2));
v_sz_620_ = lean_array_size(v_snd_602_);
v___x_621_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_kernelRecheck_spec__1(v___x_607_, v___x_609_, v_sz_620_, v___x_599_, v_snd_602_);
v___x_622_ = lean_array_to_list(v___x_621_);
v___x_623_ = l_String_intercalate(v___x_619_, v___x_622_);
v___x_624_ = lean_string_append(v___x_618_, v___x_623_);
lean_dec_ref(v___x_623_);
v___x_625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
v___x_626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_626_, 0, v___x_625_);
if (v_isShared_605_ == 0)
{
lean_ctor_set(v___x_604_, 1, v_fst_601_);
lean_ctor_set(v___x_604_, 0, v_fst_589_);
v___x_628_ = v___x_604_;
goto v_reusejp_627_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v_fst_589_);
lean_ctor_set(v_reuseFailAlloc_632_, 1, v_fst_601_);
v___x_628_ = v_reuseFailAlloc_632_;
goto v_reusejp_627_;
}
v_reusejp_627_:
{
lean_object* v___x_630_; 
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 1, v___x_628_);
lean_ctor_set(v___x_587_, 0, v___x_626_);
v___x_630_ = v___x_587_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_631_; 
v_reuseFailAlloc_631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_631_, 0, v___x_626_);
lean_ctor_set(v_reuseFailAlloc_631_, 1, v___x_628_);
v___x_630_ = v_reuseFailAlloc_631_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
return v___x_630_;
}
}
}
}
else
{
lean_object* v___x_634_; 
lean_dec(v_snd_602_);
if (v_isShared_605_ == 0)
{
lean_ctor_set(v___x_604_, 1, v_fst_601_);
lean_ctor_set(v___x_604_, 0, v_fst_589_);
v___x_634_ = v___x_604_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_638_; 
v_reuseFailAlloc_638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_638_, 0, v_fst_589_);
lean_ctor_set(v_reuseFailAlloc_638_, 1, v_fst_601_);
v___x_634_ = v_reuseFailAlloc_638_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
lean_object* v___x_636_; 
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 1, v___x_634_);
lean_ctor_set(v___x_587_, 0, v___x_606_);
v___x_636_ = v___x_587_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v___x_606_);
lean_ctor_set(v_reuseFailAlloc_637_, 1, v___x_634_);
v___x_636_ = v_reuseFailAlloc_637_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
return v___x_636_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_kernelRecheck(lean_object* v_base_649_, lean_object* v_env_650_, lean_object* v_added_651_, uint8_t v_rl_652_){
_start:
{
lean_object* v___x_653_; lean_object* v___x_654_; size_t v_sz_655_; size_t v___x_656_; lean_object* v___x_657_; lean_object* v_fst_658_; 
v___x_653_ = lean_box(0);
v___x_654_ = ((lean_object*)(l_Lean_Turbo_Engine_kernelRecheck___closed__0));
v_sz_655_ = lean_array_size(v_added_651_);
v___x_656_ = ((size_t)0ULL);
v___x_657_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_kernelRecheck_spec__2(v_env_650_, v_rl_652_, v_added_651_, v_sz_655_, v___x_656_, v___x_654_);
v_fst_658_ = lean_ctor_get(v___x_657_, 0);
lean_inc(v_fst_658_);
if (lean_obj_tag(v_fst_658_) == 0)
{
lean_object* v_snd_659_; lean_object* v___x_661_; uint8_t v_isShared_662_; uint8_t v_isSharedCheck_671_; 
v_snd_659_ = lean_ctor_get(v___x_657_, 1);
v_isSharedCheck_671_ = !lean_is_exclusive(v___x_657_);
if (v_isSharedCheck_671_ == 0)
{
lean_object* v_unused_672_; 
v_unused_672_ = lean_ctor_get(v___x_657_, 0);
lean_dec(v_unused_672_);
v___x_661_ = v___x_657_;
v_isShared_662_ = v_isSharedCheck_671_;
goto v_resetjp_660_;
}
else
{
lean_inc(v_snd_659_);
lean_dec(v___x_657_);
v___x_661_ = lean_box(0);
v_isShared_662_ = v_isSharedCheck_671_;
goto v_resetjp_660_;
}
v_resetjp_660_:
{
lean_object* v___x_664_; 
if (v_isShared_662_ == 0)
{
lean_ctor_set(v___x_661_, 1, v_base_649_);
lean_ctor_set(v___x_661_, 0, v_snd_659_);
v___x_664_ = v___x_661_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_670_; 
v_reuseFailAlloc_670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_670_, 0, v_snd_659_);
lean_ctor_set(v_reuseFailAlloc_670_, 1, v_base_649_);
v___x_664_ = v_reuseFailAlloc_670_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v_fst_667_; 
v___x_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_665_, 0, v___x_653_);
lean_ctor_set(v___x_665_, 1, v___x_664_);
v___x_666_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg(v___x_665_);
v_fst_667_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_fst_667_);
lean_dec_ref(v___x_666_);
if (lean_obj_tag(v_fst_667_) == 0)
{
lean_object* v___x_668_; 
v___x_668_ = ((lean_object*)(l_Lean_Turbo_Engine_kernelRecheck___closed__1));
return v___x_668_;
}
else
{
lean_object* v_val_669_; 
v_val_669_ = lean_ctor_get(v_fst_667_, 0);
lean_inc(v_val_669_);
lean_dec_ref_known(v_fst_667_, 1);
return v_val_669_;
}
}
}
}
else
{
lean_object* v_val_673_; 
lean_dec_ref(v___x_657_);
lean_dec_ref(v_base_649_);
v_val_673_ = lean_ctor_get(v_fst_658_, 0);
lean_inc(v_val_673_);
lean_dec_ref_known(v_fst_658_, 1);
return v_val_673_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_kernelRecheck___boxed(lean_object* v_base_674_, lean_object* v_env_675_, lean_object* v_added_676_, lean_object* v_rl_677_){
_start:
{
uint8_t v_rl_boxed_678_; lean_object* v_res_679_; 
v_rl_boxed_678_ = lean_unbox(v_rl_677_);
v_res_679_ = l_Lean_Turbo_Engine_kernelRecheck(v_base_674_, v_env_675_, v_added_676_, v_rl_boxed_678_);
lean_dec_ref(v_added_676_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3(lean_object* v_inst_680_, lean_object* v_a_681_){
_start:
{
lean_object* v___x_682_; 
v___x_682_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_kernelRecheck_spec__3___redArg(v_a_681_);
return v___x_682_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Gate(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Gate(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Gate(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Gate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Gate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Gate(builtin);
}
#ifdef __cplusplus
}
#endif
