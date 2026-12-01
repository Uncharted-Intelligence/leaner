// Lean compiler output
// Module: Lean.Turbo.Engine.ExportDelta
// Imports: public import Lean.Turbo.Engine.Prelude public meta import Lean.Turbo.Engine.Prelude public import Lean.Turbo.Engine.HashMap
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_sub(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_Level_hash(lean_object*);
uint8_t lean_level_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
lean_object* l_Lean_Environment_constants(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
extern lean_object* l_Lean_versionString;
extern lean_object* l_Lean_githash;
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_ConstantInfo_levelParams(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Turbo"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Engine"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ExportDelta"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "termTurboNumNestedOf%_"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(196, 233, 223, 156, 58, 206, 124, 37)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value_aux_3),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(121, 203, 13, 192, 82, 189, 154, 215)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "turboNumNestedOf% "};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__10_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__10_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__11_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__12_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__7_value),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__9_value),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__12_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__13_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__14_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25__ = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 149, 207, 196, 17, 4, 77, 74)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__4_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__9_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__11_value;
static lean_once_cell_t l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__12;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(46, 115, 144, 230, 180, 211, 221, 167)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value_aux_2),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(196, 233, 223, 156, 58, 206, 124, 37)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__13_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__15_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__16_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__15_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__16_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(252, 225, 247, 249, 114, 131, 135, 109)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__16_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__16_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__17_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__18_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__15_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__18_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__19_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__20_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__20_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__21_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__21_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__22_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__19_value),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__22_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__23 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__23_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__17_value),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__23_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__24_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__14_value),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__24_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__25_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__26 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__26_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__27 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__27_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numNested"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__28 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__28_value;
static lean_once_cell_t l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__29;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__28_value),LEAN_SCALAR_PTR_LITERAL(211, 151, 164, 217, 136, 228, 109, 206)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__30 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__30_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_obj(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_obj___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pre"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "il"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "max"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "imax"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "universe metavariable in a declaration"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__6;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpUparams(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpUparams___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpNames(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpNames___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "implicit"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "strictImplicit"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__4_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "instImplicit"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__6_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ie"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bvar"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "sort"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "us"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lam"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "body"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "binderInfo"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "forallE"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "letE"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nondep"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__16_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__17_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__16_value),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__17_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__19_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "natVal"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__20_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "strVal"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "typeName"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__22_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__23 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__23_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "struct"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__24 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__24_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "free variable or metavariable in a declaration"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__25 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__25_value;
static lean_once_cell_t l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__26;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "opaque"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "abbrev"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "regular"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__0_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__0_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "safe"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__3_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__4_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__4_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "levelParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "induct"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cidx"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numParams"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numFields"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isUnsafe"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___redArg(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "` is not a constructor"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` is not an inductive type"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numIndices"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ctors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "isRec"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "isReflexive"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17_spec__17(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17_spec__17___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__3(lean_object*);
static const lean_string_object l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ctor"};
static const lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__0 = (const lean_object*)&l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__0_value;
static const lean_string_object l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "nfields"};
static const lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__1 = (const lean_object*)&l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__1_value;
static const lean_string_object l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rhs"};
static const lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__2 = (const lean_object*)&l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__2_value;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numMotives"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numMinors"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rules"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "` "};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "; a delta cannot carry it"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "is an axiom"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "def"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hints"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "safety"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "thm"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "is a quotient constant"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__7_value;
static const lean_array_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__8_value),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__9_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__9(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__10(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__12(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__13(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inductive"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "types"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "recs"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__12_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "constant `"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "` is not in the environment"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__14_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "exporter"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "lean-turbo-delta"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__2_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__2_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__3 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__3_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4_value),((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__3_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__4 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__4_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "version"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__5 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__5_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__6 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__6_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__6_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__7 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__7_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__5_value),((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__7_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__8 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__8_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__9 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__9_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__4_value),((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__9_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__10 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__10_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__11;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__12;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "format"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__13 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__13_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "3.1.0"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__14 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__14_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__14_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__15 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__15_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__5_value),((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__15_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__16 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__16_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__17 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__17_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__18;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__19;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__20 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__20_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "githash"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__21 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__21_value;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__22;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__23;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__24;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__25;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__26;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__27;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__28;
static lean_once_cell_t l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__29;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "delta"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__30 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__30_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "base"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__31 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__31_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".tmp"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__1;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__0;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__1;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__0;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__1;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2(lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__1;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_exportDelta(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_exportDelta___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "the statement of `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "` mentions `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "`, which is not in the base"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__1;
static const lean_string_object l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "axiom"};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__5_value),((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__17_value)}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__12(void){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_58_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__11));
v___x_59_ = l_String_toRawSubstring_x27(v___x_58_);
return v___x_59_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__29(void){
_start:
{
lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_98_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__28));
v___x_99_ = l_String_toRawSubstring_x27(v___x_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1(lean_object* v_x_102_, lean_object* v_a_103_, lean_object* v_a_104_){
_start:
{
lean_object* v___x_105_; uint8_t v___x_106_; 
v___x_105_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_termTurboNumNestedOf_x25___00__closed__5));
lean_inc(v_x_102_);
v___x_106_ = l_Lean_Syntax_isOfKind(v_x_102_, v___x_105_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; lean_object* v___x_108_; 
lean_dec(v_x_102_);
v___x_107_ = lean_box(1);
v___x_108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_108_, 0, v___x_107_);
lean_ctor_set(v___x_108_, 1, v_a_104_);
return v___x_108_;
}
else
{
lean_object* v_quotContext_109_; lean_object* v_currMacroScope_110_; lean_object* v_ref_111_; lean_object* v___x_112_; lean_object* v___x_113_; uint8_t v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; 
v_quotContext_109_ = lean_ctor_get(v_a_103_, 1);
v_currMacroScope_110_ = lean_ctor_get(v_a_103_, 2);
v_ref_111_ = lean_ctor_get(v_a_103_, 5);
v___x_112_ = lean_unsigned_to_nat(1u);
v___x_113_ = l_Lean_Syntax_getArg(v_x_102_, v___x_112_);
lean_dec(v_x_102_);
v___x_114_ = 0;
v___x_115_ = l_Lean_SourceInfo_fromRef(v_ref_111_, v___x_114_);
v___x_116_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__3));
v___x_117_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__5));
v___x_118_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__7));
v___x_119_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__8));
lean_inc_n(v___x_115_, 8);
v___x_120_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_120_, 0, v___x_115_);
lean_ctor_set(v___x_120_, 1, v___x_119_);
v___x_121_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__10));
v___x_122_ = lean_obj_once(&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__12, &l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__12_once, _init_l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__12);
v___x_123_ = lean_box(0);
lean_inc_n(v_currMacroScope_110_, 2);
lean_inc_n(v_quotContext_109_, 2);
v___x_124_ = l_Lean_addMacroScope(v_quotContext_109_, v___x_123_, v_currMacroScope_110_);
v___x_125_ = lean_box(0);
v___x_126_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__25));
v___x_127_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_127_, 0, v___x_115_);
lean_ctor_set(v___x_127_, 1, v___x_122_);
lean_ctor_set(v___x_127_, 2, v___x_124_);
lean_ctor_set(v___x_127_, 3, v___x_126_);
v___x_128_ = l_Lean_Syntax_node1(v___x_115_, v___x_121_, v___x_127_);
v___x_129_ = l_Lean_Syntax_node2(v___x_115_, v___x_118_, v___x_120_, v___x_128_);
v___x_130_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__26));
v___x_131_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_115_);
lean_ctor_set(v___x_131_, 1, v___x_130_);
v___x_132_ = l_Lean_Syntax_node3(v___x_115_, v___x_117_, v___x_129_, v___x_113_, v___x_131_);
v___x_133_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__27));
v___x_134_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_134_, 0, v___x_115_);
lean_ctor_set(v___x_134_, 1, v___x_133_);
v___x_135_ = lean_obj_once(&l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__29, &l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__29_once, _init_l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__29);
v___x_136_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__30));
v___x_137_ = l_Lean_addMacroScope(v_quotContext_109_, v___x_136_, v_currMacroScope_110_);
v___x_138_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_138_, 0, v___x_115_);
lean_ctor_set(v___x_138_, 1, v___x_135_);
lean_ctor_set(v___x_138_, 2, v___x_137_);
lean_ctor_set(v___x_138_, 3, v___x_125_);
v___x_139_ = l_Lean_Syntax_node3(v___x_115_, v___x_116_, v___x_132_, v___x_134_, v___x_138_);
v___x_140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_140_, 0, v___x_139_);
lean_ctor_set(v___x_140_, 1, v_a_104_);
return v___x_140_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___boxed(lean_object* v_x_141_, lean_object* v_a_142_, lean_object* v_a_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1(v_x_141_, v_a_142_, v_a_143_);
lean_dec_ref(v_a_142_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_obj(lean_object* v_kvs_145_){
_start:
{
lean_object* v___x_146_; 
v___x_146_ = l_Lean_Json_mkObj(v_kvs_145_);
return v___x_146_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_obj___boxed(lean_object* v_kvs_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_obj(v_kvs_147_);
lean_dec(v_kvs_147_);
return v_res_148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg(lean_object* v_key_149_, lean_object* v_idx_150_, lean_object* v_fields_151_, lean_object* v_a_152_){
_start:
{
lean_object* v_names_154_; lean_object* v_nNames_155_; lean_object* v_levels_156_; lean_object* v_nLevels_157_; lean_object* v_exprs_158_; lean_object* v_nExprs_159_; lean_object* v_written_160_; lean_object* v_lines_161_; lean_object* v___x_163_; uint8_t v_isShared_164_; uint8_t v_isSharedCheck_178_; 
v_names_154_ = lean_ctor_get(v_a_152_, 0);
v_nNames_155_ = lean_ctor_get(v_a_152_, 1);
v_levels_156_ = lean_ctor_get(v_a_152_, 2);
v_nLevels_157_ = lean_ctor_get(v_a_152_, 3);
v_exprs_158_ = lean_ctor_get(v_a_152_, 4);
v_nExprs_159_ = lean_ctor_get(v_a_152_, 5);
v_written_160_ = lean_ctor_get(v_a_152_, 6);
v_lines_161_ = lean_ctor_get(v_a_152_, 7);
v_isSharedCheck_178_ = !lean_is_exclusive(v_a_152_);
if (v_isSharedCheck_178_ == 0)
{
v___x_163_ = v_a_152_;
v_isShared_164_ = v_isSharedCheck_178_;
goto v_resetjp_162_;
}
else
{
lean_inc(v_lines_161_);
lean_inc(v_written_160_);
lean_inc(v_nExprs_159_);
lean_inc(v_exprs_158_);
lean_inc(v_nLevels_157_);
lean_inc(v_levels_156_);
lean_inc(v_nNames_155_);
lean_inc(v_names_154_);
lean_dec(v_a_152_);
v___x_163_ = lean_box(0);
v_isShared_164_ = v_isSharedCheck_178_;
goto v_resetjp_162_;
}
v_resetjp_162_:
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_174_; 
v___x_165_ = lean_box(0);
v___x_166_ = l_Lean_JsonNumber_fromNat(v_idx_150_);
v___x_167_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_167_, 0, v___x_166_);
v___x_168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_168_, 0, v_key_149_);
lean_ctor_set(v___x_168_, 1, v___x_167_);
v___x_169_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_169_, 0, v___x_168_);
lean_ctor_set(v___x_169_, 1, v_fields_151_);
v___x_170_ = l_Lean_Json_mkObj(v___x_169_);
lean_dec_ref_known(v___x_169_, 2);
v___x_171_ = l_Lean_Json_compress(v___x_170_);
v___x_172_ = lean_array_push(v_lines_161_, v___x_171_);
if (v_isShared_164_ == 0)
{
lean_ctor_set(v___x_163_, 7, v___x_172_);
v___x_174_ = v___x_163_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_names_154_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v_nNames_155_);
lean_ctor_set(v_reuseFailAlloc_177_, 2, v_levels_156_);
lean_ctor_set(v_reuseFailAlloc_177_, 3, v_nLevels_157_);
lean_ctor_set(v_reuseFailAlloc_177_, 4, v_exprs_158_);
lean_ctor_set(v_reuseFailAlloc_177_, 5, v_nExprs_159_);
lean_ctor_set(v_reuseFailAlloc_177_, 6, v_written_160_);
lean_ctor_set(v_reuseFailAlloc_177_, 7, v___x_172_);
v___x_174_ = v_reuseFailAlloc_177_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_175_, 0, v___x_165_);
lean_ctor_set(v___x_175_, 1, v___x_174_);
v___x_176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
return v___x_176_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg___boxed(lean_object* v_key_179_, lean_object* v_idx_180_, lean_object* v_fields_181_, lean_object* v_a_182_, lean_object* v_a_183_){
_start:
{
lean_object* v_res_184_; 
v_res_184_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg(v_key_179_, v_idx_180_, v_fields_181_, v_a_182_);
return v_res_184_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit(lean_object* v_key_185_, lean_object* v_idx_186_, lean_object* v_fields_187_, lean_object* v_a_188_, lean_object* v_a_189_){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg(v_key_185_, v_idx_186_, v_fields_187_, v_a_189_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___boxed(lean_object* v_key_192_, lean_object* v_idx_193_, lean_object* v_fields_194_, lean_object* v_a_195_, lean_object* v_a_196_, lean_object* v_a_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit(v_key_192_, v_idx_193_, v_fields_194_, v_a_195_, v_a_196_);
lean_dec_ref(v_a_195_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__2___redArg(lean_object* v_k_199_, lean_object* v_v_200_, lean_object* v_a_201_, lean_object* v_a_202_){
_start:
{
if (lean_obj_tag(v_a_201_) == 0)
{
lean_object* v___x_203_; 
lean_dec(v_v_200_);
lean_dec(v_k_199_);
v___x_203_ = l_List_reverse___redArg(v_a_202_);
return v___x_203_;
}
else
{
lean_object* v_head_204_; lean_object* v_tail_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_226_; 
v_head_204_ = lean_ctor_get(v_a_201_, 0);
v_tail_205_ = lean_ctor_get(v_a_201_, 1);
v_isSharedCheck_226_ = !lean_is_exclusive(v_a_201_);
if (v_isSharedCheck_226_ == 0)
{
v___x_207_ = v_a_201_;
v_isShared_208_ = v_isSharedCheck_226_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_tail_205_);
lean_inc(v_head_204_);
lean_dec(v_a_201_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_226_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v___y_210_; lean_object* v_fst_215_; uint8_t v___x_216_; 
v_fst_215_ = lean_ctor_get(v_head_204_, 0);
v___x_216_ = lean_name_eq(v_fst_215_, v_k_199_);
if (v___x_216_ == 0)
{
v___y_210_ = v_head_204_;
goto v___jp_209_;
}
else
{
lean_object* v___x_218_; uint8_t v_isShared_219_; uint8_t v_isSharedCheck_223_; 
v_isSharedCheck_223_ = !lean_is_exclusive(v_head_204_);
if (v_isSharedCheck_223_ == 0)
{
lean_object* v_unused_224_; lean_object* v_unused_225_; 
v_unused_224_ = lean_ctor_get(v_head_204_, 1);
lean_dec(v_unused_224_);
v_unused_225_ = lean_ctor_get(v_head_204_, 0);
lean_dec(v_unused_225_);
v___x_218_ = v_head_204_;
v_isShared_219_ = v_isSharedCheck_223_;
goto v_resetjp_217_;
}
else
{
lean_dec(v_head_204_);
v___x_218_ = lean_box(0);
v_isShared_219_ = v_isSharedCheck_223_;
goto v_resetjp_217_;
}
v_resetjp_217_:
{
lean_object* v___x_221_; 
lean_inc(v_v_200_);
lean_inc(v_k_199_);
if (v_isShared_219_ == 0)
{
lean_ctor_set(v___x_218_, 1, v_v_200_);
lean_ctor_set(v___x_218_, 0, v_k_199_);
v___x_221_ = v___x_218_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_222_; 
v_reuseFailAlloc_222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_222_, 0, v_k_199_);
lean_ctor_set(v_reuseFailAlloc_222_, 1, v_v_200_);
v___x_221_ = v_reuseFailAlloc_222_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
v___y_210_ = v___x_221_;
goto v___jp_209_;
}
}
}
v___jp_209_:
{
lean_object* v___x_212_; 
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v_a_202_);
lean_ctor_set(v___x_207_, 0, v___y_210_);
v___x_212_ = v___x_207_;
goto v_reusejp_211_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v___y_210_);
lean_ctor_set(v_reuseFailAlloc_214_, 1, v_a_202_);
v___x_212_ = v_reuseFailAlloc_214_;
goto v_reusejp_211_;
}
v_reusejp_211_:
{
v_a_201_ = v_tail_205_;
v_a_202_ = v___x_212_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__3(lean_object* v_cap_227_, lean_object* v_k_228_){
_start:
{
uint64_t v___y_230_; 
if (lean_obj_tag(v_k_228_) == 0)
{
uint64_t v___x_236_; 
v___x_236_ = 1723ULL;
v___y_230_ = v___x_236_;
goto v___jp_229_;
}
else
{
uint64_t v_hash_237_; 
v_hash_237_ = lean_ctor_get_uint64(v_k_228_, sizeof(void*)*2);
v___y_230_ = v_hash_237_;
goto v___jp_229_;
}
v___jp_229_:
{
uint64_t v___x_231_; uint64_t v___x_232_; uint64_t v___x_233_; uint64_t v___x_234_; lean_object* v___x_235_; 
v___x_231_ = lean_uint64_of_nat(v_cap_227_);
v___x_232_ = 1ULL;
v___x_233_ = lean_uint64_sub(v___x_231_, v___x_232_);
v___x_234_ = lean_uint64_land(v___y_230_, v___x_233_);
v___x_235_ = lean_uint64_to_nat(v___x_234_);
return v___x_235_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__3___boxed(lean_object* v_cap_238_, lean_object* v_k_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__3(v_cap_238_, v_k_239_);
lean_dec(v_k_239_);
lean_dec(v_cap_238_);
return v_res_240_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___redArg(lean_object* v_k_241_, lean_object* v_x_242_){
_start:
{
if (lean_obj_tag(v_x_242_) == 0)
{
uint8_t v___x_243_; 
v___x_243_ = 0;
return v___x_243_;
}
else
{
lean_object* v_head_244_; lean_object* v_tail_245_; lean_object* v_fst_246_; uint8_t v___x_247_; 
v_head_244_ = lean_ctor_get(v_x_242_, 0);
v_tail_245_ = lean_ctor_get(v_x_242_, 1);
v_fst_246_ = lean_ctor_get(v_head_244_, 0);
v___x_247_ = lean_name_eq(v_fst_246_, v_k_241_);
if (v___x_247_ == 0)
{
v_x_242_ = v_tail_245_;
goto _start;
}
else
{
return v___x_247_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_k_249_, lean_object* v_x_250_){
_start:
{
uint8_t v_res_251_; lean_object* v_r_252_; 
v_res_251_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___redArg(v_k_249_, v_x_250_);
lean_dec(v_x_250_);
lean_dec(v_k_249_);
v_r_252_ = lean_box(v_res_251_);
return v_r_252_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0___redArg(lean_object* v_bs_253_, lean_object* v_k_254_, lean_object* v_v_255_){
_start:
{
lean_object* v___x_256_; lean_object* v_i_257_; lean_object* v___x_258_; lean_object* v_chain_259_; uint8_t v___x_260_; 
v___x_256_ = lean_array_get_size(v_bs_253_);
v_i_257_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__3(v___x_256_, v_k_254_);
v___x_258_ = lean_box(0);
v_chain_259_ = lean_array_get_borrowed(v___x_258_, v_bs_253_, v_i_257_);
v___x_260_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___redArg(v_k_254_, v_chain_259_);
if (v___x_260_ == 0)
{
uint8_t v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_261_ = 1;
v___x_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_262_, 0, v_k_254_);
lean_ctor_set(v___x_262_, 1, v_v_255_);
lean_inc(v_chain_259_);
v___x_263_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_262_);
lean_ctor_set(v___x_263_, 1, v_chain_259_);
v___x_264_ = lean_array_set(v_bs_253_, v_i_257_, v___x_263_);
lean_dec(v_i_257_);
v___x_265_ = lean_box(v___x_261_);
v___x_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_264_);
lean_ctor_set(v___x_266_, 1, v___x_265_);
return v___x_266_;
}
else
{
lean_object* v___x_267_; lean_object* v___x_268_; uint8_t v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
lean_inc(v_chain_259_);
v___x_267_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__2___redArg(v_k_254_, v_v_255_, v_chain_259_, v___x_258_);
v___x_268_ = lean_array_set(v_bs_253_, v_i_257_, v___x_267_);
lean_dec(v_i_257_);
v___x_269_ = 0;
v___x_270_ = lean_box(v___x_269_);
v___x_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_271_, 0, v___x_268_);
lean_ctor_set(v___x_271_, 1, v___x_270_);
return v___x_271_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___redArg(lean_object* v_cap_272_, lean_object* v_as_x27_273_, lean_object* v_b_274_){
_start:
{
if (lean_obj_tag(v_as_x27_273_) == 0)
{
return v_b_274_;
}
else
{
lean_object* v_head_275_; lean_object* v_tail_276_; lean_object* v_fst_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v_head_275_ = lean_ctor_get(v_as_x27_273_, 0);
v_tail_276_ = lean_ctor_get(v_as_x27_273_, 1);
v_fst_277_ = lean_ctor_get(v_head_275_, 0);
v___x_278_ = lean_box(0);
v___x_279_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__3(v_cap_272_, v_fst_277_);
v___x_280_ = lean_array_get_borrowed(v___x_278_, v_b_274_, v___x_279_);
lean_inc(v___x_280_);
lean_inc(v_head_275_);
v___x_281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_281_, 0, v_head_275_);
lean_ctor_set(v___x_281_, 1, v___x_280_);
v___x_282_ = lean_array_set(v_b_274_, v___x_279_, v___x_281_);
lean_dec(v___x_279_);
v_as_x27_273_ = v_tail_276_;
v_b_274_ = v___x_282_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_cap_284_, lean_object* v_as_x27_285_, lean_object* v_b_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___redArg(v_cap_284_, v_as_x27_285_, v_b_286_);
lean_dec(v_as_x27_285_);
lean_dec(v_cap_284_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___redArg(lean_object* v_cap_288_, lean_object* v_as_289_, size_t v_sz_290_, size_t v_i_291_, lean_object* v_b_292_){
_start:
{
uint8_t v___x_293_; 
v___x_293_ = lean_usize_dec_lt(v_i_291_, v_sz_290_);
if (v___x_293_ == 0)
{
return v_b_292_;
}
else
{
lean_object* v_a_294_; lean_object* v___x_295_; size_t v___x_296_; size_t v___x_297_; 
v_a_294_ = lean_array_uget_borrowed(v_as_289_, v_i_291_);
v___x_295_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___redArg(v_cap_288_, v_a_294_, v_b_292_);
v___x_296_ = ((size_t)1ULL);
v___x_297_ = lean_usize_add(v_i_291_, v___x_296_);
v_i_291_ = v___x_297_;
v_b_292_ = v___x_295_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_cap_299_, lean_object* v_as_300_, lean_object* v_sz_301_, lean_object* v_i_302_, lean_object* v_b_303_){
_start:
{
size_t v_sz_boxed_304_; size_t v_i_boxed_305_; lean_object* v_res_306_; 
v_sz_boxed_304_ = lean_unbox_usize(v_sz_301_);
lean_dec(v_sz_301_);
v_i_boxed_305_ = lean_unbox_usize(v_i_302_);
lean_dec(v_i_302_);
v_res_306_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___redArg(v_cap_299_, v_as_300_, v_sz_boxed_304_, v_i_boxed_305_, v_b_303_);
lean_dec_ref(v_as_300_);
lean_dec(v_cap_299_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1___redArg(lean_object* v_m_307_){
_start:
{
lean_object* v_buckets_308_; lean_object* v_size_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_325_; 
v_buckets_308_ = lean_ctor_get(v_m_307_, 0);
v_size_309_ = lean_ctor_get(v_m_307_, 1);
v_isSharedCheck_325_ = !lean_is_exclusive(v_m_307_);
if (v_isSharedCheck_325_ == 0)
{
v___x_311_ = v_m_307_;
v_isShared_312_ = v_isSharedCheck_325_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_size_309_);
lean_inc(v_buckets_308_);
lean_dec(v_m_307_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_325_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v_cap_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v_bs_318_; size_t v_sz_319_; size_t v___x_320_; lean_object* v___x_321_; lean_object* v___x_323_; 
v___x_313_ = lean_array_get_size(v_buckets_308_);
v___x_314_ = lean_unsigned_to_nat(2u);
v_cap_315_ = lean_nat_mul(v___x_313_, v___x_314_);
v___x_316_ = lean_box(0);
lean_inc(v_cap_315_);
v___x_317_ = l_List_replicateTR___redArg(v_cap_315_, v___x_316_);
v_bs_318_ = lean_array_mk(v___x_317_);
v_sz_319_ = lean_array_size(v_buckets_308_);
v___x_320_ = ((size_t)0ULL);
v___x_321_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___redArg(v_cap_315_, v_buckets_308_, v_sz_319_, v___x_320_, v_bs_318_);
lean_dec_ref(v_buckets_308_);
lean_dec(v_cap_315_);
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 0, v___x_321_);
v___x_323_ = v___x_311_;
goto v_reusejp_322_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v___x_321_);
lean_ctor_set(v_reuseFailAlloc_324_, 1, v_size_309_);
v___x_323_ = v_reuseFailAlloc_324_;
goto v_reusejp_322_;
}
v_reusejp_322_:
{
return v___x_323_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0___redArg(lean_object* v_m_326_, lean_object* v_k_327_, lean_object* v_v_328_){
_start:
{
lean_object* v_buckets_330_; lean_object* v_size_331_; lean_object* v_buckets_355_; lean_object* v_size_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; uint8_t v___x_362_; 
v_buckets_355_ = lean_ctor_get(v_m_326_, 0);
v_size_356_ = lean_ctor_get(v_m_326_, 1);
v___x_357_ = lean_array_get_size(v_buckets_355_);
v___x_358_ = lean_unsigned_to_nat(3u);
v___x_359_ = lean_nat_mul(v___x_357_, v___x_358_);
v___x_360_ = lean_unsigned_to_nat(4u);
v___x_361_ = lean_nat_mul(v_size_356_, v___x_360_);
v___x_362_ = lean_nat_dec_le(v___x_359_, v___x_361_);
lean_dec(v___x_361_);
lean_dec(v___x_359_);
if (v___x_362_ == 0)
{
lean_inc(v_size_356_);
lean_inc_ref(v_buckets_355_);
lean_dec_ref(v_m_326_);
v_buckets_330_ = v_buckets_355_;
v_size_331_ = v_size_356_;
goto v___jp_329_;
}
else
{
lean_object* v___x_363_; lean_object* v_buckets_364_; lean_object* v_size_365_; 
v___x_363_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1___redArg(v_m_326_);
v_buckets_364_ = lean_ctor_get(v___x_363_, 0);
lean_inc_ref(v_buckets_364_);
v_size_365_ = lean_ctor_get(v___x_363_, 1);
lean_inc(v_size_365_);
lean_dec_ref(v___x_363_);
v_buckets_330_ = v_buckets_364_;
v_size_331_ = v_size_365_;
goto v___jp_329_;
}
v___jp_329_:
{
lean_object* v___x_332_; lean_object* v_snd_333_; uint8_t v___x_334_; 
v___x_332_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0___redArg(v_buckets_330_, v_k_327_, v_v_328_);
v_snd_333_ = lean_ctor_get(v___x_332_, 1);
lean_inc(v_snd_333_);
v___x_334_ = lean_unbox(v_snd_333_);
lean_dec(v_snd_333_);
if (v___x_334_ == 0)
{
lean_object* v_fst_335_; lean_object* v___x_337_; uint8_t v_isShared_338_; uint8_t v_isSharedCheck_342_; 
v_fst_335_ = lean_ctor_get(v___x_332_, 0);
v_isSharedCheck_342_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_342_ == 0)
{
lean_object* v_unused_343_; 
v_unused_343_ = lean_ctor_get(v___x_332_, 1);
lean_dec(v_unused_343_);
v___x_337_ = v___x_332_;
v_isShared_338_ = v_isSharedCheck_342_;
goto v_resetjp_336_;
}
else
{
lean_inc(v_fst_335_);
lean_dec(v___x_332_);
v___x_337_ = lean_box(0);
v_isShared_338_ = v_isSharedCheck_342_;
goto v_resetjp_336_;
}
v_resetjp_336_:
{
lean_object* v___x_340_; 
if (v_isShared_338_ == 0)
{
lean_ctor_set(v___x_337_, 1, v_size_331_);
v___x_340_ = v___x_337_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v_fst_335_);
lean_ctor_set(v_reuseFailAlloc_341_, 1, v_size_331_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
}
else
{
lean_object* v_fst_344_; lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_353_; 
v_fst_344_ = lean_ctor_get(v___x_332_, 0);
v_isSharedCheck_353_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_353_ == 0)
{
lean_object* v_unused_354_; 
v_unused_354_ = lean_ctor_get(v___x_332_, 1);
lean_dec(v_unused_354_);
v___x_346_ = v___x_332_;
v_isShared_347_ = v_isSharedCheck_353_;
goto v_resetjp_345_;
}
else
{
lean_inc(v_fst_344_);
lean_dec(v___x_332_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_353_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_351_; 
v___x_348_ = lean_unsigned_to_nat(1u);
v___x_349_ = lean_nat_add(v_size_331_, v___x_348_);
lean_dec(v_size_331_);
if (v_isShared_347_ == 0)
{
lean_ctor_set(v___x_346_, 1, v___x_349_);
v___x_351_ = v___x_346_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_352_; 
v_reuseFailAlloc_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_352_, 0, v_fst_344_);
lean_ctor_set(v_reuseFailAlloc_352_, 1, v___x_349_);
v___x_351_ = v_reuseFailAlloc_352_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
return v___x_351_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___redArg(lean_object* v_k_366_, lean_object* v_x_367_){
_start:
{
if (lean_obj_tag(v_x_367_) == 0)
{
lean_object* v___x_368_; 
v___x_368_ = lean_box(0);
return v___x_368_;
}
else
{
lean_object* v_head_369_; lean_object* v_tail_370_; lean_object* v_fst_371_; uint8_t v___x_372_; 
v_head_369_ = lean_ctor_get(v_x_367_, 0);
v_tail_370_ = lean_ctor_get(v_x_367_, 1);
v_fst_371_ = lean_ctor_get(v_head_369_, 0);
v___x_372_ = lean_name_eq(v_fst_371_, v_k_366_);
if (v___x_372_ == 0)
{
v_x_367_ = v_tail_370_;
goto _start;
}
else
{
lean_object* v___x_374_; 
lean_inc(v_head_369_);
v___x_374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_374_, 0, v_head_369_);
return v___x_374_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___redArg___boxed(lean_object* v_k_375_, lean_object* v_x_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___redArg(v_k_375_, v_x_376_);
lean_dec(v_x_376_);
lean_dec(v_k_375_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___redArg(lean_object* v_m_378_, lean_object* v_k_379_){
_start:
{
lean_object* v_buckets_380_; lean_object* v___x_381_; lean_object* v_i_382_; uint8_t v___x_383_; 
v_buckets_380_ = lean_ctor_get(v_m_378_, 0);
v___x_381_ = lean_array_get_size(v_buckets_380_);
v_i_382_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__3(v___x_381_, v_k_379_);
v___x_383_ = lean_nat_dec_lt(v_i_382_, v___x_381_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; 
lean_dec(v_i_382_);
v___x_384_ = lean_box(0);
return v___x_384_;
}
else
{
lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_385_ = lean_array_fget_borrowed(v_buckets_380_, v_i_382_);
lean_dec(v_i_382_);
v___x_386_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___redArg(v_k_379_, v___x_385_);
if (lean_obj_tag(v___x_386_) == 0)
{
lean_object* v___x_387_; 
v___x_387_ = lean_box(0);
return v___x_387_;
}
else
{
lean_object* v_val_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_396_; 
v_val_388_ = lean_ctor_get(v___x_386_, 0);
v_isSharedCheck_396_ = !lean_is_exclusive(v___x_386_);
if (v_isSharedCheck_396_ == 0)
{
v___x_390_ = v___x_386_;
v_isShared_391_ = v_isSharedCheck_396_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_val_388_);
lean_dec(v___x_386_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_396_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v_snd_392_; lean_object* v___x_394_; 
v_snd_392_ = lean_ctor_get(v_val_388_, 1);
lean_inc(v_snd_392_);
lean_dec(v_val_388_);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 0, v_snd_392_);
v___x_394_ = v___x_390_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v_snd_392_);
v___x_394_ = v_reuseFailAlloc_395_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
return v___x_394_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___redArg___boxed(lean_object* v_m_397_, lean_object* v_k_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___redArg(v_m_397_, v_k_398_);
lean_dec(v_k_398_);
lean_dec_ref(v_m_397_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(lean_object* v_n_405_, lean_object* v_a_406_){
_start:
{
lean_object* v_fields_409_; lean_object* v_names_410_; lean_object* v_nNames_411_; lean_object* v_levels_412_; lean_object* v_nLevels_413_; lean_object* v_exprs_414_; lean_object* v_nExprs_415_; lean_object* v_written_416_; lean_object* v_lines_417_; lean_object* v_fields_450_; lean_object* v___y_451_; uint8_t v___x_460_; 
v___x_460_ = l_Lean_Name_isAnonymous(v_n_405_);
if (v___x_460_ == 0)
{
lean_object* v_names_461_; lean_object* v_nNames_462_; lean_object* v_levels_463_; lean_object* v_nLevels_464_; lean_object* v_exprs_465_; lean_object* v_nExprs_466_; lean_object* v_written_467_; lean_object* v_lines_468_; lean_object* v___x_469_; 
v_names_461_ = lean_ctor_get(v_a_406_, 0);
v_nNames_462_ = lean_ctor_get(v_a_406_, 1);
v_levels_463_ = lean_ctor_get(v_a_406_, 2);
v_nLevels_464_ = lean_ctor_get(v_a_406_, 3);
v_exprs_465_ = lean_ctor_get(v_a_406_, 4);
v_nExprs_466_ = lean_ctor_get(v_a_406_, 5);
v_written_467_ = lean_ctor_get(v_a_406_, 6);
v_lines_468_ = lean_ctor_get(v_a_406_, 7);
v___x_469_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___redArg(v_names_461_, v_n_405_);
if (lean_obj_tag(v___x_469_) == 1)
{
lean_object* v_val_470_; lean_object* v___x_472_; uint8_t v_isShared_473_; uint8_t v_isSharedCheck_478_; 
lean_dec(v_n_405_);
v_val_470_ = lean_ctor_get(v___x_469_, 0);
v_isSharedCheck_478_ = !lean_is_exclusive(v___x_469_);
if (v_isSharedCheck_478_ == 0)
{
v___x_472_ = v___x_469_;
v_isShared_473_ = v_isSharedCheck_478_;
goto v_resetjp_471_;
}
else
{
lean_inc(v_val_470_);
lean_dec(v___x_469_);
v___x_472_ = lean_box(0);
v_isShared_473_ = v_isSharedCheck_478_;
goto v_resetjp_471_;
}
v_resetjp_471_:
{
lean_object* v___x_474_; lean_object* v___x_476_; 
v___x_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_474_, 0, v_val_470_);
lean_ctor_set(v___x_474_, 1, v_a_406_);
if (v_isShared_473_ == 0)
{
lean_ctor_set_tag(v___x_472_, 0);
lean_ctor_set(v___x_472_, 0, v___x_474_);
v___x_476_ = v___x_472_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v___x_474_);
v___x_476_ = v_reuseFailAlloc_477_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
return v___x_476_;
}
}
}
else
{
lean_dec(v___x_469_);
switch(lean_obj_tag(v_n_405_))
{
case 0:
{
lean_object* v___x_479_; 
lean_inc_ref(v_lines_468_);
lean_inc(v_written_467_);
lean_inc(v_nExprs_466_);
lean_inc_ref(v_exprs_465_);
lean_inc(v_nLevels_464_);
lean_inc_ref(v_levels_463_);
lean_inc(v_nNames_462_);
lean_inc_ref(v_names_461_);
lean_dec_ref(v_a_406_);
v___x_479_ = lean_box(0);
v_fields_409_ = v___x_479_;
v_names_410_ = v_names_461_;
v_nNames_411_ = v_nNames_462_;
v_levels_412_ = v_levels_463_;
v_nLevels_413_ = v_nLevels_464_;
v_exprs_414_ = v_exprs_465_;
v_nExprs_415_ = v_nExprs_466_;
v_written_416_ = v_written_467_;
v_lines_417_ = v_lines_468_;
goto v___jp_408_;
}
case 1:
{
lean_object* v_pre_480_; lean_object* v_str_481_; lean_object* v___x_482_; 
v_pre_480_ = lean_ctor_get(v_n_405_, 0);
v_str_481_ = lean_ctor_get(v_n_405_, 1);
lean_inc(v_pre_480_);
v___x_482_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_pre_480_, v_a_406_);
if (lean_obj_tag(v___x_482_) == 0)
{
lean_object* v_a_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_510_; 
v_a_483_ = lean_ctor_get(v___x_482_, 0);
v_isSharedCheck_510_ = !lean_is_exclusive(v___x_482_);
if (v_isSharedCheck_510_ == 0)
{
v___x_485_ = v___x_482_;
v_isShared_486_ = v_isSharedCheck_510_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_a_483_);
lean_dec(v___x_482_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_510_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v_fst_487_; lean_object* v_snd_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_509_; 
v_fst_487_ = lean_ctor_get(v_a_483_, 0);
v_snd_488_ = lean_ctor_get(v_a_483_, 1);
v_isSharedCheck_509_ = !lean_is_exclusive(v_a_483_);
if (v_isSharedCheck_509_ == 0)
{
v___x_490_ = v_a_483_;
v_isShared_491_ = v_isSharedCheck_509_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_snd_488_);
lean_inc(v_fst_487_);
lean_dec(v_a_483_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_509_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_496_; 
v___x_492_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__1));
v___x_493_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__2));
v___x_494_ = l_Lean_JsonNumber_fromNat(v_fst_487_);
if (v_isShared_486_ == 0)
{
lean_ctor_set_tag(v___x_485_, 2);
lean_ctor_set(v___x_485_, 0, v___x_494_);
v___x_496_ = v___x_485_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_508_; 
v_reuseFailAlloc_508_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_508_, 0, v___x_494_);
v___x_496_ = v_reuseFailAlloc_508_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
lean_object* v___x_498_; 
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 1, v___x_496_);
lean_ctor_set(v___x_490_, 0, v___x_493_);
v___x_498_ = v___x_490_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v___x_493_);
lean_ctor_set(v_reuseFailAlloc_507_, 1, v___x_496_);
v___x_498_ = v_reuseFailAlloc_507_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
lean_inc_ref(v_str_481_);
v___x_499_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_499_, 0, v_str_481_);
v___x_500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_500_, 0, v___x_492_);
lean_ctor_set(v___x_500_, 1, v___x_499_);
v___x_501_ = lean_box(0);
v___x_502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_502_, 0, v___x_500_);
lean_ctor_set(v___x_502_, 1, v___x_501_);
v___x_503_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_503_, 0, v___x_498_);
lean_ctor_set(v___x_503_, 1, v___x_502_);
v___x_504_ = l_Lean_Json_mkObj(v___x_503_);
lean_dec_ref_known(v___x_503_, 2);
v___x_505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_505_, 0, v___x_492_);
lean_ctor_set(v___x_505_, 1, v___x_504_);
v___x_506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_506_, 0, v___x_505_);
lean_ctor_set(v___x_506_, 1, v___x_501_);
v_fields_450_ = v___x_506_;
v___y_451_ = v_snd_488_;
goto v___jp_449_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_405_, 2);
return v___x_482_;
}
}
default: 
{
lean_object* v_pre_511_; lean_object* v_i_512_; lean_object* v___x_513_; 
v_pre_511_ = lean_ctor_get(v_n_405_, 0);
v_i_512_ = lean_ctor_get(v_n_405_, 1);
lean_inc(v_pre_511_);
v___x_513_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_pre_511_, v_a_406_);
if (lean_obj_tag(v___x_513_) == 0)
{
lean_object* v_a_514_; lean_object* v___x_516_; uint8_t v_isShared_517_; uint8_t v_isSharedCheck_543_; 
v_a_514_ = lean_ctor_get(v___x_513_, 0);
v_isSharedCheck_543_ = !lean_is_exclusive(v___x_513_);
if (v_isSharedCheck_543_ == 0)
{
v___x_516_ = v___x_513_;
v_isShared_517_ = v_isSharedCheck_543_;
goto v_resetjp_515_;
}
else
{
lean_inc(v_a_514_);
lean_dec(v___x_513_);
v___x_516_ = lean_box(0);
v_isShared_517_ = v_isSharedCheck_543_;
goto v_resetjp_515_;
}
v_resetjp_515_:
{
lean_object* v_fst_518_; lean_object* v_snd_519_; lean_object* v___x_521_; uint8_t v_isShared_522_; uint8_t v_isSharedCheck_542_; 
v_fst_518_ = lean_ctor_get(v_a_514_, 0);
v_snd_519_ = lean_ctor_get(v_a_514_, 1);
v_isSharedCheck_542_ = !lean_is_exclusive(v_a_514_);
if (v_isSharedCheck_542_ == 0)
{
v___x_521_ = v_a_514_;
v_isShared_522_ = v_isSharedCheck_542_;
goto v_resetjp_520_;
}
else
{
lean_inc(v_snd_519_);
lean_inc(v_fst_518_);
lean_dec(v_a_514_);
v___x_521_ = lean_box(0);
v_isShared_522_ = v_isSharedCheck_542_;
goto v_resetjp_520_;
}
v_resetjp_520_:
{
lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_527_; 
v___x_523_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__3));
v___x_524_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__2));
v___x_525_ = l_Lean_JsonNumber_fromNat(v_fst_518_);
if (v_isShared_517_ == 0)
{
lean_ctor_set_tag(v___x_516_, 2);
lean_ctor_set(v___x_516_, 0, v___x_525_);
v___x_527_ = v___x_516_;
goto v_reusejp_526_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v___x_525_);
v___x_527_ = v_reuseFailAlloc_541_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
lean_object* v___x_529_; 
if (v_isShared_522_ == 0)
{
lean_ctor_set(v___x_521_, 1, v___x_527_);
lean_ctor_set(v___x_521_, 0, v___x_524_);
v___x_529_ = v___x_521_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_540_, 1, v___x_527_);
v___x_529_ = v_reuseFailAlloc_540_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_530_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__4));
lean_inc(v_i_512_);
v___x_531_ = l_Lean_JsonNumber_fromNat(v_i_512_);
v___x_532_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_532_, 0, v___x_531_);
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_530_);
lean_ctor_set(v___x_533_, 1, v___x_532_);
v___x_534_ = lean_box(0);
v___x_535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_533_);
lean_ctor_set(v___x_535_, 1, v___x_534_);
v___x_536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_536_, 0, v___x_529_);
lean_ctor_set(v___x_536_, 1, v___x_535_);
v___x_537_ = l_Lean_Json_mkObj(v___x_536_);
lean_dec_ref_known(v___x_536_, 2);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_523_);
lean_ctor_set(v___x_538_, 1, v___x_537_);
v___x_539_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_539_, 0, v___x_538_);
lean_ctor_set(v___x_539_, 1, v___x_534_);
v_fields_450_ = v___x_539_;
v___y_451_ = v_snd_519_;
goto v___jp_449_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_n_405_, 2);
return v___x_513_;
}
}
}
}
}
else
{
lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; 
lean_dec(v_n_405_);
v___x_544_ = lean_unsigned_to_nat(0u);
v___x_545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_545_, 0, v___x_544_);
lean_ctor_set(v___x_545_, 1, v_a_406_);
v___x_546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_546_, 0, v___x_545_);
return v___x_546_;
}
v___jp_408_:
{
lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
lean_inc_n(v_nNames_411_, 2);
v___x_418_ = l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0___redArg(v_names_410_, v_n_405_, v_nNames_411_);
v___x_419_ = lean_unsigned_to_nat(1u);
v___x_420_ = lean_nat_add(v_nNames_411_, v___x_419_);
v___x_421_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_421_, 0, v___x_418_);
lean_ctor_set(v___x_421_, 1, v___x_420_);
lean_ctor_set(v___x_421_, 2, v_levels_412_);
lean_ctor_set(v___x_421_, 3, v_nLevels_413_);
lean_ctor_set(v___x_421_, 4, v_exprs_414_);
lean_ctor_set(v___x_421_, 5, v_nExprs_415_);
lean_ctor_set(v___x_421_, 6, v_written_416_);
lean_ctor_set(v___x_421_, 7, v_lines_417_);
v___x_422_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___closed__0));
v___x_423_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg(v___x_422_, v_nNames_411_, v_fields_409_, v___x_421_);
if (lean_obj_tag(v___x_423_) == 0)
{
lean_object* v_a_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_440_; 
v_a_424_ = lean_ctor_get(v___x_423_, 0);
v_isSharedCheck_440_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_440_ == 0)
{
v___x_426_ = v___x_423_;
v_isShared_427_ = v_isSharedCheck_440_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_a_424_);
lean_dec(v___x_423_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_440_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v_snd_428_; lean_object* v___x_430_; uint8_t v_isShared_431_; uint8_t v_isSharedCheck_438_; 
v_snd_428_ = lean_ctor_get(v_a_424_, 1);
v_isSharedCheck_438_ = !lean_is_exclusive(v_a_424_);
if (v_isSharedCheck_438_ == 0)
{
lean_object* v_unused_439_; 
v_unused_439_ = lean_ctor_get(v_a_424_, 0);
lean_dec(v_unused_439_);
v___x_430_ = v_a_424_;
v_isShared_431_ = v_isSharedCheck_438_;
goto v_resetjp_429_;
}
else
{
lean_inc(v_snd_428_);
lean_dec(v_a_424_);
v___x_430_ = lean_box(0);
v_isShared_431_ = v_isSharedCheck_438_;
goto v_resetjp_429_;
}
v_resetjp_429_:
{
lean_object* v___x_433_; 
if (v_isShared_431_ == 0)
{
lean_ctor_set(v___x_430_, 0, v_nNames_411_);
v___x_433_ = v___x_430_;
goto v_reusejp_432_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_nNames_411_);
lean_ctor_set(v_reuseFailAlloc_437_, 1, v_snd_428_);
v___x_433_ = v_reuseFailAlloc_437_;
goto v_reusejp_432_;
}
v_reusejp_432_:
{
lean_object* v___x_435_; 
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 0, v___x_433_);
v___x_435_ = v___x_426_;
goto v_reusejp_434_;
}
else
{
lean_object* v_reuseFailAlloc_436_; 
v_reuseFailAlloc_436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_436_, 0, v___x_433_);
v___x_435_ = v_reuseFailAlloc_436_;
goto v_reusejp_434_;
}
v_reusejp_434_:
{
return v___x_435_;
}
}
}
}
}
else
{
lean_object* v_a_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_448_; 
lean_dec(v_nNames_411_);
v_a_441_ = lean_ctor_get(v___x_423_, 0);
v_isSharedCheck_448_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_448_ == 0)
{
v___x_443_ = v___x_423_;
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_a_441_);
lean_dec(v___x_423_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v___x_446_; 
if (v_isShared_444_ == 0)
{
v___x_446_ = v___x_443_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_a_441_);
v___x_446_ = v_reuseFailAlloc_447_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
return v___x_446_;
}
}
}
}
v___jp_449_:
{
lean_object* v_names_452_; lean_object* v_nNames_453_; lean_object* v_levels_454_; lean_object* v_nLevels_455_; lean_object* v_exprs_456_; lean_object* v_nExprs_457_; lean_object* v_written_458_; lean_object* v_lines_459_; 
v_names_452_ = lean_ctor_get(v___y_451_, 0);
lean_inc_ref(v_names_452_);
v_nNames_453_ = lean_ctor_get(v___y_451_, 1);
lean_inc(v_nNames_453_);
v_levels_454_ = lean_ctor_get(v___y_451_, 2);
lean_inc_ref(v_levels_454_);
v_nLevels_455_ = lean_ctor_get(v___y_451_, 3);
lean_inc(v_nLevels_455_);
v_exprs_456_ = lean_ctor_get(v___y_451_, 4);
lean_inc_ref(v_exprs_456_);
v_nExprs_457_ = lean_ctor_get(v___y_451_, 5);
lean_inc(v_nExprs_457_);
v_written_458_ = lean_ctor_get(v___y_451_, 6);
lean_inc(v_written_458_);
v_lines_459_ = lean_ctor_get(v___y_451_, 7);
lean_inc_ref(v_lines_459_);
lean_dec_ref(v___y_451_);
v_fields_409_ = v_fields_450_;
v_names_410_ = v_names_452_;
v_nNames_411_ = v_nNames_453_;
v_levels_412_ = v_levels_454_;
v_nLevels_413_ = v_nLevels_455_;
v_exprs_414_ = v_exprs_456_;
v_nExprs_415_ = v_nExprs_457_;
v_written_416_ = v_written_458_;
v_lines_417_ = v_lines_459_;
goto v___jp_408_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg___boxed(lean_object* v_n_547_, lean_object* v_a_548_, lean_object* v_a_549_){
_start:
{
lean_object* v_res_550_; 
v_res_550_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_n_547_, v_a_548_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName(lean_object* v_n_551_, lean_object* v_a_552_, lean_object* v_a_553_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_n_551_, v_a_553_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpName___boxed(lean_object* v_n_556_, lean_object* v_a_557_, lean_object* v_a_558_, lean_object* v_a_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Lean_Turbo_Engine_ExportDelta_dumpName(v_n_556_, v_a_557_, v_a_558_);
lean_dec_ref(v_a_557_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0(lean_object* v_V_561_, lean_object* v_m_562_, lean_object* v_k_563_, lean_object* v_v_564_){
_start:
{
lean_object* v___x_565_; 
v___x_565_ = l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0___redArg(v_m_562_, v_k_563_, v_v_564_);
return v___x_565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1(lean_object* v_V_566_, lean_object* v_m_567_, lean_object* v_k_568_){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___redArg(v_m_567_, v_k_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1___boxed(lean_object* v_V_570_, lean_object* v_m_571_, lean_object* v_k_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1(v_V_570_, v_m_571_, v_k_572_);
lean_dec(v_k_572_);
lean_dec_ref(v_m_571_);
return v_res_573_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0(lean_object* v_V_574_, lean_object* v_bs_575_, lean_object* v_k_576_, lean_object* v_v_577_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0___redArg(v_bs_575_, v_k_576_, v_v_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1(lean_object* v_V_579_, lean_object* v_m_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1___redArg(v_m_580_);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4(lean_object* v_V_582_, lean_object* v_k_583_, lean_object* v_x_584_){
_start:
{
lean_object* v___x_585_; 
v___x_585_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___redArg(v_k_583_, v_x_584_);
return v___x_585_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4___boxed(lean_object* v_V_586_, lean_object* v_k_587_, lean_object* v_x_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__1_spec__4(v_V_586_, v_k_587_, v_x_588_);
lean_dec(v_x_588_);
lean_dec(v_k_587_);
return v_res_589_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1(lean_object* v_V_590_, lean_object* v_k_591_, lean_object* v_x_592_){
_start:
{
uint8_t v___x_593_; 
v___x_593_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___redArg(v_k_591_, v_x_592_);
return v___x_593_;
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1___boxed(lean_object* v_V_594_, lean_object* v_k_595_, lean_object* v_x_596_){
_start:
{
uint8_t v_res_597_; lean_object* v_r_598_; 
v_res_597_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__1(v_V_594_, v_k_595_, v_x_596_);
lean_dec(v_x_596_);
lean_dec(v_k_595_);
v_r_598_ = lean_box(v_res_597_);
return v_r_598_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__2(lean_object* v_V_599_, lean_object* v_k_600_, lean_object* v_v_601_, lean_object* v_a_602_, lean_object* v_a_603_){
_start:
{
lean_object* v___x_604_; 
v___x_604_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__0_spec__2___redArg(v_k_600_, v_v_601_, v_a_602_, v_a_603_);
return v___x_604_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4(lean_object* v_V_605_, lean_object* v_cap_606_, lean_object* v_as_607_, lean_object* v_as_x27_608_, lean_object* v_b_609_, lean_object* v_a_610_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___redArg(v_cap_606_, v_as_x27_608_, v_b_609_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4___boxed(lean_object* v_V_612_, lean_object* v_cap_613_, lean_object* v_as_614_, lean_object* v_as_x27_615_, lean_object* v_b_616_, lean_object* v_a_617_){
_start:
{
lean_object* v_res_618_; 
v_res_618_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__4(v_V_612_, v_cap_613_, v_as_614_, v_as_x27_615_, v_b_616_, v_a_617_);
lean_dec(v_as_x27_615_);
lean_dec(v_as_614_);
lean_dec(v_cap_613_);
return v_res_618_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5(lean_object* v_V_619_, lean_object* v_cap_620_, lean_object* v_as_621_, size_t v_sz_622_, size_t v_i_623_, lean_object* v_b_624_){
_start:
{
lean_object* v___x_625_; 
v___x_625_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___redArg(v_cap_620_, v_as_621_, v_sz_622_, v_i_623_, v_b_624_);
return v___x_625_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5___boxed(lean_object* v_V_626_, lean_object* v_cap_627_, lean_object* v_as_628_, lean_object* v_sz_629_, lean_object* v_i_630_, lean_object* v_b_631_){
_start:
{
size_t v_sz_boxed_632_; size_t v_i_boxed_633_; lean_object* v_res_634_; 
v_sz_boxed_632_ = lean_unbox_usize(v_sz_629_);
lean_dec(v_sz_629_);
v_i_boxed_633_ = lean_unbox_usize(v_i_630_);
lean_dec(v_i_630_);
v_res_634_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpName_spec__0_spec__1_spec__5(v_V_626_, v_cap_627_, v_as_628_, v_sz_boxed_632_, v_i_boxed_633_, v_b_631_);
lean_dec_ref(v_as_628_);
lean_dec(v_cap_627_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__3(lean_object* v_cap_635_, lean_object* v_k_636_){
_start:
{
uint64_t v___x_637_; uint64_t v___x_638_; uint64_t v___x_639_; uint64_t v___x_640_; uint64_t v___x_641_; lean_object* v___x_642_; 
v___x_637_ = l_Lean_Level_hash(v_k_636_);
v___x_638_ = lean_uint64_of_nat(v_cap_635_);
v___x_639_ = 1ULL;
v___x_640_ = lean_uint64_sub(v___x_638_, v___x_639_);
v___x_641_ = lean_uint64_land(v___x_637_, v___x_640_);
v___x_642_ = lean_uint64_to_nat(v___x_641_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__3___boxed(lean_object* v_cap_643_, lean_object* v_k_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__3(v_cap_643_, v_k_644_);
lean_dec(v_k_644_);
lean_dec(v_cap_643_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___redArg(lean_object* v_k_646_, lean_object* v_x_647_){
_start:
{
if (lean_obj_tag(v_x_647_) == 0)
{
lean_object* v___x_648_; 
v___x_648_ = lean_box(0);
return v___x_648_;
}
else
{
lean_object* v_head_649_; lean_object* v_tail_650_; lean_object* v_fst_651_; uint8_t v___x_652_; 
v_head_649_ = lean_ctor_get(v_x_647_, 0);
v_tail_650_ = lean_ctor_get(v_x_647_, 1);
v_fst_651_ = lean_ctor_get(v_head_649_, 0);
v___x_652_ = lean_level_eq(v_fst_651_, v_k_646_);
if (v___x_652_ == 0)
{
v_x_647_ = v_tail_650_;
goto _start;
}
else
{
lean_object* v___x_654_; 
lean_inc(v_head_649_);
v___x_654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_654_, 0, v_head_649_);
return v___x_654_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___redArg___boxed(lean_object* v_k_655_, lean_object* v_x_656_){
_start:
{
lean_object* v_res_657_; 
v_res_657_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___redArg(v_k_655_, v_x_656_);
lean_dec(v_x_656_);
lean_dec(v_k_655_);
return v_res_657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___redArg(lean_object* v_m_658_, lean_object* v_k_659_){
_start:
{
lean_object* v_buckets_660_; lean_object* v___x_661_; lean_object* v_i_662_; uint8_t v___x_663_; 
v_buckets_660_ = lean_ctor_get(v_m_658_, 0);
v___x_661_ = lean_array_get_size(v_buckets_660_);
v_i_662_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__3(v___x_661_, v_k_659_);
v___x_663_ = lean_nat_dec_lt(v_i_662_, v___x_661_);
if (v___x_663_ == 0)
{
lean_object* v___x_664_; 
lean_dec(v_i_662_);
v___x_664_ = lean_box(0);
return v___x_664_;
}
else
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = lean_array_fget_borrowed(v_buckets_660_, v_i_662_);
lean_dec(v_i_662_);
v___x_666_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___redArg(v_k_659_, v___x_665_);
if (lean_obj_tag(v___x_666_) == 0)
{
lean_object* v___x_667_; 
v___x_667_ = lean_box(0);
return v___x_667_;
}
else
{
lean_object* v_val_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_676_; 
v_val_668_ = lean_ctor_get(v___x_666_, 0);
v_isSharedCheck_676_ = !lean_is_exclusive(v___x_666_);
if (v_isSharedCheck_676_ == 0)
{
v___x_670_ = v___x_666_;
v_isShared_671_ = v_isSharedCheck_676_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_val_668_);
lean_dec(v___x_666_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_676_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v_snd_672_; lean_object* v___x_674_; 
v_snd_672_ = lean_ctor_get(v_val_668_, 1);
lean_inc(v_snd_672_);
lean_dec(v_val_668_);
if (v_isShared_671_ == 0)
{
lean_ctor_set(v___x_670_, 0, v_snd_672_);
v___x_674_ = v___x_670_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v_snd_672_);
v___x_674_ = v_reuseFailAlloc_675_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
return v___x_674_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___redArg___boxed(lean_object* v_m_677_, lean_object* v_k_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___redArg(v_m_677_, v_k_678_);
lean_dec(v_k_678_);
lean_dec_ref(v_m_677_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__2___redArg(lean_object* v_k_680_, lean_object* v_v_681_, lean_object* v_a_682_, lean_object* v_a_683_){
_start:
{
if (lean_obj_tag(v_a_682_) == 0)
{
lean_object* v___x_684_; 
lean_dec(v_v_681_);
lean_dec(v_k_680_);
v___x_684_ = l_List_reverse___redArg(v_a_683_);
return v___x_684_;
}
else
{
lean_object* v_head_685_; lean_object* v_tail_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_707_; 
v_head_685_ = lean_ctor_get(v_a_682_, 0);
v_tail_686_ = lean_ctor_get(v_a_682_, 1);
v_isSharedCheck_707_ = !lean_is_exclusive(v_a_682_);
if (v_isSharedCheck_707_ == 0)
{
v___x_688_ = v_a_682_;
v_isShared_689_ = v_isSharedCheck_707_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_tail_686_);
lean_inc(v_head_685_);
lean_dec(v_a_682_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_707_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v___y_691_; lean_object* v_fst_696_; uint8_t v___x_697_; 
v_fst_696_ = lean_ctor_get(v_head_685_, 0);
v___x_697_ = lean_level_eq(v_fst_696_, v_k_680_);
if (v___x_697_ == 0)
{
v___y_691_ = v_head_685_;
goto v___jp_690_;
}
else
{
lean_object* v___x_699_; uint8_t v_isShared_700_; uint8_t v_isSharedCheck_704_; 
v_isSharedCheck_704_ = !lean_is_exclusive(v_head_685_);
if (v_isSharedCheck_704_ == 0)
{
lean_object* v_unused_705_; lean_object* v_unused_706_; 
v_unused_705_ = lean_ctor_get(v_head_685_, 1);
lean_dec(v_unused_705_);
v_unused_706_ = lean_ctor_get(v_head_685_, 0);
lean_dec(v_unused_706_);
v___x_699_ = v_head_685_;
v_isShared_700_ = v_isSharedCheck_704_;
goto v_resetjp_698_;
}
else
{
lean_dec(v_head_685_);
v___x_699_ = lean_box(0);
v_isShared_700_ = v_isSharedCheck_704_;
goto v_resetjp_698_;
}
v_resetjp_698_:
{
lean_object* v___x_702_; 
lean_inc(v_v_681_);
lean_inc(v_k_680_);
if (v_isShared_700_ == 0)
{
lean_ctor_set(v___x_699_, 1, v_v_681_);
lean_ctor_set(v___x_699_, 0, v_k_680_);
v___x_702_ = v___x_699_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v_k_680_);
lean_ctor_set(v_reuseFailAlloc_703_, 1, v_v_681_);
v___x_702_ = v_reuseFailAlloc_703_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
v___y_691_ = v___x_702_;
goto v___jp_690_;
}
}
}
v___jp_690_:
{
lean_object* v___x_693_; 
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 1, v_a_683_);
lean_ctor_set(v___x_688_, 0, v___y_691_);
v___x_693_ = v___x_688_;
goto v_reusejp_692_;
}
else
{
lean_object* v_reuseFailAlloc_695_; 
v_reuseFailAlloc_695_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_695_, 0, v___y_691_);
lean_ctor_set(v_reuseFailAlloc_695_, 1, v_a_683_);
v___x_693_ = v_reuseFailAlloc_695_;
goto v_reusejp_692_;
}
v_reusejp_692_:
{
v_a_682_ = v_tail_686_;
v_a_683_ = v___x_693_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___redArg(lean_object* v_k_708_, lean_object* v_x_709_){
_start:
{
if (lean_obj_tag(v_x_709_) == 0)
{
uint8_t v___x_710_; 
v___x_710_ = 0;
return v___x_710_;
}
else
{
lean_object* v_head_711_; lean_object* v_tail_712_; lean_object* v_fst_713_; uint8_t v___x_714_; 
v_head_711_ = lean_ctor_get(v_x_709_, 0);
v_tail_712_ = lean_ctor_get(v_x_709_, 1);
v_fst_713_ = lean_ctor_get(v_head_711_, 0);
v___x_714_ = lean_level_eq(v_fst_713_, v_k_708_);
if (v___x_714_ == 0)
{
v_x_709_ = v_tail_712_;
goto _start;
}
else
{
return v___x_714_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_k_716_, lean_object* v_x_717_){
_start:
{
uint8_t v_res_718_; lean_object* v_r_719_; 
v_res_718_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___redArg(v_k_716_, v_x_717_);
lean_dec(v_x_717_);
lean_dec(v_k_716_);
v_r_719_ = lean_box(v_res_718_);
return v_r_719_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0___redArg(lean_object* v_bs_720_, lean_object* v_k_721_, lean_object* v_v_722_){
_start:
{
lean_object* v___x_723_; lean_object* v_i_724_; lean_object* v___x_725_; lean_object* v_chain_726_; uint8_t v___x_727_; 
v___x_723_ = lean_array_get_size(v_bs_720_);
v_i_724_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__3(v___x_723_, v_k_721_);
v___x_725_ = lean_box(0);
v_chain_726_ = lean_array_get_borrowed(v___x_725_, v_bs_720_, v_i_724_);
v___x_727_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___redArg(v_k_721_, v_chain_726_);
if (v___x_727_ == 0)
{
uint8_t v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; 
v___x_728_ = 1;
v___x_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_729_, 0, v_k_721_);
lean_ctor_set(v___x_729_, 1, v_v_722_);
lean_inc(v_chain_726_);
v___x_730_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_730_, 0, v___x_729_);
lean_ctor_set(v___x_730_, 1, v_chain_726_);
v___x_731_ = lean_array_set(v_bs_720_, v_i_724_, v___x_730_);
lean_dec(v_i_724_);
v___x_732_ = lean_box(v___x_728_);
v___x_733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_733_, 0, v___x_731_);
lean_ctor_set(v___x_733_, 1, v___x_732_);
return v___x_733_;
}
else
{
lean_object* v___x_734_; lean_object* v___x_735_; uint8_t v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; 
lean_inc(v_chain_726_);
v___x_734_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__2___redArg(v_k_721_, v_v_722_, v_chain_726_, v___x_725_);
v___x_735_ = lean_array_set(v_bs_720_, v_i_724_, v___x_734_);
lean_dec(v_i_724_);
v___x_736_ = 0;
v___x_737_ = lean_box(v___x_736_);
v___x_738_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_738_, 0, v___x_735_);
lean_ctor_set(v___x_738_, 1, v___x_737_);
return v___x_738_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___redArg(lean_object* v_cap_739_, lean_object* v_as_x27_740_, lean_object* v_b_741_){
_start:
{
if (lean_obj_tag(v_as_x27_740_) == 0)
{
return v_b_741_;
}
else
{
lean_object* v_head_742_; lean_object* v_tail_743_; lean_object* v_fst_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; 
v_head_742_ = lean_ctor_get(v_as_x27_740_, 0);
v_tail_743_ = lean_ctor_get(v_as_x27_740_, 1);
v_fst_744_ = lean_ctor_get(v_head_742_, 0);
v___x_745_ = lean_box(0);
v___x_746_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__3(v_cap_739_, v_fst_744_);
v___x_747_ = lean_array_get_borrowed(v___x_745_, v_b_741_, v___x_746_);
lean_inc(v___x_747_);
lean_inc(v_head_742_);
v___x_748_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_748_, 0, v_head_742_);
lean_ctor_set(v___x_748_, 1, v___x_747_);
v___x_749_ = lean_array_set(v_b_741_, v___x_746_, v___x_748_);
lean_dec(v___x_746_);
v_as_x27_740_ = v_tail_743_;
v_b_741_ = v___x_749_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_cap_751_, lean_object* v_as_x27_752_, lean_object* v_b_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___redArg(v_cap_751_, v_as_x27_752_, v_b_753_);
lean_dec(v_as_x27_752_);
lean_dec(v_cap_751_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___redArg(lean_object* v_cap_755_, lean_object* v_as_756_, size_t v_sz_757_, size_t v_i_758_, lean_object* v_b_759_){
_start:
{
uint8_t v___x_760_; 
v___x_760_ = lean_usize_dec_lt(v_i_758_, v_sz_757_);
if (v___x_760_ == 0)
{
return v_b_759_;
}
else
{
lean_object* v_a_761_; lean_object* v___x_762_; size_t v___x_763_; size_t v___x_764_; 
v_a_761_ = lean_array_uget_borrowed(v_as_756_, v_i_758_);
v___x_762_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___redArg(v_cap_755_, v_a_761_, v_b_759_);
v___x_763_ = ((size_t)1ULL);
v___x_764_ = lean_usize_add(v_i_758_, v___x_763_);
v_i_758_ = v___x_764_;
v_b_759_ = v___x_762_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_cap_766_, lean_object* v_as_767_, lean_object* v_sz_768_, lean_object* v_i_769_, lean_object* v_b_770_){
_start:
{
size_t v_sz_boxed_771_; size_t v_i_boxed_772_; lean_object* v_res_773_; 
v_sz_boxed_771_ = lean_unbox_usize(v_sz_768_);
lean_dec(v_sz_768_);
v_i_boxed_772_ = lean_unbox_usize(v_i_769_);
lean_dec(v_i_769_);
v_res_773_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___redArg(v_cap_766_, v_as_767_, v_sz_boxed_771_, v_i_boxed_772_, v_b_770_);
lean_dec_ref(v_as_767_);
lean_dec(v_cap_766_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1___redArg(lean_object* v_m_774_){
_start:
{
lean_object* v_buckets_775_; lean_object* v_size_776_; lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_792_; 
v_buckets_775_ = lean_ctor_get(v_m_774_, 0);
v_size_776_ = lean_ctor_get(v_m_774_, 1);
v_isSharedCheck_792_ = !lean_is_exclusive(v_m_774_);
if (v_isSharedCheck_792_ == 0)
{
v___x_778_ = v_m_774_;
v_isShared_779_ = v_isSharedCheck_792_;
goto v_resetjp_777_;
}
else
{
lean_inc(v_size_776_);
lean_inc(v_buckets_775_);
lean_dec(v_m_774_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_792_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v_cap_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v_bs_785_; size_t v_sz_786_; size_t v___x_787_; lean_object* v___x_788_; lean_object* v___x_790_; 
v___x_780_ = lean_array_get_size(v_buckets_775_);
v___x_781_ = lean_unsigned_to_nat(2u);
v_cap_782_ = lean_nat_mul(v___x_780_, v___x_781_);
v___x_783_ = lean_box(0);
lean_inc(v_cap_782_);
v___x_784_ = l_List_replicateTR___redArg(v_cap_782_, v___x_783_);
v_bs_785_ = lean_array_mk(v___x_784_);
v_sz_786_ = lean_array_size(v_buckets_775_);
v___x_787_ = ((size_t)0ULL);
v___x_788_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___redArg(v_cap_782_, v_buckets_775_, v_sz_786_, v___x_787_, v_bs_785_);
lean_dec_ref(v_buckets_775_);
lean_dec(v_cap_782_);
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 0, v___x_788_);
v___x_790_ = v___x_778_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v___x_788_);
lean_ctor_set(v_reuseFailAlloc_791_, 1, v_size_776_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
return v___x_790_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0___redArg(lean_object* v_m_793_, lean_object* v_k_794_, lean_object* v_v_795_){
_start:
{
lean_object* v_buckets_797_; lean_object* v_size_798_; lean_object* v_buckets_822_; lean_object* v_size_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; uint8_t v___x_829_; 
v_buckets_822_ = lean_ctor_get(v_m_793_, 0);
v_size_823_ = lean_ctor_get(v_m_793_, 1);
v___x_824_ = lean_array_get_size(v_buckets_822_);
v___x_825_ = lean_unsigned_to_nat(3u);
v___x_826_ = lean_nat_mul(v___x_824_, v___x_825_);
v___x_827_ = lean_unsigned_to_nat(4u);
v___x_828_ = lean_nat_mul(v_size_823_, v___x_827_);
v___x_829_ = lean_nat_dec_le(v___x_826_, v___x_828_);
lean_dec(v___x_828_);
lean_dec(v___x_826_);
if (v___x_829_ == 0)
{
lean_inc(v_size_823_);
lean_inc_ref(v_buckets_822_);
lean_dec_ref(v_m_793_);
v_buckets_797_ = v_buckets_822_;
v_size_798_ = v_size_823_;
goto v___jp_796_;
}
else
{
lean_object* v___x_830_; lean_object* v_buckets_831_; lean_object* v_size_832_; 
v___x_830_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1___redArg(v_m_793_);
v_buckets_831_ = lean_ctor_get(v___x_830_, 0);
lean_inc_ref(v_buckets_831_);
v_size_832_ = lean_ctor_get(v___x_830_, 1);
lean_inc(v_size_832_);
lean_dec_ref(v___x_830_);
v_buckets_797_ = v_buckets_831_;
v_size_798_ = v_size_832_;
goto v___jp_796_;
}
v___jp_796_:
{
lean_object* v___x_799_; lean_object* v_snd_800_; uint8_t v___x_801_; 
v___x_799_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0___redArg(v_buckets_797_, v_k_794_, v_v_795_);
v_snd_800_ = lean_ctor_get(v___x_799_, 1);
lean_inc(v_snd_800_);
v___x_801_ = lean_unbox(v_snd_800_);
lean_dec(v_snd_800_);
if (v___x_801_ == 0)
{
lean_object* v_fst_802_; lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_809_; 
v_fst_802_ = lean_ctor_get(v___x_799_, 0);
v_isSharedCheck_809_ = !lean_is_exclusive(v___x_799_);
if (v_isSharedCheck_809_ == 0)
{
lean_object* v_unused_810_; 
v_unused_810_ = lean_ctor_get(v___x_799_, 1);
lean_dec(v_unused_810_);
v___x_804_ = v___x_799_;
v_isShared_805_ = v_isSharedCheck_809_;
goto v_resetjp_803_;
}
else
{
lean_inc(v_fst_802_);
lean_dec(v___x_799_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_809_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v___x_807_; 
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 1, v_size_798_);
v___x_807_ = v___x_804_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v_fst_802_);
lean_ctor_set(v_reuseFailAlloc_808_, 1, v_size_798_);
v___x_807_ = v_reuseFailAlloc_808_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
return v___x_807_;
}
}
}
else
{
lean_object* v_fst_811_; lean_object* v___x_813_; uint8_t v_isShared_814_; uint8_t v_isSharedCheck_820_; 
v_fst_811_ = lean_ctor_get(v___x_799_, 0);
v_isSharedCheck_820_ = !lean_is_exclusive(v___x_799_);
if (v_isSharedCheck_820_ == 0)
{
lean_object* v_unused_821_; 
v_unused_821_ = lean_ctor_get(v___x_799_, 1);
lean_dec(v_unused_821_);
v___x_813_ = v___x_799_;
v_isShared_814_ = v_isSharedCheck_820_;
goto v_resetjp_812_;
}
else
{
lean_inc(v_fst_811_);
lean_dec(v___x_799_);
v___x_813_ = lean_box(0);
v_isShared_814_ = v_isSharedCheck_820_;
goto v_resetjp_812_;
}
v_resetjp_812_:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_818_; 
v___x_815_ = lean_unsigned_to_nat(1u);
v___x_816_ = lean_nat_add(v_size_798_, v___x_815_);
lean_dec(v_size_798_);
if (v_isShared_814_ == 0)
{
lean_ctor_set(v___x_813_, 1, v___x_816_);
v___x_818_ = v___x_813_;
goto v_reusejp_817_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v_fst_811_);
lean_ctor_set(v_reuseFailAlloc_819_, 1, v___x_816_);
v___x_818_ = v_reuseFailAlloc_819_;
goto v_reusejp_817_;
}
v_reusejp_817_:
{
return v___x_818_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2_spec__6(size_t v_sz_833_, size_t v_i_834_, lean_object* v_bs_835_){
_start:
{
uint8_t v___x_836_; 
v___x_836_ = lean_usize_dec_lt(v_i_834_, v_sz_833_);
if (v___x_836_ == 0)
{
return v_bs_835_;
}
else
{
lean_object* v_v_837_; lean_object* v___x_838_; lean_object* v_bs_x27_839_; lean_object* v___x_840_; lean_object* v___x_841_; size_t v___x_842_; size_t v___x_843_; lean_object* v___x_844_; 
v_v_837_ = lean_array_uget(v_bs_835_, v_i_834_);
v___x_838_ = lean_unsigned_to_nat(0u);
v_bs_x27_839_ = lean_array_uset(v_bs_835_, v_i_834_, v___x_838_);
v___x_840_ = l_Lean_JsonNumber_fromNat(v_v_837_);
v___x_841_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_841_, 0, v___x_840_);
v___x_842_ = ((size_t)1ULL);
v___x_843_ = lean_usize_add(v_i_834_, v___x_842_);
v___x_844_ = lean_array_uset(v_bs_x27_839_, v_i_834_, v___x_841_);
v_i_834_ = v___x_843_;
v_bs_835_ = v___x_844_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2_spec__6___boxed(lean_object* v_sz_846_, lean_object* v_i_847_, lean_object* v_bs_848_){
_start:
{
size_t v_sz_boxed_849_; size_t v_i_boxed_850_; lean_object* v_res_851_; 
v_sz_boxed_849_ = lean_unbox_usize(v_sz_846_);
lean_dec(v_sz_846_);
v_i_boxed_850_ = lean_unbox_usize(v_i_847_);
lean_dec(v_i_847_);
v_res_851_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2_spec__6(v_sz_boxed_849_, v_i_boxed_850_, v_bs_848_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2(lean_object* v_a_852_){
_start:
{
size_t v_sz_853_; size_t v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v_sz_853_ = lean_array_size(v_a_852_);
v___x_854_ = ((size_t)0ULL);
v___x_855_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2_spec__6(v_sz_853_, v___x_854_, v_a_852_);
v___x_856_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_856_, 0, v___x_855_);
return v___x_856_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__6(void){
_start:
{
lean_object* v___x_863_; lean_object* v___x_864_; 
v___x_863_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__5));
v___x_864_ = lean_mk_io_user_error(v___x_863_);
return v___x_864_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(lean_object* v_l_865_, lean_object* v_a_866_){
_start:
{
lean_object* v_fields_869_; lean_object* v_names_870_; lean_object* v_nNames_871_; lean_object* v_levels_872_; lean_object* v_nLevels_873_; lean_object* v_exprs_874_; lean_object* v_nExprs_875_; lean_object* v_written_876_; lean_object* v_lines_877_; lean_object* v_fields_910_; lean_object* v___y_911_; 
if (lean_obj_tag(v_l_865_) == 0)
{
lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; 
v___x_920_ = lean_unsigned_to_nat(0u);
v___x_921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_921_, 0, v___x_920_);
lean_ctor_set(v___x_921_, 1, v_a_866_);
v___x_922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_922_, 0, v___x_921_);
return v___x_922_;
}
else
{
lean_object* v_names_923_; lean_object* v_nNames_924_; lean_object* v_levels_925_; lean_object* v_nLevels_926_; lean_object* v_exprs_927_; lean_object* v_nExprs_928_; lean_object* v_written_929_; lean_object* v_lines_930_; lean_object* v___x_931_; 
v_names_923_ = lean_ctor_get(v_a_866_, 0);
v_nNames_924_ = lean_ctor_get(v_a_866_, 1);
v_levels_925_ = lean_ctor_get(v_a_866_, 2);
v_nLevels_926_ = lean_ctor_get(v_a_866_, 3);
v_exprs_927_ = lean_ctor_get(v_a_866_, 4);
v_nExprs_928_ = lean_ctor_get(v_a_866_, 5);
v_written_929_ = lean_ctor_get(v_a_866_, 6);
v_lines_930_ = lean_ctor_get(v_a_866_, 7);
v___x_931_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___redArg(v_levels_925_, v_l_865_);
if (lean_obj_tag(v___x_931_) == 1)
{
lean_object* v_val_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_940_; 
lean_dec(v_l_865_);
v_val_932_ = lean_ctor_get(v___x_931_, 0);
v_isSharedCheck_940_ = !lean_is_exclusive(v___x_931_);
if (v_isSharedCheck_940_ == 0)
{
v___x_934_ = v___x_931_;
v_isShared_935_ = v_isSharedCheck_940_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_val_932_);
lean_dec(v___x_931_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_940_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v___x_936_; lean_object* v___x_938_; 
v___x_936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_936_, 0, v_val_932_);
lean_ctor_set(v___x_936_, 1, v_a_866_);
if (v_isShared_935_ == 0)
{
lean_ctor_set_tag(v___x_934_, 0);
lean_ctor_set(v___x_934_, 0, v___x_936_);
v___x_938_ = v___x_934_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v___x_936_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
}
else
{
lean_dec(v___x_931_);
switch(lean_obj_tag(v_l_865_))
{
case 0:
{
lean_object* v___x_941_; 
lean_inc_ref(v_lines_930_);
lean_inc(v_written_929_);
lean_inc(v_nExprs_928_);
lean_inc_ref(v_exprs_927_);
lean_inc(v_nLevels_926_);
lean_inc_ref(v_levels_925_);
lean_inc(v_nNames_924_);
lean_inc_ref(v_names_923_);
lean_dec_ref(v_a_866_);
v___x_941_ = lean_box(0);
v_fields_869_ = v___x_941_;
v_names_870_ = v_names_923_;
v_nNames_871_ = v_nNames_924_;
v_levels_872_ = v_levels_925_;
v_nLevels_873_ = v_nLevels_926_;
v_exprs_874_ = v_exprs_927_;
v_nExprs_875_ = v_nExprs_928_;
v_written_876_ = v_written_929_;
v_lines_877_ = v_lines_930_;
goto v___jp_868_;
}
case 1:
{
lean_object* v_a_942_; lean_object* v___x_943_; 
v_a_942_ = lean_ctor_get(v_l_865_, 0);
lean_inc(v_a_942_);
v___x_943_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_a_942_, v_a_866_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v_a_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_964_; 
v_a_944_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_964_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_964_ == 0)
{
v___x_946_ = v___x_943_;
v_isShared_947_ = v_isSharedCheck_964_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_a_944_);
lean_dec(v___x_943_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_964_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
lean_object* v_fst_948_; lean_object* v_snd_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_963_; 
v_fst_948_ = lean_ctor_get(v_a_944_, 0);
v_snd_949_ = lean_ctor_get(v_a_944_, 1);
v_isSharedCheck_963_ = !lean_is_exclusive(v_a_944_);
if (v_isSharedCheck_963_ == 0)
{
v___x_951_ = v_a_944_;
v_isShared_952_ = v_isSharedCheck_963_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_snd_949_);
lean_inc(v_fst_948_);
lean_dec(v_a_944_);
v___x_951_ = lean_box(0);
v_isShared_952_ = v_isSharedCheck_963_;
goto v_resetjp_950_;
}
v_resetjp_950_:
{
lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_956_; 
v___x_953_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__1));
v___x_954_ = l_Lean_JsonNumber_fromNat(v_fst_948_);
if (v_isShared_947_ == 0)
{
lean_ctor_set_tag(v___x_946_, 2);
lean_ctor_set(v___x_946_, 0, v___x_954_);
v___x_956_ = v___x_946_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v___x_954_);
v___x_956_ = v_reuseFailAlloc_962_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
lean_object* v___x_958_; 
if (v_isShared_952_ == 0)
{
lean_ctor_set(v___x_951_, 1, v___x_956_);
lean_ctor_set(v___x_951_, 0, v___x_953_);
v___x_958_ = v___x_951_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_961_; 
v_reuseFailAlloc_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_961_, 0, v___x_953_);
lean_ctor_set(v_reuseFailAlloc_961_, 1, v___x_956_);
v___x_958_ = v_reuseFailAlloc_961_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_959_ = lean_box(0);
v___x_960_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_960_, 0, v___x_958_);
lean_ctor_set(v___x_960_, 1, v___x_959_);
v_fields_910_ = v___x_960_;
v___y_911_ = v_snd_949_;
goto v___jp_909_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_865_, 1);
return v___x_943_;
}
}
case 2:
{
lean_object* v_a_965_; lean_object* v_a_966_; lean_object* v___x_967_; 
v_a_965_ = lean_ctor_get(v_l_865_, 0);
v_a_966_ = lean_ctor_get(v_l_865_, 1);
lean_inc(v_a_965_);
v___x_967_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_a_965_, v_a_866_);
if (lean_obj_tag(v___x_967_) == 0)
{
lean_object* v_a_968_; lean_object* v_fst_969_; lean_object* v_snd_970_; lean_object* v___x_972_; uint8_t v_isShared_973_; uint8_t v_isSharedCheck_995_; 
v_a_968_ = lean_ctor_get(v___x_967_, 0);
lean_inc(v_a_968_);
lean_dec_ref_known(v___x_967_, 1);
v_fst_969_ = lean_ctor_get(v_a_968_, 0);
v_snd_970_ = lean_ctor_get(v_a_968_, 1);
v_isSharedCheck_995_ = !lean_is_exclusive(v_a_968_);
if (v_isSharedCheck_995_ == 0)
{
v___x_972_ = v_a_968_;
v_isShared_973_ = v_isSharedCheck_995_;
goto v_resetjp_971_;
}
else
{
lean_inc(v_snd_970_);
lean_inc(v_fst_969_);
lean_dec(v_a_968_);
v___x_972_ = lean_box(0);
v_isShared_973_ = v_isSharedCheck_995_;
goto v_resetjp_971_;
}
v_resetjp_971_:
{
lean_object* v___x_974_; 
lean_inc(v_a_966_);
v___x_974_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_a_966_, v_snd_970_);
if (lean_obj_tag(v___x_974_) == 0)
{
lean_object* v_a_975_; lean_object* v_fst_976_; lean_object* v_snd_977_; lean_object* v___x_979_; uint8_t v_isShared_980_; uint8_t v_isSharedCheck_994_; 
v_a_975_ = lean_ctor_get(v___x_974_, 0);
lean_inc(v_a_975_);
lean_dec_ref_known(v___x_974_, 1);
v_fst_976_ = lean_ctor_get(v_a_975_, 0);
v_snd_977_ = lean_ctor_get(v_a_975_, 1);
v_isSharedCheck_994_ = !lean_is_exclusive(v_a_975_);
if (v_isSharedCheck_994_ == 0)
{
v___x_979_ = v_a_975_;
v_isShared_980_ = v_isSharedCheck_994_;
goto v_resetjp_978_;
}
else
{
lean_inc(v_snd_977_);
lean_inc(v_fst_976_);
lean_dec(v_a_975_);
v___x_979_ = lean_box(0);
v_isShared_980_ = v_isSharedCheck_994_;
goto v_resetjp_978_;
}
v_resetjp_978_:
{
lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_988_; 
v___x_981_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__2));
v___x_982_ = lean_unsigned_to_nat(2u);
v___x_983_ = lean_mk_empty_array_with_capacity(v___x_982_);
v___x_984_ = lean_array_push(v___x_983_, v_fst_969_);
v___x_985_ = lean_array_push(v___x_984_, v_fst_976_);
v___x_986_ = l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2(v___x_985_);
if (v_isShared_980_ == 0)
{
lean_ctor_set(v___x_979_, 1, v___x_986_);
lean_ctor_set(v___x_979_, 0, v___x_981_);
v___x_988_ = v___x_979_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v___x_981_);
lean_ctor_set(v_reuseFailAlloc_993_, 1, v___x_986_);
v___x_988_ = v_reuseFailAlloc_993_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
lean_object* v___x_989_; lean_object* v___x_991_; 
v___x_989_ = lean_box(0);
if (v_isShared_973_ == 0)
{
lean_ctor_set_tag(v___x_972_, 1);
lean_ctor_set(v___x_972_, 1, v___x_989_);
lean_ctor_set(v___x_972_, 0, v___x_988_);
v___x_991_ = v___x_972_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v___x_988_);
lean_ctor_set(v_reuseFailAlloc_992_, 1, v___x_989_);
v___x_991_ = v_reuseFailAlloc_992_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
v_fields_910_ = v___x_991_;
v___y_911_ = v_snd_977_;
goto v___jp_909_;
}
}
}
}
else
{
lean_del_object(v___x_972_);
lean_dec(v_fst_969_);
lean_dec_ref_known(v_l_865_, 2);
return v___x_974_;
}
}
}
else
{
lean_dec_ref_known(v_l_865_, 2);
return v___x_967_;
}
}
case 3:
{
lean_object* v_a_996_; lean_object* v_a_997_; lean_object* v___x_998_; 
v_a_996_ = lean_ctor_get(v_l_865_, 0);
v_a_997_ = lean_ctor_get(v_l_865_, 1);
lean_inc(v_a_996_);
v___x_998_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_a_996_, v_a_866_);
if (lean_obj_tag(v___x_998_) == 0)
{
lean_object* v_a_999_; lean_object* v_fst_1000_; lean_object* v_snd_1001_; lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1026_; 
v_a_999_ = lean_ctor_get(v___x_998_, 0);
lean_inc(v_a_999_);
lean_dec_ref_known(v___x_998_, 1);
v_fst_1000_ = lean_ctor_get(v_a_999_, 0);
v_snd_1001_ = lean_ctor_get(v_a_999_, 1);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_a_999_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1003_ = v_a_999_;
v_isShared_1004_ = v_isSharedCheck_1026_;
goto v_resetjp_1002_;
}
else
{
lean_inc(v_snd_1001_);
lean_inc(v_fst_1000_);
lean_dec(v_a_999_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1026_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1005_; 
lean_inc(v_a_997_);
v___x_1005_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_a_997_, v_snd_1001_);
if (lean_obj_tag(v___x_1005_) == 0)
{
lean_object* v_a_1006_; lean_object* v_fst_1007_; lean_object* v_snd_1008_; lean_object* v___x_1010_; uint8_t v_isShared_1011_; uint8_t v_isSharedCheck_1025_; 
v_a_1006_ = lean_ctor_get(v___x_1005_, 0);
lean_inc(v_a_1006_);
lean_dec_ref_known(v___x_1005_, 1);
v_fst_1007_ = lean_ctor_get(v_a_1006_, 0);
v_snd_1008_ = lean_ctor_get(v_a_1006_, 1);
v_isSharedCheck_1025_ = !lean_is_exclusive(v_a_1006_);
if (v_isSharedCheck_1025_ == 0)
{
v___x_1010_ = v_a_1006_;
v_isShared_1011_ = v_isSharedCheck_1025_;
goto v_resetjp_1009_;
}
else
{
lean_inc(v_snd_1008_);
lean_inc(v_fst_1007_);
lean_dec(v_a_1006_);
v___x_1010_ = lean_box(0);
v_isShared_1011_ = v_isSharedCheck_1025_;
goto v_resetjp_1009_;
}
v_resetjp_1009_:
{
lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1019_; 
v___x_1012_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__3));
v___x_1013_ = lean_unsigned_to_nat(2u);
v___x_1014_ = lean_mk_empty_array_with_capacity(v___x_1013_);
v___x_1015_ = lean_array_push(v___x_1014_, v_fst_1000_);
v___x_1016_ = lean_array_push(v___x_1015_, v_fst_1007_);
v___x_1017_ = l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2(v___x_1016_);
if (v_isShared_1011_ == 0)
{
lean_ctor_set(v___x_1010_, 1, v___x_1017_);
lean_ctor_set(v___x_1010_, 0, v___x_1012_);
v___x_1019_ = v___x_1010_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v___x_1012_);
lean_ctor_set(v_reuseFailAlloc_1024_, 1, v___x_1017_);
v___x_1019_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
lean_object* v___x_1020_; lean_object* v___x_1022_; 
v___x_1020_ = lean_box(0);
if (v_isShared_1004_ == 0)
{
lean_ctor_set_tag(v___x_1003_, 1);
lean_ctor_set(v___x_1003_, 1, v___x_1020_);
lean_ctor_set(v___x_1003_, 0, v___x_1019_);
v___x_1022_ = v___x_1003_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v___x_1019_);
lean_ctor_set(v_reuseFailAlloc_1023_, 1, v___x_1020_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
v_fields_910_ = v___x_1022_;
v___y_911_ = v_snd_1008_;
goto v___jp_909_;
}
}
}
}
else
{
lean_del_object(v___x_1003_);
lean_dec(v_fst_1000_);
lean_dec_ref_known(v_l_865_, 2);
return v___x_1005_;
}
}
}
else
{
lean_dec_ref_known(v_l_865_, 2);
return v___x_998_;
}
}
case 4:
{
lean_object* v_a_1027_; lean_object* v___x_1028_; 
v_a_1027_ = lean_ctor_get(v_l_865_, 0);
lean_inc(v_a_1027_);
v___x_1028_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_a_1027_, v_a_866_);
if (lean_obj_tag(v___x_1028_) == 0)
{
lean_object* v_a_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1049_; 
v_a_1029_ = lean_ctor_get(v___x_1028_, 0);
v_isSharedCheck_1049_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1049_ == 0)
{
v___x_1031_ = v___x_1028_;
v_isShared_1032_ = v_isSharedCheck_1049_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_a_1029_);
lean_dec(v___x_1028_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1049_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v_fst_1033_; lean_object* v_snd_1034_; lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1048_; 
v_fst_1033_ = lean_ctor_get(v_a_1029_, 0);
v_snd_1034_ = lean_ctor_get(v_a_1029_, 1);
v_isSharedCheck_1048_ = !lean_is_exclusive(v_a_1029_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_1036_ = v_a_1029_;
v_isShared_1037_ = v_isSharedCheck_1048_;
goto v_resetjp_1035_;
}
else
{
lean_inc(v_snd_1034_);
lean_inc(v_fst_1033_);
lean_dec(v_a_1029_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1048_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1041_; 
v___x_1038_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__4));
v___x_1039_ = l_Lean_JsonNumber_fromNat(v_fst_1033_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set_tag(v___x_1031_, 2);
lean_ctor_set(v___x_1031_, 0, v___x_1039_);
v___x_1041_ = v___x_1031_;
goto v_reusejp_1040_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v___x_1039_);
v___x_1041_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1040_;
}
v_reusejp_1040_:
{
lean_object* v___x_1043_; 
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 1, v___x_1041_);
lean_ctor_set(v___x_1036_, 0, v___x_1038_);
v___x_1043_ = v___x_1036_;
goto v_reusejp_1042_;
}
else
{
lean_object* v_reuseFailAlloc_1046_; 
v_reuseFailAlloc_1046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1046_, 0, v___x_1038_);
lean_ctor_set(v_reuseFailAlloc_1046_, 1, v___x_1041_);
v___x_1043_ = v_reuseFailAlloc_1046_;
goto v_reusejp_1042_;
}
v_reusejp_1042_:
{
lean_object* v___x_1044_; lean_object* v___x_1045_; 
v___x_1044_ = lean_box(0);
v___x_1045_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1043_);
lean_ctor_set(v___x_1045_, 1, v___x_1044_);
v_fields_910_ = v___x_1045_;
v___y_911_ = v_snd_1034_;
goto v___jp_909_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_l_865_, 1);
return v___x_1028_;
}
}
default: 
{
lean_object* v___x_1050_; lean_object* v___x_1051_; 
lean_dec_ref_known(v_l_865_, 1);
lean_dec_ref(v_a_866_);
v___x_1050_ = lean_obj_once(&l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__6, &l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__6_once, _init_l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__6);
v___x_1051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1051_, 0, v___x_1050_);
return v___x_1051_;
}
}
}
}
v___jp_868_:
{
lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; 
lean_inc_n(v_nLevels_873_, 2);
v___x_878_ = l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0___redArg(v_levels_872_, v_l_865_, v_nLevels_873_);
v___x_879_ = lean_unsigned_to_nat(1u);
v___x_880_ = lean_nat_add(v_nLevels_873_, v___x_879_);
v___x_881_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_881_, 0, v_names_870_);
lean_ctor_set(v___x_881_, 1, v_nNames_871_);
lean_ctor_set(v___x_881_, 2, v___x_878_);
lean_ctor_set(v___x_881_, 3, v___x_880_);
lean_ctor_set(v___x_881_, 4, v_exprs_874_);
lean_ctor_set(v___x_881_, 5, v_nExprs_875_);
lean_ctor_set(v___x_881_, 6, v_written_876_);
lean_ctor_set(v___x_881_, 7, v_lines_877_);
v___x_882_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___closed__0));
v___x_883_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg(v___x_882_, v_nLevels_873_, v_fields_869_, v___x_881_);
if (lean_obj_tag(v___x_883_) == 0)
{
lean_object* v_a_884_; lean_object* v___x_886_; uint8_t v_isShared_887_; uint8_t v_isSharedCheck_900_; 
v_a_884_ = lean_ctor_get(v___x_883_, 0);
v_isSharedCheck_900_ = !lean_is_exclusive(v___x_883_);
if (v_isSharedCheck_900_ == 0)
{
v___x_886_ = v___x_883_;
v_isShared_887_ = v_isSharedCheck_900_;
goto v_resetjp_885_;
}
else
{
lean_inc(v_a_884_);
lean_dec(v___x_883_);
v___x_886_ = lean_box(0);
v_isShared_887_ = v_isSharedCheck_900_;
goto v_resetjp_885_;
}
v_resetjp_885_:
{
lean_object* v_snd_888_; lean_object* v___x_890_; uint8_t v_isShared_891_; uint8_t v_isSharedCheck_898_; 
v_snd_888_ = lean_ctor_get(v_a_884_, 1);
v_isSharedCheck_898_ = !lean_is_exclusive(v_a_884_);
if (v_isSharedCheck_898_ == 0)
{
lean_object* v_unused_899_; 
v_unused_899_ = lean_ctor_get(v_a_884_, 0);
lean_dec(v_unused_899_);
v___x_890_ = v_a_884_;
v_isShared_891_ = v_isSharedCheck_898_;
goto v_resetjp_889_;
}
else
{
lean_inc(v_snd_888_);
lean_dec(v_a_884_);
v___x_890_ = lean_box(0);
v_isShared_891_ = v_isSharedCheck_898_;
goto v_resetjp_889_;
}
v_resetjp_889_:
{
lean_object* v___x_893_; 
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 0, v_nLevels_873_);
v___x_893_ = v___x_890_;
goto v_reusejp_892_;
}
else
{
lean_object* v_reuseFailAlloc_897_; 
v_reuseFailAlloc_897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_897_, 0, v_nLevels_873_);
lean_ctor_set(v_reuseFailAlloc_897_, 1, v_snd_888_);
v___x_893_ = v_reuseFailAlloc_897_;
goto v_reusejp_892_;
}
v_reusejp_892_:
{
lean_object* v___x_895_; 
if (v_isShared_887_ == 0)
{
lean_ctor_set(v___x_886_, 0, v___x_893_);
v___x_895_ = v___x_886_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_896_; 
v_reuseFailAlloc_896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_896_, 0, v___x_893_);
v___x_895_ = v_reuseFailAlloc_896_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
return v___x_895_;
}
}
}
}
}
else
{
lean_object* v_a_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_908_; 
lean_dec(v_nLevels_873_);
v_a_901_ = lean_ctor_get(v___x_883_, 0);
v_isSharedCheck_908_ = !lean_is_exclusive(v___x_883_);
if (v_isSharedCheck_908_ == 0)
{
v___x_903_ = v___x_883_;
v_isShared_904_ = v_isSharedCheck_908_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_a_901_);
lean_dec(v___x_883_);
v___x_903_ = lean_box(0);
v_isShared_904_ = v_isSharedCheck_908_;
goto v_resetjp_902_;
}
v_resetjp_902_:
{
lean_object* v___x_906_; 
if (v_isShared_904_ == 0)
{
v___x_906_ = v___x_903_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v_a_901_);
v___x_906_ = v_reuseFailAlloc_907_;
goto v_reusejp_905_;
}
v_reusejp_905_:
{
return v___x_906_;
}
}
}
}
v___jp_909_:
{
lean_object* v_names_912_; lean_object* v_nNames_913_; lean_object* v_levels_914_; lean_object* v_nLevels_915_; lean_object* v_exprs_916_; lean_object* v_nExprs_917_; lean_object* v_written_918_; lean_object* v_lines_919_; 
v_names_912_ = lean_ctor_get(v___y_911_, 0);
lean_inc_ref(v_names_912_);
v_nNames_913_ = lean_ctor_get(v___y_911_, 1);
lean_inc(v_nNames_913_);
v_levels_914_ = lean_ctor_get(v___y_911_, 2);
lean_inc_ref(v_levels_914_);
v_nLevels_915_ = lean_ctor_get(v___y_911_, 3);
lean_inc(v_nLevels_915_);
v_exprs_916_ = lean_ctor_get(v___y_911_, 4);
lean_inc_ref(v_exprs_916_);
v_nExprs_917_ = lean_ctor_get(v___y_911_, 5);
lean_inc(v_nExprs_917_);
v_written_918_ = lean_ctor_get(v___y_911_, 6);
lean_inc(v_written_918_);
v_lines_919_ = lean_ctor_get(v___y_911_, 7);
lean_inc_ref(v_lines_919_);
lean_dec_ref(v___y_911_);
v_fields_869_ = v_fields_910_;
v_names_870_ = v_names_912_;
v_nNames_871_ = v_nNames_913_;
v_levels_872_ = v_levels_914_;
v_nLevels_873_ = v_nLevels_915_;
v_exprs_874_ = v_exprs_916_;
v_nExprs_875_ = v_nExprs_917_;
v_written_876_ = v_written_918_;
v_lines_877_ = v_lines_919_;
goto v___jp_868_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg___boxed(lean_object* v_l_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_){
_start:
{
lean_object* v_res_1055_; 
v_res_1055_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_l_1052_, v_a_1053_);
return v_res_1055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel(lean_object* v_l_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_){
_start:
{
lean_object* v___x_1060_; 
v___x_1060_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_l_1056_, v_a_1058_);
return v___x_1060_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpLevel___boxed(lean_object* v_l_1061_, lean_object* v_a_1062_, lean_object* v_a_1063_, lean_object* v_a_1064_){
_start:
{
lean_object* v_res_1065_; 
v_res_1065_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel(v_l_1061_, v_a_1062_, v_a_1063_);
lean_dec_ref(v_a_1062_);
return v_res_1065_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0(lean_object* v_V_1066_, lean_object* v_m_1067_, lean_object* v_k_1068_, lean_object* v_v_1069_){
_start:
{
lean_object* v___x_1070_; 
v___x_1070_ = l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0___redArg(v_m_1067_, v_k_1068_, v_v_1069_);
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1(lean_object* v_V_1071_, lean_object* v_m_1072_, lean_object* v_k_1073_){
_start:
{
lean_object* v___x_1074_; 
v___x_1074_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___redArg(v_m_1072_, v_k_1073_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1___boxed(lean_object* v_V_1075_, lean_object* v_m_1076_, lean_object* v_k_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1(v_V_1075_, v_m_1076_, v_k_1077_);
lean_dec(v_k_1077_);
lean_dec_ref(v_m_1076_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0(lean_object* v_V_1079_, lean_object* v_bs_1080_, lean_object* v_k_1081_, lean_object* v_v_1082_){
_start:
{
lean_object* v___x_1083_; 
v___x_1083_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0___redArg(v_bs_1080_, v_k_1081_, v_v_1082_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1(lean_object* v_V_1084_, lean_object* v_m_1085_){
_start:
{
lean_object* v___x_1086_; 
v___x_1086_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1___redArg(v_m_1085_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4(lean_object* v_V_1087_, lean_object* v_k_1088_, lean_object* v_x_1089_){
_start:
{
lean_object* v___x_1090_; 
v___x_1090_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___redArg(v_k_1088_, v_x_1089_);
return v___x_1090_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4___boxed(lean_object* v_V_1091_, lean_object* v_k_1092_, lean_object* v_x_1093_){
_start:
{
lean_object* v_res_1094_; 
v_res_1094_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__1_spec__4(v_V_1091_, v_k_1092_, v_x_1093_);
lean_dec(v_x_1093_);
lean_dec(v_k_1092_);
return v_res_1094_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1(lean_object* v_V_1095_, lean_object* v_k_1096_, lean_object* v_x_1097_){
_start:
{
uint8_t v___x_1098_; 
v___x_1098_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___redArg(v_k_1096_, v_x_1097_);
return v___x_1098_;
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1___boxed(lean_object* v_V_1099_, lean_object* v_k_1100_, lean_object* v_x_1101_){
_start:
{
uint8_t v_res_1102_; lean_object* v_r_1103_; 
v_res_1102_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__1(v_V_1099_, v_k_1100_, v_x_1101_);
lean_dec(v_x_1101_);
lean_dec(v_k_1100_);
v_r_1103_ = lean_box(v_res_1102_);
return v_r_1103_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__2(lean_object* v_V_1104_, lean_object* v_k_1105_, lean_object* v_v_1106_, lean_object* v_a_1107_, lean_object* v_a_1108_){
_start:
{
lean_object* v___x_1109_; 
v___x_1109_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__0_spec__2___redArg(v_k_1105_, v_v_1106_, v_a_1107_, v_a_1108_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4(lean_object* v_V_1110_, lean_object* v_cap_1111_, lean_object* v_as_1112_, lean_object* v_as_x27_1113_, lean_object* v_b_1114_, lean_object* v_a_1115_){
_start:
{
lean_object* v___x_1116_; 
v___x_1116_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___redArg(v_cap_1111_, v_as_x27_1113_, v_b_1114_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4___boxed(lean_object* v_V_1117_, lean_object* v_cap_1118_, lean_object* v_as_1119_, lean_object* v_as_x27_1120_, lean_object* v_b_1121_, lean_object* v_a_1122_){
_start:
{
lean_object* v_res_1123_; 
v_res_1123_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__4(v_V_1117_, v_cap_1118_, v_as_1119_, v_as_x27_1120_, v_b_1121_, v_a_1122_);
lean_dec(v_as_x27_1120_);
lean_dec(v_as_1119_);
lean_dec(v_cap_1118_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5(lean_object* v_V_1124_, lean_object* v_cap_1125_, lean_object* v_as_1126_, size_t v_sz_1127_, size_t v_i_1128_, lean_object* v_b_1129_){
_start:
{
lean_object* v___x_1130_; 
v___x_1130_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___redArg(v_cap_1125_, v_as_1126_, v_sz_1127_, v_i_1128_, v_b_1129_);
return v___x_1130_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5___boxed(lean_object* v_V_1131_, lean_object* v_cap_1132_, lean_object* v_as_1133_, lean_object* v_sz_1134_, lean_object* v_i_1135_, lean_object* v_b_1136_){
_start:
{
size_t v_sz_boxed_1137_; size_t v_i_boxed_1138_; lean_object* v_res_1139_; 
v_sz_boxed_1137_ = lean_unbox_usize(v_sz_1134_);
lean_dec(v_sz_1134_);
v_i_boxed_1138_ = lean_unbox_usize(v_i_1135_);
lean_dec(v_i_1135_);
v_res_1139_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__0_spec__1_spec__5(v_V_1131_, v_cap_1132_, v_as_1133_, v_sz_boxed_1137_, v_i_boxed_1138_, v_b_1136_);
lean_dec_ref(v_as_1133_);
lean_dec(v_cap_1132_);
return v_res_1139_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___redArg(lean_object* v_x_1140_, lean_object* v_x_1141_, lean_object* v___y_1142_){
_start:
{
if (lean_obj_tag(v_x_1140_) == 0)
{
lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1144_ = l_List_reverse___redArg(v_x_1141_);
v___x_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1145_, 0, v___x_1144_);
lean_ctor_set(v___x_1145_, 1, v___y_1142_);
v___x_1146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1146_, 0, v___x_1145_);
return v___x_1146_;
}
else
{
lean_object* v_head_1147_; lean_object* v_tail_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1168_; 
v_head_1147_ = lean_ctor_get(v_x_1140_, 0);
v_tail_1148_ = lean_ctor_get(v_x_1140_, 1);
v_isSharedCheck_1168_ = !lean_is_exclusive(v_x_1140_);
if (v_isSharedCheck_1168_ == 0)
{
v___x_1150_ = v_x_1140_;
v_isShared_1151_ = v_isSharedCheck_1168_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_tail_1148_);
lean_inc(v_head_1147_);
lean_dec(v_x_1140_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1168_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
lean_object* v___x_1152_; 
v___x_1152_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_head_1147_, v___y_1142_);
if (lean_obj_tag(v___x_1152_) == 0)
{
lean_object* v_a_1153_; lean_object* v_fst_1154_; lean_object* v_snd_1155_; lean_object* v___x_1157_; 
v_a_1153_ = lean_ctor_get(v___x_1152_, 0);
lean_inc(v_a_1153_);
lean_dec_ref_known(v___x_1152_, 1);
v_fst_1154_ = lean_ctor_get(v_a_1153_, 0);
lean_inc(v_fst_1154_);
v_snd_1155_ = lean_ctor_get(v_a_1153_, 1);
lean_inc(v_snd_1155_);
lean_dec(v_a_1153_);
if (v_isShared_1151_ == 0)
{
lean_ctor_set(v___x_1150_, 1, v_x_1141_);
lean_ctor_set(v___x_1150_, 0, v_fst_1154_);
v___x_1157_ = v___x_1150_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_fst_1154_);
lean_ctor_set(v_reuseFailAlloc_1159_, 1, v_x_1141_);
v___x_1157_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
v_x_1140_ = v_tail_1148_;
v_x_1141_ = v___x_1157_;
v___y_1142_ = v_snd_1155_;
goto _start;
}
}
else
{
lean_object* v_a_1160_; lean_object* v___x_1162_; uint8_t v_isShared_1163_; uint8_t v_isSharedCheck_1167_; 
lean_del_object(v___x_1150_);
lean_dec(v_tail_1148_);
lean_dec(v_x_1141_);
v_a_1160_ = lean_ctor_get(v___x_1152_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v___x_1152_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1162_ = v___x_1152_;
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
else
{
lean_inc(v_a_1160_);
lean_dec(v___x_1152_);
v___x_1162_ = lean_box(0);
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
v_resetjp_1161_:
{
lean_object* v___x_1165_; 
if (v_isShared_1163_ == 0)
{
v___x_1165_ = v___x_1162_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_a_1160_);
v___x_1165_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
return v___x_1165_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___redArg___boxed(lean_object* v_x_1169_, lean_object* v_x_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_){
_start:
{
lean_object* v_res_1173_; 
v_res_1173_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___redArg(v_x_1169_, v_x_1170_, v___y_1171_);
return v_res_1173_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___redArg(lean_object* v_as_x27_1174_, lean_object* v_b_1175_, lean_object* v___y_1176_){
_start:
{
if (lean_obj_tag(v_as_x27_1174_) == 0)
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1178_, 0, v_b_1175_);
lean_ctor_set(v___x_1178_, 1, v___y_1176_);
v___x_1179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1178_);
return v___x_1179_;
}
else
{
lean_object* v_head_1180_; lean_object* v_tail_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; 
v_head_1180_ = lean_ctor_get(v_as_x27_1174_, 0);
v_tail_1181_ = lean_ctor_get(v_as_x27_1174_, 1);
v___x_1182_ = lean_box(0);
lean_inc(v_head_1180_);
v___x_1183_ = l_Lean_Level_param___override(v_head_1180_);
v___x_1184_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v___x_1183_, v___y_1176_);
if (lean_obj_tag(v___x_1184_) == 0)
{
lean_object* v_a_1185_; lean_object* v_snd_1186_; 
v_a_1185_ = lean_ctor_get(v___x_1184_, 0);
lean_inc(v_a_1185_);
lean_dec_ref_known(v___x_1184_, 1);
v_snd_1186_ = lean_ctor_get(v_a_1185_, 1);
lean_inc(v_snd_1186_);
lean_dec(v_a_1185_);
v_as_x27_1174_ = v_tail_1181_;
v_b_1175_ = v___x_1182_;
v___y_1176_ = v_snd_1186_;
goto _start;
}
else
{
lean_object* v_a_1188_; lean_object* v___x_1190_; uint8_t v_isShared_1191_; uint8_t v_isSharedCheck_1195_; 
v_a_1188_ = lean_ctor_get(v___x_1184_, 0);
v_isSharedCheck_1195_ = !lean_is_exclusive(v___x_1184_);
if (v_isSharedCheck_1195_ == 0)
{
v___x_1190_ = v___x_1184_;
v_isShared_1191_ = v_isSharedCheck_1195_;
goto v_resetjp_1189_;
}
else
{
lean_inc(v_a_1188_);
lean_dec(v___x_1184_);
v___x_1190_ = lean_box(0);
v_isShared_1191_ = v_isSharedCheck_1195_;
goto v_resetjp_1189_;
}
v_resetjp_1189_:
{
lean_object* v___x_1193_; 
if (v_isShared_1191_ == 0)
{
v___x_1193_ = v___x_1190_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1194_, 0, v_a_1188_);
v___x_1193_ = v_reuseFailAlloc_1194_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
return v___x_1193_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___redArg___boxed(lean_object* v_as_x27_1196_, lean_object* v_b_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_){
_start:
{
lean_object* v_res_1200_; 
v_res_1200_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___redArg(v_as_x27_1196_, v_b_1197_, v___y_1198_);
lean_dec(v_as_x27_1196_);
return v_res_1200_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__2(lean_object* v_a_1201_){
_start:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1202_ = lean_array_mk(v_a_1201_);
v___x_1203_ = l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpLevel_spec__2(v___x_1202_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpUparams(lean_object* v_ps_1204_, lean_object* v_a_1205_, lean_object* v_a_1206_){
_start:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = lean_box(0);
lean_inc(v_ps_1204_);
v___x_1209_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___redArg(v_ps_1204_, v___x_1208_, v_a_1206_);
if (lean_obj_tag(v___x_1209_) == 0)
{
lean_object* v_a_1210_; lean_object* v_fst_1211_; lean_object* v_snd_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; 
v_a_1210_ = lean_ctor_get(v___x_1209_, 0);
lean_inc(v_a_1210_);
lean_dec_ref_known(v___x_1209_, 1);
v_fst_1211_ = lean_ctor_get(v_a_1210_, 0);
lean_inc(v_fst_1211_);
v_snd_1212_ = lean_ctor_get(v_a_1210_, 1);
lean_inc(v_snd_1212_);
lean_dec(v_a_1210_);
v___x_1213_ = lean_box(0);
v___x_1214_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___redArg(v_ps_1204_, v___x_1213_, v_snd_1212_);
lean_dec(v_ps_1204_);
if (lean_obj_tag(v___x_1214_) == 0)
{
lean_object* v_a_1215_; lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1232_; 
v_a_1215_ = lean_ctor_get(v___x_1214_, 0);
v_isSharedCheck_1232_ = !lean_is_exclusive(v___x_1214_);
if (v_isSharedCheck_1232_ == 0)
{
v___x_1217_ = v___x_1214_;
v_isShared_1218_ = v_isSharedCheck_1232_;
goto v_resetjp_1216_;
}
else
{
lean_inc(v_a_1215_);
lean_dec(v___x_1214_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1232_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v_snd_1219_; lean_object* v___x_1221_; uint8_t v_isShared_1222_; uint8_t v_isSharedCheck_1230_; 
v_snd_1219_ = lean_ctor_get(v_a_1215_, 1);
v_isSharedCheck_1230_ = !lean_is_exclusive(v_a_1215_);
if (v_isSharedCheck_1230_ == 0)
{
lean_object* v_unused_1231_; 
v_unused_1231_ = lean_ctor_get(v_a_1215_, 0);
lean_dec(v_unused_1231_);
v___x_1221_ = v_a_1215_;
v_isShared_1222_ = v_isSharedCheck_1230_;
goto v_resetjp_1220_;
}
else
{
lean_inc(v_snd_1219_);
lean_dec(v_a_1215_);
v___x_1221_ = lean_box(0);
v_isShared_1222_ = v_isSharedCheck_1230_;
goto v_resetjp_1220_;
}
v_resetjp_1220_:
{
lean_object* v___x_1223_; lean_object* v___x_1225_; 
v___x_1223_ = l_Lean_List_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__2(v_fst_1211_);
if (v_isShared_1222_ == 0)
{
lean_ctor_set(v___x_1221_, 0, v___x_1223_);
v___x_1225_ = v___x_1221_;
goto v_reusejp_1224_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v___x_1223_);
lean_ctor_set(v_reuseFailAlloc_1229_, 1, v_snd_1219_);
v___x_1225_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1224_;
}
v_reusejp_1224_:
{
lean_object* v___x_1227_; 
if (v_isShared_1218_ == 0)
{
lean_ctor_set(v___x_1217_, 0, v___x_1225_);
v___x_1227_ = v___x_1217_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1228_; 
v_reuseFailAlloc_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1228_, 0, v___x_1225_);
v___x_1227_ = v_reuseFailAlloc_1228_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
return v___x_1227_;
}
}
}
}
}
else
{
lean_object* v_a_1233_; lean_object* v___x_1235_; uint8_t v_isShared_1236_; uint8_t v_isSharedCheck_1240_; 
lean_dec(v_fst_1211_);
v_a_1233_ = lean_ctor_get(v___x_1214_, 0);
v_isSharedCheck_1240_ = !lean_is_exclusive(v___x_1214_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1235_ = v___x_1214_;
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
else
{
lean_inc(v_a_1233_);
lean_dec(v___x_1214_);
v___x_1235_ = lean_box(0);
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
v_resetjp_1234_:
{
lean_object* v___x_1238_; 
if (v_isShared_1236_ == 0)
{
v___x_1238_ = v___x_1235_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v_a_1233_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
return v___x_1238_;
}
}
}
}
else
{
lean_object* v_a_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1248_; 
lean_dec(v_ps_1204_);
v_a_1241_ = lean_ctor_get(v___x_1209_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1209_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1243_ = v___x_1209_;
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_a_1241_);
lean_dec(v___x_1209_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1246_; 
if (v_isShared_1244_ == 0)
{
v___x_1246_ = v___x_1243_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_a_1241_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpUparams___boxed(lean_object* v_ps_1249_, lean_object* v_a_1250_, lean_object* v_a_1251_, lean_object* v_a_1252_){
_start:
{
lean_object* v_res_1253_; 
v_res_1253_ = l_Lean_Turbo_Engine_ExportDelta_dumpUparams(v_ps_1249_, v_a_1250_, v_a_1251_);
lean_dec_ref(v_a_1250_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0(lean_object* v_x_1254_, lean_object* v_x_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_){
_start:
{
lean_object* v___x_1259_; 
v___x_1259_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___redArg(v_x_1254_, v_x_1255_, v___y_1257_);
return v___x_1259_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___boxed(lean_object* v_x_1260_, lean_object* v_x_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_){
_start:
{
lean_object* v_res_1265_; 
v_res_1265_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0(v_x_1260_, v_x_1261_, v___y_1262_, v___y_1263_);
lean_dec_ref(v___y_1262_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1(lean_object* v_as_1266_, lean_object* v_as_x27_1267_, lean_object* v_b_1268_, lean_object* v_a_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_){
_start:
{
lean_object* v___x_1273_; 
v___x_1273_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___redArg(v_as_x27_1267_, v_b_1268_, v___y_1271_);
return v___x_1273_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1___boxed(lean_object* v_as_1274_, lean_object* v_as_x27_1275_, lean_object* v_b_1276_, lean_object* v_a_1277_, lean_object* v___y_1278_, lean_object* v___y_1279_, lean_object* v___y_1280_){
_start:
{
lean_object* v_res_1281_; 
v_res_1281_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__1(v_as_1274_, v_as_x27_1275_, v_b_1276_, v_a_1277_, v___y_1278_, v___y_1279_);
lean_dec_ref(v___y_1278_);
lean_dec(v_as_x27_1275_);
lean_dec(v_as_1274_);
return v_res_1281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(lean_object* v_ns_1282_, lean_object* v_a_1283_){
_start:
{
lean_object* v___x_1285_; lean_object* v___x_1286_; 
v___x_1285_ = lean_box(0);
v___x_1286_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__0___redArg(v_ns_1282_, v___x_1285_, v_a_1283_);
if (lean_obj_tag(v___x_1286_) == 0)
{
lean_object* v_a_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1304_; 
v_a_1287_ = lean_ctor_get(v___x_1286_, 0);
v_isSharedCheck_1304_ = !lean_is_exclusive(v___x_1286_);
if (v_isSharedCheck_1304_ == 0)
{
v___x_1289_ = v___x_1286_;
v_isShared_1290_ = v_isSharedCheck_1304_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_a_1287_);
lean_dec(v___x_1286_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1304_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
lean_object* v_fst_1291_; lean_object* v_snd_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1303_; 
v_fst_1291_ = lean_ctor_get(v_a_1287_, 0);
v_snd_1292_ = lean_ctor_get(v_a_1287_, 1);
v_isSharedCheck_1303_ = !lean_is_exclusive(v_a_1287_);
if (v_isSharedCheck_1303_ == 0)
{
v___x_1294_ = v_a_1287_;
v_isShared_1295_ = v_isSharedCheck_1303_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_snd_1292_);
lean_inc(v_fst_1291_);
lean_dec(v_a_1287_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1303_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
lean_object* v___x_1296_; lean_object* v___x_1298_; 
v___x_1296_ = l_Lean_List_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__2(v_fst_1291_);
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 0, v___x_1296_);
v___x_1298_ = v___x_1294_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v___x_1296_);
lean_ctor_set(v_reuseFailAlloc_1302_, 1, v_snd_1292_);
v___x_1298_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
lean_object* v___x_1300_; 
if (v_isShared_1290_ == 0)
{
lean_ctor_set(v___x_1289_, 0, v___x_1298_);
v___x_1300_ = v___x_1289_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v___x_1298_);
v___x_1300_ = v_reuseFailAlloc_1301_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
return v___x_1300_;
}
}
}
}
}
else
{
lean_object* v_a_1305_; lean_object* v___x_1307_; uint8_t v_isShared_1308_; uint8_t v_isSharedCheck_1312_; 
v_a_1305_ = lean_ctor_get(v___x_1286_, 0);
v_isSharedCheck_1312_ = !lean_is_exclusive(v___x_1286_);
if (v_isSharedCheck_1312_ == 0)
{
v___x_1307_ = v___x_1286_;
v_isShared_1308_ = v_isSharedCheck_1312_;
goto v_resetjp_1306_;
}
else
{
lean_inc(v_a_1305_);
lean_dec(v___x_1286_);
v___x_1307_ = lean_box(0);
v_isShared_1308_ = v_isSharedCheck_1312_;
goto v_resetjp_1306_;
}
v_resetjp_1306_:
{
lean_object* v___x_1310_; 
if (v_isShared_1308_ == 0)
{
v___x_1310_ = v___x_1307_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1311_; 
v_reuseFailAlloc_1311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1311_, 0, v_a_1305_);
v___x_1310_ = v_reuseFailAlloc_1311_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
return v___x_1310_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg___boxed(lean_object* v_ns_1313_, lean_object* v_a_1314_, lean_object* v_a_1315_){
_start:
{
lean_object* v_res_1316_; 
v_res_1316_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(v_ns_1313_, v_a_1314_);
return v_res_1316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpNames(lean_object* v_ns_1317_, lean_object* v_a_1318_, lean_object* v_a_1319_){
_start:
{
lean_object* v___x_1321_; 
v___x_1321_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(v_ns_1317_, v_a_1319_);
return v___x_1321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpNames___boxed(lean_object* v_ns_1322_, lean_object* v_a_1323_, lean_object* v_a_1324_, lean_object* v_a_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames(v_ns_1322_, v_a_1323_, v_a_1324_);
lean_dec_ref(v_a_1323_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson(uint8_t v_x_1339_){
_start:
{
switch(v_x_1339_)
{
case 0:
{
lean_object* v___x_1340_; 
v___x_1340_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__1));
return v___x_1340_;
}
case 1:
{
lean_object* v___x_1341_; 
v___x_1341_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__3));
return v___x_1341_;
}
case 2:
{
lean_object* v___x_1342_; 
v___x_1342_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__5));
return v___x_1342_;
}
default: 
{
lean_object* v___x_1343_; 
v___x_1343_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___closed__7));
return v___x_1343_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson___boxed(lean_object* v_x_1344_){
_start:
{
uint8_t v_x_64__boxed_1345_; lean_object* v_res_1346_; 
v_x_64__boxed_1345_ = lean_unbox(v_x_1344_);
v_res_1346_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson(v_x_64__boxed_1345_);
return v_res_1346_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__3(lean_object* v_cap_1347_, lean_object* v_k_1348_){
_start:
{
uint64_t v___x_1349_; uint64_t v___x_1350_; uint64_t v___x_1351_; uint64_t v___x_1352_; uint64_t v___x_1353_; lean_object* v___x_1354_; 
v___x_1349_ = l_Lean_Expr_hash(v_k_1348_);
v___x_1350_ = lean_uint64_of_nat(v_cap_1347_);
v___x_1351_ = 1ULL;
v___x_1352_ = lean_uint64_sub(v___x_1350_, v___x_1351_);
v___x_1353_ = lean_uint64_land(v___x_1349_, v___x_1352_);
v___x_1354_ = lean_uint64_to_nat(v___x_1353_);
return v___x_1354_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__3___boxed(lean_object* v_cap_1355_, lean_object* v_k_1356_){
_start:
{
lean_object* v_res_1357_; 
v_res_1357_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__3(v_cap_1355_, v_k_1356_);
lean_dec_ref(v_k_1356_);
lean_dec(v_cap_1355_);
return v_res_1357_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___redArg(lean_object* v_k_1358_, lean_object* v_x_1359_){
_start:
{
if (lean_obj_tag(v_x_1359_) == 0)
{
lean_object* v___x_1360_; 
v___x_1360_ = lean_box(0);
return v___x_1360_;
}
else
{
lean_object* v_head_1361_; lean_object* v_tail_1362_; lean_object* v_fst_1363_; uint8_t v___x_1364_; 
v_head_1361_ = lean_ctor_get(v_x_1359_, 0);
v_tail_1362_ = lean_ctor_get(v_x_1359_, 1);
v_fst_1363_ = lean_ctor_get(v_head_1361_, 0);
v___x_1364_ = lean_expr_eqv(v_fst_1363_, v_k_1358_);
if (v___x_1364_ == 0)
{
v_x_1359_ = v_tail_1362_;
goto _start;
}
else
{
lean_object* v___x_1366_; 
lean_inc(v_head_1361_);
v___x_1366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1366_, 0, v_head_1361_);
return v___x_1366_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___redArg___boxed(lean_object* v_k_1367_, lean_object* v_x_1368_){
_start:
{
lean_object* v_res_1369_; 
v_res_1369_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___redArg(v_k_1367_, v_x_1368_);
lean_dec(v_x_1368_);
lean_dec_ref(v_k_1367_);
return v_res_1369_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___redArg(lean_object* v_m_1370_, lean_object* v_k_1371_){
_start:
{
lean_object* v_buckets_1372_; lean_object* v___x_1373_; lean_object* v_i_1374_; uint8_t v___x_1375_; 
v_buckets_1372_ = lean_ctor_get(v_m_1370_, 0);
v___x_1373_ = lean_array_get_size(v_buckets_1372_);
v_i_1374_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__3(v___x_1373_, v_k_1371_);
v___x_1375_ = lean_nat_dec_lt(v_i_1374_, v___x_1373_);
if (v___x_1375_ == 0)
{
lean_object* v___x_1376_; 
lean_dec(v_i_1374_);
v___x_1376_ = lean_box(0);
return v___x_1376_;
}
else
{
lean_object* v___x_1377_; lean_object* v___x_1378_; 
v___x_1377_ = lean_array_fget_borrowed(v_buckets_1372_, v_i_1374_);
lean_dec(v_i_1374_);
v___x_1378_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___redArg(v_k_1371_, v___x_1377_);
if (lean_obj_tag(v___x_1378_) == 0)
{
lean_object* v___x_1379_; 
v___x_1379_ = lean_box(0);
return v___x_1379_;
}
else
{
lean_object* v_val_1380_; lean_object* v___x_1382_; uint8_t v_isShared_1383_; uint8_t v_isSharedCheck_1388_; 
v_val_1380_ = lean_ctor_get(v___x_1378_, 0);
v_isSharedCheck_1388_ = !lean_is_exclusive(v___x_1378_);
if (v_isSharedCheck_1388_ == 0)
{
v___x_1382_ = v___x_1378_;
v_isShared_1383_ = v_isSharedCheck_1388_;
goto v_resetjp_1381_;
}
else
{
lean_inc(v_val_1380_);
lean_dec(v___x_1378_);
v___x_1382_ = lean_box(0);
v_isShared_1383_ = v_isSharedCheck_1388_;
goto v_resetjp_1381_;
}
v_resetjp_1381_:
{
lean_object* v_snd_1384_; lean_object* v___x_1386_; 
v_snd_1384_ = lean_ctor_get(v_val_1380_, 1);
lean_inc(v_snd_1384_);
lean_dec(v_val_1380_);
if (v_isShared_1383_ == 0)
{
lean_ctor_set(v___x_1382_, 0, v_snd_1384_);
v___x_1386_ = v___x_1382_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v_snd_1384_);
v___x_1386_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
return v___x_1386_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___redArg___boxed(lean_object* v_m_1389_, lean_object* v_k_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___redArg(v_m_1389_, v_k_1390_);
lean_dec_ref(v_k_1390_);
lean_dec_ref(v_m_1389_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__2___redArg(lean_object* v_k_1392_, lean_object* v_v_1393_, lean_object* v_a_1394_, lean_object* v_a_1395_){
_start:
{
if (lean_obj_tag(v_a_1394_) == 0)
{
lean_object* v___x_1396_; 
lean_dec(v_v_1393_);
lean_dec_ref(v_k_1392_);
v___x_1396_ = l_List_reverse___redArg(v_a_1395_);
return v___x_1396_;
}
else
{
lean_object* v_head_1397_; lean_object* v_tail_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1419_; 
v_head_1397_ = lean_ctor_get(v_a_1394_, 0);
v_tail_1398_ = lean_ctor_get(v_a_1394_, 1);
v_isSharedCheck_1419_ = !lean_is_exclusive(v_a_1394_);
if (v_isSharedCheck_1419_ == 0)
{
v___x_1400_ = v_a_1394_;
v_isShared_1401_ = v_isSharedCheck_1419_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_tail_1398_);
lean_inc(v_head_1397_);
lean_dec(v_a_1394_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1419_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
lean_object* v___y_1403_; lean_object* v_fst_1408_; uint8_t v___x_1409_; 
v_fst_1408_ = lean_ctor_get(v_head_1397_, 0);
v___x_1409_ = lean_expr_eqv(v_fst_1408_, v_k_1392_);
if (v___x_1409_ == 0)
{
v___y_1403_ = v_head_1397_;
goto v___jp_1402_;
}
else
{
lean_object* v___x_1411_; uint8_t v_isShared_1412_; uint8_t v_isSharedCheck_1416_; 
v_isSharedCheck_1416_ = !lean_is_exclusive(v_head_1397_);
if (v_isSharedCheck_1416_ == 0)
{
lean_object* v_unused_1417_; lean_object* v_unused_1418_; 
v_unused_1417_ = lean_ctor_get(v_head_1397_, 1);
lean_dec(v_unused_1417_);
v_unused_1418_ = lean_ctor_get(v_head_1397_, 0);
lean_dec(v_unused_1418_);
v___x_1411_ = v_head_1397_;
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
else
{
lean_dec(v_head_1397_);
v___x_1411_ = lean_box(0);
v_isShared_1412_ = v_isSharedCheck_1416_;
goto v_resetjp_1410_;
}
v_resetjp_1410_:
{
lean_object* v___x_1414_; 
lean_inc(v_v_1393_);
lean_inc_ref(v_k_1392_);
if (v_isShared_1412_ == 0)
{
lean_ctor_set(v___x_1411_, 1, v_v_1393_);
lean_ctor_set(v___x_1411_, 0, v_k_1392_);
v___x_1414_ = v___x_1411_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v_k_1392_);
lean_ctor_set(v_reuseFailAlloc_1415_, 1, v_v_1393_);
v___x_1414_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
v___y_1403_ = v___x_1414_;
goto v___jp_1402_;
}
}
}
v___jp_1402_:
{
lean_object* v___x_1405_; 
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 1, v_a_1395_);
lean_ctor_set(v___x_1400_, 0, v___y_1403_);
v___x_1405_ = v___x_1400_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v___y_1403_);
lean_ctor_set(v_reuseFailAlloc_1407_, 1, v_a_1395_);
v___x_1405_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
v_a_1394_ = v_tail_1398_;
v_a_1395_ = v___x_1405_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___redArg(lean_object* v_k_1420_, lean_object* v_x_1421_){
_start:
{
if (lean_obj_tag(v_x_1421_) == 0)
{
uint8_t v___x_1422_; 
v___x_1422_ = 0;
return v___x_1422_;
}
else
{
lean_object* v_head_1423_; lean_object* v_tail_1424_; lean_object* v_fst_1425_; uint8_t v___x_1426_; 
v_head_1423_ = lean_ctor_get(v_x_1421_, 0);
v_tail_1424_ = lean_ctor_get(v_x_1421_, 1);
v_fst_1425_ = lean_ctor_get(v_head_1423_, 0);
v___x_1426_ = lean_expr_eqv(v_fst_1425_, v_k_1420_);
if (v___x_1426_ == 0)
{
v_x_1421_ = v_tail_1424_;
goto _start;
}
else
{
return v___x_1426_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_k_1428_, lean_object* v_x_1429_){
_start:
{
uint8_t v_res_1430_; lean_object* v_r_1431_; 
v_res_1430_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___redArg(v_k_1428_, v_x_1429_);
lean_dec(v_x_1429_);
lean_dec_ref(v_k_1428_);
v_r_1431_ = lean_box(v_res_1430_);
return v_r_1431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0___redArg(lean_object* v_bs_1432_, lean_object* v_k_1433_, lean_object* v_v_1434_){
_start:
{
lean_object* v___x_1435_; lean_object* v_i_1436_; lean_object* v___x_1437_; lean_object* v_chain_1438_; uint8_t v___x_1439_; 
v___x_1435_ = lean_array_get_size(v_bs_1432_);
v_i_1436_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__3(v___x_1435_, v_k_1433_);
v___x_1437_ = lean_box(0);
v_chain_1438_ = lean_array_get_borrowed(v___x_1437_, v_bs_1432_, v_i_1436_);
v___x_1439_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___redArg(v_k_1433_, v_chain_1438_);
if (v___x_1439_ == 0)
{
uint8_t v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; 
v___x_1440_ = 1;
v___x_1441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1441_, 0, v_k_1433_);
lean_ctor_set(v___x_1441_, 1, v_v_1434_);
lean_inc(v_chain_1438_);
v___x_1442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1442_, 0, v___x_1441_);
lean_ctor_set(v___x_1442_, 1, v_chain_1438_);
v___x_1443_ = lean_array_set(v_bs_1432_, v_i_1436_, v___x_1442_);
lean_dec(v_i_1436_);
v___x_1444_ = lean_box(v___x_1440_);
v___x_1445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1445_, 0, v___x_1443_);
lean_ctor_set(v___x_1445_, 1, v___x_1444_);
return v___x_1445_;
}
else
{
lean_object* v___x_1446_; lean_object* v___x_1447_; uint8_t v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; 
lean_inc(v_chain_1438_);
v___x_1446_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__2___redArg(v_k_1433_, v_v_1434_, v_chain_1438_, v___x_1437_);
v___x_1447_ = lean_array_set(v_bs_1432_, v_i_1436_, v___x_1446_);
lean_dec(v_i_1436_);
v___x_1448_ = 0;
v___x_1449_ = lean_box(v___x_1448_);
v___x_1450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1450_, 0, v___x_1447_);
lean_ctor_set(v___x_1450_, 1, v___x_1449_);
return v___x_1450_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___redArg(lean_object* v_cap_1451_, lean_object* v_as_x27_1452_, lean_object* v_b_1453_){
_start:
{
if (lean_obj_tag(v_as_x27_1452_) == 0)
{
return v_b_1453_;
}
else
{
lean_object* v_head_1454_; lean_object* v_tail_1455_; lean_object* v_fst_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; 
v_head_1454_ = lean_ctor_get(v_as_x27_1452_, 0);
v_tail_1455_ = lean_ctor_get(v_as_x27_1452_, 1);
v_fst_1456_ = lean_ctor_get(v_head_1454_, 0);
v___x_1457_ = lean_box(0);
v___x_1458_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__3(v_cap_1451_, v_fst_1456_);
v___x_1459_ = lean_array_get_borrowed(v___x_1457_, v_b_1453_, v___x_1458_);
lean_inc(v___x_1459_);
lean_inc(v_head_1454_);
v___x_1460_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1460_, 0, v_head_1454_);
lean_ctor_set(v___x_1460_, 1, v___x_1459_);
v___x_1461_ = lean_array_set(v_b_1453_, v___x_1458_, v___x_1460_);
lean_dec(v___x_1458_);
v_as_x27_1452_ = v_tail_1455_;
v_b_1453_ = v___x_1461_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_cap_1463_, lean_object* v_as_x27_1464_, lean_object* v_b_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___redArg(v_cap_1463_, v_as_x27_1464_, v_b_1465_);
lean_dec(v_as_x27_1464_);
lean_dec(v_cap_1463_);
return v_res_1466_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___redArg(lean_object* v_cap_1467_, lean_object* v_as_1468_, size_t v_sz_1469_, size_t v_i_1470_, lean_object* v_b_1471_){
_start:
{
uint8_t v___x_1472_; 
v___x_1472_ = lean_usize_dec_lt(v_i_1470_, v_sz_1469_);
if (v___x_1472_ == 0)
{
return v_b_1471_;
}
else
{
lean_object* v_a_1473_; lean_object* v___x_1474_; size_t v___x_1475_; size_t v___x_1476_; 
v_a_1473_ = lean_array_uget_borrowed(v_as_1468_, v_i_1470_);
v___x_1474_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___redArg(v_cap_1467_, v_a_1473_, v_b_1471_);
v___x_1475_ = ((size_t)1ULL);
v___x_1476_ = lean_usize_add(v_i_1470_, v___x_1475_);
v_i_1470_ = v___x_1476_;
v_b_1471_ = v___x_1474_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_cap_1478_, lean_object* v_as_1479_, lean_object* v_sz_1480_, lean_object* v_i_1481_, lean_object* v_b_1482_){
_start:
{
size_t v_sz_boxed_1483_; size_t v_i_boxed_1484_; lean_object* v_res_1485_; 
v_sz_boxed_1483_ = lean_unbox_usize(v_sz_1480_);
lean_dec(v_sz_1480_);
v_i_boxed_1484_ = lean_unbox_usize(v_i_1481_);
lean_dec(v_i_1481_);
v_res_1485_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___redArg(v_cap_1478_, v_as_1479_, v_sz_boxed_1483_, v_i_boxed_1484_, v_b_1482_);
lean_dec_ref(v_as_1479_);
lean_dec(v_cap_1478_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1___redArg(lean_object* v_m_1486_){
_start:
{
lean_object* v_buckets_1487_; lean_object* v_size_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1504_; 
v_buckets_1487_ = lean_ctor_get(v_m_1486_, 0);
v_size_1488_ = lean_ctor_get(v_m_1486_, 1);
v_isSharedCheck_1504_ = !lean_is_exclusive(v_m_1486_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1490_ = v_m_1486_;
v_isShared_1491_ = v_isSharedCheck_1504_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_size_1488_);
lean_inc(v_buckets_1487_);
lean_dec(v_m_1486_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1504_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v_cap_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v_bs_1497_; size_t v_sz_1498_; size_t v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1502_; 
v___x_1492_ = lean_array_get_size(v_buckets_1487_);
v___x_1493_ = lean_unsigned_to_nat(2u);
v_cap_1494_ = lean_nat_mul(v___x_1492_, v___x_1493_);
v___x_1495_ = lean_box(0);
lean_inc(v_cap_1494_);
v___x_1496_ = l_List_replicateTR___redArg(v_cap_1494_, v___x_1495_);
v_bs_1497_ = lean_array_mk(v___x_1496_);
v_sz_1498_ = lean_array_size(v_buckets_1487_);
v___x_1499_ = ((size_t)0ULL);
v___x_1500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___redArg(v_cap_1494_, v_buckets_1487_, v_sz_1498_, v___x_1499_, v_bs_1497_);
lean_dec_ref(v_buckets_1487_);
lean_dec(v_cap_1494_);
if (v_isShared_1491_ == 0)
{
lean_ctor_set(v___x_1490_, 0, v___x_1500_);
v___x_1502_ = v___x_1490_;
goto v_reusejp_1501_;
}
else
{
lean_object* v_reuseFailAlloc_1503_; 
v_reuseFailAlloc_1503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1503_, 0, v___x_1500_);
lean_ctor_set(v_reuseFailAlloc_1503_, 1, v_size_1488_);
v___x_1502_ = v_reuseFailAlloc_1503_;
goto v_reusejp_1501_;
}
v_reusejp_1501_:
{
return v___x_1502_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0___redArg(lean_object* v_m_1505_, lean_object* v_k_1506_, lean_object* v_v_1507_){
_start:
{
lean_object* v_buckets_1509_; lean_object* v_size_1510_; lean_object* v_buckets_1534_; lean_object* v_size_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; uint8_t v___x_1541_; 
v_buckets_1534_ = lean_ctor_get(v_m_1505_, 0);
v_size_1535_ = lean_ctor_get(v_m_1505_, 1);
v___x_1536_ = lean_array_get_size(v_buckets_1534_);
v___x_1537_ = lean_unsigned_to_nat(3u);
v___x_1538_ = lean_nat_mul(v___x_1536_, v___x_1537_);
v___x_1539_ = lean_unsigned_to_nat(4u);
v___x_1540_ = lean_nat_mul(v_size_1535_, v___x_1539_);
v___x_1541_ = lean_nat_dec_le(v___x_1538_, v___x_1540_);
lean_dec(v___x_1540_);
lean_dec(v___x_1538_);
if (v___x_1541_ == 0)
{
lean_inc(v_size_1535_);
lean_inc_ref(v_buckets_1534_);
lean_dec_ref(v_m_1505_);
v_buckets_1509_ = v_buckets_1534_;
v_size_1510_ = v_size_1535_;
goto v___jp_1508_;
}
else
{
lean_object* v___x_1542_; lean_object* v_buckets_1543_; lean_object* v_size_1544_; 
v___x_1542_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1___redArg(v_m_1505_);
v_buckets_1543_ = lean_ctor_get(v___x_1542_, 0);
lean_inc_ref(v_buckets_1543_);
v_size_1544_ = lean_ctor_get(v___x_1542_, 1);
lean_inc(v_size_1544_);
lean_dec_ref(v___x_1542_);
v_buckets_1509_ = v_buckets_1543_;
v_size_1510_ = v_size_1544_;
goto v___jp_1508_;
}
v___jp_1508_:
{
lean_object* v___x_1511_; lean_object* v_snd_1512_; uint8_t v___x_1513_; 
v___x_1511_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0___redArg(v_buckets_1509_, v_k_1506_, v_v_1507_);
v_snd_1512_ = lean_ctor_get(v___x_1511_, 1);
lean_inc(v_snd_1512_);
v___x_1513_ = lean_unbox(v_snd_1512_);
lean_dec(v_snd_1512_);
if (v___x_1513_ == 0)
{
lean_object* v_fst_1514_; lean_object* v___x_1516_; uint8_t v_isShared_1517_; uint8_t v_isSharedCheck_1521_; 
v_fst_1514_ = lean_ctor_get(v___x_1511_, 0);
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1511_);
if (v_isSharedCheck_1521_ == 0)
{
lean_object* v_unused_1522_; 
v_unused_1522_ = lean_ctor_get(v___x_1511_, 1);
lean_dec(v_unused_1522_);
v___x_1516_ = v___x_1511_;
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
else
{
lean_inc(v_fst_1514_);
lean_dec(v___x_1511_);
v___x_1516_ = lean_box(0);
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
v_resetjp_1515_:
{
lean_object* v___x_1519_; 
if (v_isShared_1517_ == 0)
{
lean_ctor_set(v___x_1516_, 1, v_size_1510_);
v___x_1519_ = v___x_1516_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v_fst_1514_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_size_1510_);
v___x_1519_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
return v___x_1519_;
}
}
}
else
{
lean_object* v_fst_1523_; lean_object* v___x_1525_; uint8_t v_isShared_1526_; uint8_t v_isSharedCheck_1532_; 
v_fst_1523_ = lean_ctor_get(v___x_1511_, 0);
v_isSharedCheck_1532_ = !lean_is_exclusive(v___x_1511_);
if (v_isSharedCheck_1532_ == 0)
{
lean_object* v_unused_1533_; 
v_unused_1533_ = lean_ctor_get(v___x_1511_, 1);
lean_dec(v_unused_1533_);
v___x_1525_ = v___x_1511_;
v_isShared_1526_ = v_isSharedCheck_1532_;
goto v_resetjp_1524_;
}
else
{
lean_inc(v_fst_1523_);
lean_dec(v___x_1511_);
v___x_1525_ = lean_box(0);
v_isShared_1526_ = v_isSharedCheck_1532_;
goto v_resetjp_1524_;
}
v_resetjp_1524_:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1530_; 
v___x_1527_ = lean_unsigned_to_nat(1u);
v___x_1528_ = lean_nat_add(v_size_1510_, v___x_1527_);
lean_dec(v_size_1510_);
if (v_isShared_1526_ == 0)
{
lean_ctor_set(v___x_1525_, 1, v___x_1528_);
v___x_1530_ = v___x_1525_;
goto v_reusejp_1529_;
}
else
{
lean_object* v_reuseFailAlloc_1531_; 
v_reuseFailAlloc_1531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1531_, 0, v_fst_1523_);
lean_ctor_set(v_reuseFailAlloc_1531_, 1, v___x_1528_);
v___x_1530_ = v_reuseFailAlloc_1531_;
goto v_reusejp_1529_;
}
v_reusejp_1529_:
{
return v___x_1530_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___redArg(lean_object* v_x_1545_, lean_object* v_x_1546_, lean_object* v___y_1547_){
_start:
{
if (lean_obj_tag(v_x_1545_) == 0)
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1549_ = l_List_reverse___redArg(v_x_1546_);
v___x_1550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1550_, 0, v___x_1549_);
lean_ctor_set(v___x_1550_, 1, v___y_1547_);
v___x_1551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1551_, 0, v___x_1550_);
return v___x_1551_;
}
else
{
lean_object* v_head_1552_; lean_object* v_tail_1553_; lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1573_; 
v_head_1552_ = lean_ctor_get(v_x_1545_, 0);
v_tail_1553_ = lean_ctor_get(v_x_1545_, 1);
v_isSharedCheck_1573_ = !lean_is_exclusive(v_x_1545_);
if (v_isSharedCheck_1573_ == 0)
{
v___x_1555_ = v_x_1545_;
v_isShared_1556_ = v_isSharedCheck_1573_;
goto v_resetjp_1554_;
}
else
{
lean_inc(v_tail_1553_);
lean_inc(v_head_1552_);
lean_dec(v_x_1545_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1573_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
lean_object* v___x_1557_; 
v___x_1557_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_head_1552_, v___y_1547_);
if (lean_obj_tag(v___x_1557_) == 0)
{
lean_object* v_a_1558_; lean_object* v_fst_1559_; lean_object* v_snd_1560_; lean_object* v___x_1562_; 
v_a_1558_ = lean_ctor_get(v___x_1557_, 0);
lean_inc(v_a_1558_);
lean_dec_ref_known(v___x_1557_, 1);
v_fst_1559_ = lean_ctor_get(v_a_1558_, 0);
lean_inc(v_fst_1559_);
v_snd_1560_ = lean_ctor_get(v_a_1558_, 1);
lean_inc(v_snd_1560_);
lean_dec(v_a_1558_);
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 1, v_x_1546_);
lean_ctor_set(v___x_1555_, 0, v_fst_1559_);
v___x_1562_ = v___x_1555_;
goto v_reusejp_1561_;
}
else
{
lean_object* v_reuseFailAlloc_1564_; 
v_reuseFailAlloc_1564_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1564_, 0, v_fst_1559_);
lean_ctor_set(v_reuseFailAlloc_1564_, 1, v_x_1546_);
v___x_1562_ = v_reuseFailAlloc_1564_;
goto v_reusejp_1561_;
}
v_reusejp_1561_:
{
v_x_1545_ = v_tail_1553_;
v_x_1546_ = v___x_1562_;
v___y_1547_ = v_snd_1560_;
goto _start;
}
}
else
{
lean_object* v_a_1565_; lean_object* v___x_1567_; uint8_t v_isShared_1568_; uint8_t v_isSharedCheck_1572_; 
lean_del_object(v___x_1555_);
lean_dec(v_tail_1553_);
lean_dec(v_x_1546_);
v_a_1565_ = lean_ctor_get(v___x_1557_, 0);
v_isSharedCheck_1572_ = !lean_is_exclusive(v___x_1557_);
if (v_isSharedCheck_1572_ == 0)
{
v___x_1567_ = v___x_1557_;
v_isShared_1568_ = v_isSharedCheck_1572_;
goto v_resetjp_1566_;
}
else
{
lean_inc(v_a_1565_);
lean_dec(v___x_1557_);
v___x_1567_ = lean_box(0);
v_isShared_1568_ = v_isSharedCheck_1572_;
goto v_resetjp_1566_;
}
v_resetjp_1566_:
{
lean_object* v___x_1570_; 
if (v_isShared_1568_ == 0)
{
v___x_1570_ = v___x_1567_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v_a_1565_);
v___x_1570_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
return v___x_1570_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___redArg___boxed(lean_object* v_x_1574_, lean_object* v_x_1575_, lean_object* v___y_1576_, lean_object* v___y_1577_){
_start:
{
lean_object* v_res_1578_; 
v_res_1578_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___redArg(v_x_1574_, v_x_1575_, v___y_1576_);
return v_res_1578_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__26(void){
_start:
{
lean_object* v___x_1610_; lean_object* v___x_1611_; 
v___x_1610_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__25));
v___x_1611_ = lean_mk_io_user_error(v___x_1610_);
return v___x_1611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr(lean_object* v_e_1612_, lean_object* v_a_1613_, lean_object* v_a_1614_){
_start:
{
lean_object* v_fields_1617_; lean_object* v_names_1618_; lean_object* v_nNames_1619_; lean_object* v_levels_1620_; lean_object* v_nLevels_1621_; lean_object* v_exprs_1622_; lean_object* v_nExprs_1623_; lean_object* v_written_1624_; lean_object* v_lines_1625_; lean_object* v_fields_1658_; lean_object* v___y_1659_; lean_object* v_names_1668_; lean_object* v_nNames_1669_; lean_object* v_levels_1670_; lean_object* v_nLevels_1671_; lean_object* v_exprs_1672_; lean_object* v_nExprs_1673_; lean_object* v_written_1674_; lean_object* v_lines_1675_; lean_object* v___x_1676_; 
v_names_1668_ = lean_ctor_get(v_a_1614_, 0);
v_nNames_1669_ = lean_ctor_get(v_a_1614_, 1);
v_levels_1670_ = lean_ctor_get(v_a_1614_, 2);
v_nLevels_1671_ = lean_ctor_get(v_a_1614_, 3);
v_exprs_1672_ = lean_ctor_get(v_a_1614_, 4);
v_nExprs_1673_ = lean_ctor_get(v_a_1614_, 5);
v_written_1674_ = lean_ctor_get(v_a_1614_, 6);
v_lines_1675_ = lean_ctor_get(v_a_1614_, 7);
v___x_1676_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___redArg(v_exprs_1672_, v_e_1612_);
if (lean_obj_tag(v___x_1676_) == 1)
{
lean_object* v_val_1677_; lean_object* v___x_1679_; uint8_t v_isShared_1680_; uint8_t v_isSharedCheck_1685_; 
lean_dec_ref(v_e_1612_);
v_val_1677_ = lean_ctor_get(v___x_1676_, 0);
v_isSharedCheck_1685_ = !lean_is_exclusive(v___x_1676_);
if (v_isSharedCheck_1685_ == 0)
{
v___x_1679_ = v___x_1676_;
v_isShared_1680_ = v_isSharedCheck_1685_;
goto v_resetjp_1678_;
}
else
{
lean_inc(v_val_1677_);
lean_dec(v___x_1676_);
v___x_1679_ = lean_box(0);
v_isShared_1680_ = v_isSharedCheck_1685_;
goto v_resetjp_1678_;
}
v_resetjp_1678_:
{
lean_object* v___x_1681_; lean_object* v___x_1683_; 
v___x_1681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1681_, 0, v_val_1677_);
lean_ctor_set(v___x_1681_, 1, v_a_1614_);
if (v_isShared_1680_ == 0)
{
lean_ctor_set_tag(v___x_1679_, 0);
lean_ctor_set(v___x_1679_, 0, v___x_1681_);
v___x_1683_ = v___x_1679_;
goto v_reusejp_1682_;
}
else
{
lean_object* v_reuseFailAlloc_1684_; 
v_reuseFailAlloc_1684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1684_, 0, v___x_1681_);
v___x_1683_ = v_reuseFailAlloc_1684_;
goto v_reusejp_1682_;
}
v_reusejp_1682_:
{
return v___x_1683_;
}
}
}
else
{
lean_dec(v___x_1676_);
if (lean_obj_tag(v_e_1612_) == 10)
{
lean_object* v_expr_1686_; lean_object* v___x_1687_; 
v_expr_1686_ = lean_ctor_get(v_e_1612_, 1);
lean_inc_ref(v_expr_1686_);
v___x_1687_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_expr_1686_, v_a_1613_, v_a_1614_);
if (lean_obj_tag(v___x_1687_) == 0)
{
lean_object* v_a_1688_; lean_object* v___x_1690_; uint8_t v_isShared_1691_; uint8_t v_isSharedCheck_1720_; 
v_a_1688_ = lean_ctor_get(v___x_1687_, 0);
v_isSharedCheck_1720_ = !lean_is_exclusive(v___x_1687_);
if (v_isSharedCheck_1720_ == 0)
{
v___x_1690_ = v___x_1687_;
v_isShared_1691_ = v_isSharedCheck_1720_;
goto v_resetjp_1689_;
}
else
{
lean_inc(v_a_1688_);
lean_dec(v___x_1687_);
v___x_1690_ = lean_box(0);
v_isShared_1691_ = v_isSharedCheck_1720_;
goto v_resetjp_1689_;
}
v_resetjp_1689_:
{
lean_object* v_snd_1692_; lean_object* v_fst_1693_; lean_object* v___x_1695_; uint8_t v_isShared_1696_; uint8_t v_isSharedCheck_1719_; 
v_snd_1692_ = lean_ctor_get(v_a_1688_, 1);
v_fst_1693_ = lean_ctor_get(v_a_1688_, 0);
v_isSharedCheck_1719_ = !lean_is_exclusive(v_a_1688_);
if (v_isSharedCheck_1719_ == 0)
{
v___x_1695_ = v_a_1688_;
v_isShared_1696_ = v_isSharedCheck_1719_;
goto v_resetjp_1694_;
}
else
{
lean_inc(v_snd_1692_);
lean_inc(v_fst_1693_);
lean_dec(v_a_1688_);
v___x_1695_ = lean_box(0);
v_isShared_1696_ = v_isSharedCheck_1719_;
goto v_resetjp_1694_;
}
v_resetjp_1694_:
{
lean_object* v_names_1697_; lean_object* v_nNames_1698_; lean_object* v_levels_1699_; lean_object* v_nLevels_1700_; lean_object* v_exprs_1701_; lean_object* v_nExprs_1702_; lean_object* v_written_1703_; lean_object* v_lines_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1718_; 
v_names_1697_ = lean_ctor_get(v_snd_1692_, 0);
v_nNames_1698_ = lean_ctor_get(v_snd_1692_, 1);
v_levels_1699_ = lean_ctor_get(v_snd_1692_, 2);
v_nLevels_1700_ = lean_ctor_get(v_snd_1692_, 3);
v_exprs_1701_ = lean_ctor_get(v_snd_1692_, 4);
v_nExprs_1702_ = lean_ctor_get(v_snd_1692_, 5);
v_written_1703_ = lean_ctor_get(v_snd_1692_, 6);
v_lines_1704_ = lean_ctor_get(v_snd_1692_, 7);
v_isSharedCheck_1718_ = !lean_is_exclusive(v_snd_1692_);
if (v_isSharedCheck_1718_ == 0)
{
v___x_1706_ = v_snd_1692_;
v_isShared_1707_ = v_isSharedCheck_1718_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_lines_1704_);
lean_inc(v_written_1703_);
lean_inc(v_nExprs_1702_);
lean_inc(v_exprs_1701_);
lean_inc(v_nLevels_1700_);
lean_inc(v_levels_1699_);
lean_inc(v_nNames_1698_);
lean_inc(v_names_1697_);
lean_dec(v_snd_1692_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1718_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
lean_object* v___x_1708_; lean_object* v___x_1710_; 
lean_inc(v_fst_1693_);
v___x_1708_ = l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0___redArg(v_exprs_1701_, v_e_1612_, v_fst_1693_);
if (v_isShared_1707_ == 0)
{
lean_ctor_set(v___x_1706_, 4, v___x_1708_);
v___x_1710_ = v___x_1706_;
goto v_reusejp_1709_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v_names_1697_);
lean_ctor_set(v_reuseFailAlloc_1717_, 1, v_nNames_1698_);
lean_ctor_set(v_reuseFailAlloc_1717_, 2, v_levels_1699_);
lean_ctor_set(v_reuseFailAlloc_1717_, 3, v_nLevels_1700_);
lean_ctor_set(v_reuseFailAlloc_1717_, 4, v___x_1708_);
lean_ctor_set(v_reuseFailAlloc_1717_, 5, v_nExprs_1702_);
lean_ctor_set(v_reuseFailAlloc_1717_, 6, v_written_1703_);
lean_ctor_set(v_reuseFailAlloc_1717_, 7, v_lines_1704_);
v___x_1710_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1709_;
}
v_reusejp_1709_:
{
lean_object* v___x_1712_; 
if (v_isShared_1696_ == 0)
{
lean_ctor_set(v___x_1695_, 1, v___x_1710_);
v___x_1712_ = v___x_1695_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1716_; 
v_reuseFailAlloc_1716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1716_, 0, v_fst_1693_);
lean_ctor_set(v_reuseFailAlloc_1716_, 1, v___x_1710_);
v___x_1712_ = v_reuseFailAlloc_1716_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
lean_object* v___x_1714_; 
if (v_isShared_1691_ == 0)
{
lean_ctor_set(v___x_1690_, 0, v___x_1712_);
v___x_1714_ = v___x_1690_;
goto v_reusejp_1713_;
}
else
{
lean_object* v_reuseFailAlloc_1715_; 
v_reuseFailAlloc_1715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1715_, 0, v___x_1712_);
v___x_1714_ = v_reuseFailAlloc_1715_;
goto v_reusejp_1713_;
}
v_reusejp_1713_:
{
return v___x_1714_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_1612_, 2);
return v___x_1687_;
}
}
else
{
switch(lean_obj_tag(v_e_1612_))
{
case 0:
{
lean_object* v_deBruijnIndex_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; 
lean_inc_ref(v_lines_1675_);
lean_inc(v_written_1674_);
lean_inc(v_nExprs_1673_);
lean_inc_ref(v_exprs_1672_);
lean_inc(v_nLevels_1671_);
lean_inc_ref(v_levels_1670_);
lean_inc(v_nNames_1669_);
lean_inc_ref(v_names_1668_);
lean_dec_ref(v_a_1614_);
v_deBruijnIndex_1721_ = lean_ctor_get(v_e_1612_, 0);
v___x_1722_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__1));
lean_inc(v_deBruijnIndex_1721_);
v___x_1723_ = l_Lean_JsonNumber_fromNat(v_deBruijnIndex_1721_);
v___x_1724_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1723_);
v___x_1725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1725_, 0, v___x_1722_);
lean_ctor_set(v___x_1725_, 1, v___x_1724_);
v___x_1726_ = lean_box(0);
v___x_1727_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1727_, 0, v___x_1725_);
lean_ctor_set(v___x_1727_, 1, v___x_1726_);
v_fields_1617_ = v___x_1727_;
v_names_1618_ = v_names_1668_;
v_nNames_1619_ = v_nNames_1669_;
v_levels_1620_ = v_levels_1670_;
v_nLevels_1621_ = v_nLevels_1671_;
v_exprs_1622_ = v_exprs_1672_;
v_nExprs_1623_ = v_nExprs_1673_;
v_written_1624_ = v_written_1674_;
v_lines_1625_ = v_lines_1675_;
goto v___jp_1616_;
}
case 3:
{
lean_object* v_u_1728_; lean_object* v___x_1729_; 
v_u_1728_ = lean_ctor_get(v_e_1612_, 0);
lean_inc(v_u_1728_);
v___x_1729_ = l_Lean_Turbo_Engine_ExportDelta_dumpLevel___redArg(v_u_1728_, v_a_1614_);
if (lean_obj_tag(v___x_1729_) == 0)
{
lean_object* v_a_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1750_; 
v_a_1730_ = lean_ctor_get(v___x_1729_, 0);
v_isSharedCheck_1750_ = !lean_is_exclusive(v___x_1729_);
if (v_isSharedCheck_1750_ == 0)
{
v___x_1732_ = v___x_1729_;
v_isShared_1733_ = v_isSharedCheck_1750_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_a_1730_);
lean_dec(v___x_1729_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1750_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v_fst_1734_; lean_object* v_snd_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1749_; 
v_fst_1734_ = lean_ctor_get(v_a_1730_, 0);
v_snd_1735_ = lean_ctor_get(v_a_1730_, 1);
v_isSharedCheck_1749_ = !lean_is_exclusive(v_a_1730_);
if (v_isSharedCheck_1749_ == 0)
{
v___x_1737_ = v_a_1730_;
v_isShared_1738_ = v_isSharedCheck_1749_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_snd_1735_);
lean_inc(v_fst_1734_);
lean_dec(v_a_1730_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1749_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1742_; 
v___x_1739_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__2));
v___x_1740_ = l_Lean_JsonNumber_fromNat(v_fst_1734_);
if (v_isShared_1733_ == 0)
{
lean_ctor_set_tag(v___x_1732_, 2);
lean_ctor_set(v___x_1732_, 0, v___x_1740_);
v___x_1742_ = v___x_1732_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1748_; 
v_reuseFailAlloc_1748_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1748_, 0, v___x_1740_);
v___x_1742_ = v_reuseFailAlloc_1748_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
lean_object* v___x_1744_; 
if (v_isShared_1738_ == 0)
{
lean_ctor_set(v___x_1737_, 1, v___x_1742_);
lean_ctor_set(v___x_1737_, 0, v___x_1739_);
v___x_1744_ = v___x_1737_;
goto v_reusejp_1743_;
}
else
{
lean_object* v_reuseFailAlloc_1747_; 
v_reuseFailAlloc_1747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1747_, 0, v___x_1739_);
lean_ctor_set(v_reuseFailAlloc_1747_, 1, v___x_1742_);
v___x_1744_ = v_reuseFailAlloc_1747_;
goto v_reusejp_1743_;
}
v_reusejp_1743_:
{
lean_object* v___x_1745_; lean_object* v___x_1746_; 
v___x_1745_ = lean_box(0);
v___x_1746_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1746_, 0, v___x_1744_);
lean_ctor_set(v___x_1746_, 1, v___x_1745_);
v_fields_1658_ = v___x_1746_;
v___y_1659_ = v_snd_1735_;
goto v___jp_1657_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_1612_, 1);
return v___x_1729_;
}
}
case 4:
{
lean_object* v_declName_1751_; lean_object* v_us_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; 
v_declName_1751_ = lean_ctor_get(v_e_1612_, 0);
v_us_1752_ = lean_ctor_get(v_e_1612_, 1);
v___x_1753_ = lean_box(0);
lean_inc(v_us_1752_);
v___x_1754_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___redArg(v_us_1752_, v___x_1753_, v_a_1614_);
if (lean_obj_tag(v___x_1754_) == 0)
{
lean_object* v_a_1755_; lean_object* v_fst_1756_; lean_object* v_snd_1757_; lean_object* v___x_1759_; uint8_t v_isShared_1760_; uint8_t v_isSharedCheck_1792_; 
v_a_1755_ = lean_ctor_get(v___x_1754_, 0);
lean_inc(v_a_1755_);
lean_dec_ref_known(v___x_1754_, 1);
v_fst_1756_ = lean_ctor_get(v_a_1755_, 0);
v_snd_1757_ = lean_ctor_get(v_a_1755_, 1);
v_isSharedCheck_1792_ = !lean_is_exclusive(v_a_1755_);
if (v_isSharedCheck_1792_ == 0)
{
v___x_1759_ = v_a_1755_;
v_isShared_1760_ = v_isSharedCheck_1792_;
goto v_resetjp_1758_;
}
else
{
lean_inc(v_snd_1757_);
lean_inc(v_fst_1756_);
lean_dec(v_a_1755_);
v___x_1759_ = lean_box(0);
v_isShared_1760_ = v_isSharedCheck_1792_;
goto v_resetjp_1758_;
}
v_resetjp_1758_:
{
lean_object* v___x_1761_; 
lean_inc(v_declName_1751_);
v___x_1761_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_declName_1751_, v_snd_1757_);
if (lean_obj_tag(v___x_1761_) == 0)
{
lean_object* v_a_1762_; lean_object* v___x_1764_; uint8_t v_isShared_1765_; uint8_t v_isSharedCheck_1791_; 
v_a_1762_ = lean_ctor_get(v___x_1761_, 0);
v_isSharedCheck_1791_ = !lean_is_exclusive(v___x_1761_);
if (v_isSharedCheck_1791_ == 0)
{
v___x_1764_ = v___x_1761_;
v_isShared_1765_ = v_isSharedCheck_1791_;
goto v_resetjp_1763_;
}
else
{
lean_inc(v_a_1762_);
lean_dec(v___x_1761_);
v___x_1764_ = lean_box(0);
v_isShared_1765_ = v_isSharedCheck_1791_;
goto v_resetjp_1763_;
}
v_resetjp_1763_:
{
lean_object* v_fst_1766_; lean_object* v_snd_1767_; lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1790_; 
v_fst_1766_ = lean_ctor_get(v_a_1762_, 0);
v_snd_1767_ = lean_ctor_get(v_a_1762_, 1);
v_isSharedCheck_1790_ = !lean_is_exclusive(v_a_1762_);
if (v_isSharedCheck_1790_ == 0)
{
v___x_1769_ = v_a_1762_;
v_isShared_1770_ = v_isSharedCheck_1790_;
goto v_resetjp_1768_;
}
else
{
lean_inc(v_snd_1767_);
lean_inc(v_fst_1766_);
lean_dec(v_a_1762_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1790_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1775_; 
v___x_1771_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__3));
v___x_1772_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_1773_ = l_Lean_JsonNumber_fromNat(v_fst_1766_);
if (v_isShared_1765_ == 0)
{
lean_ctor_set_tag(v___x_1764_, 2);
lean_ctor_set(v___x_1764_, 0, v___x_1773_);
v___x_1775_ = v___x_1764_;
goto v_reusejp_1774_;
}
else
{
lean_object* v_reuseFailAlloc_1789_; 
v_reuseFailAlloc_1789_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1789_, 0, v___x_1773_);
v___x_1775_ = v_reuseFailAlloc_1789_;
goto v_reusejp_1774_;
}
v_reusejp_1774_:
{
lean_object* v___x_1777_; 
if (v_isShared_1770_ == 0)
{
lean_ctor_set(v___x_1769_, 1, v___x_1775_);
lean_ctor_set(v___x_1769_, 0, v___x_1772_);
v___x_1777_ = v___x_1769_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v___x_1772_);
lean_ctor_set(v_reuseFailAlloc_1788_, 1, v___x_1775_);
v___x_1777_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1781_; 
v___x_1778_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__5));
v___x_1779_ = l_Lean_List_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpUparams_spec__2(v_fst_1756_);
if (v_isShared_1760_ == 0)
{
lean_ctor_set(v___x_1759_, 1, v___x_1779_);
lean_ctor_set(v___x_1759_, 0, v___x_1778_);
v___x_1781_ = v___x_1759_;
goto v_reusejp_1780_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v___x_1778_);
lean_ctor_set(v_reuseFailAlloc_1787_, 1, v___x_1779_);
v___x_1781_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1780_;
}
v_reusejp_1780_:
{
lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; 
v___x_1782_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1782_, 0, v___x_1781_);
lean_ctor_set(v___x_1782_, 1, v___x_1753_);
v___x_1783_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1783_, 0, v___x_1777_);
lean_ctor_set(v___x_1783_, 1, v___x_1782_);
v___x_1784_ = l_Lean_Json_mkObj(v___x_1783_);
lean_dec_ref_known(v___x_1783_, 2);
v___x_1785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1785_, 0, v___x_1771_);
lean_ctor_set(v___x_1785_, 1, v___x_1784_);
v___x_1786_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1786_, 0, v___x_1785_);
lean_ctor_set(v___x_1786_, 1, v___x_1753_);
v_fields_1658_ = v___x_1786_;
v___y_1659_ = v_snd_1767_;
goto v___jp_1657_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_1759_);
lean_dec(v_fst_1756_);
lean_dec_ref_known(v_e_1612_, 2);
return v___x_1761_;
}
}
}
else
{
lean_object* v_a_1793_; lean_object* v___x_1795_; uint8_t v_isShared_1796_; uint8_t v_isSharedCheck_1800_; 
lean_dec_ref_known(v_e_1612_, 2);
v_a_1793_ = lean_ctor_get(v___x_1754_, 0);
v_isSharedCheck_1800_ = !lean_is_exclusive(v___x_1754_);
if (v_isSharedCheck_1800_ == 0)
{
v___x_1795_ = v___x_1754_;
v_isShared_1796_ = v_isSharedCheck_1800_;
goto v_resetjp_1794_;
}
else
{
lean_inc(v_a_1793_);
lean_dec(v___x_1754_);
v___x_1795_ = lean_box(0);
v_isShared_1796_ = v_isSharedCheck_1800_;
goto v_resetjp_1794_;
}
v_resetjp_1794_:
{
lean_object* v___x_1798_; 
if (v_isShared_1796_ == 0)
{
v___x_1798_ = v___x_1795_;
goto v_reusejp_1797_;
}
else
{
lean_object* v_reuseFailAlloc_1799_; 
v_reuseFailAlloc_1799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1799_, 0, v_a_1793_);
v___x_1798_ = v_reuseFailAlloc_1799_;
goto v_reusejp_1797_;
}
v_reusejp_1797_:
{
return v___x_1798_;
}
}
}
}
case 5:
{
lean_object* v_fn_1801_; lean_object* v_arg_1802_; lean_object* v___x_1803_; 
v_fn_1801_ = lean_ctor_get(v_e_1612_, 0);
v_arg_1802_ = lean_ctor_get(v_e_1612_, 1);
lean_inc_ref(v_fn_1801_);
v___x_1803_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_fn_1801_, v_a_1613_, v_a_1614_);
if (lean_obj_tag(v___x_1803_) == 0)
{
lean_object* v_a_1804_; lean_object* v___x_1806_; uint8_t v_isShared_1807_; uint8_t v_isSharedCheck_1849_; 
v_a_1804_ = lean_ctor_get(v___x_1803_, 0);
v_isSharedCheck_1849_ = !lean_is_exclusive(v___x_1803_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1806_ = v___x_1803_;
v_isShared_1807_ = v_isSharedCheck_1849_;
goto v_resetjp_1805_;
}
else
{
lean_inc(v_a_1804_);
lean_dec(v___x_1803_);
v___x_1806_ = lean_box(0);
v_isShared_1807_ = v_isSharedCheck_1849_;
goto v_resetjp_1805_;
}
v_resetjp_1805_:
{
lean_object* v_fst_1808_; lean_object* v_snd_1809_; lean_object* v___x_1811_; uint8_t v_isShared_1812_; uint8_t v_isSharedCheck_1848_; 
v_fst_1808_ = lean_ctor_get(v_a_1804_, 0);
v_snd_1809_ = lean_ctor_get(v_a_1804_, 1);
v_isSharedCheck_1848_ = !lean_is_exclusive(v_a_1804_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1811_ = v_a_1804_;
v_isShared_1812_ = v_isSharedCheck_1848_;
goto v_resetjp_1810_;
}
else
{
lean_inc(v_snd_1809_);
lean_inc(v_fst_1808_);
lean_dec(v_a_1804_);
v___x_1811_ = lean_box(0);
v_isShared_1812_ = v_isSharedCheck_1848_;
goto v_resetjp_1810_;
}
v_resetjp_1810_:
{
lean_object* v___x_1813_; 
lean_inc_ref(v_arg_1802_);
v___x_1813_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_arg_1802_, v_a_1613_, v_snd_1809_);
if (lean_obj_tag(v___x_1813_) == 0)
{
lean_object* v_a_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1847_; 
v_a_1814_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1847_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1847_ == 0)
{
v___x_1816_ = v___x_1813_;
v_isShared_1817_ = v_isSharedCheck_1847_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_a_1814_);
lean_dec(v___x_1813_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1847_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v_fst_1818_; lean_object* v_snd_1819_; lean_object* v___x_1821_; uint8_t v_isShared_1822_; uint8_t v_isSharedCheck_1846_; 
v_fst_1818_ = lean_ctor_get(v_a_1814_, 0);
v_snd_1819_ = lean_ctor_get(v_a_1814_, 1);
v_isSharedCheck_1846_ = !lean_is_exclusive(v_a_1814_);
if (v_isSharedCheck_1846_ == 0)
{
v___x_1821_ = v_a_1814_;
v_isShared_1822_ = v_isSharedCheck_1846_;
goto v_resetjp_1820_;
}
else
{
lean_inc(v_snd_1819_);
lean_inc(v_fst_1818_);
lean_dec(v_a_1814_);
v___x_1821_ = lean_box(0);
v_isShared_1822_ = v_isSharedCheck_1846_;
goto v_resetjp_1820_;
}
v_resetjp_1820_:
{
lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1827_; 
v___x_1823_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__6));
v___x_1824_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__7));
v___x_1825_ = l_Lean_JsonNumber_fromNat(v_fst_1808_);
if (v_isShared_1817_ == 0)
{
lean_ctor_set_tag(v___x_1816_, 2);
lean_ctor_set(v___x_1816_, 0, v___x_1825_);
v___x_1827_ = v___x_1816_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v___x_1825_);
v___x_1827_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
lean_object* v___x_1829_; 
if (v_isShared_1822_ == 0)
{
lean_ctor_set(v___x_1821_, 1, v___x_1827_);
lean_ctor_set(v___x_1821_, 0, v___x_1824_);
v___x_1829_ = v___x_1821_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v___x_1824_);
lean_ctor_set(v_reuseFailAlloc_1844_, 1, v___x_1827_);
v___x_1829_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1833_; 
v___x_1830_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__8));
v___x_1831_ = l_Lean_JsonNumber_fromNat(v_fst_1818_);
if (v_isShared_1807_ == 0)
{
lean_ctor_set_tag(v___x_1806_, 2);
lean_ctor_set(v___x_1806_, 0, v___x_1831_);
v___x_1833_ = v___x_1806_;
goto v_reusejp_1832_;
}
else
{
lean_object* v_reuseFailAlloc_1843_; 
v_reuseFailAlloc_1843_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1843_, 0, v___x_1831_);
v___x_1833_ = v_reuseFailAlloc_1843_;
goto v_reusejp_1832_;
}
v_reusejp_1832_:
{
lean_object* v___x_1835_; 
if (v_isShared_1812_ == 0)
{
lean_ctor_set(v___x_1811_, 1, v___x_1833_);
lean_ctor_set(v___x_1811_, 0, v___x_1830_);
v___x_1835_ = v___x_1811_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1842_; 
v_reuseFailAlloc_1842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1842_, 0, v___x_1830_);
lean_ctor_set(v_reuseFailAlloc_1842_, 1, v___x_1833_);
v___x_1835_ = v_reuseFailAlloc_1842_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; 
v___x_1836_ = lean_box(0);
v___x_1837_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1837_, 0, v___x_1835_);
lean_ctor_set(v___x_1837_, 1, v___x_1836_);
v___x_1838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1838_, 0, v___x_1829_);
lean_ctor_set(v___x_1838_, 1, v___x_1837_);
v___x_1839_ = l_Lean_Json_mkObj(v___x_1838_);
lean_dec_ref_known(v___x_1838_, 2);
v___x_1840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1840_, 0, v___x_1823_);
lean_ctor_set(v___x_1840_, 1, v___x_1839_);
v___x_1841_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1841_, 0, v___x_1840_);
lean_ctor_set(v___x_1841_, 1, v___x_1836_);
v_fields_1658_ = v___x_1841_;
v___y_1659_ = v_snd_1819_;
goto v___jp_1657_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1811_);
lean_dec(v_fst_1808_);
lean_del_object(v___x_1806_);
lean_dec_ref_known(v_e_1612_, 2);
return v___x_1813_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_1612_, 2);
return v___x_1803_;
}
}
case 6:
{
lean_object* v_binderName_1850_; lean_object* v_binderType_1851_; lean_object* v_body_1852_; uint8_t v_binderInfo_1853_; lean_object* v___x_1854_; 
v_binderName_1850_ = lean_ctor_get(v_e_1612_, 0);
v_binderType_1851_ = lean_ctor_get(v_e_1612_, 1);
v_body_1852_ = lean_ctor_get(v_e_1612_, 2);
v_binderInfo_1853_ = lean_ctor_get_uint8(v_e_1612_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_1850_);
v___x_1854_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_binderName_1850_, v_a_1614_);
if (lean_obj_tag(v___x_1854_) == 0)
{
lean_object* v_a_1855_; lean_object* v___x_1857_; uint8_t v_isShared_1858_; uint8_t v_isSharedCheck_1925_; 
v_a_1855_ = lean_ctor_get(v___x_1854_, 0);
v_isSharedCheck_1925_ = !lean_is_exclusive(v___x_1854_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1857_ = v___x_1854_;
v_isShared_1858_ = v_isSharedCheck_1925_;
goto v_resetjp_1856_;
}
else
{
lean_inc(v_a_1855_);
lean_dec(v___x_1854_);
v___x_1857_ = lean_box(0);
v_isShared_1858_ = v_isSharedCheck_1925_;
goto v_resetjp_1856_;
}
v_resetjp_1856_:
{
lean_object* v_fst_1859_; lean_object* v_snd_1860_; lean_object* v___x_1862_; uint8_t v_isShared_1863_; uint8_t v_isSharedCheck_1924_; 
v_fst_1859_ = lean_ctor_get(v_a_1855_, 0);
v_snd_1860_ = lean_ctor_get(v_a_1855_, 1);
v_isSharedCheck_1924_ = !lean_is_exclusive(v_a_1855_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1862_ = v_a_1855_;
v_isShared_1863_ = v_isSharedCheck_1924_;
goto v_resetjp_1861_;
}
else
{
lean_inc(v_snd_1860_);
lean_inc(v_fst_1859_);
lean_dec(v_a_1855_);
v___x_1862_ = lean_box(0);
v_isShared_1863_ = v_isSharedCheck_1924_;
goto v_resetjp_1861_;
}
v_resetjp_1861_:
{
lean_object* v___x_1864_; 
lean_inc_ref(v_binderType_1851_);
v___x_1864_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_binderType_1851_, v_a_1613_, v_snd_1860_);
if (lean_obj_tag(v___x_1864_) == 0)
{
lean_object* v_a_1865_; lean_object* v___x_1867_; uint8_t v_isShared_1868_; uint8_t v_isSharedCheck_1923_; 
v_a_1865_ = lean_ctor_get(v___x_1864_, 0);
v_isSharedCheck_1923_ = !lean_is_exclusive(v___x_1864_);
if (v_isSharedCheck_1923_ == 0)
{
v___x_1867_ = v___x_1864_;
v_isShared_1868_ = v_isSharedCheck_1923_;
goto v_resetjp_1866_;
}
else
{
lean_inc(v_a_1865_);
lean_dec(v___x_1864_);
v___x_1867_ = lean_box(0);
v_isShared_1868_ = v_isSharedCheck_1923_;
goto v_resetjp_1866_;
}
v_resetjp_1866_:
{
lean_object* v_fst_1869_; lean_object* v_snd_1870_; lean_object* v___x_1872_; uint8_t v_isShared_1873_; uint8_t v_isSharedCheck_1922_; 
v_fst_1869_ = lean_ctor_get(v_a_1865_, 0);
v_snd_1870_ = lean_ctor_get(v_a_1865_, 1);
v_isSharedCheck_1922_ = !lean_is_exclusive(v_a_1865_);
if (v_isSharedCheck_1922_ == 0)
{
v___x_1872_ = v_a_1865_;
v_isShared_1873_ = v_isSharedCheck_1922_;
goto v_resetjp_1871_;
}
else
{
lean_inc(v_snd_1870_);
lean_inc(v_fst_1869_);
lean_dec(v_a_1865_);
v___x_1872_ = lean_box(0);
v_isShared_1873_ = v_isSharedCheck_1922_;
goto v_resetjp_1871_;
}
v_resetjp_1871_:
{
lean_object* v___x_1874_; 
lean_inc_ref(v_body_1852_);
v___x_1874_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_body_1852_, v_a_1613_, v_snd_1870_);
if (lean_obj_tag(v___x_1874_) == 0)
{
lean_object* v_a_1875_; lean_object* v___x_1877_; uint8_t v_isShared_1878_; uint8_t v_isSharedCheck_1921_; 
v_a_1875_ = lean_ctor_get(v___x_1874_, 0);
v_isSharedCheck_1921_ = !lean_is_exclusive(v___x_1874_);
if (v_isSharedCheck_1921_ == 0)
{
v___x_1877_ = v___x_1874_;
v_isShared_1878_ = v_isSharedCheck_1921_;
goto v_resetjp_1876_;
}
else
{
lean_inc(v_a_1875_);
lean_dec(v___x_1874_);
v___x_1877_ = lean_box(0);
v_isShared_1878_ = v_isSharedCheck_1921_;
goto v_resetjp_1876_;
}
v_resetjp_1876_:
{
lean_object* v_fst_1879_; lean_object* v_snd_1880_; lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1920_; 
v_fst_1879_ = lean_ctor_get(v_a_1875_, 0);
v_snd_1880_ = lean_ctor_get(v_a_1875_, 1);
v_isSharedCheck_1920_ = !lean_is_exclusive(v_a_1875_);
if (v_isSharedCheck_1920_ == 0)
{
v___x_1882_ = v_a_1875_;
v_isShared_1883_ = v_isSharedCheck_1920_;
goto v_resetjp_1881_;
}
else
{
lean_inc(v_snd_1880_);
lean_inc(v_fst_1879_);
lean_dec(v_a_1875_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1920_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1888_; 
v___x_1884_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__9));
v___x_1885_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_1886_ = l_Lean_JsonNumber_fromNat(v_fst_1859_);
if (v_isShared_1878_ == 0)
{
lean_ctor_set_tag(v___x_1877_, 2);
lean_ctor_set(v___x_1877_, 0, v___x_1886_);
v___x_1888_ = v___x_1877_;
goto v_reusejp_1887_;
}
else
{
lean_object* v_reuseFailAlloc_1919_; 
v_reuseFailAlloc_1919_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1919_, 0, v___x_1886_);
v___x_1888_ = v_reuseFailAlloc_1919_;
goto v_reusejp_1887_;
}
v_reusejp_1887_:
{
lean_object* v___x_1890_; 
if (v_isShared_1883_ == 0)
{
lean_ctor_set(v___x_1882_, 1, v___x_1888_);
lean_ctor_set(v___x_1882_, 0, v___x_1885_);
v___x_1890_ = v___x_1882_;
goto v_reusejp_1889_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v___x_1885_);
lean_ctor_set(v_reuseFailAlloc_1918_, 1, v___x_1888_);
v___x_1890_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1889_;
}
v_reusejp_1889_:
{
lean_object* v___x_1891_; lean_object* v___x_1892_; lean_object* v___x_1894_; 
v___x_1891_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_1892_ = l_Lean_JsonNumber_fromNat(v_fst_1869_);
if (v_isShared_1868_ == 0)
{
lean_ctor_set_tag(v___x_1867_, 2);
lean_ctor_set(v___x_1867_, 0, v___x_1892_);
v___x_1894_ = v___x_1867_;
goto v_reusejp_1893_;
}
else
{
lean_object* v_reuseFailAlloc_1917_; 
v_reuseFailAlloc_1917_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1917_, 0, v___x_1892_);
v___x_1894_ = v_reuseFailAlloc_1917_;
goto v_reusejp_1893_;
}
v_reusejp_1893_:
{
lean_object* v___x_1896_; 
if (v_isShared_1873_ == 0)
{
lean_ctor_set(v___x_1872_, 1, v___x_1894_);
lean_ctor_set(v___x_1872_, 0, v___x_1891_);
v___x_1896_ = v___x_1872_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v___x_1891_);
lean_ctor_set(v_reuseFailAlloc_1916_, 1, v___x_1894_);
v___x_1896_ = v_reuseFailAlloc_1916_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1900_; 
v___x_1897_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__11));
v___x_1898_ = l_Lean_JsonNumber_fromNat(v_fst_1879_);
if (v_isShared_1858_ == 0)
{
lean_ctor_set_tag(v___x_1857_, 2);
lean_ctor_set(v___x_1857_, 0, v___x_1898_);
v___x_1900_ = v___x_1857_;
goto v_reusejp_1899_;
}
else
{
lean_object* v_reuseFailAlloc_1915_; 
v_reuseFailAlloc_1915_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1915_, 0, v___x_1898_);
v___x_1900_ = v_reuseFailAlloc_1915_;
goto v_reusejp_1899_;
}
v_reusejp_1899_:
{
lean_object* v___x_1902_; 
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 1, v___x_1900_);
lean_ctor_set(v___x_1862_, 0, v___x_1897_);
v___x_1902_ = v___x_1862_;
goto v_reusejp_1901_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v___x_1897_);
lean_ctor_set(v_reuseFailAlloc_1914_, 1, v___x_1900_);
v___x_1902_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1901_;
}
v_reusejp_1901_:
{
lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; 
v___x_1903_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__12));
v___x_1904_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson(v_binderInfo_1853_);
v___x_1905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1905_, 0, v___x_1903_);
lean_ctor_set(v___x_1905_, 1, v___x_1904_);
v___x_1906_ = lean_box(0);
v___x_1907_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1907_, 0, v___x_1905_);
lean_ctor_set(v___x_1907_, 1, v___x_1906_);
v___x_1908_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1902_);
lean_ctor_set(v___x_1908_, 1, v___x_1907_);
v___x_1909_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1909_, 0, v___x_1896_);
lean_ctor_set(v___x_1909_, 1, v___x_1908_);
v___x_1910_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1910_, 0, v___x_1890_);
lean_ctor_set(v___x_1910_, 1, v___x_1909_);
v___x_1911_ = l_Lean_Json_mkObj(v___x_1910_);
lean_dec_ref_known(v___x_1910_, 2);
v___x_1912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1912_, 0, v___x_1884_);
lean_ctor_set(v___x_1912_, 1, v___x_1911_);
v___x_1913_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1913_, 0, v___x_1912_);
lean_ctor_set(v___x_1913_, 1, v___x_1906_);
v_fields_1658_ = v___x_1913_;
v___y_1659_ = v_snd_1880_;
goto v___jp_1657_;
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
lean_del_object(v___x_1872_);
lean_dec(v_fst_1869_);
lean_del_object(v___x_1867_);
lean_del_object(v___x_1862_);
lean_dec(v_fst_1859_);
lean_del_object(v___x_1857_);
lean_dec_ref_known(v_e_1612_, 3);
return v___x_1874_;
}
}
}
}
else
{
lean_del_object(v___x_1862_);
lean_dec(v_fst_1859_);
lean_del_object(v___x_1857_);
lean_dec_ref_known(v_e_1612_, 3);
return v___x_1864_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_1612_, 3);
return v___x_1854_;
}
}
case 7:
{
lean_object* v_binderName_1926_; lean_object* v_binderType_1927_; lean_object* v_body_1928_; uint8_t v_binderInfo_1929_; lean_object* v___x_1930_; 
v_binderName_1926_ = lean_ctor_get(v_e_1612_, 0);
v_binderType_1927_ = lean_ctor_get(v_e_1612_, 1);
v_body_1928_ = lean_ctor_get(v_e_1612_, 2);
v_binderInfo_1929_ = lean_ctor_get_uint8(v_e_1612_, sizeof(void*)*3 + 8);
lean_inc(v_binderName_1926_);
v___x_1930_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_binderName_1926_, v_a_1614_);
if (lean_obj_tag(v___x_1930_) == 0)
{
lean_object* v_a_1931_; lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_2001_; 
v_a_1931_ = lean_ctor_get(v___x_1930_, 0);
v_isSharedCheck_2001_ = !lean_is_exclusive(v___x_1930_);
if (v_isSharedCheck_2001_ == 0)
{
v___x_1933_ = v___x_1930_;
v_isShared_1934_ = v_isSharedCheck_2001_;
goto v_resetjp_1932_;
}
else
{
lean_inc(v_a_1931_);
lean_dec(v___x_1930_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_2001_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v_fst_1935_; lean_object* v_snd_1936_; lean_object* v___x_1938_; uint8_t v_isShared_1939_; uint8_t v_isSharedCheck_2000_; 
v_fst_1935_ = lean_ctor_get(v_a_1931_, 0);
v_snd_1936_ = lean_ctor_get(v_a_1931_, 1);
v_isSharedCheck_2000_ = !lean_is_exclusive(v_a_1931_);
if (v_isSharedCheck_2000_ == 0)
{
v___x_1938_ = v_a_1931_;
v_isShared_1939_ = v_isSharedCheck_2000_;
goto v_resetjp_1937_;
}
else
{
lean_inc(v_snd_1936_);
lean_inc(v_fst_1935_);
lean_dec(v_a_1931_);
v___x_1938_ = lean_box(0);
v_isShared_1939_ = v_isSharedCheck_2000_;
goto v_resetjp_1937_;
}
v_resetjp_1937_:
{
lean_object* v___x_1940_; 
lean_inc_ref(v_binderType_1927_);
v___x_1940_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_binderType_1927_, v_a_1613_, v_snd_1936_);
if (lean_obj_tag(v___x_1940_) == 0)
{
lean_object* v_a_1941_; lean_object* v___x_1943_; uint8_t v_isShared_1944_; uint8_t v_isSharedCheck_1999_; 
v_a_1941_ = lean_ctor_get(v___x_1940_, 0);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1940_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1943_ = v___x_1940_;
v_isShared_1944_ = v_isSharedCheck_1999_;
goto v_resetjp_1942_;
}
else
{
lean_inc(v_a_1941_);
lean_dec(v___x_1940_);
v___x_1943_ = lean_box(0);
v_isShared_1944_ = v_isSharedCheck_1999_;
goto v_resetjp_1942_;
}
v_resetjp_1942_:
{
lean_object* v_fst_1945_; lean_object* v_snd_1946_; lean_object* v___x_1948_; uint8_t v_isShared_1949_; uint8_t v_isSharedCheck_1998_; 
v_fst_1945_ = lean_ctor_get(v_a_1941_, 0);
v_snd_1946_ = lean_ctor_get(v_a_1941_, 1);
v_isSharedCheck_1998_ = !lean_is_exclusive(v_a_1941_);
if (v_isSharedCheck_1998_ == 0)
{
v___x_1948_ = v_a_1941_;
v_isShared_1949_ = v_isSharedCheck_1998_;
goto v_resetjp_1947_;
}
else
{
lean_inc(v_snd_1946_);
lean_inc(v_fst_1945_);
lean_dec(v_a_1941_);
v___x_1948_ = lean_box(0);
v_isShared_1949_ = v_isSharedCheck_1998_;
goto v_resetjp_1947_;
}
v_resetjp_1947_:
{
lean_object* v___x_1950_; 
lean_inc_ref(v_body_1928_);
v___x_1950_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_body_1928_, v_a_1613_, v_snd_1946_);
if (lean_obj_tag(v___x_1950_) == 0)
{
lean_object* v_a_1951_; lean_object* v___x_1953_; uint8_t v_isShared_1954_; uint8_t v_isSharedCheck_1997_; 
v_a_1951_ = lean_ctor_get(v___x_1950_, 0);
v_isSharedCheck_1997_ = !lean_is_exclusive(v___x_1950_);
if (v_isSharedCheck_1997_ == 0)
{
v___x_1953_ = v___x_1950_;
v_isShared_1954_ = v_isSharedCheck_1997_;
goto v_resetjp_1952_;
}
else
{
lean_inc(v_a_1951_);
lean_dec(v___x_1950_);
v___x_1953_ = lean_box(0);
v_isShared_1954_ = v_isSharedCheck_1997_;
goto v_resetjp_1952_;
}
v_resetjp_1952_:
{
lean_object* v_fst_1955_; lean_object* v_snd_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1996_; 
v_fst_1955_ = lean_ctor_get(v_a_1951_, 0);
v_snd_1956_ = lean_ctor_get(v_a_1951_, 1);
v_isSharedCheck_1996_ = !lean_is_exclusive(v_a_1951_);
if (v_isSharedCheck_1996_ == 0)
{
v___x_1958_ = v_a_1951_;
v_isShared_1959_ = v_isSharedCheck_1996_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_snd_1956_);
lean_inc(v_fst_1955_);
lean_dec(v_a_1951_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1996_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1964_; 
v___x_1960_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__13));
v___x_1961_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_1962_ = l_Lean_JsonNumber_fromNat(v_fst_1935_);
if (v_isShared_1954_ == 0)
{
lean_ctor_set_tag(v___x_1953_, 2);
lean_ctor_set(v___x_1953_, 0, v___x_1962_);
v___x_1964_ = v___x_1953_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1995_; 
v_reuseFailAlloc_1995_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1995_, 0, v___x_1962_);
v___x_1964_ = v_reuseFailAlloc_1995_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
lean_object* v___x_1966_; 
if (v_isShared_1959_ == 0)
{
lean_ctor_set(v___x_1958_, 1, v___x_1964_);
lean_ctor_set(v___x_1958_, 0, v___x_1961_);
v___x_1966_ = v___x_1958_;
goto v_reusejp_1965_;
}
else
{
lean_object* v_reuseFailAlloc_1994_; 
v_reuseFailAlloc_1994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1994_, 0, v___x_1961_);
lean_ctor_set(v_reuseFailAlloc_1994_, 1, v___x_1964_);
v___x_1966_ = v_reuseFailAlloc_1994_;
goto v_reusejp_1965_;
}
v_reusejp_1965_:
{
lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1970_; 
v___x_1967_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_1968_ = l_Lean_JsonNumber_fromNat(v_fst_1945_);
if (v_isShared_1944_ == 0)
{
lean_ctor_set_tag(v___x_1943_, 2);
lean_ctor_set(v___x_1943_, 0, v___x_1968_);
v___x_1970_ = v___x_1943_;
goto v_reusejp_1969_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v___x_1968_);
v___x_1970_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1969_;
}
v_reusejp_1969_:
{
lean_object* v___x_1972_; 
if (v_isShared_1949_ == 0)
{
lean_ctor_set(v___x_1948_, 1, v___x_1970_);
lean_ctor_set(v___x_1948_, 0, v___x_1967_);
v___x_1972_ = v___x_1948_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1992_; 
v_reuseFailAlloc_1992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1992_, 0, v___x_1967_);
lean_ctor_set(v_reuseFailAlloc_1992_, 1, v___x_1970_);
v___x_1972_ = v_reuseFailAlloc_1992_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1976_; 
v___x_1973_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__11));
v___x_1974_ = l_Lean_JsonNumber_fromNat(v_fst_1955_);
if (v_isShared_1934_ == 0)
{
lean_ctor_set_tag(v___x_1933_, 2);
lean_ctor_set(v___x_1933_, 0, v___x_1974_);
v___x_1976_ = v___x_1933_;
goto v_reusejp_1975_;
}
else
{
lean_object* v_reuseFailAlloc_1991_; 
v_reuseFailAlloc_1991_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1991_, 0, v___x_1974_);
v___x_1976_ = v_reuseFailAlloc_1991_;
goto v_reusejp_1975_;
}
v_reusejp_1975_:
{
lean_object* v___x_1978_; 
if (v_isShared_1939_ == 0)
{
lean_ctor_set(v___x_1938_, 1, v___x_1976_);
lean_ctor_set(v___x_1938_, 0, v___x_1973_);
v___x_1978_ = v___x_1938_;
goto v_reusejp_1977_;
}
else
{
lean_object* v_reuseFailAlloc_1990_; 
v_reuseFailAlloc_1990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1990_, 0, v___x_1973_);
lean_ctor_set(v_reuseFailAlloc_1990_, 1, v___x_1976_);
v___x_1978_ = v_reuseFailAlloc_1990_;
goto v_reusejp_1977_;
}
v_reusejp_1977_:
{
lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; 
v___x_1979_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__12));
v___x_1980_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_binderInfoJson(v_binderInfo_1929_);
v___x_1981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1981_, 0, v___x_1979_);
lean_ctor_set(v___x_1981_, 1, v___x_1980_);
v___x_1982_ = lean_box(0);
v___x_1983_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1983_, 0, v___x_1981_);
lean_ctor_set(v___x_1983_, 1, v___x_1982_);
v___x_1984_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1984_, 0, v___x_1978_);
lean_ctor_set(v___x_1984_, 1, v___x_1983_);
v___x_1985_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1985_, 0, v___x_1972_);
lean_ctor_set(v___x_1985_, 1, v___x_1984_);
v___x_1986_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1986_, 0, v___x_1966_);
lean_ctor_set(v___x_1986_, 1, v___x_1985_);
v___x_1987_ = l_Lean_Json_mkObj(v___x_1986_);
lean_dec_ref_known(v___x_1986_, 2);
v___x_1988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1988_, 0, v___x_1960_);
lean_ctor_set(v___x_1988_, 1, v___x_1987_);
v___x_1989_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1989_, 0, v___x_1988_);
lean_ctor_set(v___x_1989_, 1, v___x_1982_);
v_fields_1658_ = v___x_1989_;
v___y_1659_ = v_snd_1956_;
goto v___jp_1657_;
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
lean_del_object(v___x_1948_);
lean_dec(v_fst_1945_);
lean_del_object(v___x_1943_);
lean_del_object(v___x_1938_);
lean_dec(v_fst_1935_);
lean_del_object(v___x_1933_);
lean_dec_ref_known(v_e_1612_, 3);
return v___x_1950_;
}
}
}
}
else
{
lean_del_object(v___x_1938_);
lean_dec(v_fst_1935_);
lean_del_object(v___x_1933_);
lean_dec_ref_known(v_e_1612_, 3);
return v___x_1940_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_1612_, 3);
return v___x_1930_;
}
}
case 8:
{
lean_object* v_declName_2002_; lean_object* v_type_2003_; lean_object* v_value_2004_; lean_object* v_body_2005_; lean_object* v___x_2006_; 
v_declName_2002_ = lean_ctor_get(v_e_1612_, 0);
v_type_2003_ = lean_ctor_get(v_e_1612_, 1);
v_value_2004_ = lean_ctor_get(v_e_1612_, 2);
v_body_2005_ = lean_ctor_get(v_e_1612_, 3);
lean_inc(v_declName_2002_);
v___x_2006_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_declName_2002_, v_a_1614_);
if (lean_obj_tag(v___x_2006_) == 0)
{
lean_object* v_a_2007_; lean_object* v___x_2009_; uint8_t v_isShared_2010_; uint8_t v_isSharedCheck_2095_; 
v_a_2007_ = lean_ctor_get(v___x_2006_, 0);
v_isSharedCheck_2095_ = !lean_is_exclusive(v___x_2006_);
if (v_isSharedCheck_2095_ == 0)
{
v___x_2009_ = v___x_2006_;
v_isShared_2010_ = v_isSharedCheck_2095_;
goto v_resetjp_2008_;
}
else
{
lean_inc(v_a_2007_);
lean_dec(v___x_2006_);
v___x_2009_ = lean_box(0);
v_isShared_2010_ = v_isSharedCheck_2095_;
goto v_resetjp_2008_;
}
v_resetjp_2008_:
{
lean_object* v_fst_2011_; lean_object* v_snd_2012_; lean_object* v___x_2014_; uint8_t v_isShared_2015_; uint8_t v_isSharedCheck_2094_; 
v_fst_2011_ = lean_ctor_get(v_a_2007_, 0);
v_snd_2012_ = lean_ctor_get(v_a_2007_, 1);
v_isSharedCheck_2094_ = !lean_is_exclusive(v_a_2007_);
if (v_isSharedCheck_2094_ == 0)
{
v___x_2014_ = v_a_2007_;
v_isShared_2015_ = v_isSharedCheck_2094_;
goto v_resetjp_2013_;
}
else
{
lean_inc(v_snd_2012_);
lean_inc(v_fst_2011_);
lean_dec(v_a_2007_);
v___x_2014_ = lean_box(0);
v_isShared_2015_ = v_isSharedCheck_2094_;
goto v_resetjp_2013_;
}
v_resetjp_2013_:
{
lean_object* v___x_2016_; 
lean_inc_ref(v_type_2003_);
v___x_2016_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_type_2003_, v_a_1613_, v_snd_2012_);
if (lean_obj_tag(v___x_2016_) == 0)
{
lean_object* v_a_2017_; lean_object* v___x_2019_; uint8_t v_isShared_2020_; uint8_t v_isSharedCheck_2093_; 
v_a_2017_ = lean_ctor_get(v___x_2016_, 0);
v_isSharedCheck_2093_ = !lean_is_exclusive(v___x_2016_);
if (v_isSharedCheck_2093_ == 0)
{
v___x_2019_ = v___x_2016_;
v_isShared_2020_ = v_isSharedCheck_2093_;
goto v_resetjp_2018_;
}
else
{
lean_inc(v_a_2017_);
lean_dec(v___x_2016_);
v___x_2019_ = lean_box(0);
v_isShared_2020_ = v_isSharedCheck_2093_;
goto v_resetjp_2018_;
}
v_resetjp_2018_:
{
lean_object* v_fst_2021_; lean_object* v_snd_2022_; lean_object* v___x_2024_; uint8_t v_isShared_2025_; uint8_t v_isSharedCheck_2092_; 
v_fst_2021_ = lean_ctor_get(v_a_2017_, 0);
v_snd_2022_ = lean_ctor_get(v_a_2017_, 1);
v_isSharedCheck_2092_ = !lean_is_exclusive(v_a_2017_);
if (v_isSharedCheck_2092_ == 0)
{
v___x_2024_ = v_a_2017_;
v_isShared_2025_ = v_isSharedCheck_2092_;
goto v_resetjp_2023_;
}
else
{
lean_inc(v_snd_2022_);
lean_inc(v_fst_2021_);
lean_dec(v_a_2017_);
v___x_2024_ = lean_box(0);
v_isShared_2025_ = v_isSharedCheck_2092_;
goto v_resetjp_2023_;
}
v_resetjp_2023_:
{
lean_object* v___x_2026_; 
lean_inc_ref(v_value_2004_);
v___x_2026_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_value_2004_, v_a_1613_, v_snd_2022_);
if (lean_obj_tag(v___x_2026_) == 0)
{
lean_object* v_a_2027_; lean_object* v___x_2029_; uint8_t v_isShared_2030_; uint8_t v_isSharedCheck_2091_; 
v_a_2027_ = lean_ctor_get(v___x_2026_, 0);
v_isSharedCheck_2091_ = !lean_is_exclusive(v___x_2026_);
if (v_isSharedCheck_2091_ == 0)
{
v___x_2029_ = v___x_2026_;
v_isShared_2030_ = v_isSharedCheck_2091_;
goto v_resetjp_2028_;
}
else
{
lean_inc(v_a_2027_);
lean_dec(v___x_2026_);
v___x_2029_ = lean_box(0);
v_isShared_2030_ = v_isSharedCheck_2091_;
goto v_resetjp_2028_;
}
v_resetjp_2028_:
{
lean_object* v_fst_2031_; lean_object* v_snd_2032_; lean_object* v___x_2034_; uint8_t v_isShared_2035_; uint8_t v_isSharedCheck_2090_; 
v_fst_2031_ = lean_ctor_get(v_a_2027_, 0);
v_snd_2032_ = lean_ctor_get(v_a_2027_, 1);
v_isSharedCheck_2090_ = !lean_is_exclusive(v_a_2027_);
if (v_isSharedCheck_2090_ == 0)
{
v___x_2034_ = v_a_2027_;
v_isShared_2035_ = v_isSharedCheck_2090_;
goto v_resetjp_2033_;
}
else
{
lean_inc(v_snd_2032_);
lean_inc(v_fst_2031_);
lean_dec(v_a_2027_);
v___x_2034_ = lean_box(0);
v_isShared_2035_ = v_isSharedCheck_2090_;
goto v_resetjp_2033_;
}
v_resetjp_2033_:
{
lean_object* v___x_2036_; 
lean_inc_ref(v_body_2005_);
v___x_2036_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_body_2005_, v_a_1613_, v_snd_2032_);
if (lean_obj_tag(v___x_2036_) == 0)
{
lean_object* v_a_2037_; lean_object* v___x_2039_; uint8_t v_isShared_2040_; uint8_t v_isSharedCheck_2089_; 
v_a_2037_ = lean_ctor_get(v___x_2036_, 0);
v_isSharedCheck_2089_ = !lean_is_exclusive(v___x_2036_);
if (v_isSharedCheck_2089_ == 0)
{
v___x_2039_ = v___x_2036_;
v_isShared_2040_ = v_isSharedCheck_2089_;
goto v_resetjp_2038_;
}
else
{
lean_inc(v_a_2037_);
lean_dec(v___x_2036_);
v___x_2039_ = lean_box(0);
v_isShared_2040_ = v_isSharedCheck_2089_;
goto v_resetjp_2038_;
}
v_resetjp_2038_:
{
lean_object* v_fst_2041_; lean_object* v_snd_2042_; lean_object* v___x_2044_; uint8_t v_isShared_2045_; uint8_t v_isSharedCheck_2088_; 
v_fst_2041_ = lean_ctor_get(v_a_2037_, 0);
v_snd_2042_ = lean_ctor_get(v_a_2037_, 1);
v_isSharedCheck_2088_ = !lean_is_exclusive(v_a_2037_);
if (v_isSharedCheck_2088_ == 0)
{
v___x_2044_ = v_a_2037_;
v_isShared_2045_ = v_isSharedCheck_2088_;
goto v_resetjp_2043_;
}
else
{
lean_inc(v_snd_2042_);
lean_inc(v_fst_2041_);
lean_dec(v_a_2037_);
v___x_2044_ = lean_box(0);
v_isShared_2045_ = v_isSharedCheck_2088_;
goto v_resetjp_2043_;
}
v_resetjp_2043_:
{
lean_object* v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; lean_object* v___x_2050_; 
v___x_2046_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__14));
v___x_2047_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_2048_ = l_Lean_JsonNumber_fromNat(v_fst_2011_);
if (v_isShared_2040_ == 0)
{
lean_ctor_set_tag(v___x_2039_, 2);
lean_ctor_set(v___x_2039_, 0, v___x_2048_);
v___x_2050_ = v___x_2039_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v___x_2048_);
v___x_2050_ = v_reuseFailAlloc_2087_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
lean_object* v___x_2052_; 
if (v_isShared_2045_ == 0)
{
lean_ctor_set(v___x_2044_, 1, v___x_2050_);
lean_ctor_set(v___x_2044_, 0, v___x_2047_);
v___x_2052_ = v___x_2044_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2086_; 
v_reuseFailAlloc_2086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2086_, 0, v___x_2047_);
lean_ctor_set(v_reuseFailAlloc_2086_, 1, v___x_2050_);
v___x_2052_ = v_reuseFailAlloc_2086_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2056_; 
v___x_2053_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_2054_ = l_Lean_JsonNumber_fromNat(v_fst_2021_);
if (v_isShared_2030_ == 0)
{
lean_ctor_set_tag(v___x_2029_, 2);
lean_ctor_set(v___x_2029_, 0, v___x_2054_);
v___x_2056_ = v___x_2029_;
goto v_reusejp_2055_;
}
else
{
lean_object* v_reuseFailAlloc_2085_; 
v_reuseFailAlloc_2085_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2085_, 0, v___x_2054_);
v___x_2056_ = v_reuseFailAlloc_2085_;
goto v_reusejp_2055_;
}
v_reusejp_2055_:
{
lean_object* v___x_2058_; 
if (v_isShared_2035_ == 0)
{
lean_ctor_set(v___x_2034_, 1, v___x_2056_);
lean_ctor_set(v___x_2034_, 0, v___x_2053_);
v___x_2058_ = v___x_2034_;
goto v_reusejp_2057_;
}
else
{
lean_object* v_reuseFailAlloc_2084_; 
v_reuseFailAlloc_2084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2084_, 0, v___x_2053_);
lean_ctor_set(v_reuseFailAlloc_2084_, 1, v___x_2056_);
v___x_2058_ = v_reuseFailAlloc_2084_;
goto v_reusejp_2057_;
}
v_reusejp_2057_:
{
lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2062_; 
v___x_2059_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__15));
v___x_2060_ = l_Lean_JsonNumber_fromNat(v_fst_2031_);
if (v_isShared_2020_ == 0)
{
lean_ctor_set_tag(v___x_2019_, 2);
lean_ctor_set(v___x_2019_, 0, v___x_2060_);
v___x_2062_ = v___x_2019_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v___x_2060_);
v___x_2062_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
lean_object* v___x_2064_; 
if (v_isShared_2025_ == 0)
{
lean_ctor_set(v___x_2024_, 1, v___x_2062_);
lean_ctor_set(v___x_2024_, 0, v___x_2059_);
v___x_2064_ = v___x_2024_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2082_; 
v_reuseFailAlloc_2082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2082_, 0, v___x_2059_);
lean_ctor_set(v_reuseFailAlloc_2082_, 1, v___x_2062_);
v___x_2064_ = v_reuseFailAlloc_2082_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2068_; 
v___x_2065_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__11));
v___x_2066_ = l_Lean_JsonNumber_fromNat(v_fst_2041_);
if (v_isShared_2010_ == 0)
{
lean_ctor_set_tag(v___x_2009_, 2);
lean_ctor_set(v___x_2009_, 0, v___x_2066_);
v___x_2068_ = v___x_2009_;
goto v_reusejp_2067_;
}
else
{
lean_object* v_reuseFailAlloc_2081_; 
v_reuseFailAlloc_2081_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2081_, 0, v___x_2066_);
v___x_2068_ = v_reuseFailAlloc_2081_;
goto v_reusejp_2067_;
}
v_reusejp_2067_:
{
lean_object* v___x_2070_; 
if (v_isShared_2015_ == 0)
{
lean_ctor_set(v___x_2014_, 1, v___x_2068_);
lean_ctor_set(v___x_2014_, 0, v___x_2065_);
v___x_2070_ = v___x_2014_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v___x_2065_);
lean_ctor_set(v_reuseFailAlloc_2080_, 1, v___x_2068_);
v___x_2070_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; 
v___x_2071_ = lean_box(0);
v___x_2072_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__19));
v___x_2073_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2073_, 0, v___x_2070_);
lean_ctor_set(v___x_2073_, 1, v___x_2072_);
v___x_2074_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2064_);
lean_ctor_set(v___x_2074_, 1, v___x_2073_);
v___x_2075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2075_, 0, v___x_2058_);
lean_ctor_set(v___x_2075_, 1, v___x_2074_);
v___x_2076_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2076_, 0, v___x_2052_);
lean_ctor_set(v___x_2076_, 1, v___x_2075_);
v___x_2077_ = l_Lean_Json_mkObj(v___x_2076_);
lean_dec_ref_known(v___x_2076_, 2);
v___x_2078_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2078_, 0, v___x_2046_);
lean_ctor_set(v___x_2078_, 1, v___x_2077_);
v___x_2079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2079_, 0, v___x_2078_);
lean_ctor_set(v___x_2079_, 1, v___x_2071_);
v_fields_1658_ = v___x_2079_;
v___y_1659_ = v_snd_2042_;
goto v___jp_1657_;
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
lean_del_object(v___x_2034_);
lean_dec(v_fst_2031_);
lean_del_object(v___x_2029_);
lean_del_object(v___x_2024_);
lean_dec(v_fst_2021_);
lean_del_object(v___x_2019_);
lean_del_object(v___x_2014_);
lean_dec(v_fst_2011_);
lean_del_object(v___x_2009_);
lean_dec_ref_known(v_e_1612_, 4);
return v___x_2036_;
}
}
}
}
else
{
lean_del_object(v___x_2024_);
lean_dec(v_fst_2021_);
lean_del_object(v___x_2019_);
lean_del_object(v___x_2014_);
lean_dec(v_fst_2011_);
lean_del_object(v___x_2009_);
lean_dec_ref_known(v_e_1612_, 4);
return v___x_2026_;
}
}
}
}
else
{
lean_del_object(v___x_2014_);
lean_dec(v_fst_2011_);
lean_del_object(v___x_2009_);
lean_dec_ref_known(v_e_1612_, 4);
return v___x_2016_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_1612_, 4);
return v___x_2006_;
}
}
case 9:
{
lean_object* v_a_2096_; 
lean_inc_ref(v_lines_1675_);
lean_inc(v_written_1674_);
lean_inc(v_nExprs_1673_);
lean_inc_ref(v_exprs_1672_);
lean_inc(v_nLevels_1671_);
lean_inc_ref(v_levels_1670_);
lean_inc(v_nNames_1669_);
lean_inc_ref(v_names_1668_);
lean_dec_ref(v_a_1614_);
v_a_2096_ = lean_ctor_get(v_e_1612_, 0);
lean_inc_ref(v_a_2096_);
if (lean_obj_tag(v_a_2096_) == 0)
{
lean_object* v_val_2097_; lean_object* v___x_2099_; uint8_t v_isShared_2100_; uint8_t v_isSharedCheck_2109_; 
v_val_2097_ = lean_ctor_get(v_a_2096_, 0);
v_isSharedCheck_2109_ = !lean_is_exclusive(v_a_2096_);
if (v_isSharedCheck_2109_ == 0)
{
v___x_2099_ = v_a_2096_;
v_isShared_2100_ = v_isSharedCheck_2109_;
goto v_resetjp_2098_;
}
else
{
lean_inc(v_val_2097_);
lean_dec(v_a_2096_);
v___x_2099_ = lean_box(0);
v_isShared_2100_ = v_isSharedCheck_2109_;
goto v_resetjp_2098_;
}
v_resetjp_2098_:
{
lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2104_; 
v___x_2101_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__20));
v___x_2102_ = l_Nat_reprFast(v_val_2097_);
if (v_isShared_2100_ == 0)
{
lean_ctor_set_tag(v___x_2099_, 3);
lean_ctor_set(v___x_2099_, 0, v___x_2102_);
v___x_2104_ = v___x_2099_;
goto v_reusejp_2103_;
}
else
{
lean_object* v_reuseFailAlloc_2108_; 
v_reuseFailAlloc_2108_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2108_, 0, v___x_2102_);
v___x_2104_ = v_reuseFailAlloc_2108_;
goto v_reusejp_2103_;
}
v_reusejp_2103_:
{
lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; 
v___x_2105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2105_, 0, v___x_2101_);
lean_ctor_set(v___x_2105_, 1, v___x_2104_);
v___x_2106_ = lean_box(0);
v___x_2107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2107_, 0, v___x_2105_);
lean_ctor_set(v___x_2107_, 1, v___x_2106_);
v_fields_1617_ = v___x_2107_;
v_names_1618_ = v_names_1668_;
v_nNames_1619_ = v_nNames_1669_;
v_levels_1620_ = v_levels_1670_;
v_nLevels_1621_ = v_nLevels_1671_;
v_exprs_1622_ = v_exprs_1672_;
v_nExprs_1623_ = v_nExprs_1673_;
v_written_1624_ = v_written_1674_;
v_lines_1625_ = v_lines_1675_;
goto v___jp_1616_;
}
}
}
else
{
lean_object* v_val_2110_; lean_object* v___x_2112_; uint8_t v_isShared_2113_; uint8_t v_isSharedCheck_2121_; 
v_val_2110_ = lean_ctor_get(v_a_2096_, 0);
v_isSharedCheck_2121_ = !lean_is_exclusive(v_a_2096_);
if (v_isSharedCheck_2121_ == 0)
{
v___x_2112_ = v_a_2096_;
v_isShared_2113_ = v_isSharedCheck_2121_;
goto v_resetjp_2111_;
}
else
{
lean_inc(v_val_2110_);
lean_dec(v_a_2096_);
v___x_2112_ = lean_box(0);
v_isShared_2113_ = v_isSharedCheck_2121_;
goto v_resetjp_2111_;
}
v_resetjp_2111_:
{
lean_object* v___x_2114_; lean_object* v___x_2116_; 
v___x_2114_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__21));
if (v_isShared_2113_ == 0)
{
lean_ctor_set_tag(v___x_2112_, 3);
v___x_2116_ = v___x_2112_;
goto v_reusejp_2115_;
}
else
{
lean_object* v_reuseFailAlloc_2120_; 
v_reuseFailAlloc_2120_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2120_, 0, v_val_2110_);
v___x_2116_ = v_reuseFailAlloc_2120_;
goto v_reusejp_2115_;
}
v_reusejp_2115_:
{
lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___x_2117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2117_, 0, v___x_2114_);
lean_ctor_set(v___x_2117_, 1, v___x_2116_);
v___x_2118_ = lean_box(0);
v___x_2119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2117_);
lean_ctor_set(v___x_2119_, 1, v___x_2118_);
v_fields_1617_ = v___x_2119_;
v_names_1618_ = v_names_1668_;
v_nNames_1619_ = v_nNames_1669_;
v_levels_1620_ = v_levels_1670_;
v_nLevels_1621_ = v_nLevels_1671_;
v_exprs_1622_ = v_exprs_1672_;
v_nExprs_1623_ = v_nExprs_1673_;
v_written_1624_ = v_written_1674_;
v_lines_1625_ = v_lines_1675_;
goto v___jp_1616_;
}
}
}
}
case 10:
{
lean_object* v___x_2122_; 
lean_inc_ref(v_lines_1675_);
lean_inc(v_written_1674_);
lean_inc(v_nExprs_1673_);
lean_inc_ref(v_exprs_1672_);
lean_inc(v_nLevels_1671_);
lean_inc_ref(v_levels_1670_);
lean_inc(v_nNames_1669_);
lean_inc_ref(v_names_1668_);
lean_dec_ref(v_a_1614_);
v___x_2122_ = lean_box(0);
v_fields_1617_ = v___x_2122_;
v_names_1618_ = v_names_1668_;
v_nNames_1619_ = v_nNames_1669_;
v_levels_1620_ = v_levels_1670_;
v_nLevels_1621_ = v_nLevels_1671_;
v_exprs_1622_ = v_exprs_1672_;
v_nExprs_1623_ = v_nExprs_1673_;
v_written_1624_ = v_written_1674_;
v_lines_1625_ = v_lines_1675_;
goto v___jp_1616_;
}
case 11:
{
lean_object* v_typeName_2123_; lean_object* v_idx_2124_; lean_object* v_struct_2125_; lean_object* v___x_2126_; 
v_typeName_2123_ = lean_ctor_get(v_e_1612_, 0);
v_idx_2124_ = lean_ctor_get(v_e_1612_, 1);
v_struct_2125_ = lean_ctor_get(v_e_1612_, 2);
lean_inc(v_typeName_2123_);
v___x_2126_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_typeName_2123_, v_a_1614_);
if (lean_obj_tag(v___x_2126_) == 0)
{
lean_object* v_a_2127_; lean_object* v___x_2129_; uint8_t v_isShared_2130_; uint8_t v_isSharedCheck_2177_; 
v_a_2127_ = lean_ctor_get(v___x_2126_, 0);
v_isSharedCheck_2177_ = !lean_is_exclusive(v___x_2126_);
if (v_isSharedCheck_2177_ == 0)
{
v___x_2129_ = v___x_2126_;
v_isShared_2130_ = v_isSharedCheck_2177_;
goto v_resetjp_2128_;
}
else
{
lean_inc(v_a_2127_);
lean_dec(v___x_2126_);
v___x_2129_ = lean_box(0);
v_isShared_2130_ = v_isSharedCheck_2177_;
goto v_resetjp_2128_;
}
v_resetjp_2128_:
{
lean_object* v_fst_2131_; lean_object* v_snd_2132_; lean_object* v___x_2134_; uint8_t v_isShared_2135_; uint8_t v_isSharedCheck_2176_; 
v_fst_2131_ = lean_ctor_get(v_a_2127_, 0);
v_snd_2132_ = lean_ctor_get(v_a_2127_, 1);
v_isSharedCheck_2176_ = !lean_is_exclusive(v_a_2127_);
if (v_isSharedCheck_2176_ == 0)
{
v___x_2134_ = v_a_2127_;
v_isShared_2135_ = v_isSharedCheck_2176_;
goto v_resetjp_2133_;
}
else
{
lean_inc(v_snd_2132_);
lean_inc(v_fst_2131_);
lean_dec(v_a_2127_);
v___x_2134_ = lean_box(0);
v_isShared_2135_ = v_isSharedCheck_2176_;
goto v_resetjp_2133_;
}
v_resetjp_2133_:
{
lean_object* v___x_2136_; 
lean_inc_ref(v_struct_2125_);
v___x_2136_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_struct_2125_, v_a_1613_, v_snd_2132_);
if (lean_obj_tag(v___x_2136_) == 0)
{
lean_object* v_a_2137_; lean_object* v___x_2139_; uint8_t v_isShared_2140_; uint8_t v_isSharedCheck_2175_; 
v_a_2137_ = lean_ctor_get(v___x_2136_, 0);
v_isSharedCheck_2175_ = !lean_is_exclusive(v___x_2136_);
if (v_isSharedCheck_2175_ == 0)
{
v___x_2139_ = v___x_2136_;
v_isShared_2140_ = v_isSharedCheck_2175_;
goto v_resetjp_2138_;
}
else
{
lean_inc(v_a_2137_);
lean_dec(v___x_2136_);
v___x_2139_ = lean_box(0);
v_isShared_2140_ = v_isSharedCheck_2175_;
goto v_resetjp_2138_;
}
v_resetjp_2138_:
{
lean_object* v_fst_2141_; lean_object* v_snd_2142_; lean_object* v___x_2144_; uint8_t v_isShared_2145_; uint8_t v_isSharedCheck_2174_; 
v_fst_2141_ = lean_ctor_get(v_a_2137_, 0);
v_snd_2142_ = lean_ctor_get(v_a_2137_, 1);
v_isSharedCheck_2174_ = !lean_is_exclusive(v_a_2137_);
if (v_isSharedCheck_2174_ == 0)
{
v___x_2144_ = v_a_2137_;
v_isShared_2145_ = v_isSharedCheck_2174_;
goto v_resetjp_2143_;
}
else
{
lean_inc(v_snd_2142_);
lean_inc(v_fst_2141_);
lean_dec(v_a_2137_);
v___x_2144_ = lean_box(0);
v_isShared_2145_ = v_isSharedCheck_2174_;
goto v_resetjp_2143_;
}
v_resetjp_2143_:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2150_; 
v___x_2146_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__2));
v___x_2147_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__22));
v___x_2148_ = l_Lean_JsonNumber_fromNat(v_fst_2131_);
if (v_isShared_2140_ == 0)
{
lean_ctor_set_tag(v___x_2139_, 2);
lean_ctor_set(v___x_2139_, 0, v___x_2148_);
v___x_2150_ = v___x_2139_;
goto v_reusejp_2149_;
}
else
{
lean_object* v_reuseFailAlloc_2173_; 
v_reuseFailAlloc_2173_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2173_, 0, v___x_2148_);
v___x_2150_ = v_reuseFailAlloc_2173_;
goto v_reusejp_2149_;
}
v_reusejp_2149_:
{
lean_object* v___x_2152_; 
if (v_isShared_2145_ == 0)
{
lean_ctor_set(v___x_2144_, 1, v___x_2150_);
lean_ctor_set(v___x_2144_, 0, v___x_2147_);
v___x_2152_ = v___x_2144_;
goto v_reusejp_2151_;
}
else
{
lean_object* v_reuseFailAlloc_2172_; 
v_reuseFailAlloc_2172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2172_, 0, v___x_2147_);
lean_ctor_set(v_reuseFailAlloc_2172_, 1, v___x_2150_);
v___x_2152_ = v_reuseFailAlloc_2172_;
goto v_reusejp_2151_;
}
v_reusejp_2151_:
{
lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2156_; 
v___x_2153_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__23));
lean_inc(v_idx_2124_);
v___x_2154_ = l_Lean_JsonNumber_fromNat(v_idx_2124_);
if (v_isShared_2130_ == 0)
{
lean_ctor_set_tag(v___x_2129_, 2);
lean_ctor_set(v___x_2129_, 0, v___x_2154_);
v___x_2156_ = v___x_2129_;
goto v_reusejp_2155_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v___x_2154_);
v___x_2156_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2155_;
}
v_reusejp_2155_:
{
lean_object* v___x_2158_; 
if (v_isShared_2135_ == 0)
{
lean_ctor_set(v___x_2134_, 1, v___x_2156_);
lean_ctor_set(v___x_2134_, 0, v___x_2153_);
v___x_2158_ = v___x_2134_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v___x_2153_);
lean_ctor_set(v_reuseFailAlloc_2170_, 1, v___x_2156_);
v___x_2158_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2159_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__24));
v___x_2160_ = l_Lean_JsonNumber_fromNat(v_fst_2141_);
v___x_2161_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2161_, 0, v___x_2160_);
v___x_2162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2162_, 0, v___x_2159_);
lean_ctor_set(v___x_2162_, 1, v___x_2161_);
v___x_2163_ = lean_box(0);
v___x_2164_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2164_, 0, v___x_2162_);
lean_ctor_set(v___x_2164_, 1, v___x_2163_);
v___x_2165_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2158_);
lean_ctor_set(v___x_2165_, 1, v___x_2164_);
v___x_2166_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2166_, 0, v___x_2152_);
lean_ctor_set(v___x_2166_, 1, v___x_2165_);
v___x_2167_ = l_Lean_Json_mkObj(v___x_2166_);
lean_dec_ref_known(v___x_2166_, 2);
v___x_2168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2168_, 0, v___x_2146_);
lean_ctor_set(v___x_2168_, 1, v___x_2167_);
v___x_2169_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2169_, 0, v___x_2168_);
lean_ctor_set(v___x_2169_, 1, v___x_2163_);
v_fields_1658_ = v___x_2169_;
v___y_1659_ = v_snd_2142_;
goto v___jp_1657_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2134_);
lean_dec(v_fst_2131_);
lean_del_object(v___x_2129_);
lean_dec_ref_known(v_e_1612_, 3);
return v___x_2136_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_1612_, 3);
return v___x_2126_;
}
}
default: 
{
lean_object* v___x_2178_; lean_object* v___x_2179_; 
lean_dec_ref(v_a_1614_);
lean_dec_ref(v_e_1612_);
v___x_2178_ = lean_obj_once(&l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__26, &l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__26_once, _init_l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__26);
v___x_2179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2179_, 0, v___x_2178_);
return v___x_2179_;
}
}
}
}
v___jp_1616_:
{
lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; 
lean_inc_n(v_nExprs_1623_, 2);
v___x_1626_ = l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0___redArg(v_exprs_1622_, v_e_1612_, v_nExprs_1623_);
v___x_1627_ = lean_unsigned_to_nat(1u);
v___x_1628_ = lean_nat_add(v_nExprs_1623_, v___x_1627_);
v___x_1629_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_1629_, 0, v_names_1618_);
lean_ctor_set(v___x_1629_, 1, v_nNames_1619_);
lean_ctor_set(v___x_1629_, 2, v_levels_1620_);
lean_ctor_set(v___x_1629_, 3, v_nLevels_1621_);
lean_ctor_set(v___x_1629_, 4, v___x_1626_);
lean_ctor_set(v___x_1629_, 5, v___x_1628_);
lean_ctor_set(v___x_1629_, 6, v_written_1624_);
lean_ctor_set(v___x_1629_, 7, v_lines_1625_);
v___x_1630_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__0));
v___x_1631_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_emit___redArg(v___x_1630_, v_nExprs_1623_, v_fields_1617_, v___x_1629_);
if (lean_obj_tag(v___x_1631_) == 0)
{
lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1648_; 
v_a_1632_ = lean_ctor_get(v___x_1631_, 0);
v_isSharedCheck_1648_ = !lean_is_exclusive(v___x_1631_);
if (v_isSharedCheck_1648_ == 0)
{
v___x_1634_ = v___x_1631_;
v_isShared_1635_ = v_isSharedCheck_1648_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v___x_1631_);
v___x_1634_ = lean_box(0);
v_isShared_1635_ = v_isSharedCheck_1648_;
goto v_resetjp_1633_;
}
v_resetjp_1633_:
{
lean_object* v_snd_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1646_; 
v_snd_1636_ = lean_ctor_get(v_a_1632_, 1);
v_isSharedCheck_1646_ = !lean_is_exclusive(v_a_1632_);
if (v_isSharedCheck_1646_ == 0)
{
lean_object* v_unused_1647_; 
v_unused_1647_ = lean_ctor_get(v_a_1632_, 0);
lean_dec(v_unused_1647_);
v___x_1638_ = v_a_1632_;
v_isShared_1639_ = v_isSharedCheck_1646_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_snd_1636_);
lean_dec(v_a_1632_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1646_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1641_; 
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 0, v_nExprs_1623_);
v___x_1641_ = v___x_1638_;
goto v_reusejp_1640_;
}
else
{
lean_object* v_reuseFailAlloc_1645_; 
v_reuseFailAlloc_1645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1645_, 0, v_nExprs_1623_);
lean_ctor_set(v_reuseFailAlloc_1645_, 1, v_snd_1636_);
v___x_1641_ = v_reuseFailAlloc_1645_;
goto v_reusejp_1640_;
}
v_reusejp_1640_:
{
lean_object* v___x_1643_; 
if (v_isShared_1635_ == 0)
{
lean_ctor_set(v___x_1634_, 0, v___x_1641_);
v___x_1643_ = v___x_1634_;
goto v_reusejp_1642_;
}
else
{
lean_object* v_reuseFailAlloc_1644_; 
v_reuseFailAlloc_1644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1644_, 0, v___x_1641_);
v___x_1643_ = v_reuseFailAlloc_1644_;
goto v_reusejp_1642_;
}
v_reusejp_1642_:
{
return v___x_1643_;
}
}
}
}
}
else
{
lean_object* v_a_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1656_; 
lean_dec(v_nExprs_1623_);
v_a_1649_ = lean_ctor_get(v___x_1631_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1631_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1651_ = v___x_1631_;
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_a_1649_);
lean_dec(v___x_1631_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v___x_1654_; 
if (v_isShared_1652_ == 0)
{
v___x_1654_ = v___x_1651_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_a_1649_);
v___x_1654_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
return v___x_1654_;
}
}
}
}
v___jp_1657_:
{
lean_object* v_names_1660_; lean_object* v_nNames_1661_; lean_object* v_levels_1662_; lean_object* v_nLevels_1663_; lean_object* v_exprs_1664_; lean_object* v_nExprs_1665_; lean_object* v_written_1666_; lean_object* v_lines_1667_; 
v_names_1660_ = lean_ctor_get(v___y_1659_, 0);
lean_inc_ref(v_names_1660_);
v_nNames_1661_ = lean_ctor_get(v___y_1659_, 1);
lean_inc(v_nNames_1661_);
v_levels_1662_ = lean_ctor_get(v___y_1659_, 2);
lean_inc_ref(v_levels_1662_);
v_nLevels_1663_ = lean_ctor_get(v___y_1659_, 3);
lean_inc(v_nLevels_1663_);
v_exprs_1664_ = lean_ctor_get(v___y_1659_, 4);
lean_inc_ref(v_exprs_1664_);
v_nExprs_1665_ = lean_ctor_get(v___y_1659_, 5);
lean_inc(v_nExprs_1665_);
v_written_1666_ = lean_ctor_get(v___y_1659_, 6);
lean_inc(v_written_1666_);
v_lines_1667_ = lean_ctor_get(v___y_1659_, 7);
lean_inc_ref(v_lines_1667_);
lean_dec_ref(v___y_1659_);
v_fields_1617_ = v_fields_1658_;
v_names_1618_ = v_names_1660_;
v_nNames_1619_ = v_nNames_1661_;
v_levels_1620_ = v_levels_1662_;
v_nLevels_1621_ = v_nLevels_1663_;
v_exprs_1622_ = v_exprs_1664_;
v_nExprs_1623_ = v_nExprs_1665_;
v_written_1624_ = v_written_1666_;
v_lines_1625_ = v_lines_1667_;
goto v___jp_1616_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpExpr___boxed(lean_object* v_e_2180_, lean_object* v_a_2181_, lean_object* v_a_2182_, lean_object* v_a_2183_){
_start:
{
lean_object* v_res_2184_; 
v_res_2184_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_e_2180_, v_a_2181_, v_a_2182_);
lean_dec_ref(v_a_2181_);
return v_res_2184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0(lean_object* v_V_2185_, lean_object* v_m_2186_, lean_object* v_k_2187_, lean_object* v_v_2188_){
_start:
{
lean_object* v___x_2189_; 
v___x_2189_ = l_Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0___redArg(v_m_2186_, v_k_2187_, v_v_2188_);
return v___x_2189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1(lean_object* v_V_2190_, lean_object* v_m_2191_, lean_object* v_k_2192_){
_start:
{
lean_object* v___x_2193_; 
v___x_2193_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___redArg(v_m_2191_, v_k_2192_);
return v___x_2193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1___boxed(lean_object* v_V_2194_, lean_object* v_m_2195_, lean_object* v_k_2196_){
_start:
{
lean_object* v_res_2197_; 
v_res_2197_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1(v_V_2194_, v_m_2195_, v_k_2196_);
lean_dec_ref(v_k_2196_);
lean_dec_ref(v_m_2195_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2(lean_object* v_x_2198_, lean_object* v_x_2199_, lean_object* v___y_2200_, lean_object* v___y_2201_){
_start:
{
lean_object* v___x_2203_; 
v___x_2203_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___redArg(v_x_2198_, v_x_2199_, v___y_2201_);
return v___x_2203_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2___boxed(lean_object* v_x_2204_, lean_object* v_x_2205_, lean_object* v___y_2206_, lean_object* v___y_2207_, lean_object* v___y_2208_){
_start:
{
lean_object* v_res_2209_; 
v_res_2209_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__2(v_x_2204_, v_x_2205_, v___y_2206_, v___y_2207_);
lean_dec_ref(v___y_2206_);
return v_res_2209_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0(lean_object* v_V_2210_, lean_object* v_bs_2211_, lean_object* v_k_2212_, lean_object* v_v_2213_){
_start:
{
lean_object* v___x_2214_; 
v___x_2214_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0___redArg(v_bs_2211_, v_k_2212_, v_v_2213_);
return v___x_2214_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1(lean_object* v_V_2215_, lean_object* v_m_2216_){
_start:
{
lean_object* v___x_2217_; 
v___x_2217_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1___redArg(v_m_2216_);
return v___x_2217_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4(lean_object* v_V_2218_, lean_object* v_k_2219_, lean_object* v_x_2220_){
_start:
{
lean_object* v___x_2221_; 
v___x_2221_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___redArg(v_k_2219_, v_x_2220_);
return v___x_2221_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4___boxed(lean_object* v_V_2222_, lean_object* v_k_2223_, lean_object* v_x_2224_){
_start:
{
lean_object* v_res_2225_; 
v_res_2225_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__1_spec__4(v_V_2222_, v_k_2223_, v_x_2224_);
lean_dec(v_x_2224_);
lean_dec_ref(v_k_2223_);
return v_res_2225_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1(lean_object* v_V_2226_, lean_object* v_k_2227_, lean_object* v_x_2228_){
_start:
{
uint8_t v___x_2229_; 
v___x_2229_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___redArg(v_k_2227_, v_x_2228_);
return v___x_2229_;
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1___boxed(lean_object* v_V_2230_, lean_object* v_k_2231_, lean_object* v_x_2232_){
_start:
{
uint8_t v_res_2233_; lean_object* v_r_2234_; 
v_res_2233_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__1(v_V_2230_, v_k_2231_, v_x_2232_);
lean_dec(v_x_2232_);
lean_dec_ref(v_k_2231_);
v_r_2234_ = lean_box(v_res_2233_);
return v_r_2234_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__2(lean_object* v_V_2235_, lean_object* v_k_2236_, lean_object* v_v_2237_, lean_object* v_a_2238_, lean_object* v_a_2239_){
_start:
{
lean_object* v___x_2240_; 
v___x_2240_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__0_spec__2___redArg(v_k_2236_, v_v_2237_, v_a_2238_, v_a_2239_);
return v___x_2240_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4(lean_object* v_V_2241_, lean_object* v_cap_2242_, lean_object* v_as_2243_, lean_object* v_as_x27_2244_, lean_object* v_b_2245_, lean_object* v_a_2246_){
_start:
{
lean_object* v___x_2247_; 
v___x_2247_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___redArg(v_cap_2242_, v_as_x27_2244_, v_b_2245_);
return v___x_2247_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4___boxed(lean_object* v_V_2248_, lean_object* v_cap_2249_, lean_object* v_as_2250_, lean_object* v_as_x27_2251_, lean_object* v_b_2252_, lean_object* v_a_2253_){
_start:
{
lean_object* v_res_2254_; 
v_res_2254_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__4(v_V_2248_, v_cap_2249_, v_as_2250_, v_as_x27_2251_, v_b_2252_, v_a_2253_);
lean_dec(v_as_x27_2251_);
lean_dec(v_as_2250_);
lean_dec(v_cap_2249_);
return v_res_2254_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5(lean_object* v_V_2255_, lean_object* v_cap_2256_, lean_object* v_as_2257_, size_t v_sz_2258_, size_t v_i_2259_, lean_object* v_b_2260_){
_start:
{
lean_object* v___x_2261_; 
v___x_2261_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___redArg(v_cap_2256_, v_as_2257_, v_sz_2258_, v_i_2259_, v_b_2260_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5___boxed(lean_object* v_V_2262_, lean_object* v_cap_2263_, lean_object* v_as_2264_, lean_object* v_sz_2265_, lean_object* v_i_2266_, lean_object* v_b_2267_){
_start:
{
size_t v_sz_boxed_2268_; size_t v_i_boxed_2269_; lean_object* v_res_2270_; 
v_sz_boxed_2268_ = lean_unbox_usize(v_sz_2265_);
lean_dec(v_sz_2265_);
v_i_boxed_2269_ = lean_unbox_usize(v_i_2266_);
lean_dec(v_i_2266_);
v_res_2270_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00Lean_Turbo_Engine_ExportDelta_dumpExpr_spec__0_spec__1_spec__5(v_V_2262_, v_cap_2263_, v_as_2264_, v_sz_boxed_2268_, v_i_boxed_2269_, v_b_2267_);
lean_dec_ref(v_as_2264_);
lean_dec(v_cap_2263_);
return v_res_2270_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson(lean_object* v_x_2278_){
_start:
{
switch(lean_obj_tag(v_x_2278_))
{
case 0:
{
lean_object* v___x_2279_; 
v___x_2279_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__1));
return v___x_2279_;
}
case 1:
{
lean_object* v___x_2280_; 
v___x_2280_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__3));
return v___x_2280_;
}
default: 
{
uint32_t v_a_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; 
v_a_2281_ = lean_ctor_get_uint32(v_x_2278_, 0);
v___x_2282_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__4));
v___x_2283_ = lean_uint32_to_nat(v_a_2281_);
v___x_2284_ = l_Lean_JsonNumber_fromNat(v___x_2283_);
v___x_2285_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2284_);
v___x_2286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2286_, 0, v___x_2282_);
lean_ctor_set(v___x_2286_, 1, v___x_2285_);
v___x_2287_ = lean_box(0);
v___x_2288_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2288_, 0, v___x_2286_);
lean_ctor_set(v___x_2288_, 1, v___x_2287_);
v___x_2289_ = l_Lean_Json_mkObj(v___x_2288_);
lean_dec_ref_known(v___x_2288_, 2);
return v___x_2289_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___boxed(lean_object* v_x_2290_){
_start:
{
lean_object* v_res_2291_; 
v_res_2291_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson(v_x_2290_);
lean_dec(v_x_2290_);
return v_res_2291_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson(uint8_t v_x_2301_){
_start:
{
switch(v_x_2301_)
{
case 0:
{
lean_object* v___x_2302_; 
v___x_2302_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__1));
return v___x_2302_;
}
case 1:
{
lean_object* v___x_2303_; 
v___x_2303_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__3));
return v___x_2303_;
}
default: 
{
lean_object* v___x_2304_; 
v___x_2304_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___closed__5));
return v___x_2304_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson___boxed(lean_object* v_x_2305_){
_start:
{
uint8_t v_x_49__boxed_2306_; lean_object* v_res_2307_; 
v_x_49__boxed_2306_ = lean_unbox(v_x_2305_);
v_res_2307_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson(v_x_49__boxed_2306_);
return v_res_2307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(lean_object* v_fields_2308_, lean_object* v_a_2309_){
_start:
{
lean_object* v_names_2311_; lean_object* v_nNames_2312_; lean_object* v_levels_2313_; lean_object* v_nLevels_2314_; lean_object* v_exprs_2315_; lean_object* v_nExprs_2316_; lean_object* v_written_2317_; lean_object* v_lines_2318_; lean_object* v___x_2320_; uint8_t v_isShared_2321_; uint8_t v_isSharedCheck_2331_; 
v_names_2311_ = lean_ctor_get(v_a_2309_, 0);
v_nNames_2312_ = lean_ctor_get(v_a_2309_, 1);
v_levels_2313_ = lean_ctor_get(v_a_2309_, 2);
v_nLevels_2314_ = lean_ctor_get(v_a_2309_, 3);
v_exprs_2315_ = lean_ctor_get(v_a_2309_, 4);
v_nExprs_2316_ = lean_ctor_get(v_a_2309_, 5);
v_written_2317_ = lean_ctor_get(v_a_2309_, 6);
v_lines_2318_ = lean_ctor_get(v_a_2309_, 7);
v_isSharedCheck_2331_ = !lean_is_exclusive(v_a_2309_);
if (v_isSharedCheck_2331_ == 0)
{
v___x_2320_ = v_a_2309_;
v_isShared_2321_ = v_isSharedCheck_2331_;
goto v_resetjp_2319_;
}
else
{
lean_inc(v_lines_2318_);
lean_inc(v_written_2317_);
lean_inc(v_nExprs_2316_);
lean_inc(v_exprs_2315_);
lean_inc(v_nLevels_2314_);
lean_inc(v_levels_2313_);
lean_inc(v_nNames_2312_);
lean_inc(v_names_2311_);
lean_dec(v_a_2309_);
v___x_2320_ = lean_box(0);
v_isShared_2321_ = v_isSharedCheck_2331_;
goto v_resetjp_2319_;
}
v_resetjp_2319_:
{
lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2327_; 
v___x_2322_ = lean_box(0);
v___x_2323_ = l_Lean_Json_mkObj(v_fields_2308_);
v___x_2324_ = l_Lean_Json_compress(v___x_2323_);
v___x_2325_ = lean_array_push(v_lines_2318_, v___x_2324_);
if (v_isShared_2321_ == 0)
{
lean_ctor_set(v___x_2320_, 7, v___x_2325_);
v___x_2327_ = v___x_2320_;
goto v_reusejp_2326_;
}
else
{
lean_object* v_reuseFailAlloc_2330_; 
v_reuseFailAlloc_2330_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2330_, 0, v_names_2311_);
lean_ctor_set(v_reuseFailAlloc_2330_, 1, v_nNames_2312_);
lean_ctor_set(v_reuseFailAlloc_2330_, 2, v_levels_2313_);
lean_ctor_set(v_reuseFailAlloc_2330_, 3, v_nLevels_2314_);
lean_ctor_set(v_reuseFailAlloc_2330_, 4, v_exprs_2315_);
lean_ctor_set(v_reuseFailAlloc_2330_, 5, v_nExprs_2316_);
lean_ctor_set(v_reuseFailAlloc_2330_, 6, v_written_2317_);
lean_ctor_set(v_reuseFailAlloc_2330_, 7, v___x_2325_);
v___x_2327_ = v_reuseFailAlloc_2330_;
goto v_reusejp_2326_;
}
v_reusejp_2326_:
{
lean_object* v___x_2328_; lean_object* v___x_2329_; 
v___x_2328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2328_, 0, v___x_2322_);
lean_ctor_set(v___x_2328_, 1, v___x_2327_);
v___x_2329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2329_, 0, v___x_2328_);
return v___x_2329_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg___boxed(lean_object* v_fields_2332_, lean_object* v_a_2333_, lean_object* v_a_2334_){
_start:
{
lean_object* v_res_2335_; 
v_res_2335_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(v_fields_2332_, v_a_2333_);
lean_dec(v_fields_2332_);
return v_res_2335_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line(lean_object* v_fields_2336_, lean_object* v_a_2337_, lean_object* v_a_2338_){
_start:
{
lean_object* v___x_2340_; 
v___x_2340_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(v_fields_2336_, v_a_2338_);
return v___x_2340_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___boxed(lean_object* v_fields_2341_, lean_object* v_a_2342_, lean_object* v_a_2343_, lean_object* v_a_2344_){
_start:
{
lean_object* v_res_2345_; 
v_res_2345_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line(v_fields_2341_, v_a_2342_, v_a_2343_);
lean_dec_ref(v_a_2342_);
lean_dec(v_fields_2341_);
return v_res_2345_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15(size_t v_sz_2352_, size_t v_i_2353_, lean_object* v_bs_2354_, lean_object* v___y_2355_, lean_object* v___y_2356_){
_start:
{
uint8_t v___x_2358_; 
v___x_2358_ = lean_usize_dec_lt(v_i_2353_, v_sz_2352_);
if (v___x_2358_ == 0)
{
lean_object* v___x_2359_; lean_object* v___x_2360_; 
v___x_2359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2359_, 0, v_bs_2354_);
lean_ctor_set(v___x_2359_, 1, v___y_2356_);
v___x_2360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2360_, 0, v___x_2359_);
return v___x_2360_;
}
else
{
lean_object* v_v_2361_; lean_object* v_toConstantVal_2362_; lean_object* v_induct_2363_; lean_object* v_cidx_2364_; lean_object* v_numParams_2365_; lean_object* v_numFields_2366_; uint8_t v_isUnsafe_2367_; lean_object* v_name_2368_; lean_object* v_levelParams_2369_; lean_object* v_type_2370_; lean_object* v___x_2371_; lean_object* v_bs_x27_2372_; lean_object* v_fst_2374_; lean_object* v_snd_2375_; lean_object* v___x_2380_; 
v_v_2361_ = lean_array_uget_borrowed(v_bs_2354_, v_i_2353_);
v_toConstantVal_2362_ = lean_ctor_get(v_v_2361_, 0);
v_induct_2363_ = lean_ctor_get(v_v_2361_, 1);
lean_inc(v_induct_2363_);
v_cidx_2364_ = lean_ctor_get(v_v_2361_, 2);
lean_inc(v_cidx_2364_);
v_numParams_2365_ = lean_ctor_get(v_v_2361_, 3);
lean_inc(v_numParams_2365_);
v_numFields_2366_ = lean_ctor_get(v_v_2361_, 4);
lean_inc(v_numFields_2366_);
v_isUnsafe_2367_ = lean_ctor_get_uint8(v_v_2361_, sizeof(void*)*5);
v_name_2368_ = lean_ctor_get(v_toConstantVal_2362_, 0);
lean_inc(v_name_2368_);
v_levelParams_2369_ = lean_ctor_get(v_toConstantVal_2362_, 1);
lean_inc(v_levelParams_2369_);
v_type_2370_ = lean_ctor_get(v_toConstantVal_2362_, 2);
lean_inc_ref(v_type_2370_);
v___x_2371_ = lean_unsigned_to_nat(0u);
v_bs_x27_2372_ = lean_array_uset(v_bs_2354_, v_i_2353_, v___x_2371_);
v___x_2380_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_name_2368_, v___y_2356_);
if (lean_obj_tag(v___x_2380_) == 0)
{
lean_object* v_a_2381_; lean_object* v_fst_2382_; lean_object* v_snd_2383_; lean_object* v___x_2385_; uint8_t v_isShared_2386_; uint8_t v_isSharedCheck_2485_; 
v_a_2381_ = lean_ctor_get(v___x_2380_, 0);
lean_inc(v_a_2381_);
lean_dec_ref_known(v___x_2380_, 1);
v_fst_2382_ = lean_ctor_get(v_a_2381_, 0);
v_snd_2383_ = lean_ctor_get(v_a_2381_, 1);
v_isSharedCheck_2485_ = !lean_is_exclusive(v_a_2381_);
if (v_isSharedCheck_2485_ == 0)
{
v___x_2385_ = v_a_2381_;
v_isShared_2386_ = v_isSharedCheck_2485_;
goto v_resetjp_2384_;
}
else
{
lean_inc(v_snd_2383_);
lean_inc(v_fst_2382_);
lean_dec(v_a_2381_);
v___x_2385_ = lean_box(0);
v_isShared_2386_ = v_isSharedCheck_2485_;
goto v_resetjp_2384_;
}
v_resetjp_2384_:
{
lean_object* v___x_2387_; 
v___x_2387_ = l_Lean_Turbo_Engine_ExportDelta_dumpUparams(v_levelParams_2369_, v___y_2355_, v_snd_2383_);
if (lean_obj_tag(v___x_2387_) == 0)
{
lean_object* v_a_2388_; lean_object* v_fst_2389_; lean_object* v_snd_2390_; lean_object* v___x_2392_; uint8_t v_isShared_2393_; uint8_t v_isSharedCheck_2473_; 
v_a_2388_ = lean_ctor_get(v___x_2387_, 0);
lean_inc(v_a_2388_);
lean_dec_ref_known(v___x_2387_, 1);
v_fst_2389_ = lean_ctor_get(v_a_2388_, 0);
v_snd_2390_ = lean_ctor_get(v_a_2388_, 1);
v_isSharedCheck_2473_ = !lean_is_exclusive(v_a_2388_);
if (v_isSharedCheck_2473_ == 0)
{
v___x_2392_ = v_a_2388_;
v_isShared_2393_ = v_isSharedCheck_2473_;
goto v_resetjp_2391_;
}
else
{
lean_inc(v_snd_2390_);
lean_inc(v_fst_2389_);
lean_dec(v_a_2388_);
v___x_2392_ = lean_box(0);
v_isShared_2393_ = v_isSharedCheck_2473_;
goto v_resetjp_2391_;
}
v_resetjp_2391_:
{
lean_object* v___x_2394_; 
v___x_2394_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_type_2370_, v___y_2355_, v_snd_2390_);
if (lean_obj_tag(v___x_2394_) == 0)
{
lean_object* v_a_2395_; lean_object* v_fst_2396_; lean_object* v_snd_2397_; lean_object* v___x_2399_; uint8_t v_isShared_2400_; uint8_t v_isSharedCheck_2464_; 
v_a_2395_ = lean_ctor_get(v___x_2394_, 0);
lean_inc(v_a_2395_);
lean_dec_ref_known(v___x_2394_, 1);
v_fst_2396_ = lean_ctor_get(v_a_2395_, 0);
v_snd_2397_ = lean_ctor_get(v_a_2395_, 1);
v_isSharedCheck_2464_ = !lean_is_exclusive(v_a_2395_);
if (v_isSharedCheck_2464_ == 0)
{
v___x_2399_ = v_a_2395_;
v_isShared_2400_ = v_isSharedCheck_2464_;
goto v_resetjp_2398_;
}
else
{
lean_inc(v_snd_2397_);
lean_inc(v_fst_2396_);
lean_dec(v_a_2395_);
v___x_2399_ = lean_box(0);
v_isShared_2400_ = v_isSharedCheck_2464_;
goto v_resetjp_2398_;
}
v_resetjp_2398_:
{
lean_object* v___x_2401_; 
v___x_2401_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_induct_2363_, v_snd_2397_);
if (lean_obj_tag(v___x_2401_) == 0)
{
lean_object* v_a_2402_; lean_object* v_fst_2403_; lean_object* v_snd_2404_; lean_object* v___x_2406_; uint8_t v_isShared_2407_; uint8_t v_isSharedCheck_2455_; 
v_a_2402_ = lean_ctor_get(v___x_2401_, 0);
lean_inc(v_a_2402_);
lean_dec_ref_known(v___x_2401_, 1);
v_fst_2403_ = lean_ctor_get(v_a_2402_, 0);
v_snd_2404_ = lean_ctor_get(v_a_2402_, 1);
v_isSharedCheck_2455_ = !lean_is_exclusive(v_a_2402_);
if (v_isSharedCheck_2455_ == 0)
{
v___x_2406_ = v_a_2402_;
v_isShared_2407_ = v_isSharedCheck_2455_;
goto v_resetjp_2405_;
}
else
{
lean_inc(v_snd_2404_);
lean_inc(v_fst_2403_);
lean_dec(v_a_2402_);
v___x_2406_ = lean_box(0);
v_isShared_2407_ = v_isSharedCheck_2455_;
goto v_resetjp_2405_;
}
v_resetjp_2405_:
{
lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2412_; 
v___x_2408_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_2409_ = l_Lean_JsonNumber_fromNat(v_fst_2382_);
v___x_2410_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2410_, 0, v___x_2409_);
if (v_isShared_2407_ == 0)
{
lean_ctor_set(v___x_2406_, 1, v___x_2410_);
lean_ctor_set(v___x_2406_, 0, v___x_2408_);
v___x_2412_ = v___x_2406_;
goto v_reusejp_2411_;
}
else
{
lean_object* v_reuseFailAlloc_2454_; 
v_reuseFailAlloc_2454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2454_, 0, v___x_2408_);
lean_ctor_set(v_reuseFailAlloc_2454_, 1, v___x_2410_);
v___x_2412_ = v_reuseFailAlloc_2454_;
goto v_reusejp_2411_;
}
v_reusejp_2411_:
{
lean_object* v___x_2413_; lean_object* v___x_2415_; 
v___x_2413_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0));
if (v_isShared_2400_ == 0)
{
lean_ctor_set(v___x_2399_, 1, v_fst_2389_);
lean_ctor_set(v___x_2399_, 0, v___x_2413_);
v___x_2415_ = v___x_2399_;
goto v_reusejp_2414_;
}
else
{
lean_object* v_reuseFailAlloc_2453_; 
v_reuseFailAlloc_2453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2453_, 0, v___x_2413_);
lean_ctor_set(v_reuseFailAlloc_2453_, 1, v_fst_2389_);
v___x_2415_ = v_reuseFailAlloc_2453_;
goto v_reusejp_2414_;
}
v_reusejp_2414_:
{
lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2420_; 
v___x_2416_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_2417_ = l_Lean_JsonNumber_fromNat(v_fst_2396_);
v___x_2418_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2418_, 0, v___x_2417_);
if (v_isShared_2393_ == 0)
{
lean_ctor_set(v___x_2392_, 1, v___x_2418_);
lean_ctor_set(v___x_2392_, 0, v___x_2416_);
v___x_2420_ = v___x_2392_;
goto v_reusejp_2419_;
}
else
{
lean_object* v_reuseFailAlloc_2452_; 
v_reuseFailAlloc_2452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2452_, 0, v___x_2416_);
lean_ctor_set(v_reuseFailAlloc_2452_, 1, v___x_2418_);
v___x_2420_ = v_reuseFailAlloc_2452_;
goto v_reusejp_2419_;
}
v_reusejp_2419_:
{
lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2425_; 
v___x_2421_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__1));
v___x_2422_ = l_Lean_JsonNumber_fromNat(v_fst_2403_);
v___x_2423_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2423_, 0, v___x_2422_);
if (v_isShared_2386_ == 0)
{
lean_ctor_set(v___x_2385_, 1, v___x_2423_);
lean_ctor_set(v___x_2385_, 0, v___x_2421_);
v___x_2425_ = v___x_2385_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2451_; 
v_reuseFailAlloc_2451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2451_, 0, v___x_2421_);
lean_ctor_set(v_reuseFailAlloc_2451_, 1, v___x_2423_);
v___x_2425_ = v_reuseFailAlloc_2451_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; 
v___x_2426_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__2));
v___x_2427_ = l_Lean_JsonNumber_fromNat(v_cidx_2364_);
v___x_2428_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2428_, 0, v___x_2427_);
v___x_2429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2429_, 0, v___x_2426_);
lean_ctor_set(v___x_2429_, 1, v___x_2428_);
v___x_2430_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__3));
v___x_2431_ = l_Lean_JsonNumber_fromNat(v_numParams_2365_);
v___x_2432_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2432_, 0, v___x_2431_);
v___x_2433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2433_, 0, v___x_2430_);
lean_ctor_set(v___x_2433_, 1, v___x_2432_);
v___x_2434_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__4));
v___x_2435_ = l_Lean_JsonNumber_fromNat(v_numFields_2366_);
v___x_2436_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2436_, 0, v___x_2435_);
v___x_2437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2437_, 0, v___x_2434_);
lean_ctor_set(v___x_2437_, 1, v___x_2436_);
v___x_2438_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__5));
v___x_2439_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2439_, 0, v_isUnsafe_2367_);
v___x_2440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2440_, 0, v___x_2438_);
lean_ctor_set(v___x_2440_, 1, v___x_2439_);
v___x_2441_ = lean_box(0);
v___x_2442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2442_, 0, v___x_2440_);
lean_ctor_set(v___x_2442_, 1, v___x_2441_);
v___x_2443_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2443_, 0, v___x_2437_);
lean_ctor_set(v___x_2443_, 1, v___x_2442_);
v___x_2444_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2444_, 0, v___x_2433_);
lean_ctor_set(v___x_2444_, 1, v___x_2443_);
v___x_2445_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2445_, 0, v___x_2429_);
lean_ctor_set(v___x_2445_, 1, v___x_2444_);
v___x_2446_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2446_, 0, v___x_2425_);
lean_ctor_set(v___x_2446_, 1, v___x_2445_);
v___x_2447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2447_, 0, v___x_2420_);
lean_ctor_set(v___x_2447_, 1, v___x_2446_);
v___x_2448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2448_, 0, v___x_2415_);
lean_ctor_set(v___x_2448_, 1, v___x_2447_);
v___x_2449_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2449_, 0, v___x_2412_);
lean_ctor_set(v___x_2449_, 1, v___x_2448_);
v___x_2450_ = l_Lean_Json_mkObj(v___x_2449_);
lean_dec_ref_known(v___x_2449_, 2);
v_fst_2374_ = v___x_2450_;
v_snd_2375_ = v_snd_2404_;
goto v___jp_2373_;
}
}
}
}
}
}
else
{
lean_object* v_a_2456_; lean_object* v___x_2458_; uint8_t v_isShared_2459_; uint8_t v_isSharedCheck_2463_; 
lean_del_object(v___x_2399_);
lean_dec(v_fst_2396_);
lean_del_object(v___x_2392_);
lean_dec(v_fst_2389_);
lean_del_object(v___x_2385_);
lean_dec(v_fst_2382_);
lean_dec_ref(v_bs_x27_2372_);
lean_dec(v_numFields_2366_);
lean_dec(v_numParams_2365_);
lean_dec(v_cidx_2364_);
v_a_2456_ = lean_ctor_get(v___x_2401_, 0);
v_isSharedCheck_2463_ = !lean_is_exclusive(v___x_2401_);
if (v_isSharedCheck_2463_ == 0)
{
v___x_2458_ = v___x_2401_;
v_isShared_2459_ = v_isSharedCheck_2463_;
goto v_resetjp_2457_;
}
else
{
lean_inc(v_a_2456_);
lean_dec(v___x_2401_);
v___x_2458_ = lean_box(0);
v_isShared_2459_ = v_isSharedCheck_2463_;
goto v_resetjp_2457_;
}
v_resetjp_2457_:
{
lean_object* v___x_2461_; 
if (v_isShared_2459_ == 0)
{
v___x_2461_ = v___x_2458_;
goto v_reusejp_2460_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v_a_2456_);
v___x_2461_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2460_;
}
v_reusejp_2460_:
{
return v___x_2461_;
}
}
}
}
}
else
{
lean_object* v_a_2465_; lean_object* v___x_2467_; uint8_t v_isShared_2468_; uint8_t v_isSharedCheck_2472_; 
lean_del_object(v___x_2392_);
lean_dec(v_fst_2389_);
lean_del_object(v___x_2385_);
lean_dec(v_fst_2382_);
lean_dec_ref(v_bs_x27_2372_);
lean_dec(v_numFields_2366_);
lean_dec(v_numParams_2365_);
lean_dec(v_cidx_2364_);
lean_dec(v_induct_2363_);
v_a_2465_ = lean_ctor_get(v___x_2394_, 0);
v_isSharedCheck_2472_ = !lean_is_exclusive(v___x_2394_);
if (v_isSharedCheck_2472_ == 0)
{
v___x_2467_ = v___x_2394_;
v_isShared_2468_ = v_isSharedCheck_2472_;
goto v_resetjp_2466_;
}
else
{
lean_inc(v_a_2465_);
lean_dec(v___x_2394_);
v___x_2467_ = lean_box(0);
v_isShared_2468_ = v_isSharedCheck_2472_;
goto v_resetjp_2466_;
}
v_resetjp_2466_:
{
lean_object* v___x_2470_; 
if (v_isShared_2468_ == 0)
{
v___x_2470_ = v___x_2467_;
goto v_reusejp_2469_;
}
else
{
lean_object* v_reuseFailAlloc_2471_; 
v_reuseFailAlloc_2471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2471_, 0, v_a_2465_);
v___x_2470_ = v_reuseFailAlloc_2471_;
goto v_reusejp_2469_;
}
v_reusejp_2469_:
{
return v___x_2470_;
}
}
}
}
}
else
{
lean_del_object(v___x_2385_);
lean_dec(v_fst_2382_);
lean_dec_ref(v_type_2370_);
lean_dec(v_numFields_2366_);
lean_dec(v_numParams_2365_);
lean_dec(v_cidx_2364_);
lean_dec(v_induct_2363_);
if (lean_obj_tag(v___x_2387_) == 0)
{
lean_object* v_a_2474_; lean_object* v_fst_2475_; lean_object* v_snd_2476_; 
v_a_2474_ = lean_ctor_get(v___x_2387_, 0);
lean_inc(v_a_2474_);
lean_dec_ref_known(v___x_2387_, 1);
v_fst_2475_ = lean_ctor_get(v_a_2474_, 0);
lean_inc(v_fst_2475_);
v_snd_2476_ = lean_ctor_get(v_a_2474_, 1);
lean_inc(v_snd_2476_);
lean_dec(v_a_2474_);
v_fst_2374_ = v_fst_2475_;
v_snd_2375_ = v_snd_2476_;
goto v___jp_2373_;
}
else
{
lean_object* v_a_2477_; lean_object* v___x_2479_; uint8_t v_isShared_2480_; uint8_t v_isSharedCheck_2484_; 
lean_dec_ref(v_bs_x27_2372_);
v_a_2477_ = lean_ctor_get(v___x_2387_, 0);
v_isSharedCheck_2484_ = !lean_is_exclusive(v___x_2387_);
if (v_isSharedCheck_2484_ == 0)
{
v___x_2479_ = v___x_2387_;
v_isShared_2480_ = v_isSharedCheck_2484_;
goto v_resetjp_2478_;
}
else
{
lean_inc(v_a_2477_);
lean_dec(v___x_2387_);
v___x_2479_ = lean_box(0);
v_isShared_2480_ = v_isSharedCheck_2484_;
goto v_resetjp_2478_;
}
v_resetjp_2478_:
{
lean_object* v___x_2482_; 
if (v_isShared_2480_ == 0)
{
v___x_2482_ = v___x_2479_;
goto v_reusejp_2481_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v_a_2477_);
v___x_2482_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2481_;
}
v_reusejp_2481_:
{
return v___x_2482_;
}
}
}
}
}
}
else
{
lean_object* v_a_2486_; lean_object* v___x_2488_; uint8_t v_isShared_2489_; uint8_t v_isSharedCheck_2493_; 
lean_dec_ref(v_bs_x27_2372_);
lean_dec_ref(v_type_2370_);
lean_dec(v_levelParams_2369_);
lean_dec(v_numFields_2366_);
lean_dec(v_numParams_2365_);
lean_dec(v_cidx_2364_);
lean_dec(v_induct_2363_);
v_a_2486_ = lean_ctor_get(v___x_2380_, 0);
v_isSharedCheck_2493_ = !lean_is_exclusive(v___x_2380_);
if (v_isSharedCheck_2493_ == 0)
{
v___x_2488_ = v___x_2380_;
v_isShared_2489_ = v_isSharedCheck_2493_;
goto v_resetjp_2487_;
}
else
{
lean_inc(v_a_2486_);
lean_dec(v___x_2380_);
v___x_2488_ = lean_box(0);
v_isShared_2489_ = v_isSharedCheck_2493_;
goto v_resetjp_2487_;
}
v_resetjp_2487_:
{
lean_object* v___x_2491_; 
if (v_isShared_2489_ == 0)
{
v___x_2491_ = v___x_2488_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2492_; 
v_reuseFailAlloc_2492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2492_, 0, v_a_2486_);
v___x_2491_ = v_reuseFailAlloc_2492_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
return v___x_2491_;
}
}
}
v___jp_2373_:
{
size_t v___x_2376_; size_t v___x_2377_; lean_object* v___x_2378_; 
v___x_2376_ = ((size_t)1ULL);
v___x_2377_ = lean_usize_add(v_i_2353_, v___x_2376_);
v___x_2378_ = lean_array_uset(v_bs_x27_2372_, v_i_2353_, v_fst_2374_);
v_i_2353_ = v___x_2377_;
v_bs_2354_ = v___x_2378_;
v___y_2356_ = v_snd_2375_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___boxed(lean_object* v_sz_2494_, lean_object* v_i_2495_, lean_object* v_bs_2496_, lean_object* v___y_2497_, lean_object* v___y_2498_, lean_object* v___y_2499_){
_start:
{
size_t v_sz_boxed_2500_; size_t v_i_boxed_2501_; lean_object* v_res_2502_; 
v_sz_boxed_2500_ = lean_unbox_usize(v_sz_2494_);
lean_dec(v_sz_2494_);
v_i_boxed_2501_ = lean_unbox_usize(v_i_2495_);
lean_dec(v_i_2495_);
v_res_2502_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15(v_sz_boxed_2500_, v_i_boxed_2501_, v_bs_2496_, v___y_2497_, v___y_2498_);
lean_dec_ref(v___y_2497_);
return v_res_2502_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__5(lean_object* v_a_2503_, lean_object* v_x_2504_){
_start:
{
if (lean_obj_tag(v_x_2504_) == 0)
{
uint8_t v___x_2505_; 
v___x_2505_ = 0;
return v___x_2505_;
}
else
{
lean_object* v_head_2506_; lean_object* v_tail_2507_; uint8_t v___x_2508_; 
v_head_2506_ = lean_ctor_get(v_x_2504_, 0);
v_tail_2507_ = lean_ctor_get(v_x_2504_, 1);
v___x_2508_ = lean_name_eq(v_a_2503_, v_head_2506_);
if (v___x_2508_ == 0)
{
v_x_2504_ = v_tail_2507_;
goto _start;
}
else
{
return v___x_2508_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__5___boxed(lean_object* v_a_2510_, lean_object* v_x_2511_){
_start:
{
uint8_t v_res_2512_; lean_object* v_r_2513_; 
v_res_2512_ = l_List_elem___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__5(v_a_2510_, v_x_2511_);
lean_dec(v_x_2511_);
lean_dec(v_a_2510_);
v_r_2513_ = lean_box(v_res_2512_);
return v_r_2513_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__6(lean_object* v___x_2514_, lean_object* v_x_2515_){
_start:
{
if (lean_obj_tag(v_x_2515_) == 0)
{
uint8_t v___x_2516_; 
v___x_2516_ = 0;
return v___x_2516_;
}
else
{
lean_object* v_head_2517_; lean_object* v_tail_2518_; uint8_t v___x_2519_; 
v_head_2517_ = lean_ctor_get(v_x_2515_, 0);
v_tail_2518_ = lean_ctor_get(v_x_2515_, 1);
v___x_2519_ = l_List_elem___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__5(v_head_2517_, v___x_2514_);
if (v___x_2519_ == 0)
{
v_x_2515_ = v_tail_2518_;
goto _start;
}
else
{
return v___x_2519_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__6___boxed(lean_object* v___x_2521_, lean_object* v_x_2522_){
_start:
{
uint8_t v_res_2523_; lean_object* v_r_2524_; 
v_res_2523_ = l_List_any___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__6(v___x_2521_, v_x_2522_);
lean_dec(v_x_2522_);
lean_dec(v___x_2521_);
v_r_2524_ = lean_box(v_res_2523_);
return v_r_2524_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___redArg(lean_object* v_a_2525_, uint8_t v___x_2526_, lean_object* v___x_2527_, lean_object* v_as_2528_, size_t v_sz_2529_, size_t v_i_2530_, lean_object* v_b_2531_, lean_object* v___y_2532_){
_start:
{
lean_object* v_a_2535_; lean_object* v_snd_2536_; uint8_t v___x_2540_; 
v___x_2540_ = lean_usize_dec_lt(v_i_2530_, v_sz_2529_);
if (v___x_2540_ == 0)
{
lean_object* v___x_2541_; lean_object* v___x_2542_; 
v___x_2541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2541_, 0, v_b_2531_);
lean_ctor_set(v___x_2541_, 1, v___y_2532_);
v___x_2542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2542_, 0, v___x_2541_);
return v___x_2542_;
}
else
{
lean_object* v_env_2543_; lean_object* v_a_2544_; lean_object* v___x_2545_; 
v_env_2543_ = lean_ctor_get(v_a_2525_, 1);
v_a_2544_ = lean_array_uget_borrowed(v_as_2528_, v_i_2530_);
lean_inc(v_a_2544_);
lean_inc_ref(v_env_2543_);
v___x_2545_ = l_Lean_Environment_find_x3f(v_env_2543_, v_a_2544_, v___x_2526_);
if (lean_obj_tag(v___x_2545_) == 1)
{
lean_object* v_val_2546_; 
v_val_2546_ = lean_ctor_get(v___x_2545_, 0);
lean_inc(v_val_2546_);
lean_dec_ref_known(v___x_2545_, 1);
if (lean_obj_tag(v_val_2546_) == 7)
{
lean_object* v_val_2547_; lean_object* v_all_2548_; uint8_t v___x_2549_; 
v_val_2547_ = lean_ctor_get(v_val_2546_, 0);
lean_inc_ref(v_val_2547_);
lean_dec_ref_known(v_val_2546_, 1);
v_all_2548_ = lean_ctor_get(v_val_2547_, 1);
v___x_2549_ = l_List_any___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__6(v___x_2527_, v_all_2548_);
if (v___x_2549_ == 0)
{
lean_dec_ref(v_val_2547_);
v_a_2535_ = v_b_2531_;
v_snd_2536_ = v___y_2532_;
goto v___jp_2534_;
}
else
{
lean_object* v___x_2550_; 
v___x_2550_ = lean_array_push(v_b_2531_, v_val_2547_);
v_a_2535_ = v___x_2550_;
v_snd_2536_ = v___y_2532_;
goto v___jp_2534_;
}
}
else
{
lean_dec(v_val_2546_);
v_a_2535_ = v_b_2531_;
v_snd_2536_ = v___y_2532_;
goto v___jp_2534_;
}
}
else
{
lean_dec(v___x_2545_);
v_a_2535_ = v_b_2531_;
v_snd_2536_ = v___y_2532_;
goto v___jp_2534_;
}
}
v___jp_2534_:
{
size_t v___x_2537_; size_t v___x_2538_; 
v___x_2537_ = ((size_t)1ULL);
v___x_2538_ = lean_usize_add(v_i_2530_, v___x_2537_);
v_i_2530_ = v___x_2538_;
v_b_2531_ = v_a_2535_;
v___y_2532_ = v_snd_2536_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___redArg___boxed(lean_object* v_a_2551_, lean_object* v___x_2552_, lean_object* v___x_2553_, lean_object* v_as_2554_, lean_object* v_sz_2555_, lean_object* v_i_2556_, lean_object* v_b_2557_, lean_object* v___y_2558_, lean_object* v___y_2559_){
_start:
{
uint8_t v___x_112344__boxed_2560_; size_t v_sz_boxed_2561_; size_t v_i_boxed_2562_; lean_object* v_res_2563_; 
v___x_112344__boxed_2560_ = lean_unbox(v___x_2552_);
v_sz_boxed_2561_ = lean_unbox_usize(v_sz_2555_);
lean_dec(v_sz_2555_);
v_i_boxed_2562_ = lean_unbox_usize(v_i_2556_);
lean_dec(v_i_2556_);
v_res_2563_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___redArg(v_a_2551_, v___x_112344__boxed_2560_, v___x_2553_, v_as_2554_, v_sz_boxed_2561_, v_i_boxed_2562_, v_b_2557_, v___y_2558_);
lean_dec_ref(v_as_2554_);
lean_dec(v___x_2553_);
lean_dec_ref(v_a_2551_);
return v_res_2563_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg(lean_object* v_a_2566_, uint8_t v___x_2567_, lean_object* v_as_x27_2568_, lean_object* v_b_2569_, lean_object* v___y_2570_){
_start:
{
if (lean_obj_tag(v_as_x27_2568_) == 0)
{
lean_object* v___x_2572_; lean_object* v___x_2573_; 
v___x_2572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2572_, 0, v_b_2569_);
lean_ctor_set(v___x_2572_, 1, v___y_2570_);
v___x_2573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2572_);
return v___x_2573_;
}
else
{
lean_object* v_head_2574_; lean_object* v_tail_2575_; lean_object* v_env_2585_; lean_object* v___x_2586_; 
v_head_2574_ = lean_ctor_get(v_as_x27_2568_, 0);
v_tail_2575_ = lean_ctor_get(v_as_x27_2568_, 1);
v_env_2585_ = lean_ctor_get(v_a_2566_, 1);
lean_inc(v_head_2574_);
lean_inc_ref(v_env_2585_);
v___x_2586_ = l_Lean_Environment_find_x3f(v_env_2585_, v_head_2574_, v___x_2567_);
if (lean_obj_tag(v___x_2586_) == 1)
{
lean_object* v_val_2587_; 
v_val_2587_ = lean_ctor_get(v___x_2586_, 0);
lean_inc(v_val_2587_);
lean_dec_ref_known(v___x_2586_, 1);
if (lean_obj_tag(v_val_2587_) == 6)
{
lean_object* v_val_2588_; lean_object* v___x_2589_; 
v_val_2588_ = lean_ctor_get(v_val_2587_, 0);
lean_inc_ref(v_val_2588_);
lean_dec_ref_known(v_val_2587_, 1);
v___x_2589_ = lean_array_push(v_b_2569_, v_val_2588_);
v_as_x27_2568_ = v_tail_2575_;
v_b_2569_ = v___x_2589_;
goto _start;
}
else
{
lean_dec(v_val_2587_);
lean_dec_ref(v___y_2570_);
lean_dec_ref(v_b_2569_);
goto v___jp_2576_;
}
}
else
{
lean_dec(v___x_2586_);
lean_dec_ref(v___y_2570_);
lean_dec_ref(v_b_2569_);
goto v___jp_2576_;
}
v___jp_2576_:
{
lean_object* v___x_2577_; uint8_t v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; 
v___x_2577_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__0));
v___x_2578_ = 1;
lean_inc(v_head_2574_);
v___x_2579_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2574_, v___x_2578_);
v___x_2580_ = lean_string_append(v___x_2577_, v___x_2579_);
lean_dec_ref(v___x_2579_);
v___x_2581_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__1));
v___x_2582_ = lean_string_append(v___x_2580_, v___x_2581_);
v___x_2583_ = lean_mk_io_user_error(v___x_2582_);
v___x_2584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2584_, 0, v___x_2583_);
return v___x_2584_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___boxed(lean_object* v_a_2591_, lean_object* v___x_2592_, lean_object* v_as_x27_2593_, lean_object* v_b_2594_, lean_object* v___y_2595_, lean_object* v___y_2596_){
_start:
{
uint8_t v___x_112388__boxed_2597_; lean_object* v_res_2598_; 
v___x_112388__boxed_2597_ = lean_unbox(v___x_2592_);
v_res_2598_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg(v_a_2591_, v___x_112388__boxed_2597_, v_as_x27_2593_, v_b_2594_, v___y_2595_);
lean_dec(v_as_x27_2593_);
lean_dec_ref(v_a_2591_);
return v_res_2598_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg(lean_object* v_a_2600_, uint8_t v___x_2601_, lean_object* v_as_x27_2602_, lean_object* v_b_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_){
_start:
{
if (lean_obj_tag(v_as_x27_2602_) == 0)
{
lean_object* v___x_2607_; lean_object* v___x_2608_; 
v___x_2607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2607_, 0, v_b_2603_);
lean_ctor_set(v___x_2607_, 1, v___y_2605_);
v___x_2608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2608_, 0, v___x_2607_);
return v___x_2608_;
}
else
{
lean_object* v_head_2609_; lean_object* v_tail_2610_; lean_object* v_env_2620_; lean_object* v___x_2621_; 
v_head_2609_ = lean_ctor_get(v_as_x27_2602_, 0);
v_tail_2610_ = lean_ctor_get(v_as_x27_2602_, 1);
v_env_2620_ = lean_ctor_get(v_a_2600_, 1);
lean_inc(v_head_2609_);
lean_inc_ref(v_env_2620_);
v___x_2621_ = l_Lean_Environment_find_x3f(v_env_2620_, v_head_2609_, v___x_2601_);
if (lean_obj_tag(v___x_2621_) == 1)
{
lean_object* v_val_2622_; 
v_val_2622_ = lean_ctor_get(v___x_2621_, 0);
lean_inc(v_val_2622_);
lean_dec_ref_known(v___x_2621_, 1);
if (lean_obj_tag(v_val_2622_) == 5)
{
lean_object* v_val_2623_; lean_object* v_fst_2624_; lean_object* v_snd_2625_; lean_object* v_names_2626_; lean_object* v_nNames_2627_; lean_object* v_levels_2628_; lean_object* v_nLevels_2629_; lean_object* v_exprs_2630_; lean_object* v_nExprs_2631_; lean_object* v_written_2632_; lean_object* v_lines_2633_; lean_object* v___x_2635_; uint8_t v_isShared_2636_; uint8_t v_isSharedCheck_2663_; 
v_val_2623_ = lean_ctor_get(v_val_2622_, 0);
lean_inc_ref(v_val_2623_);
lean_dec_ref_known(v_val_2622_, 1);
v_fst_2624_ = lean_ctor_get(v_b_2603_, 0);
lean_inc(v_fst_2624_);
v_snd_2625_ = lean_ctor_get(v_b_2603_, 1);
lean_inc(v_snd_2625_);
lean_dec_ref(v_b_2603_);
v_names_2626_ = lean_ctor_get(v___y_2605_, 0);
v_nNames_2627_ = lean_ctor_get(v___y_2605_, 1);
v_levels_2628_ = lean_ctor_get(v___y_2605_, 2);
v_nLevels_2629_ = lean_ctor_get(v___y_2605_, 3);
v_exprs_2630_ = lean_ctor_get(v___y_2605_, 4);
v_nExprs_2631_ = lean_ctor_get(v___y_2605_, 5);
v_written_2632_ = lean_ctor_get(v___y_2605_, 6);
v_lines_2633_ = lean_ctor_get(v___y_2605_, 7);
v_isSharedCheck_2663_ = !lean_is_exclusive(v___y_2605_);
if (v_isSharedCheck_2663_ == 0)
{
v___x_2635_ = v___y_2605_;
v_isShared_2636_ = v_isSharedCheck_2663_;
goto v_resetjp_2634_;
}
else
{
lean_inc(v_lines_2633_);
lean_inc(v_written_2632_);
lean_inc(v_nExprs_2631_);
lean_inc(v_exprs_2630_);
lean_inc(v_nLevels_2629_);
lean_inc(v_levels_2628_);
lean_inc(v_nNames_2627_);
lean_inc(v_names_2626_);
lean_dec(v___y_2605_);
v___x_2635_ = lean_box(0);
v_isShared_2636_ = v_isSharedCheck_2663_;
goto v_resetjp_2634_;
}
v_resetjp_2634_:
{
lean_object* v_ctors_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2641_; 
v_ctors_2637_ = lean_ctor_get(v_val_2623_, 4);
lean_inc(v_ctors_2637_);
v___x_2638_ = lean_array_push(v_fst_2624_, v_val_2623_);
lean_inc(v_head_2609_);
v___x_2639_ = l_Lean_NameSet_insert(v_written_2632_, v_head_2609_);
if (v_isShared_2636_ == 0)
{
lean_ctor_set(v___x_2635_, 6, v___x_2639_);
v___x_2641_ = v___x_2635_;
goto v_reusejp_2640_;
}
else
{
lean_object* v_reuseFailAlloc_2662_; 
v_reuseFailAlloc_2662_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2662_, 0, v_names_2626_);
lean_ctor_set(v_reuseFailAlloc_2662_, 1, v_nNames_2627_);
lean_ctor_set(v_reuseFailAlloc_2662_, 2, v_levels_2628_);
lean_ctor_set(v_reuseFailAlloc_2662_, 3, v_nLevels_2629_);
lean_ctor_set(v_reuseFailAlloc_2662_, 4, v_exprs_2630_);
lean_ctor_set(v_reuseFailAlloc_2662_, 5, v_nExprs_2631_);
lean_ctor_set(v_reuseFailAlloc_2662_, 6, v___x_2639_);
lean_ctor_set(v_reuseFailAlloc_2662_, 7, v_lines_2633_);
v___x_2641_ = v_reuseFailAlloc_2662_;
goto v_reusejp_2640_;
}
v_reusejp_2640_:
{
lean_object* v___x_2642_; 
v___x_2642_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg(v_a_2600_, v___x_2601_, v_ctors_2637_, v_snd_2625_, v___x_2641_);
lean_dec(v_ctors_2637_);
if (lean_obj_tag(v___x_2642_) == 0)
{
lean_object* v_a_2643_; lean_object* v_fst_2644_; lean_object* v_snd_2645_; lean_object* v___x_2647_; uint8_t v_isShared_2648_; uint8_t v_isSharedCheck_2653_; 
v_a_2643_ = lean_ctor_get(v___x_2642_, 0);
lean_inc(v_a_2643_);
lean_dec_ref_known(v___x_2642_, 1);
v_fst_2644_ = lean_ctor_get(v_a_2643_, 0);
v_snd_2645_ = lean_ctor_get(v_a_2643_, 1);
v_isSharedCheck_2653_ = !lean_is_exclusive(v_a_2643_);
if (v_isSharedCheck_2653_ == 0)
{
v___x_2647_ = v_a_2643_;
v_isShared_2648_ = v_isSharedCheck_2653_;
goto v_resetjp_2646_;
}
else
{
lean_inc(v_snd_2645_);
lean_inc(v_fst_2644_);
lean_dec(v_a_2643_);
v___x_2647_ = lean_box(0);
v_isShared_2648_ = v_isSharedCheck_2653_;
goto v_resetjp_2646_;
}
v_resetjp_2646_:
{
lean_object* v___x_2650_; 
if (v_isShared_2648_ == 0)
{
lean_ctor_set(v___x_2647_, 1, v_fst_2644_);
lean_ctor_set(v___x_2647_, 0, v___x_2638_);
v___x_2650_ = v___x_2647_;
goto v_reusejp_2649_;
}
else
{
lean_object* v_reuseFailAlloc_2652_; 
v_reuseFailAlloc_2652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2652_, 0, v___x_2638_);
lean_ctor_set(v_reuseFailAlloc_2652_, 1, v_fst_2644_);
v___x_2650_ = v_reuseFailAlloc_2652_;
goto v_reusejp_2649_;
}
v_reusejp_2649_:
{
v_as_x27_2602_ = v_tail_2610_;
v_b_2603_ = v___x_2650_;
v___y_2605_ = v_snd_2645_;
goto _start;
}
}
}
else
{
lean_object* v_a_2654_; lean_object* v___x_2656_; uint8_t v_isShared_2657_; uint8_t v_isSharedCheck_2661_; 
lean_dec_ref(v___x_2638_);
v_a_2654_ = lean_ctor_get(v___x_2642_, 0);
v_isSharedCheck_2661_ = !lean_is_exclusive(v___x_2642_);
if (v_isSharedCheck_2661_ == 0)
{
v___x_2656_ = v___x_2642_;
v_isShared_2657_ = v_isSharedCheck_2661_;
goto v_resetjp_2655_;
}
else
{
lean_inc(v_a_2654_);
lean_dec(v___x_2642_);
v___x_2656_ = lean_box(0);
v_isShared_2657_ = v_isSharedCheck_2661_;
goto v_resetjp_2655_;
}
v_resetjp_2655_:
{
lean_object* v___x_2659_; 
if (v_isShared_2657_ == 0)
{
v___x_2659_ = v___x_2656_;
goto v_reusejp_2658_;
}
else
{
lean_object* v_reuseFailAlloc_2660_; 
v_reuseFailAlloc_2660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2660_, 0, v_a_2654_);
v___x_2659_ = v_reuseFailAlloc_2660_;
goto v_reusejp_2658_;
}
v_reusejp_2658_:
{
return v___x_2659_;
}
}
}
}
}
}
else
{
lean_dec(v_val_2622_);
lean_dec_ref(v___y_2605_);
lean_dec_ref(v_b_2603_);
goto v___jp_2611_;
}
}
else
{
lean_dec(v___x_2621_);
lean_dec_ref(v___y_2605_);
lean_dec_ref(v_b_2603_);
goto v___jp_2611_;
}
v___jp_2611_:
{
lean_object* v___x_2612_; uint8_t v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; 
v___x_2612_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__0));
v___x_2613_ = 1;
lean_inc(v_head_2609_);
v___x_2614_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2609_, v___x_2613_);
v___x_2615_ = lean_string_append(v___x_2612_, v___x_2614_);
lean_dec_ref(v___x_2614_);
v___x_2616_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg___closed__0));
v___x_2617_ = lean_string_append(v___x_2615_, v___x_2616_);
v___x_2618_ = lean_mk_io_user_error(v___x_2617_);
v___x_2619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2619_, 0, v___x_2618_);
return v___x_2619_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg___boxed(lean_object* v_a_2664_, lean_object* v___x_2665_, lean_object* v_as_x27_2666_, lean_object* v_b_2667_, lean_object* v___y_2668_, lean_object* v___y_2669_, lean_object* v___y_2670_){
_start:
{
uint8_t v___x_112438__boxed_2671_; lean_object* v_res_2672_; 
v___x_112438__boxed_2671_ = lean_unbox(v___x_2665_);
v_res_2672_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg(v_a_2664_, v___x_112438__boxed_2671_, v_as_x27_2666_, v_b_2667_, v___y_2668_, v___y_2669_);
lean_dec_ref(v___y_2668_);
lean_dec(v_as_x27_2666_);
lean_dec_ref(v_a_2664_);
return v_res_2672_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14(size_t v_sz_2678_, size_t v_i_2679_, lean_object* v_bs_2680_, lean_object* v___y_2681_, lean_object* v___y_2682_){
_start:
{
uint8_t v___x_2684_; 
v___x_2684_ = lean_usize_dec_lt(v_i_2679_, v_sz_2678_);
if (v___x_2684_ == 0)
{
lean_object* v___x_2685_; lean_object* v___x_2686_; 
v___x_2685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2685_, 0, v_bs_2680_);
lean_ctor_set(v___x_2685_, 1, v___y_2682_);
v___x_2686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2686_, 0, v___x_2685_);
return v___x_2686_;
}
else
{
lean_object* v_v_2687_; lean_object* v_toConstantVal_2688_; lean_object* v_numParams_2689_; lean_object* v_numIndices_2690_; lean_object* v_all_2691_; lean_object* v_ctors_2692_; lean_object* v_numNested_2693_; uint8_t v_isRec_2694_; uint8_t v_isUnsafe_2695_; uint8_t v_isReflexive_2696_; lean_object* v_name_2697_; lean_object* v_levelParams_2698_; lean_object* v_type_2699_; lean_object* v___x_2700_; lean_object* v_bs_x27_2701_; lean_object* v_fst_2703_; lean_object* v_snd_2704_; lean_object* v___y_2710_; lean_object* v___x_2722_; 
v_v_2687_ = lean_array_uget_borrowed(v_bs_2680_, v_i_2679_);
v_toConstantVal_2688_ = lean_ctor_get(v_v_2687_, 0);
v_numParams_2689_ = lean_ctor_get(v_v_2687_, 1);
lean_inc(v_numParams_2689_);
v_numIndices_2690_ = lean_ctor_get(v_v_2687_, 2);
lean_inc(v_numIndices_2690_);
v_all_2691_ = lean_ctor_get(v_v_2687_, 3);
lean_inc(v_all_2691_);
v_ctors_2692_ = lean_ctor_get(v_v_2687_, 4);
lean_inc(v_ctors_2692_);
v_numNested_2693_ = lean_ctor_get(v_v_2687_, 5);
lean_inc(v_numNested_2693_);
v_isRec_2694_ = lean_ctor_get_uint8(v_v_2687_, sizeof(void*)*6);
v_isUnsafe_2695_ = lean_ctor_get_uint8(v_v_2687_, sizeof(void*)*6 + 1);
v_isReflexive_2696_ = lean_ctor_get_uint8(v_v_2687_, sizeof(void*)*6 + 2);
v_name_2697_ = lean_ctor_get(v_toConstantVal_2688_, 0);
lean_inc(v_name_2697_);
v_levelParams_2698_ = lean_ctor_get(v_toConstantVal_2688_, 1);
lean_inc(v_levelParams_2698_);
v_type_2699_ = lean_ctor_get(v_toConstantVal_2688_, 2);
lean_inc_ref(v_type_2699_);
v___x_2700_ = lean_unsigned_to_nat(0u);
v_bs_x27_2701_ = lean_array_uset(v_bs_2680_, v_i_2679_, v___x_2700_);
v___x_2722_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_name_2697_, v___y_2682_);
if (lean_obj_tag(v___x_2722_) == 0)
{
lean_object* v_a_2723_; lean_object* v_fst_2724_; lean_object* v_snd_2725_; lean_object* v___x_2727_; uint8_t v_isShared_2728_; uint8_t v_isSharedCheck_2845_; 
v_a_2723_ = lean_ctor_get(v___x_2722_, 0);
lean_inc(v_a_2723_);
lean_dec_ref_known(v___x_2722_, 1);
v_fst_2724_ = lean_ctor_get(v_a_2723_, 0);
v_snd_2725_ = lean_ctor_get(v_a_2723_, 1);
v_isSharedCheck_2845_ = !lean_is_exclusive(v_a_2723_);
if (v_isSharedCheck_2845_ == 0)
{
v___x_2727_ = v_a_2723_;
v_isShared_2728_ = v_isSharedCheck_2845_;
goto v_resetjp_2726_;
}
else
{
lean_inc(v_snd_2725_);
lean_inc(v_fst_2724_);
lean_dec(v_a_2723_);
v___x_2727_ = lean_box(0);
v_isShared_2728_ = v_isSharedCheck_2845_;
goto v_resetjp_2726_;
}
v_resetjp_2726_:
{
lean_object* v___x_2729_; 
v___x_2729_ = l_Lean_Turbo_Engine_ExportDelta_dumpUparams(v_levelParams_2698_, v___y_2681_, v_snd_2725_);
if (lean_obj_tag(v___x_2729_) == 0)
{
lean_object* v_a_2730_; lean_object* v___x_2732_; uint8_t v_isShared_2733_; uint8_t v_isSharedCheck_2844_; 
v_a_2730_ = lean_ctor_get(v___x_2729_, 0);
v_isSharedCheck_2844_ = !lean_is_exclusive(v___x_2729_);
if (v_isSharedCheck_2844_ == 0)
{
v___x_2732_ = v___x_2729_;
v_isShared_2733_ = v_isSharedCheck_2844_;
goto v_resetjp_2731_;
}
else
{
lean_inc(v_a_2730_);
lean_dec(v___x_2729_);
v___x_2732_ = lean_box(0);
v_isShared_2733_ = v_isSharedCheck_2844_;
goto v_resetjp_2731_;
}
v_resetjp_2731_:
{
lean_object* v_fst_2734_; lean_object* v_snd_2735_; lean_object* v___x_2737_; uint8_t v_isShared_2738_; uint8_t v_isSharedCheck_2843_; 
v_fst_2734_ = lean_ctor_get(v_a_2730_, 0);
v_snd_2735_ = lean_ctor_get(v_a_2730_, 1);
v_isSharedCheck_2843_ = !lean_is_exclusive(v_a_2730_);
if (v_isSharedCheck_2843_ == 0)
{
v___x_2737_ = v_a_2730_;
v_isShared_2738_ = v_isSharedCheck_2843_;
goto v_resetjp_2736_;
}
else
{
lean_inc(v_snd_2735_);
lean_inc(v_fst_2734_);
lean_dec(v_a_2730_);
v___x_2737_ = lean_box(0);
v_isShared_2738_ = v_isSharedCheck_2843_;
goto v_resetjp_2736_;
}
v_resetjp_2736_:
{
lean_object* v___x_2739_; 
v___x_2739_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_type_2699_, v___y_2681_, v_snd_2735_);
if (lean_obj_tag(v___x_2739_) == 0)
{
lean_object* v_a_2740_; lean_object* v_fst_2741_; lean_object* v_snd_2742_; lean_object* v___x_2744_; uint8_t v_isShared_2745_; uint8_t v_isSharedCheck_2834_; 
v_a_2740_ = lean_ctor_get(v___x_2739_, 0);
lean_inc(v_a_2740_);
lean_dec_ref_known(v___x_2739_, 1);
v_fst_2741_ = lean_ctor_get(v_a_2740_, 0);
v_snd_2742_ = lean_ctor_get(v_a_2740_, 1);
v_isSharedCheck_2834_ = !lean_is_exclusive(v_a_2740_);
if (v_isSharedCheck_2834_ == 0)
{
v___x_2744_ = v_a_2740_;
v_isShared_2745_ = v_isSharedCheck_2834_;
goto v_resetjp_2743_;
}
else
{
lean_inc(v_snd_2742_);
lean_inc(v_fst_2741_);
lean_dec(v_a_2740_);
v___x_2744_ = lean_box(0);
v_isShared_2745_ = v_isSharedCheck_2834_;
goto v_resetjp_2743_;
}
v_resetjp_2743_:
{
lean_object* v___x_2746_; 
v___x_2746_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(v_all_2691_, v_snd_2742_);
if (lean_obj_tag(v___x_2746_) == 0)
{
lean_object* v_a_2747_; lean_object* v___x_2749_; uint8_t v_isShared_2750_; uint8_t v_isSharedCheck_2833_; 
v_a_2747_ = lean_ctor_get(v___x_2746_, 0);
v_isSharedCheck_2833_ = !lean_is_exclusive(v___x_2746_);
if (v_isSharedCheck_2833_ == 0)
{
v___x_2749_ = v___x_2746_;
v_isShared_2750_ = v_isSharedCheck_2833_;
goto v_resetjp_2748_;
}
else
{
lean_inc(v_a_2747_);
lean_dec(v___x_2746_);
v___x_2749_ = lean_box(0);
v_isShared_2750_ = v_isSharedCheck_2833_;
goto v_resetjp_2748_;
}
v_resetjp_2748_:
{
lean_object* v_fst_2751_; lean_object* v_snd_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2832_; 
v_fst_2751_ = lean_ctor_get(v_a_2747_, 0);
v_snd_2752_ = lean_ctor_get(v_a_2747_, 1);
v_isSharedCheck_2832_ = !lean_is_exclusive(v_a_2747_);
if (v_isSharedCheck_2832_ == 0)
{
v___x_2754_ = v_a_2747_;
v_isShared_2755_ = v_isSharedCheck_2832_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_snd_2752_);
lean_inc(v_fst_2751_);
lean_dec(v_a_2747_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2832_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v___x_2756_; 
v___x_2756_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(v_ctors_2692_, v_snd_2752_);
if (lean_obj_tag(v___x_2756_) == 0)
{
lean_object* v_a_2757_; lean_object* v___x_2759_; uint8_t v_isShared_2760_; uint8_t v_isSharedCheck_2831_; 
v_a_2757_ = lean_ctor_get(v___x_2756_, 0);
v_isSharedCheck_2831_ = !lean_is_exclusive(v___x_2756_);
if (v_isSharedCheck_2831_ == 0)
{
v___x_2759_ = v___x_2756_;
v_isShared_2760_ = v_isSharedCheck_2831_;
goto v_resetjp_2758_;
}
else
{
lean_inc(v_a_2757_);
lean_dec(v___x_2756_);
v___x_2759_ = lean_box(0);
v_isShared_2760_ = v_isSharedCheck_2831_;
goto v_resetjp_2758_;
}
v_resetjp_2758_:
{
lean_object* v_fst_2761_; lean_object* v_snd_2762_; lean_object* v___x_2764_; uint8_t v_isShared_2765_; uint8_t v_isSharedCheck_2830_; 
v_fst_2761_ = lean_ctor_get(v_a_2757_, 0);
v_snd_2762_ = lean_ctor_get(v_a_2757_, 1);
v_isSharedCheck_2830_ = !lean_is_exclusive(v_a_2757_);
if (v_isSharedCheck_2830_ == 0)
{
v___x_2764_ = v_a_2757_;
v_isShared_2765_ = v_isSharedCheck_2830_;
goto v_resetjp_2763_;
}
else
{
lean_inc(v_snd_2762_);
lean_inc(v_fst_2761_);
lean_dec(v_a_2757_);
v___x_2764_ = lean_box(0);
v_isShared_2765_ = v_isSharedCheck_2830_;
goto v_resetjp_2763_;
}
v_resetjp_2763_:
{
lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2769_; 
v___x_2766_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_2767_ = l_Lean_JsonNumber_fromNat(v_fst_2724_);
if (v_isShared_2760_ == 0)
{
lean_ctor_set_tag(v___x_2759_, 2);
lean_ctor_set(v___x_2759_, 0, v___x_2767_);
v___x_2769_ = v___x_2759_;
goto v_reusejp_2768_;
}
else
{
lean_object* v_reuseFailAlloc_2829_; 
v_reuseFailAlloc_2829_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2829_, 0, v___x_2767_);
v___x_2769_ = v_reuseFailAlloc_2829_;
goto v_reusejp_2768_;
}
v_reusejp_2768_:
{
lean_object* v___x_2771_; 
if (v_isShared_2765_ == 0)
{
lean_ctor_set(v___x_2764_, 1, v___x_2769_);
lean_ctor_set(v___x_2764_, 0, v___x_2766_);
v___x_2771_ = v___x_2764_;
goto v_reusejp_2770_;
}
else
{
lean_object* v_reuseFailAlloc_2828_; 
v_reuseFailAlloc_2828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2828_, 0, v___x_2766_);
lean_ctor_set(v_reuseFailAlloc_2828_, 1, v___x_2769_);
v___x_2771_ = v_reuseFailAlloc_2828_;
goto v_reusejp_2770_;
}
v_reusejp_2770_:
{
lean_object* v___x_2772_; lean_object* v___x_2774_; 
v___x_2772_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0));
if (v_isShared_2755_ == 0)
{
lean_ctor_set(v___x_2754_, 1, v_fst_2734_);
lean_ctor_set(v___x_2754_, 0, v___x_2772_);
v___x_2774_ = v___x_2754_;
goto v_reusejp_2773_;
}
else
{
lean_object* v_reuseFailAlloc_2827_; 
v_reuseFailAlloc_2827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2827_, 0, v___x_2772_);
lean_ctor_set(v_reuseFailAlloc_2827_, 1, v_fst_2734_);
v___x_2774_ = v_reuseFailAlloc_2827_;
goto v_reusejp_2773_;
}
v_reusejp_2773_:
{
lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2778_; 
v___x_2775_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_2776_ = l_Lean_JsonNumber_fromNat(v_fst_2741_);
if (v_isShared_2750_ == 0)
{
lean_ctor_set_tag(v___x_2749_, 2);
lean_ctor_set(v___x_2749_, 0, v___x_2776_);
v___x_2778_ = v___x_2749_;
goto v_reusejp_2777_;
}
else
{
lean_object* v_reuseFailAlloc_2826_; 
v_reuseFailAlloc_2826_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2826_, 0, v___x_2776_);
v___x_2778_ = v_reuseFailAlloc_2826_;
goto v_reusejp_2777_;
}
v_reusejp_2777_:
{
lean_object* v___x_2780_; 
if (v_isShared_2745_ == 0)
{
lean_ctor_set(v___x_2744_, 1, v___x_2778_);
lean_ctor_set(v___x_2744_, 0, v___x_2775_);
v___x_2780_ = v___x_2744_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2825_; 
v_reuseFailAlloc_2825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2825_, 0, v___x_2775_);
lean_ctor_set(v_reuseFailAlloc_2825_, 1, v___x_2778_);
v___x_2780_ = v_reuseFailAlloc_2825_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2784_; 
v___x_2781_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__3));
v___x_2782_ = l_Lean_JsonNumber_fromNat(v_numParams_2689_);
if (v_isShared_2733_ == 0)
{
lean_ctor_set_tag(v___x_2732_, 2);
lean_ctor_set(v___x_2732_, 0, v___x_2782_);
v___x_2784_ = v___x_2732_;
goto v_reusejp_2783_;
}
else
{
lean_object* v_reuseFailAlloc_2824_; 
v_reuseFailAlloc_2824_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2824_, 0, v___x_2782_);
v___x_2784_ = v_reuseFailAlloc_2824_;
goto v_reusejp_2783_;
}
v_reusejp_2783_:
{
lean_object* v___x_2786_; 
if (v_isShared_2738_ == 0)
{
lean_ctor_set(v___x_2737_, 1, v___x_2784_);
lean_ctor_set(v___x_2737_, 0, v___x_2781_);
v___x_2786_ = v___x_2737_;
goto v_reusejp_2785_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v___x_2781_);
lean_ctor_set(v_reuseFailAlloc_2823_, 1, v___x_2784_);
v___x_2786_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2785_;
}
v_reusejp_2785_:
{
lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2791_; 
v___x_2787_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__0));
v___x_2788_ = l_Lean_JsonNumber_fromNat(v_numIndices_2690_);
v___x_2789_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2789_, 0, v___x_2788_);
if (v_isShared_2728_ == 0)
{
lean_ctor_set(v___x_2727_, 1, v___x_2789_);
lean_ctor_set(v___x_2727_, 0, v___x_2787_);
v___x_2791_ = v___x_2727_;
goto v_reusejp_2790_;
}
else
{
lean_object* v_reuseFailAlloc_2822_; 
v_reuseFailAlloc_2822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2822_, 0, v___x_2787_);
lean_ctor_set(v_reuseFailAlloc_2822_, 1, v___x_2789_);
v___x_2791_ = v_reuseFailAlloc_2822_;
goto v_reusejp_2790_;
}
v_reusejp_2790_:
{
lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; lean_object* v___x_2802_; lean_object* v___x_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; 
v___x_2792_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__1));
v___x_2793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2793_, 0, v___x_2792_);
lean_ctor_set(v___x_2793_, 1, v_fst_2751_);
v___x_2794_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__2));
v___x_2795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2795_, 0, v___x_2794_);
lean_ctor_set(v___x_2795_, 1, v_fst_2761_);
v___x_2796_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta___aux__Lean__Turbo__Engine__ExportDelta______macroRules__Lean__Turbo__Engine__ExportDelta__termTurboNumNestedOf_x25____1___closed__28));
v___x_2797_ = l_Lean_JsonNumber_fromNat(v_numNested_2693_);
v___x_2798_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2798_, 0, v___x_2797_);
v___x_2799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2799_, 0, v___x_2796_);
lean_ctor_set(v___x_2799_, 1, v___x_2798_);
v___x_2800_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__3));
v___x_2801_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2801_, 0, v_isRec_2694_);
v___x_2802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2802_, 0, v___x_2800_);
lean_ctor_set(v___x_2802_, 1, v___x_2801_);
v___x_2803_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__4));
v___x_2804_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2804_, 0, v_isReflexive_2696_);
v___x_2805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2805_, 0, v___x_2803_);
lean_ctor_set(v___x_2805_, 1, v___x_2804_);
v___x_2806_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__5));
v___x_2807_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2807_, 0, v_isUnsafe_2695_);
v___x_2808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2808_, 0, v___x_2806_);
lean_ctor_set(v___x_2808_, 1, v___x_2807_);
v___x_2809_ = lean_box(0);
v___x_2810_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2810_, 0, v___x_2808_);
lean_ctor_set(v___x_2810_, 1, v___x_2809_);
v___x_2811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2811_, 0, v___x_2805_);
lean_ctor_set(v___x_2811_, 1, v___x_2810_);
v___x_2812_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2812_, 0, v___x_2802_);
lean_ctor_set(v___x_2812_, 1, v___x_2811_);
v___x_2813_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2813_, 0, v___x_2799_);
lean_ctor_set(v___x_2813_, 1, v___x_2812_);
v___x_2814_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2814_, 0, v___x_2795_);
lean_ctor_set(v___x_2814_, 1, v___x_2813_);
v___x_2815_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2815_, 0, v___x_2793_);
lean_ctor_set(v___x_2815_, 1, v___x_2814_);
v___x_2816_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2816_, 0, v___x_2791_);
lean_ctor_set(v___x_2816_, 1, v___x_2815_);
v___x_2817_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2817_, 0, v___x_2786_);
lean_ctor_set(v___x_2817_, 1, v___x_2816_);
v___x_2818_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2818_, 0, v___x_2780_);
lean_ctor_set(v___x_2818_, 1, v___x_2817_);
v___x_2819_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2819_, 0, v___x_2774_);
lean_ctor_set(v___x_2819_, 1, v___x_2818_);
v___x_2820_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2820_, 0, v___x_2771_);
lean_ctor_set(v___x_2820_, 1, v___x_2819_);
v___x_2821_ = l_Lean_Json_mkObj(v___x_2820_);
lean_dec_ref_known(v___x_2820_, 2);
v_fst_2703_ = v___x_2821_;
v_snd_2704_ = v_snd_2762_;
goto v___jp_2702_;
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
lean_del_object(v___x_2754_);
lean_dec(v_fst_2751_);
lean_del_object(v___x_2749_);
lean_del_object(v___x_2744_);
lean_dec(v_fst_2741_);
lean_del_object(v___x_2737_);
lean_dec(v_fst_2734_);
lean_del_object(v___x_2732_);
lean_del_object(v___x_2727_);
lean_dec(v_fst_2724_);
lean_dec(v_numNested_2693_);
lean_dec(v_numIndices_2690_);
lean_dec(v_numParams_2689_);
v___y_2710_ = v___x_2756_;
goto v___jp_2709_;
}
}
}
}
else
{
lean_del_object(v___x_2744_);
lean_dec(v_fst_2741_);
lean_del_object(v___x_2737_);
lean_dec(v_fst_2734_);
lean_del_object(v___x_2732_);
lean_del_object(v___x_2727_);
lean_dec(v_fst_2724_);
lean_dec(v_numNested_2693_);
lean_dec(v_ctors_2692_);
lean_dec(v_numIndices_2690_);
lean_dec(v_numParams_2689_);
v___y_2710_ = v___x_2746_;
goto v___jp_2709_;
}
}
}
else
{
lean_object* v_a_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2842_; 
lean_del_object(v___x_2737_);
lean_dec(v_fst_2734_);
lean_del_object(v___x_2732_);
lean_del_object(v___x_2727_);
lean_dec(v_fst_2724_);
lean_dec_ref(v_bs_x27_2701_);
lean_dec(v_numNested_2693_);
lean_dec(v_ctors_2692_);
lean_dec(v_all_2691_);
lean_dec(v_numIndices_2690_);
lean_dec(v_numParams_2689_);
v_a_2835_ = lean_ctor_get(v___x_2739_, 0);
v_isSharedCheck_2842_ = !lean_is_exclusive(v___x_2739_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2837_ = v___x_2739_;
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_a_2835_);
lean_dec(v___x_2739_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
lean_object* v___x_2840_; 
if (v_isShared_2838_ == 0)
{
v___x_2840_ = v___x_2837_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_a_2835_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
return v___x_2840_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_2727_);
lean_dec(v_fst_2724_);
lean_dec_ref(v_type_2699_);
lean_dec(v_numNested_2693_);
lean_dec(v_ctors_2692_);
lean_dec(v_all_2691_);
lean_dec(v_numIndices_2690_);
lean_dec(v_numParams_2689_);
v___y_2710_ = v___x_2729_;
goto v___jp_2709_;
}
}
}
else
{
lean_object* v_a_2846_; lean_object* v___x_2848_; uint8_t v_isShared_2849_; uint8_t v_isSharedCheck_2853_; 
lean_dec_ref(v_bs_x27_2701_);
lean_dec_ref(v_type_2699_);
lean_dec(v_levelParams_2698_);
lean_dec(v_numNested_2693_);
lean_dec(v_ctors_2692_);
lean_dec(v_all_2691_);
lean_dec(v_numIndices_2690_);
lean_dec(v_numParams_2689_);
v_a_2846_ = lean_ctor_get(v___x_2722_, 0);
v_isSharedCheck_2853_ = !lean_is_exclusive(v___x_2722_);
if (v_isSharedCheck_2853_ == 0)
{
v___x_2848_ = v___x_2722_;
v_isShared_2849_ = v_isSharedCheck_2853_;
goto v_resetjp_2847_;
}
else
{
lean_inc(v_a_2846_);
lean_dec(v___x_2722_);
v___x_2848_ = lean_box(0);
v_isShared_2849_ = v_isSharedCheck_2853_;
goto v_resetjp_2847_;
}
v_resetjp_2847_:
{
lean_object* v___x_2851_; 
if (v_isShared_2849_ == 0)
{
v___x_2851_ = v___x_2848_;
goto v_reusejp_2850_;
}
else
{
lean_object* v_reuseFailAlloc_2852_; 
v_reuseFailAlloc_2852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2852_, 0, v_a_2846_);
v___x_2851_ = v_reuseFailAlloc_2852_;
goto v_reusejp_2850_;
}
v_reusejp_2850_:
{
return v___x_2851_;
}
}
}
v___jp_2702_:
{
size_t v___x_2705_; size_t v___x_2706_; lean_object* v___x_2707_; 
v___x_2705_ = ((size_t)1ULL);
v___x_2706_ = lean_usize_add(v_i_2679_, v___x_2705_);
v___x_2707_ = lean_array_uset(v_bs_x27_2701_, v_i_2679_, v_fst_2703_);
v_i_2679_ = v___x_2706_;
v_bs_2680_ = v___x_2707_;
v___y_2682_ = v_snd_2704_;
goto _start;
}
v___jp_2709_:
{
if (lean_obj_tag(v___y_2710_) == 0)
{
lean_object* v_a_2711_; lean_object* v_fst_2712_; lean_object* v_snd_2713_; 
v_a_2711_ = lean_ctor_get(v___y_2710_, 0);
lean_inc(v_a_2711_);
lean_dec_ref_known(v___y_2710_, 1);
v_fst_2712_ = lean_ctor_get(v_a_2711_, 0);
lean_inc(v_fst_2712_);
v_snd_2713_ = lean_ctor_get(v_a_2711_, 1);
lean_inc(v_snd_2713_);
lean_dec(v_a_2711_);
v_fst_2703_ = v_fst_2712_;
v_snd_2704_ = v_snd_2713_;
goto v___jp_2702_;
}
else
{
lean_object* v_a_2714_; lean_object* v___x_2716_; uint8_t v_isShared_2717_; uint8_t v_isSharedCheck_2721_; 
lean_dec_ref(v_bs_x27_2701_);
v_a_2714_ = lean_ctor_get(v___y_2710_, 0);
v_isSharedCheck_2721_ = !lean_is_exclusive(v___y_2710_);
if (v_isSharedCheck_2721_ == 0)
{
v___x_2716_ = v___y_2710_;
v_isShared_2717_ = v_isSharedCheck_2721_;
goto v_resetjp_2715_;
}
else
{
lean_inc(v_a_2714_);
lean_dec(v___y_2710_);
v___x_2716_ = lean_box(0);
v_isShared_2717_ = v_isSharedCheck_2721_;
goto v_resetjp_2715_;
}
v_resetjp_2715_:
{
lean_object* v___x_2719_; 
if (v_isShared_2717_ == 0)
{
v___x_2719_ = v___x_2716_;
goto v_reusejp_2718_;
}
else
{
lean_object* v_reuseFailAlloc_2720_; 
v_reuseFailAlloc_2720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2720_, 0, v_a_2714_);
v___x_2719_ = v_reuseFailAlloc_2720_;
goto v_reusejp_2718_;
}
v_reusejp_2718_:
{
return v___x_2719_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___boxed(lean_object* v_sz_2854_, lean_object* v_i_2855_, lean_object* v_bs_2856_, lean_object* v___y_2857_, lean_object* v___y_2858_, lean_object* v___y_2859_){
_start:
{
size_t v_sz_boxed_2860_; size_t v_i_boxed_2861_; lean_object* v_res_2862_; 
v_sz_boxed_2860_ = lean_unbox_usize(v_sz_2854_);
lean_dec(v_sz_2854_);
v_i_boxed_2861_ = lean_unbox_usize(v_i_2855_);
lean_dec(v_i_2855_);
v_res_2862_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14(v_sz_boxed_2860_, v_i_boxed_2861_, v_bs_2856_, v___y_2857_, v___y_2858_);
lean_dec_ref(v___y_2857_);
return v_res_2862_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17_spec__17(size_t v_sz_2863_, size_t v_i_2864_, lean_object* v_bs_2865_){
_start:
{
uint8_t v___x_2866_; 
v___x_2866_ = lean_usize_dec_lt(v_i_2864_, v_sz_2863_);
if (v___x_2866_ == 0)
{
return v_bs_2865_;
}
else
{
lean_object* v_v_2867_; lean_object* v___x_2868_; lean_object* v_bs_x27_2869_; size_t v___x_2870_; size_t v___x_2871_; lean_object* v___x_2872_; 
v_v_2867_ = lean_array_uget(v_bs_2865_, v_i_2864_);
v___x_2868_ = lean_unsigned_to_nat(0u);
v_bs_x27_2869_ = lean_array_uset(v_bs_2865_, v_i_2864_, v___x_2868_);
v___x_2870_ = ((size_t)1ULL);
v___x_2871_ = lean_usize_add(v_i_2864_, v___x_2870_);
v___x_2872_ = lean_array_uset(v_bs_x27_2869_, v_i_2864_, v_v_2867_);
v_i_2864_ = v___x_2871_;
v_bs_2865_ = v___x_2872_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17_spec__17___boxed(lean_object* v_sz_2874_, lean_object* v_i_2875_, lean_object* v_bs_2876_){
_start:
{
size_t v_sz_boxed_2877_; size_t v_i_boxed_2878_; lean_object* v_res_2879_; 
v_sz_boxed_2877_ = lean_unbox_usize(v_sz_2874_);
lean_dec(v_sz_2874_);
v_i_boxed_2878_ = lean_unbox_usize(v_i_2875_);
lean_dec(v_i_2875_);
v_res_2879_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17_spec__17(v_sz_boxed_2877_, v_i_boxed_2878_, v_bs_2876_);
return v_res_2879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17(lean_object* v_a_2880_){
_start:
{
size_t v_sz_2881_; size_t v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; 
v_sz_2881_ = lean_array_size(v_a_2880_);
v___x_2882_ = ((size_t)0ULL);
v___x_2883_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17_spec__17(v_sz_2881_, v___x_2882_, v_a_2880_);
v___x_2884_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2884_, 0, v___x_2883_);
return v___x_2884_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__3(lean_object* v_a_2885_){
_start:
{
lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2886_ = lean_array_mk(v_a_2885_);
v___x_2887_ = l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17(v___x_2886_);
return v___x_2887_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2(lean_object* v_x_2891_, lean_object* v_x_2892_, lean_object* v___y_2893_, lean_object* v___y_2894_){
_start:
{
if (lean_obj_tag(v_x_2891_) == 0)
{
lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; 
v___x_2896_ = l_List_reverse___redArg(v_x_2892_);
v___x_2897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2897_, 0, v___x_2896_);
lean_ctor_set(v___x_2897_, 1, v___y_2894_);
v___x_2898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2898_, 0, v___x_2897_);
return v___x_2898_;
}
else
{
lean_object* v_head_2899_; lean_object* v_tail_2900_; lean_object* v___x_2902_; uint8_t v_isShared_2903_; uint8_t v_isSharedCheck_2964_; 
v_head_2899_ = lean_ctor_get(v_x_2891_, 0);
v_tail_2900_ = lean_ctor_get(v_x_2891_, 1);
v_isSharedCheck_2964_ = !lean_is_exclusive(v_x_2891_);
if (v_isSharedCheck_2964_ == 0)
{
v___x_2902_ = v_x_2891_;
v_isShared_2903_ = v_isSharedCheck_2964_;
goto v_resetjp_2901_;
}
else
{
lean_inc(v_tail_2900_);
lean_inc(v_head_2899_);
lean_dec(v_x_2891_);
v___x_2902_ = lean_box(0);
v_isShared_2903_ = v_isSharedCheck_2964_;
goto v_resetjp_2901_;
}
v_resetjp_2901_:
{
lean_object* v_ctor_2904_; lean_object* v_nfields_2905_; lean_object* v_rhs_2906_; lean_object* v___x_2907_; 
v_ctor_2904_ = lean_ctor_get(v_head_2899_, 0);
lean_inc(v_ctor_2904_);
v_nfields_2905_ = lean_ctor_get(v_head_2899_, 1);
lean_inc(v_nfields_2905_);
v_rhs_2906_ = lean_ctor_get(v_head_2899_, 2);
lean_inc_ref(v_rhs_2906_);
lean_dec(v_head_2899_);
v___x_2907_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_ctor_2904_, v___y_2894_);
if (lean_obj_tag(v___x_2907_) == 0)
{
lean_object* v_a_2908_; lean_object* v_fst_2909_; lean_object* v_snd_2910_; lean_object* v___x_2912_; uint8_t v_isShared_2913_; uint8_t v_isSharedCheck_2955_; 
v_a_2908_ = lean_ctor_get(v___x_2907_, 0);
lean_inc(v_a_2908_);
lean_dec_ref_known(v___x_2907_, 1);
v_fst_2909_ = lean_ctor_get(v_a_2908_, 0);
v_snd_2910_ = lean_ctor_get(v_a_2908_, 1);
v_isSharedCheck_2955_ = !lean_is_exclusive(v_a_2908_);
if (v_isSharedCheck_2955_ == 0)
{
v___x_2912_ = v_a_2908_;
v_isShared_2913_ = v_isSharedCheck_2955_;
goto v_resetjp_2911_;
}
else
{
lean_inc(v_snd_2910_);
lean_inc(v_fst_2909_);
lean_dec(v_a_2908_);
v___x_2912_ = lean_box(0);
v_isShared_2913_ = v_isSharedCheck_2955_;
goto v_resetjp_2911_;
}
v_resetjp_2911_:
{
lean_object* v___x_2914_; 
v___x_2914_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_rhs_2906_, v___y_2893_, v_snd_2910_);
if (lean_obj_tag(v___x_2914_) == 0)
{
lean_object* v_a_2915_; lean_object* v_fst_2916_; lean_object* v_snd_2917_; lean_object* v___x_2919_; uint8_t v_isShared_2920_; uint8_t v_isSharedCheck_2946_; 
v_a_2915_ = lean_ctor_get(v___x_2914_, 0);
lean_inc(v_a_2915_);
lean_dec_ref_known(v___x_2914_, 1);
v_fst_2916_ = lean_ctor_get(v_a_2915_, 0);
v_snd_2917_ = lean_ctor_get(v_a_2915_, 1);
v_isSharedCheck_2946_ = !lean_is_exclusive(v_a_2915_);
if (v_isSharedCheck_2946_ == 0)
{
v___x_2919_ = v_a_2915_;
v_isShared_2920_ = v_isSharedCheck_2946_;
goto v_resetjp_2918_;
}
else
{
lean_inc(v_snd_2917_);
lean_inc(v_fst_2916_);
lean_dec(v_a_2915_);
v___x_2919_ = lean_box(0);
v_isShared_2920_ = v_isSharedCheck_2946_;
goto v_resetjp_2918_;
}
v_resetjp_2918_:
{
lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2925_; 
v___x_2921_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__0));
v___x_2922_ = l_Lean_JsonNumber_fromNat(v_fst_2909_);
v___x_2923_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2923_, 0, v___x_2922_);
if (v_isShared_2920_ == 0)
{
lean_ctor_set(v___x_2919_, 1, v___x_2923_);
lean_ctor_set(v___x_2919_, 0, v___x_2921_);
v___x_2925_ = v___x_2919_;
goto v_reusejp_2924_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v___x_2921_);
lean_ctor_set(v_reuseFailAlloc_2945_, 1, v___x_2923_);
v___x_2925_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2924_;
}
v_reusejp_2924_:
{
lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2930_; 
v___x_2926_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__1));
v___x_2927_ = l_Lean_JsonNumber_fromNat(v_nfields_2905_);
v___x_2928_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2928_, 0, v___x_2927_);
if (v_isShared_2913_ == 0)
{
lean_ctor_set(v___x_2912_, 1, v___x_2928_);
lean_ctor_set(v___x_2912_, 0, v___x_2926_);
v___x_2930_ = v___x_2912_;
goto v_reusejp_2929_;
}
else
{
lean_object* v_reuseFailAlloc_2944_; 
v_reuseFailAlloc_2944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2944_, 0, v___x_2926_);
lean_ctor_set(v_reuseFailAlloc_2944_, 1, v___x_2928_);
v___x_2930_ = v_reuseFailAlloc_2944_;
goto v_reusejp_2929_;
}
v_reusejp_2929_:
{
lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2937_; 
v___x_2931_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___closed__2));
v___x_2932_ = l_Lean_JsonNumber_fromNat(v_fst_2916_);
v___x_2933_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2933_, 0, v___x_2932_);
v___x_2934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2934_, 0, v___x_2931_);
lean_ctor_set(v___x_2934_, 1, v___x_2933_);
v___x_2935_ = lean_box(0);
if (v_isShared_2903_ == 0)
{
lean_ctor_set(v___x_2902_, 1, v___x_2935_);
lean_ctor_set(v___x_2902_, 0, v___x_2934_);
v___x_2937_ = v___x_2902_;
goto v_reusejp_2936_;
}
else
{
lean_object* v_reuseFailAlloc_2943_; 
v_reuseFailAlloc_2943_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2943_, 0, v___x_2934_);
lean_ctor_set(v_reuseFailAlloc_2943_, 1, v___x_2935_);
v___x_2937_ = v_reuseFailAlloc_2943_;
goto v_reusejp_2936_;
}
v_reusejp_2936_:
{
lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; 
v___x_2938_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2938_, 0, v___x_2930_);
lean_ctor_set(v___x_2938_, 1, v___x_2937_);
v___x_2939_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2939_, 0, v___x_2925_);
lean_ctor_set(v___x_2939_, 1, v___x_2938_);
v___x_2940_ = l_Lean_Json_mkObj(v___x_2939_);
lean_dec_ref_known(v___x_2939_, 2);
v___x_2941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2941_, 0, v___x_2940_);
lean_ctor_set(v___x_2941_, 1, v_x_2892_);
v_x_2891_ = v_tail_2900_;
v_x_2892_ = v___x_2941_;
v___y_2894_ = v_snd_2917_;
goto _start;
}
}
}
}
}
else
{
lean_object* v_a_2947_; lean_object* v___x_2949_; uint8_t v_isShared_2950_; uint8_t v_isSharedCheck_2954_; 
lean_del_object(v___x_2912_);
lean_dec(v_fst_2909_);
lean_dec(v_nfields_2905_);
lean_del_object(v___x_2902_);
lean_dec(v_tail_2900_);
lean_dec(v_x_2892_);
v_a_2947_ = lean_ctor_get(v___x_2914_, 0);
v_isSharedCheck_2954_ = !lean_is_exclusive(v___x_2914_);
if (v_isSharedCheck_2954_ == 0)
{
v___x_2949_ = v___x_2914_;
v_isShared_2950_ = v_isSharedCheck_2954_;
goto v_resetjp_2948_;
}
else
{
lean_inc(v_a_2947_);
lean_dec(v___x_2914_);
v___x_2949_ = lean_box(0);
v_isShared_2950_ = v_isSharedCheck_2954_;
goto v_resetjp_2948_;
}
v_resetjp_2948_:
{
lean_object* v___x_2952_; 
if (v_isShared_2950_ == 0)
{
v___x_2952_ = v___x_2949_;
goto v_reusejp_2951_;
}
else
{
lean_object* v_reuseFailAlloc_2953_; 
v_reuseFailAlloc_2953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2953_, 0, v_a_2947_);
v___x_2952_ = v_reuseFailAlloc_2953_;
goto v_reusejp_2951_;
}
v_reusejp_2951_:
{
return v___x_2952_;
}
}
}
}
}
else
{
lean_object* v_a_2956_; lean_object* v___x_2958_; uint8_t v_isShared_2959_; uint8_t v_isSharedCheck_2963_; 
lean_dec_ref(v_rhs_2906_);
lean_dec(v_nfields_2905_);
lean_del_object(v___x_2902_);
lean_dec(v_tail_2900_);
lean_dec(v_x_2892_);
v_a_2956_ = lean_ctor_get(v___x_2907_, 0);
v_isSharedCheck_2963_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2963_ == 0)
{
v___x_2958_ = v___x_2907_;
v_isShared_2959_ = v_isSharedCheck_2963_;
goto v_resetjp_2957_;
}
else
{
lean_inc(v_a_2956_);
lean_dec(v___x_2907_);
v___x_2958_ = lean_box(0);
v_isShared_2959_ = v_isSharedCheck_2963_;
goto v_resetjp_2957_;
}
v_resetjp_2957_:
{
lean_object* v___x_2961_; 
if (v_isShared_2959_ == 0)
{
v___x_2961_ = v___x_2958_;
goto v_reusejp_2960_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v_a_2956_);
v___x_2961_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2960_;
}
v_reusejp_2960_:
{
return v___x_2961_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2___boxed(lean_object* v_x_2965_, lean_object* v_x_2966_, lean_object* v___y_2967_, lean_object* v___y_2968_, lean_object* v___y_2969_){
_start:
{
lean_object* v_res_2970_; 
v_res_2970_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2(v_x_2965_, v_x_2966_, v___y_2967_, v___y_2968_);
lean_dec_ref(v___y_2967_);
return v_res_2970_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16(size_t v_sz_2975_, size_t v_i_2976_, lean_object* v_bs_2977_, lean_object* v___y_2978_, lean_object* v___y_2979_){
_start:
{
uint8_t v___x_2981_; 
v___x_2981_ = lean_usize_dec_lt(v_i_2976_, v_sz_2975_);
if (v___x_2981_ == 0)
{
lean_object* v___x_2982_; lean_object* v___x_2983_; 
v___x_2982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2982_, 0, v_bs_2977_);
lean_ctor_set(v___x_2982_, 1, v___y_2979_);
v___x_2983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2983_, 0, v___x_2982_);
return v___x_2983_;
}
else
{
lean_object* v_v_2984_; lean_object* v_toConstantVal_2985_; lean_object* v_all_2986_; lean_object* v_numParams_2987_; lean_object* v_numIndices_2988_; lean_object* v_numMotives_2989_; lean_object* v_numMinors_2990_; lean_object* v_rules_2991_; uint8_t v_k_2992_; uint8_t v_isUnsafe_2993_; lean_object* v___x_2994_; lean_object* v_bs_x27_2995_; lean_object* v_fst_2997_; lean_object* v_snd_2998_; lean_object* v___y_3004_; lean_object* v___x_3016_; lean_object* v___x_3017_; 
v_v_2984_ = lean_array_uget_borrowed(v_bs_2977_, v_i_2976_);
v_toConstantVal_2985_ = lean_ctor_get(v_v_2984_, 0);
lean_inc_ref(v_toConstantVal_2985_);
v_all_2986_ = lean_ctor_get(v_v_2984_, 1);
lean_inc(v_all_2986_);
v_numParams_2987_ = lean_ctor_get(v_v_2984_, 2);
lean_inc(v_numParams_2987_);
v_numIndices_2988_ = lean_ctor_get(v_v_2984_, 3);
lean_inc(v_numIndices_2988_);
v_numMotives_2989_ = lean_ctor_get(v_v_2984_, 4);
lean_inc(v_numMotives_2989_);
v_numMinors_2990_ = lean_ctor_get(v_v_2984_, 5);
lean_inc(v_numMinors_2990_);
v_rules_2991_ = lean_ctor_get(v_v_2984_, 6);
lean_inc(v_rules_2991_);
v_k_2992_ = lean_ctor_get_uint8(v_v_2984_, sizeof(void*)*7);
v_isUnsafe_2993_ = lean_ctor_get_uint8(v_v_2984_, sizeof(void*)*7 + 1);
v___x_2994_ = lean_unsigned_to_nat(0u);
v_bs_x27_2995_ = lean_array_uset(v_bs_2977_, v_i_2976_, v___x_2994_);
v___x_3016_ = lean_box(0);
v___x_3017_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__2(v_rules_2991_, v___x_3016_, v___y_2978_, v___y_2979_);
if (lean_obj_tag(v___x_3017_) == 0)
{
lean_object* v_a_3018_; lean_object* v_fst_3019_; lean_object* v_snd_3020_; lean_object* v___x_3022_; uint8_t v_isShared_3023_; uint8_t v_isSharedCheck_3146_; 
v_a_3018_ = lean_ctor_get(v___x_3017_, 0);
lean_inc(v_a_3018_);
lean_dec_ref_known(v___x_3017_, 1);
v_fst_3019_ = lean_ctor_get(v_a_3018_, 0);
v_snd_3020_ = lean_ctor_get(v_a_3018_, 1);
v_isSharedCheck_3146_ = !lean_is_exclusive(v_a_3018_);
if (v_isSharedCheck_3146_ == 0)
{
v___x_3022_ = v_a_3018_;
v_isShared_3023_ = v_isSharedCheck_3146_;
goto v_resetjp_3021_;
}
else
{
lean_inc(v_snd_3020_);
lean_inc(v_fst_3019_);
lean_dec(v_a_3018_);
v___x_3022_ = lean_box(0);
v_isShared_3023_ = v_isSharedCheck_3146_;
goto v_resetjp_3021_;
}
v_resetjp_3021_:
{
lean_object* v_name_3024_; lean_object* v_levelParams_3025_; lean_object* v_type_3026_; lean_object* v___x_3027_; 
v_name_3024_ = lean_ctor_get(v_toConstantVal_2985_, 0);
lean_inc(v_name_3024_);
v_levelParams_3025_ = lean_ctor_get(v_toConstantVal_2985_, 1);
lean_inc(v_levelParams_3025_);
v_type_3026_ = lean_ctor_get(v_toConstantVal_2985_, 2);
lean_inc_ref(v_type_3026_);
lean_dec_ref(v_toConstantVal_2985_);
v___x_3027_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_name_3024_, v_snd_3020_);
if (lean_obj_tag(v___x_3027_) == 0)
{
lean_object* v_a_3028_; lean_object* v_fst_3029_; lean_object* v_snd_3030_; lean_object* v___x_3032_; uint8_t v_isShared_3033_; uint8_t v_isSharedCheck_3137_; 
v_a_3028_ = lean_ctor_get(v___x_3027_, 0);
lean_inc(v_a_3028_);
lean_dec_ref_known(v___x_3027_, 1);
v_fst_3029_ = lean_ctor_get(v_a_3028_, 0);
v_snd_3030_ = lean_ctor_get(v_a_3028_, 1);
v_isSharedCheck_3137_ = !lean_is_exclusive(v_a_3028_);
if (v_isSharedCheck_3137_ == 0)
{
v___x_3032_ = v_a_3028_;
v_isShared_3033_ = v_isSharedCheck_3137_;
goto v_resetjp_3031_;
}
else
{
lean_inc(v_snd_3030_);
lean_inc(v_fst_3029_);
lean_dec(v_a_3028_);
v___x_3032_ = lean_box(0);
v_isShared_3033_ = v_isSharedCheck_3137_;
goto v_resetjp_3031_;
}
v_resetjp_3031_:
{
lean_object* v___x_3034_; 
v___x_3034_ = l_Lean_Turbo_Engine_ExportDelta_dumpUparams(v_levelParams_3025_, v___y_2978_, v_snd_3030_);
if (lean_obj_tag(v___x_3034_) == 0)
{
lean_object* v_a_3035_; lean_object* v___x_3037_; uint8_t v_isShared_3038_; uint8_t v_isSharedCheck_3136_; 
v_a_3035_ = lean_ctor_get(v___x_3034_, 0);
v_isSharedCheck_3136_ = !lean_is_exclusive(v___x_3034_);
if (v_isSharedCheck_3136_ == 0)
{
v___x_3037_ = v___x_3034_;
v_isShared_3038_ = v_isSharedCheck_3136_;
goto v_resetjp_3036_;
}
else
{
lean_inc(v_a_3035_);
lean_dec(v___x_3034_);
v___x_3037_ = lean_box(0);
v_isShared_3038_ = v_isSharedCheck_3136_;
goto v_resetjp_3036_;
}
v_resetjp_3036_:
{
lean_object* v_fst_3039_; lean_object* v_snd_3040_; lean_object* v___x_3042_; uint8_t v_isShared_3043_; uint8_t v_isSharedCheck_3135_; 
v_fst_3039_ = lean_ctor_get(v_a_3035_, 0);
v_snd_3040_ = lean_ctor_get(v_a_3035_, 1);
v_isSharedCheck_3135_ = !lean_is_exclusive(v_a_3035_);
if (v_isSharedCheck_3135_ == 0)
{
v___x_3042_ = v_a_3035_;
v_isShared_3043_ = v_isSharedCheck_3135_;
goto v_resetjp_3041_;
}
else
{
lean_inc(v_snd_3040_);
lean_inc(v_fst_3039_);
lean_dec(v_a_3035_);
v___x_3042_ = lean_box(0);
v_isShared_3043_ = v_isSharedCheck_3135_;
goto v_resetjp_3041_;
}
v_resetjp_3041_:
{
lean_object* v___x_3044_; 
v___x_3044_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_type_3026_, v___y_2978_, v_snd_3040_);
if (lean_obj_tag(v___x_3044_) == 0)
{
lean_object* v_a_3045_; lean_object* v_fst_3046_; lean_object* v_snd_3047_; lean_object* v___x_3049_; uint8_t v_isShared_3050_; uint8_t v_isSharedCheck_3126_; 
v_a_3045_ = lean_ctor_get(v___x_3044_, 0);
lean_inc(v_a_3045_);
lean_dec_ref_known(v___x_3044_, 1);
v_fst_3046_ = lean_ctor_get(v_a_3045_, 0);
v_snd_3047_ = lean_ctor_get(v_a_3045_, 1);
v_isSharedCheck_3126_ = !lean_is_exclusive(v_a_3045_);
if (v_isSharedCheck_3126_ == 0)
{
v___x_3049_ = v_a_3045_;
v_isShared_3050_ = v_isSharedCheck_3126_;
goto v_resetjp_3048_;
}
else
{
lean_inc(v_snd_3047_);
lean_inc(v_fst_3046_);
lean_dec(v_a_3045_);
v___x_3049_ = lean_box(0);
v_isShared_3050_ = v_isSharedCheck_3126_;
goto v_resetjp_3048_;
}
v_resetjp_3048_:
{
lean_object* v___x_3051_; 
v___x_3051_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(v_all_2986_, v_snd_3047_);
if (lean_obj_tag(v___x_3051_) == 0)
{
lean_object* v_a_3052_; lean_object* v___x_3054_; uint8_t v_isShared_3055_; uint8_t v_isSharedCheck_3125_; 
v_a_3052_ = lean_ctor_get(v___x_3051_, 0);
v_isSharedCheck_3125_ = !lean_is_exclusive(v___x_3051_);
if (v_isSharedCheck_3125_ == 0)
{
v___x_3054_ = v___x_3051_;
v_isShared_3055_ = v_isSharedCheck_3125_;
goto v_resetjp_3053_;
}
else
{
lean_inc(v_a_3052_);
lean_dec(v___x_3051_);
v___x_3054_ = lean_box(0);
v_isShared_3055_ = v_isSharedCheck_3125_;
goto v_resetjp_3053_;
}
v_resetjp_3053_:
{
lean_object* v_fst_3056_; lean_object* v_snd_3057_; lean_object* v___x_3059_; uint8_t v_isShared_3060_; uint8_t v_isSharedCheck_3124_; 
v_fst_3056_ = lean_ctor_get(v_a_3052_, 0);
v_snd_3057_ = lean_ctor_get(v_a_3052_, 1);
v_isSharedCheck_3124_ = !lean_is_exclusive(v_a_3052_);
if (v_isSharedCheck_3124_ == 0)
{
v___x_3059_ = v_a_3052_;
v_isShared_3060_ = v_isSharedCheck_3124_;
goto v_resetjp_3058_;
}
else
{
lean_inc(v_snd_3057_);
lean_inc(v_fst_3056_);
lean_dec(v_a_3052_);
v___x_3059_ = lean_box(0);
v_isShared_3060_ = v_isSharedCheck_3124_;
goto v_resetjp_3058_;
}
v_resetjp_3058_:
{
lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3064_; 
v___x_3061_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_3062_ = l_Lean_JsonNumber_fromNat(v_fst_3029_);
if (v_isShared_3055_ == 0)
{
lean_ctor_set_tag(v___x_3054_, 2);
lean_ctor_set(v___x_3054_, 0, v___x_3062_);
v___x_3064_ = v___x_3054_;
goto v_reusejp_3063_;
}
else
{
lean_object* v_reuseFailAlloc_3123_; 
v_reuseFailAlloc_3123_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3123_, 0, v___x_3062_);
v___x_3064_ = v_reuseFailAlloc_3123_;
goto v_reusejp_3063_;
}
v_reusejp_3063_:
{
lean_object* v___x_3066_; 
if (v_isShared_3060_ == 0)
{
lean_ctor_set(v___x_3059_, 1, v___x_3064_);
lean_ctor_set(v___x_3059_, 0, v___x_3061_);
v___x_3066_ = v___x_3059_;
goto v_reusejp_3065_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v___x_3061_);
lean_ctor_set(v_reuseFailAlloc_3122_, 1, v___x_3064_);
v___x_3066_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3065_;
}
v_reusejp_3065_:
{
lean_object* v___x_3067_; lean_object* v___x_3069_; 
v___x_3067_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0));
if (v_isShared_3050_ == 0)
{
lean_ctor_set(v___x_3049_, 1, v_fst_3039_);
lean_ctor_set(v___x_3049_, 0, v___x_3067_);
v___x_3069_ = v___x_3049_;
goto v_reusejp_3068_;
}
else
{
lean_object* v_reuseFailAlloc_3121_; 
v_reuseFailAlloc_3121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3121_, 0, v___x_3067_);
lean_ctor_set(v_reuseFailAlloc_3121_, 1, v_fst_3039_);
v___x_3069_ = v_reuseFailAlloc_3121_;
goto v_reusejp_3068_;
}
v_reusejp_3068_:
{
lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3073_; 
v___x_3070_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_3071_ = l_Lean_JsonNumber_fromNat(v_fst_3046_);
if (v_isShared_3038_ == 0)
{
lean_ctor_set_tag(v___x_3037_, 2);
lean_ctor_set(v___x_3037_, 0, v___x_3071_);
v___x_3073_ = v___x_3037_;
goto v_reusejp_3072_;
}
else
{
lean_object* v_reuseFailAlloc_3120_; 
v_reuseFailAlloc_3120_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3120_, 0, v___x_3071_);
v___x_3073_ = v_reuseFailAlloc_3120_;
goto v_reusejp_3072_;
}
v_reusejp_3072_:
{
lean_object* v___x_3075_; 
if (v_isShared_3043_ == 0)
{
lean_ctor_set(v___x_3042_, 1, v___x_3073_);
lean_ctor_set(v___x_3042_, 0, v___x_3070_);
v___x_3075_ = v___x_3042_;
goto v_reusejp_3074_;
}
else
{
lean_object* v_reuseFailAlloc_3119_; 
v_reuseFailAlloc_3119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3119_, 0, v___x_3070_);
lean_ctor_set(v_reuseFailAlloc_3119_, 1, v___x_3073_);
v___x_3075_ = v_reuseFailAlloc_3119_;
goto v_reusejp_3074_;
}
v_reusejp_3074_:
{
lean_object* v___x_3076_; lean_object* v___x_3078_; 
v___x_3076_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__1));
if (v_isShared_3033_ == 0)
{
lean_ctor_set(v___x_3032_, 1, v_fst_3056_);
lean_ctor_set(v___x_3032_, 0, v___x_3076_);
v___x_3078_ = v___x_3032_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3118_; 
v_reuseFailAlloc_3118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3118_, 0, v___x_3076_);
lean_ctor_set(v_reuseFailAlloc_3118_, 1, v_fst_3056_);
v___x_3078_ = v_reuseFailAlloc_3118_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3083_; 
v___x_3079_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__3));
v___x_3080_ = l_Lean_JsonNumber_fromNat(v_numParams_2987_);
v___x_3081_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3081_, 0, v___x_3080_);
if (v_isShared_3023_ == 0)
{
lean_ctor_set(v___x_3022_, 1, v___x_3081_);
lean_ctor_set(v___x_3022_, 0, v___x_3079_);
v___x_3083_ = v___x_3022_;
goto v_reusejp_3082_;
}
else
{
lean_object* v_reuseFailAlloc_3117_; 
v_reuseFailAlloc_3117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3117_, 0, v___x_3079_);
lean_ctor_set(v_reuseFailAlloc_3117_, 1, v___x_3081_);
v___x_3083_ = v_reuseFailAlloc_3117_;
goto v_reusejp_3082_;
}
v_reusejp_3082_:
{
lean_object* v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; 
v___x_3084_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__0));
v___x_3085_ = l_Lean_JsonNumber_fromNat(v_numIndices_2988_);
v___x_3086_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3086_, 0, v___x_3085_);
v___x_3087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3087_, 0, v___x_3084_);
lean_ctor_set(v___x_3087_, 1, v___x_3086_);
v___x_3088_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__0));
v___x_3089_ = l_Lean_JsonNumber_fromNat(v_numMotives_2989_);
v___x_3090_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3090_, 0, v___x_3089_);
v___x_3091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3091_, 0, v___x_3088_);
lean_ctor_set(v___x_3091_, 1, v___x_3090_);
v___x_3092_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__1));
v___x_3093_ = l_Lean_JsonNumber_fromNat(v_numMinors_2990_);
v___x_3094_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3094_, 0, v___x_3093_);
v___x_3095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3095_, 0, v___x_3092_);
lean_ctor_set(v___x_3095_, 1, v___x_3094_);
v___x_3096_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__2));
v___x_3097_ = l_Lean_List_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__3(v_fst_3019_);
v___x_3098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3098_, 0, v___x_3096_);
lean_ctor_set(v___x_3098_, 1, v___x_3097_);
v___x_3099_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___closed__3));
v___x_3100_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3100_, 0, v_k_2992_);
v___x_3101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3101_, 0, v___x_3099_);
lean_ctor_set(v___x_3101_, 1, v___x_3100_);
v___x_3102_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__5));
v___x_3103_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3103_, 0, v_isUnsafe_2993_);
v___x_3104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3104_, 0, v___x_3102_);
lean_ctor_set(v___x_3104_, 1, v___x_3103_);
v___x_3105_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3105_, 0, v___x_3104_);
lean_ctor_set(v___x_3105_, 1, v___x_3016_);
v___x_3106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3106_, 0, v___x_3101_);
lean_ctor_set(v___x_3106_, 1, v___x_3105_);
v___x_3107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3107_, 0, v___x_3098_);
lean_ctor_set(v___x_3107_, 1, v___x_3106_);
v___x_3108_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3108_, 0, v___x_3095_);
lean_ctor_set(v___x_3108_, 1, v___x_3107_);
v___x_3109_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3109_, 0, v___x_3091_);
lean_ctor_set(v___x_3109_, 1, v___x_3108_);
v___x_3110_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3110_, 0, v___x_3087_);
lean_ctor_set(v___x_3110_, 1, v___x_3109_);
v___x_3111_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3111_, 0, v___x_3083_);
lean_ctor_set(v___x_3111_, 1, v___x_3110_);
v___x_3112_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3112_, 0, v___x_3078_);
lean_ctor_set(v___x_3112_, 1, v___x_3111_);
v___x_3113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3113_, 0, v___x_3075_);
lean_ctor_set(v___x_3113_, 1, v___x_3112_);
v___x_3114_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3114_, 0, v___x_3069_);
lean_ctor_set(v___x_3114_, 1, v___x_3113_);
v___x_3115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3115_, 0, v___x_3066_);
lean_ctor_set(v___x_3115_, 1, v___x_3114_);
v___x_3116_ = l_Lean_Json_mkObj(v___x_3115_);
lean_dec_ref_known(v___x_3115_, 2);
v_fst_2997_ = v___x_3116_;
v_snd_2998_ = v_snd_3057_;
goto v___jp_2996_;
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
lean_del_object(v___x_3049_);
lean_dec(v_fst_3046_);
lean_del_object(v___x_3042_);
lean_dec(v_fst_3039_);
lean_del_object(v___x_3037_);
lean_del_object(v___x_3032_);
lean_dec(v_fst_3029_);
lean_del_object(v___x_3022_);
lean_dec(v_fst_3019_);
lean_dec(v_numMinors_2990_);
lean_dec(v_numMotives_2989_);
lean_dec(v_numIndices_2988_);
lean_dec(v_numParams_2987_);
v___y_3004_ = v___x_3051_;
goto v___jp_3003_;
}
}
}
else
{
lean_object* v_a_3127_; lean_object* v___x_3129_; uint8_t v_isShared_3130_; uint8_t v_isSharedCheck_3134_; 
lean_del_object(v___x_3042_);
lean_dec(v_fst_3039_);
lean_del_object(v___x_3037_);
lean_del_object(v___x_3032_);
lean_dec(v_fst_3029_);
lean_del_object(v___x_3022_);
lean_dec(v_fst_3019_);
lean_dec_ref(v_bs_x27_2995_);
lean_dec(v_numMinors_2990_);
lean_dec(v_numMotives_2989_);
lean_dec(v_numIndices_2988_);
lean_dec(v_numParams_2987_);
lean_dec(v_all_2986_);
v_a_3127_ = lean_ctor_get(v___x_3044_, 0);
v_isSharedCheck_3134_ = !lean_is_exclusive(v___x_3044_);
if (v_isSharedCheck_3134_ == 0)
{
v___x_3129_ = v___x_3044_;
v_isShared_3130_ = v_isSharedCheck_3134_;
goto v_resetjp_3128_;
}
else
{
lean_inc(v_a_3127_);
lean_dec(v___x_3044_);
v___x_3129_ = lean_box(0);
v_isShared_3130_ = v_isSharedCheck_3134_;
goto v_resetjp_3128_;
}
v_resetjp_3128_:
{
lean_object* v___x_3132_; 
if (v_isShared_3130_ == 0)
{
v___x_3132_ = v___x_3129_;
goto v_reusejp_3131_;
}
else
{
lean_object* v_reuseFailAlloc_3133_; 
v_reuseFailAlloc_3133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3133_, 0, v_a_3127_);
v___x_3132_ = v_reuseFailAlloc_3133_;
goto v_reusejp_3131_;
}
v_reusejp_3131_:
{
return v___x_3132_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_3032_);
lean_dec(v_fst_3029_);
lean_dec_ref(v_type_3026_);
lean_del_object(v___x_3022_);
lean_dec(v_fst_3019_);
lean_dec(v_numMinors_2990_);
lean_dec(v_numMotives_2989_);
lean_dec(v_numIndices_2988_);
lean_dec(v_numParams_2987_);
lean_dec(v_all_2986_);
v___y_3004_ = v___x_3034_;
goto v___jp_3003_;
}
}
}
else
{
lean_object* v_a_3138_; lean_object* v___x_3140_; uint8_t v_isShared_3141_; uint8_t v_isSharedCheck_3145_; 
lean_dec_ref(v_type_3026_);
lean_dec(v_levelParams_3025_);
lean_del_object(v___x_3022_);
lean_dec(v_fst_3019_);
lean_dec_ref(v_bs_x27_2995_);
lean_dec(v_numMinors_2990_);
lean_dec(v_numMotives_2989_);
lean_dec(v_numIndices_2988_);
lean_dec(v_numParams_2987_);
lean_dec(v_all_2986_);
v_a_3138_ = lean_ctor_get(v___x_3027_, 0);
v_isSharedCheck_3145_ = !lean_is_exclusive(v___x_3027_);
if (v_isSharedCheck_3145_ == 0)
{
v___x_3140_ = v___x_3027_;
v_isShared_3141_ = v_isSharedCheck_3145_;
goto v_resetjp_3139_;
}
else
{
lean_inc(v_a_3138_);
lean_dec(v___x_3027_);
v___x_3140_ = lean_box(0);
v_isShared_3141_ = v_isSharedCheck_3145_;
goto v_resetjp_3139_;
}
v_resetjp_3139_:
{
lean_object* v___x_3143_; 
if (v_isShared_3141_ == 0)
{
v___x_3143_ = v___x_3140_;
goto v_reusejp_3142_;
}
else
{
lean_object* v_reuseFailAlloc_3144_; 
v_reuseFailAlloc_3144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3144_, 0, v_a_3138_);
v___x_3143_ = v_reuseFailAlloc_3144_;
goto v_reusejp_3142_;
}
v_reusejp_3142_:
{
return v___x_3143_;
}
}
}
}
}
else
{
lean_object* v_a_3147_; lean_object* v___x_3149_; uint8_t v_isShared_3150_; uint8_t v_isSharedCheck_3154_; 
lean_dec_ref(v_bs_x27_2995_);
lean_dec(v_numMinors_2990_);
lean_dec(v_numMotives_2989_);
lean_dec(v_numIndices_2988_);
lean_dec(v_numParams_2987_);
lean_dec(v_all_2986_);
lean_dec_ref(v_toConstantVal_2985_);
v_a_3147_ = lean_ctor_get(v___x_3017_, 0);
v_isSharedCheck_3154_ = !lean_is_exclusive(v___x_3017_);
if (v_isSharedCheck_3154_ == 0)
{
v___x_3149_ = v___x_3017_;
v_isShared_3150_ = v_isSharedCheck_3154_;
goto v_resetjp_3148_;
}
else
{
lean_inc(v_a_3147_);
lean_dec(v___x_3017_);
v___x_3149_ = lean_box(0);
v_isShared_3150_ = v_isSharedCheck_3154_;
goto v_resetjp_3148_;
}
v_resetjp_3148_:
{
lean_object* v___x_3152_; 
if (v_isShared_3150_ == 0)
{
v___x_3152_ = v___x_3149_;
goto v_reusejp_3151_;
}
else
{
lean_object* v_reuseFailAlloc_3153_; 
v_reuseFailAlloc_3153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3153_, 0, v_a_3147_);
v___x_3152_ = v_reuseFailAlloc_3153_;
goto v_reusejp_3151_;
}
v_reusejp_3151_:
{
return v___x_3152_;
}
}
}
v___jp_2996_:
{
size_t v___x_2999_; size_t v___x_3000_; lean_object* v___x_3001_; 
v___x_2999_ = ((size_t)1ULL);
v___x_3000_ = lean_usize_add(v_i_2976_, v___x_2999_);
v___x_3001_ = lean_array_uset(v_bs_x27_2995_, v_i_2976_, v_fst_2997_);
v_i_2976_ = v___x_3000_;
v_bs_2977_ = v___x_3001_;
v___y_2979_ = v_snd_2998_;
goto _start;
}
v___jp_3003_:
{
if (lean_obj_tag(v___y_3004_) == 0)
{
lean_object* v_a_3005_; lean_object* v_fst_3006_; lean_object* v_snd_3007_; 
v_a_3005_ = lean_ctor_get(v___y_3004_, 0);
lean_inc(v_a_3005_);
lean_dec_ref_known(v___y_3004_, 1);
v_fst_3006_ = lean_ctor_get(v_a_3005_, 0);
lean_inc(v_fst_3006_);
v_snd_3007_ = lean_ctor_get(v_a_3005_, 1);
lean_inc(v_snd_3007_);
lean_dec(v_a_3005_);
v_fst_2997_ = v_fst_3006_;
v_snd_2998_ = v_snd_3007_;
goto v___jp_2996_;
}
else
{
lean_object* v_a_3008_; lean_object* v___x_3010_; uint8_t v_isShared_3011_; uint8_t v_isSharedCheck_3015_; 
lean_dec_ref(v_bs_x27_2995_);
v_a_3008_ = lean_ctor_get(v___y_3004_, 0);
v_isSharedCheck_3015_ = !lean_is_exclusive(v___y_3004_);
if (v_isSharedCheck_3015_ == 0)
{
v___x_3010_ = v___y_3004_;
v_isShared_3011_ = v_isSharedCheck_3015_;
goto v_resetjp_3009_;
}
else
{
lean_inc(v_a_3008_);
lean_dec(v___y_3004_);
v___x_3010_ = lean_box(0);
v_isShared_3011_ = v_isSharedCheck_3015_;
goto v_resetjp_3009_;
}
v_resetjp_3009_:
{
lean_object* v___x_3013_; 
if (v_isShared_3011_ == 0)
{
v___x_3013_ = v___x_3010_;
goto v_reusejp_3012_;
}
else
{
lean_object* v_reuseFailAlloc_3014_; 
v_reuseFailAlloc_3014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3014_, 0, v_a_3008_);
v___x_3013_ = v_reuseFailAlloc_3014_;
goto v_reusejp_3012_;
}
v_reusejp_3012_:
{
return v___x_3013_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16___boxed(lean_object* v_sz_3155_, lean_object* v_i_3156_, lean_object* v_bs_3157_, lean_object* v___y_3158_, lean_object* v___y_3159_, lean_object* v___y_3160_){
_start:
{
size_t v_sz_boxed_3161_; size_t v_i_boxed_3162_; lean_object* v_res_3163_; 
v_sz_boxed_3161_ = lean_unbox_usize(v_sz_3155_);
lean_dec(v_sz_3155_);
v_i_boxed_3162_ = lean_unbox_usize(v_i_3156_);
lean_dec(v_i_3156_);
v_res_3163_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16(v_sz_boxed_3161_, v_i_boxed_3162_, v_bs_3157_, v___y_3158_, v___y_3159_);
lean_dec_ref(v___y_3158_);
return v_res_3163_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___redArg(lean_object* v_a_3164_, lean_object* v_x_3165_){
_start:
{
if (lean_obj_tag(v_x_3165_) == 0)
{
uint8_t v___x_3166_; 
v___x_3166_ = 0;
return v___x_3166_;
}
else
{
lean_object* v_key_3167_; lean_object* v_tail_3168_; uint8_t v___x_3169_; 
v_key_3167_ = lean_ctor_get(v_x_3165_, 0);
v_tail_3168_ = lean_ctor_get(v_x_3165_, 2);
v___x_3169_ = lean_name_eq(v_key_3167_, v_a_3164_);
if (v___x_3169_ == 0)
{
v_x_3165_ = v_tail_3168_;
goto _start;
}
else
{
return v___x_3169_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___redArg___boxed(lean_object* v_a_3171_, lean_object* v_x_3172_){
_start:
{
uint8_t v_res_3173_; lean_object* v_r_3174_; 
v_res_3173_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___redArg(v_a_3171_, v_x_3172_);
lean_dec(v_x_3172_);
lean_dec(v_a_3171_);
v_r_3174_ = lean_box(v_res_3173_);
return v_r_3174_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___redArg(lean_object* v_m_3175_, lean_object* v_a_3176_){
_start:
{
lean_object* v_buckets_3177_; lean_object* v___x_3178_; uint64_t v___y_3180_; 
v_buckets_3177_ = lean_ctor_get(v_m_3175_, 1);
v___x_3178_ = lean_array_get_size(v_buckets_3177_);
if (lean_obj_tag(v_a_3176_) == 0)
{
uint64_t v___x_3194_; 
v___x_3194_ = 1723ULL;
v___y_3180_ = v___x_3194_;
goto v___jp_3179_;
}
else
{
uint64_t v_hash_3195_; 
v_hash_3195_ = lean_ctor_get_uint64(v_a_3176_, sizeof(void*)*2);
v___y_3180_ = v_hash_3195_;
goto v___jp_3179_;
}
v___jp_3179_:
{
uint64_t v___x_3181_; uint64_t v___x_3182_; uint64_t v_fold_3183_; uint64_t v___x_3184_; uint64_t v___x_3185_; uint64_t v___x_3186_; size_t v___x_3187_; size_t v___x_3188_; size_t v___x_3189_; size_t v___x_3190_; size_t v___x_3191_; lean_object* v___x_3192_; uint8_t v___x_3193_; 
v___x_3181_ = 32ULL;
v___x_3182_ = lean_uint64_shift_right(v___y_3180_, v___x_3181_);
v_fold_3183_ = lean_uint64_xor(v___y_3180_, v___x_3182_);
v___x_3184_ = 16ULL;
v___x_3185_ = lean_uint64_shift_right(v_fold_3183_, v___x_3184_);
v___x_3186_ = lean_uint64_xor(v_fold_3183_, v___x_3185_);
v___x_3187_ = lean_uint64_to_usize(v___x_3186_);
v___x_3188_ = lean_usize_of_nat(v___x_3178_);
v___x_3189_ = ((size_t)1ULL);
v___x_3190_ = lean_usize_sub(v___x_3188_, v___x_3189_);
v___x_3191_ = lean_usize_land(v___x_3187_, v___x_3190_);
v___x_3192_ = lean_array_uget_borrowed(v_buckets_3177_, v___x_3191_);
v___x_3193_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___redArg(v_a_3176_, v___x_3192_);
return v___x_3193_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___redArg___boxed(lean_object* v_m_3196_, lean_object* v_a_3197_){
_start:
{
uint8_t v_res_3198_; lean_object* v_r_3199_; 
v_res_3198_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___redArg(v_m_3196_, v_a_3197_);
lean_dec(v_a_3197_);
lean_dec_ref(v_m_3196_);
v_r_3199_ = lean_box(v_res_3198_);
return v_r_3199_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__9(lean_object* v_as_3212_, size_t v_sz_3213_, size_t v_i_3214_, lean_object* v_b_3215_, lean_object* v___y_3216_, lean_object* v___y_3217_){
_start:
{
uint8_t v___x_3219_; 
v___x_3219_ = lean_usize_dec_lt(v_i_3214_, v_sz_3213_);
if (v___x_3219_ == 0)
{
lean_object* v___x_3220_; lean_object* v___x_3221_; 
v___x_3220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3220_, 0, v_b_3215_);
lean_ctor_set(v___x_3220_, 1, v___y_3217_);
v___x_3221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3221_, 0, v___x_3220_);
return v___x_3221_;
}
else
{
lean_object* v_a_3222_; lean_object* v_toConstantVal_3223_; lean_object* v_type_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; 
v_a_3222_ = lean_array_uget_borrowed(v_as_3212_, v_i_3214_);
v_toConstantVal_3223_ = lean_ctor_get(v_a_3222_, 0);
v_type_3224_ = lean_ctor_get(v_toConstantVal_3223_, 2);
v___x_3225_ = lean_box(0);
lean_inc_ref(v_type_3224_);
v___x_3226_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_type_3224_, v___y_3216_, v___y_3217_);
if (lean_obj_tag(v___x_3226_) == 0)
{
lean_object* v_a_3227_; lean_object* v_snd_3228_; size_t v___x_3229_; size_t v___x_3230_; 
v_a_3227_ = lean_ctor_get(v___x_3226_, 0);
lean_inc(v_a_3227_);
lean_dec_ref_known(v___x_3226_, 1);
v_snd_3228_ = lean_ctor_get(v_a_3227_, 1);
lean_inc(v_snd_3228_);
lean_dec(v_a_3227_);
v___x_3229_ = ((size_t)1ULL);
v___x_3230_ = lean_usize_add(v_i_3214_, v___x_3229_);
v_i_3214_ = v___x_3230_;
v_b_3215_ = v___x_3225_;
v___y_3217_ = v_snd_3228_;
goto _start;
}
else
{
return v___x_3226_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__10(lean_object* v_as_3232_, size_t v_sz_3233_, size_t v_i_3234_, lean_object* v_b_3235_, lean_object* v___y_3236_, lean_object* v___y_3237_){
_start:
{
uint8_t v___x_3239_; 
v___x_3239_ = lean_usize_dec_lt(v_i_3234_, v_sz_3233_);
if (v___x_3239_ == 0)
{
lean_object* v___x_3240_; lean_object* v___x_3241_; 
v___x_3240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3240_, 0, v_b_3235_);
lean_ctor_set(v___x_3240_, 1, v___y_3237_);
v___x_3241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3241_, 0, v___x_3240_);
return v___x_3241_;
}
else
{
lean_object* v_names_3242_; lean_object* v_nNames_3243_; lean_object* v_levels_3244_; lean_object* v_nLevels_3245_; lean_object* v_exprs_3246_; lean_object* v_nExprs_3247_; lean_object* v_written_3248_; lean_object* v_lines_3249_; lean_object* v___x_3251_; uint8_t v_isShared_3252_; uint8_t v_isSharedCheck_3268_; 
v_names_3242_ = lean_ctor_get(v___y_3237_, 0);
v_nNames_3243_ = lean_ctor_get(v___y_3237_, 1);
v_levels_3244_ = lean_ctor_get(v___y_3237_, 2);
v_nLevels_3245_ = lean_ctor_get(v___y_3237_, 3);
v_exprs_3246_ = lean_ctor_get(v___y_3237_, 4);
v_nExprs_3247_ = lean_ctor_get(v___y_3237_, 5);
v_written_3248_ = lean_ctor_get(v___y_3237_, 6);
v_lines_3249_ = lean_ctor_get(v___y_3237_, 7);
v_isSharedCheck_3268_ = !lean_is_exclusive(v___y_3237_);
if (v_isSharedCheck_3268_ == 0)
{
v___x_3251_ = v___y_3237_;
v_isShared_3252_ = v_isSharedCheck_3268_;
goto v_resetjp_3250_;
}
else
{
lean_inc(v_lines_3249_);
lean_inc(v_written_3248_);
lean_inc(v_nExprs_3247_);
lean_inc(v_exprs_3246_);
lean_inc(v_nLevels_3245_);
lean_inc(v_levels_3244_);
lean_inc(v_nNames_3243_);
lean_inc(v_names_3242_);
lean_dec(v___y_3237_);
v___x_3251_ = lean_box(0);
v_isShared_3252_ = v_isSharedCheck_3268_;
goto v_resetjp_3250_;
}
v_resetjp_3250_:
{
lean_object* v_a_3253_; lean_object* v_toConstantVal_3254_; lean_object* v_name_3255_; lean_object* v_type_3256_; lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3260_; 
v_a_3253_ = lean_array_uget_borrowed(v_as_3232_, v_i_3234_);
v_toConstantVal_3254_ = lean_ctor_get(v_a_3253_, 0);
v_name_3255_ = lean_ctor_get(v_toConstantVal_3254_, 0);
v_type_3256_ = lean_ctor_get(v_toConstantVal_3254_, 2);
v___x_3257_ = lean_box(0);
lean_inc(v_name_3255_);
v___x_3258_ = l_Lean_NameSet_insert(v_written_3248_, v_name_3255_);
if (v_isShared_3252_ == 0)
{
lean_ctor_set(v___x_3251_, 6, v___x_3258_);
v___x_3260_ = v___x_3251_;
goto v_reusejp_3259_;
}
else
{
lean_object* v_reuseFailAlloc_3267_; 
v_reuseFailAlloc_3267_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_3267_, 0, v_names_3242_);
lean_ctor_set(v_reuseFailAlloc_3267_, 1, v_nNames_3243_);
lean_ctor_set(v_reuseFailAlloc_3267_, 2, v_levels_3244_);
lean_ctor_set(v_reuseFailAlloc_3267_, 3, v_nLevels_3245_);
lean_ctor_set(v_reuseFailAlloc_3267_, 4, v_exprs_3246_);
lean_ctor_set(v_reuseFailAlloc_3267_, 5, v_nExprs_3247_);
lean_ctor_set(v_reuseFailAlloc_3267_, 6, v___x_3258_);
lean_ctor_set(v_reuseFailAlloc_3267_, 7, v_lines_3249_);
v___x_3260_ = v_reuseFailAlloc_3267_;
goto v_reusejp_3259_;
}
v_reusejp_3259_:
{
lean_object* v___x_3261_; 
lean_inc_ref(v_type_3256_);
v___x_3261_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_type_3256_, v___y_3236_, v___x_3260_);
if (lean_obj_tag(v___x_3261_) == 0)
{
lean_object* v_a_3262_; lean_object* v_snd_3263_; size_t v___x_3264_; size_t v___x_3265_; 
v_a_3262_ = lean_ctor_get(v___x_3261_, 0);
lean_inc(v_a_3262_);
lean_dec_ref_known(v___x_3261_, 1);
v_snd_3263_ = lean_ctor_get(v_a_3262_, 1);
lean_inc(v_snd_3263_);
lean_dec(v_a_3262_);
v___x_3264_ = ((size_t)1ULL);
v___x_3265_ = lean_usize_add(v_i_3234_, v___x_3264_);
v_i_3234_ = v___x_3265_;
v_b_3235_ = v___x_3257_;
v___y_3237_ = v_snd_3263_;
goto _start;
}
else
{
return v___x_3261_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__12(lean_object* v_as_3269_, size_t v_sz_3270_, size_t v_i_3271_, lean_object* v_b_3272_, lean_object* v___y_3273_, lean_object* v___y_3274_){
_start:
{
uint8_t v___x_3276_; 
v___x_3276_ = lean_usize_dec_lt(v_i_3271_, v_sz_3270_);
if (v___x_3276_ == 0)
{
lean_object* v___x_3277_; lean_object* v___x_3278_; 
v___x_3277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3277_, 0, v_b_3272_);
lean_ctor_set(v___x_3277_, 1, v___y_3274_);
v___x_3278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3278_, 0, v___x_3277_);
return v___x_3278_;
}
else
{
lean_object* v_names_3279_; lean_object* v_nNames_3280_; lean_object* v_levels_3281_; lean_object* v_nLevels_3282_; lean_object* v_exprs_3283_; lean_object* v_nExprs_3284_; lean_object* v_written_3285_; lean_object* v_lines_3286_; lean_object* v___x_3288_; uint8_t v_isShared_3289_; uint8_t v_isSharedCheck_3305_; 
v_names_3279_ = lean_ctor_get(v___y_3274_, 0);
v_nNames_3280_ = lean_ctor_get(v___y_3274_, 1);
v_levels_3281_ = lean_ctor_get(v___y_3274_, 2);
v_nLevels_3282_ = lean_ctor_get(v___y_3274_, 3);
v_exprs_3283_ = lean_ctor_get(v___y_3274_, 4);
v_nExprs_3284_ = lean_ctor_get(v___y_3274_, 5);
v_written_3285_ = lean_ctor_get(v___y_3274_, 6);
v_lines_3286_ = lean_ctor_get(v___y_3274_, 7);
v_isSharedCheck_3305_ = !lean_is_exclusive(v___y_3274_);
if (v_isSharedCheck_3305_ == 0)
{
v___x_3288_ = v___y_3274_;
v_isShared_3289_ = v_isSharedCheck_3305_;
goto v_resetjp_3287_;
}
else
{
lean_inc(v_lines_3286_);
lean_inc(v_written_3285_);
lean_inc(v_nExprs_3284_);
lean_inc(v_exprs_3283_);
lean_inc(v_nLevels_3282_);
lean_inc(v_levels_3281_);
lean_inc(v_nNames_3280_);
lean_inc(v_names_3279_);
lean_dec(v___y_3274_);
v___x_3288_ = lean_box(0);
v_isShared_3289_ = v_isSharedCheck_3305_;
goto v_resetjp_3287_;
}
v_resetjp_3287_:
{
lean_object* v_a_3290_; lean_object* v_toConstantVal_3291_; lean_object* v_name_3292_; lean_object* v_type_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3297_; 
v_a_3290_ = lean_array_uget_borrowed(v_as_3269_, v_i_3271_);
v_toConstantVal_3291_ = lean_ctor_get(v_a_3290_, 0);
v_name_3292_ = lean_ctor_get(v_toConstantVal_3291_, 0);
v_type_3293_ = lean_ctor_get(v_toConstantVal_3291_, 2);
v___x_3294_ = lean_box(0);
lean_inc(v_name_3292_);
v___x_3295_ = l_Lean_NameSet_insert(v_written_3285_, v_name_3292_);
if (v_isShared_3289_ == 0)
{
lean_ctor_set(v___x_3288_, 6, v___x_3295_);
v___x_3297_ = v___x_3288_;
goto v_reusejp_3296_;
}
else
{
lean_object* v_reuseFailAlloc_3304_; 
v_reuseFailAlloc_3304_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_3304_, 0, v_names_3279_);
lean_ctor_set(v_reuseFailAlloc_3304_, 1, v_nNames_3280_);
lean_ctor_set(v_reuseFailAlloc_3304_, 2, v_levels_3281_);
lean_ctor_set(v_reuseFailAlloc_3304_, 3, v_nLevels_3282_);
lean_ctor_set(v_reuseFailAlloc_3304_, 4, v_exprs_3283_);
lean_ctor_set(v_reuseFailAlloc_3304_, 5, v_nExprs_3284_);
lean_ctor_set(v_reuseFailAlloc_3304_, 6, v___x_3295_);
lean_ctor_set(v_reuseFailAlloc_3304_, 7, v_lines_3286_);
v___x_3297_ = v_reuseFailAlloc_3304_;
goto v_reusejp_3296_;
}
v_reusejp_3296_:
{
lean_object* v___x_3298_; 
lean_inc_ref(v_type_3293_);
v___x_3298_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_type_3293_, v___y_3273_, v___x_3297_);
if (lean_obj_tag(v___x_3298_) == 0)
{
lean_object* v_a_3299_; lean_object* v_snd_3300_; size_t v___x_3301_; size_t v___x_3302_; 
v_a_3299_ = lean_ctor_get(v___x_3298_, 0);
lean_inc(v_a_3299_);
lean_dec_ref_known(v___x_3298_, 1);
v_snd_3300_ = lean_ctor_get(v_a_3299_, 1);
lean_inc(v_snd_3300_);
lean_dec(v_a_3299_);
v___x_3301_ = ((size_t)1ULL);
v___x_3302_ = lean_usize_add(v_i_3271_, v___x_3301_);
v_i_3271_ = v___x_3302_;
v_b_3272_ = v___x_3294_;
v___y_3274_ = v_snd_3300_;
goto _start;
}
else
{
return v___x_3298_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___redArg(lean_object* v_as_x27_3306_, lean_object* v_b_3307_, lean_object* v___y_3308_, lean_object* v___y_3309_){
_start:
{
if (lean_obj_tag(v_as_x27_3306_) == 0)
{
lean_object* v___x_3311_; lean_object* v___x_3312_; 
v___x_3311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3311_, 0, v_b_3307_);
lean_ctor_set(v___x_3311_, 1, v___y_3309_);
v___x_3312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3312_, 0, v___x_3311_);
return v___x_3312_;
}
else
{
lean_object* v_head_3313_; lean_object* v_tail_3314_; lean_object* v_rhs_3315_; lean_object* v___x_3316_; lean_object* v___x_3317_; 
v_head_3313_ = lean_ctor_get(v_as_x27_3306_, 0);
v_tail_3314_ = lean_ctor_get(v_as_x27_3306_, 1);
v_rhs_3315_ = lean_ctor_get(v_head_3313_, 2);
v___x_3316_ = lean_box(0);
lean_inc_ref(v_rhs_3315_);
v___x_3317_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_rhs_3315_, v___y_3308_, v___y_3309_);
if (lean_obj_tag(v___x_3317_) == 0)
{
lean_object* v_a_3318_; lean_object* v_snd_3319_; 
v_a_3318_ = lean_ctor_get(v___x_3317_, 0);
lean_inc(v_a_3318_);
lean_dec_ref_known(v___x_3317_, 1);
v_snd_3319_ = lean_ctor_get(v_a_3318_, 1);
lean_inc(v_snd_3319_);
lean_dec(v_a_3318_);
v_as_x27_3306_ = v_tail_3314_;
v_b_3307_ = v___x_3316_;
v___y_3309_ = v_snd_3319_;
goto _start;
}
else
{
return v___x_3317_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__13(lean_object* v_as_3321_, size_t v_sz_3322_, size_t v_i_3323_, lean_object* v_b_3324_, lean_object* v___y_3325_, lean_object* v___y_3326_){
_start:
{
uint8_t v___x_3328_; 
v___x_3328_ = lean_usize_dec_lt(v_i_3323_, v_sz_3322_);
if (v___x_3328_ == 0)
{
lean_object* v___x_3329_; lean_object* v___x_3330_; 
v___x_3329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3329_, 0, v_b_3324_);
lean_ctor_set(v___x_3329_, 1, v___y_3326_);
v___x_3330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3330_, 0, v___x_3329_);
return v___x_3330_;
}
else
{
lean_object* v_a_3331_; lean_object* v_rules_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; 
v_a_3331_ = lean_array_uget_borrowed(v_as_3321_, v_i_3323_);
v_rules_3332_ = lean_ctor_get(v_a_3331_, 6);
v___x_3333_ = lean_box(0);
v___x_3334_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___redArg(v_rules_3332_, v___x_3333_, v___y_3325_, v___y_3326_);
if (lean_obj_tag(v___x_3334_) == 0)
{
lean_object* v_a_3335_; lean_object* v_snd_3336_; size_t v___x_3337_; size_t v___x_3338_; 
v_a_3335_ = lean_ctor_get(v___x_3334_, 0);
lean_inc(v_a_3335_);
lean_dec_ref_known(v___x_3334_, 1);
v_snd_3336_ = lean_ctor_get(v_a_3335_, 1);
lean_inc(v_snd_3336_);
lean_dec(v_a_3335_);
v___x_3337_ = ((size_t)1ULL);
v___x_3338_ = lean_usize_add(v_i_3323_, v___x_3337_);
v_i_3323_ = v___x_3338_;
v_b_3324_ = v___x_3333_;
v___y_3326_ = v_snd_3336_;
goto _start;
}
else
{
return v___x_3334_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___redArg(lean_object* v_as_x27_3343_, lean_object* v_b_3344_, lean_object* v___y_3345_, lean_object* v___y_3346_){
_start:
{
if (lean_obj_tag(v_as_x27_3343_) == 0)
{
lean_object* v___x_3348_; lean_object* v___x_3349_; 
v___x_3348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3348_, 0, v_b_3344_);
lean_ctor_set(v___x_3348_, 1, v___y_3346_);
v___x_3349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3348_);
return v___x_3349_;
}
else
{
lean_object* v_head_3350_; lean_object* v_tail_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; 
v_head_3350_ = lean_ctor_get(v_as_x27_3343_, 0);
v_tail_3351_ = lean_ctor_get(v_as_x27_3343_, 1);
v___x_3352_ = lean_box(0);
lean_inc(v_head_3350_);
v___x_3353_ = l_Lean_Turbo_Engine_ExportDelta_dumpConstant(v_head_3350_, v___y_3345_, v___y_3346_);
if (lean_obj_tag(v___x_3353_) == 0)
{
lean_object* v_a_3354_; lean_object* v_snd_3355_; 
v_a_3354_ = lean_ctor_get(v___x_3353_, 0);
lean_inc(v_a_3354_);
lean_dec_ref_known(v___x_3353_, 1);
v_snd_3355_ = lean_ctor_get(v_a_3354_, 1);
lean_inc(v_snd_3355_);
lean_dec(v_a_3354_);
v_as_x27_3343_ = v_tail_3351_;
v_b_3344_ = v___x_3352_;
v___y_3346_ = v_snd_3355_;
goto _start;
}
else
{
return v___x_3353_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant(lean_object* v_c_3359_, lean_object* v_a_3360_, lean_object* v_a_3361_){
_start:
{
lean_object* v_why_3368_; lean_object* v___y_3381_; uint8_t v___y_3382_; lean_object* v___y_3383_; lean_object* v___y_3384_; lean_object* v___y_3385_; lean_object* v_base_4083_; lean_object* v_env_4084_; lean_object* v_added_4085_; uint8_t v___y_4087_; lean_object* v___x_4113_; lean_object* v_map_u2081_4114_; uint8_t v___x_4115_; 
v_base_4083_ = lean_ctor_get(v_a_3360_, 0);
v_env_4084_ = lean_ctor_get(v_a_3360_, 1);
v_added_4085_ = lean_ctor_get(v_a_3360_, 2);
lean_inc_ref(v_base_4083_);
v___x_4113_ = l_Lean_Environment_constants(v_base_4083_);
v_map_u2081_4114_ = lean_ctor_get(v___x_4113_, 0);
lean_inc_ref(v_map_u2081_4114_);
lean_dec_ref(v___x_4113_);
v___x_4115_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___redArg(v_map_u2081_4114_, v_c_3359_);
lean_dec_ref(v_map_u2081_4114_);
if (v___x_4115_ == 0)
{
lean_object* v_written_4116_; uint8_t v___x_4117_; 
v_written_4116_ = lean_ctor_get(v_a_3361_, 6);
v___x_4117_ = l_Lean_NameSet_contains(v_written_4116_, v_c_3359_);
v___y_4087_ = v___x_4117_;
goto v___jp_4086_;
}
else
{
v___y_4087_ = v___x_4115_;
goto v___jp_4086_;
}
v___jp_3363_:
{
lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; 
v___x_3364_ = lean_box(0);
v___x_3365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3365_, 0, v___x_3364_);
lean_ctor_set(v___x_3365_, 1, v_a_3361_);
v___x_3366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3366_, 0, v___x_3365_);
return v___x_3366_;
}
v___jp_3367_:
{
lean_object* v___x_3369_; uint8_t v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; 
v___x_3369_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__0));
v___x_3370_ = 1;
v___x_3371_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_3359_, v___x_3370_);
v___x_3372_ = lean_string_append(v___x_3369_, v___x_3371_);
lean_dec_ref(v___x_3371_);
v___x_3373_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__0));
v___x_3374_ = lean_string_append(v___x_3372_, v___x_3373_);
v___x_3375_ = lean_string_append(v___x_3374_, v_why_3368_);
v___x_3376_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__1));
v___x_3377_ = lean_string_append(v___x_3375_, v___x_3376_);
v___x_3378_ = lean_mk_io_user_error(v___x_3377_);
v___x_3379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3379_, 0, v___x_3378_);
return v___x_3379_;
}
v___jp_3380_:
{
lean_object* v_names_3386_; lean_object* v_nNames_3387_; lean_object* v_levels_3388_; lean_object* v_nLevels_3389_; lean_object* v_exprs_3390_; lean_object* v_nExprs_3391_; lean_object* v_written_3392_; lean_object* v_lines_3393_; lean_object* v___x_3395_; uint8_t v_isShared_3396_; uint8_t v_isSharedCheck_4082_; 
v_names_3386_ = lean_ctor_get(v___y_3385_, 0);
v_nNames_3387_ = lean_ctor_get(v___y_3385_, 1);
v_levels_3388_ = lean_ctor_get(v___y_3385_, 2);
v_nLevels_3389_ = lean_ctor_get(v___y_3385_, 3);
v_exprs_3390_ = lean_ctor_get(v___y_3385_, 4);
v_nExprs_3391_ = lean_ctor_get(v___y_3385_, 5);
v_written_3392_ = lean_ctor_get(v___y_3385_, 6);
v_lines_3393_ = lean_ctor_get(v___y_3385_, 7);
v_isSharedCheck_4082_ = !lean_is_exclusive(v___y_3385_);
if (v_isSharedCheck_4082_ == 0)
{
v___x_3395_ = v___y_3385_;
v_isShared_3396_ = v_isSharedCheck_4082_;
goto v_resetjp_3394_;
}
else
{
lean_inc(v_lines_3393_);
lean_inc(v_written_3392_);
lean_inc(v_nExprs_3391_);
lean_inc(v_exprs_3390_);
lean_inc(v_nLevels_3389_);
lean_inc(v_levels_3388_);
lean_inc(v_nNames_3387_);
lean_inc(v_names_3386_);
lean_dec(v___y_3385_);
v___x_3395_ = lean_box(0);
v_isShared_3396_ = v_isSharedCheck_4082_;
goto v_resetjp_3394_;
}
v_resetjp_3394_:
{
lean_object* v___x_3397_; lean_object* v___x_3399_; 
lean_inc(v_c_3359_);
v___x_3397_ = l_Lean_NameSet_insert(v_written_3392_, v_c_3359_);
if (v_isShared_3396_ == 0)
{
lean_ctor_set(v___x_3395_, 6, v___x_3397_);
v___x_3399_ = v___x_3395_;
goto v_reusejp_3398_;
}
else
{
lean_object* v_reuseFailAlloc_4081_; 
v_reuseFailAlloc_4081_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_4081_, 0, v_names_3386_);
lean_ctor_set(v_reuseFailAlloc_4081_, 1, v_nNames_3387_);
lean_ctor_set(v_reuseFailAlloc_4081_, 2, v_levels_3388_);
lean_ctor_set(v_reuseFailAlloc_4081_, 3, v_nLevels_3389_);
lean_ctor_set(v_reuseFailAlloc_4081_, 4, v_exprs_3390_);
lean_ctor_set(v_reuseFailAlloc_4081_, 5, v_nExprs_3391_);
lean_ctor_set(v_reuseFailAlloc_4081_, 6, v___x_3397_);
lean_ctor_set(v_reuseFailAlloc_4081_, 7, v_lines_3393_);
v___x_3399_ = v_reuseFailAlloc_4081_;
goto v_reusejp_3398_;
}
v_reusejp_3398_:
{
switch(lean_obj_tag(v___y_3383_))
{
case 0:
{
lean_object* v___x_3400_; 
lean_dec_ref_known(v___y_3383_, 1);
lean_dec_ref(v___x_3399_);
v___x_3400_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__2));
v_why_3368_ = v___x_3400_;
goto v___jp_3367_;
}
case 1:
{
lean_object* v_val_3401_; lean_object* v___x_3403_; uint8_t v_isShared_3404_; uint8_t v_isSharedCheck_3572_; 
lean_dec(v_c_3359_);
v_val_3401_ = lean_ctor_get(v___y_3383_, 0);
v_isSharedCheck_3572_ = !lean_is_exclusive(v___y_3383_);
if (v_isSharedCheck_3572_ == 0)
{
v___x_3403_ = v___y_3383_;
v_isShared_3404_ = v_isSharedCheck_3572_;
goto v_resetjp_3402_;
}
else
{
lean_inc(v_val_3401_);
lean_dec(v___y_3383_);
v___x_3403_ = lean_box(0);
v_isShared_3404_ = v_isSharedCheck_3572_;
goto v_resetjp_3402_;
}
v_resetjp_3402_:
{
lean_object* v_toConstantVal_3405_; lean_object* v_value_3406_; lean_object* v_hints_3407_; uint8_t v_safety_3408_; lean_object* v_all_3409_; lean_object* v_name_3410_; lean_object* v_levelParams_3411_; lean_object* v_type_3412_; lean_object* v___x_3413_; 
v_toConstantVal_3405_ = lean_ctor_get(v_val_3401_, 0);
lean_inc_ref(v_toConstantVal_3405_);
v_value_3406_ = lean_ctor_get(v_val_3401_, 1);
lean_inc_ref(v_value_3406_);
v_hints_3407_ = lean_ctor_get(v_val_3401_, 2);
lean_inc(v_hints_3407_);
v_safety_3408_ = lean_ctor_get_uint8(v_val_3401_, sizeof(void*)*4);
v_all_3409_ = lean_ctor_get(v_val_3401_, 3);
lean_inc(v_all_3409_);
lean_dec_ref(v_val_3401_);
v_name_3410_ = lean_ctor_get(v_toConstantVal_3405_, 0);
lean_inc(v_name_3410_);
v_levelParams_3411_ = lean_ctor_get(v_toConstantVal_3405_, 1);
lean_inc(v_levelParams_3411_);
v_type_3412_ = lean_ctor_get(v_toConstantVal_3405_, 2);
lean_inc_ref_n(v_type_3412_, 2);
lean_dec_ref(v_toConstantVal_3405_);
v___x_3413_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_type_3412_, v___y_3384_, v___x_3399_);
if (lean_obj_tag(v___x_3413_) == 0)
{
lean_object* v_a_3414_; lean_object* v___x_3416_; uint8_t v_isShared_3417_; uint8_t v_isSharedCheck_3571_; 
v_a_3414_ = lean_ctor_get(v___x_3413_, 0);
v_isSharedCheck_3571_ = !lean_is_exclusive(v___x_3413_);
if (v_isSharedCheck_3571_ == 0)
{
v___x_3416_ = v___x_3413_;
v_isShared_3417_ = v_isSharedCheck_3571_;
goto v_resetjp_3415_;
}
else
{
lean_inc(v_a_3414_);
lean_dec(v___x_3413_);
v___x_3416_ = lean_box(0);
v_isShared_3417_ = v_isSharedCheck_3571_;
goto v_resetjp_3415_;
}
v_resetjp_3415_:
{
lean_object* v_snd_3418_; lean_object* v___x_3420_; uint8_t v_isShared_3421_; uint8_t v_isSharedCheck_3569_; 
v_snd_3418_ = lean_ctor_get(v_a_3414_, 1);
v_isSharedCheck_3569_ = !lean_is_exclusive(v_a_3414_);
if (v_isSharedCheck_3569_ == 0)
{
lean_object* v_unused_3570_; 
v_unused_3570_ = lean_ctor_get(v_a_3414_, 0);
lean_dec(v_unused_3570_);
v___x_3420_ = v_a_3414_;
v_isShared_3421_ = v_isSharedCheck_3569_;
goto v_resetjp_3419_;
}
else
{
lean_inc(v_snd_3418_);
lean_dec(v_a_3414_);
v___x_3420_ = lean_box(0);
v_isShared_3421_ = v_isSharedCheck_3569_;
goto v_resetjp_3419_;
}
v_resetjp_3419_:
{
lean_object* v___x_3422_; 
lean_inc_ref(v_value_3406_);
v___x_3422_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_value_3406_, v___y_3384_, v_snd_3418_);
if (lean_obj_tag(v___x_3422_) == 0)
{
lean_object* v_a_3423_; lean_object* v___x_3425_; uint8_t v_isShared_3426_; uint8_t v_isSharedCheck_3568_; 
v_a_3423_ = lean_ctor_get(v___x_3422_, 0);
v_isSharedCheck_3568_ = !lean_is_exclusive(v___x_3422_);
if (v_isSharedCheck_3568_ == 0)
{
v___x_3425_ = v___x_3422_;
v_isShared_3426_ = v_isSharedCheck_3568_;
goto v_resetjp_3424_;
}
else
{
lean_inc(v_a_3423_);
lean_dec(v___x_3422_);
v___x_3425_ = lean_box(0);
v_isShared_3426_ = v_isSharedCheck_3568_;
goto v_resetjp_3424_;
}
v_resetjp_3424_:
{
lean_object* v_snd_3427_; lean_object* v___x_3429_; uint8_t v_isShared_3430_; uint8_t v_isSharedCheck_3566_; 
v_snd_3427_ = lean_ctor_get(v_a_3423_, 1);
v_isSharedCheck_3566_ = !lean_is_exclusive(v_a_3423_);
if (v_isSharedCheck_3566_ == 0)
{
lean_object* v_unused_3567_; 
v_unused_3567_ = lean_ctor_get(v_a_3423_, 0);
lean_dec(v_unused_3567_);
v___x_3429_ = v_a_3423_;
v_isShared_3430_ = v_isSharedCheck_3566_;
goto v_resetjp_3428_;
}
else
{
lean_inc(v_snd_3427_);
lean_dec(v_a_3423_);
v___x_3429_ = lean_box(0);
v_isShared_3430_ = v_isSharedCheck_3566_;
goto v_resetjp_3428_;
}
v_resetjp_3428_:
{
lean_object* v___x_3431_; 
v___x_3431_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_name_3410_, v_snd_3427_);
if (lean_obj_tag(v___x_3431_) == 0)
{
lean_object* v_a_3432_; lean_object* v_fst_3433_; lean_object* v_snd_3434_; lean_object* v___x_3436_; uint8_t v_isShared_3437_; uint8_t v_isSharedCheck_3557_; 
v_a_3432_ = lean_ctor_get(v___x_3431_, 0);
lean_inc(v_a_3432_);
lean_dec_ref_known(v___x_3431_, 1);
v_fst_3433_ = lean_ctor_get(v_a_3432_, 0);
v_snd_3434_ = lean_ctor_get(v_a_3432_, 1);
v_isSharedCheck_3557_ = !lean_is_exclusive(v_a_3432_);
if (v_isSharedCheck_3557_ == 0)
{
v___x_3436_ = v_a_3432_;
v_isShared_3437_ = v_isSharedCheck_3557_;
goto v_resetjp_3435_;
}
else
{
lean_inc(v_snd_3434_);
lean_inc(v_fst_3433_);
lean_dec(v_a_3432_);
v___x_3436_ = lean_box(0);
v_isShared_3437_ = v_isSharedCheck_3557_;
goto v_resetjp_3435_;
}
v_resetjp_3435_:
{
lean_object* v___x_3438_; 
v___x_3438_ = l_Lean_Turbo_Engine_ExportDelta_dumpUparams(v_levelParams_3411_, v___y_3384_, v_snd_3434_);
if (lean_obj_tag(v___x_3438_) == 0)
{
lean_object* v_a_3439_; lean_object* v_fst_3440_; lean_object* v_snd_3441_; lean_object* v___x_3443_; uint8_t v_isShared_3444_; uint8_t v_isSharedCheck_3548_; 
v_a_3439_ = lean_ctor_get(v___x_3438_, 0);
lean_inc(v_a_3439_);
lean_dec_ref_known(v___x_3438_, 1);
v_fst_3440_ = lean_ctor_get(v_a_3439_, 0);
v_snd_3441_ = lean_ctor_get(v_a_3439_, 1);
v_isSharedCheck_3548_ = !lean_is_exclusive(v_a_3439_);
if (v_isSharedCheck_3548_ == 0)
{
v___x_3443_ = v_a_3439_;
v_isShared_3444_ = v_isSharedCheck_3548_;
goto v_resetjp_3442_;
}
else
{
lean_inc(v_snd_3441_);
lean_inc(v_fst_3440_);
lean_dec(v_a_3439_);
v___x_3443_ = lean_box(0);
v_isShared_3444_ = v_isSharedCheck_3548_;
goto v_resetjp_3442_;
}
v_resetjp_3442_:
{
lean_object* v___x_3445_; 
v___x_3445_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_type_3412_, v___y_3384_, v_snd_3441_);
if (lean_obj_tag(v___x_3445_) == 0)
{
lean_object* v_a_3446_; lean_object* v_fst_3447_; lean_object* v_snd_3448_; lean_object* v___x_3450_; uint8_t v_isShared_3451_; uint8_t v_isSharedCheck_3539_; 
v_a_3446_ = lean_ctor_get(v___x_3445_, 0);
lean_inc(v_a_3446_);
lean_dec_ref_known(v___x_3445_, 1);
v_fst_3447_ = lean_ctor_get(v_a_3446_, 0);
v_snd_3448_ = lean_ctor_get(v_a_3446_, 1);
v_isSharedCheck_3539_ = !lean_is_exclusive(v_a_3446_);
if (v_isSharedCheck_3539_ == 0)
{
v___x_3450_ = v_a_3446_;
v_isShared_3451_ = v_isSharedCheck_3539_;
goto v_resetjp_3449_;
}
else
{
lean_inc(v_snd_3448_);
lean_inc(v_fst_3447_);
lean_dec(v_a_3446_);
v___x_3450_ = lean_box(0);
v_isShared_3451_ = v_isSharedCheck_3539_;
goto v_resetjp_3449_;
}
v_resetjp_3449_:
{
lean_object* v___x_3452_; 
v___x_3452_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_value_3406_, v___y_3384_, v_snd_3448_);
if (lean_obj_tag(v___x_3452_) == 0)
{
lean_object* v_a_3453_; lean_object* v_fst_3454_; lean_object* v_snd_3455_; lean_object* v___x_3457_; uint8_t v_isShared_3458_; uint8_t v_isSharedCheck_3530_; 
v_a_3453_ = lean_ctor_get(v___x_3452_, 0);
lean_inc(v_a_3453_);
lean_dec_ref_known(v___x_3452_, 1);
v_fst_3454_ = lean_ctor_get(v_a_3453_, 0);
v_snd_3455_ = lean_ctor_get(v_a_3453_, 1);
v_isSharedCheck_3530_ = !lean_is_exclusive(v_a_3453_);
if (v_isSharedCheck_3530_ == 0)
{
v___x_3457_ = v_a_3453_;
v_isShared_3458_ = v_isSharedCheck_3530_;
goto v_resetjp_3456_;
}
else
{
lean_inc(v_snd_3455_);
lean_inc(v_fst_3454_);
lean_dec(v_a_3453_);
v___x_3457_ = lean_box(0);
v_isShared_3458_ = v_isSharedCheck_3530_;
goto v_resetjp_3456_;
}
v_resetjp_3456_:
{
lean_object* v___x_3459_; 
v___x_3459_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(v_all_3409_, v_snd_3455_);
if (lean_obj_tag(v___x_3459_) == 0)
{
lean_object* v_a_3460_; lean_object* v_fst_3461_; lean_object* v_snd_3462_; lean_object* v___x_3464_; uint8_t v_isShared_3465_; uint8_t v_isSharedCheck_3521_; 
v_a_3460_ = lean_ctor_get(v___x_3459_, 0);
lean_inc(v_a_3460_);
lean_dec_ref_known(v___x_3459_, 1);
v_fst_3461_ = lean_ctor_get(v_a_3460_, 0);
v_snd_3462_ = lean_ctor_get(v_a_3460_, 1);
v_isSharedCheck_3521_ = !lean_is_exclusive(v_a_3460_);
if (v_isSharedCheck_3521_ == 0)
{
v___x_3464_ = v_a_3460_;
v_isShared_3465_ = v_isSharedCheck_3521_;
goto v_resetjp_3463_;
}
else
{
lean_inc(v_snd_3462_);
lean_inc(v_fst_3461_);
lean_dec(v_a_3460_);
v___x_3464_ = lean_box(0);
v_isShared_3465_ = v_isSharedCheck_3521_;
goto v_resetjp_3463_;
}
v_resetjp_3463_:
{
lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3470_; 
v___x_3466_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__3));
v___x_3467_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_3468_ = l_Lean_JsonNumber_fromNat(v_fst_3433_);
if (v_isShared_3426_ == 0)
{
lean_ctor_set_tag(v___x_3425_, 2);
lean_ctor_set(v___x_3425_, 0, v___x_3468_);
v___x_3470_ = v___x_3425_;
goto v_reusejp_3469_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v___x_3468_);
v___x_3470_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3469_;
}
v_reusejp_3469_:
{
lean_object* v___x_3472_; 
if (v_isShared_3465_ == 0)
{
lean_ctor_set(v___x_3464_, 1, v___x_3470_);
lean_ctor_set(v___x_3464_, 0, v___x_3467_);
v___x_3472_ = v___x_3464_;
goto v_reusejp_3471_;
}
else
{
lean_object* v_reuseFailAlloc_3519_; 
v_reuseFailAlloc_3519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3519_, 0, v___x_3467_);
lean_ctor_set(v_reuseFailAlloc_3519_, 1, v___x_3470_);
v___x_3472_ = v_reuseFailAlloc_3519_;
goto v_reusejp_3471_;
}
v_reusejp_3471_:
{
lean_object* v___x_3473_; lean_object* v___x_3475_; 
v___x_3473_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0));
if (v_isShared_3458_ == 0)
{
lean_ctor_set(v___x_3457_, 1, v_fst_3440_);
lean_ctor_set(v___x_3457_, 0, v___x_3473_);
v___x_3475_ = v___x_3457_;
goto v_reusejp_3474_;
}
else
{
lean_object* v_reuseFailAlloc_3518_; 
v_reuseFailAlloc_3518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3518_, 0, v___x_3473_);
lean_ctor_set(v_reuseFailAlloc_3518_, 1, v_fst_3440_);
v___x_3475_ = v_reuseFailAlloc_3518_;
goto v_reusejp_3474_;
}
v_reusejp_3474_:
{
lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v___x_3479_; 
v___x_3476_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_3477_ = l_Lean_JsonNumber_fromNat(v_fst_3447_);
if (v_isShared_3417_ == 0)
{
lean_ctor_set_tag(v___x_3416_, 2);
lean_ctor_set(v___x_3416_, 0, v___x_3477_);
v___x_3479_ = v___x_3416_;
goto v_reusejp_3478_;
}
else
{
lean_object* v_reuseFailAlloc_3517_; 
v_reuseFailAlloc_3517_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3517_, 0, v___x_3477_);
v___x_3479_ = v_reuseFailAlloc_3517_;
goto v_reusejp_3478_;
}
v_reusejp_3478_:
{
lean_object* v___x_3481_; 
if (v_isShared_3451_ == 0)
{
lean_ctor_set(v___x_3450_, 1, v___x_3479_);
lean_ctor_set(v___x_3450_, 0, v___x_3476_);
v___x_3481_ = v___x_3450_;
goto v_reusejp_3480_;
}
else
{
lean_object* v_reuseFailAlloc_3516_; 
v_reuseFailAlloc_3516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3516_, 0, v___x_3476_);
lean_ctor_set(v_reuseFailAlloc_3516_, 1, v___x_3479_);
v___x_3481_ = v_reuseFailAlloc_3516_;
goto v_reusejp_3480_;
}
v_reusejp_3480_:
{
lean_object* v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3485_; 
v___x_3482_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__15));
v___x_3483_ = l_Lean_JsonNumber_fromNat(v_fst_3454_);
if (v_isShared_3404_ == 0)
{
lean_ctor_set_tag(v___x_3403_, 2);
lean_ctor_set(v___x_3403_, 0, v___x_3483_);
v___x_3485_ = v___x_3403_;
goto v_reusejp_3484_;
}
else
{
lean_object* v_reuseFailAlloc_3515_; 
v_reuseFailAlloc_3515_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3515_, 0, v___x_3483_);
v___x_3485_ = v_reuseFailAlloc_3515_;
goto v_reusejp_3484_;
}
v_reusejp_3484_:
{
lean_object* v___x_3487_; 
if (v_isShared_3444_ == 0)
{
lean_ctor_set(v___x_3443_, 1, v___x_3485_);
lean_ctor_set(v___x_3443_, 0, v___x_3482_);
v___x_3487_ = v___x_3443_;
goto v_reusejp_3486_;
}
else
{
lean_object* v_reuseFailAlloc_3514_; 
v_reuseFailAlloc_3514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3514_, 0, v___x_3482_);
lean_ctor_set(v_reuseFailAlloc_3514_, 1, v___x_3485_);
v___x_3487_ = v_reuseFailAlloc_3514_;
goto v_reusejp_3486_;
}
v_reusejp_3486_:
{
lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3491_; 
v___x_3488_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__4));
v___x_3489_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson(v_hints_3407_);
lean_dec(v_hints_3407_);
if (v_isShared_3437_ == 0)
{
lean_ctor_set(v___x_3436_, 1, v___x_3489_);
lean_ctor_set(v___x_3436_, 0, v___x_3488_);
v___x_3491_ = v___x_3436_;
goto v_reusejp_3490_;
}
else
{
lean_object* v_reuseFailAlloc_3513_; 
v_reuseFailAlloc_3513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3513_, 0, v___x_3488_);
lean_ctor_set(v_reuseFailAlloc_3513_, 1, v___x_3489_);
v___x_3491_ = v_reuseFailAlloc_3513_;
goto v_reusejp_3490_;
}
v_reusejp_3490_:
{
lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3495_; 
v___x_3492_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__5));
v___x_3493_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_safetyJson(v_safety_3408_);
if (v_isShared_3430_ == 0)
{
lean_ctor_set(v___x_3429_, 1, v___x_3493_);
lean_ctor_set(v___x_3429_, 0, v___x_3492_);
v___x_3495_ = v___x_3429_;
goto v_reusejp_3494_;
}
else
{
lean_object* v_reuseFailAlloc_3512_; 
v_reuseFailAlloc_3512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3512_, 0, v___x_3492_);
lean_ctor_set(v_reuseFailAlloc_3512_, 1, v___x_3493_);
v___x_3495_ = v_reuseFailAlloc_3512_;
goto v_reusejp_3494_;
}
v_reusejp_3494_:
{
lean_object* v___x_3496_; lean_object* v___x_3498_; 
v___x_3496_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__1));
if (v_isShared_3421_ == 0)
{
lean_ctor_set(v___x_3420_, 1, v_fst_3461_);
lean_ctor_set(v___x_3420_, 0, v___x_3496_);
v___x_3498_ = v___x_3420_;
goto v_reusejp_3497_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v___x_3496_);
lean_ctor_set(v_reuseFailAlloc_3511_, 1, v_fst_3461_);
v___x_3498_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3497_;
}
v_reusejp_3497_:
{
lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; 
v___x_3499_ = lean_box(0);
v___x_3500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3500_, 0, v___x_3498_);
lean_ctor_set(v___x_3500_, 1, v___x_3499_);
v___x_3501_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3501_, 0, v___x_3495_);
lean_ctor_set(v___x_3501_, 1, v___x_3500_);
v___x_3502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3502_, 0, v___x_3491_);
lean_ctor_set(v___x_3502_, 1, v___x_3501_);
v___x_3503_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3503_, 0, v___x_3487_);
lean_ctor_set(v___x_3503_, 1, v___x_3502_);
v___x_3504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3504_, 0, v___x_3481_);
lean_ctor_set(v___x_3504_, 1, v___x_3503_);
v___x_3505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3505_, 0, v___x_3475_);
lean_ctor_set(v___x_3505_, 1, v___x_3504_);
v___x_3506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3506_, 0, v___x_3472_);
lean_ctor_set(v___x_3506_, 1, v___x_3505_);
v___x_3507_ = l_Lean_Json_mkObj(v___x_3506_);
lean_dec_ref_known(v___x_3506_, 2);
v___x_3508_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3508_, 0, v___x_3466_);
lean_ctor_set(v___x_3508_, 1, v___x_3507_);
v___x_3509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3509_, 0, v___x_3508_);
lean_ctor_set(v___x_3509_, 1, v___x_3499_);
v___x_3510_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(v___x_3509_, v_snd_3462_);
lean_dec_ref_known(v___x_3509_, 2);
return v___x_3510_;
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
}
else
{
lean_object* v_a_3522_; lean_object* v___x_3524_; uint8_t v_isShared_3525_; uint8_t v_isSharedCheck_3529_; 
lean_del_object(v___x_3457_);
lean_dec(v_fst_3454_);
lean_del_object(v___x_3450_);
lean_dec(v_fst_3447_);
lean_del_object(v___x_3443_);
lean_dec(v_fst_3440_);
lean_del_object(v___x_3436_);
lean_dec(v_fst_3433_);
lean_del_object(v___x_3429_);
lean_del_object(v___x_3425_);
lean_del_object(v___x_3420_);
lean_del_object(v___x_3416_);
lean_dec(v_hints_3407_);
lean_del_object(v___x_3403_);
v_a_3522_ = lean_ctor_get(v___x_3459_, 0);
v_isSharedCheck_3529_ = !lean_is_exclusive(v___x_3459_);
if (v_isSharedCheck_3529_ == 0)
{
v___x_3524_ = v___x_3459_;
v_isShared_3525_ = v_isSharedCheck_3529_;
goto v_resetjp_3523_;
}
else
{
lean_inc(v_a_3522_);
lean_dec(v___x_3459_);
v___x_3524_ = lean_box(0);
v_isShared_3525_ = v_isSharedCheck_3529_;
goto v_resetjp_3523_;
}
v_resetjp_3523_:
{
lean_object* v___x_3527_; 
if (v_isShared_3525_ == 0)
{
v___x_3527_ = v___x_3524_;
goto v_reusejp_3526_;
}
else
{
lean_object* v_reuseFailAlloc_3528_; 
v_reuseFailAlloc_3528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3528_, 0, v_a_3522_);
v___x_3527_ = v_reuseFailAlloc_3528_;
goto v_reusejp_3526_;
}
v_reusejp_3526_:
{
return v___x_3527_;
}
}
}
}
}
else
{
lean_object* v_a_3531_; lean_object* v___x_3533_; uint8_t v_isShared_3534_; uint8_t v_isSharedCheck_3538_; 
lean_del_object(v___x_3450_);
lean_dec(v_fst_3447_);
lean_del_object(v___x_3443_);
lean_dec(v_fst_3440_);
lean_del_object(v___x_3436_);
lean_dec(v_fst_3433_);
lean_del_object(v___x_3429_);
lean_del_object(v___x_3425_);
lean_del_object(v___x_3420_);
lean_del_object(v___x_3416_);
lean_dec(v_all_3409_);
lean_dec(v_hints_3407_);
lean_del_object(v___x_3403_);
v_a_3531_ = lean_ctor_get(v___x_3452_, 0);
v_isSharedCheck_3538_ = !lean_is_exclusive(v___x_3452_);
if (v_isSharedCheck_3538_ == 0)
{
v___x_3533_ = v___x_3452_;
v_isShared_3534_ = v_isSharedCheck_3538_;
goto v_resetjp_3532_;
}
else
{
lean_inc(v_a_3531_);
lean_dec(v___x_3452_);
v___x_3533_ = lean_box(0);
v_isShared_3534_ = v_isSharedCheck_3538_;
goto v_resetjp_3532_;
}
v_resetjp_3532_:
{
lean_object* v___x_3536_; 
if (v_isShared_3534_ == 0)
{
v___x_3536_ = v___x_3533_;
goto v_reusejp_3535_;
}
else
{
lean_object* v_reuseFailAlloc_3537_; 
v_reuseFailAlloc_3537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3537_, 0, v_a_3531_);
v___x_3536_ = v_reuseFailAlloc_3537_;
goto v_reusejp_3535_;
}
v_reusejp_3535_:
{
return v___x_3536_;
}
}
}
}
}
else
{
lean_object* v_a_3540_; lean_object* v___x_3542_; uint8_t v_isShared_3543_; uint8_t v_isSharedCheck_3547_; 
lean_del_object(v___x_3443_);
lean_dec(v_fst_3440_);
lean_del_object(v___x_3436_);
lean_dec(v_fst_3433_);
lean_del_object(v___x_3429_);
lean_del_object(v___x_3425_);
lean_del_object(v___x_3420_);
lean_del_object(v___x_3416_);
lean_dec(v_all_3409_);
lean_dec(v_hints_3407_);
lean_dec_ref(v_value_3406_);
lean_del_object(v___x_3403_);
v_a_3540_ = lean_ctor_get(v___x_3445_, 0);
v_isSharedCheck_3547_ = !lean_is_exclusive(v___x_3445_);
if (v_isSharedCheck_3547_ == 0)
{
v___x_3542_ = v___x_3445_;
v_isShared_3543_ = v_isSharedCheck_3547_;
goto v_resetjp_3541_;
}
else
{
lean_inc(v_a_3540_);
lean_dec(v___x_3445_);
v___x_3542_ = lean_box(0);
v_isShared_3543_ = v_isSharedCheck_3547_;
goto v_resetjp_3541_;
}
v_resetjp_3541_:
{
lean_object* v___x_3545_; 
if (v_isShared_3543_ == 0)
{
v___x_3545_ = v___x_3542_;
goto v_reusejp_3544_;
}
else
{
lean_object* v_reuseFailAlloc_3546_; 
v_reuseFailAlloc_3546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3546_, 0, v_a_3540_);
v___x_3545_ = v_reuseFailAlloc_3546_;
goto v_reusejp_3544_;
}
v_reusejp_3544_:
{
return v___x_3545_;
}
}
}
}
}
else
{
lean_object* v_a_3549_; lean_object* v___x_3551_; uint8_t v_isShared_3552_; uint8_t v_isSharedCheck_3556_; 
lean_del_object(v___x_3436_);
lean_dec(v_fst_3433_);
lean_del_object(v___x_3429_);
lean_del_object(v___x_3425_);
lean_del_object(v___x_3420_);
lean_del_object(v___x_3416_);
lean_dec_ref(v_type_3412_);
lean_dec(v_all_3409_);
lean_dec(v_hints_3407_);
lean_dec_ref(v_value_3406_);
lean_del_object(v___x_3403_);
v_a_3549_ = lean_ctor_get(v___x_3438_, 0);
v_isSharedCheck_3556_ = !lean_is_exclusive(v___x_3438_);
if (v_isSharedCheck_3556_ == 0)
{
v___x_3551_ = v___x_3438_;
v_isShared_3552_ = v_isSharedCheck_3556_;
goto v_resetjp_3550_;
}
else
{
lean_inc(v_a_3549_);
lean_dec(v___x_3438_);
v___x_3551_ = lean_box(0);
v_isShared_3552_ = v_isSharedCheck_3556_;
goto v_resetjp_3550_;
}
v_resetjp_3550_:
{
lean_object* v___x_3554_; 
if (v_isShared_3552_ == 0)
{
v___x_3554_ = v___x_3551_;
goto v_reusejp_3553_;
}
else
{
lean_object* v_reuseFailAlloc_3555_; 
v_reuseFailAlloc_3555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3555_, 0, v_a_3549_);
v___x_3554_ = v_reuseFailAlloc_3555_;
goto v_reusejp_3553_;
}
v_reusejp_3553_:
{
return v___x_3554_;
}
}
}
}
}
else
{
lean_object* v_a_3558_; lean_object* v___x_3560_; uint8_t v_isShared_3561_; uint8_t v_isSharedCheck_3565_; 
lean_del_object(v___x_3429_);
lean_del_object(v___x_3425_);
lean_del_object(v___x_3420_);
lean_del_object(v___x_3416_);
lean_dec_ref(v_type_3412_);
lean_dec(v_levelParams_3411_);
lean_dec(v_all_3409_);
lean_dec(v_hints_3407_);
lean_dec_ref(v_value_3406_);
lean_del_object(v___x_3403_);
v_a_3558_ = lean_ctor_get(v___x_3431_, 0);
v_isSharedCheck_3565_ = !lean_is_exclusive(v___x_3431_);
if (v_isSharedCheck_3565_ == 0)
{
v___x_3560_ = v___x_3431_;
v_isShared_3561_ = v_isSharedCheck_3565_;
goto v_resetjp_3559_;
}
else
{
lean_inc(v_a_3558_);
lean_dec(v___x_3431_);
v___x_3560_ = lean_box(0);
v_isShared_3561_ = v_isSharedCheck_3565_;
goto v_resetjp_3559_;
}
v_resetjp_3559_:
{
lean_object* v___x_3563_; 
if (v_isShared_3561_ == 0)
{
v___x_3563_ = v___x_3560_;
goto v_reusejp_3562_;
}
else
{
lean_object* v_reuseFailAlloc_3564_; 
v_reuseFailAlloc_3564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3564_, 0, v_a_3558_);
v___x_3563_ = v_reuseFailAlloc_3564_;
goto v_reusejp_3562_;
}
v_reusejp_3562_:
{
return v___x_3563_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_3420_);
lean_del_object(v___x_3416_);
lean_dec_ref(v_type_3412_);
lean_dec(v_levelParams_3411_);
lean_dec(v_name_3410_);
lean_dec(v_all_3409_);
lean_dec(v_hints_3407_);
lean_dec_ref(v_value_3406_);
lean_del_object(v___x_3403_);
return v___x_3422_;
}
}
}
}
else
{
lean_dec_ref(v_type_3412_);
lean_dec(v_levelParams_3411_);
lean_dec(v_name_3410_);
lean_dec(v_all_3409_);
lean_dec(v_hints_3407_);
lean_dec_ref(v_value_3406_);
lean_del_object(v___x_3403_);
return v___x_3413_;
}
}
}
case 2:
{
lean_object* v_val_3573_; lean_object* v___x_3575_; uint8_t v_isShared_3576_; uint8_t v_isSharedCheck_3734_; 
lean_dec(v_c_3359_);
v_val_3573_ = lean_ctor_get(v___y_3383_, 0);
v_isSharedCheck_3734_ = !lean_is_exclusive(v___y_3383_);
if (v_isSharedCheck_3734_ == 0)
{
v___x_3575_ = v___y_3383_;
v_isShared_3576_ = v_isSharedCheck_3734_;
goto v_resetjp_3574_;
}
else
{
lean_inc(v_val_3573_);
lean_dec(v___y_3383_);
v___x_3575_ = lean_box(0);
v_isShared_3576_ = v_isSharedCheck_3734_;
goto v_resetjp_3574_;
}
v_resetjp_3574_:
{
lean_object* v_toConstantVal_3577_; lean_object* v_value_3578_; lean_object* v_all_3579_; lean_object* v_name_3580_; lean_object* v_levelParams_3581_; lean_object* v_type_3582_; lean_object* v___x_3583_; 
v_toConstantVal_3577_ = lean_ctor_get(v_val_3573_, 0);
lean_inc_ref(v_toConstantVal_3577_);
v_value_3578_ = lean_ctor_get(v_val_3573_, 1);
lean_inc_ref(v_value_3578_);
v_all_3579_ = lean_ctor_get(v_val_3573_, 2);
lean_inc(v_all_3579_);
lean_dec_ref(v_val_3573_);
v_name_3580_ = lean_ctor_get(v_toConstantVal_3577_, 0);
lean_inc(v_name_3580_);
v_levelParams_3581_ = lean_ctor_get(v_toConstantVal_3577_, 1);
lean_inc(v_levelParams_3581_);
v_type_3582_ = lean_ctor_get(v_toConstantVal_3577_, 2);
lean_inc_ref_n(v_type_3582_, 2);
lean_dec_ref(v_toConstantVal_3577_);
v___x_3583_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_type_3582_, v___y_3384_, v___x_3399_);
if (lean_obj_tag(v___x_3583_) == 0)
{
lean_object* v_a_3584_; lean_object* v___x_3586_; uint8_t v_isShared_3587_; uint8_t v_isSharedCheck_3733_; 
v_a_3584_ = lean_ctor_get(v___x_3583_, 0);
v_isSharedCheck_3733_ = !lean_is_exclusive(v___x_3583_);
if (v_isSharedCheck_3733_ == 0)
{
v___x_3586_ = v___x_3583_;
v_isShared_3587_ = v_isSharedCheck_3733_;
goto v_resetjp_3585_;
}
else
{
lean_inc(v_a_3584_);
lean_dec(v___x_3583_);
v___x_3586_ = lean_box(0);
v_isShared_3587_ = v_isSharedCheck_3733_;
goto v_resetjp_3585_;
}
v_resetjp_3585_:
{
lean_object* v_snd_3588_; lean_object* v___x_3590_; uint8_t v_isShared_3591_; uint8_t v_isSharedCheck_3731_; 
v_snd_3588_ = lean_ctor_get(v_a_3584_, 1);
v_isSharedCheck_3731_ = !lean_is_exclusive(v_a_3584_);
if (v_isSharedCheck_3731_ == 0)
{
lean_object* v_unused_3732_; 
v_unused_3732_ = lean_ctor_get(v_a_3584_, 0);
lean_dec(v_unused_3732_);
v___x_3590_ = v_a_3584_;
v_isShared_3591_ = v_isSharedCheck_3731_;
goto v_resetjp_3589_;
}
else
{
lean_inc(v_snd_3588_);
lean_dec(v_a_3584_);
v___x_3590_ = lean_box(0);
v_isShared_3591_ = v_isSharedCheck_3731_;
goto v_resetjp_3589_;
}
v_resetjp_3589_:
{
lean_object* v___x_3592_; 
lean_inc_ref(v_value_3578_);
v___x_3592_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_value_3578_, v___y_3384_, v_snd_3588_);
if (lean_obj_tag(v___x_3592_) == 0)
{
lean_object* v_a_3593_; lean_object* v___x_3595_; uint8_t v_isShared_3596_; uint8_t v_isSharedCheck_3730_; 
v_a_3593_ = lean_ctor_get(v___x_3592_, 0);
v_isSharedCheck_3730_ = !lean_is_exclusive(v___x_3592_);
if (v_isSharedCheck_3730_ == 0)
{
v___x_3595_ = v___x_3592_;
v_isShared_3596_ = v_isSharedCheck_3730_;
goto v_resetjp_3594_;
}
else
{
lean_inc(v_a_3593_);
lean_dec(v___x_3592_);
v___x_3595_ = lean_box(0);
v_isShared_3596_ = v_isSharedCheck_3730_;
goto v_resetjp_3594_;
}
v_resetjp_3594_:
{
lean_object* v_snd_3597_; lean_object* v___x_3599_; uint8_t v_isShared_3600_; uint8_t v_isSharedCheck_3728_; 
v_snd_3597_ = lean_ctor_get(v_a_3593_, 1);
v_isSharedCheck_3728_ = !lean_is_exclusive(v_a_3593_);
if (v_isSharedCheck_3728_ == 0)
{
lean_object* v_unused_3729_; 
v_unused_3729_ = lean_ctor_get(v_a_3593_, 0);
lean_dec(v_unused_3729_);
v___x_3599_ = v_a_3593_;
v_isShared_3600_ = v_isSharedCheck_3728_;
goto v_resetjp_3598_;
}
else
{
lean_inc(v_snd_3597_);
lean_dec(v_a_3593_);
v___x_3599_ = lean_box(0);
v_isShared_3600_ = v_isSharedCheck_3728_;
goto v_resetjp_3598_;
}
v_resetjp_3598_:
{
lean_object* v___x_3601_; 
v___x_3601_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_name_3580_, v_snd_3597_);
if (lean_obj_tag(v___x_3601_) == 0)
{
lean_object* v_a_3602_; lean_object* v_fst_3603_; lean_object* v_snd_3604_; lean_object* v___x_3606_; uint8_t v_isShared_3607_; uint8_t v_isSharedCheck_3719_; 
v_a_3602_ = lean_ctor_get(v___x_3601_, 0);
lean_inc(v_a_3602_);
lean_dec_ref_known(v___x_3601_, 1);
v_fst_3603_ = lean_ctor_get(v_a_3602_, 0);
v_snd_3604_ = lean_ctor_get(v_a_3602_, 1);
v_isSharedCheck_3719_ = !lean_is_exclusive(v_a_3602_);
if (v_isSharedCheck_3719_ == 0)
{
v___x_3606_ = v_a_3602_;
v_isShared_3607_ = v_isSharedCheck_3719_;
goto v_resetjp_3605_;
}
else
{
lean_inc(v_snd_3604_);
lean_inc(v_fst_3603_);
lean_dec(v_a_3602_);
v___x_3606_ = lean_box(0);
v_isShared_3607_ = v_isSharedCheck_3719_;
goto v_resetjp_3605_;
}
v_resetjp_3605_:
{
lean_object* v___x_3608_; 
v___x_3608_ = l_Lean_Turbo_Engine_ExportDelta_dumpUparams(v_levelParams_3581_, v___y_3384_, v_snd_3604_);
if (lean_obj_tag(v___x_3608_) == 0)
{
lean_object* v_a_3609_; lean_object* v_fst_3610_; lean_object* v_snd_3611_; lean_object* v___x_3613_; uint8_t v_isShared_3614_; uint8_t v_isSharedCheck_3710_; 
v_a_3609_ = lean_ctor_get(v___x_3608_, 0);
lean_inc(v_a_3609_);
lean_dec_ref_known(v___x_3608_, 1);
v_fst_3610_ = lean_ctor_get(v_a_3609_, 0);
v_snd_3611_ = lean_ctor_get(v_a_3609_, 1);
v_isSharedCheck_3710_ = !lean_is_exclusive(v_a_3609_);
if (v_isSharedCheck_3710_ == 0)
{
v___x_3613_ = v_a_3609_;
v_isShared_3614_ = v_isSharedCheck_3710_;
goto v_resetjp_3612_;
}
else
{
lean_inc(v_snd_3611_);
lean_inc(v_fst_3610_);
lean_dec(v_a_3609_);
v___x_3613_ = lean_box(0);
v_isShared_3614_ = v_isSharedCheck_3710_;
goto v_resetjp_3612_;
}
v_resetjp_3612_:
{
lean_object* v___x_3615_; 
v___x_3615_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_type_3582_, v___y_3384_, v_snd_3611_);
if (lean_obj_tag(v___x_3615_) == 0)
{
lean_object* v_a_3616_; lean_object* v_fst_3617_; lean_object* v_snd_3618_; lean_object* v___x_3620_; uint8_t v_isShared_3621_; uint8_t v_isSharedCheck_3701_; 
v_a_3616_ = lean_ctor_get(v___x_3615_, 0);
lean_inc(v_a_3616_);
lean_dec_ref_known(v___x_3615_, 1);
v_fst_3617_ = lean_ctor_get(v_a_3616_, 0);
v_snd_3618_ = lean_ctor_get(v_a_3616_, 1);
v_isSharedCheck_3701_ = !lean_is_exclusive(v_a_3616_);
if (v_isSharedCheck_3701_ == 0)
{
v___x_3620_ = v_a_3616_;
v_isShared_3621_ = v_isSharedCheck_3701_;
goto v_resetjp_3619_;
}
else
{
lean_inc(v_snd_3618_);
lean_inc(v_fst_3617_);
lean_dec(v_a_3616_);
v___x_3620_ = lean_box(0);
v_isShared_3621_ = v_isSharedCheck_3701_;
goto v_resetjp_3619_;
}
v_resetjp_3619_:
{
lean_object* v___x_3622_; 
v___x_3622_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_value_3578_, v___y_3384_, v_snd_3618_);
if (lean_obj_tag(v___x_3622_) == 0)
{
lean_object* v_a_3623_; lean_object* v_fst_3624_; lean_object* v_snd_3625_; lean_object* v___x_3627_; uint8_t v_isShared_3628_; uint8_t v_isSharedCheck_3692_; 
v_a_3623_ = lean_ctor_get(v___x_3622_, 0);
lean_inc(v_a_3623_);
lean_dec_ref_known(v___x_3622_, 1);
v_fst_3624_ = lean_ctor_get(v_a_3623_, 0);
v_snd_3625_ = lean_ctor_get(v_a_3623_, 1);
v_isSharedCheck_3692_ = !lean_is_exclusive(v_a_3623_);
if (v_isSharedCheck_3692_ == 0)
{
v___x_3627_ = v_a_3623_;
v_isShared_3628_ = v_isSharedCheck_3692_;
goto v_resetjp_3626_;
}
else
{
lean_inc(v_snd_3625_);
lean_inc(v_fst_3624_);
lean_dec(v_a_3623_);
v___x_3627_ = lean_box(0);
v_isShared_3628_ = v_isSharedCheck_3692_;
goto v_resetjp_3626_;
}
v_resetjp_3626_:
{
lean_object* v___x_3629_; 
v___x_3629_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(v_all_3579_, v_snd_3625_);
if (lean_obj_tag(v___x_3629_) == 0)
{
lean_object* v_a_3630_; lean_object* v_fst_3631_; lean_object* v_snd_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3683_; 
v_a_3630_ = lean_ctor_get(v___x_3629_, 0);
lean_inc(v_a_3630_);
lean_dec_ref_known(v___x_3629_, 1);
v_fst_3631_ = lean_ctor_get(v_a_3630_, 0);
v_snd_3632_ = lean_ctor_get(v_a_3630_, 1);
v_isSharedCheck_3683_ = !lean_is_exclusive(v_a_3630_);
if (v_isSharedCheck_3683_ == 0)
{
v___x_3634_ = v_a_3630_;
v_isShared_3635_ = v_isSharedCheck_3683_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_snd_3632_);
lean_inc(v_fst_3631_);
lean_dec(v_a_3630_);
v___x_3634_ = lean_box(0);
v_isShared_3635_ = v_isSharedCheck_3683_;
goto v_resetjp_3633_;
}
v_resetjp_3633_:
{
lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3640_; 
v___x_3636_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__6));
v___x_3637_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_3638_ = l_Lean_JsonNumber_fromNat(v_fst_3603_);
if (v_isShared_3596_ == 0)
{
lean_ctor_set_tag(v___x_3595_, 2);
lean_ctor_set(v___x_3595_, 0, v___x_3638_);
v___x_3640_ = v___x_3595_;
goto v_reusejp_3639_;
}
else
{
lean_object* v_reuseFailAlloc_3682_; 
v_reuseFailAlloc_3682_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3682_, 0, v___x_3638_);
v___x_3640_ = v_reuseFailAlloc_3682_;
goto v_reusejp_3639_;
}
v_reusejp_3639_:
{
lean_object* v___x_3642_; 
if (v_isShared_3635_ == 0)
{
lean_ctor_set(v___x_3634_, 1, v___x_3640_);
lean_ctor_set(v___x_3634_, 0, v___x_3637_);
v___x_3642_ = v___x_3634_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3681_; 
v_reuseFailAlloc_3681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3681_, 0, v___x_3637_);
lean_ctor_set(v_reuseFailAlloc_3681_, 1, v___x_3640_);
v___x_3642_ = v_reuseFailAlloc_3681_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
lean_object* v___x_3643_; lean_object* v___x_3645_; 
v___x_3643_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0));
if (v_isShared_3628_ == 0)
{
lean_ctor_set(v___x_3627_, 1, v_fst_3610_);
lean_ctor_set(v___x_3627_, 0, v___x_3643_);
v___x_3645_ = v___x_3627_;
goto v_reusejp_3644_;
}
else
{
lean_object* v_reuseFailAlloc_3680_; 
v_reuseFailAlloc_3680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3680_, 0, v___x_3643_);
lean_ctor_set(v_reuseFailAlloc_3680_, 1, v_fst_3610_);
v___x_3645_ = v_reuseFailAlloc_3680_;
goto v_reusejp_3644_;
}
v_reusejp_3644_:
{
lean_object* v___x_3646_; lean_object* v___x_3647_; lean_object* v___x_3649_; 
v___x_3646_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_3647_ = l_Lean_JsonNumber_fromNat(v_fst_3617_);
if (v_isShared_3587_ == 0)
{
lean_ctor_set_tag(v___x_3586_, 2);
lean_ctor_set(v___x_3586_, 0, v___x_3647_);
v___x_3649_ = v___x_3586_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3679_; 
v_reuseFailAlloc_3679_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3679_, 0, v___x_3647_);
v___x_3649_ = v_reuseFailAlloc_3679_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
lean_object* v___x_3651_; 
if (v_isShared_3621_ == 0)
{
lean_ctor_set(v___x_3620_, 1, v___x_3649_);
lean_ctor_set(v___x_3620_, 0, v___x_3646_);
v___x_3651_ = v___x_3620_;
goto v_reusejp_3650_;
}
else
{
lean_object* v_reuseFailAlloc_3678_; 
v_reuseFailAlloc_3678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3678_, 0, v___x_3646_);
lean_ctor_set(v_reuseFailAlloc_3678_, 1, v___x_3649_);
v___x_3651_ = v_reuseFailAlloc_3678_;
goto v_reusejp_3650_;
}
v_reusejp_3650_:
{
lean_object* v___x_3652_; lean_object* v___x_3653_; lean_object* v___x_3655_; 
v___x_3652_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__15));
v___x_3653_ = l_Lean_JsonNumber_fromNat(v_fst_3624_);
if (v_isShared_3576_ == 0)
{
lean_ctor_set(v___x_3575_, 0, v___x_3653_);
v___x_3655_ = v___x_3575_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v___x_3653_);
v___x_3655_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3654_;
}
v_reusejp_3654_:
{
lean_object* v___x_3657_; 
if (v_isShared_3614_ == 0)
{
lean_ctor_set(v___x_3613_, 1, v___x_3655_);
lean_ctor_set(v___x_3613_, 0, v___x_3652_);
v___x_3657_ = v___x_3613_;
goto v_reusejp_3656_;
}
else
{
lean_object* v_reuseFailAlloc_3676_; 
v_reuseFailAlloc_3676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3676_, 0, v___x_3652_);
lean_ctor_set(v_reuseFailAlloc_3676_, 1, v___x_3655_);
v___x_3657_ = v_reuseFailAlloc_3676_;
goto v_reusejp_3656_;
}
v_reusejp_3656_:
{
lean_object* v___x_3658_; lean_object* v___x_3660_; 
v___x_3658_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__1));
if (v_isShared_3607_ == 0)
{
lean_ctor_set(v___x_3606_, 1, v_fst_3631_);
lean_ctor_set(v___x_3606_, 0, v___x_3658_);
v___x_3660_ = v___x_3606_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3675_; 
v_reuseFailAlloc_3675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3675_, 0, v___x_3658_);
lean_ctor_set(v_reuseFailAlloc_3675_, 1, v_fst_3631_);
v___x_3660_ = v_reuseFailAlloc_3675_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
lean_object* v___x_3661_; lean_object* v___x_3663_; 
v___x_3661_ = lean_box(0);
if (v_isShared_3591_ == 0)
{
lean_ctor_set_tag(v___x_3590_, 1);
lean_ctor_set(v___x_3590_, 1, v___x_3661_);
lean_ctor_set(v___x_3590_, 0, v___x_3660_);
v___x_3663_ = v___x_3590_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3674_; 
v_reuseFailAlloc_3674_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3674_, 0, v___x_3660_);
lean_ctor_set(v_reuseFailAlloc_3674_, 1, v___x_3661_);
v___x_3663_ = v_reuseFailAlloc_3674_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3670_; 
v___x_3664_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3664_, 0, v___x_3657_);
lean_ctor_set(v___x_3664_, 1, v___x_3663_);
v___x_3665_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3665_, 0, v___x_3651_);
lean_ctor_set(v___x_3665_, 1, v___x_3664_);
v___x_3666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3666_, 0, v___x_3645_);
lean_ctor_set(v___x_3666_, 1, v___x_3665_);
v___x_3667_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3667_, 0, v___x_3642_);
lean_ctor_set(v___x_3667_, 1, v___x_3666_);
v___x_3668_ = l_Lean_Json_mkObj(v___x_3667_);
lean_dec_ref_known(v___x_3667_, 2);
if (v_isShared_3600_ == 0)
{
lean_ctor_set(v___x_3599_, 1, v___x_3668_);
lean_ctor_set(v___x_3599_, 0, v___x_3636_);
v___x_3670_ = v___x_3599_;
goto v_reusejp_3669_;
}
else
{
lean_object* v_reuseFailAlloc_3673_; 
v_reuseFailAlloc_3673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3673_, 0, v___x_3636_);
lean_ctor_set(v_reuseFailAlloc_3673_, 1, v___x_3668_);
v___x_3670_ = v_reuseFailAlloc_3673_;
goto v_reusejp_3669_;
}
v_reusejp_3669_:
{
lean_object* v___x_3671_; lean_object* v___x_3672_; 
v___x_3671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3671_, 0, v___x_3670_);
lean_ctor_set(v___x_3671_, 1, v___x_3661_);
v___x_3672_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(v___x_3671_, v_snd_3632_);
lean_dec_ref_known(v___x_3671_, 2);
return v___x_3672_;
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
}
else
{
lean_object* v_a_3684_; lean_object* v___x_3686_; uint8_t v_isShared_3687_; uint8_t v_isSharedCheck_3691_; 
lean_del_object(v___x_3627_);
lean_dec(v_fst_3624_);
lean_del_object(v___x_3620_);
lean_dec(v_fst_3617_);
lean_del_object(v___x_3613_);
lean_dec(v_fst_3610_);
lean_del_object(v___x_3606_);
lean_dec(v_fst_3603_);
lean_del_object(v___x_3599_);
lean_del_object(v___x_3595_);
lean_del_object(v___x_3590_);
lean_del_object(v___x_3586_);
lean_del_object(v___x_3575_);
v_a_3684_ = lean_ctor_get(v___x_3629_, 0);
v_isSharedCheck_3691_ = !lean_is_exclusive(v___x_3629_);
if (v_isSharedCheck_3691_ == 0)
{
v___x_3686_ = v___x_3629_;
v_isShared_3687_ = v_isSharedCheck_3691_;
goto v_resetjp_3685_;
}
else
{
lean_inc(v_a_3684_);
lean_dec(v___x_3629_);
v___x_3686_ = lean_box(0);
v_isShared_3687_ = v_isSharedCheck_3691_;
goto v_resetjp_3685_;
}
v_resetjp_3685_:
{
lean_object* v___x_3689_; 
if (v_isShared_3687_ == 0)
{
v___x_3689_ = v___x_3686_;
goto v_reusejp_3688_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v_a_3684_);
v___x_3689_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3688_;
}
v_reusejp_3688_:
{
return v___x_3689_;
}
}
}
}
}
else
{
lean_object* v_a_3693_; lean_object* v___x_3695_; uint8_t v_isShared_3696_; uint8_t v_isSharedCheck_3700_; 
lean_del_object(v___x_3620_);
lean_dec(v_fst_3617_);
lean_del_object(v___x_3613_);
lean_dec(v_fst_3610_);
lean_del_object(v___x_3606_);
lean_dec(v_fst_3603_);
lean_del_object(v___x_3599_);
lean_del_object(v___x_3595_);
lean_del_object(v___x_3590_);
lean_del_object(v___x_3586_);
lean_dec(v_all_3579_);
lean_del_object(v___x_3575_);
v_a_3693_ = lean_ctor_get(v___x_3622_, 0);
v_isSharedCheck_3700_ = !lean_is_exclusive(v___x_3622_);
if (v_isSharedCheck_3700_ == 0)
{
v___x_3695_ = v___x_3622_;
v_isShared_3696_ = v_isSharedCheck_3700_;
goto v_resetjp_3694_;
}
else
{
lean_inc(v_a_3693_);
lean_dec(v___x_3622_);
v___x_3695_ = lean_box(0);
v_isShared_3696_ = v_isSharedCheck_3700_;
goto v_resetjp_3694_;
}
v_resetjp_3694_:
{
lean_object* v___x_3698_; 
if (v_isShared_3696_ == 0)
{
v___x_3698_ = v___x_3695_;
goto v_reusejp_3697_;
}
else
{
lean_object* v_reuseFailAlloc_3699_; 
v_reuseFailAlloc_3699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3699_, 0, v_a_3693_);
v___x_3698_ = v_reuseFailAlloc_3699_;
goto v_reusejp_3697_;
}
v_reusejp_3697_:
{
return v___x_3698_;
}
}
}
}
}
else
{
lean_object* v_a_3702_; lean_object* v___x_3704_; uint8_t v_isShared_3705_; uint8_t v_isSharedCheck_3709_; 
lean_del_object(v___x_3613_);
lean_dec(v_fst_3610_);
lean_del_object(v___x_3606_);
lean_dec(v_fst_3603_);
lean_del_object(v___x_3599_);
lean_del_object(v___x_3595_);
lean_del_object(v___x_3590_);
lean_del_object(v___x_3586_);
lean_dec(v_all_3579_);
lean_dec_ref(v_value_3578_);
lean_del_object(v___x_3575_);
v_a_3702_ = lean_ctor_get(v___x_3615_, 0);
v_isSharedCheck_3709_ = !lean_is_exclusive(v___x_3615_);
if (v_isSharedCheck_3709_ == 0)
{
v___x_3704_ = v___x_3615_;
v_isShared_3705_ = v_isSharedCheck_3709_;
goto v_resetjp_3703_;
}
else
{
lean_inc(v_a_3702_);
lean_dec(v___x_3615_);
v___x_3704_ = lean_box(0);
v_isShared_3705_ = v_isSharedCheck_3709_;
goto v_resetjp_3703_;
}
v_resetjp_3703_:
{
lean_object* v___x_3707_; 
if (v_isShared_3705_ == 0)
{
v___x_3707_ = v___x_3704_;
goto v_reusejp_3706_;
}
else
{
lean_object* v_reuseFailAlloc_3708_; 
v_reuseFailAlloc_3708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3708_, 0, v_a_3702_);
v___x_3707_ = v_reuseFailAlloc_3708_;
goto v_reusejp_3706_;
}
v_reusejp_3706_:
{
return v___x_3707_;
}
}
}
}
}
else
{
lean_object* v_a_3711_; lean_object* v___x_3713_; uint8_t v_isShared_3714_; uint8_t v_isSharedCheck_3718_; 
lean_del_object(v___x_3606_);
lean_dec(v_fst_3603_);
lean_del_object(v___x_3599_);
lean_del_object(v___x_3595_);
lean_del_object(v___x_3590_);
lean_del_object(v___x_3586_);
lean_dec_ref(v_type_3582_);
lean_dec(v_all_3579_);
lean_dec_ref(v_value_3578_);
lean_del_object(v___x_3575_);
v_a_3711_ = lean_ctor_get(v___x_3608_, 0);
v_isSharedCheck_3718_ = !lean_is_exclusive(v___x_3608_);
if (v_isSharedCheck_3718_ == 0)
{
v___x_3713_ = v___x_3608_;
v_isShared_3714_ = v_isSharedCheck_3718_;
goto v_resetjp_3712_;
}
else
{
lean_inc(v_a_3711_);
lean_dec(v___x_3608_);
v___x_3713_ = lean_box(0);
v_isShared_3714_ = v_isSharedCheck_3718_;
goto v_resetjp_3712_;
}
v_resetjp_3712_:
{
lean_object* v___x_3716_; 
if (v_isShared_3714_ == 0)
{
v___x_3716_ = v___x_3713_;
goto v_reusejp_3715_;
}
else
{
lean_object* v_reuseFailAlloc_3717_; 
v_reuseFailAlloc_3717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3717_, 0, v_a_3711_);
v___x_3716_ = v_reuseFailAlloc_3717_;
goto v_reusejp_3715_;
}
v_reusejp_3715_:
{
return v___x_3716_;
}
}
}
}
}
else
{
lean_object* v_a_3720_; lean_object* v___x_3722_; uint8_t v_isShared_3723_; uint8_t v_isSharedCheck_3727_; 
lean_del_object(v___x_3599_);
lean_del_object(v___x_3595_);
lean_del_object(v___x_3590_);
lean_del_object(v___x_3586_);
lean_dec_ref(v_type_3582_);
lean_dec(v_levelParams_3581_);
lean_dec(v_all_3579_);
lean_dec_ref(v_value_3578_);
lean_del_object(v___x_3575_);
v_a_3720_ = lean_ctor_get(v___x_3601_, 0);
v_isSharedCheck_3727_ = !lean_is_exclusive(v___x_3601_);
if (v_isSharedCheck_3727_ == 0)
{
v___x_3722_ = v___x_3601_;
v_isShared_3723_ = v_isSharedCheck_3727_;
goto v_resetjp_3721_;
}
else
{
lean_inc(v_a_3720_);
lean_dec(v___x_3601_);
v___x_3722_ = lean_box(0);
v_isShared_3723_ = v_isSharedCheck_3727_;
goto v_resetjp_3721_;
}
v_resetjp_3721_:
{
lean_object* v___x_3725_; 
if (v_isShared_3723_ == 0)
{
v___x_3725_ = v___x_3722_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3726_; 
v_reuseFailAlloc_3726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3726_, 0, v_a_3720_);
v___x_3725_ = v_reuseFailAlloc_3726_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
return v___x_3725_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_3590_);
lean_del_object(v___x_3586_);
lean_dec_ref(v_type_3582_);
lean_dec(v_levelParams_3581_);
lean_dec(v_name_3580_);
lean_dec(v_all_3579_);
lean_dec_ref(v_value_3578_);
lean_del_object(v___x_3575_);
return v___x_3592_;
}
}
}
}
else
{
lean_dec_ref(v_type_3582_);
lean_dec(v_levelParams_3581_);
lean_dec(v_name_3580_);
lean_dec(v_all_3579_);
lean_dec_ref(v_value_3578_);
lean_del_object(v___x_3575_);
return v___x_3583_;
}
}
}
case 3:
{
lean_object* v_val_3735_; lean_object* v___x_3737_; uint8_t v_isShared_3738_; uint8_t v_isSharedCheck_3901_; 
lean_dec(v_c_3359_);
v_val_3735_ = lean_ctor_get(v___y_3383_, 0);
v_isSharedCheck_3901_ = !lean_is_exclusive(v___y_3383_);
if (v_isSharedCheck_3901_ == 0)
{
v___x_3737_ = v___y_3383_;
v_isShared_3738_ = v_isSharedCheck_3901_;
goto v_resetjp_3736_;
}
else
{
lean_inc(v_val_3735_);
lean_dec(v___y_3383_);
v___x_3737_ = lean_box(0);
v_isShared_3738_ = v_isSharedCheck_3901_;
goto v_resetjp_3736_;
}
v_resetjp_3736_:
{
lean_object* v_toConstantVal_3739_; lean_object* v_value_3740_; uint8_t v_isUnsafe_3741_; lean_object* v_all_3742_; lean_object* v_name_3743_; lean_object* v_levelParams_3744_; lean_object* v_type_3745_; lean_object* v___x_3746_; 
v_toConstantVal_3739_ = lean_ctor_get(v_val_3735_, 0);
lean_inc_ref(v_toConstantVal_3739_);
v_value_3740_ = lean_ctor_get(v_val_3735_, 1);
lean_inc_ref(v_value_3740_);
v_isUnsafe_3741_ = lean_ctor_get_uint8(v_val_3735_, sizeof(void*)*3);
v_all_3742_ = lean_ctor_get(v_val_3735_, 2);
lean_inc(v_all_3742_);
lean_dec_ref(v_val_3735_);
v_name_3743_ = lean_ctor_get(v_toConstantVal_3739_, 0);
lean_inc(v_name_3743_);
v_levelParams_3744_ = lean_ctor_get(v_toConstantVal_3739_, 1);
lean_inc(v_levelParams_3744_);
v_type_3745_ = lean_ctor_get(v_toConstantVal_3739_, 2);
lean_inc_ref_n(v_type_3745_, 2);
lean_dec_ref(v_toConstantVal_3739_);
v___x_3746_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_type_3745_, v___y_3384_, v___x_3399_);
if (lean_obj_tag(v___x_3746_) == 0)
{
lean_object* v_a_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3900_; 
v_a_3747_ = lean_ctor_get(v___x_3746_, 0);
v_isSharedCheck_3900_ = !lean_is_exclusive(v___x_3746_);
if (v_isSharedCheck_3900_ == 0)
{
v___x_3749_ = v___x_3746_;
v_isShared_3750_ = v_isSharedCheck_3900_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_a_3747_);
lean_dec(v___x_3746_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3900_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v_snd_3751_; lean_object* v___x_3753_; uint8_t v_isShared_3754_; uint8_t v_isSharedCheck_3898_; 
v_snd_3751_ = lean_ctor_get(v_a_3747_, 1);
v_isSharedCheck_3898_ = !lean_is_exclusive(v_a_3747_);
if (v_isSharedCheck_3898_ == 0)
{
lean_object* v_unused_3899_; 
v_unused_3899_ = lean_ctor_get(v_a_3747_, 0);
lean_dec(v_unused_3899_);
v___x_3753_ = v_a_3747_;
v_isShared_3754_ = v_isSharedCheck_3898_;
goto v_resetjp_3752_;
}
else
{
lean_inc(v_snd_3751_);
lean_dec(v_a_3747_);
v___x_3753_ = lean_box(0);
v_isShared_3754_ = v_isSharedCheck_3898_;
goto v_resetjp_3752_;
}
v_resetjp_3752_:
{
lean_object* v___x_3755_; 
lean_inc_ref(v_value_3740_);
v___x_3755_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_value_3740_, v___y_3384_, v_snd_3751_);
if (lean_obj_tag(v___x_3755_) == 0)
{
lean_object* v_a_3756_; lean_object* v___x_3758_; uint8_t v_isShared_3759_; uint8_t v_isSharedCheck_3897_; 
v_a_3756_ = lean_ctor_get(v___x_3755_, 0);
v_isSharedCheck_3897_ = !lean_is_exclusive(v___x_3755_);
if (v_isSharedCheck_3897_ == 0)
{
v___x_3758_ = v___x_3755_;
v_isShared_3759_ = v_isSharedCheck_3897_;
goto v_resetjp_3757_;
}
else
{
lean_inc(v_a_3756_);
lean_dec(v___x_3755_);
v___x_3758_ = lean_box(0);
v_isShared_3759_ = v_isSharedCheck_3897_;
goto v_resetjp_3757_;
}
v_resetjp_3757_:
{
lean_object* v_snd_3760_; lean_object* v___x_3762_; uint8_t v_isShared_3763_; uint8_t v_isSharedCheck_3895_; 
v_snd_3760_ = lean_ctor_get(v_a_3756_, 1);
v_isSharedCheck_3895_ = !lean_is_exclusive(v_a_3756_);
if (v_isSharedCheck_3895_ == 0)
{
lean_object* v_unused_3896_; 
v_unused_3896_ = lean_ctor_get(v_a_3756_, 0);
lean_dec(v_unused_3896_);
v___x_3762_ = v_a_3756_;
v_isShared_3763_ = v_isSharedCheck_3895_;
goto v_resetjp_3761_;
}
else
{
lean_inc(v_snd_3760_);
lean_dec(v_a_3756_);
v___x_3762_ = lean_box(0);
v_isShared_3763_ = v_isSharedCheck_3895_;
goto v_resetjp_3761_;
}
v_resetjp_3761_:
{
lean_object* v___x_3764_; 
v___x_3764_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_name_3743_, v_snd_3760_);
if (lean_obj_tag(v___x_3764_) == 0)
{
lean_object* v_a_3765_; lean_object* v_fst_3766_; lean_object* v_snd_3767_; lean_object* v___x_3769_; uint8_t v_isShared_3770_; uint8_t v_isSharedCheck_3886_; 
v_a_3765_ = lean_ctor_get(v___x_3764_, 0);
lean_inc(v_a_3765_);
lean_dec_ref_known(v___x_3764_, 1);
v_fst_3766_ = lean_ctor_get(v_a_3765_, 0);
v_snd_3767_ = lean_ctor_get(v_a_3765_, 1);
v_isSharedCheck_3886_ = !lean_is_exclusive(v_a_3765_);
if (v_isSharedCheck_3886_ == 0)
{
v___x_3769_ = v_a_3765_;
v_isShared_3770_ = v_isSharedCheck_3886_;
goto v_resetjp_3768_;
}
else
{
lean_inc(v_snd_3767_);
lean_inc(v_fst_3766_);
lean_dec(v_a_3765_);
v___x_3769_ = lean_box(0);
v_isShared_3770_ = v_isSharedCheck_3886_;
goto v_resetjp_3768_;
}
v_resetjp_3768_:
{
lean_object* v___x_3771_; 
v___x_3771_ = l_Lean_Turbo_Engine_ExportDelta_dumpUparams(v_levelParams_3744_, v___y_3384_, v_snd_3767_);
if (lean_obj_tag(v___x_3771_) == 0)
{
lean_object* v_a_3772_; lean_object* v_fst_3773_; lean_object* v_snd_3774_; lean_object* v___x_3776_; uint8_t v_isShared_3777_; uint8_t v_isSharedCheck_3877_; 
v_a_3772_ = lean_ctor_get(v___x_3771_, 0);
lean_inc(v_a_3772_);
lean_dec_ref_known(v___x_3771_, 1);
v_fst_3773_ = lean_ctor_get(v_a_3772_, 0);
v_snd_3774_ = lean_ctor_get(v_a_3772_, 1);
v_isSharedCheck_3877_ = !lean_is_exclusive(v_a_3772_);
if (v_isSharedCheck_3877_ == 0)
{
v___x_3776_ = v_a_3772_;
v_isShared_3777_ = v_isSharedCheck_3877_;
goto v_resetjp_3775_;
}
else
{
lean_inc(v_snd_3774_);
lean_inc(v_fst_3773_);
lean_dec(v_a_3772_);
v___x_3776_ = lean_box(0);
v_isShared_3777_ = v_isSharedCheck_3877_;
goto v_resetjp_3775_;
}
v_resetjp_3775_:
{
lean_object* v___x_3778_; 
v___x_3778_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_type_3745_, v___y_3384_, v_snd_3774_);
if (lean_obj_tag(v___x_3778_) == 0)
{
lean_object* v_a_3779_; lean_object* v_fst_3780_; lean_object* v_snd_3781_; lean_object* v___x_3783_; uint8_t v_isShared_3784_; uint8_t v_isSharedCheck_3868_; 
v_a_3779_ = lean_ctor_get(v___x_3778_, 0);
lean_inc(v_a_3779_);
lean_dec_ref_known(v___x_3778_, 1);
v_fst_3780_ = lean_ctor_get(v_a_3779_, 0);
v_snd_3781_ = lean_ctor_get(v_a_3779_, 1);
v_isSharedCheck_3868_ = !lean_is_exclusive(v_a_3779_);
if (v_isSharedCheck_3868_ == 0)
{
v___x_3783_ = v_a_3779_;
v_isShared_3784_ = v_isSharedCheck_3868_;
goto v_resetjp_3782_;
}
else
{
lean_inc(v_snd_3781_);
lean_inc(v_fst_3780_);
lean_dec(v_a_3779_);
v___x_3783_ = lean_box(0);
v_isShared_3784_ = v_isSharedCheck_3868_;
goto v_resetjp_3782_;
}
v_resetjp_3782_:
{
lean_object* v___x_3785_; 
v___x_3785_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v_value_3740_, v___y_3384_, v_snd_3781_);
if (lean_obj_tag(v___x_3785_) == 0)
{
lean_object* v_a_3786_; lean_object* v_fst_3787_; lean_object* v_snd_3788_; lean_object* v___x_3790_; uint8_t v_isShared_3791_; uint8_t v_isSharedCheck_3859_; 
v_a_3786_ = lean_ctor_get(v___x_3785_, 0);
lean_inc(v_a_3786_);
lean_dec_ref_known(v___x_3785_, 1);
v_fst_3787_ = lean_ctor_get(v_a_3786_, 0);
v_snd_3788_ = lean_ctor_get(v_a_3786_, 1);
v_isSharedCheck_3859_ = !lean_is_exclusive(v_a_3786_);
if (v_isSharedCheck_3859_ == 0)
{
v___x_3790_ = v_a_3786_;
v_isShared_3791_ = v_isSharedCheck_3859_;
goto v_resetjp_3789_;
}
else
{
lean_inc(v_snd_3788_);
lean_inc(v_fst_3787_);
lean_dec(v_a_3786_);
v___x_3790_ = lean_box(0);
v_isShared_3791_ = v_isSharedCheck_3859_;
goto v_resetjp_3789_;
}
v_resetjp_3789_:
{
lean_object* v___x_3792_; 
v___x_3792_ = l_Lean_Turbo_Engine_ExportDelta_dumpNames___redArg(v_all_3742_, v_snd_3788_);
if (lean_obj_tag(v___x_3792_) == 0)
{
lean_object* v_a_3793_; lean_object* v_fst_3794_; lean_object* v_snd_3795_; lean_object* v___x_3797_; uint8_t v_isShared_3798_; uint8_t v_isSharedCheck_3850_; 
v_a_3793_ = lean_ctor_get(v___x_3792_, 0);
lean_inc(v_a_3793_);
lean_dec_ref_known(v___x_3792_, 1);
v_fst_3794_ = lean_ctor_get(v_a_3793_, 0);
v_snd_3795_ = lean_ctor_get(v_a_3793_, 1);
v_isSharedCheck_3850_ = !lean_is_exclusive(v_a_3793_);
if (v_isSharedCheck_3850_ == 0)
{
v___x_3797_ = v_a_3793_;
v_isShared_3798_ = v_isSharedCheck_3850_;
goto v_resetjp_3796_;
}
else
{
lean_inc(v_snd_3795_);
lean_inc(v_fst_3794_);
lean_dec(v_a_3793_);
v___x_3797_ = lean_box(0);
v_isShared_3798_ = v_isSharedCheck_3850_;
goto v_resetjp_3796_;
}
v_resetjp_3796_:
{
lean_object* v___x_3799_; lean_object* v___x_3800_; lean_object* v___x_3801_; lean_object* v___x_3803_; 
v___x_3799_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_hintsJson___closed__0));
v___x_3800_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_3801_ = l_Lean_JsonNumber_fromNat(v_fst_3766_);
if (v_isShared_3759_ == 0)
{
lean_ctor_set_tag(v___x_3758_, 2);
lean_ctor_set(v___x_3758_, 0, v___x_3801_);
v___x_3803_ = v___x_3758_;
goto v_reusejp_3802_;
}
else
{
lean_object* v_reuseFailAlloc_3849_; 
v_reuseFailAlloc_3849_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3849_, 0, v___x_3801_);
v___x_3803_ = v_reuseFailAlloc_3849_;
goto v_reusejp_3802_;
}
v_reusejp_3802_:
{
lean_object* v___x_3805_; 
if (v_isShared_3798_ == 0)
{
lean_ctor_set(v___x_3797_, 1, v___x_3803_);
lean_ctor_set(v___x_3797_, 0, v___x_3800_);
v___x_3805_ = v___x_3797_;
goto v_reusejp_3804_;
}
else
{
lean_object* v_reuseFailAlloc_3848_; 
v_reuseFailAlloc_3848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3848_, 0, v___x_3800_);
lean_ctor_set(v_reuseFailAlloc_3848_, 1, v___x_3803_);
v___x_3805_ = v_reuseFailAlloc_3848_;
goto v_reusejp_3804_;
}
v_reusejp_3804_:
{
lean_object* v___x_3806_; lean_object* v___x_3808_; 
v___x_3806_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0));
if (v_isShared_3791_ == 0)
{
lean_ctor_set(v___x_3790_, 1, v_fst_3773_);
lean_ctor_set(v___x_3790_, 0, v___x_3806_);
v___x_3808_ = v___x_3790_;
goto v_reusejp_3807_;
}
else
{
lean_object* v_reuseFailAlloc_3847_; 
v_reuseFailAlloc_3847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3847_, 0, v___x_3806_);
lean_ctor_set(v_reuseFailAlloc_3847_, 1, v_fst_3773_);
v___x_3808_ = v_reuseFailAlloc_3847_;
goto v_reusejp_3807_;
}
v_reusejp_3807_:
{
lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3812_; 
v___x_3809_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_3810_ = l_Lean_JsonNumber_fromNat(v_fst_3780_);
if (v_isShared_3750_ == 0)
{
lean_ctor_set_tag(v___x_3749_, 2);
lean_ctor_set(v___x_3749_, 0, v___x_3810_);
v___x_3812_ = v___x_3749_;
goto v_reusejp_3811_;
}
else
{
lean_object* v_reuseFailAlloc_3846_; 
v_reuseFailAlloc_3846_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3846_, 0, v___x_3810_);
v___x_3812_ = v_reuseFailAlloc_3846_;
goto v_reusejp_3811_;
}
v_reusejp_3811_:
{
lean_object* v___x_3814_; 
if (v_isShared_3784_ == 0)
{
lean_ctor_set(v___x_3783_, 1, v___x_3812_);
lean_ctor_set(v___x_3783_, 0, v___x_3809_);
v___x_3814_ = v___x_3783_;
goto v_reusejp_3813_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v___x_3809_);
lean_ctor_set(v_reuseFailAlloc_3845_, 1, v___x_3812_);
v___x_3814_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3813_;
}
v_reusejp_3813_:
{
lean_object* v___x_3815_; lean_object* v___x_3816_; lean_object* v___x_3818_; 
v___x_3815_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__15));
v___x_3816_ = l_Lean_JsonNumber_fromNat(v_fst_3787_);
if (v_isShared_3738_ == 0)
{
lean_ctor_set_tag(v___x_3737_, 2);
lean_ctor_set(v___x_3737_, 0, v___x_3816_);
v___x_3818_ = v___x_3737_;
goto v_reusejp_3817_;
}
else
{
lean_object* v_reuseFailAlloc_3844_; 
v_reuseFailAlloc_3844_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3844_, 0, v___x_3816_);
v___x_3818_ = v_reuseFailAlloc_3844_;
goto v_reusejp_3817_;
}
v_reusejp_3817_:
{
lean_object* v___x_3820_; 
if (v_isShared_3777_ == 0)
{
lean_ctor_set(v___x_3776_, 1, v___x_3818_);
lean_ctor_set(v___x_3776_, 0, v___x_3815_);
v___x_3820_ = v___x_3776_;
goto v_reusejp_3819_;
}
else
{
lean_object* v_reuseFailAlloc_3843_; 
v_reuseFailAlloc_3843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3843_, 0, v___x_3815_);
lean_ctor_set(v_reuseFailAlloc_3843_, 1, v___x_3818_);
v___x_3820_ = v_reuseFailAlloc_3843_;
goto v_reusejp_3819_;
}
v_reusejp_3819_:
{
lean_object* v___x_3821_; lean_object* v___x_3823_; 
v___x_3821_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__1));
if (v_isShared_3770_ == 0)
{
lean_ctor_set(v___x_3769_, 1, v_fst_3794_);
lean_ctor_set(v___x_3769_, 0, v___x_3821_);
v___x_3823_ = v___x_3769_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3842_; 
v_reuseFailAlloc_3842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3842_, 0, v___x_3821_);
lean_ctor_set(v_reuseFailAlloc_3842_, 1, v_fst_3794_);
v___x_3823_ = v_reuseFailAlloc_3842_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3827_; 
v___x_3824_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__5));
v___x_3825_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_3825_, 0, v_isUnsafe_3741_);
if (v_isShared_3763_ == 0)
{
lean_ctor_set(v___x_3762_, 1, v___x_3825_);
lean_ctor_set(v___x_3762_, 0, v___x_3824_);
v___x_3827_ = v___x_3762_;
goto v_reusejp_3826_;
}
else
{
lean_object* v_reuseFailAlloc_3841_; 
v_reuseFailAlloc_3841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3841_, 0, v___x_3824_);
lean_ctor_set(v_reuseFailAlloc_3841_, 1, v___x_3825_);
v___x_3827_ = v_reuseFailAlloc_3841_;
goto v_reusejp_3826_;
}
v_reusejp_3826_:
{
lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; lean_object* v___x_3837_; 
v___x_3828_ = lean_box(0);
v___x_3829_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3829_, 0, v___x_3827_);
lean_ctor_set(v___x_3829_, 1, v___x_3828_);
v___x_3830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3830_, 0, v___x_3823_);
lean_ctor_set(v___x_3830_, 1, v___x_3829_);
v___x_3831_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3831_, 0, v___x_3820_);
lean_ctor_set(v___x_3831_, 1, v___x_3830_);
v___x_3832_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3832_, 0, v___x_3814_);
lean_ctor_set(v___x_3832_, 1, v___x_3831_);
v___x_3833_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3833_, 0, v___x_3808_);
lean_ctor_set(v___x_3833_, 1, v___x_3832_);
v___x_3834_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3834_, 0, v___x_3805_);
lean_ctor_set(v___x_3834_, 1, v___x_3833_);
v___x_3835_ = l_Lean_Json_mkObj(v___x_3834_);
lean_dec_ref_known(v___x_3834_, 2);
if (v_isShared_3754_ == 0)
{
lean_ctor_set(v___x_3753_, 1, v___x_3835_);
lean_ctor_set(v___x_3753_, 0, v___x_3799_);
v___x_3837_ = v___x_3753_;
goto v_reusejp_3836_;
}
else
{
lean_object* v_reuseFailAlloc_3840_; 
v_reuseFailAlloc_3840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3840_, 0, v___x_3799_);
lean_ctor_set(v_reuseFailAlloc_3840_, 1, v___x_3835_);
v___x_3837_ = v_reuseFailAlloc_3840_;
goto v_reusejp_3836_;
}
v_reusejp_3836_:
{
lean_object* v___x_3838_; lean_object* v___x_3839_; 
v___x_3838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3838_, 0, v___x_3837_);
lean_ctor_set(v___x_3838_, 1, v___x_3828_);
v___x_3839_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(v___x_3838_, v_snd_3795_);
lean_dec_ref_known(v___x_3838_, 2);
return v___x_3839_;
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
}
else
{
lean_object* v_a_3851_; lean_object* v___x_3853_; uint8_t v_isShared_3854_; uint8_t v_isSharedCheck_3858_; 
lean_del_object(v___x_3790_);
lean_dec(v_fst_3787_);
lean_del_object(v___x_3783_);
lean_dec(v_fst_3780_);
lean_del_object(v___x_3776_);
lean_dec(v_fst_3773_);
lean_del_object(v___x_3769_);
lean_dec(v_fst_3766_);
lean_del_object(v___x_3762_);
lean_del_object(v___x_3758_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3749_);
lean_del_object(v___x_3737_);
v_a_3851_ = lean_ctor_get(v___x_3792_, 0);
v_isSharedCheck_3858_ = !lean_is_exclusive(v___x_3792_);
if (v_isSharedCheck_3858_ == 0)
{
v___x_3853_ = v___x_3792_;
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
else
{
lean_inc(v_a_3851_);
lean_dec(v___x_3792_);
v___x_3853_ = lean_box(0);
v_isShared_3854_ = v_isSharedCheck_3858_;
goto v_resetjp_3852_;
}
v_resetjp_3852_:
{
lean_object* v___x_3856_; 
if (v_isShared_3854_ == 0)
{
v___x_3856_ = v___x_3853_;
goto v_reusejp_3855_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v_a_3851_);
v___x_3856_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3855_;
}
v_reusejp_3855_:
{
return v___x_3856_;
}
}
}
}
}
else
{
lean_object* v_a_3860_; lean_object* v___x_3862_; uint8_t v_isShared_3863_; uint8_t v_isSharedCheck_3867_; 
lean_del_object(v___x_3783_);
lean_dec(v_fst_3780_);
lean_del_object(v___x_3776_);
lean_dec(v_fst_3773_);
lean_del_object(v___x_3769_);
lean_dec(v_fst_3766_);
lean_del_object(v___x_3762_);
lean_del_object(v___x_3758_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3749_);
lean_dec(v_all_3742_);
lean_del_object(v___x_3737_);
v_a_3860_ = lean_ctor_get(v___x_3785_, 0);
v_isSharedCheck_3867_ = !lean_is_exclusive(v___x_3785_);
if (v_isSharedCheck_3867_ == 0)
{
v___x_3862_ = v___x_3785_;
v_isShared_3863_ = v_isSharedCheck_3867_;
goto v_resetjp_3861_;
}
else
{
lean_inc(v_a_3860_);
lean_dec(v___x_3785_);
v___x_3862_ = lean_box(0);
v_isShared_3863_ = v_isSharedCheck_3867_;
goto v_resetjp_3861_;
}
v_resetjp_3861_:
{
lean_object* v___x_3865_; 
if (v_isShared_3863_ == 0)
{
v___x_3865_ = v___x_3862_;
goto v_reusejp_3864_;
}
else
{
lean_object* v_reuseFailAlloc_3866_; 
v_reuseFailAlloc_3866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3866_, 0, v_a_3860_);
v___x_3865_ = v_reuseFailAlloc_3866_;
goto v_reusejp_3864_;
}
v_reusejp_3864_:
{
return v___x_3865_;
}
}
}
}
}
else
{
lean_object* v_a_3869_; lean_object* v___x_3871_; uint8_t v_isShared_3872_; uint8_t v_isSharedCheck_3876_; 
lean_del_object(v___x_3776_);
lean_dec(v_fst_3773_);
lean_del_object(v___x_3769_);
lean_dec(v_fst_3766_);
lean_del_object(v___x_3762_);
lean_del_object(v___x_3758_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3749_);
lean_dec(v_all_3742_);
lean_dec_ref(v_value_3740_);
lean_del_object(v___x_3737_);
v_a_3869_ = lean_ctor_get(v___x_3778_, 0);
v_isSharedCheck_3876_ = !lean_is_exclusive(v___x_3778_);
if (v_isSharedCheck_3876_ == 0)
{
v___x_3871_ = v___x_3778_;
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
else
{
lean_inc(v_a_3869_);
lean_dec(v___x_3778_);
v___x_3871_ = lean_box(0);
v_isShared_3872_ = v_isSharedCheck_3876_;
goto v_resetjp_3870_;
}
v_resetjp_3870_:
{
lean_object* v___x_3874_; 
if (v_isShared_3872_ == 0)
{
v___x_3874_ = v___x_3871_;
goto v_reusejp_3873_;
}
else
{
lean_object* v_reuseFailAlloc_3875_; 
v_reuseFailAlloc_3875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3875_, 0, v_a_3869_);
v___x_3874_ = v_reuseFailAlloc_3875_;
goto v_reusejp_3873_;
}
v_reusejp_3873_:
{
return v___x_3874_;
}
}
}
}
}
else
{
lean_object* v_a_3878_; lean_object* v___x_3880_; uint8_t v_isShared_3881_; uint8_t v_isSharedCheck_3885_; 
lean_del_object(v___x_3769_);
lean_dec(v_fst_3766_);
lean_del_object(v___x_3762_);
lean_del_object(v___x_3758_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3749_);
lean_dec_ref(v_type_3745_);
lean_dec(v_all_3742_);
lean_dec_ref(v_value_3740_);
lean_del_object(v___x_3737_);
v_a_3878_ = lean_ctor_get(v___x_3771_, 0);
v_isSharedCheck_3885_ = !lean_is_exclusive(v___x_3771_);
if (v_isSharedCheck_3885_ == 0)
{
v___x_3880_ = v___x_3771_;
v_isShared_3881_ = v_isSharedCheck_3885_;
goto v_resetjp_3879_;
}
else
{
lean_inc(v_a_3878_);
lean_dec(v___x_3771_);
v___x_3880_ = lean_box(0);
v_isShared_3881_ = v_isSharedCheck_3885_;
goto v_resetjp_3879_;
}
v_resetjp_3879_:
{
lean_object* v___x_3883_; 
if (v_isShared_3881_ == 0)
{
v___x_3883_ = v___x_3880_;
goto v_reusejp_3882_;
}
else
{
lean_object* v_reuseFailAlloc_3884_; 
v_reuseFailAlloc_3884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3884_, 0, v_a_3878_);
v___x_3883_ = v_reuseFailAlloc_3884_;
goto v_reusejp_3882_;
}
v_reusejp_3882_:
{
return v___x_3883_;
}
}
}
}
}
else
{
lean_object* v_a_3887_; lean_object* v___x_3889_; uint8_t v_isShared_3890_; uint8_t v_isSharedCheck_3894_; 
lean_del_object(v___x_3762_);
lean_del_object(v___x_3758_);
lean_del_object(v___x_3753_);
lean_del_object(v___x_3749_);
lean_dec_ref(v_type_3745_);
lean_dec(v_levelParams_3744_);
lean_dec(v_all_3742_);
lean_dec_ref(v_value_3740_);
lean_del_object(v___x_3737_);
v_a_3887_ = lean_ctor_get(v___x_3764_, 0);
v_isSharedCheck_3894_ = !lean_is_exclusive(v___x_3764_);
if (v_isSharedCheck_3894_ == 0)
{
v___x_3889_ = v___x_3764_;
v_isShared_3890_ = v_isSharedCheck_3894_;
goto v_resetjp_3888_;
}
else
{
lean_inc(v_a_3887_);
lean_dec(v___x_3764_);
v___x_3889_ = lean_box(0);
v_isShared_3890_ = v_isSharedCheck_3894_;
goto v_resetjp_3888_;
}
v_resetjp_3888_:
{
lean_object* v___x_3892_; 
if (v_isShared_3890_ == 0)
{
v___x_3892_ = v___x_3889_;
goto v_reusejp_3891_;
}
else
{
lean_object* v_reuseFailAlloc_3893_; 
v_reuseFailAlloc_3893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3893_, 0, v_a_3887_);
v___x_3892_ = v_reuseFailAlloc_3893_;
goto v_reusejp_3891_;
}
v_reusejp_3891_:
{
return v___x_3892_;
}
}
}
}
}
}
else
{
lean_del_object(v___x_3753_);
lean_del_object(v___x_3749_);
lean_dec_ref(v_type_3745_);
lean_dec(v_levelParams_3744_);
lean_dec(v_name_3743_);
lean_dec(v_all_3742_);
lean_dec_ref(v_value_3740_);
lean_del_object(v___x_3737_);
return v___x_3755_;
}
}
}
}
else
{
lean_dec_ref(v_type_3745_);
lean_dec(v_levelParams_3744_);
lean_dec(v_name_3743_);
lean_dec(v_all_3742_);
lean_dec_ref(v_value_3740_);
lean_del_object(v___x_3737_);
return v___x_3746_;
}
}
}
case 4:
{
lean_object* v___x_3902_; 
lean_dec_ref_known(v___y_3383_, 1);
lean_dec_ref(v___x_3399_);
v___x_3902_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__7));
v_why_3368_ = v___x_3902_;
goto v___jp_3367_;
}
case 5:
{
lean_object* v_val_3903_; lean_object* v_all_3904_; lean_object* v___x_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; 
lean_dec(v_c_3359_);
v_val_3903_ = lean_ctor_get(v___y_3383_, 0);
lean_inc_ref(v_val_3903_);
lean_dec_ref_known(v___y_3383_, 1);
v_all_3904_ = lean_ctor_get(v_val_3903_, 3);
lean_inc(v_all_3904_);
lean_dec_ref(v_val_3903_);
v___x_3905_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__8));
v___x_3906_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__9));
v___x_3907_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg(v_a_3360_, v___y_3382_, v_all_3904_, v___x_3906_, v___y_3384_, v___x_3399_);
if (lean_obj_tag(v___x_3907_) == 0)
{
lean_object* v_a_3908_; lean_object* v_fst_3909_; lean_object* v_snd_3910_; lean_object* v_fst_3911_; lean_object* v_snd_3912_; lean_object* v___x_3913_; size_t v_sz_3914_; size_t v___x_3915_; lean_object* v___x_3916_; 
v_a_3908_ = lean_ctor_get(v___x_3907_, 0);
lean_inc(v_a_3908_);
lean_dec_ref_known(v___x_3907_, 1);
v_fst_3909_ = lean_ctor_get(v_a_3908_, 0);
lean_inc(v_fst_3909_);
v_snd_3910_ = lean_ctor_get(v_a_3908_, 1);
lean_inc(v_snd_3910_);
lean_dec(v_a_3908_);
v_fst_3911_ = lean_ctor_get(v_fst_3909_, 0);
lean_inc(v_fst_3911_);
v_snd_3912_ = lean_ctor_get(v_fst_3909_, 1);
lean_inc(v_snd_3912_);
lean_dec(v_fst_3909_);
v___x_3913_ = lean_box(0);
v_sz_3914_ = lean_array_size(v_fst_3911_);
v___x_3915_ = ((size_t)0ULL);
v___x_3916_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__9(v_fst_3911_, v_sz_3914_, v___x_3915_, v___x_3913_, v___y_3384_, v_snd_3910_);
if (lean_obj_tag(v___x_3916_) == 0)
{
lean_object* v_a_3917_; lean_object* v_snd_3918_; lean_object* v___x_3920_; uint8_t v_isShared_3921_; uint8_t v_isSharedCheck_4047_; 
v_a_3917_ = lean_ctor_get(v___x_3916_, 0);
lean_inc(v_a_3917_);
lean_dec_ref_known(v___x_3916_, 1);
v_snd_3918_ = lean_ctor_get(v_a_3917_, 1);
v_isSharedCheck_4047_ = !lean_is_exclusive(v_a_3917_);
if (v_isSharedCheck_4047_ == 0)
{
lean_object* v_unused_4048_; 
v_unused_4048_ = lean_ctor_get(v_a_3917_, 0);
lean_dec(v_unused_4048_);
v___x_3920_ = v_a_3917_;
v_isShared_3921_ = v_isSharedCheck_4047_;
goto v_resetjp_3919_;
}
else
{
lean_inc(v_snd_3918_);
lean_dec(v_a_3917_);
v___x_3920_ = lean_box(0);
v_isShared_3921_ = v_isSharedCheck_4047_;
goto v_resetjp_3919_;
}
v_resetjp_3919_:
{
size_t v_sz_3922_; lean_object* v___x_3923_; 
v_sz_3922_ = lean_array_size(v_snd_3912_);
v___x_3923_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__10(v_snd_3912_, v_sz_3922_, v___x_3915_, v___x_3913_, v___y_3384_, v_snd_3918_);
if (lean_obj_tag(v___x_3923_) == 0)
{
lean_object* v_a_3924_; lean_object* v_snd_3925_; lean_object* v___x_3927_; uint8_t v_isShared_3928_; uint8_t v_isSharedCheck_4045_; 
v_a_3924_ = lean_ctor_get(v___x_3923_, 0);
lean_inc(v_a_3924_);
lean_dec_ref_known(v___x_3923_, 1);
v_snd_3925_ = lean_ctor_get(v_a_3924_, 1);
v_isSharedCheck_4045_ = !lean_is_exclusive(v_a_3924_);
if (v_isSharedCheck_4045_ == 0)
{
lean_object* v_unused_4046_; 
v_unused_4046_ = lean_ctor_get(v_a_3924_, 0);
lean_dec(v_unused_4046_);
v___x_3927_ = v_a_3924_;
v_isShared_3928_ = v_isSharedCheck_4045_;
goto v_resetjp_3926_;
}
else
{
lean_inc(v_snd_3925_);
lean_dec(v_a_3924_);
v___x_3927_ = lean_box(0);
v_isShared_3928_ = v_isSharedCheck_4045_;
goto v_resetjp_3926_;
}
v_resetjp_3926_:
{
size_t v_sz_3929_; lean_object* v___x_3930_; 
v_sz_3929_ = lean_array_size(v___y_3381_);
v___x_3930_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___redArg(v_a_3360_, v___y_3382_, v_all_3904_, v___y_3381_, v_sz_3929_, v___x_3915_, v___x_3905_, v_snd_3925_);
lean_dec(v_all_3904_);
if (lean_obj_tag(v___x_3930_) == 0)
{
lean_object* v_a_3931_; lean_object* v_fst_3932_; lean_object* v_snd_3933_; lean_object* v___x_3935_; uint8_t v_isShared_3936_; uint8_t v_isSharedCheck_4036_; 
v_a_3931_ = lean_ctor_get(v___x_3930_, 0);
lean_inc(v_a_3931_);
lean_dec_ref_known(v___x_3930_, 1);
v_fst_3932_ = lean_ctor_get(v_a_3931_, 0);
v_snd_3933_ = lean_ctor_get(v_a_3931_, 1);
v_isSharedCheck_4036_ = !lean_is_exclusive(v_a_3931_);
if (v_isSharedCheck_4036_ == 0)
{
v___x_3935_ = v_a_3931_;
v_isShared_3936_ = v_isSharedCheck_4036_;
goto v_resetjp_3934_;
}
else
{
lean_inc(v_snd_3933_);
lean_inc(v_fst_3932_);
lean_dec(v_a_3931_);
v___x_3935_ = lean_box(0);
v_isShared_3936_ = v_isSharedCheck_4036_;
goto v_resetjp_3934_;
}
v_resetjp_3934_:
{
size_t v_sz_3937_; lean_object* v___x_3938_; 
v_sz_3937_ = lean_array_size(v_fst_3932_);
v___x_3938_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__12(v_fst_3932_, v_sz_3937_, v___x_3915_, v___x_3913_, v___y_3384_, v_snd_3933_);
if (lean_obj_tag(v___x_3938_) == 0)
{
lean_object* v_a_3939_; lean_object* v_snd_3940_; lean_object* v___x_3942_; uint8_t v_isShared_3943_; uint8_t v_isSharedCheck_4034_; 
v_a_3939_ = lean_ctor_get(v___x_3938_, 0);
lean_inc(v_a_3939_);
lean_dec_ref_known(v___x_3938_, 1);
v_snd_3940_ = lean_ctor_get(v_a_3939_, 1);
v_isSharedCheck_4034_ = !lean_is_exclusive(v_a_3939_);
if (v_isSharedCheck_4034_ == 0)
{
lean_object* v_unused_4035_; 
v_unused_4035_ = lean_ctor_get(v_a_3939_, 0);
lean_dec(v_unused_4035_);
v___x_3942_ = v_a_3939_;
v_isShared_3943_ = v_isSharedCheck_4034_;
goto v_resetjp_3941_;
}
else
{
lean_inc(v_snd_3940_);
lean_dec(v_a_3939_);
v___x_3942_ = lean_box(0);
v_isShared_3943_ = v_isSharedCheck_4034_;
goto v_resetjp_3941_;
}
v_resetjp_3941_:
{
lean_object* v___x_3944_; 
v___x_3944_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__13(v_fst_3932_, v_sz_3937_, v___x_3915_, v___x_3913_, v___y_3384_, v_snd_3940_);
if (lean_obj_tag(v___x_3944_) == 0)
{
lean_object* v_a_3945_; lean_object* v_snd_3946_; lean_object* v___x_3948_; uint8_t v_isShared_3949_; uint8_t v_isSharedCheck_4032_; 
v_a_3945_ = lean_ctor_get(v___x_3944_, 0);
lean_inc(v_a_3945_);
lean_dec_ref_known(v___x_3944_, 1);
v_snd_3946_ = lean_ctor_get(v_a_3945_, 1);
v_isSharedCheck_4032_ = !lean_is_exclusive(v_a_3945_);
if (v_isSharedCheck_4032_ == 0)
{
lean_object* v_unused_4033_; 
v_unused_4033_ = lean_ctor_get(v_a_3945_, 0);
lean_dec(v_unused_4033_);
v___x_3948_ = v_a_3945_;
v_isShared_3949_ = v_isSharedCheck_4032_;
goto v_resetjp_3947_;
}
else
{
lean_inc(v_snd_3946_);
lean_dec(v_a_3945_);
v___x_3948_ = lean_box(0);
v_isShared_3949_ = v_isSharedCheck_4032_;
goto v_resetjp_3947_;
}
v_resetjp_3947_:
{
lean_object* v___x_3950_; 
v___x_3950_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14(v_sz_3914_, v___x_3915_, v_fst_3911_, v___y_3384_, v_snd_3946_);
if (lean_obj_tag(v___x_3950_) == 0)
{
lean_object* v_a_3951_; lean_object* v_fst_3952_; lean_object* v_snd_3953_; lean_object* v___x_3955_; uint8_t v_isShared_3956_; uint8_t v_isSharedCheck_4023_; 
v_a_3951_ = lean_ctor_get(v___x_3950_, 0);
lean_inc(v_a_3951_);
lean_dec_ref_known(v___x_3950_, 1);
v_fst_3952_ = lean_ctor_get(v_a_3951_, 0);
v_snd_3953_ = lean_ctor_get(v_a_3951_, 1);
v_isSharedCheck_4023_ = !lean_is_exclusive(v_a_3951_);
if (v_isSharedCheck_4023_ == 0)
{
v___x_3955_ = v_a_3951_;
v_isShared_3956_ = v_isSharedCheck_4023_;
goto v_resetjp_3954_;
}
else
{
lean_inc(v_snd_3953_);
lean_inc(v_fst_3952_);
lean_dec(v_a_3951_);
v___x_3955_ = lean_box(0);
v_isShared_3956_ = v_isSharedCheck_4023_;
goto v_resetjp_3954_;
}
v_resetjp_3954_:
{
lean_object* v___x_3957_; 
v___x_3957_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15(v_sz_3922_, v___x_3915_, v_snd_3912_, v___y_3384_, v_snd_3953_);
if (lean_obj_tag(v___x_3957_) == 0)
{
lean_object* v_a_3958_; lean_object* v_fst_3959_; lean_object* v_snd_3960_; lean_object* v___x_3962_; uint8_t v_isShared_3963_; uint8_t v_isSharedCheck_4014_; 
v_a_3958_ = lean_ctor_get(v___x_3957_, 0);
lean_inc(v_a_3958_);
lean_dec_ref_known(v___x_3957_, 1);
v_fst_3959_ = lean_ctor_get(v_a_3958_, 0);
v_snd_3960_ = lean_ctor_get(v_a_3958_, 1);
v_isSharedCheck_4014_ = !lean_is_exclusive(v_a_3958_);
if (v_isSharedCheck_4014_ == 0)
{
v___x_3962_ = v_a_3958_;
v_isShared_3963_ = v_isSharedCheck_4014_;
goto v_resetjp_3961_;
}
else
{
lean_inc(v_snd_3960_);
lean_inc(v_fst_3959_);
lean_dec(v_a_3958_);
v___x_3962_ = lean_box(0);
v_isShared_3963_ = v_isSharedCheck_4014_;
goto v_resetjp_3961_;
}
v_resetjp_3961_:
{
lean_object* v___x_3964_; 
v___x_3964_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__16(v_sz_3937_, v___x_3915_, v_fst_3932_, v___y_3384_, v_snd_3960_);
if (lean_obj_tag(v___x_3964_) == 0)
{
lean_object* v_a_3965_; lean_object* v_fst_3966_; lean_object* v_snd_3967_; lean_object* v___x_3969_; uint8_t v_isShared_3970_; uint8_t v_isSharedCheck_4005_; 
v_a_3965_ = lean_ctor_get(v___x_3964_, 0);
lean_inc(v_a_3965_);
lean_dec_ref_known(v___x_3964_, 1);
v_fst_3966_ = lean_ctor_get(v_a_3965_, 0);
v_snd_3967_ = lean_ctor_get(v_a_3965_, 1);
v_isSharedCheck_4005_ = !lean_is_exclusive(v_a_3965_);
if (v_isSharedCheck_4005_ == 0)
{
v___x_3969_ = v_a_3965_;
v_isShared_3970_ = v_isSharedCheck_4005_;
goto v_resetjp_3968_;
}
else
{
lean_inc(v_snd_3967_);
lean_inc(v_fst_3966_);
lean_dec(v_a_3965_);
v___x_3969_ = lean_box(0);
v_isShared_3970_ = v_isSharedCheck_4005_;
goto v_resetjp_3968_;
}
v_resetjp_3968_:
{
lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3975_; 
v___x_3971_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__10));
v___x_3972_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__11));
v___x_3973_ = l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17(v_fst_3952_);
if (v_isShared_3970_ == 0)
{
lean_ctor_set(v___x_3969_, 1, v___x_3973_);
lean_ctor_set(v___x_3969_, 0, v___x_3972_);
v___x_3975_ = v___x_3969_;
goto v_reusejp_3974_;
}
else
{
lean_object* v_reuseFailAlloc_4004_; 
v_reuseFailAlloc_4004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4004_, 0, v___x_3972_);
lean_ctor_set(v_reuseFailAlloc_4004_, 1, v___x_3973_);
v___x_3975_ = v_reuseFailAlloc_4004_;
goto v_reusejp_3974_;
}
v_reusejp_3974_:
{
lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3979_; 
v___x_3976_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__14___closed__2));
v___x_3977_ = l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17(v_fst_3959_);
if (v_isShared_3963_ == 0)
{
lean_ctor_set(v___x_3962_, 1, v___x_3977_);
lean_ctor_set(v___x_3962_, 0, v___x_3976_);
v___x_3979_ = v___x_3962_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_4003_; 
v_reuseFailAlloc_4003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4003_, 0, v___x_3976_);
lean_ctor_set(v_reuseFailAlloc_4003_, 1, v___x_3977_);
v___x_3979_ = v_reuseFailAlloc_4003_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v___x_3983_; 
v___x_3980_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__12));
v___x_3981_ = l_Lean_Array_toJson___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__17(v_fst_3966_);
if (v_isShared_3956_ == 0)
{
lean_ctor_set(v___x_3955_, 1, v___x_3981_);
lean_ctor_set(v___x_3955_, 0, v___x_3980_);
v___x_3983_ = v___x_3955_;
goto v_reusejp_3982_;
}
else
{
lean_object* v_reuseFailAlloc_4002_; 
v_reuseFailAlloc_4002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4002_, 0, v___x_3980_);
lean_ctor_set(v_reuseFailAlloc_4002_, 1, v___x_3981_);
v___x_3983_ = v_reuseFailAlloc_4002_;
goto v_reusejp_3982_;
}
v_reusejp_3982_:
{
lean_object* v___x_3984_; lean_object* v___x_3986_; 
v___x_3984_ = lean_box(0);
if (v_isShared_3943_ == 0)
{
lean_ctor_set_tag(v___x_3942_, 1);
lean_ctor_set(v___x_3942_, 1, v___x_3984_);
lean_ctor_set(v___x_3942_, 0, v___x_3983_);
v___x_3986_ = v___x_3942_;
goto v_reusejp_3985_;
}
else
{
lean_object* v_reuseFailAlloc_4001_; 
v_reuseFailAlloc_4001_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4001_, 0, v___x_3983_);
lean_ctor_set(v_reuseFailAlloc_4001_, 1, v___x_3984_);
v___x_3986_ = v_reuseFailAlloc_4001_;
goto v_reusejp_3985_;
}
v_reusejp_3985_:
{
lean_object* v___x_3988_; 
if (v_isShared_3936_ == 0)
{
lean_ctor_set_tag(v___x_3935_, 1);
lean_ctor_set(v___x_3935_, 1, v___x_3986_);
lean_ctor_set(v___x_3935_, 0, v___x_3979_);
v___x_3988_ = v___x_3935_;
goto v_reusejp_3987_;
}
else
{
lean_object* v_reuseFailAlloc_4000_; 
v_reuseFailAlloc_4000_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4000_, 0, v___x_3979_);
lean_ctor_set(v_reuseFailAlloc_4000_, 1, v___x_3986_);
v___x_3988_ = v_reuseFailAlloc_4000_;
goto v_reusejp_3987_;
}
v_reusejp_3987_:
{
lean_object* v___x_3990_; 
if (v_isShared_3928_ == 0)
{
lean_ctor_set_tag(v___x_3927_, 1);
lean_ctor_set(v___x_3927_, 1, v___x_3988_);
lean_ctor_set(v___x_3927_, 0, v___x_3975_);
v___x_3990_ = v___x_3927_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3999_; 
v_reuseFailAlloc_3999_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3999_, 0, v___x_3975_);
lean_ctor_set(v_reuseFailAlloc_3999_, 1, v___x_3988_);
v___x_3990_ = v_reuseFailAlloc_3999_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
lean_object* v___x_3991_; lean_object* v___x_3993_; 
v___x_3991_ = l_Lean_Json_mkObj(v___x_3990_);
lean_dec_ref(v___x_3990_);
if (v_isShared_3949_ == 0)
{
lean_ctor_set(v___x_3948_, 1, v___x_3991_);
lean_ctor_set(v___x_3948_, 0, v___x_3971_);
v___x_3993_ = v___x_3948_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_3998_; 
v_reuseFailAlloc_3998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3998_, 0, v___x_3971_);
lean_ctor_set(v_reuseFailAlloc_3998_, 1, v___x_3991_);
v___x_3993_ = v_reuseFailAlloc_3998_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
lean_object* v___x_3995_; 
if (v_isShared_3921_ == 0)
{
lean_ctor_set_tag(v___x_3920_, 1);
lean_ctor_set(v___x_3920_, 1, v___x_3984_);
lean_ctor_set(v___x_3920_, 0, v___x_3993_);
v___x_3995_ = v___x_3920_;
goto v_reusejp_3994_;
}
else
{
lean_object* v_reuseFailAlloc_3997_; 
v_reuseFailAlloc_3997_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3997_, 0, v___x_3993_);
lean_ctor_set(v_reuseFailAlloc_3997_, 1, v___x_3984_);
v___x_3995_ = v_reuseFailAlloc_3997_;
goto v_reusejp_3994_;
}
v_reusejp_3994_:
{
lean_object* v___x_3996_; 
v___x_3996_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(v___x_3995_, v_snd_3967_);
lean_dec_ref(v___x_3995_);
return v___x_3996_;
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
lean_object* v_a_4006_; lean_object* v___x_4008_; uint8_t v_isShared_4009_; uint8_t v_isSharedCheck_4013_; 
lean_del_object(v___x_3962_);
lean_dec(v_fst_3959_);
lean_del_object(v___x_3955_);
lean_dec(v_fst_3952_);
lean_del_object(v___x_3948_);
lean_del_object(v___x_3942_);
lean_del_object(v___x_3935_);
lean_del_object(v___x_3927_);
lean_del_object(v___x_3920_);
v_a_4006_ = lean_ctor_get(v___x_3964_, 0);
v_isSharedCheck_4013_ = !lean_is_exclusive(v___x_3964_);
if (v_isSharedCheck_4013_ == 0)
{
v___x_4008_ = v___x_3964_;
v_isShared_4009_ = v_isSharedCheck_4013_;
goto v_resetjp_4007_;
}
else
{
lean_inc(v_a_4006_);
lean_dec(v___x_3964_);
v___x_4008_ = lean_box(0);
v_isShared_4009_ = v_isSharedCheck_4013_;
goto v_resetjp_4007_;
}
v_resetjp_4007_:
{
lean_object* v___x_4011_; 
if (v_isShared_4009_ == 0)
{
v___x_4011_ = v___x_4008_;
goto v_reusejp_4010_;
}
else
{
lean_object* v_reuseFailAlloc_4012_; 
v_reuseFailAlloc_4012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4012_, 0, v_a_4006_);
v___x_4011_ = v_reuseFailAlloc_4012_;
goto v_reusejp_4010_;
}
v_reusejp_4010_:
{
return v___x_4011_;
}
}
}
}
}
else
{
lean_object* v_a_4015_; lean_object* v___x_4017_; uint8_t v_isShared_4018_; uint8_t v_isSharedCheck_4022_; 
lean_del_object(v___x_3955_);
lean_dec(v_fst_3952_);
lean_del_object(v___x_3948_);
lean_del_object(v___x_3942_);
lean_del_object(v___x_3935_);
lean_dec(v_fst_3932_);
lean_del_object(v___x_3927_);
lean_del_object(v___x_3920_);
v_a_4015_ = lean_ctor_get(v___x_3957_, 0);
v_isSharedCheck_4022_ = !lean_is_exclusive(v___x_3957_);
if (v_isSharedCheck_4022_ == 0)
{
v___x_4017_ = v___x_3957_;
v_isShared_4018_ = v_isSharedCheck_4022_;
goto v_resetjp_4016_;
}
else
{
lean_inc(v_a_4015_);
lean_dec(v___x_3957_);
v___x_4017_ = lean_box(0);
v_isShared_4018_ = v_isSharedCheck_4022_;
goto v_resetjp_4016_;
}
v_resetjp_4016_:
{
lean_object* v___x_4020_; 
if (v_isShared_4018_ == 0)
{
v___x_4020_ = v___x_4017_;
goto v_reusejp_4019_;
}
else
{
lean_object* v_reuseFailAlloc_4021_; 
v_reuseFailAlloc_4021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4021_, 0, v_a_4015_);
v___x_4020_ = v_reuseFailAlloc_4021_;
goto v_reusejp_4019_;
}
v_reusejp_4019_:
{
return v___x_4020_;
}
}
}
}
}
else
{
lean_object* v_a_4024_; lean_object* v___x_4026_; uint8_t v_isShared_4027_; uint8_t v_isSharedCheck_4031_; 
lean_del_object(v___x_3948_);
lean_del_object(v___x_3942_);
lean_del_object(v___x_3935_);
lean_dec(v_fst_3932_);
lean_del_object(v___x_3927_);
lean_del_object(v___x_3920_);
lean_dec(v_snd_3912_);
v_a_4024_ = lean_ctor_get(v___x_3950_, 0);
v_isSharedCheck_4031_ = !lean_is_exclusive(v___x_3950_);
if (v_isSharedCheck_4031_ == 0)
{
v___x_4026_ = v___x_3950_;
v_isShared_4027_ = v_isSharedCheck_4031_;
goto v_resetjp_4025_;
}
else
{
lean_inc(v_a_4024_);
lean_dec(v___x_3950_);
v___x_4026_ = lean_box(0);
v_isShared_4027_ = v_isSharedCheck_4031_;
goto v_resetjp_4025_;
}
v_resetjp_4025_:
{
lean_object* v___x_4029_; 
if (v_isShared_4027_ == 0)
{
v___x_4029_ = v___x_4026_;
goto v_reusejp_4028_;
}
else
{
lean_object* v_reuseFailAlloc_4030_; 
v_reuseFailAlloc_4030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4030_, 0, v_a_4024_);
v___x_4029_ = v_reuseFailAlloc_4030_;
goto v_reusejp_4028_;
}
v_reusejp_4028_:
{
return v___x_4029_;
}
}
}
}
}
else
{
lean_del_object(v___x_3942_);
lean_del_object(v___x_3935_);
lean_dec(v_fst_3932_);
lean_del_object(v___x_3927_);
lean_del_object(v___x_3920_);
lean_dec(v_snd_3912_);
lean_dec(v_fst_3911_);
return v___x_3944_;
}
}
}
else
{
lean_del_object(v___x_3935_);
lean_dec(v_fst_3932_);
lean_del_object(v___x_3927_);
lean_del_object(v___x_3920_);
lean_dec(v_snd_3912_);
lean_dec(v_fst_3911_);
return v___x_3938_;
}
}
}
else
{
lean_object* v_a_4037_; lean_object* v___x_4039_; uint8_t v_isShared_4040_; uint8_t v_isSharedCheck_4044_; 
lean_del_object(v___x_3927_);
lean_del_object(v___x_3920_);
lean_dec(v_snd_3912_);
lean_dec(v_fst_3911_);
v_a_4037_ = lean_ctor_get(v___x_3930_, 0);
v_isSharedCheck_4044_ = !lean_is_exclusive(v___x_3930_);
if (v_isSharedCheck_4044_ == 0)
{
v___x_4039_ = v___x_3930_;
v_isShared_4040_ = v_isSharedCheck_4044_;
goto v_resetjp_4038_;
}
else
{
lean_inc(v_a_4037_);
lean_dec(v___x_3930_);
v___x_4039_ = lean_box(0);
v_isShared_4040_ = v_isSharedCheck_4044_;
goto v_resetjp_4038_;
}
v_resetjp_4038_:
{
lean_object* v___x_4042_; 
if (v_isShared_4040_ == 0)
{
v___x_4042_ = v___x_4039_;
goto v_reusejp_4041_;
}
else
{
lean_object* v_reuseFailAlloc_4043_; 
v_reuseFailAlloc_4043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4043_, 0, v_a_4037_);
v___x_4042_ = v_reuseFailAlloc_4043_;
goto v_reusejp_4041_;
}
v_reusejp_4041_:
{
return v___x_4042_;
}
}
}
}
}
else
{
lean_del_object(v___x_3920_);
lean_dec(v_snd_3912_);
lean_dec(v_fst_3911_);
lean_dec(v_all_3904_);
return v___x_3923_;
}
}
}
else
{
lean_dec(v_snd_3912_);
lean_dec(v_fst_3911_);
lean_dec(v_all_3904_);
return v___x_3916_;
}
}
else
{
lean_object* v_a_4049_; lean_object* v___x_4051_; uint8_t v_isShared_4052_; uint8_t v_isSharedCheck_4056_; 
lean_dec(v_all_3904_);
v_a_4049_ = lean_ctor_get(v___x_3907_, 0);
v_isSharedCheck_4056_ = !lean_is_exclusive(v___x_3907_);
if (v_isSharedCheck_4056_ == 0)
{
v___x_4051_ = v___x_3907_;
v_isShared_4052_ = v_isSharedCheck_4056_;
goto v_resetjp_4050_;
}
else
{
lean_inc(v_a_4049_);
lean_dec(v___x_3907_);
v___x_4051_ = lean_box(0);
v_isShared_4052_ = v_isSharedCheck_4056_;
goto v_resetjp_4050_;
}
v_resetjp_4050_:
{
lean_object* v___x_4054_; 
if (v_isShared_4052_ == 0)
{
v___x_4054_ = v___x_4051_;
goto v_reusejp_4053_;
}
else
{
lean_object* v_reuseFailAlloc_4055_; 
v_reuseFailAlloc_4055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4055_, 0, v_a_4049_);
v___x_4054_ = v_reuseFailAlloc_4055_;
goto v_reusejp_4053_;
}
v_reusejp_4053_:
{
return v___x_4054_;
}
}
}
}
case 6:
{
lean_object* v_val_4057_; lean_object* v_induct_4058_; 
lean_dec(v_c_3359_);
v_val_4057_ = lean_ctor_get(v___y_3383_, 0);
lean_inc_ref(v_val_4057_);
lean_dec_ref_known(v___y_3383_, 1);
v_induct_4058_ = lean_ctor_get(v_val_4057_, 1);
lean_inc(v_induct_4058_);
lean_dec_ref(v_val_4057_);
v_c_3359_ = v_induct_4058_;
v_a_3360_ = v___y_3384_;
v_a_3361_ = v___x_3399_;
goto _start;
}
default: 
{
lean_object* v_val_4060_; lean_object* v_all_4061_; lean_object* v___x_4062_; lean_object* v___x_4063_; 
lean_dec(v_c_3359_);
v_val_4060_ = lean_ctor_get(v___y_3383_, 0);
lean_inc_ref(v_val_4060_);
lean_dec_ref_known(v___y_3383_, 1);
v_all_4061_ = lean_ctor_get(v_val_4060_, 1);
lean_inc(v_all_4061_);
lean_dec_ref(v_val_4060_);
v___x_4062_ = lean_box(0);
v___x_4063_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___redArg(v_all_4061_, v___x_4062_, v___y_3384_, v___x_3399_);
lean_dec(v_all_4061_);
if (lean_obj_tag(v___x_4063_) == 0)
{
lean_object* v_a_4064_; lean_object* v___x_4066_; uint8_t v_isShared_4067_; uint8_t v_isSharedCheck_4080_; 
v_a_4064_ = lean_ctor_get(v___x_4063_, 0);
v_isSharedCheck_4080_ = !lean_is_exclusive(v___x_4063_);
if (v_isSharedCheck_4080_ == 0)
{
v___x_4066_ = v___x_4063_;
v_isShared_4067_ = v_isSharedCheck_4080_;
goto v_resetjp_4065_;
}
else
{
lean_inc(v_a_4064_);
lean_dec(v___x_4063_);
v___x_4066_ = lean_box(0);
v_isShared_4067_ = v_isSharedCheck_4080_;
goto v_resetjp_4065_;
}
v_resetjp_4065_:
{
lean_object* v_snd_4068_; lean_object* v___x_4070_; uint8_t v_isShared_4071_; uint8_t v_isSharedCheck_4078_; 
v_snd_4068_ = lean_ctor_get(v_a_4064_, 1);
v_isSharedCheck_4078_ = !lean_is_exclusive(v_a_4064_);
if (v_isSharedCheck_4078_ == 0)
{
lean_object* v_unused_4079_; 
v_unused_4079_ = lean_ctor_get(v_a_4064_, 0);
lean_dec(v_unused_4079_);
v___x_4070_ = v_a_4064_;
v_isShared_4071_ = v_isSharedCheck_4078_;
goto v_resetjp_4069_;
}
else
{
lean_inc(v_snd_4068_);
lean_dec(v_a_4064_);
v___x_4070_ = lean_box(0);
v_isShared_4071_ = v_isSharedCheck_4078_;
goto v_resetjp_4069_;
}
v_resetjp_4069_:
{
lean_object* v___x_4073_; 
if (v_isShared_4071_ == 0)
{
lean_ctor_set(v___x_4070_, 0, v___x_4062_);
v___x_4073_ = v___x_4070_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4077_; 
v_reuseFailAlloc_4077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4077_, 0, v___x_4062_);
lean_ctor_set(v_reuseFailAlloc_4077_, 1, v_snd_4068_);
v___x_4073_ = v_reuseFailAlloc_4077_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
lean_object* v___x_4075_; 
if (v_isShared_4067_ == 0)
{
lean_ctor_set(v___x_4066_, 0, v___x_4073_);
v___x_4075_ = v___x_4066_;
goto v_reusejp_4074_;
}
else
{
lean_object* v_reuseFailAlloc_4076_; 
v_reuseFailAlloc_4076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4076_, 0, v___x_4073_);
v___x_4075_ = v_reuseFailAlloc_4076_;
goto v_reusejp_4074_;
}
v_reusejp_4074_:
{
return v___x_4075_;
}
}
}
}
}
else
{
return v___x_4063_;
}
}
}
}
}
}
v___jp_4086_:
{
if (v___y_4087_ == 0)
{
lean_object* v___x_4088_; 
lean_inc(v_c_3359_);
lean_inc_ref(v_env_4084_);
v___x_4088_ = l_Lean_Environment_find_x3f(v_env_4084_, v_c_3359_, v___y_4087_);
if (lean_obj_tag(v___x_4088_) == 1)
{
lean_object* v_val_4089_; lean_object* v___x_4091_; uint8_t v_isShared_4092_; uint8_t v_isSharedCheck_4101_; 
v_val_4089_ = lean_ctor_get(v___x_4088_, 0);
v_isSharedCheck_4101_ = !lean_is_exclusive(v___x_4088_);
if (v_isSharedCheck_4101_ == 0)
{
v___x_4091_ = v___x_4088_;
v_isShared_4092_ = v_isSharedCheck_4101_;
goto v_resetjp_4090_;
}
else
{
lean_inc(v_val_4089_);
lean_dec(v___x_4088_);
v___x_4091_ = lean_box(0);
v_isShared_4092_ = v_isSharedCheck_4101_;
goto v_resetjp_4090_;
}
v_resetjp_4090_:
{
uint8_t v___x_4093_; 
v___x_4093_ = l_Lean_ConstantInfo_isUnsafe(v_val_4089_);
if (v___x_4093_ == 0)
{
lean_del_object(v___x_4091_);
if (lean_obj_tag(v_val_4089_) == 1)
{
lean_object* v_val_4094_; uint8_t v_safety_4095_; 
v_val_4094_ = lean_ctor_get(v_val_4089_, 0);
v_safety_4095_ = lean_ctor_get_uint8(v_val_4094_, sizeof(void*)*4);
if (v_safety_4095_ == 2)
{
lean_dec_ref_known(v_val_4089_, 1);
lean_dec(v_c_3359_);
goto v___jp_3363_;
}
else
{
if (v___x_4093_ == 0)
{
v___y_3381_ = v_added_4085_;
v___y_3382_ = v___x_4093_;
v___y_3383_ = v_val_4089_;
v___y_3384_ = v_a_3360_;
v___y_3385_ = v_a_3361_;
goto v___jp_3380_;
}
else
{
lean_dec_ref_known(v_val_4089_, 1);
lean_dec(v_c_3359_);
goto v___jp_3363_;
}
}
}
else
{
v___y_3381_ = v_added_4085_;
v___y_3382_ = v___x_4093_;
v___y_3383_ = v_val_4089_;
v___y_3384_ = v_a_3360_;
v___y_3385_ = v_a_3361_;
goto v___jp_3380_;
}
}
else
{
lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4099_; 
lean_dec(v_val_4089_);
lean_dec(v_c_3359_);
v___x_4096_ = lean_box(0);
v___x_4097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4097_, 0, v___x_4096_);
lean_ctor_set(v___x_4097_, 1, v_a_3361_);
if (v_isShared_4092_ == 0)
{
lean_ctor_set_tag(v___x_4091_, 0);
lean_ctor_set(v___x_4091_, 0, v___x_4097_);
v___x_4099_ = v___x_4091_;
goto v_reusejp_4098_;
}
else
{
lean_object* v_reuseFailAlloc_4100_; 
v_reuseFailAlloc_4100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4100_, 0, v___x_4097_);
v___x_4099_ = v_reuseFailAlloc_4100_;
goto v_reusejp_4098_;
}
v_reusejp_4098_:
{
return v___x_4099_;
}
}
}
}
else
{
lean_object* v___x_4102_; uint8_t v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4109_; 
lean_dec(v___x_4088_);
lean_dec_ref(v_a_3361_);
v___x_4102_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__13));
v___x_4103_ = 1;
v___x_4104_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_3359_, v___x_4103_);
v___x_4105_ = lean_string_append(v___x_4102_, v___x_4104_);
lean_dec_ref(v___x_4104_);
v___x_4106_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__14));
v___x_4107_ = lean_string_append(v___x_4105_, v___x_4106_);
v___x_4108_ = lean_mk_io_user_error(v___x_4107_);
v___x_4109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4109_, 0, v___x_4108_);
return v___x_4109_;
}
}
else
{
lean_object* v___x_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; 
lean_dec(v_c_3359_);
v___x_4110_ = lean_box(0);
v___x_4111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4111_, 0, v___x_4110_);
lean_ctor_set(v___x_4111_, 1, v_a_3361_);
v___x_4112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4112_, 0, v___x_4111_);
return v___x_4112_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps_spec__0(lean_object* v_as_4118_, size_t v_sz_4119_, size_t v_i_4120_, lean_object* v_b_4121_, lean_object* v___y_4122_, lean_object* v___y_4123_){
_start:
{
uint8_t v___x_4125_; 
v___x_4125_ = lean_usize_dec_lt(v_i_4120_, v_sz_4119_);
if (v___x_4125_ == 0)
{
lean_object* v___x_4126_; lean_object* v___x_4127_; 
v___x_4126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4126_, 0, v_b_4121_);
lean_ctor_set(v___x_4126_, 1, v___y_4123_);
v___x_4127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4127_, 0, v___x_4126_);
return v___x_4127_;
}
else
{
lean_object* v___x_4128_; lean_object* v_a_4129_; lean_object* v___x_4130_; 
v___x_4128_ = lean_box(0);
v_a_4129_ = lean_array_uget_borrowed(v_as_4118_, v_i_4120_);
lean_inc(v_a_4129_);
v___x_4130_ = l_Lean_Turbo_Engine_ExportDelta_dumpConstant(v_a_4129_, v___y_4122_, v___y_4123_);
if (lean_obj_tag(v___x_4130_) == 0)
{
lean_object* v_a_4131_; lean_object* v_snd_4132_; size_t v___x_4133_; size_t v___x_4134_; 
v_a_4131_ = lean_ctor_get(v___x_4130_, 0);
lean_inc(v_a_4131_);
lean_dec_ref_known(v___x_4130_, 1);
v_snd_4132_ = lean_ctor_get(v_a_4131_, 1);
lean_inc(v_snd_4132_);
lean_dec(v_a_4131_);
v___x_4133_ = ((size_t)1ULL);
v___x_4134_ = lean_usize_add(v_i_4120_, v___x_4133_);
v_i_4120_ = v___x_4134_;
v_b_4121_ = v___x_4128_;
v___y_4123_ = v_snd_4132_;
goto _start;
}
else
{
return v___x_4130_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(lean_object* v_e_4136_, lean_object* v_a_4137_, lean_object* v_a_4138_){
_start:
{
lean_object* v___x_4140_; lean_object* v___x_4141_; size_t v_sz_4142_; size_t v___x_4143_; lean_object* v___x_4144_; 
v___x_4140_ = l_Lean_Expr_getUsedConstants(v_e_4136_);
v___x_4141_ = lean_box(0);
v_sz_4142_ = lean_array_size(v___x_4140_);
v___x_4143_ = ((size_t)0ULL);
v___x_4144_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps_spec__0(v___x_4140_, v_sz_4142_, v___x_4143_, v___x_4141_, v_a_4137_, v_a_4138_);
lean_dec_ref(v___x_4140_);
if (lean_obj_tag(v___x_4144_) == 0)
{
lean_object* v_a_4145_; lean_object* v___x_4147_; uint8_t v_isShared_4148_; uint8_t v_isSharedCheck_4161_; 
v_a_4145_ = lean_ctor_get(v___x_4144_, 0);
v_isSharedCheck_4161_ = !lean_is_exclusive(v___x_4144_);
if (v_isSharedCheck_4161_ == 0)
{
v___x_4147_ = v___x_4144_;
v_isShared_4148_ = v_isSharedCheck_4161_;
goto v_resetjp_4146_;
}
else
{
lean_inc(v_a_4145_);
lean_dec(v___x_4144_);
v___x_4147_ = lean_box(0);
v_isShared_4148_ = v_isSharedCheck_4161_;
goto v_resetjp_4146_;
}
v_resetjp_4146_:
{
lean_object* v_snd_4149_; lean_object* v___x_4151_; uint8_t v_isShared_4152_; uint8_t v_isSharedCheck_4159_; 
v_snd_4149_ = lean_ctor_get(v_a_4145_, 1);
v_isSharedCheck_4159_ = !lean_is_exclusive(v_a_4145_);
if (v_isSharedCheck_4159_ == 0)
{
lean_object* v_unused_4160_; 
v_unused_4160_ = lean_ctor_get(v_a_4145_, 0);
lean_dec(v_unused_4160_);
v___x_4151_ = v_a_4145_;
v_isShared_4152_ = v_isSharedCheck_4159_;
goto v_resetjp_4150_;
}
else
{
lean_inc(v_snd_4149_);
lean_dec(v_a_4145_);
v___x_4151_ = lean_box(0);
v_isShared_4152_ = v_isSharedCheck_4159_;
goto v_resetjp_4150_;
}
v_resetjp_4150_:
{
lean_object* v___x_4154_; 
if (v_isShared_4152_ == 0)
{
lean_ctor_set(v___x_4151_, 0, v___x_4141_);
v___x_4154_ = v___x_4151_;
goto v_reusejp_4153_;
}
else
{
lean_object* v_reuseFailAlloc_4158_; 
v_reuseFailAlloc_4158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4158_, 0, v___x_4141_);
lean_ctor_set(v_reuseFailAlloc_4158_, 1, v_snd_4149_);
v___x_4154_ = v_reuseFailAlloc_4158_;
goto v_reusejp_4153_;
}
v_reusejp_4153_:
{
lean_object* v___x_4156_; 
if (v_isShared_4148_ == 0)
{
lean_ctor_set(v___x_4147_, 0, v___x_4154_);
v___x_4156_ = v___x_4147_;
goto v_reusejp_4155_;
}
else
{
lean_object* v_reuseFailAlloc_4157_; 
v_reuseFailAlloc_4157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4157_, 0, v___x_4154_);
v___x_4156_ = v_reuseFailAlloc_4157_;
goto v_reusejp_4155_;
}
v_reusejp_4155_:
{
return v___x_4156_;
}
}
}
}
}
else
{
return v___x_4144_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps___boxed(lean_object* v_e_4162_, lean_object* v_a_4163_, lean_object* v_a_4164_, lean_object* v_a_4165_){
_start:
{
lean_object* v_res_4166_; 
v_res_4166_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps(v_e_4162_, v_a_4163_, v_a_4164_);
lean_dec_ref(v_a_4163_);
return v_res_4166_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___redArg___boxed(lean_object* v_as_x27_4167_, lean_object* v_b_4168_, lean_object* v___y_4169_, lean_object* v___y_4170_, lean_object* v___y_4171_){
_start:
{
lean_object* v_res_4172_; 
v_res_4172_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___redArg(v_as_x27_4167_, v_b_4168_, v___y_4169_, v___y_4170_);
lean_dec_ref(v___y_4169_);
lean_dec(v_as_x27_4167_);
return v_res_4172_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___redArg___boxed(lean_object* v_as_x27_4173_, lean_object* v_b_4174_, lean_object* v___y_4175_, lean_object* v___y_4176_, lean_object* v___y_4177_){
_start:
{
lean_object* v_res_4178_; 
v_res_4178_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___redArg(v_as_x27_4173_, v_b_4174_, v___y_4175_, v___y_4176_);
lean_dec_ref(v___y_4175_);
lean_dec(v_as_x27_4173_);
return v_res_4178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps_spec__0___boxed(lean_object* v_as_4179_, lean_object* v_sz_4180_, lean_object* v_i_4181_, lean_object* v_b_4182_, lean_object* v___y_4183_, lean_object* v___y_4184_, lean_object* v___y_4185_){
_start:
{
size_t v_sz_boxed_4186_; size_t v_i_boxed_4187_; lean_object* v_res_4188_; 
v_sz_boxed_4186_ = lean_unbox_usize(v_sz_4180_);
lean_dec(v_sz_4180_);
v_i_boxed_4187_ = lean_unbox_usize(v_i_4181_);
lean_dec(v_i_4181_);
v_res_4188_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps_spec__0(v_as_4179_, v_sz_boxed_4186_, v_i_boxed_4187_, v_b_4182_, v___y_4183_, v___y_4184_);
lean_dec_ref(v___y_4183_);
lean_dec_ref(v_as_4179_);
return v_res_4188_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__13___boxed(lean_object* v_as_4189_, lean_object* v_sz_4190_, lean_object* v_i_4191_, lean_object* v_b_4192_, lean_object* v___y_4193_, lean_object* v___y_4194_, lean_object* v___y_4195_){
_start:
{
size_t v_sz_boxed_4196_; size_t v_i_boxed_4197_; lean_object* v_res_4198_; 
v_sz_boxed_4196_ = lean_unbox_usize(v_sz_4190_);
lean_dec(v_sz_4190_);
v_i_boxed_4197_ = lean_unbox_usize(v_i_4191_);
lean_dec(v_i_4191_);
v_res_4198_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__13(v_as_4189_, v_sz_boxed_4196_, v_i_boxed_4197_, v_b_4192_, v___y_4193_, v___y_4194_);
lean_dec_ref(v___y_4193_);
lean_dec_ref(v_as_4189_);
return v_res_4198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__9___boxed(lean_object* v_as_4199_, lean_object* v_sz_4200_, lean_object* v_i_4201_, lean_object* v_b_4202_, lean_object* v___y_4203_, lean_object* v___y_4204_, lean_object* v___y_4205_){
_start:
{
size_t v_sz_boxed_4206_; size_t v_i_boxed_4207_; lean_object* v_res_4208_; 
v_sz_boxed_4206_ = lean_unbox_usize(v_sz_4200_);
lean_dec(v_sz_4200_);
v_i_boxed_4207_ = lean_unbox_usize(v_i_4201_);
lean_dec(v_i_4201_);
v_res_4208_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__9(v_as_4199_, v_sz_boxed_4206_, v_i_boxed_4207_, v_b_4202_, v___y_4203_, v___y_4204_);
lean_dec_ref(v___y_4203_);
lean_dec_ref(v_as_4199_);
return v_res_4208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__10___boxed(lean_object* v_as_4209_, lean_object* v_sz_4210_, lean_object* v_i_4211_, lean_object* v_b_4212_, lean_object* v___y_4213_, lean_object* v___y_4214_, lean_object* v___y_4215_){
_start:
{
size_t v_sz_boxed_4216_; size_t v_i_boxed_4217_; lean_object* v_res_4218_; 
v_sz_boxed_4216_ = lean_unbox_usize(v_sz_4210_);
lean_dec(v_sz_4210_);
v_i_boxed_4217_ = lean_unbox_usize(v_i_4211_);
lean_dec(v_i_4211_);
v_res_4218_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__10(v_as_4209_, v_sz_boxed_4216_, v_i_boxed_4217_, v_b_4212_, v___y_4213_, v___y_4214_);
lean_dec_ref(v___y_4213_);
lean_dec_ref(v_as_4209_);
return v_res_4218_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__12___boxed(lean_object* v_as_4219_, lean_object* v_sz_4220_, lean_object* v_i_4221_, lean_object* v_b_4222_, lean_object* v___y_4223_, lean_object* v___y_4224_, lean_object* v___y_4225_){
_start:
{
size_t v_sz_boxed_4226_; size_t v_i_boxed_4227_; lean_object* v_res_4228_; 
v_sz_boxed_4226_ = lean_unbox_usize(v_sz_4220_);
lean_dec(v_sz_4220_);
v_i_boxed_4227_ = lean_unbox_usize(v_i_4221_);
lean_dec(v_i_4221_);
v_res_4228_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__12(v_as_4219_, v_sz_boxed_4226_, v_i_boxed_4227_, v_b_4222_, v___y_4223_, v___y_4224_);
lean_dec_ref(v___y_4223_);
lean_dec_ref(v_as_4219_);
return v_res_4228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_dumpConstant___boxed(lean_object* v_c_4229_, lean_object* v_a_4230_, lean_object* v_a_4231_, lean_object* v_a_4232_){
_start:
{
lean_object* v_res_4233_; 
v_res_4233_ = l_Lean_Turbo_Engine_ExportDelta_dumpConstant(v_c_4229_, v_a_4230_, v_a_4231_);
lean_dec_ref(v_a_4230_);
return v_res_4233_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4(lean_object* v_a_4234_, uint8_t v___x_4235_, lean_object* v_as_4236_, lean_object* v_as_x27_4237_, lean_object* v_b_4238_, lean_object* v_a_4239_, lean_object* v___y_4240_, lean_object* v___y_4241_){
_start:
{
lean_object* v___x_4243_; 
v___x_4243_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg(v_a_4234_, v___x_4235_, v_as_x27_4237_, v_b_4238_, v___y_4241_);
return v___x_4243_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___boxed(lean_object* v_a_4244_, lean_object* v___x_4245_, lean_object* v_as_4246_, lean_object* v_as_x27_4247_, lean_object* v_b_4248_, lean_object* v_a_4249_, lean_object* v___y_4250_, lean_object* v___y_4251_, lean_object* v___y_4252_){
_start:
{
uint8_t v___x_115280__boxed_4253_; lean_object* v_res_4254_; 
v___x_115280__boxed_4253_ = lean_unbox(v___x_4245_);
v_res_4254_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4(v_a_4244_, v___x_115280__boxed_4253_, v_as_4246_, v_as_x27_4247_, v_b_4248_, v_a_4249_, v___y_4250_, v___y_4251_);
lean_dec_ref(v___y_4250_);
lean_dec(v_as_x27_4247_);
lean_dec(v_as_4246_);
lean_dec_ref(v_a_4244_);
return v_res_4254_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7(lean_object* v_a_4255_, uint8_t v___x_4256_, lean_object* v_as_4257_, lean_object* v_as_x27_4258_, lean_object* v_b_4259_, lean_object* v_a_4260_, lean_object* v___y_4261_, lean_object* v___y_4262_){
_start:
{
lean_object* v___x_4264_; 
v___x_4264_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___redArg(v_a_4255_, v___x_4256_, v_as_x27_4258_, v_b_4259_, v___y_4261_, v___y_4262_);
return v___x_4264_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7___boxed(lean_object* v_a_4265_, lean_object* v___x_4266_, lean_object* v_as_4267_, lean_object* v_as_x27_4268_, lean_object* v_b_4269_, lean_object* v_a_4270_, lean_object* v___y_4271_, lean_object* v___y_4272_, lean_object* v___y_4273_){
_start:
{
uint8_t v___x_115297__boxed_4274_; lean_object* v_res_4275_; 
v___x_115297__boxed_4274_ = lean_unbox(v___x_4266_);
v_res_4275_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__7(v_a_4265_, v___x_115297__boxed_4274_, v_as_4267_, v_as_x27_4268_, v_b_4269_, v_a_4270_, v___y_4271_, v___y_4272_);
lean_dec_ref(v___y_4271_);
lean_dec(v_as_x27_4268_);
lean_dec(v_as_4267_);
lean_dec_ref(v_a_4265_);
return v_res_4275_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8(lean_object* v_as_4276_, lean_object* v_as_x27_4277_, lean_object* v_b_4278_, lean_object* v_a_4279_, lean_object* v___y_4280_, lean_object* v___y_4281_){
_start:
{
lean_object* v___x_4283_; 
v___x_4283_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___redArg(v_as_x27_4277_, v_b_4278_, v___y_4280_, v___y_4281_);
return v___x_4283_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8___boxed(lean_object* v_as_4284_, lean_object* v_as_x27_4285_, lean_object* v_b_4286_, lean_object* v_a_4287_, lean_object* v___y_4288_, lean_object* v___y_4289_, lean_object* v___y_4290_){
_start:
{
lean_object* v_res_4291_; 
v_res_4291_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__8(v_as_4284_, v_as_x27_4285_, v_b_4286_, v_a_4287_, v___y_4288_, v___y_4289_);
lean_dec_ref(v___y_4288_);
lean_dec(v_as_x27_4285_);
lean_dec(v_as_4284_);
return v_res_4291_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11(lean_object* v_a_4292_, uint8_t v___x_4293_, lean_object* v___x_4294_, lean_object* v_as_4295_, size_t v_sz_4296_, size_t v_i_4297_, lean_object* v_b_4298_, lean_object* v___y_4299_, lean_object* v___y_4300_){
_start:
{
lean_object* v___x_4302_; 
v___x_4302_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___redArg(v_a_4292_, v___x_4293_, v___x_4294_, v_as_4295_, v_sz_4296_, v_i_4297_, v_b_4298_, v___y_4300_);
return v___x_4302_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11___boxed(lean_object* v_a_4303_, lean_object* v___x_4304_, lean_object* v___x_4305_, lean_object* v_as_4306_, lean_object* v_sz_4307_, lean_object* v_i_4308_, lean_object* v_b_4309_, lean_object* v___y_4310_, lean_object* v___y_4311_, lean_object* v___y_4312_){
_start:
{
uint8_t v___x_115328__boxed_4313_; size_t v_sz_boxed_4314_; size_t v_i_boxed_4315_; lean_object* v_res_4316_; 
v___x_115328__boxed_4313_ = lean_unbox(v___x_4304_);
v_sz_boxed_4314_ = lean_unbox_usize(v_sz_4307_);
lean_dec(v_sz_4307_);
v_i_boxed_4315_ = lean_unbox_usize(v_i_4308_);
lean_dec(v_i_4308_);
v_res_4316_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__11(v_a_4303_, v___x_115328__boxed_4313_, v___x_4305_, v_as_4306_, v_sz_boxed_4314_, v_i_boxed_4315_, v_b_4309_, v___y_4310_, v___y_4311_);
lean_dec_ref(v___y_4310_);
lean_dec_ref(v_as_4306_);
lean_dec(v___x_4305_);
lean_dec_ref(v_a_4303_);
return v_res_4316_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18(lean_object* v_as_4317_, lean_object* v_as_x27_4318_, lean_object* v_b_4319_, lean_object* v_a_4320_, lean_object* v___y_4321_, lean_object* v___y_4322_){
_start:
{
lean_object* v___x_4324_; 
v___x_4324_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___redArg(v_as_x27_4318_, v_b_4319_, v___y_4321_, v___y_4322_);
return v___x_4324_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18___boxed(lean_object* v_as_4325_, lean_object* v_as_x27_4326_, lean_object* v_b_4327_, lean_object* v_a_4328_, lean_object* v___y_4329_, lean_object* v___y_4330_, lean_object* v___y_4331_){
_start:
{
lean_object* v_res_4332_; 
v_res_4332_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__18(v_as_4325_, v_as_x27_4326_, v_b_4327_, v_a_4328_, v___y_4329_, v___y_4330_);
lean_dec_ref(v___y_4329_);
lean_dec(v_as_x27_4326_);
lean_dec(v_as_4325_);
return v_res_4332_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19(lean_object* v_00_u03b2_4333_, lean_object* v_m_4334_, lean_object* v_a_4335_){
_start:
{
uint8_t v___x_4336_; 
v___x_4336_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___redArg(v_m_4334_, v_a_4335_);
return v___x_4336_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___boxed(lean_object* v_00_u03b2_4337_, lean_object* v_m_4338_, lean_object* v_a_4339_){
_start:
{
uint8_t v_res_4340_; lean_object* v_r_4341_; 
v_res_4340_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19(v_00_u03b2_4337_, v_m_4338_, v_a_4339_);
lean_dec(v_a_4339_);
lean_dec_ref(v_m_4338_);
v_r_4341_ = lean_box(v_res_4340_);
return v_r_4341_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20(lean_object* v_00_u03b2_4342_, lean_object* v_a_4343_, lean_object* v_x_4344_){
_start:
{
uint8_t v___x_4345_; 
v___x_4345_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___redArg(v_a_4343_, v_x_4344_);
return v___x_4345_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20___boxed(lean_object* v_00_u03b2_4346_, lean_object* v_a_4347_, lean_object* v_x_4348_){
_start:
{
uint8_t v_res_4349_; lean_object* v_r_4350_; 
v_res_4349_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19_spec__20(v_00_u03b2_4346_, v_a_4347_, v_x_4348_);
lean_dec(v_x_4348_);
lean_dec(v_a_4347_);
v_r_4350_ = lean_box(v_res_4349_);
return v_r_4350_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__11(void){
_start:
{
lean_object* v___x_4372_; lean_object* v___x_4373_; 
v___x_4372_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__10));
v___x_4373_ = l_Lean_Json_mkObj(v___x_4372_);
return v___x_4373_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__12(void){
_start:
{
lean_object* v___x_4374_; lean_object* v___x_4375_; lean_object* v___x_4376_; 
v___x_4374_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__11, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__11_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__11);
v___x_4375_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__1));
v___x_4376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4376_, 0, v___x_4375_);
lean_ctor_set(v___x_4376_, 1, v___x_4374_);
return v___x_4376_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__18(void){
_start:
{
lean_object* v___x_4387_; lean_object* v___x_4388_; 
v___x_4387_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__17));
v___x_4388_ = l_Lean_Json_mkObj(v___x_4387_);
return v___x_4388_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__19(void){
_start:
{
lean_object* v___x_4389_; lean_object* v___x_4390_; lean_object* v___x_4391_; 
v___x_4389_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__18, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__18_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__18);
v___x_4390_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__13));
v___x_4391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4391_, 0, v___x_4390_);
lean_ctor_set(v___x_4391_, 1, v___x_4389_);
return v___x_4391_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__22(void){
_start:
{
lean_object* v___x_4394_; lean_object* v___x_4395_; 
v___x_4394_ = l_Lean_githash;
v___x_4395_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4395_, 0, v___x_4394_);
return v___x_4395_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__23(void){
_start:
{
lean_object* v___x_4396_; lean_object* v___x_4397_; lean_object* v___x_4398_; 
v___x_4396_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__22, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__22_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__22);
v___x_4397_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__21));
v___x_4398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4398_, 0, v___x_4397_);
lean_ctor_set(v___x_4398_, 1, v___x_4396_);
return v___x_4398_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__24(void){
_start:
{
lean_object* v___x_4399_; lean_object* v___x_4400_; 
v___x_4399_ = l_Lean_versionString;
v___x_4400_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4400_, 0, v___x_4399_);
return v___x_4400_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__25(void){
_start:
{
lean_object* v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; 
v___x_4401_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__24, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__24_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__24);
v___x_4402_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__5));
v___x_4403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4403_, 0, v___x_4402_);
lean_ctor_set(v___x_4403_, 1, v___x_4401_);
return v___x_4403_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__26(void){
_start:
{
lean_object* v___x_4404_; lean_object* v___x_4405_; lean_object* v___x_4406_; 
v___x_4404_ = lean_box(0);
v___x_4405_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__25, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__25_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__25);
v___x_4406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4406_, 0, v___x_4405_);
lean_ctor_set(v___x_4406_, 1, v___x_4404_);
return v___x_4406_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__27(void){
_start:
{
lean_object* v___x_4407_; lean_object* v___x_4408_; lean_object* v___x_4409_; 
v___x_4407_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__26, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__26_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__26);
v___x_4408_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__23, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__23_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__23);
v___x_4409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4409_, 0, v___x_4408_);
lean_ctor_set(v___x_4409_, 1, v___x_4407_);
return v___x_4409_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__28(void){
_start:
{
lean_object* v___x_4410_; lean_object* v___x_4411_; 
v___x_4410_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__27, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__27_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__27);
v___x_4411_ = l_Lean_Json_mkObj(v___x_4410_);
return v___x_4411_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__29(void){
_start:
{
lean_object* v___x_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; 
v___x_4412_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__28, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__28_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__28);
v___x_4413_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__20));
v___x_4414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4414_, 0, v___x_4413_);
lean_ctor_set(v___x_4414_, 1, v___x_4412_);
return v___x_4414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header(lean_object* v_baseId_4417_){
_start:
{
lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; 
v___x_4418_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__0));
v___x_4419_ = lean_box(0);
v___x_4420_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__12, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__12_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__12);
v___x_4421_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__19, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__19_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__19);
v___x_4422_ = lean_obj_once(&l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__29, &l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__29_once, _init_l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__29);
v___x_4423_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__30));
v___x_4424_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header___closed__31));
v___x_4425_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4425_, 0, v_baseId_4417_);
v___x_4426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4426_, 0, v___x_4424_);
lean_ctor_set(v___x_4426_, 1, v___x_4425_);
v___x_4427_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4427_, 0, v___x_4426_);
lean_ctor_set(v___x_4427_, 1, v___x_4419_);
v___x_4428_ = l_Lean_Json_mkObj(v___x_4427_);
lean_dec_ref_known(v___x_4427_, 2);
v___x_4429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4429_, 0, v___x_4423_);
lean_ctor_set(v___x_4429_, 1, v___x_4428_);
v___x_4430_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4430_, 0, v___x_4429_);
lean_ctor_set(v___x_4430_, 1, v___x_4419_);
v___x_4431_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4431_, 0, v___x_4422_);
lean_ctor_set(v___x_4431_, 1, v___x_4430_);
v___x_4432_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4432_, 0, v___x_4421_);
lean_ctor_set(v___x_4432_, 1, v___x_4431_);
v___x_4433_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4433_, 0, v___x_4420_);
lean_ctor_set(v___x_4433_, 1, v___x_4432_);
v___x_4434_ = l_Lean_Json_mkObj(v___x_4433_);
lean_dec_ref_known(v___x_4433_, 2);
v___x_4435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4435_, 0, v___x_4418_);
lean_ctor_set(v___x_4435_, 1, v___x_4434_);
v___x_4436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4436_, 0, v___x_4435_);
lean_ctor_set(v___x_4436_, 1, v___x_4419_);
v___x_4437_ = l_Lean_Json_mkObj(v___x_4436_);
lean_dec_ref_known(v___x_4436_, 2);
return v___x_4437_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines(lean_object* v_baseId_4440_, lean_object* v_lines_4441_, lean_object* v_path_4442_){
_start:
{
lean_object* v___x_4444_; lean_object* v_tmp_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v___x_4448_; lean_object* v___x_4449_; lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; 
v___x_4444_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___closed__0));
lean_inc_ref(v_path_4442_);
v_tmp_4445_ = lean_string_append(v_path_4442_, v___x_4444_);
v___x_4446_ = ((lean_object*)(l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___closed__1));
v___x_4447_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_header(v_baseId_4440_);
v___x_4448_ = l_Lean_Json_compress(v___x_4447_);
v___x_4449_ = lean_array_to_list(v_lines_4441_);
v___x_4450_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4450_, 0, v___x_4448_);
lean_ctor_set(v___x_4450_, 1, v___x_4449_);
v___x_4451_ = l_String_intercalate(v___x_4446_, v___x_4450_);
v___x_4452_ = lean_string_append(v___x_4451_, v___x_4446_);
v___x_4453_ = l_IO_FS_writeFile(v_tmp_4445_, v___x_4452_);
lean_dec_ref(v___x_4452_);
if (lean_obj_tag(v___x_4453_) == 0)
{
lean_object* v___x_4454_; 
lean_dec_ref_known(v___x_4453_, 1);
v___x_4454_ = lean_io_rename(v_tmp_4445_, v_path_4442_);
lean_dec_ref(v_path_4442_);
lean_dec_ref(v_tmp_4445_);
return v___x_4454_;
}
else
{
lean_dec_ref(v_tmp_4445_);
lean_dec_ref(v_path_4442_);
return v___x_4453_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines___boxed(lean_object* v_baseId_4455_, lean_object* v_lines_4456_, lean_object* v_path_4457_, lean_object* v_a_4458_){
_start:
{
lean_object* v_res_4459_; 
v_res_4459_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines(v_baseId_4455_, v_lines_4456_, v_path_4457_);
return v_res_4459_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; 
v___x_4460_ = lean_box(0);
v___x_4461_ = lean_unsigned_to_nat(64u);
v___x_4462_ = l_List_replicateTR___redArg(v___x_4461_, v___x_4460_);
return v___x_4462_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_4463_; lean_object* v___x_4464_; 
v___x_4463_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__0);
v___x_4464_ = lean_array_mk(v___x_4463_);
return v___x_4464_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_4465_; lean_object* v___x_4466_; lean_object* v___x_4467_; 
v___x_4465_ = lean_unsigned_to_nat(0u);
v___x_4466_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__1, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__1_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__1);
v___x_4467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4467_, 0, v___x_4466_);
lean_ctor_set(v___x_4467_, 1, v___x_4465_);
return v___x_4467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg(){
_start:
{
lean_object* v___x_4469_; 
v___x_4469_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__2, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__2_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___closed__2);
return v___x_4469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg___boxed(lean_object* v___dummy_4470_){
_start:
{
lean_object* v_res_4471_; 
v_res_4471_ = l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg();
return v_res_4471_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0(void){
_start:
{
lean_object* v___x_4472_; 
v___x_4472_ = l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___redArg();
return v___x_4472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0(lean_object* v_V_4473_){
_start:
{
lean_object* v___x_4474_; 
v___x_4474_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0);
return v___x_4474_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; 
v___x_4475_ = lean_box(0);
v___x_4476_ = lean_unsigned_to_nat(64u);
v___x_4477_ = l_List_replicateTR___redArg(v___x_4476_, v___x_4475_);
return v___x_4477_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_4478_; lean_object* v___x_4479_; 
v___x_4478_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__0);
v___x_4479_ = lean_array_mk(v___x_4478_);
return v___x_4479_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; 
v___x_4480_ = lean_unsigned_to_nat(0u);
v___x_4481_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__1, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__1_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__1);
v___x_4482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4482_, 0, v___x_4481_);
lean_ctor_set(v___x_4482_, 1, v___x_4480_);
return v___x_4482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg(){
_start:
{
lean_object* v___x_4484_; 
v___x_4484_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__2, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__2_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___closed__2);
return v___x_4484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg___boxed(lean_object* v___dummy_4485_){
_start:
{
lean_object* v_res_4486_; 
v_res_4486_ = l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg();
return v_res_4486_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0(void){
_start:
{
lean_object* v___x_4487_; 
v___x_4487_ = l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___redArg();
return v___x_4487_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1(lean_object* v_V_4488_){
_start:
{
lean_object* v___x_4489_; 
v___x_4489_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0);
return v___x_4489_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; 
v___x_4490_ = lean_box(0);
v___x_4491_ = lean_unsigned_to_nat(64u);
v___x_4492_ = l_List_replicateTR___redArg(v___x_4491_, v___x_4490_);
return v___x_4492_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_4493_; lean_object* v___x_4494_; 
v___x_4493_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__0);
v___x_4494_ = lean_array_mk(v___x_4493_);
return v___x_4494_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_4495_; lean_object* v___x_4496_; lean_object* v___x_4497_; 
v___x_4495_ = lean_unsigned_to_nat(0u);
v___x_4496_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__1, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__1_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__1);
v___x_4497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4497_, 0, v___x_4496_);
lean_ctor_set(v___x_4497_, 1, v___x_4495_);
return v___x_4497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg(){
_start:
{
lean_object* v___x_4499_; 
v___x_4499_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__2, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__2_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___closed__2);
return v___x_4499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg___boxed(lean_object* v___dummy_4500_){
_start:
{
lean_object* v_res_4501_; 
v_res_4501_ = l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg();
return v_res_4501_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0(void){
_start:
{
lean_object* v___x_4502_; 
v___x_4502_ = l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___redArg();
return v___x_4502_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2(lean_object* v_V_4503_){
_start:
{
lean_object* v___x_4504_; 
v___x_4504_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0);
return v___x_4504_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__1(void){
_start:
{
lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; lean_object* v___x_4510_; lean_object* v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; 
v___x_4507_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__0));
v___x_4508_ = l_Lean_NameSet_empty;
v___x_4509_ = lean_unsigned_to_nat(0u);
v___x_4510_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0);
v___x_4511_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0);
v___x_4512_ = lean_unsigned_to_nat(1u);
v___x_4513_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0);
v___x_4514_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_4514_, 0, v___x_4513_);
lean_ctor_set(v___x_4514_, 1, v___x_4512_);
lean_ctor_set(v___x_4514_, 2, v___x_4511_);
lean_ctor_set(v___x_4514_, 3, v___x_4512_);
lean_ctor_set(v___x_4514_, 4, v___x_4510_);
lean_ctor_set(v___x_4514_, 5, v___x_4509_);
lean_ctor_set(v___x_4514_, 6, v___x_4508_);
lean_ctor_set(v___x_4514_, 7, v___x_4507_);
return v___x_4514_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_exportDelta(lean_object* v_base_4515_, lean_object* v_env_4516_, lean_object* v_added_4517_, lean_object* v_baseId_4518_, lean_object* v_path_4519_){
_start:
{
lean_object* v_snd_4522_; lean_object* v___x_4525_; size_t v_sz_4526_; size_t v___x_4527_; lean_object* v___x_4528_; lean_object* v___x_4529_; lean_object* v___x_4530_; 
v___x_4525_ = lean_box(0);
v_sz_4526_ = lean_array_size(v_added_4517_);
v___x_4527_ = ((size_t)0ULL);
lean_inc_ref(v_added_4517_);
v___x_4528_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4528_, 0, v_base_4515_);
lean_ctor_set(v___x_4528_, 1, v_env_4516_);
lean_ctor_set(v___x_4528_, 2, v_added_4517_);
v___x_4529_ = lean_obj_once(&l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__1, &l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__1_once, _init_l_Lean_Turbo_Engine_ExportDelta_exportDelta___closed__1);
v___x_4530_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_dumpConstant_deps_spec__0(v_added_4517_, v_sz_4526_, v___x_4527_, v___x_4525_, v___x_4528_, v___x_4529_);
lean_dec_ref_known(v___x_4528_, 3);
lean_dec_ref(v_added_4517_);
if (lean_obj_tag(v___x_4530_) == 0)
{
lean_object* v_a_4531_; lean_object* v_snd_4532_; 
v_a_4531_ = lean_ctor_get(v___x_4530_, 0);
lean_inc(v_a_4531_);
lean_dec_ref_known(v___x_4530_, 1);
v_snd_4532_ = lean_ctor_get(v_a_4531_, 1);
lean_inc(v_snd_4532_);
lean_dec(v_a_4531_);
v_snd_4522_ = v_snd_4532_;
goto v___jp_4521_;
}
else
{
if (lean_obj_tag(v___x_4530_) == 0)
{
lean_object* v_a_4533_; lean_object* v_snd_4534_; 
v_a_4533_ = lean_ctor_get(v___x_4530_, 0);
lean_inc(v_a_4533_);
lean_dec_ref_known(v___x_4530_, 1);
v_snd_4534_ = lean_ctor_get(v_a_4533_, 1);
lean_inc(v_snd_4534_);
lean_dec(v_a_4533_);
v_snd_4522_ = v_snd_4534_;
goto v___jp_4521_;
}
else
{
lean_object* v_a_4535_; lean_object* v___x_4537_; uint8_t v_isShared_4538_; uint8_t v_isSharedCheck_4542_; 
lean_dec_ref(v_path_4519_);
lean_dec_ref(v_baseId_4518_);
v_a_4535_ = lean_ctor_get(v___x_4530_, 0);
v_isSharedCheck_4542_ = !lean_is_exclusive(v___x_4530_);
if (v_isSharedCheck_4542_ == 0)
{
v___x_4537_ = v___x_4530_;
v_isShared_4538_ = v_isSharedCheck_4542_;
goto v_resetjp_4536_;
}
else
{
lean_inc(v_a_4535_);
lean_dec(v___x_4530_);
v___x_4537_ = lean_box(0);
v_isShared_4538_ = v_isSharedCheck_4542_;
goto v_resetjp_4536_;
}
v_resetjp_4536_:
{
lean_object* v___x_4540_; 
if (v_isShared_4538_ == 0)
{
v___x_4540_ = v___x_4537_;
goto v_reusejp_4539_;
}
else
{
lean_object* v_reuseFailAlloc_4541_; 
v_reuseFailAlloc_4541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4541_, 0, v_a_4535_);
v___x_4540_ = v_reuseFailAlloc_4541_;
goto v_reusejp_4539_;
}
v_reusejp_4539_:
{
return v___x_4540_;
}
}
}
}
v___jp_4521_:
{
lean_object* v_lines_4523_; lean_object* v___x_4524_; 
v_lines_4523_ = lean_ctor_get(v_snd_4522_, 7);
lean_inc_ref(v_lines_4523_);
lean_dec_ref(v_snd_4522_);
v___x_4524_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines(v_baseId_4518_, v_lines_4523_, v_path_4519_);
return v___x_4524_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_exportDelta___boxed(lean_object* v_base_4543_, lean_object* v_env_4544_, lean_object* v_added_4545_, lean_object* v_baseId_4546_, lean_object* v_path_4547_, lean_object* v_a_4548_){
_start:
{
lean_object* v_res_4549_; 
v_res_4549_ = l_Lean_Turbo_Engine_ExportDelta_exportDelta(v_base_4543_, v_env_4544_, v_added_4545_, v_baseId_4546_, v_path_4547_);
return v_res_4549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0(lean_object* v_base_4553_, lean_object* v_n_4554_, lean_object* v_as_4555_, size_t v_sz_4556_, size_t v_i_4557_, lean_object* v_b_4558_){
_start:
{
uint8_t v___x_4560_; 
v___x_4560_ = lean_usize_dec_lt(v_i_4557_, v_sz_4556_);
if (v___x_4560_ == 0)
{
lean_object* v___x_4561_; 
lean_dec(v_n_4554_);
lean_dec_ref(v_base_4553_);
v___x_4561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4561_, 0, v_b_4558_);
return v___x_4561_;
}
else
{
lean_object* v___x_4562_; lean_object* v_map_u2081_4563_; lean_object* v_a_4564_; uint8_t v___x_4565_; 
lean_inc_ref(v_base_4553_);
v___x_4562_ = l_Lean_Environment_constants(v_base_4553_);
v_map_u2081_4563_ = lean_ctor_get(v___x_4562_, 0);
lean_inc_ref(v_map_u2081_4563_);
lean_dec_ref(v___x_4562_);
v_a_4564_ = lean_array_uget_borrowed(v_as_4555_, v_i_4557_);
v___x_4565_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__19___redArg(v_map_u2081_4563_, v_a_4564_);
lean_dec_ref(v_map_u2081_4563_);
if (v___x_4565_ == 0)
{
lean_object* v___x_4566_; lean_object* v___x_4567_; lean_object* v___x_4568_; lean_object* v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; lean_object* v___x_4576_; 
lean_dec_ref(v_base_4553_);
v___x_4566_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__0));
v___x_4567_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_4554_, v___x_4560_);
v___x_4568_ = lean_string_append(v___x_4566_, v___x_4567_);
lean_dec_ref(v___x_4567_);
v___x_4569_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__1));
v___x_4570_ = lean_string_append(v___x_4568_, v___x_4569_);
lean_inc(v_a_4564_);
v___x_4571_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_4564_, v___x_4560_);
v___x_4572_ = lean_string_append(v___x_4570_, v___x_4571_);
lean_dec_ref(v___x_4571_);
v___x_4573_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___closed__2));
v___x_4574_ = lean_string_append(v___x_4572_, v___x_4573_);
v___x_4575_ = lean_mk_io_user_error(v___x_4574_);
v___x_4576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4576_, 0, v___x_4575_);
return v___x_4576_;
}
else
{
lean_object* v___x_4577_; size_t v___x_4578_; size_t v___x_4579_; 
v___x_4577_ = lean_box(0);
v___x_4578_ = ((size_t)1ULL);
v___x_4579_ = lean_usize_add(v_i_4557_, v___x_4578_);
v_i_4557_ = v___x_4579_;
v_b_4558_ = v___x_4577_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0___boxed(lean_object* v_base_4581_, lean_object* v_n_4582_, lean_object* v_as_4583_, lean_object* v_sz_4584_, lean_object* v_i_4585_, lean_object* v_b_4586_, lean_object* v___y_4587_){
_start:
{
size_t v_sz_boxed_4588_; size_t v_i_boxed_4589_; lean_object* v_res_4590_; 
v_sz_boxed_4588_ = lean_unbox_usize(v_sz_4584_);
lean_dec(v_sz_4584_);
v_i_boxed_4589_ = lean_unbox_usize(v_i_4585_);
lean_dec(v_i_4585_);
v_res_4590_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0(v_base_4581_, v_n_4582_, v_as_4583_, v_sz_boxed_4588_, v_i_boxed_4589_, v_b_4586_);
lean_dec_ref(v_as_4583_);
return v_res_4590_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__1(void){
_start:
{
lean_object* v___x_4593_; lean_object* v___x_4594_; lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; lean_object* v___x_4599_; lean_object* v___x_4600_; 
v___x_4593_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__0));
v___x_4594_ = l_Lean_NameSet_empty;
v___x_4595_ = lean_unsigned_to_nat(0u);
v___x_4596_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__2___closed__0);
v___x_4597_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__1___closed__0);
v___x_4598_ = lean_unsigned_to_nat(1u);
v___x_4599_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00Lean_Turbo_Engine_ExportDelta_exportDelta_spec__0___closed__0);
v___x_4600_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_4600_, 0, v___x_4599_);
lean_ctor_set(v___x_4600_, 1, v___x_4598_);
lean_ctor_set(v___x_4600_, 2, v___x_4597_);
lean_ctor_set(v___x_4600_, 3, v___x_4598_);
lean_ctor_set(v___x_4600_, 4, v___x_4596_);
lean_ctor_set(v___x_4600_, 5, v___x_4595_);
lean_ctor_set(v___x_4600_, 6, v___x_4594_);
lean_ctor_set(v___x_4600_, 7, v___x_4593_);
return v___x_4600_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement(lean_object* v_base_4608_, lean_object* v_env_4609_, lean_object* v_n_4610_, lean_object* v_baseId_4611_, lean_object* v_path_4612_){
_start:
{
uint8_t v___x_4614_; lean_object* v___x_4615_; 
v___x_4614_ = 0;
lean_inc(v_n_4610_);
lean_inc_ref(v_env_4609_);
v___x_4615_ = l_Lean_Environment_find_x3f(v_env_4609_, v_n_4610_, v___x_4614_);
if (lean_obj_tag(v___x_4615_) == 1)
{
lean_object* v_val_4616_; lean_object* v___x_4618_; uint8_t v_isShared_4619_; uint8_t v_isSharedCheck_4717_; 
v_val_4616_ = lean_ctor_get(v___x_4615_, 0);
v_isSharedCheck_4717_ = !lean_is_exclusive(v___x_4615_);
if (v_isSharedCheck_4717_ == 0)
{
v___x_4618_ = v___x_4615_;
v_isShared_4619_ = v_isSharedCheck_4717_;
goto v_resetjp_4617_;
}
else
{
lean_inc(v_val_4616_);
lean_dec(v___x_4615_);
v___x_4618_ = lean_box(0);
v_isShared_4619_ = v_isSharedCheck_4717_;
goto v_resetjp_4617_;
}
v_resetjp_4617_:
{
lean_object* v___x_4620_; lean_object* v___x_4621_; lean_object* v___x_4622_; size_t v_sz_4623_; size_t v___x_4624_; lean_object* v___x_4625_; 
v___x_4620_ = l_Lean_ConstantInfo_type(v_val_4616_);
lean_inc_ref(v___x_4620_);
v___x_4621_ = l_Lean_Expr_getUsedConstants(v___x_4620_);
v___x_4622_ = lean_box(0);
v_sz_4623_ = lean_array_size(v___x_4621_);
v___x_4624_ = ((size_t)0ULL);
lean_inc(v_n_4610_);
lean_inc_ref(v_base_4608_);
v___x_4625_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_ExportDelta_exportStatement_spec__0(v_base_4608_, v_n_4610_, v___x_4621_, v_sz_4623_, v___x_4624_, v___x_4622_);
lean_dec_ref(v___x_4621_);
if (lean_obj_tag(v___x_4625_) == 0)
{
lean_object* v___x_4627_; uint8_t v_isShared_4628_; uint8_t v_isSharedCheck_4715_; 
v_isSharedCheck_4715_ = !lean_is_exclusive(v___x_4625_);
if (v_isSharedCheck_4715_ == 0)
{
lean_object* v_unused_4716_; 
v_unused_4716_ = lean_ctor_get(v___x_4625_, 0);
lean_dec(v_unused_4716_);
v___x_4627_ = v___x_4625_;
v_isShared_4628_ = v_isSharedCheck_4715_;
goto v_resetjp_4626_;
}
else
{
lean_dec(v___x_4625_);
v___x_4627_ = lean_box(0);
v_isShared_4628_ = v_isSharedCheck_4715_;
goto v_resetjp_4626_;
}
v_resetjp_4626_:
{
lean_object* v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; lean_object* v___x_4632_; 
v___x_4629_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__0));
v___x_4630_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4630_, 0, v_base_4608_);
lean_ctor_set(v___x_4630_, 1, v_env_4609_);
lean_ctor_set(v___x_4630_, 2, v___x_4629_);
v___x_4631_ = lean_obj_once(&l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__1, &l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__1_once, _init_l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__1);
v___x_4632_ = l_Lean_Turbo_Engine_ExportDelta_dumpName___redArg(v_n_4610_, v___x_4631_);
if (lean_obj_tag(v___x_4632_) == 0)
{
lean_object* v_a_4633_; lean_object* v_fst_4634_; lean_object* v_snd_4635_; lean_object* v___x_4637_; uint8_t v_isShared_4638_; uint8_t v_isSharedCheck_4706_; 
v_a_4633_ = lean_ctor_get(v___x_4632_, 0);
lean_inc(v_a_4633_);
lean_dec_ref_known(v___x_4632_, 1);
v_fst_4634_ = lean_ctor_get(v_a_4633_, 0);
v_snd_4635_ = lean_ctor_get(v_a_4633_, 1);
v_isSharedCheck_4706_ = !lean_is_exclusive(v_a_4633_);
if (v_isSharedCheck_4706_ == 0)
{
v___x_4637_ = v_a_4633_;
v_isShared_4638_ = v_isSharedCheck_4706_;
goto v_resetjp_4636_;
}
else
{
lean_inc(v_snd_4635_);
lean_inc(v_fst_4634_);
lean_dec(v_a_4633_);
v___x_4637_ = lean_box(0);
v_isShared_4638_ = v_isSharedCheck_4706_;
goto v_resetjp_4636_;
}
v_resetjp_4636_:
{
lean_object* v___x_4639_; lean_object* v___x_4640_; 
v___x_4639_ = l_Lean_ConstantInfo_levelParams(v_val_4616_);
lean_dec(v_val_4616_);
v___x_4640_ = l_Lean_Turbo_Engine_ExportDelta_dumpUparams(v___x_4639_, v___x_4630_, v_snd_4635_);
if (lean_obj_tag(v___x_4640_) == 0)
{
lean_object* v_a_4641_; lean_object* v_fst_4642_; lean_object* v_snd_4643_; lean_object* v___x_4645_; uint8_t v_isShared_4646_; uint8_t v_isSharedCheck_4697_; 
v_a_4641_ = lean_ctor_get(v___x_4640_, 0);
lean_inc(v_a_4641_);
lean_dec_ref_known(v___x_4640_, 1);
v_fst_4642_ = lean_ctor_get(v_a_4641_, 0);
v_snd_4643_ = lean_ctor_get(v_a_4641_, 1);
v_isSharedCheck_4697_ = !lean_is_exclusive(v_a_4641_);
if (v_isSharedCheck_4697_ == 0)
{
v___x_4645_ = v_a_4641_;
v_isShared_4646_ = v_isSharedCheck_4697_;
goto v_resetjp_4644_;
}
else
{
lean_inc(v_snd_4643_);
lean_inc(v_fst_4642_);
lean_dec(v_a_4641_);
v___x_4645_ = lean_box(0);
v_isShared_4646_ = v_isSharedCheck_4697_;
goto v_resetjp_4644_;
}
v_resetjp_4644_:
{
lean_object* v___x_4647_; 
v___x_4647_ = l_Lean_Turbo_Engine_ExportDelta_dumpExpr(v___x_4620_, v___x_4630_, v_snd_4643_);
lean_dec_ref_known(v___x_4630_, 3);
if (lean_obj_tag(v___x_4647_) == 0)
{
lean_object* v_a_4648_; lean_object* v_fst_4649_; lean_object* v_snd_4650_; lean_object* v___x_4652_; uint8_t v_isShared_4653_; uint8_t v_isSharedCheck_4688_; 
v_a_4648_ = lean_ctor_get(v___x_4647_, 0);
lean_inc(v_a_4648_);
lean_dec_ref_known(v___x_4647_, 1);
v_fst_4649_ = lean_ctor_get(v_a_4648_, 0);
v_snd_4650_ = lean_ctor_get(v_a_4648_, 1);
v_isSharedCheck_4688_ = !lean_is_exclusive(v_a_4648_);
if (v_isSharedCheck_4688_ == 0)
{
v___x_4652_ = v_a_4648_;
v_isShared_4653_ = v_isSharedCheck_4688_;
goto v_resetjp_4651_;
}
else
{
lean_inc(v_snd_4650_);
lean_inc(v_fst_4649_);
lean_dec(v_a_4648_);
v___x_4652_ = lean_box(0);
v_isShared_4653_ = v_isSharedCheck_4688_;
goto v_resetjp_4651_;
}
v_resetjp_4651_:
{
lean_object* v___x_4654_; lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4658_; 
v___x_4654_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__2));
v___x_4655_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__4));
v___x_4656_ = l_Lean_JsonNumber_fromNat(v_fst_4634_);
if (v_isShared_4628_ == 0)
{
lean_ctor_set_tag(v___x_4627_, 2);
lean_ctor_set(v___x_4627_, 0, v___x_4656_);
v___x_4658_ = v___x_4627_;
goto v_reusejp_4657_;
}
else
{
lean_object* v_reuseFailAlloc_4687_; 
v_reuseFailAlloc_4687_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4687_, 0, v___x_4656_);
v___x_4658_ = v_reuseFailAlloc_4687_;
goto v_reusejp_4657_;
}
v_reusejp_4657_:
{
lean_object* v___x_4660_; 
if (v_isShared_4653_ == 0)
{
lean_ctor_set(v___x_4652_, 1, v___x_4658_);
lean_ctor_set(v___x_4652_, 0, v___x_4655_);
v___x_4660_ = v___x_4652_;
goto v_reusejp_4659_;
}
else
{
lean_object* v_reuseFailAlloc_4686_; 
v_reuseFailAlloc_4686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4686_, 0, v___x_4655_);
lean_ctor_set(v_reuseFailAlloc_4686_, 1, v___x_4658_);
v___x_4660_ = v_reuseFailAlloc_4686_;
goto v_reusejp_4659_;
}
v_reusejp_4659_:
{
lean_object* v___x_4661_; lean_object* v___x_4663_; 
v___x_4661_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__15___closed__0));
if (v_isShared_4646_ == 0)
{
lean_ctor_set(v___x_4645_, 1, v_fst_4642_);
lean_ctor_set(v___x_4645_, 0, v___x_4661_);
v___x_4663_ = v___x_4645_;
goto v_reusejp_4662_;
}
else
{
lean_object* v_reuseFailAlloc_4685_; 
v_reuseFailAlloc_4685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4685_, 0, v___x_4661_);
lean_ctor_set(v_reuseFailAlloc_4685_, 1, v_fst_4642_);
v___x_4663_ = v_reuseFailAlloc_4685_;
goto v_reusejp_4662_;
}
v_reusejp_4662_:
{
lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v___x_4667_; 
v___x_4664_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpExpr___closed__10));
v___x_4665_ = l_Lean_JsonNumber_fromNat(v_fst_4649_);
if (v_isShared_4619_ == 0)
{
lean_ctor_set_tag(v___x_4618_, 2);
lean_ctor_set(v___x_4618_, 0, v___x_4665_);
v___x_4667_ = v___x_4618_;
goto v_reusejp_4666_;
}
else
{
lean_object* v_reuseFailAlloc_4684_; 
v_reuseFailAlloc_4684_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4684_, 0, v___x_4665_);
v___x_4667_ = v_reuseFailAlloc_4684_;
goto v_reusejp_4666_;
}
v_reusejp_4666_:
{
lean_object* v___x_4669_; 
if (v_isShared_4638_ == 0)
{
lean_ctor_set(v___x_4637_, 1, v___x_4667_);
lean_ctor_set(v___x_4637_, 0, v___x_4664_);
v___x_4669_ = v___x_4637_;
goto v_reusejp_4668_;
}
else
{
lean_object* v_reuseFailAlloc_4683_; 
v_reuseFailAlloc_4683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4683_, 0, v___x_4664_);
lean_ctor_set(v_reuseFailAlloc_4683_, 1, v___x_4667_);
v___x_4669_ = v_reuseFailAlloc_4683_;
goto v_reusejp_4668_;
}
v_reusejp_4668_:
{
lean_object* v___x_4670_; lean_object* v___x_4671_; lean_object* v___x_4672_; lean_object* v___x_4673_; lean_object* v___x_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; lean_object* v___x_4677_; lean_object* v___x_4678_; lean_object* v_a_4679_; lean_object* v_snd_4680_; lean_object* v_lines_4681_; lean_object* v___x_4682_; 
v___x_4670_ = lean_box(0);
v___x_4671_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_exportStatement___closed__4));
v___x_4672_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4672_, 0, v___x_4669_);
lean_ctor_set(v___x_4672_, 1, v___x_4671_);
v___x_4673_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4673_, 0, v___x_4663_);
lean_ctor_set(v___x_4673_, 1, v___x_4672_);
v___x_4674_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4674_, 0, v___x_4660_);
lean_ctor_set(v___x_4674_, 1, v___x_4673_);
v___x_4675_ = l_Lean_Json_mkObj(v___x_4674_);
lean_dec_ref_known(v___x_4674_, 2);
v___x_4676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4676_, 0, v___x_4654_);
lean_ctor_set(v___x_4676_, 1, v___x_4675_);
v___x_4677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4677_, 0, v___x_4676_);
lean_ctor_set(v___x_4677_, 1, v___x_4670_);
v___x_4678_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_line___redArg(v___x_4677_, v_snd_4650_);
lean_dec_ref_known(v___x_4677_, 2);
v_a_4679_ = lean_ctor_get(v___x_4678_, 0);
lean_inc(v_a_4679_);
lean_dec_ref(v___x_4678_);
v_snd_4680_ = lean_ctor_get(v_a_4679_, 1);
lean_inc(v_snd_4680_);
lean_dec(v_a_4679_);
v_lines_4681_ = lean_ctor_get(v_snd_4680_, 7);
lean_inc_ref(v_lines_4681_);
lean_dec(v_snd_4680_);
v___x_4682_ = l___private_Lean_Turbo_Engine_ExportDelta_0__Lean_Turbo_Engine_ExportDelta_writeLines(v_baseId_4611_, v_lines_4681_, v_path_4612_);
return v___x_4682_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4689_; lean_object* v___x_4691_; uint8_t v_isShared_4692_; uint8_t v_isSharedCheck_4696_; 
lean_del_object(v___x_4645_);
lean_dec(v_fst_4642_);
lean_del_object(v___x_4637_);
lean_dec(v_fst_4634_);
lean_del_object(v___x_4627_);
lean_del_object(v___x_4618_);
lean_dec_ref(v_path_4612_);
lean_dec_ref(v_baseId_4611_);
v_a_4689_ = lean_ctor_get(v___x_4647_, 0);
v_isSharedCheck_4696_ = !lean_is_exclusive(v___x_4647_);
if (v_isSharedCheck_4696_ == 0)
{
v___x_4691_ = v___x_4647_;
v_isShared_4692_ = v_isSharedCheck_4696_;
goto v_resetjp_4690_;
}
else
{
lean_inc(v_a_4689_);
lean_dec(v___x_4647_);
v___x_4691_ = lean_box(0);
v_isShared_4692_ = v_isSharedCheck_4696_;
goto v_resetjp_4690_;
}
v_resetjp_4690_:
{
lean_object* v___x_4694_; 
if (v_isShared_4692_ == 0)
{
v___x_4694_ = v___x_4691_;
goto v_reusejp_4693_;
}
else
{
lean_object* v_reuseFailAlloc_4695_; 
v_reuseFailAlloc_4695_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4695_, 0, v_a_4689_);
v___x_4694_ = v_reuseFailAlloc_4695_;
goto v_reusejp_4693_;
}
v_reusejp_4693_:
{
return v___x_4694_;
}
}
}
}
}
else
{
lean_object* v_a_4698_; lean_object* v___x_4700_; uint8_t v_isShared_4701_; uint8_t v_isSharedCheck_4705_; 
lean_del_object(v___x_4637_);
lean_dec(v_fst_4634_);
lean_dec_ref_known(v___x_4630_, 3);
lean_del_object(v___x_4627_);
lean_dec_ref(v___x_4620_);
lean_del_object(v___x_4618_);
lean_dec_ref(v_path_4612_);
lean_dec_ref(v_baseId_4611_);
v_a_4698_ = lean_ctor_get(v___x_4640_, 0);
v_isSharedCheck_4705_ = !lean_is_exclusive(v___x_4640_);
if (v_isSharedCheck_4705_ == 0)
{
v___x_4700_ = v___x_4640_;
v_isShared_4701_ = v_isSharedCheck_4705_;
goto v_resetjp_4699_;
}
else
{
lean_inc(v_a_4698_);
lean_dec(v___x_4640_);
v___x_4700_ = lean_box(0);
v_isShared_4701_ = v_isSharedCheck_4705_;
goto v_resetjp_4699_;
}
v_resetjp_4699_:
{
lean_object* v___x_4703_; 
if (v_isShared_4701_ == 0)
{
v___x_4703_ = v___x_4700_;
goto v_reusejp_4702_;
}
else
{
lean_object* v_reuseFailAlloc_4704_; 
v_reuseFailAlloc_4704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4704_, 0, v_a_4698_);
v___x_4703_ = v_reuseFailAlloc_4704_;
goto v_reusejp_4702_;
}
v_reusejp_4702_:
{
return v___x_4703_;
}
}
}
}
}
else
{
lean_object* v_a_4707_; lean_object* v___x_4709_; uint8_t v_isShared_4710_; uint8_t v_isSharedCheck_4714_; 
lean_dec_ref_known(v___x_4630_, 3);
lean_del_object(v___x_4627_);
lean_dec_ref(v___x_4620_);
lean_del_object(v___x_4618_);
lean_dec(v_val_4616_);
lean_dec_ref(v_path_4612_);
lean_dec_ref(v_baseId_4611_);
v_a_4707_ = lean_ctor_get(v___x_4632_, 0);
v_isSharedCheck_4714_ = !lean_is_exclusive(v___x_4632_);
if (v_isSharedCheck_4714_ == 0)
{
v___x_4709_ = v___x_4632_;
v_isShared_4710_ = v_isSharedCheck_4714_;
goto v_resetjp_4708_;
}
else
{
lean_inc(v_a_4707_);
lean_dec(v___x_4632_);
v___x_4709_ = lean_box(0);
v_isShared_4710_ = v_isSharedCheck_4714_;
goto v_resetjp_4708_;
}
v_resetjp_4708_:
{
lean_object* v___x_4712_; 
if (v_isShared_4710_ == 0)
{
v___x_4712_ = v___x_4709_;
goto v_reusejp_4711_;
}
else
{
lean_object* v_reuseFailAlloc_4713_; 
v_reuseFailAlloc_4713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4713_, 0, v_a_4707_);
v___x_4712_ = v_reuseFailAlloc_4713_;
goto v_reusejp_4711_;
}
v_reusejp_4711_:
{
return v___x_4712_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_4620_);
lean_del_object(v___x_4618_);
lean_dec(v_val_4616_);
lean_dec_ref(v_path_4612_);
lean_dec_ref(v_baseId_4611_);
lean_dec(v_n_4610_);
lean_dec_ref(v_env_4609_);
lean_dec_ref(v_base_4608_);
return v___x_4625_;
}
}
}
else
{
lean_object* v___x_4718_; uint8_t v___x_4719_; lean_object* v___x_4720_; lean_object* v___x_4721_; lean_object* v___x_4722_; lean_object* v___x_4723_; lean_object* v___x_4724_; lean_object* v___x_4725_; 
lean_dec(v___x_4615_);
lean_dec_ref(v_path_4612_);
lean_dec_ref(v_baseId_4611_);
lean_dec_ref(v_env_4609_);
lean_dec_ref(v_base_4608_);
v___x_4718_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_ExportDelta_dumpConstant_spec__4___redArg___closed__0));
v___x_4719_ = 1;
v___x_4720_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_n_4610_, v___x_4719_);
v___x_4721_ = lean_string_append(v___x_4718_, v___x_4720_);
lean_dec_ref(v___x_4720_);
v___x_4722_ = ((lean_object*)(l_Lean_Turbo_Engine_ExportDelta_dumpConstant___closed__14));
v___x_4723_ = lean_string_append(v___x_4721_, v___x_4722_);
v___x_4724_ = lean_mk_io_user_error(v___x_4723_);
v___x_4725_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4725_, 0, v___x_4724_);
return v___x_4725_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement___boxed(lean_object* v_base_4726_, lean_object* v_env_4727_, lean_object* v_n_4728_, lean_object* v_baseId_4729_, lean_object* v_path_4730_, lean_object* v_a_4731_){
_start:
{
lean_object* v_res_4732_; 
v_res_4732_ = l_Lean_Turbo_Engine_ExportDelta_exportStatement(v_base_4726_, v_env_4727_, v_n_4728_, v_baseId_4729_, v_path_4730_);
return v_res_4732_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_HashMap(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_ExportDelta(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_ExportDelta(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_HashMap(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_ExportDelta(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_ExportDelta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_ExportDelta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_ExportDelta(builtin);
}
#ifdef __cplusplus
}
#endif
