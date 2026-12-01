// Lean compiler output
// Module: Lean.Turbo.Engine.Term
// Imports: public import Lean.Turbo.Engine.Prelude public import Lean.Environment public import Lean.PrettyPrinter public import Lean.CoreM public import Lean.Turbo.Engine.Axioms public import Lean.Turbo.Engine.Compat public import Lean.Data.Json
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_ConstantInfo_name(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_levelParams(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_Lean_Environment_constants(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_String_Slice_slice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
lean_object* l_Lean_Level_imax___override(lean_object*, lean_object*);
lean_object* l_Lean_Level_max___override(lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_PrettyPrinter_ppExprLegacy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_array_mk(lean_object*);
lean_object* l_String_toName(lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_collectAxiomsOf(lean_object*, lean_object*);
lean_object* l_Lean_Environment_addDeclCore(lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Kernel_Exception_toMessageData(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* lean_name_append_after(lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_lit___override(lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_saveModuleData(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__0_value;
static const lean_array_object l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*7 + 8, .m_other = 7, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__1_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instInhabitedTermResult_default = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instInhabitedTermResult = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__2_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "implicit"};
static const lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "strictImplicit"};
static const lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__1_value;
static const lean_string_object l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "instImplicit"};
static const lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__2_value;
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___boxed(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "expected array, got "};
static const lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected string, got "};
static const lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asNat(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "bad level tag '"};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "' with "};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " fields"};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "zero"};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "max"};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "imax"};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_decodeLevel___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeLevel___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "empty level node"};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_decodeLevel___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__9_value)}};
static const lean_object* l_Lean_Turbo_Engine_decodeLevel___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_decodeLevel(lean_object*);
static const lean_string_object l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_decodeExpr_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_decodeExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "' is not allowed: a declaration must be closed"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bvar"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "sort"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lam"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "forall"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "let"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lit"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mdata"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "fvar"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "mvar"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown expr tag '"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "nat"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "bad literal kind '"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__17_value;
static const lean_string_object l_Lean_Turbo_Engine_decodeExpr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "empty expr node"};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__18_value;
static const lean_ctor_object l_Lean_Turbo_Engine_decodeExpr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__18_value)}};
static const lean_object* l_Lean_Turbo_Engine_decodeExpr___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_decodeExpr(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Classical"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 236, 220, 79, 38, 141, 161, 150)}};
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__4_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__3_value),LEAN_SCALAR_PTR_LITERAL(76, 246, 154, 249, 193, 98, 251, 55)}};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sound"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__5_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__7_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__6_value),LEAN_SCALAR_PTR_LITERAL(255, 255, 230, 69, 40, 79, 199, 28)}};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__7_value;
static const lean_array_object l_Lean_Turbo_Engine_trustedAxiomNames___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__1_value),((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__4_value),((lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__8_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_trustedAxiomNames = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxiomNames___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkTerm___lam__0();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkTerm___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_checkTerm_spec__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_checkTerm_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_checkTerm_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4_spec__5___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4_spec__5___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4_spec__5(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__0 = (const lean_object*)&l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__0_value;
static const lean_string_object l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__1 = (const lean_object*)&l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__1_value;
static const lean_string_object l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__2 = (const lean_object*)&l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_checkTerm_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_checkTerm_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8_spec__9___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "depends on untrusted axioms: "};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__0_value;
static const lean_array_object l_Lean_Turbo_Engine_checkTerm___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "axiom walk failed"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "proof does not prove the trusted expected type"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "kernel rejected: "};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "_turbo_expected"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "malformed json: "};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "missing 'type'"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "missing 'value'"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bad type: "};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "bad value: "};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "def"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "levels"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "missing 'name'"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__17_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "expected_type"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__18_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "missing trusted 'expected_type'"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__19_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "bad expected type: "};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__20_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "theorem"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__22_value;
static const lean_string_object l_Lean_Turbo_Engine_checkTerm___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l_Lean_Turbo_Engine_checkTerm___closed__23 = (const lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__23_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkTerm(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkTerm___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Turbo_Engine_encodeLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__4_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeLevel___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__1;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeLevel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__5_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__2_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeLevel___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__3;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeLevel___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__6_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__4_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeLevel___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__5;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeLevel___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__6_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeLevel___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__7;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeLevel___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeLevel___closed__3_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__8_value;
static const lean_array_object l_Lean_Turbo_Engine_encodeLevel___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeLevel___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 4}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__9_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeLevel___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_encodeLevel___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_encodeLevel(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderStr(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderStr___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeExpr_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__1;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__3_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__2_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__3;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__4_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__4_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__5;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__5_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__6_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__7;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__6_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__8_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__9;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__10_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__11;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__8_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__12_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__13;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__9_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__14_value;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__15_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__15_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__16;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__17;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__16_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__18_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__19;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeExpr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_decodeExpr___closed__10_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_encodeExpr___closed__20_value;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__21;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__22;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__23;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__24;
static lean_once_cell_t l_Lean_Turbo_Engine_encodeExpr___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_encodeExpr___closed__25;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_encodeExpr(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeDecl_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Turbo_Engine_encodeDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__22_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeDecl___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_encodeDecl___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__21_value),((lean_object*)&l_Lean_Turbo_Engine_encodeDecl___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeDecl___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_encodeDecl___closed__1_value;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeDecl___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__14_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeDecl___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_encodeDecl___closed__2_value;
static const lean_ctor_object l_Lean_Turbo_Engine_encodeDecl___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_checkTerm___closed__21_value),((lean_object*)&l_Lean_Turbo_Engine_encodeDecl___closed__2_value)}};
static const lean_object* l_Lean_Turbo_Engine_encodeDecl___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_encodeDecl___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_encodeDecl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportRenamed_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportRenamed_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportRenamed_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportRenamed_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_exportRenamed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_exportRenamed___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_exportRenamed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Turbo_Engine_exportRenamed___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_exportRenamed___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Turbo"};
static const lean_object* l_Lean_Turbo_Engine_exportRenamed___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_exportRenamed___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "EngineTerms"};
static const lean_object* l_Lean_Turbo_Engine_exportRenamed___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_exportRenamed___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_exportRenamed___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__4_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_exportRenamed___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__4_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__3_value),LEAN_SCALAR_PTR_LITERAL(222, 198, 145, 170, 50, 160, 0, 215)}};
static const lean_object* l_Lean_Turbo_Engine_exportRenamed___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_exportRenamed___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exportRenamed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exportRenamed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "axiom"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__2_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "defn"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__3_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "thm"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__4_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "opaque"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__5_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "quot"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__6 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__6_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "induct"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__7 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__7_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ctor"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__8 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__8_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rec"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__9 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_dumpConstantTable(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_dumpConstantTable___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__1;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__3;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__4;
static const lean_ctor_object l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__5 = (const lean_object*)&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__1;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__3;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__4;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__1;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__3;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__4;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__5;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__6;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_dumpTypes(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_dumpTypes___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_TermResult_toJson_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_TermResult_toJson_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_TermResult_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ok"};
static const lean_object* l_Lean_Turbo_Engine_TermResult_toJson___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_TermResult_toJson___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_TermResult_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "us"};
static const lean_object* l_Lean_Turbo_Engine_TermResult_toJson___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_TermResult_toJson___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_TermResult_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "decode_us"};
static const lean_object* l_Lean_Turbo_Engine_TermResult_toJson___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_TermResult_toJson___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_TermResult_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "kernel_us"};
static const lean_object* l_Lean_Turbo_Engine_TermResult_toJson___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_TermResult_toJson___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_TermResult_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lean_Turbo_Engine_TermResult_toJson___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_TermResult_toJson___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_TermResult_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "axioms"};
static const lean_object* l_Lean_Turbo_Engine_TermResult_toJson___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_TermResult_toJson___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_TermResult_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bad_axioms"};
static const lean_object* l_Lean_Turbo_Engine_TermResult_toJson___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_TermResult_toJson___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_TermResult_toJson(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf(lean_object* v_x_15_){
_start:
{
lean_object* v___x_16_; uint8_t v___x_17_; 
v___x_16_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__0));
v___x_17_ = lean_string_dec_eq(v_x_15_, v___x_16_);
if (v___x_17_ == 0)
{
lean_object* v___x_18_; uint8_t v___x_19_; 
v___x_18_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__1));
v___x_19_ = lean_string_dec_eq(v_x_15_, v___x_18_);
if (v___x_19_ == 0)
{
lean_object* v___x_20_; uint8_t v___x_21_; 
v___x_20_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__2));
v___x_21_ = lean_string_dec_eq(v_x_15_, v___x_20_);
if (v___x_21_ == 0)
{
uint8_t v___x_22_; 
v___x_22_ = 0;
return v___x_22_;
}
else
{
uint8_t v___x_23_; 
v___x_23_ = 3;
return v___x_23_;
}
}
else
{
uint8_t v___x_24_; 
v___x_24_ = 2;
return v___x_24_;
}
}
else
{
uint8_t v___x_25_; 
v___x_25_ = 1;
return v___x_25_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___boxed(lean_object* v_x_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf(v_x_26_);
lean_dec_ref(v_x_26_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr(lean_object* v_x_30_){
_start:
{
if (lean_obj_tag(v_x_30_) == 4)
{
lean_object* v_elems_31_; lean_object* v___x_33_; uint8_t v_isShared_34_; uint8_t v_isSharedCheck_38_; 
v_elems_31_ = lean_ctor_get(v_x_30_, 0);
v_isSharedCheck_38_ = !lean_is_exclusive(v_x_30_);
if (v_isSharedCheck_38_ == 0)
{
v___x_33_ = v_x_30_;
v_isShared_34_ = v_isSharedCheck_38_;
goto v_resetjp_32_;
}
else
{
lean_inc(v_elems_31_);
lean_dec(v_x_30_);
v___x_33_ = lean_box(0);
v_isShared_34_ = v_isSharedCheck_38_;
goto v_resetjp_32_;
}
v_resetjp_32_:
{
lean_object* v___x_36_; 
if (v_isShared_34_ == 0)
{
lean_ctor_set_tag(v___x_33_, 1);
v___x_36_ = v___x_33_;
goto v_reusejp_35_;
}
else
{
lean_object* v_reuseFailAlloc_37_; 
v_reuseFailAlloc_37_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_37_, 0, v_elems_31_);
v___x_36_ = v_reuseFailAlloc_37_;
goto v_reusejp_35_;
}
v_reusejp_35_:
{
return v___x_36_;
}
}
}
else
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; 
v___x_39_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr___closed__0));
v___x_40_ = l_Lean_Json_compress(v_x_30_);
v___x_41_ = lean_string_append(v___x_39_, v___x_40_);
lean_dec_ref(v___x_40_);
v___x_42_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_42_, 0, v___x_41_);
return v___x_42_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(lean_object* v_x_44_){
_start:
{
if (lean_obj_tag(v_x_44_) == 3)
{
lean_object* v_s_45_; lean_object* v___x_47_; uint8_t v_isShared_48_; uint8_t v_isSharedCheck_52_; 
v_s_45_ = lean_ctor_get(v_x_44_, 0);
v_isSharedCheck_52_ = !lean_is_exclusive(v_x_44_);
if (v_isSharedCheck_52_ == 0)
{
v___x_47_ = v_x_44_;
v_isShared_48_ = v_isSharedCheck_52_;
goto v_resetjp_46_;
}
else
{
lean_inc(v_s_45_);
lean_dec(v_x_44_);
v___x_47_ = lean_box(0);
v_isShared_48_ = v_isSharedCheck_52_;
goto v_resetjp_46_;
}
v_resetjp_46_:
{
lean_object* v___x_50_; 
if (v_isShared_48_ == 0)
{
lean_ctor_set_tag(v___x_47_, 1);
v___x_50_ = v___x_47_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v_s_45_);
v___x_50_ = v_reuseFailAlloc_51_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
return v___x_50_;
}
}
}
else
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_53_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr___closed__0));
v___x_54_ = l_Lean_Json_compress(v_x_44_);
v___x_55_ = lean_string_append(v___x_53_, v___x_54_);
lean_dec_ref(v___x_54_);
v___x_56_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
return v___x_56_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asNat(lean_object* v_j_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Lean_Json_getNat_x3f(v_j_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_decodeLevel(lean_object* v_j_72_){
_start:
{
lean_object* v_t_74_; lean_object* v_n_75_; lean_object* v___x_85_; 
v___x_85_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr(v_j_72_);
if (lean_obj_tag(v___x_85_) == 0)
{
lean_object* v_a_86_; lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_93_; 
v_a_86_ = lean_ctor_get(v___x_85_, 0);
v_isSharedCheck_93_ = !lean_is_exclusive(v___x_85_);
if (v_isSharedCheck_93_ == 0)
{
v___x_88_ = v___x_85_;
v_isShared_89_ = v_isSharedCheck_93_;
goto v_resetjp_87_;
}
else
{
lean_inc(v_a_86_);
lean_dec(v___x_85_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_93_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v___x_91_; 
if (v_isShared_89_ == 0)
{
v___x_91_ = v___x_88_;
goto v_reusejp_90_;
}
else
{
lean_object* v_reuseFailAlloc_92_; 
v_reuseFailAlloc_92_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_92_, 0, v_a_86_);
v___x_91_ = v_reuseFailAlloc_92_;
goto v_reusejp_90_;
}
v_reusejp_90_:
{
return v___x_91_;
}
}
}
else
{
lean_object* v_a_94_; lean_object* v___x_95_; lean_object* v___x_96_; uint8_t v___x_97_; 
v_a_94_ = lean_ctor_get(v___x_85_, 0);
lean_inc(v_a_94_);
lean_dec_ref_known(v___x_85_, 1);
v___x_95_ = lean_array_get_size(v_a_94_);
v___x_96_ = lean_unsigned_to_nat(0u);
v___x_97_ = lean_nat_dec_eq(v___x_95_, v___x_96_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_98_ = lean_box(0);
v___x_99_ = lean_array_get_borrowed(v___x_98_, v_a_94_, v___x_96_);
lean_inc(v___x_99_);
v___x_100_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_99_);
if (lean_obj_tag(v___x_100_) == 0)
{
lean_object* v_a_101_; lean_object* v___x_103_; uint8_t v_isShared_104_; uint8_t v_isSharedCheck_108_; 
lean_dec(v_a_94_);
v_a_101_ = lean_ctor_get(v___x_100_, 0);
v_isSharedCheck_108_ = !lean_is_exclusive(v___x_100_);
if (v_isSharedCheck_108_ == 0)
{
v___x_103_ = v___x_100_;
v_isShared_104_ = v_isSharedCheck_108_;
goto v_resetjp_102_;
}
else
{
lean_inc(v_a_101_);
lean_dec(v___x_100_);
v___x_103_ = lean_box(0);
v_isShared_104_ = v_isSharedCheck_108_;
goto v_resetjp_102_;
}
v_resetjp_102_:
{
lean_object* v___x_106_; 
if (v_isShared_104_ == 0)
{
v___x_106_ = v___x_103_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v_a_101_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
else
{
lean_object* v_a_109_; lean_object* v___x_110_; uint8_t v___x_111_; 
v_a_109_ = lean_ctor_get(v___x_100_, 0);
lean_inc(v_a_109_);
lean_dec_ref_known(v___x_100_, 1);
v___x_110_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__3));
v___x_111_ = lean_string_dec_eq(v_a_109_, v___x_110_);
if (v___x_111_ == 0)
{
lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_112_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__4));
v___x_113_ = lean_string_dec_eq(v_a_109_, v___x_112_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_114_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__5));
v___x_115_ = lean_string_dec_eq(v_a_109_, v___x_114_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_116_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__6));
v___x_117_ = lean_string_dec_eq(v_a_109_, v___x_116_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__7));
v___x_119_ = lean_string_dec_eq(v_a_109_, v___x_118_);
if (v___x_119_ == 0)
{
lean_dec(v_a_94_);
v_t_74_ = v_a_109_;
v_n_75_ = v___x_95_;
goto v___jp_73_;
}
else
{
lean_object* v___x_120_; uint8_t v___x_121_; 
lean_dec(v_a_109_);
v___x_120_ = lean_unsigned_to_nat(2u);
v___x_121_ = lean_nat_dec_eq(v___x_95_, v___x_120_);
if (v___x_121_ == 0)
{
lean_dec(v_a_94_);
v_t_74_ = v___x_118_;
v_n_75_ = v___x_95_;
goto v___jp_73_;
}
else
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_122_ = lean_unsigned_to_nat(1u);
v___x_123_ = lean_array_get(v___x_98_, v_a_94_, v___x_122_);
lean_dec(v_a_94_);
v___x_124_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_123_);
if (lean_obj_tag(v___x_124_) == 0)
{
lean_object* v_a_125_; lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_132_; 
v_a_125_ = lean_ctor_get(v___x_124_, 0);
v_isSharedCheck_132_ = !lean_is_exclusive(v___x_124_);
if (v_isSharedCheck_132_ == 0)
{
v___x_127_ = v___x_124_;
v_isShared_128_ = v_isSharedCheck_132_;
goto v_resetjp_126_;
}
else
{
lean_inc(v_a_125_);
lean_dec(v___x_124_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_132_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
lean_object* v___x_130_; 
if (v_isShared_128_ == 0)
{
v___x_130_ = v___x_127_;
goto v_reusejp_129_;
}
else
{
lean_object* v_reuseFailAlloc_131_; 
v_reuseFailAlloc_131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_131_, 0, v_a_125_);
v___x_130_ = v_reuseFailAlloc_131_;
goto v_reusejp_129_;
}
v_reusejp_129_:
{
return v___x_130_;
}
}
}
else
{
lean_object* v_a_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_143_; 
v_a_133_ = lean_ctor_get(v___x_124_, 0);
v_isSharedCheck_143_ = !lean_is_exclusive(v___x_124_);
if (v_isSharedCheck_143_ == 0)
{
v___x_135_ = v___x_124_;
v_isShared_136_ = v_isSharedCheck_143_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_a_133_);
lean_dec(v___x_124_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_143_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_141_; 
v___x_137_ = lean_box(0);
v___x_138_ = l_Lean_Name_str___override(v___x_137_, v_a_133_);
v___x_139_ = l_Lean_Level_param___override(v___x_138_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 0, v___x_139_);
v___x_141_ = v___x_135_;
goto v_reusejp_140_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v___x_139_);
v___x_141_ = v_reuseFailAlloc_142_;
goto v_reusejp_140_;
}
v_reusejp_140_:
{
return v___x_141_;
}
}
}
}
}
}
else
{
lean_object* v___x_144_; uint8_t v___x_145_; 
lean_dec(v_a_109_);
v___x_144_ = lean_unsigned_to_nat(3u);
v___x_145_ = lean_nat_dec_eq(v___x_95_, v___x_144_);
if (v___x_145_ == 0)
{
lean_dec(v_a_94_);
v_t_74_ = v___x_116_;
v_n_75_ = v___x_95_;
goto v___jp_73_;
}
else
{
lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_146_ = lean_unsigned_to_nat(1u);
v___x_147_ = lean_array_get_borrowed(v___x_98_, v_a_94_, v___x_146_);
lean_inc(v___x_147_);
v___x_148_ = l_Lean_Turbo_Engine_decodeLevel(v___x_147_);
if (lean_obj_tag(v___x_148_) == 0)
{
lean_dec(v_a_94_);
return v___x_148_;
}
else
{
lean_object* v_a_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v_a_149_ = lean_ctor_get(v___x_148_, 0);
lean_inc(v_a_149_);
lean_dec_ref_known(v___x_148_, 1);
v___x_150_ = lean_unsigned_to_nat(2u);
v___x_151_ = lean_array_get(v___x_98_, v_a_94_, v___x_150_);
lean_dec(v_a_94_);
v___x_152_ = l_Lean_Turbo_Engine_decodeLevel(v___x_151_);
if (lean_obj_tag(v___x_152_) == 0)
{
lean_dec(v_a_149_);
return v___x_152_;
}
else
{
lean_object* v_a_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_161_; 
v_a_153_ = lean_ctor_get(v___x_152_, 0);
v_isSharedCheck_161_ = !lean_is_exclusive(v___x_152_);
if (v_isSharedCheck_161_ == 0)
{
v___x_155_ = v___x_152_;
v_isShared_156_ = v_isSharedCheck_161_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_a_153_);
lean_dec(v___x_152_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_161_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_157_; lean_object* v___x_159_; 
v___x_157_ = l_Lean_Level_imax___override(v_a_149_, v_a_153_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 0, v___x_157_);
v___x_159_ = v___x_155_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v___x_157_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_162_; uint8_t v___x_163_; 
lean_dec(v_a_109_);
v___x_162_ = lean_unsigned_to_nat(3u);
v___x_163_ = lean_nat_dec_eq(v___x_95_, v___x_162_);
if (v___x_163_ == 0)
{
lean_dec(v_a_94_);
v_t_74_ = v___x_114_;
v_n_75_ = v___x_95_;
goto v___jp_73_;
}
else
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; 
v___x_164_ = lean_unsigned_to_nat(1u);
v___x_165_ = lean_array_get_borrowed(v___x_98_, v_a_94_, v___x_164_);
lean_inc(v___x_165_);
v___x_166_ = l_Lean_Turbo_Engine_decodeLevel(v___x_165_);
if (lean_obj_tag(v___x_166_) == 0)
{
lean_dec(v_a_94_);
return v___x_166_;
}
else
{
lean_object* v_a_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; 
v_a_167_ = lean_ctor_get(v___x_166_, 0);
lean_inc(v_a_167_);
lean_dec_ref_known(v___x_166_, 1);
v___x_168_ = lean_unsigned_to_nat(2u);
v___x_169_ = lean_array_get(v___x_98_, v_a_94_, v___x_168_);
lean_dec(v_a_94_);
v___x_170_ = l_Lean_Turbo_Engine_decodeLevel(v___x_169_);
if (lean_obj_tag(v___x_170_) == 0)
{
lean_dec(v_a_167_);
return v___x_170_;
}
else
{
lean_object* v_a_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_179_; 
v_a_171_ = lean_ctor_get(v___x_170_, 0);
v_isSharedCheck_179_ = !lean_is_exclusive(v___x_170_);
if (v_isSharedCheck_179_ == 0)
{
v___x_173_ = v___x_170_;
v_isShared_174_ = v_isSharedCheck_179_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_a_171_);
lean_dec(v___x_170_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_179_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_175_; lean_object* v___x_177_; 
v___x_175_ = l_Lean_Level_max___override(v_a_167_, v_a_171_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 0, v___x_175_);
v___x_177_ = v___x_173_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v___x_175_);
v___x_177_ = v_reuseFailAlloc_178_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
return v___x_177_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_180_; uint8_t v___x_181_; 
lean_dec(v_a_109_);
v___x_180_ = lean_unsigned_to_nat(2u);
v___x_181_ = lean_nat_dec_eq(v___x_95_, v___x_180_);
if (v___x_181_ == 0)
{
lean_dec(v_a_94_);
v_t_74_ = v___x_112_;
v_n_75_ = v___x_95_;
goto v___jp_73_;
}
else
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_182_ = lean_unsigned_to_nat(1u);
v___x_183_ = lean_array_get(v___x_98_, v_a_94_, v___x_182_);
lean_dec(v_a_94_);
v___x_184_ = l_Lean_Turbo_Engine_decodeLevel(v___x_183_);
if (lean_obj_tag(v___x_184_) == 0)
{
return v___x_184_;
}
else
{
lean_object* v_a_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_193_; 
v_a_185_ = lean_ctor_get(v___x_184_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_193_ == 0)
{
v___x_187_ = v___x_184_;
v_isShared_188_ = v_isSharedCheck_193_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_a_185_);
lean_dec(v___x_184_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_193_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_189_; lean_object* v___x_191_; 
v___x_189_ = l_Lean_Level_succ___override(v_a_185_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 0, v___x_189_);
v___x_191_ = v___x_187_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v___x_189_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
}
}
else
{
lean_object* v___x_194_; 
lean_dec(v_a_109_);
lean_dec(v_a_94_);
v___x_194_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__8));
return v___x_194_;
}
}
}
else
{
lean_object* v___x_195_; 
lean_dec(v_a_94_);
v___x_195_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__10));
return v___x_195_;
}
}
v___jp_73_:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_76_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__0));
v___x_77_ = lean_string_append(v___x_76_, v_t_74_);
lean_dec_ref(v_t_74_);
v___x_78_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__1));
v___x_79_ = lean_string_append(v___x_77_, v___x_78_);
v___x_80_ = l_Nat_reprFast(v_n_75_);
v___x_81_ = lean_string_append(v___x_79_, v___x_80_);
lean_dec_ref(v___x_80_);
v___x_82_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeLevel___closed__2));
v___x_83_ = lean_string_append(v___x_81_, v___x_82_);
v___x_84_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_84_, 0, v___x_83_);
return v___x_84_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag(lean_object* v_a_197_){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_198_ = lean_unsigned_to_nat(4u);
v___x_199_ = lean_array_get_size(v_a_197_);
v___x_200_ = lean_nat_dec_lt(v___x_198_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; 
v___x_201_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag___closed__0));
return v___x_201_;
}
else
{
lean_object* v___x_202_; 
v___x_202_ = lean_array_fget_borrowed(v_a_197_, v___x_198_);
if (lean_obj_tag(v___x_202_) == 3)
{
lean_object* v_s_203_; 
v_s_203_ = lean_ctor_get(v___x_202_, 0);
lean_inc_ref(v_s_203_);
return v_s_203_;
}
else
{
lean_object* v___x_204_; 
v___x_204_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag___closed__0));
return v___x_204_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag___boxed(lean_object* v_a_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag(v_a_205_);
lean_dec_ref(v_a_205_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_decodeExpr_spec__0(size_t v_sz_207_, size_t v_i_208_, lean_object* v_bs_209_){
_start:
{
uint8_t v___x_210_; 
v___x_210_ = lean_usize_dec_lt(v_i_208_, v_sz_207_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; 
v___x_211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_211_, 0, v_bs_209_);
return v___x_211_;
}
else
{
lean_object* v_v_212_; lean_object* v___x_213_; 
v_v_212_ = lean_array_uget_borrowed(v_bs_209_, v_i_208_);
lean_inc(v_v_212_);
v___x_213_ = l_Lean_Turbo_Engine_decodeLevel(v_v_212_);
if (lean_obj_tag(v___x_213_) == 0)
{
lean_object* v_a_214_; lean_object* v___x_216_; uint8_t v_isShared_217_; uint8_t v_isSharedCheck_221_; 
lean_dec_ref(v_bs_209_);
v_a_214_ = lean_ctor_get(v___x_213_, 0);
v_isSharedCheck_221_ = !lean_is_exclusive(v___x_213_);
if (v_isSharedCheck_221_ == 0)
{
v___x_216_ = v___x_213_;
v_isShared_217_ = v_isSharedCheck_221_;
goto v_resetjp_215_;
}
else
{
lean_inc(v_a_214_);
lean_dec(v___x_213_);
v___x_216_ = lean_box(0);
v_isShared_217_ = v_isSharedCheck_221_;
goto v_resetjp_215_;
}
v_resetjp_215_:
{
lean_object* v___x_219_; 
if (v_isShared_217_ == 0)
{
v___x_219_ = v___x_216_;
goto v_reusejp_218_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v_a_214_);
v___x_219_ = v_reuseFailAlloc_220_;
goto v_reusejp_218_;
}
v_reusejp_218_:
{
return v___x_219_;
}
}
}
else
{
lean_object* v_a_222_; lean_object* v___x_223_; lean_object* v_bs_x27_224_; size_t v___x_225_; size_t v___x_226_; lean_object* v___x_227_; 
v_a_222_ = lean_ctor_get(v___x_213_, 0);
lean_inc(v_a_222_);
lean_dec_ref_known(v___x_213_, 1);
v___x_223_ = lean_unsigned_to_nat(0u);
v_bs_x27_224_ = lean_array_uset(v_bs_209_, v_i_208_, v___x_223_);
v___x_225_ = ((size_t)1ULL);
v___x_226_ = lean_usize_add(v_i_208_, v___x_225_);
v___x_227_ = lean_array_uset(v_bs_x27_224_, v_i_208_, v_a_222_);
v_i_208_ = v___x_226_;
v_bs_209_ = v___x_227_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_decodeExpr_spec__0___boxed(lean_object* v_sz_229_, lean_object* v_i_230_, lean_object* v_bs_231_){
_start:
{
size_t v_sz_boxed_232_; size_t v_i_boxed_233_; lean_object* v_res_234_; 
v_sz_boxed_232_ = lean_unbox_usize(v_sz_229_);
lean_dec(v_sz_229_);
v_i_boxed_233_ = lean_unbox_usize(v_i_230_);
lean_dec(v_i_230_);
v_res_234_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_decodeExpr_spec__0(v_sz_boxed_232_, v_i_boxed_233_, v_bs_231_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_decodeExpr(lean_object* v_j_256_){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr(v_j_256_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_object* v_a_258_; lean_object* v___x_260_; uint8_t v_isShared_261_; uint8_t v_isSharedCheck_265_; 
v_a_258_ = lean_ctor_get(v___x_257_, 0);
v_isSharedCheck_265_ = !lean_is_exclusive(v___x_257_);
if (v_isSharedCheck_265_ == 0)
{
v___x_260_ = v___x_257_;
v_isShared_261_ = v_isSharedCheck_265_;
goto v_resetjp_259_;
}
else
{
lean_inc(v_a_258_);
lean_dec(v___x_257_);
v___x_260_ = lean_box(0);
v_isShared_261_ = v_isSharedCheck_265_;
goto v_resetjp_259_;
}
v_resetjp_259_:
{
lean_object* v___x_263_; 
if (v_isShared_261_ == 0)
{
v___x_263_ = v___x_260_;
goto v_reusejp_262_;
}
else
{
lean_object* v_reuseFailAlloc_264_; 
v_reuseFailAlloc_264_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_264_, 0, v_a_258_);
v___x_263_ = v_reuseFailAlloc_264_;
goto v_reusejp_262_;
}
v_reusejp_262_:
{
return v___x_263_;
}
}
}
else
{
lean_object* v_a_266_; lean_object* v___x_268_; uint8_t v_isShared_269_; uint8_t v_isSharedCheck_638_; 
v_a_266_ = lean_ctor_get(v___x_257_, 0);
v_isSharedCheck_638_ = !lean_is_exclusive(v___x_257_);
if (v_isSharedCheck_638_ == 0)
{
v___x_268_ = v___x_257_;
v_isShared_269_ = v_isSharedCheck_638_;
goto v_resetjp_267_;
}
else
{
lean_inc(v_a_266_);
lean_dec(v___x_257_);
v___x_268_ = lean_box(0);
v_isShared_269_ = v_isSharedCheck_638_;
goto v_resetjp_267_;
}
v_resetjp_267_:
{
lean_object* v___x_270_; lean_object* v___x_271_; uint8_t v___x_272_; 
v___x_270_ = lean_array_get_size(v_a_266_);
v___x_271_ = lean_unsigned_to_nat(0u);
v___x_272_ = lean_nat_dec_eq(v___x_270_, v___x_271_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_273_ = lean_box(0);
v___x_274_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_271_);
lean_inc(v___x_274_);
v___x_275_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_274_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v_a_276_; lean_object* v___x_278_; uint8_t v_isShared_279_; uint8_t v_isSharedCheck_283_; 
lean_del_object(v___x_268_);
lean_dec(v_a_266_);
v_a_276_ = lean_ctor_get(v___x_275_, 0);
v_isSharedCheck_283_ = !lean_is_exclusive(v___x_275_);
if (v_isSharedCheck_283_ == 0)
{
v___x_278_ = v___x_275_;
v_isShared_279_ = v_isSharedCheck_283_;
goto v_resetjp_277_;
}
else
{
lean_inc(v_a_276_);
lean_dec(v___x_275_);
v___x_278_ = lean_box(0);
v_isShared_279_ = v_isSharedCheck_283_;
goto v_resetjp_277_;
}
v_resetjp_277_:
{
lean_object* v___x_281_; 
if (v_isShared_279_ == 0)
{
v___x_281_ = v___x_278_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v_a_276_);
v___x_281_ = v_reuseFailAlloc_282_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
return v___x_281_;
}
}
}
else
{
lean_object* v_a_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_636_; 
v_a_284_ = lean_ctor_get(v___x_275_, 0);
v_isSharedCheck_636_ = !lean_is_exclusive(v___x_275_);
if (v_isSharedCheck_636_ == 0)
{
v___x_286_ = v___x_275_;
v_isShared_287_ = v_isSharedCheck_636_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_a_284_);
lean_dec(v___x_275_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_636_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_296_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__2));
v___x_297_ = lean_string_dec_eq(v_a_284_, v___x_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; uint8_t v___x_299_; 
v___x_298_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__3));
v___x_299_ = lean_string_dec_eq(v_a_284_, v___x_298_);
if (v___x_299_ == 0)
{
lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_300_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__4));
v___x_301_ = lean_string_dec_eq(v_a_284_, v___x_300_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; uint8_t v___x_303_; 
v___x_302_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__5));
v___x_303_ = lean_string_dec_eq(v_a_284_, v___x_302_);
if (v___x_303_ == 0)
{
lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_304_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__6));
v___x_305_ = lean_string_dec_eq(v_a_284_, v___x_304_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; uint8_t v___x_307_; 
v___x_306_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__7));
v___x_307_ = lean_string_dec_eq(v_a_284_, v___x_306_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_308_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__8));
v___x_309_ = lean_string_dec_eq(v_a_284_, v___x_308_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; uint8_t v___x_311_; 
v___x_310_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__9));
v___x_311_ = lean_string_dec_eq(v_a_284_, v___x_310_);
if (v___x_311_ == 0)
{
lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_312_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__10));
v___x_313_ = lean_string_dec_eq(v_a_284_, v___x_312_);
if (v___x_313_ == 0)
{
lean_object* v___x_314_; uint8_t v___x_315_; 
v___x_314_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__11));
v___x_315_ = lean_string_dec_eq(v_a_284_, v___x_314_);
if (v___x_315_ == 0)
{
lean_object* v___x_316_; uint8_t v___x_317_; 
lean_dec(v_a_266_);
v___x_316_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__12));
v___x_317_ = lean_string_dec_eq(v_a_284_, v___x_316_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; uint8_t v___x_319_; 
v___x_318_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__13));
v___x_319_ = lean_string_dec_eq(v_a_284_, v___x_318_);
if (v___x_319_ == 0)
{
lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_325_; 
lean_del_object(v___x_286_);
v___x_320_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__14));
v___x_321_ = lean_string_append(v___x_320_, v_a_284_);
lean_dec(v_a_284_);
v___x_322_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__0));
v___x_323_ = lean_string_append(v___x_321_, v___x_322_);
if (v_isShared_269_ == 0)
{
lean_ctor_set_tag(v___x_268_, 0);
lean_ctor_set(v___x_268_, 0, v___x_323_);
v___x_325_ = v___x_268_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v___x_323_);
v___x_325_ = v_reuseFailAlloc_326_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
return v___x_325_;
}
}
else
{
lean_del_object(v___x_268_);
goto v___jp_288_;
}
}
else
{
lean_del_object(v___x_268_);
goto v___jp_288_;
}
}
else
{
lean_object* v___x_327_; lean_object* v___x_328_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_327_ = lean_unsigned_to_nat(1u);
v___x_328_ = lean_array_get(v___x_273_, v_a_266_, v___x_327_);
lean_dec(v_a_266_);
v_j_256_ = v___x_328_;
goto _start;
}
}
else
{
lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_330_ = lean_unsigned_to_nat(1u);
v___x_331_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_330_);
lean_inc(v___x_331_);
v___x_332_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_331_);
if (lean_obj_tag(v___x_332_) == 0)
{
lean_object* v_a_333_; lean_object* v___x_335_; uint8_t v_isShared_336_; uint8_t v_isSharedCheck_340_; 
lean_dec(v_a_266_);
v_a_333_ = lean_ctor_get(v___x_332_, 0);
v_isSharedCheck_340_ = !lean_is_exclusive(v___x_332_);
if (v_isSharedCheck_340_ == 0)
{
v___x_335_ = v___x_332_;
v_isShared_336_ = v_isSharedCheck_340_;
goto v_resetjp_334_;
}
else
{
lean_inc(v_a_333_);
lean_dec(v___x_332_);
v___x_335_ = lean_box(0);
v_isShared_336_ = v_isSharedCheck_340_;
goto v_resetjp_334_;
}
v_resetjp_334_:
{
lean_object* v___x_338_; 
if (v_isShared_336_ == 0)
{
v___x_338_ = v___x_335_;
goto v_reusejp_337_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v_a_333_);
v___x_338_ = v_reuseFailAlloc_339_;
goto v_reusejp_337_;
}
v_reusejp_337_:
{
return v___x_338_;
}
}
}
else
{
lean_object* v_a_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v_a_341_ = lean_ctor_get(v___x_332_, 0);
lean_inc(v_a_341_);
lean_dec_ref_known(v___x_332_, 1);
v___x_342_ = lean_unsigned_to_nat(2u);
v___x_343_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_342_);
lean_inc(v___x_343_);
v___x_344_ = l_Lean_Json_getNat_x3f(v___x_343_);
if (lean_obj_tag(v___x_344_) == 0)
{
lean_object* v_a_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_352_; 
lean_dec(v_a_341_);
lean_dec(v_a_266_);
v_a_345_ = lean_ctor_get(v___x_344_, 0);
v_isSharedCheck_352_ = !lean_is_exclusive(v___x_344_);
if (v_isSharedCheck_352_ == 0)
{
v___x_347_ = v___x_344_;
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_a_345_);
lean_dec(v___x_344_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_350_; 
if (v_isShared_348_ == 0)
{
v___x_350_ = v___x_347_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v_a_345_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
return v___x_350_;
}
}
}
else
{
lean_object* v_a_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v_a_353_ = lean_ctor_get(v___x_344_, 0);
lean_inc(v_a_353_);
lean_dec_ref_known(v___x_344_, 1);
v___x_354_ = lean_unsigned_to_nat(3u);
v___x_355_ = lean_array_get(v___x_273_, v_a_266_, v___x_354_);
lean_dec(v_a_266_);
v___x_356_ = l_Lean_Turbo_Engine_decodeExpr(v___x_355_);
if (lean_obj_tag(v___x_356_) == 0)
{
lean_dec(v_a_353_);
lean_dec(v_a_341_);
return v___x_356_;
}
else
{
lean_object* v_a_357_; lean_object* v___x_359_; uint8_t v_isShared_360_; uint8_t v_isSharedCheck_366_; 
v_a_357_ = lean_ctor_get(v___x_356_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_356_);
if (v_isSharedCheck_366_ == 0)
{
v___x_359_ = v___x_356_;
v_isShared_360_ = v_isSharedCheck_366_;
goto v_resetjp_358_;
}
else
{
lean_inc(v_a_357_);
lean_dec(v___x_356_);
v___x_359_ = lean_box(0);
v_isShared_360_ = v_isSharedCheck_366_;
goto v_resetjp_358_;
}
v_resetjp_358_:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_364_; 
v___x_361_ = l_String_toName(v_a_341_);
v___x_362_ = l_Lean_Expr_proj___override(v___x_361_, v_a_353_, v_a_357_);
if (v_isShared_360_ == 0)
{
lean_ctor_set(v___x_359_, 0, v___x_362_);
v___x_364_ = v___x_359_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_362_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_367_ = lean_unsigned_to_nat(1u);
v___x_368_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_367_);
lean_inc(v___x_368_);
v___x_369_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_368_);
if (lean_obj_tag(v___x_369_) == 0)
{
lean_object* v_a_370_; lean_object* v___x_372_; uint8_t v_isShared_373_; uint8_t v_isSharedCheck_377_; 
lean_dec(v_a_266_);
v_a_370_ = lean_ctor_get(v___x_369_, 0);
v_isSharedCheck_377_ = !lean_is_exclusive(v___x_369_);
if (v_isSharedCheck_377_ == 0)
{
v___x_372_ = v___x_369_;
v_isShared_373_ = v_isSharedCheck_377_;
goto v_resetjp_371_;
}
else
{
lean_inc(v_a_370_);
lean_dec(v___x_369_);
v___x_372_ = lean_box(0);
v_isShared_373_ = v_isSharedCheck_377_;
goto v_resetjp_371_;
}
v_resetjp_371_:
{
lean_object* v___x_375_; 
if (v_isShared_373_ == 0)
{
v___x_375_ = v___x_372_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v_a_370_);
v___x_375_ = v_reuseFailAlloc_376_;
goto v_reusejp_374_;
}
v_reusejp_374_:
{
return v___x_375_;
}
}
}
else
{
lean_object* v_a_378_; lean_object* v___x_380_; uint8_t v_isShared_381_; uint8_t v_isSharedCheck_435_; 
v_a_378_ = lean_ctor_get(v___x_369_, 0);
v_isSharedCheck_435_ = !lean_is_exclusive(v___x_369_);
if (v_isSharedCheck_435_ == 0)
{
v___x_380_ = v___x_369_;
v_isShared_381_ = v_isSharedCheck_435_;
goto v_resetjp_379_;
}
else
{
lean_inc(v_a_378_);
lean_dec(v___x_369_);
v___x_380_ = lean_box(0);
v_isShared_381_ = v_isSharedCheck_435_;
goto v_resetjp_379_;
}
v_resetjp_379_:
{
lean_object* v___x_382_; uint8_t v___x_383_; 
v___x_382_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__15));
v___x_383_ = lean_string_dec_eq(v_a_378_, v___x_382_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_384_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__16));
v___x_385_ = lean_string_dec_eq(v_a_378_, v___x_384_);
if (v___x_385_ == 0)
{
lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_391_; 
lean_dec(v_a_266_);
v___x_386_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__17));
v___x_387_ = lean_string_append(v___x_386_, v_a_378_);
lean_dec(v_a_378_);
v___x_388_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__0));
v___x_389_ = lean_string_append(v___x_387_, v___x_388_);
if (v_isShared_381_ == 0)
{
lean_ctor_set_tag(v___x_380_, 0);
lean_ctor_set(v___x_380_, 0, v___x_389_);
v___x_391_ = v___x_380_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v___x_389_);
v___x_391_ = v_reuseFailAlloc_392_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
return v___x_391_;
}
}
else
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; 
lean_del_object(v___x_380_);
lean_dec(v_a_378_);
v___x_393_ = lean_unsigned_to_nat(2u);
v___x_394_ = lean_array_get(v___x_273_, v_a_266_, v___x_393_);
lean_dec(v_a_266_);
v___x_395_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_394_);
if (lean_obj_tag(v___x_395_) == 0)
{
lean_object* v_a_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_403_; 
v_a_396_ = lean_ctor_get(v___x_395_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v___x_395_);
if (v_isSharedCheck_403_ == 0)
{
v___x_398_ = v___x_395_;
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_a_396_);
lean_dec(v___x_395_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___x_401_; 
if (v_isShared_399_ == 0)
{
v___x_401_ = v___x_398_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_a_396_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
else
{
lean_object* v_a_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_413_; 
v_a_404_ = lean_ctor_get(v___x_395_, 0);
v_isSharedCheck_413_ = !lean_is_exclusive(v___x_395_);
if (v_isSharedCheck_413_ == 0)
{
v___x_406_ = v___x_395_;
v_isShared_407_ = v_isSharedCheck_413_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_a_404_);
lean_dec(v___x_395_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_413_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_411_; 
v___x_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_408_, 0, v_a_404_);
v___x_409_ = l_Lean_Expr_lit___override(v___x_408_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 0, v___x_409_);
v___x_411_ = v___x_406_;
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
return v___x_411_;
}
}
}
}
}
else
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
lean_del_object(v___x_380_);
lean_dec(v_a_378_);
v___x_414_ = lean_unsigned_to_nat(2u);
v___x_415_ = lean_array_get(v___x_273_, v_a_266_, v___x_414_);
lean_dec(v_a_266_);
v___x_416_ = l_Lean_Json_getNat_x3f(v___x_415_);
if (lean_obj_tag(v___x_416_) == 0)
{
lean_object* v_a_417_; lean_object* v___x_419_; uint8_t v_isShared_420_; uint8_t v_isSharedCheck_424_; 
v_a_417_ = lean_ctor_get(v___x_416_, 0);
v_isSharedCheck_424_ = !lean_is_exclusive(v___x_416_);
if (v_isSharedCheck_424_ == 0)
{
v___x_419_ = v___x_416_;
v_isShared_420_ = v_isSharedCheck_424_;
goto v_resetjp_418_;
}
else
{
lean_inc(v_a_417_);
lean_dec(v___x_416_);
v___x_419_ = lean_box(0);
v_isShared_420_ = v_isSharedCheck_424_;
goto v_resetjp_418_;
}
v_resetjp_418_:
{
lean_object* v___x_422_; 
if (v_isShared_420_ == 0)
{
v___x_422_ = v___x_419_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v_a_417_);
v___x_422_ = v_reuseFailAlloc_423_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
return v___x_422_;
}
}
}
else
{
lean_object* v_a_425_; lean_object* v___x_427_; uint8_t v_isShared_428_; uint8_t v_isSharedCheck_434_; 
v_a_425_ = lean_ctor_get(v___x_416_, 0);
v_isSharedCheck_434_ = !lean_is_exclusive(v___x_416_);
if (v_isSharedCheck_434_ == 0)
{
v___x_427_ = v___x_416_;
v_isShared_428_ = v_isSharedCheck_434_;
goto v_resetjp_426_;
}
else
{
lean_inc(v_a_425_);
lean_dec(v___x_416_);
v___x_427_ = lean_box(0);
v_isShared_428_ = v_isSharedCheck_434_;
goto v_resetjp_426_;
}
v_resetjp_426_:
{
lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_432_; 
v___x_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_429_, 0, v_a_425_);
v___x_430_ = l_Lean_Expr_lit___override(v___x_429_);
if (v_isShared_428_ == 0)
{
lean_ctor_set(v___x_427_, 0, v___x_430_);
v___x_432_ = v___x_427_;
goto v_reusejp_431_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v___x_430_);
v___x_432_ = v_reuseFailAlloc_433_;
goto v_reusejp_431_;
}
v_reusejp_431_:
{
return v___x_432_;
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
lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_436_ = lean_unsigned_to_nat(1u);
v___x_437_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_436_);
lean_inc(v___x_437_);
v___x_438_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_437_);
if (lean_obj_tag(v___x_438_) == 0)
{
lean_object* v_a_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_446_; 
lean_dec(v_a_266_);
v_a_439_ = lean_ctor_get(v___x_438_, 0);
v_isSharedCheck_446_ = !lean_is_exclusive(v___x_438_);
if (v_isSharedCheck_446_ == 0)
{
v___x_441_ = v___x_438_;
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_a_439_);
lean_dec(v___x_438_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v___x_444_; 
if (v_isShared_442_ == 0)
{
v___x_444_ = v___x_441_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_a_439_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
}
else
{
lean_object* v_a_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; 
v_a_447_ = lean_ctor_get(v___x_438_, 0);
lean_inc(v_a_447_);
lean_dec_ref_known(v___x_438_, 1);
v___x_448_ = lean_unsigned_to_nat(2u);
v___x_449_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_448_);
lean_inc(v___x_449_);
v___x_450_ = l_Lean_Turbo_Engine_decodeExpr(v___x_449_);
if (lean_obj_tag(v___x_450_) == 0)
{
lean_dec(v_a_447_);
lean_dec(v_a_266_);
return v___x_450_;
}
else
{
lean_object* v_a_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v_a_451_ = lean_ctor_get(v___x_450_, 0);
lean_inc(v_a_451_);
lean_dec_ref_known(v___x_450_, 1);
v___x_452_ = lean_unsigned_to_nat(3u);
v___x_453_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_452_);
lean_inc(v___x_453_);
v___x_454_ = l_Lean_Turbo_Engine_decodeExpr(v___x_453_);
if (lean_obj_tag(v___x_454_) == 0)
{
lean_dec(v_a_451_);
lean_dec(v_a_447_);
lean_dec(v_a_266_);
return v___x_454_;
}
else
{
lean_object* v_a_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; 
v_a_455_ = lean_ctor_get(v___x_454_, 0);
lean_inc(v_a_455_);
lean_dec_ref_known(v___x_454_, 1);
v___x_456_ = lean_unsigned_to_nat(4u);
v___x_457_ = lean_array_get(v___x_273_, v_a_266_, v___x_456_);
lean_dec(v_a_266_);
v___x_458_ = l_Lean_Turbo_Engine_decodeExpr(v___x_457_);
if (lean_obj_tag(v___x_458_) == 0)
{
lean_dec(v_a_455_);
lean_dec(v_a_451_);
lean_dec(v_a_447_);
return v___x_458_;
}
else
{
lean_object* v_a_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_469_; 
v_a_459_ = lean_ctor_get(v___x_458_, 0);
v_isSharedCheck_469_ = !lean_is_exclusive(v___x_458_);
if (v_isSharedCheck_469_ == 0)
{
v___x_461_ = v___x_458_;
v_isShared_462_ = v_isSharedCheck_469_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_a_459_);
lean_dec(v___x_458_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_469_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_467_; 
v___x_463_ = lean_box(0);
v___x_464_ = l_Lean_Name_str___override(v___x_463_, v_a_447_);
v___x_465_ = l_Lean_Expr_letE___override(v___x_464_, v_a_451_, v_a_455_, v_a_459_, v___x_272_);
if (v_isShared_462_ == 0)
{
lean_ctor_set(v___x_461_, 0, v___x_465_);
v___x_467_ = v___x_461_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_468_; 
v_reuseFailAlloc_468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_468_, 0, v___x_465_);
v___x_467_ = v_reuseFailAlloc_468_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
return v___x_467_;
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
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_470_ = lean_unsigned_to_nat(1u);
v___x_471_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_470_);
lean_inc(v___x_471_);
v___x_472_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_471_);
if (lean_obj_tag(v___x_472_) == 0)
{
lean_object* v_a_473_; lean_object* v___x_475_; uint8_t v_isShared_476_; uint8_t v_isSharedCheck_480_; 
lean_dec(v_a_266_);
v_a_473_ = lean_ctor_get(v___x_472_, 0);
v_isSharedCheck_480_ = !lean_is_exclusive(v___x_472_);
if (v_isSharedCheck_480_ == 0)
{
v___x_475_ = v___x_472_;
v_isShared_476_ = v_isSharedCheck_480_;
goto v_resetjp_474_;
}
else
{
lean_inc(v_a_473_);
lean_dec(v___x_472_);
v___x_475_ = lean_box(0);
v_isShared_476_ = v_isSharedCheck_480_;
goto v_resetjp_474_;
}
v_resetjp_474_:
{
lean_object* v___x_478_; 
if (v_isShared_476_ == 0)
{
v___x_478_ = v___x_475_;
goto v_reusejp_477_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v_a_473_);
v___x_478_ = v_reuseFailAlloc_479_;
goto v_reusejp_477_;
}
v_reusejp_477_:
{
return v___x_478_;
}
}
}
else
{
lean_object* v_a_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v_a_481_ = lean_ctor_get(v___x_472_, 0);
lean_inc(v_a_481_);
lean_dec_ref_known(v___x_472_, 1);
v___x_482_ = lean_unsigned_to_nat(2u);
v___x_483_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_482_);
lean_inc(v___x_483_);
v___x_484_ = l_Lean_Turbo_Engine_decodeExpr(v___x_483_);
if (lean_obj_tag(v___x_484_) == 0)
{
lean_dec(v_a_481_);
lean_dec(v_a_266_);
return v___x_484_;
}
else
{
lean_object* v_a_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
v_a_485_ = lean_ctor_get(v___x_484_, 0);
lean_inc(v_a_485_);
lean_dec_ref_known(v___x_484_, 1);
v___x_486_ = lean_unsigned_to_nat(3u);
v___x_487_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_486_);
lean_inc(v___x_487_);
v___x_488_ = l_Lean_Turbo_Engine_decodeExpr(v___x_487_);
if (lean_obj_tag(v___x_488_) == 0)
{
lean_dec(v_a_485_);
lean_dec(v_a_481_);
lean_dec(v_a_266_);
return v___x_488_;
}
else
{
lean_object* v_a_489_; lean_object* v___x_491_; uint8_t v_isShared_492_; uint8_t v_isSharedCheck_501_; 
v_a_489_ = lean_ctor_get(v___x_488_, 0);
v_isSharedCheck_501_ = !lean_is_exclusive(v___x_488_);
if (v_isSharedCheck_501_ == 0)
{
v___x_491_ = v___x_488_;
v_isShared_492_ = v_isSharedCheck_501_;
goto v_resetjp_490_;
}
else
{
lean_inc(v_a_489_);
lean_dec(v___x_488_);
v___x_491_ = lean_box(0);
v_isShared_492_ = v_isSharedCheck_501_;
goto v_resetjp_490_;
}
v_resetjp_490_:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; lean_object* v___x_497_; lean_object* v___x_499_; 
v___x_493_ = lean_box(0);
v___x_494_ = l_Lean_Name_str___override(v___x_493_, v_a_481_);
v___x_495_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag(v_a_266_);
lean_dec(v_a_266_);
v___x_496_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf(v___x_495_);
lean_dec_ref(v___x_495_);
v___x_497_ = l_Lean_Expr_forallE___override(v___x_494_, v_a_485_, v_a_489_, v___x_496_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_497_);
v___x_499_ = v___x_491_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_497_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_502_ = lean_unsigned_to_nat(1u);
v___x_503_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_502_);
lean_inc(v___x_503_);
v___x_504_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_503_);
if (lean_obj_tag(v___x_504_) == 0)
{
lean_object* v_a_505_; lean_object* v___x_507_; uint8_t v_isShared_508_; uint8_t v_isSharedCheck_512_; 
lean_dec(v_a_266_);
v_a_505_ = lean_ctor_get(v___x_504_, 0);
v_isSharedCheck_512_ = !lean_is_exclusive(v___x_504_);
if (v_isSharedCheck_512_ == 0)
{
v___x_507_ = v___x_504_;
v_isShared_508_ = v_isSharedCheck_512_;
goto v_resetjp_506_;
}
else
{
lean_inc(v_a_505_);
lean_dec(v___x_504_);
v___x_507_ = lean_box(0);
v_isShared_508_ = v_isSharedCheck_512_;
goto v_resetjp_506_;
}
v_resetjp_506_:
{
lean_object* v___x_510_; 
if (v_isShared_508_ == 0)
{
v___x_510_ = v___x_507_;
goto v_reusejp_509_;
}
else
{
lean_object* v_reuseFailAlloc_511_; 
v_reuseFailAlloc_511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_511_, 0, v_a_505_);
v___x_510_ = v_reuseFailAlloc_511_;
goto v_reusejp_509_;
}
v_reusejp_509_:
{
return v___x_510_;
}
}
}
else
{
lean_object* v_a_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v_a_513_ = lean_ctor_get(v___x_504_, 0);
lean_inc(v_a_513_);
lean_dec_ref_known(v___x_504_, 1);
v___x_514_ = lean_unsigned_to_nat(2u);
v___x_515_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_514_);
lean_inc(v___x_515_);
v___x_516_ = l_Lean_Turbo_Engine_decodeExpr(v___x_515_);
if (lean_obj_tag(v___x_516_) == 0)
{
lean_dec(v_a_513_);
lean_dec(v_a_266_);
return v___x_516_;
}
else
{
lean_object* v_a_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; 
v_a_517_ = lean_ctor_get(v___x_516_, 0);
lean_inc(v_a_517_);
lean_dec_ref_known(v___x_516_, 1);
v___x_518_ = lean_unsigned_to_nat(3u);
v___x_519_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_518_);
lean_inc(v___x_519_);
v___x_520_ = l_Lean_Turbo_Engine_decodeExpr(v___x_519_);
if (lean_obj_tag(v___x_520_) == 0)
{
lean_dec(v_a_517_);
lean_dec(v_a_513_);
lean_dec(v_a_266_);
return v___x_520_;
}
else
{
lean_object* v_a_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_533_; 
v_a_521_ = lean_ctor_get(v___x_520_, 0);
v_isSharedCheck_533_ = !lean_is_exclusive(v___x_520_);
if (v_isSharedCheck_533_ == 0)
{
v___x_523_ = v___x_520_;
v_isShared_524_ = v_isSharedCheck_533_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_a_521_);
lean_dec(v___x_520_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_533_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; uint8_t v___x_528_; lean_object* v___x_529_; lean_object* v___x_531_; 
v___x_525_ = lean_box(0);
v___x_526_ = l_Lean_Name_str___override(v___x_525_, v_a_513_);
v___x_527_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag(v_a_266_);
lean_dec(v_a_266_);
v___x_528_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf(v___x_527_);
lean_dec_ref(v___x_527_);
v___x_529_ = l_Lean_Expr_lam___override(v___x_526_, v_a_517_, v_a_521_, v___x_528_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 0, v___x_529_);
v___x_531_ = v___x_523_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v___x_529_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_534_ = lean_unsigned_to_nat(1u);
v___x_535_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_534_);
lean_inc(v___x_535_);
v___x_536_ = l_Lean_Turbo_Engine_decodeExpr(v___x_535_);
if (lean_obj_tag(v___x_536_) == 0)
{
lean_dec(v_a_266_);
return v___x_536_;
}
else
{
lean_object* v_a_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
v_a_537_ = lean_ctor_get(v___x_536_, 0);
lean_inc(v_a_537_);
lean_dec_ref_known(v___x_536_, 1);
v___x_538_ = lean_unsigned_to_nat(2u);
v___x_539_ = lean_array_get(v___x_273_, v_a_266_, v___x_538_);
lean_dec(v_a_266_);
v___x_540_ = l_Lean_Turbo_Engine_decodeExpr(v___x_539_);
if (lean_obj_tag(v___x_540_) == 0)
{
lean_dec(v_a_537_);
return v___x_540_;
}
else
{
lean_object* v_a_541_; lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_549_; 
v_a_541_ = lean_ctor_get(v___x_540_, 0);
v_isSharedCheck_549_ = !lean_is_exclusive(v___x_540_);
if (v_isSharedCheck_549_ == 0)
{
v___x_543_ = v___x_540_;
v_isShared_544_ = v_isSharedCheck_549_;
goto v_resetjp_542_;
}
else
{
lean_inc(v_a_541_);
lean_dec(v___x_540_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_549_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v___x_545_; lean_object* v___x_547_; 
v___x_545_ = l_Lean_Expr_app___override(v_a_537_, v_a_541_);
if (v_isShared_544_ == 0)
{
lean_ctor_set(v___x_543_, 0, v___x_545_);
v___x_547_ = v___x_543_;
goto v_reusejp_546_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v___x_545_);
v___x_547_ = v_reuseFailAlloc_548_;
goto v_reusejp_546_;
}
v_reusejp_546_:
{
return v___x_547_;
}
}
}
}
}
}
else
{
lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_550_ = lean_unsigned_to_nat(1u);
v___x_551_ = lean_array_get_borrowed(v___x_273_, v_a_266_, v___x_550_);
lean_inc(v___x_551_);
v___x_552_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asStr(v___x_551_);
if (lean_obj_tag(v___x_552_) == 0)
{
lean_object* v_a_553_; lean_object* v___x_555_; uint8_t v_isShared_556_; uint8_t v_isSharedCheck_560_; 
lean_dec(v_a_266_);
v_a_553_ = lean_ctor_get(v___x_552_, 0);
v_isSharedCheck_560_ = !lean_is_exclusive(v___x_552_);
if (v_isSharedCheck_560_ == 0)
{
v___x_555_ = v___x_552_;
v_isShared_556_ = v_isSharedCheck_560_;
goto v_resetjp_554_;
}
else
{
lean_inc(v_a_553_);
lean_dec(v___x_552_);
v___x_555_ = lean_box(0);
v_isShared_556_ = v_isSharedCheck_560_;
goto v_resetjp_554_;
}
v_resetjp_554_:
{
lean_object* v___x_558_; 
if (v_isShared_556_ == 0)
{
v___x_558_ = v___x_555_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_a_553_);
v___x_558_ = v_reuseFailAlloc_559_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
return v___x_558_;
}
}
}
else
{
lean_object* v_a_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; 
v_a_561_ = lean_ctor_get(v___x_552_, 0);
lean_inc(v_a_561_);
lean_dec_ref_known(v___x_552_, 1);
v___x_562_ = lean_unsigned_to_nat(2u);
v___x_563_ = lean_array_get(v___x_273_, v_a_266_, v___x_562_);
lean_dec(v_a_266_);
v___x_564_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_asArr(v___x_563_);
if (lean_obj_tag(v___x_564_) == 0)
{
lean_object* v_a_565_; lean_object* v___x_567_; uint8_t v_isShared_568_; uint8_t v_isSharedCheck_572_; 
lean_dec(v_a_561_);
v_a_565_ = lean_ctor_get(v___x_564_, 0);
v_isSharedCheck_572_ = !lean_is_exclusive(v___x_564_);
if (v_isSharedCheck_572_ == 0)
{
v___x_567_ = v___x_564_;
v_isShared_568_ = v_isSharedCheck_572_;
goto v_resetjp_566_;
}
else
{
lean_inc(v_a_565_);
lean_dec(v___x_564_);
v___x_567_ = lean_box(0);
v_isShared_568_ = v_isSharedCheck_572_;
goto v_resetjp_566_;
}
v_resetjp_566_:
{
lean_object* v___x_570_; 
if (v_isShared_568_ == 0)
{
v___x_570_ = v___x_567_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v_a_565_);
v___x_570_ = v_reuseFailAlloc_571_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
return v___x_570_;
}
}
}
else
{
lean_object* v_a_573_; size_t v_sz_574_; size_t v___x_575_; lean_object* v___x_576_; 
v_a_573_ = lean_ctor_get(v___x_564_, 0);
lean_inc(v_a_573_);
lean_dec_ref_known(v___x_564_, 1);
v_sz_574_ = lean_array_size(v_a_573_);
v___x_575_ = ((size_t)0ULL);
v___x_576_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_decodeExpr_spec__0(v_sz_574_, v___x_575_, v_a_573_);
if (lean_obj_tag(v___x_576_) == 0)
{
lean_object* v_a_577_; lean_object* v___x_579_; uint8_t v_isShared_580_; uint8_t v_isSharedCheck_584_; 
lean_dec(v_a_561_);
v_a_577_ = lean_ctor_get(v___x_576_, 0);
v_isSharedCheck_584_ = !lean_is_exclusive(v___x_576_);
if (v_isSharedCheck_584_ == 0)
{
v___x_579_ = v___x_576_;
v_isShared_580_ = v_isSharedCheck_584_;
goto v_resetjp_578_;
}
else
{
lean_inc(v_a_577_);
lean_dec(v___x_576_);
v___x_579_ = lean_box(0);
v_isShared_580_ = v_isSharedCheck_584_;
goto v_resetjp_578_;
}
v_resetjp_578_:
{
lean_object* v___x_582_; 
if (v_isShared_580_ == 0)
{
v___x_582_ = v___x_579_;
goto v_reusejp_581_;
}
else
{
lean_object* v_reuseFailAlloc_583_; 
v_reuseFailAlloc_583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_583_, 0, v_a_577_);
v___x_582_ = v_reuseFailAlloc_583_;
goto v_reusejp_581_;
}
v_reusejp_581_:
{
return v___x_582_;
}
}
}
else
{
lean_object* v_a_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_595_; 
v_a_585_ = lean_ctor_get(v___x_576_, 0);
v_isSharedCheck_595_ = !lean_is_exclusive(v___x_576_);
if (v_isSharedCheck_595_ == 0)
{
v___x_587_ = v___x_576_;
v_isShared_588_ = v_isSharedCheck_595_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_a_585_);
lean_dec(v___x_576_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_595_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_593_; 
v___x_589_ = l_String_toName(v_a_561_);
v___x_590_ = lean_array_to_list(v_a_585_);
v___x_591_ = l_Lean_Expr_const___override(v___x_589_, v___x_590_);
if (v_isShared_588_ == 0)
{
lean_ctor_set(v___x_587_, 0, v___x_591_);
v___x_593_ = v___x_587_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_594_; 
v_reuseFailAlloc_594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_594_, 0, v___x_591_);
v___x_593_ = v_reuseFailAlloc_594_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
return v___x_593_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_596_ = lean_unsigned_to_nat(1u);
v___x_597_ = lean_array_get(v___x_273_, v_a_266_, v___x_596_);
lean_dec(v_a_266_);
v___x_598_ = l_Lean_Turbo_Engine_decodeLevel(v___x_597_);
if (lean_obj_tag(v___x_598_) == 0)
{
lean_object* v_a_599_; lean_object* v___x_601_; uint8_t v_isShared_602_; uint8_t v_isSharedCheck_606_; 
v_a_599_ = lean_ctor_get(v___x_598_, 0);
v_isSharedCheck_606_ = !lean_is_exclusive(v___x_598_);
if (v_isSharedCheck_606_ == 0)
{
v___x_601_ = v___x_598_;
v_isShared_602_ = v_isSharedCheck_606_;
goto v_resetjp_600_;
}
else
{
lean_inc(v_a_599_);
lean_dec(v___x_598_);
v___x_601_ = lean_box(0);
v_isShared_602_ = v_isSharedCheck_606_;
goto v_resetjp_600_;
}
v_resetjp_600_:
{
lean_object* v___x_604_; 
if (v_isShared_602_ == 0)
{
v___x_604_ = v___x_601_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v_a_599_);
v___x_604_ = v_reuseFailAlloc_605_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
return v___x_604_;
}
}
}
else
{
lean_object* v_a_607_; lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_615_; 
v_a_607_ = lean_ctor_get(v___x_598_, 0);
v_isSharedCheck_615_ = !lean_is_exclusive(v___x_598_);
if (v_isSharedCheck_615_ == 0)
{
v___x_609_ = v___x_598_;
v_isShared_610_ = v_isSharedCheck_615_;
goto v_resetjp_608_;
}
else
{
lean_inc(v_a_607_);
lean_dec(v___x_598_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_615_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
lean_object* v___x_611_; lean_object* v___x_613_; 
v___x_611_ = l_Lean_Expr_sort___override(v_a_607_);
if (v_isShared_610_ == 0)
{
lean_ctor_set(v___x_609_, 0, v___x_611_);
v___x_613_ = v___x_609_;
goto v_reusejp_612_;
}
else
{
lean_object* v_reuseFailAlloc_614_; 
v_reuseFailAlloc_614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_614_, 0, v___x_611_);
v___x_613_ = v_reuseFailAlloc_614_;
goto v_reusejp_612_;
}
v_reusejp_612_:
{
return v___x_613_;
}
}
}
}
}
else
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
lean_del_object(v___x_286_);
lean_dec(v_a_284_);
lean_del_object(v___x_268_);
v___x_616_ = lean_unsigned_to_nat(1u);
v___x_617_ = lean_array_get(v___x_273_, v_a_266_, v___x_616_);
lean_dec(v_a_266_);
v___x_618_ = l_Lean_Json_getNat_x3f(v___x_617_);
if (lean_obj_tag(v___x_618_) == 0)
{
lean_object* v_a_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_626_; 
v_a_619_ = lean_ctor_get(v___x_618_, 0);
v_isSharedCheck_626_ = !lean_is_exclusive(v___x_618_);
if (v_isSharedCheck_626_ == 0)
{
v___x_621_ = v___x_618_;
v_isShared_622_ = v_isSharedCheck_626_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_a_619_);
lean_dec(v___x_618_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_626_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v___x_624_; 
if (v_isShared_622_ == 0)
{
v___x_624_ = v___x_621_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_625_; 
v_reuseFailAlloc_625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_625_, 0, v_a_619_);
v___x_624_ = v_reuseFailAlloc_625_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
return v___x_624_;
}
}
}
else
{
lean_object* v_a_627_; lean_object* v___x_629_; uint8_t v_isShared_630_; uint8_t v_isSharedCheck_635_; 
v_a_627_ = lean_ctor_get(v___x_618_, 0);
v_isSharedCheck_635_ = !lean_is_exclusive(v___x_618_);
if (v_isSharedCheck_635_ == 0)
{
v___x_629_ = v___x_618_;
v_isShared_630_ = v_isSharedCheck_635_;
goto v_resetjp_628_;
}
else
{
lean_inc(v_a_627_);
lean_dec(v___x_618_);
v___x_629_ = lean_box(0);
v_isShared_630_ = v_isSharedCheck_635_;
goto v_resetjp_628_;
}
v_resetjp_628_:
{
lean_object* v___x_631_; lean_object* v___x_633_; 
v___x_631_ = l_Lean_Expr_bvar___override(v_a_627_);
if (v_isShared_630_ == 0)
{
lean_ctor_set(v___x_629_, 0, v___x_631_);
v___x_633_ = v___x_629_;
goto v_reusejp_632_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v___x_631_);
v___x_633_ = v_reuseFailAlloc_634_;
goto v_reusejp_632_;
}
v_reusejp_632_:
{
return v___x_633_;
}
}
}
}
v___jp_288_:
{
lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_294_; 
v___x_289_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__0));
v___x_290_ = lean_string_append(v___x_289_, v_a_284_);
lean_dec(v_a_284_);
v___x_291_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__1));
v___x_292_ = lean_string_append(v___x_290_, v___x_291_);
if (v_isShared_287_ == 0)
{
lean_ctor_set_tag(v___x_286_, 0);
lean_ctor_set(v___x_286_, 0, v___x_292_);
v___x_294_ = v___x_286_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_295_; 
v_reuseFailAlloc_295_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_295_, 0, v___x_292_);
v___x_294_ = v_reuseFailAlloc_295_;
goto v_reusejp_293_;
}
v_reusejp_293_:
{
return v___x_294_;
}
}
}
}
}
else
{
lean_object* v___x_637_; 
lean_del_object(v___x_268_);
lean_dec(v_a_266_);
v___x_637_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__19));
return v___x_637_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__1(lean_object* v_j_661_, lean_object* v_k_662_){
_start:
{
lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_663_ = l_Lean_Json_getObjValD(v_j_661_, v_k_662_);
v___x_664_ = l_Lean_Json_getStr_x3f(v___x_663_);
return v___x_664_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__1___boxed(lean_object* v_j_665_, lean_object* v_k_666_){
_start:
{
lean_object* v_res_667_; 
v_res_667_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__1(v_j_665_, v_k_666_);
lean_dec_ref(v_k_666_);
return v_res_667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkTerm___lam__0(){
_start:
{
lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_669_ = lean_io_mono_nanos_now();
v___x_670_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_670_, 0, v___x_669_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkTerm___lam__0___boxed(lean_object* v___y_671_){
_start:
{
lean_object* v_res_672_; 
v_res_672_ = l_Lean_Turbo_Engine_checkTerm___lam__0();
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_checkTerm_spec__2(lean_object* v_a_673_, lean_object* v_a_674_){
_start:
{
if (lean_obj_tag(v_a_673_) == 0)
{
lean_object* v___x_675_; 
v___x_675_ = l_List_reverse___redArg(v_a_674_);
return v___x_675_;
}
else
{
lean_object* v_head_676_; lean_object* v_tail_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_687_; 
v_head_676_ = lean_ctor_get(v_a_673_, 0);
v_tail_677_ = lean_ctor_get(v_a_673_, 1);
v_isSharedCheck_687_ = !lean_is_exclusive(v_a_673_);
if (v_isSharedCheck_687_ == 0)
{
v___x_679_ = v_a_673_;
v_isShared_680_ = v_isSharedCheck_687_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_tail_677_);
lean_inc(v_head_676_);
lean_dec(v_a_673_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_687_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_684_; 
v___x_681_ = lean_box(0);
v___x_682_ = l_Lean_Name_str___override(v___x_681_, v_head_676_);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 1, v_a_674_);
lean_ctor_set(v___x_679_, 0, v___x_682_);
v___x_684_ = v___x_679_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v___x_682_);
lean_ctor_set(v_reuseFailAlloc_686_, 1, v_a_674_);
v___x_684_ = v_reuseFailAlloc_686_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
v_a_673_ = v_tail_677_;
v_a_674_ = v___x_684_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0_spec__0(lean_object* v_a_688_, lean_object* v_as_689_, size_t v_i_690_, size_t v_stop_691_){
_start:
{
uint8_t v___x_692_; 
v___x_692_ = lean_usize_dec_eq(v_i_690_, v_stop_691_);
if (v___x_692_ == 0)
{
lean_object* v___x_693_; uint8_t v___x_694_; 
v___x_693_ = lean_array_uget_borrowed(v_as_689_, v_i_690_);
v___x_694_ = lean_name_eq(v_a_688_, v___x_693_);
if (v___x_694_ == 0)
{
size_t v___x_695_; size_t v___x_696_; 
v___x_695_ = ((size_t)1ULL);
v___x_696_ = lean_usize_add(v_i_690_, v___x_695_);
v_i_690_ = v___x_696_;
goto _start;
}
else
{
return v___x_694_;
}
}
else
{
uint8_t v___x_698_; 
v___x_698_ = 0;
return v___x_698_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0_spec__0___boxed(lean_object* v_a_699_, lean_object* v_as_700_, lean_object* v_i_701_, lean_object* v_stop_702_){
_start:
{
size_t v_i_boxed_703_; size_t v_stop_boxed_704_; uint8_t v_res_705_; lean_object* v_r_706_; 
v_i_boxed_703_ = lean_unbox_usize(v_i_701_);
lean_dec(v_i_701_);
v_stop_boxed_704_ = lean_unbox_usize(v_stop_702_);
lean_dec(v_stop_702_);
v_res_705_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0_spec__0(v_a_699_, v_as_700_, v_i_boxed_703_, v_stop_boxed_704_);
lean_dec_ref(v_as_700_);
lean_dec(v_a_699_);
v_r_706_ = lean_box(v_res_705_);
return v_r_706_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0(lean_object* v_as_707_, lean_object* v_a_708_){
_start:
{
lean_object* v___x_709_; lean_object* v___x_710_; uint8_t v___x_711_; 
v___x_709_ = lean_unsigned_to_nat(0u);
v___x_710_ = lean_array_get_size(v_as_707_);
v___x_711_ = lean_nat_dec_lt(v___x_709_, v___x_710_);
if (v___x_711_ == 0)
{
return v___x_711_;
}
else
{
if (v___x_711_ == 0)
{
return v___x_711_;
}
else
{
size_t v___x_712_; size_t v___x_713_; uint8_t v___x_714_; 
v___x_712_ = ((size_t)0ULL);
v___x_713_ = lean_usize_of_nat(v___x_710_);
v___x_714_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0_spec__0(v_a_708_, v_as_707_, v___x_712_, v___x_713_);
return v___x_714_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0___boxed(lean_object* v_as_715_, lean_object* v_a_716_){
_start:
{
uint8_t v_res_717_; lean_object* v_r_718_; 
v_res_717_ = l_Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0(v_as_715_, v_a_716_);
lean_dec(v_a_716_);
lean_dec_ref(v_as_715_);
v_r_718_ = lean_box(v_res_717_);
return v_r_718_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_checkTerm_spec__5(lean_object* v_as_719_, size_t v_i_720_, size_t v_stop_721_, lean_object* v_b_722_){
_start:
{
lean_object* v___y_724_; uint8_t v___x_728_; 
v___x_728_ = lean_usize_dec_eq(v_i_720_, v_stop_721_);
if (v___x_728_ == 0)
{
lean_object* v___x_729_; lean_object* v___x_730_; uint8_t v___x_731_; 
v___x_729_ = lean_array_uget_borrowed(v_as_719_, v_i_720_);
v___x_730_ = ((lean_object*)(l_Lean_Turbo_Engine_trustedAxiomNames));
v___x_731_ = l_Array_contains___at___00Lean_Turbo_Engine_checkTerm_spec__0(v___x_730_, v___x_729_);
if (v___x_731_ == 0)
{
lean_object* v___x_732_; 
lean_inc(v___x_729_);
v___x_732_ = lean_array_push(v_b_722_, v___x_729_);
v___y_724_ = v___x_732_;
goto v___jp_723_;
}
else
{
v___y_724_ = v_b_722_;
goto v___jp_723_;
}
}
else
{
return v_b_722_;
}
v___jp_723_:
{
size_t v___x_725_; size_t v___x_726_; 
v___x_725_ = ((size_t)1ULL);
v___x_726_ = lean_usize_add(v_i_720_, v___x_725_);
v_i_720_ = v___x_726_;
v_b_722_ = v___y_724_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_checkTerm_spec__5___boxed(lean_object* v_as_733_, lean_object* v_i_734_, lean_object* v_stop_735_, lean_object* v_b_736_){
_start:
{
size_t v_i_boxed_737_; size_t v_stop_boxed_738_; lean_object* v_res_739_; 
v_i_boxed_737_ = lean_unbox_usize(v_i_734_);
lean_dec(v_i_734_);
v_stop_boxed_738_ = lean_unbox_usize(v_stop_735_);
lean_dec(v_stop_735_);
v_res_739_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_checkTerm_spec__5(v_as_733_, v_i_boxed_737_, v_stop_boxed_738_, v_b_736_);
lean_dec_ref(v_as_733_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4_spec__5(lean_object* v_x_741_, lean_object* v_x_742_){
_start:
{
if (lean_obj_tag(v_x_742_) == 0)
{
return v_x_741_;
}
else
{
lean_object* v_head_743_; lean_object* v_tail_744_; lean_object* v___x_745_; lean_object* v___x_746_; uint8_t v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; 
v_head_743_ = lean_ctor_get(v_x_742_, 0);
lean_inc(v_head_743_);
v_tail_744_ = lean_ctor_get(v_x_742_, 1);
lean_inc(v_tail_744_);
lean_dec_ref_known(v_x_742_, 2);
v___x_745_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4_spec__5___closed__0));
v___x_746_ = lean_string_append(v_x_741_, v___x_745_);
v___x_747_ = 1;
v___x_748_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_743_, v___x_747_);
v___x_749_ = lean_string_append(v___x_746_, v___x_748_);
lean_dec_ref(v___x_748_);
v_x_741_ = v___x_749_;
v_x_742_ = v_tail_744_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4(lean_object* v_x_754_){
_start:
{
if (lean_obj_tag(v_x_754_) == 0)
{
lean_object* v___x_755_; 
v___x_755_ = ((lean_object*)(l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__0));
return v___x_755_;
}
else
{
lean_object* v_tail_756_; 
v_tail_756_ = lean_ctor_get(v_x_754_, 1);
if (lean_obj_tag(v_tail_756_) == 0)
{
lean_object* v_head_757_; lean_object* v___x_758_; uint8_t v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
v_head_757_ = lean_ctor_get(v_x_754_, 0);
lean_inc(v_head_757_);
lean_dec_ref_known(v_x_754_, 2);
v___x_758_ = ((lean_object*)(l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__1));
v___x_759_ = 1;
v___x_760_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_757_, v___x_759_);
v___x_761_ = lean_string_append(v___x_758_, v___x_760_);
lean_dec_ref(v___x_760_);
v___x_762_ = ((lean_object*)(l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__2));
v___x_763_ = lean_string_append(v___x_761_, v___x_762_);
return v___x_763_;
}
else
{
lean_object* v_head_764_; lean_object* v___x_765_; uint8_t v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; uint32_t v___x_770_; lean_object* v___x_771_; 
lean_inc(v_tail_756_);
v_head_764_ = lean_ctor_get(v_x_754_, 0);
lean_inc(v_head_764_);
lean_dec_ref_known(v_x_754_, 2);
v___x_765_ = ((lean_object*)(l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4___closed__1));
v___x_766_ = 1;
v___x_767_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_764_, v___x_766_);
v___x_768_ = lean_string_append(v___x_765_, v___x_767_);
lean_dec_ref(v___x_767_);
v___x_769_ = l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4_spec__5(v___x_768_, v_tail_756_);
v___x_770_ = 93;
v___x_771_ = lean_string_push(v___x_769_, v___x_770_);
return v___x_771_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_checkTerm_spec__3(size_t v_sz_772_, size_t v_i_773_, lean_object* v_bs_774_){
_start:
{
uint8_t v___x_775_; 
v___x_775_ = lean_usize_dec_lt(v_i_773_, v_sz_772_);
if (v___x_775_ == 0)
{
return v_bs_774_;
}
else
{
lean_object* v_v_776_; lean_object* v___x_777_; lean_object* v_bs_x27_778_; lean_object* v___x_779_; size_t v___x_780_; size_t v___x_781_; lean_object* v___x_782_; 
v_v_776_ = lean_array_uget(v_bs_774_, v_i_773_);
v___x_777_ = lean_unsigned_to_nat(0u);
v_bs_x27_778_ = lean_array_uset(v_bs_774_, v_i_773_, v___x_777_);
v___x_779_ = l_Lean_Name_toString(v_v_776_, v___x_775_);
v___x_780_ = ((size_t)1ULL);
v___x_781_ = lean_usize_add(v_i_773_, v___x_780_);
v___x_782_ = lean_array_uset(v_bs_x27_778_, v_i_773_, v___x_779_);
v_i_773_ = v___x_781_;
v_bs_774_ = v___x_782_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_checkTerm_spec__3___boxed(lean_object* v_sz_784_, lean_object* v_i_785_, lean_object* v_bs_786_){
_start:
{
size_t v_sz_boxed_787_; size_t v_i_boxed_788_; lean_object* v_res_789_; 
v_sz_boxed_787_ = lean_unbox_usize(v_sz_784_);
lean_dec(v_sz_784_);
v_i_boxed_788_ = lean_unbox_usize(v_i_785_);
lean_dec(v_i_785_);
v_res_789_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_checkTerm_spec__3(v_sz_boxed_787_, v_i_boxed_788_, v_bs_786_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8_spec__9(size_t v_sz_790_, size_t v_i_791_, lean_object* v_bs_792_){
_start:
{
uint8_t v___x_793_; 
v___x_793_ = lean_usize_dec_lt(v_i_791_, v_sz_790_);
if (v___x_793_ == 0)
{
lean_object* v___x_794_; 
v___x_794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_794_, 0, v_bs_792_);
return v___x_794_;
}
else
{
lean_object* v_v_795_; lean_object* v___x_796_; 
v_v_795_ = lean_array_uget_borrowed(v_bs_792_, v_i_791_);
lean_inc(v_v_795_);
v___x_796_ = l_Lean_Json_getStr_x3f(v_v_795_);
if (lean_obj_tag(v___x_796_) == 0)
{
lean_object* v_a_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_804_; 
lean_dec_ref(v_bs_792_);
v_a_797_ = lean_ctor_get(v___x_796_, 0);
v_isSharedCheck_804_ = !lean_is_exclusive(v___x_796_);
if (v_isSharedCheck_804_ == 0)
{
v___x_799_ = v___x_796_;
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_a_797_);
lean_dec(v___x_796_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_804_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
lean_object* v___x_802_; 
if (v_isShared_800_ == 0)
{
v___x_802_ = v___x_799_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v_a_797_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
else
{
lean_object* v_a_805_; lean_object* v___x_806_; lean_object* v_bs_x27_807_; size_t v___x_808_; size_t v___x_809_; lean_object* v___x_810_; 
v_a_805_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_a_805_);
lean_dec_ref_known(v___x_796_, 1);
v___x_806_ = lean_unsigned_to_nat(0u);
v_bs_x27_807_ = lean_array_uset(v_bs_792_, v_i_791_, v___x_806_);
v___x_808_ = ((size_t)1ULL);
v___x_809_ = lean_usize_add(v_i_791_, v___x_808_);
v___x_810_ = lean_array_uset(v_bs_x27_807_, v_i_791_, v_a_805_);
v_i_791_ = v___x_809_;
v_bs_792_ = v___x_810_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8_spec__9___boxed(lean_object* v_sz_812_, lean_object* v_i_813_, lean_object* v_bs_814_){
_start:
{
size_t v_sz_boxed_815_; size_t v_i_boxed_816_; lean_object* v_res_817_; 
v_sz_boxed_815_ = lean_unbox_usize(v_sz_812_);
lean_dec(v_sz_812_);
v_i_boxed_816_ = lean_unbox_usize(v_i_813_);
lean_dec(v_i_813_);
v_res_817_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8_spec__9(v_sz_boxed_815_, v_i_boxed_816_, v_bs_814_);
return v_res_817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8(lean_object* v_x_819_){
_start:
{
if (lean_obj_tag(v_x_819_) == 4)
{
lean_object* v_elems_820_; size_t v_sz_821_; size_t v___x_822_; lean_object* v___x_823_; 
v_elems_820_ = lean_ctor_get(v_x_819_, 0);
lean_inc_ref(v_elems_820_);
lean_dec_ref_known(v_x_819_, 1);
v_sz_821_ = lean_array_size(v_elems_820_);
v___x_822_ = ((size_t)0ULL);
v___x_823_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8_spec__9(v_sz_821_, v___x_822_, v_elems_820_);
return v___x_823_;
}
else
{
lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_824_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8___closed__0));
v___x_825_ = lean_unsigned_to_nat(80u);
v___x_826_ = l_Lean_Json_pretty(v_x_819_, v___x_825_);
v___x_827_ = lean_string_append(v___x_824_, v___x_826_);
lean_dec_ref(v___x_826_);
v___x_828_ = ((lean_object*)(l_Lean_Turbo_Engine_decodeExpr___closed__0));
v___x_829_ = lean_string_append(v___x_827_, v___x_828_);
v___x_830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_830_, 0, v___x_829_);
return v___x_830_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6(lean_object* v_j_831_, lean_object* v_k_832_){
_start:
{
lean_object* v___x_833_; lean_object* v___x_834_; 
v___x_833_ = l_Lean_Json_getObjValD(v_j_831_, v_k_832_);
v___x_834_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6_spec__8(v___x_833_);
return v___x_834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6___boxed(lean_object* v_j_835_, lean_object* v_k_836_){
_start:
{
lean_object* v_res_837_; 
v_res_837_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6(v_j_835_, v_k_836_);
lean_dec_ref(v_k_836_);
return v_res_837_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkTerm(lean_object* v_env_863_, lean_object* v_line_864_, uint8_t v_checkAxioms_865_, uint8_t v_rl_866_){
_start:
{
lean_object* v___x_868_; lean_object* v_a_869_; lean_object* v___x_871_; uint8_t v_isShared_872_; uint8_t v_isSharedCheck_1117_; 
v___x_868_ = l_Lean_Turbo_Engine_checkTerm___lam__0();
v_a_869_ = lean_ctor_get(v___x_868_, 0);
v_isSharedCheck_1117_ = !lean_is_exclusive(v___x_868_);
if (v_isSharedCheck_1117_ == 0)
{
v___x_871_ = v___x_868_;
v_isShared_872_ = v_isSharedCheck_1117_;
goto v_resetjp_870_;
}
else
{
lean_inc(v_a_869_);
lean_dec(v___x_868_);
v___x_871_ = lean_box(0);
v_isShared_872_ = v_isSharedCheck_1117_;
goto v_resetjp_870_;
}
v_resetjp_870_:
{
lean_object* v_id_874_; lean_object* v_m_875_; lean_object* v___y_889_; lean_object* v___y_890_; lean_object* v___y_891_; lean_object* v___y_892_; lean_object* v___y_893_; lean_object* v___y_894_; size_t v___y_895_; lean_object* v___y_896_; uint8_t v___y_897_; lean_object* v___y_898_; lean_object* v___y_913_; lean_object* v___y_914_; lean_object* v___y_915_; lean_object* v___y_916_; lean_object* v___y_917_; size_t v___y_918_; lean_object* v___y_919_; lean_object* v___y_938_; lean_object* v___y_939_; lean_object* v___y_940_; lean_object* v___y_941_; size_t v___y_942_; lean_object* v_val_943_; lean_object* v___y_955_; lean_object* v___y_956_; lean_object* v___y_957_; lean_object* v___y_958_; lean_object* v___y_959_; lean_object* v___y_960_; size_t v___y_961_; lean_object* v___y_966_; uint8_t v___y_967_; lean_object* v___y_968_; lean_object* v___y_969_; lean_object* v___y_970_; lean_object* v___y_971_; size_t v___y_972_; size_t v___y_973_; lean_object* v___y_974_; lean_object* v___y_975_; lean_object* v___y_985_; lean_object* v___y_986_; lean_object* v___y_987_; uint8_t v___y_988_; lean_object* v___y_989_; lean_object* v___y_990_; lean_object* v___y_991_; uint8_t v___y_992_; lean_object* v___y_993_; lean_object* v___y_994_; lean_object* v___x_1028_; 
v___x_1028_ = l_Lean_Json_parse(v_line_864_);
if (lean_obj_tag(v___x_1028_) == 0)
{
lean_object* v_a_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; 
lean_dec_ref(v_env_863_);
v_a_1029_ = lean_ctor_get(v___x_1028_, 0);
lean_inc(v_a_1029_);
lean_dec_ref_known(v___x_1028_, 1);
v___x_1030_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__6));
v___x_1031_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__7));
v___x_1032_ = lean_string_append(v___x_1031_, v_a_1029_);
lean_dec(v_a_1029_);
v_id_874_ = v___x_1030_;
v_m_875_ = v___x_1032_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1033_; lean_object* v___y_1035_; lean_object* v___y_1036_; lean_object* v___y_1037_; lean_object* v___y_1038_; lean_object* v___y_1039_; lean_object* v___y_1086_; lean_object* v___y_1087_; lean_object* v___y_1088_; lean_object* v___y_1089_; lean_object* v___y_1095_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
v_a_1033_ = lean_ctor_get(v___x_1028_, 0);
lean_inc_n(v_a_1033_, 2);
lean_dec_ref_known(v___x_1028_, 1);
v___x_1113_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__23));
v___x_1114_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__1(v_a_1033_, v___x_1113_);
if (lean_obj_tag(v___x_1114_) == 0)
{
lean_object* v___x_1115_; 
lean_dec_ref_known(v___x_1114_, 1);
v___x_1115_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__6));
v___y_1095_ = v___x_1115_;
goto v___jp_1094_;
}
else
{
lean_object* v_a_1116_; 
v_a_1116_ = lean_ctor_get(v___x_1114_, 0);
lean_inc(v_a_1116_);
lean_dec_ref_known(v___x_1114_, 1);
v___y_1095_ = v_a_1116_;
goto v___jp_1094_;
}
v___jp_1034_:
{
lean_object* v___x_1040_; lean_object* v___x_1041_; 
v___x_1040_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__8));
lean_inc(v_a_1033_);
v___x_1041_ = l_Lean_Json_getObjVal_x3f(v_a_1033_, v___x_1040_);
if (lean_obj_tag(v___x_1041_) == 0)
{
lean_object* v___x_1042_; 
lean_dec_ref_known(v___x_1041_, 1);
lean_dec_ref(v___y_1039_);
lean_dec_ref(v___y_1037_);
lean_dec_ref(v___y_1036_);
lean_dec_ref(v___y_1035_);
lean_dec(v_a_1033_);
lean_dec_ref(v_env_863_);
v___x_1042_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__9));
v_id_874_ = v___y_1038_;
v_m_875_ = v___x_1042_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; 
v_a_1043_ = lean_ctor_get(v___x_1041_, 0);
lean_inc(v_a_1043_);
lean_dec_ref_known(v___x_1041_, 1);
v___x_1044_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__10));
v___x_1045_ = l_Lean_Json_getObjVal_x3f(v_a_1033_, v___x_1044_);
if (lean_obj_tag(v___x_1045_) == 0)
{
lean_object* v___x_1046_; 
lean_dec_ref_known(v___x_1045_, 1);
lean_dec(v_a_1043_);
lean_dec_ref(v___y_1039_);
lean_dec_ref(v___y_1037_);
lean_dec_ref(v___y_1036_);
lean_dec_ref(v___y_1035_);
lean_dec_ref(v_env_863_);
v___x_1046_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__11));
v_id_874_ = v___y_1038_;
v_m_875_ = v___x_1046_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1047_; lean_object* v___x_1048_; 
v_a_1047_ = lean_ctor_get(v___x_1045_, 0);
lean_inc(v_a_1047_);
lean_dec_ref_known(v___x_1045_, 1);
v___x_1048_ = l_Lean_Turbo_Engine_decodeExpr(v_a_1043_);
if (lean_obj_tag(v___x_1048_) == 0)
{
lean_object* v_a_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
lean_dec(v_a_1047_);
lean_dec_ref(v___y_1039_);
lean_dec_ref(v___y_1037_);
lean_dec_ref(v___y_1036_);
lean_dec_ref(v___y_1035_);
lean_dec_ref(v_env_863_);
v_a_1049_ = lean_ctor_get(v___x_1048_, 0);
lean_inc(v_a_1049_);
lean_dec_ref_known(v___x_1048_, 1);
v___x_1050_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__12));
v___x_1051_ = lean_string_append(v___x_1050_, v_a_1049_);
lean_dec(v_a_1049_);
v_id_874_ = v___y_1038_;
v_m_875_ = v___x_1051_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1052_; lean_object* v___x_1053_; 
v_a_1052_ = lean_ctor_get(v___x_1048_, 0);
lean_inc(v_a_1052_);
lean_dec_ref_known(v___x_1048_, 1);
v___x_1053_ = l_Lean_Turbo_Engine_decodeExpr(v_a_1047_);
if (lean_obj_tag(v___x_1053_) == 0)
{
lean_object* v_a_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; 
lean_dec(v_a_1052_);
lean_dec_ref(v___y_1039_);
lean_dec_ref(v___y_1037_);
lean_dec_ref(v___y_1036_);
lean_dec_ref(v___y_1035_);
lean_dec_ref(v_env_863_);
v_a_1054_ = lean_ctor_get(v___x_1053_, 0);
lean_inc(v_a_1054_);
lean_dec_ref_known(v___x_1053_, 1);
v___x_1055_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__13));
v___x_1056_ = lean_string_append(v___x_1055_, v_a_1054_);
lean_dec(v_a_1054_);
v_id_874_ = v___y_1038_;
v_m_875_ = v___x_1056_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v_a_1062_; lean_object* v___x_1064_; uint8_t v_isShared_1065_; uint8_t v_isSharedCheck_1084_; 
v_a_1057_ = lean_ctor_get(v___x_1053_, 0);
lean_inc(v_a_1057_);
lean_dec_ref_known(v___x_1053_, 1);
v___x_1058_ = lean_array_to_list(v___y_1039_);
v___x_1059_ = lean_box(0);
v___x_1060_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_checkTerm_spec__2(v___x_1058_, v___x_1059_);
v___x_1061_ = l_Lean_Turbo_Engine_checkTerm___lam__0();
v_a_1062_ = lean_ctor_get(v___x_1061_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1061_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1064_ = v___x_1061_;
v_isShared_1065_ = v_isSharedCheck_1084_;
goto v_resetjp_1063_;
}
else
{
lean_inc(v_a_1062_);
lean_dec(v___x_1061_);
v___x_1064_ = lean_box(0);
v_isShared_1065_ = v_isSharedCheck_1084_;
goto v_resetjp_1063_;
}
v_resetjp_1063_:
{
lean_object* v___x_1066_; lean_object* v___x_1067_; uint8_t v___x_1068_; uint8_t v___x_1069_; 
v___x_1066_ = l_String_toName(v___y_1037_);
v___x_1067_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__14));
v___x_1068_ = lean_string_dec_eq(v___y_1036_, v___x_1067_);
lean_dec_ref(v___y_1036_);
v___x_1069_ = 1;
if (v___x_1068_ == 0)
{
lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1074_; 
lean_inc(v___x_1060_);
lean_inc_n(v___x_1066_, 2);
v___x_1070_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1066_);
lean_ctor_set(v___x_1070_, 1, v___x_1060_);
lean_ctor_set(v___x_1070_, 2, v_a_1052_);
v___x_1071_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1071_, 0, v___x_1066_);
lean_ctor_set(v___x_1071_, 1, v___x_1059_);
lean_inc(v_a_1057_);
v___x_1072_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1072_, 0, v___x_1070_);
lean_ctor_set(v___x_1072_, 1, v_a_1057_);
lean_ctor_set(v___x_1072_, 2, v___x_1071_);
if (v_isShared_1065_ == 0)
{
lean_ctor_set_tag(v___x_1064_, 2);
lean_ctor_set(v___x_1064_, 0, v___x_1072_);
v___x_1074_ = v___x_1064_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v___x_1072_);
v___x_1074_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
v___y_985_ = v___y_1035_;
v___y_986_ = v_a_1057_;
v___y_987_ = v___x_1059_;
v___y_988_ = v___x_1069_;
v___y_989_ = v___x_1066_;
v___y_990_ = v_a_1062_;
v___y_991_ = v___y_1038_;
v___y_992_ = v___x_1068_;
v___y_993_ = v___x_1060_;
v___y_994_ = v___x_1074_;
goto v___jp_984_;
}
}
else
{
lean_object* v___x_1076_; lean_object* v___x_1077_; uint8_t v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1082_; 
lean_inc(v___x_1060_);
lean_inc_n(v___x_1066_, 2);
v___x_1076_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1066_);
lean_ctor_set(v___x_1076_, 1, v___x_1060_);
lean_ctor_set(v___x_1076_, 2, v_a_1052_);
v___x_1077_ = lean_box(1);
v___x_1078_ = 1;
v___x_1079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1066_);
lean_ctor_set(v___x_1079_, 1, v___x_1059_);
lean_inc(v_a_1057_);
v___x_1080_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1080_, 0, v___x_1076_);
lean_ctor_set(v___x_1080_, 1, v_a_1057_);
lean_ctor_set(v___x_1080_, 2, v___x_1077_);
lean_ctor_set(v___x_1080_, 3, v___x_1079_);
lean_ctor_set_uint8(v___x_1080_, sizeof(void*)*4, v___x_1078_);
if (v_isShared_1065_ == 0)
{
lean_ctor_set_tag(v___x_1064_, 1);
lean_ctor_set(v___x_1064_, 0, v___x_1080_);
v___x_1082_ = v___x_1064_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v___x_1080_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
v___y_985_ = v___y_1035_;
v___y_986_ = v_a_1057_;
v___y_987_ = v___x_1059_;
v___y_988_ = v___x_1069_;
v___y_989_ = v___x_1066_;
v___y_990_ = v_a_1062_;
v___y_991_ = v___y_1038_;
v___y_992_ = v___x_1068_;
v___y_993_ = v___x_1060_;
v___y_994_ = v___x_1082_;
goto v___jp_984_;
}
}
}
}
}
}
}
}
v___jp_1085_:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1090_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__15));
lean_inc(v_a_1033_);
v___x_1091_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__6(v_a_1033_, v___x_1090_);
if (lean_obj_tag(v___x_1091_) == 0)
{
lean_object* v___x_1092_; 
lean_dec_ref_known(v___x_1091_, 1);
v___x_1092_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__1));
v___y_1035_ = v___y_1086_;
v___y_1036_ = v___y_1089_;
v___y_1037_ = v___y_1087_;
v___y_1038_ = v___y_1088_;
v___y_1039_ = v___x_1092_;
goto v___jp_1034_;
}
else
{
lean_object* v_a_1093_; 
v_a_1093_ = lean_ctor_get(v___x_1091_, 0);
lean_inc(v_a_1093_);
lean_dec_ref_known(v___x_1091_, 1);
v___y_1035_ = v___y_1086_;
v___y_1036_ = v___y_1089_;
v___y_1037_ = v___y_1087_;
v___y_1038_ = v___y_1088_;
v___y_1039_ = v_a_1093_;
goto v___jp_1034_;
}
}
v___jp_1094_:
{
lean_object* v___x_1096_; lean_object* v___x_1097_; 
v___x_1096_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__16));
lean_inc(v_a_1033_);
v___x_1097_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__1(v_a_1033_, v___x_1096_);
if (lean_obj_tag(v___x_1097_) == 0)
{
lean_object* v___x_1098_; 
lean_dec_ref_known(v___x_1097_, 1);
lean_dec(v_a_1033_);
lean_dec_ref(v_env_863_);
v___x_1098_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__17));
v_id_874_ = v___y_1095_;
v_m_875_ = v___x_1098_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v_a_1099_ = lean_ctor_get(v___x_1097_, 0);
lean_inc(v_a_1099_);
lean_dec_ref_known(v___x_1097_, 1);
v___x_1100_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__18));
lean_inc(v_a_1033_);
v___x_1101_ = l_Lean_Json_getObjVal_x3f(v_a_1033_, v___x_1100_);
if (lean_obj_tag(v___x_1101_) == 0)
{
lean_object* v___x_1102_; 
lean_dec_ref_known(v___x_1101_, 1);
lean_dec(v_a_1099_);
lean_dec(v_a_1033_);
lean_dec_ref(v_env_863_);
v___x_1102_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__19));
v_id_874_ = v___y_1095_;
v_m_875_ = v___x_1102_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1103_; lean_object* v___x_1104_; 
v_a_1103_ = lean_ctor_get(v___x_1101_, 0);
lean_inc(v_a_1103_);
lean_dec_ref_known(v___x_1101_, 1);
v___x_1104_ = l_Lean_Turbo_Engine_decodeExpr(v_a_1103_);
if (lean_obj_tag(v___x_1104_) == 0)
{
lean_object* v_a_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
lean_dec(v_a_1099_);
lean_dec(v_a_1033_);
lean_dec_ref(v_env_863_);
v_a_1105_ = lean_ctor_get(v___x_1104_, 0);
lean_inc(v_a_1105_);
lean_dec_ref_known(v___x_1104_, 1);
v___x_1106_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__20));
v___x_1107_ = lean_string_append(v___x_1106_, v_a_1105_);
lean_dec(v_a_1105_);
v_id_874_ = v___y_1095_;
v_m_875_ = v___x_1107_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
v_a_1108_ = lean_ctor_get(v___x_1104_, 0);
lean_inc(v_a_1108_);
lean_dec_ref_known(v___x_1104_, 1);
v___x_1109_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__21));
lean_inc(v_a_1033_);
v___x_1110_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_checkTerm_spec__1(v_a_1033_, v___x_1109_);
if (lean_obj_tag(v___x_1110_) == 0)
{
lean_object* v___x_1111_; 
lean_dec_ref_known(v___x_1110_, 1);
v___x_1111_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__22));
v___y_1086_ = v_a_1108_;
v___y_1087_ = v_a_1099_;
v___y_1088_ = v___y_1095_;
v___y_1089_ = v___x_1111_;
goto v___jp_1085_;
}
else
{
lean_object* v_a_1112_; 
v_a_1112_ = lean_ctor_get(v___x_1110_, 0);
lean_inc(v_a_1112_);
lean_dec_ref_known(v___x_1110_, 1);
v___y_1086_ = v_a_1108_;
v___y_1087_ = v_a_1099_;
v___y_1088_ = v___y_1095_;
v___y_1089_ = v_a_1112_;
goto v___jp_1085_;
}
}
}
}
}
}
v___jp_873_:
{
lean_object* v___x_876_; uint8_t v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_886_; 
v___x_876_ = lean_io_mono_nanos_now();
v___x_877_ = 0;
v___x_878_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_878_, 0, v_m_875_);
v___x_879_ = lean_unsigned_to_nat(0u);
v___x_880_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__1));
v___x_881_ = lean_nat_sub(v___x_876_, v_a_869_);
lean_dec(v_a_869_);
lean_dec(v___x_876_);
v___x_882_ = lean_unsigned_to_nat(1000u);
v___x_883_ = lean_nat_div(v___x_881_, v___x_882_);
lean_dec(v___x_881_);
v___x_884_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_884_, 0, v_id_874_);
lean_ctor_set(v___x_884_, 1, v___x_878_);
lean_ctor_set(v___x_884_, 2, v___x_880_);
lean_ctor_set(v___x_884_, 3, v___x_880_);
lean_ctor_set(v___x_884_, 4, v___x_883_);
lean_ctor_set(v___x_884_, 5, v___x_879_);
lean_ctor_set(v___x_884_, 6, v___x_879_);
lean_ctor_set_uint8(v___x_884_, sizeof(void*)*7, v___x_877_);
if (v_isShared_872_ == 0)
{
lean_ctor_set(v___x_871_, 0, v___x_884_);
v___x_886_ = v___x_871_;
goto v_reusejp_885_;
}
else
{
lean_object* v_reuseFailAlloc_887_; 
v_reuseFailAlloc_887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_887_, 0, v___x_884_);
v___x_886_ = v_reuseFailAlloc_887_;
goto v_reusejp_885_;
}
v_reusejp_885_:
{
return v___x_886_;
}
}
v___jp_888_:
{
size_t v_sz_899_; lean_object* v___x_900_; size_t v_sz_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; 
v_sz_899_ = lean_array_size(v___y_891_);
v___x_900_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_checkTerm_spec__3(v_sz_899_, v___y_895_, v___y_891_);
v_sz_901_ = lean_array_size(v___y_889_);
v___x_902_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_checkTerm_spec__3(v_sz_901_, v___y_895_, v___y_889_);
v___x_903_ = lean_nat_sub(v___y_896_, v_a_869_);
lean_dec(v___y_896_);
v___x_904_ = lean_unsigned_to_nat(1000u);
v___x_905_ = lean_nat_div(v___x_903_, v___x_904_);
lean_dec(v___x_903_);
v___x_906_ = lean_nat_sub(v___y_894_, v_a_869_);
lean_dec(v_a_869_);
lean_dec(v___y_894_);
v___x_907_ = lean_nat_div(v___x_906_, v___x_904_);
lean_dec(v___x_906_);
v___x_908_ = lean_nat_sub(v___y_890_, v___y_893_);
lean_dec(v___y_893_);
lean_dec(v___y_890_);
v___x_909_ = lean_nat_div(v___x_908_, v___x_904_);
lean_dec(v___x_908_);
v___x_910_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_910_, 0, v___y_892_);
lean_ctor_set(v___x_910_, 1, v___y_898_);
lean_ctor_set(v___x_910_, 2, v___x_900_);
lean_ctor_set(v___x_910_, 3, v___x_902_);
lean_ctor_set(v___x_910_, 4, v___x_905_);
lean_ctor_set(v___x_910_, 5, v___x_907_);
lean_ctor_set(v___x_910_, 6, v___x_909_);
lean_ctor_set_uint8(v___x_910_, sizeof(void*)*7, v___y_897_);
v___x_911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_911_, 0, v___x_910_);
return v___x_911_;
}
v___jp_912_:
{
lean_object* v___x_920_; lean_object* v_a_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_936_; 
v___x_920_ = l_Lean_Turbo_Engine_checkTerm___lam__0();
v_a_921_ = lean_ctor_get(v___x_920_, 0);
v_isSharedCheck_936_ = !lean_is_exclusive(v___x_920_);
if (v_isSharedCheck_936_ == 0)
{
v___x_923_ = v___x_920_;
v_isShared_924_ = v_isSharedCheck_936_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_a_921_);
lean_dec(v___x_920_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_936_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v___x_925_; lean_object* v___x_926_; uint8_t v___x_927_; 
v___x_925_ = lean_array_get_size(v___y_919_);
v___x_926_ = lean_unsigned_to_nat(0u);
v___x_927_ = lean_nat_dec_eq(v___x_925_, v___x_926_);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_933_; 
v___x_928_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__0));
lean_inc_ref(v___y_919_);
v___x_929_ = lean_array_to_list(v___y_919_);
v___x_930_ = l_List_toString___at___00Lean_Turbo_Engine_checkTerm_spec__4(v___x_929_);
v___x_931_ = lean_string_append(v___x_928_, v___x_930_);
lean_dec_ref(v___x_930_);
if (v_isShared_924_ == 0)
{
lean_ctor_set_tag(v___x_923_, 1);
lean_ctor_set(v___x_923_, 0, v___x_931_);
v___x_933_ = v___x_923_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v___x_931_);
v___x_933_ = v_reuseFailAlloc_934_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
v___y_889_ = v___y_919_;
v___y_890_ = v___y_914_;
v___y_891_ = v___y_913_;
v___y_892_ = v___y_917_;
v___y_893_ = v___y_916_;
v___y_894_ = v___y_915_;
v___y_895_ = v___y_918_;
v___y_896_ = v_a_921_;
v___y_897_ = v___x_927_;
v___y_898_ = v___x_933_;
goto v___jp_888_;
}
}
else
{
lean_object* v___x_935_; 
lean_del_object(v___x_923_);
v___x_935_ = lean_box(0);
v___y_889_ = v___y_919_;
v___y_890_ = v___y_914_;
v___y_891_ = v___y_913_;
v___y_892_ = v___y_917_;
v___y_893_ = v___y_916_;
v___y_894_ = v___y_915_;
v___y_895_ = v___y_918_;
v___y_896_ = v_a_921_;
v___y_897_ = v___x_927_;
v___y_898_ = v___x_935_;
goto v___jp_888_;
}
}
}
v___jp_937_:
{
if (v_rl_866_ == 0)
{
lean_object* v___x_944_; 
v___x_944_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__1));
v___y_913_ = v_val_943_;
v___y_914_ = v___y_938_;
v___y_915_ = v___y_941_;
v___y_916_ = v___y_940_;
v___y_917_ = v___y_939_;
v___y_918_ = v___y_942_;
v___y_919_ = v___x_944_;
goto v___jp_912_;
}
else
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; uint8_t v___x_948_; 
v___x_945_ = lean_unsigned_to_nat(0u);
v___x_946_ = lean_array_get_size(v_val_943_);
v___x_947_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__1));
v___x_948_ = lean_nat_dec_lt(v___x_945_, v___x_946_);
if (v___x_948_ == 0)
{
v___y_913_ = v_val_943_;
v___y_914_ = v___y_938_;
v___y_915_ = v___y_941_;
v___y_916_ = v___y_940_;
v___y_917_ = v___y_939_;
v___y_918_ = v___y_942_;
v___y_919_ = v___x_947_;
goto v___jp_912_;
}
else
{
uint8_t v___x_949_; 
v___x_949_ = lean_nat_dec_le(v___x_946_, v___x_946_);
if (v___x_949_ == 0)
{
if (v___x_948_ == 0)
{
v___y_913_ = v_val_943_;
v___y_914_ = v___y_938_;
v___y_915_ = v___y_941_;
v___y_916_ = v___y_940_;
v___y_917_ = v___y_939_;
v___y_918_ = v___y_942_;
v___y_919_ = v___x_947_;
goto v___jp_912_;
}
else
{
size_t v___x_950_; lean_object* v___x_951_; 
v___x_950_ = lean_usize_of_nat(v___x_946_);
v___x_951_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_checkTerm_spec__5(v_val_943_, v___y_942_, v___x_950_, v___x_947_);
v___y_913_ = v_val_943_;
v___y_914_ = v___y_938_;
v___y_915_ = v___y_941_;
v___y_916_ = v___y_940_;
v___y_917_ = v___y_939_;
v___y_918_ = v___y_942_;
v___y_919_ = v___x_951_;
goto v___jp_912_;
}
}
else
{
size_t v___x_952_; lean_object* v___x_953_; 
v___x_952_ = lean_usize_of_nat(v___x_946_);
v___x_953_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_checkTerm_spec__5(v_val_943_, v___y_942_, v___x_952_, v___x_947_);
v___y_913_ = v_val_943_;
v___y_914_ = v___y_938_;
v___y_915_ = v___y_941_;
v___y_916_ = v___y_940_;
v___y_917_ = v___y_939_;
v___y_918_ = v___y_942_;
v___y_919_ = v___x_953_;
goto v___jp_912_;
}
}
}
}
v___jp_954_:
{
lean_object* v___x_962_; 
v___x_962_ = l_Lean_Turbo_Engine_collectAxiomsOf(v___y_956_, v___y_960_);
if (lean_obj_tag(v___x_962_) == 0)
{
lean_object* v_a_963_; 
lean_del_object(v___x_871_);
v_a_963_ = lean_ctor_get(v___x_962_, 0);
lean_inc(v_a_963_);
lean_dec_ref_known(v___x_962_, 1);
v___y_938_ = v___y_955_;
v___y_939_ = v___y_959_;
v___y_940_ = v___y_958_;
v___y_941_ = v___y_957_;
v___y_942_ = v___y_961_;
v_val_943_ = v_a_963_;
goto v___jp_937_;
}
else
{
lean_object* v___x_964_; 
lean_dec_ref_known(v___x_962_, 1);
lean_dec(v___y_958_);
lean_dec(v___y_957_);
lean_dec(v___y_955_);
v___x_964_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__2));
v_id_874_ = v___y_959_;
v_m_875_ = v___x_964_;
goto v___jp_873_;
}
}
v___jp_965_:
{
lean_object* v___x_976_; 
v___x_976_ = l_Lean_Environment_addDeclCore(v___y_974_, v___y_973_, v___y_972_, v___y_975_, v___y_966_, v___y_967_);
lean_dec(v___y_975_);
if (lean_obj_tag(v___x_976_) == 0)
{
lean_object* v___x_977_; 
lean_dec_ref_known(v___x_976_, 1);
lean_dec(v___y_970_);
lean_dec(v___y_969_);
lean_dec(v___y_968_);
v___x_977_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__3));
v_id_874_ = v___y_971_;
v_m_875_ = v___x_977_;
goto v___jp_873_;
}
else
{
lean_object* v_a_978_; lean_object* v___x_979_; 
v_a_978_ = lean_ctor_get(v___x_976_, 0);
lean_inc(v_a_978_);
lean_dec_ref_known(v___x_976_, 1);
v___x_979_ = l_Lean_Turbo_Engine_checkTerm___lam__0();
if (v_checkAxioms_865_ == 0)
{
if (v_rl_866_ == 0)
{
lean_object* v_a_980_; lean_object* v___x_981_; 
lean_dec(v_a_978_);
lean_dec(v___y_968_);
lean_del_object(v___x_871_);
v_a_980_ = lean_ctor_get(v___x_979_, 0);
lean_inc(v_a_980_);
lean_dec_ref(v___x_979_);
v___x_981_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__1));
v___y_938_ = v_a_980_;
v___y_939_ = v___y_971_;
v___y_940_ = v___y_970_;
v___y_941_ = v___y_969_;
v___y_942_ = v___y_973_;
v_val_943_ = v___x_981_;
goto v___jp_937_;
}
else
{
lean_object* v_a_982_; 
v_a_982_ = lean_ctor_get(v___x_979_, 0);
lean_inc(v_a_982_);
lean_dec_ref(v___x_979_);
v___y_955_ = v_a_982_;
v___y_956_ = v_a_978_;
v___y_957_ = v___y_969_;
v___y_958_ = v___y_970_;
v___y_959_ = v___y_971_;
v___y_960_ = v___y_968_;
v___y_961_ = v___y_973_;
goto v___jp_954_;
}
}
else
{
lean_object* v_a_983_; 
v_a_983_ = lean_ctor_get(v___x_979_, 0);
lean_inc(v_a_983_);
lean_dec_ref(v___x_979_);
v___y_955_ = v_a_983_;
v___y_956_ = v_a_978_;
v___y_957_ = v___y_969_;
v___y_958_ = v___y_970_;
v___y_959_ = v___y_971_;
v___y_960_ = v___y_968_;
v___y_961_ = v___y_973_;
goto v___jp_954_;
}
}
}
v___jp_984_:
{
lean_object* v___x_995_; lean_object* v_a_996_; size_t v___x_997_; size_t v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; 
v___x_995_ = l_Lean_Turbo_Engine_checkTerm___lam__0();
v_a_996_ = lean_ctor_get(v___x_995_, 0);
lean_inc(v_a_996_);
lean_dec_ref(v___x_995_);
v___x_997_ = ((size_t)0ULL);
v___x_998_ = ((size_t)1000ULL);
v___x_999_ = lean_box(0);
v___x_1000_ = l_Lean_Environment_addDeclCore(v_env_863_, v___x_997_, v___x_998_, v___y_994_, v___x_999_, v___y_988_);
lean_dec(v___y_994_);
if (lean_obj_tag(v___x_1000_) == 0)
{
lean_object* v_a_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
lean_dec(v_a_996_);
lean_dec(v___y_993_);
lean_dec(v___y_990_);
lean_dec(v___y_989_);
lean_dec(v___y_987_);
lean_dec_ref(v___y_986_);
lean_dec_ref(v___y_985_);
v_a_1001_ = lean_ctor_get(v___x_1000_, 0);
lean_inc(v_a_1001_);
lean_dec_ref_known(v___x_1000_, 1);
v___x_1002_ = l_Lean_Options_empty;
v___x_1003_ = l_Lean_Kernel_Exception_toMessageData(v_a_1001_, v___x_1002_);
v___x_1004_ = l_Lean_MessageData_toString(v___x_1003_);
v___x_1005_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__4));
v___x_1006_ = lean_string_append(v___x_1005_, v___x_1004_);
lean_dec_ref(v___x_1004_);
v_id_874_ = v___y_991_;
v_m_875_ = v___x_1006_;
goto v___jp_873_;
}
else
{
lean_object* v_a_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1027_; 
v_a_1007_ = lean_ctor_get(v___x_1000_, 0);
v_isSharedCheck_1027_ = !lean_is_exclusive(v___x_1000_);
if (v_isSharedCheck_1027_ == 0)
{
v___x_1009_ = v___x_1000_;
v_isShared_1010_ = v_isSharedCheck_1027_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_a_1007_);
lean_dec(v___x_1000_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1027_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; 
v___x_1011_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__5));
v___x_1012_ = lean_name_append_after(v___y_989_, v___x_1011_);
if (v___y_992_ == 0)
{
lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1017_; 
lean_inc_n(v___x_1012_, 2);
v___x_1013_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
lean_ctor_set(v___x_1013_, 1, v___y_993_);
lean_ctor_set(v___x_1013_, 2, v___y_985_);
v___x_1014_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1014_, 0, v___x_1012_);
lean_ctor_set(v___x_1014_, 1, v___y_987_);
v___x_1015_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1015_, 0, v___x_1013_);
lean_ctor_set(v___x_1015_, 1, v___y_986_);
lean_ctor_set(v___x_1015_, 2, v___x_1014_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set_tag(v___x_1009_, 2);
lean_ctor_set(v___x_1009_, 0, v___x_1015_);
v___x_1017_ = v___x_1009_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v___x_1015_);
v___x_1017_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
v___y_966_ = v___x_999_;
v___y_967_ = v___y_988_;
v___y_968_ = v___x_1012_;
v___y_969_ = v___y_990_;
v___y_970_ = v_a_996_;
v___y_971_ = v___y_991_;
v___y_972_ = v___x_998_;
v___y_973_ = v___x_997_;
v___y_974_ = v_a_1007_;
v___y_975_ = v___x_1017_;
goto v___jp_965_;
}
}
else
{
lean_object* v___x_1019_; lean_object* v___x_1020_; uint8_t v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1025_; 
lean_inc_n(v___x_1012_, 2);
v___x_1019_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1019_, 0, v___x_1012_);
lean_ctor_set(v___x_1019_, 1, v___y_993_);
lean_ctor_set(v___x_1019_, 2, v___y_985_);
v___x_1020_ = lean_box(1);
v___x_1021_ = 1;
v___x_1022_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1022_, 0, v___x_1012_);
lean_ctor_set(v___x_1022_, 1, v___y_987_);
v___x_1023_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1023_, 0, v___x_1019_);
lean_ctor_set(v___x_1023_, 1, v___y_986_);
lean_ctor_set(v___x_1023_, 2, v___x_1020_);
lean_ctor_set(v___x_1023_, 3, v___x_1022_);
lean_ctor_set_uint8(v___x_1023_, sizeof(void*)*4, v___x_1021_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 0, v___x_1023_);
v___x_1025_ = v___x_1009_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1026_; 
v_reuseFailAlloc_1026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1026_, 0, v___x_1023_);
v___x_1025_ = v_reuseFailAlloc_1026_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
v___y_966_ = v___x_999_;
v___y_967_ = v___y_988_;
v___y_968_ = v___x_1012_;
v___y_969_ = v___y_990_;
v___y_970_ = v_a_996_;
v___y_971_ = v___y_991_;
v___y_972_ = v___x_998_;
v___y_973_ = v___x_997_;
v___y_974_ = v_a_1007_;
v___y_975_ = v___x_1025_;
goto v___jp_965_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkTerm___boxed(lean_object* v_env_1118_, lean_object* v_line_1119_, lean_object* v_checkAxioms_1120_, lean_object* v_rl_1121_, lean_object* v_a_1122_){
_start:
{
uint8_t v_checkAxioms_boxed_1123_; uint8_t v_rl_boxed_1124_; lean_object* v_res_1125_; 
v_checkAxioms_boxed_1123_ = lean_unbox(v_checkAxioms_1120_);
v_rl_boxed_1124_ = lean_unbox(v_rl_1121_);
v_res_1125_ = l_Lean_Turbo_Engine_checkTerm(v_env_1118_, v_line_1119_, v_checkAxioms_boxed_1123_, v_rl_boxed_1124_);
return v_res_1125_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeLevel___closed__1(void){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; 
v___x_1128_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeLevel___closed__0));
v___x_1129_ = lean_unsigned_to_nat(2u);
v___x_1130_ = lean_mk_empty_array_with_capacity(v___x_1129_);
v___x_1131_ = lean_array_push(v___x_1130_, v___x_1128_);
return v___x_1131_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeLevel___closed__3(void){
_start:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; 
v___x_1134_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeLevel___closed__2));
v___x_1135_ = lean_unsigned_to_nat(3u);
v___x_1136_ = lean_mk_empty_array_with_capacity(v___x_1135_);
v___x_1137_ = lean_array_push(v___x_1136_, v___x_1134_);
return v___x_1137_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeLevel___closed__5(void){
_start:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; 
v___x_1140_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeLevel___closed__4));
v___x_1141_ = lean_unsigned_to_nat(3u);
v___x_1142_ = lean_mk_empty_array_with_capacity(v___x_1141_);
v___x_1143_ = lean_array_push(v___x_1142_, v___x_1140_);
return v___x_1143_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeLevel___closed__7(void){
_start:
{
lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; 
v___x_1146_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeLevel___closed__6));
v___x_1147_ = lean_unsigned_to_nat(2u);
v___x_1148_ = lean_mk_empty_array_with_capacity(v___x_1147_);
v___x_1149_ = lean_array_push(v___x_1148_, v___x_1146_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_encodeLevel(lean_object* v_x_1158_){
_start:
{
switch(lean_obj_tag(v_x_1158_))
{
case 1:
{
lean_object* v_a_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v_a_1159_ = lean_ctor_get(v_x_1158_, 0);
lean_inc(v_a_1159_);
lean_dec_ref_known(v_x_1158_, 1);
v___x_1160_ = l_Lean_Turbo_Engine_encodeLevel(v_a_1159_);
v___x_1161_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeLevel___closed__1, &l_Lean_Turbo_Engine_encodeLevel___closed__1_once, _init_l_Lean_Turbo_Engine_encodeLevel___closed__1);
v___x_1162_ = lean_array_push(v___x_1161_, v___x_1160_);
v___x_1163_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1162_);
return v___x_1163_;
}
case 2:
{
lean_object* v_a_1164_; lean_object* v_a_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; 
v_a_1164_ = lean_ctor_get(v_x_1158_, 0);
lean_inc(v_a_1164_);
v_a_1165_ = lean_ctor_get(v_x_1158_, 1);
lean_inc(v_a_1165_);
lean_dec_ref_known(v_x_1158_, 2);
v___x_1166_ = l_Lean_Turbo_Engine_encodeLevel(v_a_1164_);
v___x_1167_ = l_Lean_Turbo_Engine_encodeLevel(v_a_1165_);
v___x_1168_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeLevel___closed__3, &l_Lean_Turbo_Engine_encodeLevel___closed__3_once, _init_l_Lean_Turbo_Engine_encodeLevel___closed__3);
v___x_1169_ = lean_array_push(v___x_1168_, v___x_1166_);
v___x_1170_ = lean_array_push(v___x_1169_, v___x_1167_);
v___x_1171_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1171_, 0, v___x_1170_);
return v___x_1171_;
}
case 3:
{
lean_object* v_a_1172_; lean_object* v_a_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; 
v_a_1172_ = lean_ctor_get(v_x_1158_, 0);
lean_inc(v_a_1172_);
v_a_1173_ = lean_ctor_get(v_x_1158_, 1);
lean_inc(v_a_1173_);
lean_dec_ref_known(v_x_1158_, 2);
v___x_1174_ = l_Lean_Turbo_Engine_encodeLevel(v_a_1172_);
v___x_1175_ = l_Lean_Turbo_Engine_encodeLevel(v_a_1173_);
v___x_1176_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeLevel___closed__5, &l_Lean_Turbo_Engine_encodeLevel___closed__5_once, _init_l_Lean_Turbo_Engine_encodeLevel___closed__5);
v___x_1177_ = lean_array_push(v___x_1176_, v___x_1174_);
v___x_1178_ = lean_array_push(v___x_1177_, v___x_1175_);
v___x_1179_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1178_);
return v___x_1179_;
}
case 4:
{
lean_object* v_a_1180_; uint8_t v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
v_a_1180_ = lean_ctor_get(v_x_1158_, 0);
lean_inc(v_a_1180_);
lean_dec_ref_known(v_x_1158_, 1);
v___x_1181_ = 1;
v___x_1182_ = l_Lean_Name_toString(v_a_1180_, v___x_1181_);
v___x_1183_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1183_, 0, v___x_1182_);
v___x_1184_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeLevel___closed__7, &l_Lean_Turbo_Engine_encodeLevel___closed__7_once, _init_l_Lean_Turbo_Engine_encodeLevel___closed__7);
v___x_1185_ = lean_array_push(v___x_1184_, v___x_1183_);
v___x_1186_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1185_);
return v___x_1186_;
}
default: 
{
lean_object* v___x_1187_; 
lean_dec(v_x_1158_);
v___x_1187_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeLevel___closed__10));
return v___x_1187_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderStr(uint8_t v_x_1188_){
_start:
{
switch(v_x_1188_)
{
case 0:
{
lean_object* v___x_1189_; 
v___x_1189_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderTag___closed__0));
return v___x_1189_;
}
case 1:
{
lean_object* v___x_1190_; 
v___x_1190_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__0));
return v___x_1190_;
}
case 2:
{
lean_object* v___x_1191_; 
v___x_1191_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__1));
return v___x_1191_;
}
default: 
{
lean_object* v___x_1192_; 
v___x_1192_ = ((lean_object*)(l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderOf___closed__2));
return v___x_1192_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderStr___boxed(lean_object* v_x_1193_){
_start:
{
uint8_t v_x_36__boxed_1194_; lean_object* v_res_1195_; 
v_x_36__boxed_1194_ = lean_unbox(v_x_1193_);
v_res_1195_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderStr(v_x_36__boxed_1194_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeExpr_spec__0(size_t v_sz_1196_, size_t v_i_1197_, lean_object* v_bs_1198_){
_start:
{
uint8_t v___x_1199_; 
v___x_1199_ = lean_usize_dec_lt(v_i_1197_, v_sz_1196_);
if (v___x_1199_ == 0)
{
return v_bs_1198_;
}
else
{
lean_object* v_v_1200_; lean_object* v___x_1201_; lean_object* v_bs_x27_1202_; lean_object* v___x_1203_; size_t v___x_1204_; size_t v___x_1205_; lean_object* v___x_1206_; 
v_v_1200_ = lean_array_uget(v_bs_1198_, v_i_1197_);
v___x_1201_ = lean_unsigned_to_nat(0u);
v_bs_x27_1202_ = lean_array_uset(v_bs_1198_, v_i_1197_, v___x_1201_);
v___x_1203_ = l_Lean_Turbo_Engine_encodeLevel(v_v_1200_);
v___x_1204_ = ((size_t)1ULL);
v___x_1205_ = lean_usize_add(v_i_1197_, v___x_1204_);
v___x_1206_ = lean_array_uset(v_bs_x27_1202_, v_i_1197_, v___x_1203_);
v_i_1197_ = v___x_1205_;
v_bs_1198_ = v___x_1206_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeExpr_spec__0___boxed(lean_object* v_sz_1208_, lean_object* v_i_1209_, lean_object* v_bs_1210_){
_start:
{
size_t v_sz_boxed_1211_; size_t v_i_boxed_1212_; lean_object* v_res_1213_; 
v_sz_boxed_1211_ = lean_unbox_usize(v_sz_1208_);
lean_dec(v_sz_1208_);
v_i_boxed_1212_ = lean_unbox_usize(v_i_1209_);
lean_dec(v_i_1209_);
v_res_1213_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeExpr_spec__0(v_sz_boxed_1211_, v_i_boxed_1212_, v_bs_1210_);
return v_res_1213_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__1(void){
_start:
{
lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; 
v___x_1216_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__0));
v___x_1217_ = lean_unsigned_to_nat(2u);
v___x_1218_ = lean_mk_empty_array_with_capacity(v___x_1217_);
v___x_1219_ = lean_array_push(v___x_1218_, v___x_1216_);
return v___x_1219_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__3(void){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1222_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__2));
v___x_1223_ = lean_unsigned_to_nat(2u);
v___x_1224_ = lean_mk_empty_array_with_capacity(v___x_1223_);
v___x_1225_ = lean_array_push(v___x_1224_, v___x_1222_);
return v___x_1225_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__5(void){
_start:
{
lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; 
v___x_1228_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__4));
v___x_1229_ = lean_unsigned_to_nat(3u);
v___x_1230_ = lean_mk_empty_array_with_capacity(v___x_1229_);
v___x_1231_ = lean_array_push(v___x_1230_, v___x_1228_);
return v___x_1231_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__7(void){
_start:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; 
v___x_1234_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__6));
v___x_1235_ = lean_unsigned_to_nat(3u);
v___x_1236_ = lean_mk_empty_array_with_capacity(v___x_1235_);
v___x_1237_ = lean_array_push(v___x_1236_, v___x_1234_);
return v___x_1237_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__9(void){
_start:
{
lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v___x_1240_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__8));
v___x_1241_ = lean_unsigned_to_nat(5u);
v___x_1242_ = lean_mk_empty_array_with_capacity(v___x_1241_);
v___x_1243_ = lean_array_push(v___x_1242_, v___x_1240_);
return v___x_1243_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__11(void){
_start:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; 
v___x_1246_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__10));
v___x_1247_ = lean_unsigned_to_nat(5u);
v___x_1248_ = lean_mk_empty_array_with_capacity(v___x_1247_);
v___x_1249_ = lean_array_push(v___x_1248_, v___x_1246_);
return v___x_1249_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__13(void){
_start:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; 
v___x_1252_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__12));
v___x_1253_ = lean_unsigned_to_nat(5u);
v___x_1254_ = lean_mk_empty_array_with_capacity(v___x_1253_);
v___x_1255_ = lean_array_push(v___x_1254_, v___x_1252_);
return v___x_1255_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__16(void){
_start:
{
lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; 
v___x_1260_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__14));
v___x_1261_ = lean_unsigned_to_nat(3u);
v___x_1262_ = lean_mk_empty_array_with_capacity(v___x_1261_);
v___x_1263_ = lean_array_push(v___x_1262_, v___x_1260_);
return v___x_1263_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__17(void){
_start:
{
lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; 
v___x_1264_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__15));
v___x_1265_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__16, &l_Lean_Turbo_Engine_encodeExpr___closed__16_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__16);
v___x_1266_ = lean_array_push(v___x_1265_, v___x_1264_);
return v___x_1266_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__19(void){
_start:
{
lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1269_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__18));
v___x_1270_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__16, &l_Lean_Turbo_Engine_encodeExpr___closed__16_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__16);
v___x_1271_ = lean_array_push(v___x_1270_, v___x_1269_);
return v___x_1271_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__21(void){
_start:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1274_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__20));
v___x_1275_ = lean_unsigned_to_nat(4u);
v___x_1276_ = lean_mk_empty_array_with_capacity(v___x_1275_);
v___x_1277_ = lean_array_push(v___x_1276_, v___x_1274_);
return v___x_1277_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__22(void){
_start:
{
lean_object* v___x_1278_; lean_object* v___x_1279_; 
v___x_1278_ = lean_unsigned_to_nat(0u);
v___x_1279_ = l_Lean_JsonNumber_fromNat(v___x_1278_);
return v___x_1279_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__23(void){
_start:
{
lean_object* v___x_1280_; lean_object* v___x_1281_; 
v___x_1280_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__22, &l_Lean_Turbo_Engine_encodeExpr___closed__22_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__22);
v___x_1281_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1281_, 0, v___x_1280_);
return v___x_1281_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__24(void){
_start:
{
lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; 
v___x_1282_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__23, &l_Lean_Turbo_Engine_encodeExpr___closed__23_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__23);
v___x_1283_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeExpr___closed__0));
v___x_1284_ = lean_unsigned_to_nat(2u);
v___x_1285_ = lean_mk_empty_array_with_capacity(v___x_1284_);
v___x_1286_ = lean_array_push(v___x_1285_, v___x_1283_);
v___x_1287_ = lean_array_push(v___x_1286_, v___x_1282_);
return v___x_1287_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_encodeExpr___closed__25(void){
_start:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1288_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__24, &l_Lean_Turbo_Engine_encodeExpr___closed__24_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__24);
v___x_1289_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1288_);
return v___x_1289_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_encodeExpr(lean_object* v_x_1290_){
_start:
{
switch(lean_obj_tag(v_x_1290_))
{
case 0:
{
lean_object* v_deBruijnIndex_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; 
v_deBruijnIndex_1291_ = lean_ctor_get(v_x_1290_, 0);
lean_inc(v_deBruijnIndex_1291_);
lean_dec_ref_known(v_x_1290_, 1);
v___x_1292_ = l_Lean_JsonNumber_fromNat(v_deBruijnIndex_1291_);
v___x_1293_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1293_, 0, v___x_1292_);
v___x_1294_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__1, &l_Lean_Turbo_Engine_encodeExpr___closed__1_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__1);
v___x_1295_ = lean_array_push(v___x_1294_, v___x_1293_);
v___x_1296_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1296_, 0, v___x_1295_);
return v___x_1296_;
}
case 3:
{
lean_object* v_u_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; 
v_u_1297_ = lean_ctor_get(v_x_1290_, 0);
lean_inc(v_u_1297_);
lean_dec_ref_known(v_x_1290_, 1);
v___x_1298_ = l_Lean_Turbo_Engine_encodeLevel(v_u_1297_);
v___x_1299_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__3, &l_Lean_Turbo_Engine_encodeExpr___closed__3_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__3);
v___x_1300_ = lean_array_push(v___x_1299_, v___x_1298_);
v___x_1301_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1301_, 0, v___x_1300_);
return v___x_1301_;
}
case 4:
{
lean_object* v_declName_1302_; lean_object* v_us_1303_; uint8_t v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; size_t v_sz_1308_; size_t v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; 
v_declName_1302_ = lean_ctor_get(v_x_1290_, 0);
lean_inc(v_declName_1302_);
v_us_1303_ = lean_ctor_get(v_x_1290_, 1);
lean_inc(v_us_1303_);
lean_dec_ref_known(v_x_1290_, 2);
v___x_1304_ = 1;
v___x_1305_ = l_Lean_Name_toString(v_declName_1302_, v___x_1304_);
v___x_1306_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1306_, 0, v___x_1305_);
v___x_1307_ = lean_array_mk(v_us_1303_);
v_sz_1308_ = lean_array_size(v___x_1307_);
v___x_1309_ = ((size_t)0ULL);
v___x_1310_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeExpr_spec__0(v_sz_1308_, v___x_1309_, v___x_1307_);
v___x_1311_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1311_, 0, v___x_1310_);
v___x_1312_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__5, &l_Lean_Turbo_Engine_encodeExpr___closed__5_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__5);
v___x_1313_ = lean_array_push(v___x_1312_, v___x_1306_);
v___x_1314_ = lean_array_push(v___x_1313_, v___x_1311_);
v___x_1315_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1315_, 0, v___x_1314_);
return v___x_1315_;
}
case 5:
{
lean_object* v_fn_1316_; lean_object* v_arg_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; 
v_fn_1316_ = lean_ctor_get(v_x_1290_, 0);
lean_inc_ref(v_fn_1316_);
v_arg_1317_ = lean_ctor_get(v_x_1290_, 1);
lean_inc_ref(v_arg_1317_);
lean_dec_ref_known(v_x_1290_, 2);
v___x_1318_ = l_Lean_Turbo_Engine_encodeExpr(v_fn_1316_);
v___x_1319_ = l_Lean_Turbo_Engine_encodeExpr(v_arg_1317_);
v___x_1320_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__7, &l_Lean_Turbo_Engine_encodeExpr___closed__7_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__7);
v___x_1321_ = lean_array_push(v___x_1320_, v___x_1318_);
v___x_1322_ = lean_array_push(v___x_1321_, v___x_1319_);
v___x_1323_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1323_, 0, v___x_1322_);
return v___x_1323_;
}
case 6:
{
lean_object* v_binderName_1324_; lean_object* v_binderType_1325_; lean_object* v_body_1326_; uint8_t v_binderInfo_1327_; uint8_t v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; 
v_binderName_1324_ = lean_ctor_get(v_x_1290_, 0);
lean_inc(v_binderName_1324_);
v_binderType_1325_ = lean_ctor_get(v_x_1290_, 1);
lean_inc_ref(v_binderType_1325_);
v_body_1326_ = lean_ctor_get(v_x_1290_, 2);
lean_inc_ref(v_body_1326_);
v_binderInfo_1327_ = lean_ctor_get_uint8(v_x_1290_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_x_1290_, 3);
v___x_1328_ = 1;
v___x_1329_ = l_Lean_Name_toString(v_binderName_1324_, v___x_1328_);
v___x_1330_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1330_, 0, v___x_1329_);
v___x_1331_ = l_Lean_Turbo_Engine_encodeExpr(v_binderType_1325_);
v___x_1332_ = l_Lean_Turbo_Engine_encodeExpr(v_body_1326_);
v___x_1333_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderStr(v_binderInfo_1327_);
v___x_1334_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1334_, 0, v___x_1333_);
v___x_1335_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__9, &l_Lean_Turbo_Engine_encodeExpr___closed__9_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__9);
v___x_1336_ = lean_array_push(v___x_1335_, v___x_1330_);
v___x_1337_ = lean_array_push(v___x_1336_, v___x_1331_);
v___x_1338_ = lean_array_push(v___x_1337_, v___x_1332_);
v___x_1339_ = lean_array_push(v___x_1338_, v___x_1334_);
v___x_1340_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1339_);
return v___x_1340_;
}
case 7:
{
lean_object* v_binderName_1341_; lean_object* v_binderType_1342_; lean_object* v_body_1343_; uint8_t v_binderInfo_1344_; uint8_t v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; 
v_binderName_1341_ = lean_ctor_get(v_x_1290_, 0);
lean_inc(v_binderName_1341_);
v_binderType_1342_ = lean_ctor_get(v_x_1290_, 1);
lean_inc_ref(v_binderType_1342_);
v_body_1343_ = lean_ctor_get(v_x_1290_, 2);
lean_inc_ref(v_body_1343_);
v_binderInfo_1344_ = lean_ctor_get_uint8(v_x_1290_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_x_1290_, 3);
v___x_1345_ = 1;
v___x_1346_ = l_Lean_Name_toString(v_binderName_1341_, v___x_1345_);
v___x_1347_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1347_, 0, v___x_1346_);
v___x_1348_ = l_Lean_Turbo_Engine_encodeExpr(v_binderType_1342_);
v___x_1349_ = l_Lean_Turbo_Engine_encodeExpr(v_body_1343_);
v___x_1350_ = l___private_Lean_Turbo_Engine_Term_0__Lean_Turbo_Engine_binderStr(v_binderInfo_1344_);
v___x_1351_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1351_, 0, v___x_1350_);
v___x_1352_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__11, &l_Lean_Turbo_Engine_encodeExpr___closed__11_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__11);
v___x_1353_ = lean_array_push(v___x_1352_, v___x_1347_);
v___x_1354_ = lean_array_push(v___x_1353_, v___x_1348_);
v___x_1355_ = lean_array_push(v___x_1354_, v___x_1349_);
v___x_1356_ = lean_array_push(v___x_1355_, v___x_1351_);
v___x_1357_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1357_, 0, v___x_1356_);
return v___x_1357_;
}
case 8:
{
lean_object* v_declName_1358_; lean_object* v_type_1359_; lean_object* v_value_1360_; lean_object* v_body_1361_; uint8_t v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; 
v_declName_1358_ = lean_ctor_get(v_x_1290_, 0);
lean_inc(v_declName_1358_);
v_type_1359_ = lean_ctor_get(v_x_1290_, 1);
lean_inc_ref(v_type_1359_);
v_value_1360_ = lean_ctor_get(v_x_1290_, 2);
lean_inc_ref(v_value_1360_);
v_body_1361_ = lean_ctor_get(v_x_1290_, 3);
lean_inc_ref(v_body_1361_);
lean_dec_ref_known(v_x_1290_, 4);
v___x_1362_ = 1;
v___x_1363_ = l_Lean_Name_toString(v_declName_1358_, v___x_1362_);
v___x_1364_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1364_, 0, v___x_1363_);
v___x_1365_ = l_Lean_Turbo_Engine_encodeExpr(v_type_1359_);
v___x_1366_ = l_Lean_Turbo_Engine_encodeExpr(v_value_1360_);
v___x_1367_ = l_Lean_Turbo_Engine_encodeExpr(v_body_1361_);
v___x_1368_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__13, &l_Lean_Turbo_Engine_encodeExpr___closed__13_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__13);
v___x_1369_ = lean_array_push(v___x_1368_, v___x_1364_);
v___x_1370_ = lean_array_push(v___x_1369_, v___x_1365_);
v___x_1371_ = lean_array_push(v___x_1370_, v___x_1366_);
v___x_1372_ = lean_array_push(v___x_1371_, v___x_1367_);
v___x_1373_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1373_, 0, v___x_1372_);
return v___x_1373_;
}
case 9:
{
lean_object* v_a_1374_; 
v_a_1374_ = lean_ctor_get(v_x_1290_, 0);
lean_inc_ref(v_a_1374_);
lean_dec_ref_known(v_x_1290_, 1);
if (lean_obj_tag(v_a_1374_) == 0)
{
lean_object* v_val_1375_; lean_object* v___x_1377_; uint8_t v_isShared_1378_; uint8_t v_isSharedCheck_1386_; 
v_val_1375_ = lean_ctor_get(v_a_1374_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v_a_1374_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1377_ = v_a_1374_;
v_isShared_1378_ = v_isSharedCheck_1386_;
goto v_resetjp_1376_;
}
else
{
lean_inc(v_val_1375_);
lean_dec(v_a_1374_);
v___x_1377_ = lean_box(0);
v_isShared_1378_ = v_isSharedCheck_1386_;
goto v_resetjp_1376_;
}
v_resetjp_1376_:
{
lean_object* v___x_1379_; lean_object* v___x_1381_; 
v___x_1379_ = l_Lean_JsonNumber_fromNat(v_val_1375_);
if (v_isShared_1378_ == 0)
{
lean_ctor_set_tag(v___x_1377_, 2);
lean_ctor_set(v___x_1377_, 0, v___x_1379_);
v___x_1381_ = v___x_1377_;
goto v_reusejp_1380_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v___x_1379_);
v___x_1381_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1380_;
}
v_reusejp_1380_:
{
lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; 
v___x_1382_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__17, &l_Lean_Turbo_Engine_encodeExpr___closed__17_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__17);
v___x_1383_ = lean_array_push(v___x_1382_, v___x_1381_);
v___x_1384_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1384_, 0, v___x_1383_);
return v___x_1384_;
}
}
}
else
{
lean_object* v_val_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1397_; 
v_val_1387_ = lean_ctor_get(v_a_1374_, 0);
v_isSharedCheck_1397_ = !lean_is_exclusive(v_a_1374_);
if (v_isSharedCheck_1397_ == 0)
{
v___x_1389_ = v_a_1374_;
v_isShared_1390_ = v_isSharedCheck_1397_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_val_1387_);
lean_dec(v_a_1374_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1397_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v___x_1392_; 
if (v_isShared_1390_ == 0)
{
lean_ctor_set_tag(v___x_1389_, 3);
v___x_1392_ = v___x_1389_;
goto v_reusejp_1391_;
}
else
{
lean_object* v_reuseFailAlloc_1396_; 
v_reuseFailAlloc_1396_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1396_, 0, v_val_1387_);
v___x_1392_ = v_reuseFailAlloc_1396_;
goto v_reusejp_1391_;
}
v_reusejp_1391_:
{
lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; 
v___x_1393_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__19, &l_Lean_Turbo_Engine_encodeExpr___closed__19_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__19);
v___x_1394_ = lean_array_push(v___x_1393_, v___x_1392_);
v___x_1395_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1395_, 0, v___x_1394_);
return v___x_1395_;
}
}
}
}
case 10:
{
lean_object* v_expr_1398_; 
v_expr_1398_ = lean_ctor_get(v_x_1290_, 1);
lean_inc_ref(v_expr_1398_);
lean_dec_ref_known(v_x_1290_, 2);
v_x_1290_ = v_expr_1398_;
goto _start;
}
case 11:
{
lean_object* v_typeName_1400_; lean_object* v_idx_1401_; lean_object* v_struct_1402_; uint8_t v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; 
v_typeName_1400_ = lean_ctor_get(v_x_1290_, 0);
lean_inc(v_typeName_1400_);
v_idx_1401_ = lean_ctor_get(v_x_1290_, 1);
lean_inc(v_idx_1401_);
v_struct_1402_ = lean_ctor_get(v_x_1290_, 2);
lean_inc_ref(v_struct_1402_);
lean_dec_ref_known(v_x_1290_, 3);
v___x_1403_ = 1;
v___x_1404_ = l_Lean_Name_toString(v_typeName_1400_, v___x_1403_);
v___x_1405_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1405_, 0, v___x_1404_);
v___x_1406_ = l_Lean_JsonNumber_fromNat(v_idx_1401_);
v___x_1407_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1407_, 0, v___x_1406_);
v___x_1408_ = l_Lean_Turbo_Engine_encodeExpr(v_struct_1402_);
v___x_1409_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__21, &l_Lean_Turbo_Engine_encodeExpr___closed__21_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__21);
v___x_1410_ = lean_array_push(v___x_1409_, v___x_1405_);
v___x_1411_ = lean_array_push(v___x_1410_, v___x_1407_);
v___x_1412_ = lean_array_push(v___x_1411_, v___x_1408_);
v___x_1413_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1413_, 0, v___x_1412_);
return v___x_1413_;
}
default: 
{
lean_object* v___x_1414_; 
lean_dec_ref(v_x_1290_);
v___x_1414_ = lean_obj_once(&l_Lean_Turbo_Engine_encodeExpr___closed__25, &l_Lean_Turbo_Engine_encodeExpr___closed__25_once, _init_l_Lean_Turbo_Engine_encodeExpr___closed__25);
return v___x_1414_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeDecl_spec__0(size_t v_sz_1415_, size_t v_i_1416_, lean_object* v_bs_1417_){
_start:
{
uint8_t v___x_1418_; 
v___x_1418_ = lean_usize_dec_lt(v_i_1416_, v_sz_1415_);
if (v___x_1418_ == 0)
{
return v_bs_1417_;
}
else
{
lean_object* v_v_1419_; lean_object* v___x_1420_; lean_object* v_bs_x27_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; size_t v___x_1424_; size_t v___x_1425_; lean_object* v___x_1426_; 
v_v_1419_ = lean_array_uget(v_bs_1417_, v_i_1416_);
v___x_1420_ = lean_unsigned_to_nat(0u);
v_bs_x27_1421_ = lean_array_uset(v_bs_1417_, v_i_1416_, v___x_1420_);
v___x_1422_ = l_Lean_Name_toString(v_v_1419_, v___x_1418_);
v___x_1423_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1423_, 0, v___x_1422_);
v___x_1424_ = ((size_t)1ULL);
v___x_1425_ = lean_usize_add(v_i_1416_, v___x_1424_);
v___x_1426_ = lean_array_uset(v_bs_x27_1421_, v_i_1416_, v___x_1423_);
v_i_1416_ = v___x_1425_;
v_bs_1417_ = v___x_1426_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeDecl_spec__0___boxed(lean_object* v_sz_1428_, lean_object* v_i_1429_, lean_object* v_bs_1430_){
_start:
{
size_t v_sz_boxed_1431_; size_t v_i_boxed_1432_; lean_object* v_res_1433_; 
v_sz_boxed_1431_ = lean_unbox_usize(v_sz_1428_);
lean_dec(v_sz_1428_);
v_i_boxed_1432_ = lean_unbox_usize(v_i_1429_);
lean_dec(v_i_1429_);
v_res_1433_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeDecl_spec__0(v_sz_boxed_1431_, v_i_boxed_1432_, v_bs_1430_);
return v_res_1433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_encodeDecl(lean_object* v_env_1444_, lean_object* v_n_1445_){
_start:
{
uint8_t v___x_1446_; lean_object* v___x_1447_; 
v___x_1446_ = 0;
lean_inc(v_n_1445_);
v___x_1447_ = l_Lean_Environment_find_x3f(v_env_1444_, v_n_1445_, v___x_1446_);
if (lean_obj_tag(v___x_1447_) == 1)
{
lean_object* v_val_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1545_; 
v_val_1448_ = lean_ctor_get(v___x_1447_, 0);
v_isSharedCheck_1545_ = !lean_is_exclusive(v___x_1447_);
if (v_isSharedCheck_1545_ == 0)
{
v___x_1450_ = v___x_1447_;
v_isShared_1451_ = v_isSharedCheck_1545_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_val_1448_);
lean_dec(v___x_1447_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1545_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
switch(lean_obj_tag(v_val_1448_))
{
case 2:
{
lean_object* v_val_1452_; lean_object* v___x_1454_; uint8_t v_isShared_1455_; uint8_t v_isSharedCheck_1497_; 
v_val_1452_ = lean_ctor_get(v_val_1448_, 0);
v_isSharedCheck_1497_ = !lean_is_exclusive(v_val_1448_);
if (v_isSharedCheck_1497_ == 0)
{
v___x_1454_ = v_val_1448_;
v_isShared_1455_ = v_isSharedCheck_1497_;
goto v_resetjp_1453_;
}
else
{
lean_inc(v_val_1452_);
lean_dec(v_val_1448_);
v___x_1454_ = lean_box(0);
v_isShared_1455_ = v_isSharedCheck_1497_;
goto v_resetjp_1453_;
}
v_resetjp_1453_:
{
lean_object* v_toConstantVal_1456_; lean_object* v_value_1457_; lean_object* v_levelParams_1458_; lean_object* v_type_1459_; lean_object* v___x_1460_; uint8_t v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1464_; 
v_toConstantVal_1456_ = lean_ctor_get(v_val_1452_, 0);
lean_inc_ref(v_toConstantVal_1456_);
v_value_1457_ = lean_ctor_get(v_val_1452_, 1);
lean_inc_ref(v_value_1457_);
lean_dec_ref(v_val_1452_);
v_levelParams_1458_ = lean_ctor_get(v_toConstantVal_1456_, 1);
lean_inc(v_levelParams_1458_);
v_type_1459_ = lean_ctor_get(v_toConstantVal_1456_, 2);
lean_inc_ref(v_type_1459_);
lean_dec_ref(v_toConstantVal_1456_);
v___x_1460_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__23));
v___x_1461_ = 1;
v___x_1462_ = l_Lean_Name_toString(v_n_1445_, v___x_1461_);
if (v_isShared_1455_ == 0)
{
lean_ctor_set_tag(v___x_1454_, 3);
lean_ctor_set(v___x_1454_, 0, v___x_1462_);
v___x_1464_ = v___x_1454_;
goto v_reusejp_1463_;
}
else
{
lean_object* v_reuseFailAlloc_1496_; 
v_reuseFailAlloc_1496_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1496_, 0, v___x_1462_);
v___x_1464_ = v_reuseFailAlloc_1496_;
goto v_reusejp_1463_;
}
v_reusejp_1463_:
{
lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; size_t v_sz_1471_; size_t v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1494_; 
lean_inc_ref(v___x_1464_);
v___x_1465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1465_, 0, v___x_1460_);
lean_ctor_set(v___x_1465_, 1, v___x_1464_);
v___x_1466_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeDecl___closed__1));
v___x_1467_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__16));
v___x_1468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1468_, 0, v___x_1467_);
lean_ctor_set(v___x_1468_, 1, v___x_1464_);
v___x_1469_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__15));
v___x_1470_ = lean_array_mk(v_levelParams_1458_);
v_sz_1471_ = lean_array_size(v___x_1470_);
v___x_1472_ = ((size_t)0ULL);
v___x_1473_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeDecl_spec__0(v_sz_1471_, v___x_1472_, v___x_1470_);
v___x_1474_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1474_, 0, v___x_1473_);
v___x_1475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1475_, 0, v___x_1469_);
lean_ctor_set(v___x_1475_, 1, v___x_1474_);
v___x_1476_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__18));
v___x_1477_ = l_Lean_Turbo_Engine_encodeExpr(v_type_1459_);
lean_inc(v___x_1477_);
v___x_1478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1478_, 0, v___x_1476_);
lean_ctor_set(v___x_1478_, 1, v___x_1477_);
v___x_1479_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__8));
v___x_1480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1480_, 0, v___x_1479_);
lean_ctor_set(v___x_1480_, 1, v___x_1477_);
v___x_1481_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__10));
v___x_1482_ = l_Lean_Turbo_Engine_encodeExpr(v_value_1457_);
v___x_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1481_);
lean_ctor_set(v___x_1483_, 1, v___x_1482_);
v___x_1484_ = lean_box(0);
v___x_1485_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1485_, 0, v___x_1483_);
lean_ctor_set(v___x_1485_, 1, v___x_1484_);
v___x_1486_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1486_, 0, v___x_1480_);
lean_ctor_set(v___x_1486_, 1, v___x_1485_);
v___x_1487_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1487_, 0, v___x_1478_);
lean_ctor_set(v___x_1487_, 1, v___x_1486_);
v___x_1488_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1488_, 0, v___x_1475_);
lean_ctor_set(v___x_1488_, 1, v___x_1487_);
v___x_1489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1489_, 0, v___x_1468_);
lean_ctor_set(v___x_1489_, 1, v___x_1488_);
v___x_1490_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1490_, 0, v___x_1466_);
lean_ctor_set(v___x_1490_, 1, v___x_1489_);
v___x_1491_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1491_, 0, v___x_1465_);
lean_ctor_set(v___x_1491_, 1, v___x_1490_);
v___x_1492_ = l_Lean_Json_mkObj(v___x_1491_);
lean_dec_ref_known(v___x_1491_, 2);
if (v_isShared_1451_ == 0)
{
lean_ctor_set(v___x_1450_, 0, v___x_1492_);
v___x_1494_ = v___x_1450_;
goto v_reusejp_1493_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v___x_1492_);
v___x_1494_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1493_;
}
v_reusejp_1493_:
{
return v___x_1494_;
}
}
}
}
case 1:
{
lean_object* v_val_1498_; lean_object* v___x_1500_; uint8_t v_isShared_1501_; uint8_t v_isSharedCheck_1543_; 
v_val_1498_ = lean_ctor_get(v_val_1448_, 0);
v_isSharedCheck_1543_ = !lean_is_exclusive(v_val_1448_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1500_ = v_val_1448_;
v_isShared_1501_ = v_isSharedCheck_1543_;
goto v_resetjp_1499_;
}
else
{
lean_inc(v_val_1498_);
lean_dec(v_val_1448_);
v___x_1500_ = lean_box(0);
v_isShared_1501_ = v_isSharedCheck_1543_;
goto v_resetjp_1499_;
}
v_resetjp_1499_:
{
lean_object* v_toConstantVal_1502_; lean_object* v_value_1503_; lean_object* v_levelParams_1504_; lean_object* v_type_1505_; lean_object* v___x_1506_; uint8_t v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1510_; 
v_toConstantVal_1502_ = lean_ctor_get(v_val_1498_, 0);
lean_inc_ref(v_toConstantVal_1502_);
v_value_1503_ = lean_ctor_get(v_val_1498_, 1);
lean_inc_ref(v_value_1503_);
lean_dec_ref(v_val_1498_);
v_levelParams_1504_ = lean_ctor_get(v_toConstantVal_1502_, 1);
lean_inc(v_levelParams_1504_);
v_type_1505_ = lean_ctor_get(v_toConstantVal_1502_, 2);
lean_inc_ref(v_type_1505_);
lean_dec_ref(v_toConstantVal_1502_);
v___x_1506_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__23));
v___x_1507_ = 1;
v___x_1508_ = l_Lean_Name_toString(v_n_1445_, v___x_1507_);
if (v_isShared_1501_ == 0)
{
lean_ctor_set_tag(v___x_1500_, 3);
lean_ctor_set(v___x_1500_, 0, v___x_1508_);
v___x_1510_ = v___x_1500_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v___x_1508_);
v___x_1510_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; size_t v_sz_1517_; size_t v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1540_; 
lean_inc_ref(v___x_1510_);
v___x_1511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1511_, 0, v___x_1506_);
lean_ctor_set(v___x_1511_, 1, v___x_1510_);
v___x_1512_ = ((lean_object*)(l_Lean_Turbo_Engine_encodeDecl___closed__3));
v___x_1513_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__16));
v___x_1514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1514_, 0, v___x_1513_);
lean_ctor_set(v___x_1514_, 1, v___x_1510_);
v___x_1515_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__15));
v___x_1516_ = lean_array_mk(v_levelParams_1504_);
v_sz_1517_ = lean_array_size(v___x_1516_);
v___x_1518_ = ((size_t)0ULL);
v___x_1519_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_encodeDecl_spec__0(v_sz_1517_, v___x_1518_, v___x_1516_);
v___x_1520_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1520_, 0, v___x_1519_);
v___x_1521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1515_);
lean_ctor_set(v___x_1521_, 1, v___x_1520_);
v___x_1522_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__18));
v___x_1523_ = l_Lean_Turbo_Engine_encodeExpr(v_type_1505_);
lean_inc(v___x_1523_);
v___x_1524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1524_, 0, v___x_1522_);
lean_ctor_set(v___x_1524_, 1, v___x_1523_);
v___x_1525_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__8));
v___x_1526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1526_, 0, v___x_1525_);
lean_ctor_set(v___x_1526_, 1, v___x_1523_);
v___x_1527_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__10));
v___x_1528_ = l_Lean_Turbo_Engine_encodeExpr(v_value_1503_);
v___x_1529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1529_, 0, v___x_1527_);
lean_ctor_set(v___x_1529_, 1, v___x_1528_);
v___x_1530_ = lean_box(0);
v___x_1531_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1531_, 0, v___x_1529_);
lean_ctor_set(v___x_1531_, 1, v___x_1530_);
v___x_1532_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1532_, 0, v___x_1526_);
lean_ctor_set(v___x_1532_, 1, v___x_1531_);
v___x_1533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1533_, 0, v___x_1524_);
lean_ctor_set(v___x_1533_, 1, v___x_1532_);
v___x_1534_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1534_, 0, v___x_1521_);
lean_ctor_set(v___x_1534_, 1, v___x_1533_);
v___x_1535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1535_, 0, v___x_1514_);
lean_ctor_set(v___x_1535_, 1, v___x_1534_);
v___x_1536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1536_, 0, v___x_1512_);
lean_ctor_set(v___x_1536_, 1, v___x_1535_);
v___x_1537_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1537_, 0, v___x_1511_);
lean_ctor_set(v___x_1537_, 1, v___x_1536_);
v___x_1538_ = l_Lean_Json_mkObj(v___x_1537_);
lean_dec_ref_known(v___x_1537_, 2);
if (v_isShared_1451_ == 0)
{
lean_ctor_set(v___x_1450_, 0, v___x_1538_);
v___x_1540_ = v___x_1450_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v___x_1538_);
v___x_1540_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
return v___x_1540_;
}
}
}
}
default: 
{
lean_object* v___x_1544_; 
lean_del_object(v___x_1450_);
lean_dec(v_val_1448_);
lean_dec(v_n_1445_);
v___x_1544_ = lean_box(0);
return v___x_1544_;
}
}
}
}
else
{
lean_object* v___x_1546_; 
lean_dec(v___x_1447_);
lean_dec(v_n_1445_);
v___x_1546_ = lean_box(0);
return v___x_1546_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportRenamed_spec__0(lean_object* v_env_1547_, lean_object* v_suffix_1548_, lean_object* v_as_1549_, size_t v_sz_1550_, size_t v_i_1551_, lean_object* v_b_1552_){
_start:
{
lean_object* v_a_1555_; uint8_t v___x_1559_; 
v___x_1559_ = lean_usize_dec_lt(v_i_1551_, v_sz_1550_);
if (v___x_1559_ == 0)
{
lean_object* v___x_1560_; 
lean_dec_ref(v_env_1547_);
v___x_1560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1560_, 0, v_b_1552_);
return v___x_1560_;
}
else
{
lean_object* v_a_1561_; lean_object* v___x_1562_; uint8_t v___x_1563_; lean_object* v___x_1564_; 
v_a_1561_ = lean_array_uget_borrowed(v_as_1549_, v_i_1551_);
lean_inc_n(v_a_1561_, 2);
v___x_1562_ = l_Lean_Name_toString(v_a_1561_, v___x_1559_);
v___x_1563_ = 0;
lean_inc_ref(v_env_1547_);
v___x_1564_ = l_Lean_Environment_find_x3f(v_env_1547_, v_a_1561_, v___x_1563_);
if (lean_obj_tag(v___x_1564_) == 1)
{
lean_object* v_val_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v_val_1565_ = lean_ctor_get(v___x_1564_, 0);
lean_inc(v_val_1565_);
lean_dec_ref_known(v___x_1564_, 1);
v___x_1566_ = lean_string_append(v___x_1562_, v_suffix_1548_);
v___x_1567_ = l_String_toName(v___x_1566_);
switch(lean_obj_tag(v_val_1565_))
{
case 2:
{
lean_object* v_val_1568_; lean_object* v___x_1570_; uint8_t v_isShared_1571_; uint8_t v_isSharedCheck_1596_; 
v_val_1568_ = lean_ctor_get(v_val_1565_, 0);
v_isSharedCheck_1596_ = !lean_is_exclusive(v_val_1565_);
if (v_isSharedCheck_1596_ == 0)
{
v___x_1570_ = v_val_1565_;
v_isShared_1571_ = v_isSharedCheck_1596_;
goto v_resetjp_1569_;
}
else
{
lean_inc(v_val_1568_);
lean_dec(v_val_1565_);
v___x_1570_ = lean_box(0);
v_isShared_1571_ = v_isSharedCheck_1596_;
goto v_resetjp_1569_;
}
v_resetjp_1569_:
{
lean_object* v_toConstantVal_1572_; lean_object* v_value_1573_; lean_object* v_all_1574_; lean_object* v___x_1576_; uint8_t v_isShared_1577_; uint8_t v_isSharedCheck_1595_; 
v_toConstantVal_1572_ = lean_ctor_get(v_val_1568_, 0);
v_value_1573_ = lean_ctor_get(v_val_1568_, 1);
v_all_1574_ = lean_ctor_get(v_val_1568_, 2);
v_isSharedCheck_1595_ = !lean_is_exclusive(v_val_1568_);
if (v_isSharedCheck_1595_ == 0)
{
v___x_1576_ = v_val_1568_;
v_isShared_1577_ = v_isSharedCheck_1595_;
goto v_resetjp_1575_;
}
else
{
lean_inc(v_all_1574_);
lean_inc(v_value_1573_);
lean_inc(v_toConstantVal_1572_);
lean_dec(v_val_1568_);
v___x_1576_ = lean_box(0);
v_isShared_1577_ = v_isSharedCheck_1595_;
goto v_resetjp_1575_;
}
v_resetjp_1575_:
{
lean_object* v_levelParams_1578_; lean_object* v_type_1579_; lean_object* v___x_1581_; uint8_t v_isShared_1582_; uint8_t v_isSharedCheck_1593_; 
v_levelParams_1578_ = lean_ctor_get(v_toConstantVal_1572_, 1);
v_type_1579_ = lean_ctor_get(v_toConstantVal_1572_, 2);
v_isSharedCheck_1593_ = !lean_is_exclusive(v_toConstantVal_1572_);
if (v_isSharedCheck_1593_ == 0)
{
lean_object* v_unused_1594_; 
v_unused_1594_ = lean_ctor_get(v_toConstantVal_1572_, 0);
lean_dec(v_unused_1594_);
v___x_1581_ = v_toConstantVal_1572_;
v_isShared_1582_ = v_isSharedCheck_1593_;
goto v_resetjp_1580_;
}
else
{
lean_inc(v_type_1579_);
lean_inc(v_levelParams_1578_);
lean_dec(v_toConstantVal_1572_);
v___x_1581_ = lean_box(0);
v_isShared_1582_ = v_isSharedCheck_1593_;
goto v_resetjp_1580_;
}
v_resetjp_1580_:
{
lean_object* v___x_1584_; 
if (v_isShared_1582_ == 0)
{
lean_ctor_set(v___x_1581_, 0, v___x_1567_);
v___x_1584_ = v___x_1581_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v___x_1567_);
lean_ctor_set(v_reuseFailAlloc_1592_, 1, v_levelParams_1578_);
lean_ctor_set(v_reuseFailAlloc_1592_, 2, v_type_1579_);
v___x_1584_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
lean_object* v___x_1586_; 
if (v_isShared_1577_ == 0)
{
lean_ctor_set(v___x_1576_, 0, v___x_1584_);
v___x_1586_ = v___x_1576_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1591_; 
v_reuseFailAlloc_1591_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1591_, 0, v___x_1584_);
lean_ctor_set(v_reuseFailAlloc_1591_, 1, v_value_1573_);
lean_ctor_set(v_reuseFailAlloc_1591_, 2, v_all_1574_);
v___x_1586_ = v_reuseFailAlloc_1591_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
lean_object* v___x_1588_; 
if (v_isShared_1571_ == 0)
{
lean_ctor_set(v___x_1570_, 0, v___x_1586_);
v___x_1588_ = v___x_1570_;
goto v_reusejp_1587_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v___x_1586_);
v___x_1588_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1587_;
}
v_reusejp_1587_:
{
lean_object* v___x_1589_; 
v___x_1589_ = lean_array_push(v_b_1552_, v___x_1588_);
v_a_1555_ = v___x_1589_;
goto v___jp_1554_;
}
}
}
}
}
}
}
case 1:
{
lean_object* v_val_1597_; lean_object* v___x_1599_; uint8_t v_isShared_1600_; uint8_t v_isSharedCheck_1627_; 
v_val_1597_ = lean_ctor_get(v_val_1565_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v_val_1565_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1599_ = v_val_1565_;
v_isShared_1600_ = v_isSharedCheck_1627_;
goto v_resetjp_1598_;
}
else
{
lean_inc(v_val_1597_);
lean_dec(v_val_1565_);
v___x_1599_ = lean_box(0);
v_isShared_1600_ = v_isSharedCheck_1627_;
goto v_resetjp_1598_;
}
v_resetjp_1598_:
{
lean_object* v_toConstantVal_1601_; lean_object* v_value_1602_; lean_object* v_hints_1603_; uint8_t v_safety_1604_; lean_object* v_all_1605_; lean_object* v___x_1607_; uint8_t v_isShared_1608_; uint8_t v_isSharedCheck_1626_; 
v_toConstantVal_1601_ = lean_ctor_get(v_val_1597_, 0);
v_value_1602_ = lean_ctor_get(v_val_1597_, 1);
v_hints_1603_ = lean_ctor_get(v_val_1597_, 2);
v_safety_1604_ = lean_ctor_get_uint8(v_val_1597_, sizeof(void*)*4);
v_all_1605_ = lean_ctor_get(v_val_1597_, 3);
v_isSharedCheck_1626_ = !lean_is_exclusive(v_val_1597_);
if (v_isSharedCheck_1626_ == 0)
{
v___x_1607_ = v_val_1597_;
v_isShared_1608_ = v_isSharedCheck_1626_;
goto v_resetjp_1606_;
}
else
{
lean_inc(v_all_1605_);
lean_inc(v_hints_1603_);
lean_inc(v_value_1602_);
lean_inc(v_toConstantVal_1601_);
lean_dec(v_val_1597_);
v___x_1607_ = lean_box(0);
v_isShared_1608_ = v_isSharedCheck_1626_;
goto v_resetjp_1606_;
}
v_resetjp_1606_:
{
lean_object* v_levelParams_1609_; lean_object* v_type_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1624_; 
v_levelParams_1609_ = lean_ctor_get(v_toConstantVal_1601_, 1);
v_type_1610_ = lean_ctor_get(v_toConstantVal_1601_, 2);
v_isSharedCheck_1624_ = !lean_is_exclusive(v_toConstantVal_1601_);
if (v_isSharedCheck_1624_ == 0)
{
lean_object* v_unused_1625_; 
v_unused_1625_ = lean_ctor_get(v_toConstantVal_1601_, 0);
lean_dec(v_unused_1625_);
v___x_1612_ = v_toConstantVal_1601_;
v_isShared_1613_ = v_isSharedCheck_1624_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_type_1610_);
lean_inc(v_levelParams_1609_);
lean_dec(v_toConstantVal_1601_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1624_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1615_; 
if (v_isShared_1613_ == 0)
{
lean_ctor_set(v___x_1612_, 0, v___x_1567_);
v___x_1615_ = v___x_1612_;
goto v_reusejp_1614_;
}
else
{
lean_object* v_reuseFailAlloc_1623_; 
v_reuseFailAlloc_1623_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1623_, 0, v___x_1567_);
lean_ctor_set(v_reuseFailAlloc_1623_, 1, v_levelParams_1609_);
lean_ctor_set(v_reuseFailAlloc_1623_, 2, v_type_1610_);
v___x_1615_ = v_reuseFailAlloc_1623_;
goto v_reusejp_1614_;
}
v_reusejp_1614_:
{
lean_object* v___x_1617_; 
if (v_isShared_1608_ == 0)
{
lean_ctor_set(v___x_1607_, 0, v___x_1615_);
v___x_1617_ = v___x_1607_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1622_; 
v_reuseFailAlloc_1622_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1622_, 0, v___x_1615_);
lean_ctor_set(v_reuseFailAlloc_1622_, 1, v_value_1602_);
lean_ctor_set(v_reuseFailAlloc_1622_, 2, v_hints_1603_);
lean_ctor_set(v_reuseFailAlloc_1622_, 3, v_all_1605_);
lean_ctor_set_uint8(v_reuseFailAlloc_1622_, sizeof(void*)*4, v_safety_1604_);
v___x_1617_ = v_reuseFailAlloc_1622_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
lean_object* v___x_1619_; 
if (v_isShared_1600_ == 0)
{
lean_ctor_set(v___x_1599_, 0, v___x_1617_);
v___x_1619_ = v___x_1599_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v___x_1617_);
v___x_1619_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
lean_object* v___x_1620_; 
v___x_1620_ = lean_array_push(v_b_1552_, v___x_1619_);
v_a_1555_ = v___x_1620_;
goto v___jp_1554_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v___x_1567_);
lean_dec(v_val_1565_);
v_a_1555_ = v_b_1552_;
goto v___jp_1554_;
}
}
}
else
{
lean_dec(v___x_1564_);
lean_dec_ref(v___x_1562_);
v_a_1555_ = v_b_1552_;
goto v___jp_1554_;
}
}
v___jp_1554_:
{
size_t v___x_1556_; size_t v___x_1557_; 
v___x_1556_ = ((size_t)1ULL);
v___x_1557_ = lean_usize_add(v_i_1551_, v___x_1556_);
v_i_1551_ = v___x_1557_;
v_b_1552_ = v_a_1555_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportRenamed_spec__0___boxed(lean_object* v_env_1628_, lean_object* v_suffix_1629_, lean_object* v_as_1630_, lean_object* v_sz_1631_, lean_object* v_i_1632_, lean_object* v_b_1633_, lean_object* v___y_1634_){
_start:
{
size_t v_sz_boxed_1635_; size_t v_i_boxed_1636_; lean_object* v_res_1637_; 
v_sz_boxed_1635_ = lean_unbox_usize(v_sz_1631_);
lean_dec(v_sz_1631_);
v_i_boxed_1636_ = lean_unbox_usize(v_i_1632_);
lean_dec(v_i_1632_);
v_res_1637_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportRenamed_spec__0(v_env_1628_, v_suffix_1629_, v_as_1630_, v_sz_boxed_1635_, v_i_boxed_1636_, v_b_1633_);
lean_dec_ref(v_as_1630_);
lean_dec_ref(v_suffix_1629_);
return v_res_1637_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportRenamed_spec__1(size_t v_sz_1638_, size_t v_i_1639_, lean_object* v_bs_1640_){
_start:
{
uint8_t v___x_1641_; 
v___x_1641_ = lean_usize_dec_lt(v_i_1639_, v_sz_1638_);
if (v___x_1641_ == 0)
{
return v_bs_1640_;
}
else
{
lean_object* v_v_1642_; lean_object* v___x_1643_; lean_object* v_bs_x27_1644_; lean_object* v___x_1645_; size_t v___x_1646_; size_t v___x_1647_; lean_object* v___x_1648_; 
v_v_1642_ = lean_array_uget(v_bs_1640_, v_i_1639_);
v___x_1643_ = lean_unsigned_to_nat(0u);
v_bs_x27_1644_ = lean_array_uset(v_bs_1640_, v_i_1639_, v___x_1643_);
v___x_1645_ = l_Lean_ConstantInfo_name(v_v_1642_);
lean_dec(v_v_1642_);
v___x_1646_ = ((size_t)1ULL);
v___x_1647_ = lean_usize_add(v_i_1639_, v___x_1646_);
v___x_1648_ = lean_array_uset(v_bs_x27_1644_, v_i_1639_, v___x_1645_);
v_i_1639_ = v___x_1647_;
v_bs_1640_ = v___x_1648_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportRenamed_spec__1___boxed(lean_object* v_sz_1650_, lean_object* v_i_1651_, lean_object* v_bs_1652_){
_start:
{
size_t v_sz_boxed_1653_; size_t v_i_boxed_1654_; lean_object* v_res_1655_; 
v_sz_boxed_1653_ = lean_unbox_usize(v_sz_1650_);
lean_dec(v_sz_1650_);
v_i_boxed_1654_ = lean_unbox_usize(v_i_1651_);
lean_dec(v_i_1651_);
v_res_1655_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportRenamed_spec__1(v_sz_boxed_1653_, v_i_boxed_1654_, v_bs_1652_);
return v_res_1655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exportRenamed(lean_object* v_env_1665_, lean_object* v_names_1666_, lean_object* v_suffix_1667_, lean_object* v_path_1668_){
_start:
{
lean_object* v___x_1670_; lean_object* v_cis_1671_; size_t v_sz_1672_; size_t v___x_1673_; lean_object* v___x_1674_; 
v___x_1670_ = lean_unsigned_to_nat(0u);
v_cis_1671_ = ((lean_object*)(l_Lean_Turbo_Engine_exportRenamed___closed__0));
v_sz_1672_ = lean_array_size(v_names_1666_);
v___x_1673_ = ((size_t)0ULL);
v___x_1674_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportRenamed_spec__0(v_env_1665_, v_suffix_1667_, v_names_1666_, v_sz_1672_, v___x_1673_, v_cis_1671_);
if (lean_obj_tag(v___x_1674_) == 0)
{
lean_object* v_a_1675_; lean_object* v___x_1677_; uint8_t v_isShared_1678_; uint8_t v_isSharedCheck_1705_; 
v_a_1675_ = lean_ctor_get(v___x_1674_, 0);
v_isSharedCheck_1705_ = !lean_is_exclusive(v___x_1674_);
if (v_isSharedCheck_1705_ == 0)
{
v___x_1677_ = v___x_1674_;
v_isShared_1678_ = v_isSharedCheck_1705_;
goto v_resetjp_1676_;
}
else
{
lean_inc(v_a_1675_);
lean_dec(v___x_1674_);
v___x_1677_ = lean_box(0);
v_isShared_1678_ = v_isSharedCheck_1705_;
goto v_resetjp_1676_;
}
v_resetjp_1676_:
{
lean_object* v___x_1679_; uint8_t v___x_1680_; 
v___x_1679_ = lean_array_get_size(v_a_1675_);
v___x_1680_ = lean_nat_dec_eq(v___x_1679_, v___x_1670_);
if (v___x_1680_ == 0)
{
lean_object* v___x_1681_; size_t v_sz_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; 
lean_del_object(v___x_1677_);
v___x_1681_ = ((lean_object*)(l_Lean_Turbo_Engine_exportRenamed___closed__4));
v_sz_1682_ = lean_array_size(v_a_1675_);
lean_inc(v_a_1675_);
v___x_1683_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportRenamed_spec__1(v_sz_1682_, v___x_1673_, v_a_1675_);
v___x_1684_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1684_, 0, v_cis_1671_);
lean_ctor_set(v___x_1684_, 1, v___x_1683_);
lean_ctor_set(v___x_1684_, 2, v_a_1675_);
lean_ctor_set(v___x_1684_, 3, v_cis_1671_);
lean_ctor_set(v___x_1684_, 4, v_cis_1671_);
lean_ctor_set_uint8(v___x_1684_, sizeof(void*)*5, v___x_1680_);
v___x_1685_ = l_Lean_saveModuleData(v_path_1668_, v___x_1681_, v___x_1684_);
lean_dec_ref_known(v___x_1684_, 5);
if (lean_obj_tag(v___x_1685_) == 0)
{
lean_object* v___x_1687_; uint8_t v_isShared_1688_; uint8_t v_isSharedCheck_1692_; 
v_isSharedCheck_1692_ = !lean_is_exclusive(v___x_1685_);
if (v_isSharedCheck_1692_ == 0)
{
lean_object* v_unused_1693_; 
v_unused_1693_ = lean_ctor_get(v___x_1685_, 0);
lean_dec(v_unused_1693_);
v___x_1687_ = v___x_1685_;
v_isShared_1688_ = v_isSharedCheck_1692_;
goto v_resetjp_1686_;
}
else
{
lean_dec(v___x_1685_);
v___x_1687_ = lean_box(0);
v_isShared_1688_ = v_isSharedCheck_1692_;
goto v_resetjp_1686_;
}
v_resetjp_1686_:
{
lean_object* v___x_1690_; 
if (v_isShared_1688_ == 0)
{
lean_ctor_set(v___x_1687_, 0, v___x_1679_);
v___x_1690_ = v___x_1687_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v___x_1679_);
v___x_1690_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
return v___x_1690_;
}
}
}
else
{
lean_object* v_a_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1701_; 
v_a_1694_ = lean_ctor_get(v___x_1685_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1685_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1696_ = v___x_1685_;
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_a_1694_);
lean_dec(v___x_1685_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v___x_1699_; 
if (v_isShared_1697_ == 0)
{
v___x_1699_ = v___x_1696_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v_a_1694_);
v___x_1699_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
return v___x_1699_;
}
}
}
}
else
{
lean_object* v___x_1703_; 
lean_dec(v_a_1675_);
if (v_isShared_1678_ == 0)
{
lean_ctor_set(v___x_1677_, 0, v___x_1670_);
v___x_1703_ = v___x_1677_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v___x_1670_);
v___x_1703_ = v_reuseFailAlloc_1704_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
return v___x_1703_;
}
}
}
}
else
{
lean_object* v_a_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1713_; 
v_a_1706_ = lean_ctor_get(v___x_1674_, 0);
v_isSharedCheck_1713_ = !lean_is_exclusive(v___x_1674_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1708_ = v___x_1674_;
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_a_1706_);
lean_dec(v___x_1674_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v___x_1711_; 
if (v_isShared_1709_ == 0)
{
v___x_1711_ = v___x_1708_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_a_1706_);
v___x_1711_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
return v___x_1711_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exportRenamed___boxed(lean_object* v_env_1714_, lean_object* v_names_1715_, lean_object* v_suffix_1716_, lean_object* v_path_1717_, lean_object* v_a_1718_){
_start:
{
lean_object* v_res_1719_; 
v_res_1719_ = l_Lean_Turbo_Engine_exportRenamed(v_env_1714_, v_names_1715_, v_suffix_1716_, v_path_1717_);
lean_dec_ref(v_path_1717_);
lean_dec_ref(v_suffix_1716_);
lean_dec_ref(v_names_1715_);
return v_res_1719_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg(lean_object* v_h_1730_, lean_object* v_as_x27_1731_, lean_object* v_b_1732_){
_start:
{
if (lean_obj_tag(v_as_x27_1731_) == 0)
{
lean_object* v___x_1734_; 
v___x_1734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1734_, 0, v_b_1732_);
return v___x_1734_;
}
else
{
lean_object* v_head_1735_; lean_object* v_tail_1736_; lean_object* v_fst_1737_; lean_object* v_snd_1738_; lean_object* v___y_1740_; 
v_head_1735_ = lean_ctor_get(v_as_x27_1731_, 0);
v_tail_1736_ = lean_ctor_get(v_as_x27_1731_, 1);
v_fst_1737_ = lean_ctor_get(v_head_1735_, 0);
v_snd_1738_ = lean_ctor_get(v_head_1735_, 1);
switch(lean_obj_tag(v_snd_1738_))
{
case 0:
{
lean_object* v___x_1765_; 
v___x_1765_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__2));
v___y_1740_ = v___x_1765_;
goto v___jp_1739_;
}
case 1:
{
lean_object* v___x_1766_; 
v___x_1766_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__3));
v___y_1740_ = v___x_1766_;
goto v___jp_1739_;
}
case 2:
{
lean_object* v___x_1767_; 
v___x_1767_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__4));
v___y_1740_ = v___x_1767_;
goto v___jp_1739_;
}
case 3:
{
lean_object* v___x_1768_; 
v___x_1768_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__5));
v___y_1740_ = v___x_1768_;
goto v___jp_1739_;
}
case 4:
{
lean_object* v___x_1769_; 
v___x_1769_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__6));
v___y_1740_ = v___x_1769_;
goto v___jp_1739_;
}
case 5:
{
lean_object* v___x_1770_; 
v___x_1770_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__7));
v___y_1740_ = v___x_1770_;
goto v___jp_1739_;
}
case 6:
{
lean_object* v___x_1771_; 
v___x_1771_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__8));
v___y_1740_ = v___x_1771_;
goto v___jp_1739_;
}
default: 
{
lean_object* v___x_1772_; 
v___x_1772_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__9));
v___y_1740_ = v___x_1772_;
goto v___jp_1739_;
}
}
v___jp_1739_:
{
uint8_t v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; 
v___x_1741_ = 1;
lean_inc(v_fst_1737_);
v___x_1742_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_1737_, v___x_1741_);
v___x_1743_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__0));
v___x_1744_ = lean_string_append(v___x_1742_, v___x_1743_);
v___x_1745_ = l_Lean_ConstantInfo_levelParams(v_snd_1738_);
v___x_1746_ = l_List_lengthTR___redArg(v___x_1745_);
lean_dec(v___x_1745_);
v___x_1747_ = l_Nat_reprFast(v___x_1746_);
v___x_1748_ = lean_string_append(v___x_1744_, v___x_1747_);
lean_dec_ref(v___x_1747_);
v___x_1749_ = lean_string_append(v___x_1748_, v___x_1743_);
v___x_1750_ = lean_string_append(v___x_1749_, v___y_1740_);
v___x_1751_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__1));
v___x_1752_ = lean_string_append(v___x_1750_, v___x_1751_);
v___x_1753_ = lean_io_prim_handle_put_str(v_h_1730_, v___x_1752_);
lean_dec_ref(v___x_1752_);
if (lean_obj_tag(v___x_1753_) == 0)
{
lean_object* v___x_1754_; lean_object* v___x_1755_; 
lean_dec_ref_known(v___x_1753_, 1);
v___x_1754_ = lean_unsigned_to_nat(1u);
v___x_1755_ = lean_nat_add(v_b_1732_, v___x_1754_);
lean_dec(v_b_1732_);
v_as_x27_1731_ = v_tail_1736_;
v_b_1732_ = v___x_1755_;
goto _start;
}
else
{
lean_object* v_a_1757_; lean_object* v___x_1759_; uint8_t v_isShared_1760_; uint8_t v_isSharedCheck_1764_; 
lean_dec(v_b_1732_);
v_a_1757_ = lean_ctor_get(v___x_1753_, 0);
v_isSharedCheck_1764_ = !lean_is_exclusive(v___x_1753_);
if (v_isSharedCheck_1764_ == 0)
{
v___x_1759_ = v___x_1753_;
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
else
{
lean_inc(v_a_1757_);
lean_dec(v___x_1753_);
v___x_1759_ = lean_box(0);
v_isShared_1760_ = v_isSharedCheck_1764_;
goto v_resetjp_1758_;
}
v_resetjp_1758_:
{
lean_object* v___x_1762_; 
if (v_isShared_1760_ == 0)
{
v___x_1762_ = v___x_1759_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1763_; 
v_reuseFailAlloc_1763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1763_, 0, v_a_1757_);
v___x_1762_ = v_reuseFailAlloc_1763_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
return v___x_1762_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___boxed(lean_object* v_h_1773_, lean_object* v_as_x27_1774_, lean_object* v_b_1775_, lean_object* v___y_1776_){
_start:
{
lean_object* v_res_1777_; 
v_res_1777_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg(v_h_1773_, v_as_x27_1774_, v_b_1775_);
lean_dec(v_as_x27_1774_);
lean_dec(v_h_1773_);
return v_res_1777_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___redArg(lean_object* v_f_1778_, lean_object* v_keys_1779_, lean_object* v_vals_1780_, lean_object* v_i_1781_, lean_object* v_acc_1782_){
_start:
{
lean_object* v___x_1783_; uint8_t v___x_1784_; 
v___x_1783_ = lean_array_get_size(v_keys_1779_);
v___x_1784_ = lean_nat_dec_lt(v_i_1781_, v___x_1783_);
if (v___x_1784_ == 0)
{
lean_dec(v_i_1781_);
lean_dec(v_f_1778_);
return v_acc_1782_;
}
else
{
lean_object* v_k_1785_; lean_object* v_v_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; 
v_k_1785_ = lean_array_fget_borrowed(v_keys_1779_, v_i_1781_);
v_v_1786_ = lean_array_fget_borrowed(v_vals_1780_, v_i_1781_);
lean_inc(v_f_1778_);
lean_inc(v_v_1786_);
lean_inc(v_k_1785_);
v___x_1787_ = lean_apply_3(v_f_1778_, v_acc_1782_, v_k_1785_, v_v_1786_);
v___x_1788_ = lean_unsigned_to_nat(1u);
v___x_1789_ = lean_nat_add(v_i_1781_, v___x_1788_);
lean_dec(v_i_1781_);
v_i_1781_ = v___x_1789_;
v_acc_1782_ = v___x_1787_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___redArg___boxed(lean_object* v_f_1791_, lean_object* v_keys_1792_, lean_object* v_vals_1793_, lean_object* v_i_1794_, lean_object* v_acc_1795_){
_start:
{
lean_object* v_res_1796_; 
v_res_1796_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___redArg(v_f_1791_, v_keys_1792_, v_vals_1793_, v_i_1794_, v_acc_1795_);
lean_dec_ref(v_vals_1793_);
lean_dec_ref(v_keys_1792_);
return v_res_1796_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(lean_object* v_f_1797_, lean_object* v_as_1798_, size_t v_i_1799_, size_t v_stop_1800_, lean_object* v_b_1801_){
_start:
{
lean_object* v___y_1803_; uint8_t v___x_1807_; 
v___x_1807_ = lean_usize_dec_eq(v_i_1799_, v_stop_1800_);
if (v___x_1807_ == 0)
{
lean_object* v___x_1808_; 
v___x_1808_ = lean_array_uget_borrowed(v_as_1798_, v_i_1799_);
switch(lean_obj_tag(v___x_1808_))
{
case 0:
{
lean_object* v_key_1809_; lean_object* v_val_1810_; lean_object* v___x_1811_; 
v_key_1809_ = lean_ctor_get(v___x_1808_, 0);
v_val_1810_ = lean_ctor_get(v___x_1808_, 1);
lean_inc(v_f_1797_);
lean_inc(v_val_1810_);
lean_inc(v_key_1809_);
v___x_1811_ = lean_apply_3(v_f_1797_, v_b_1801_, v_key_1809_, v_val_1810_);
v___y_1803_ = v___x_1811_;
goto v___jp_1802_;
}
case 1:
{
lean_object* v_node_1812_; lean_object* v___x_1813_; 
v_node_1812_ = lean_ctor_get(v___x_1808_, 0);
lean_inc(v_f_1797_);
v___x_1813_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_f_1797_, v_node_1812_, v_b_1801_);
v___y_1803_ = v___x_1813_;
goto v___jp_1802_;
}
default: 
{
v___y_1803_ = v_b_1801_;
goto v___jp_1802_;
}
}
}
else
{
lean_dec(v_f_1797_);
return v_b_1801_;
}
v___jp_1802_:
{
size_t v___x_1804_; size_t v___x_1805_; 
v___x_1804_ = ((size_t)1ULL);
v___x_1805_ = lean_usize_add(v_i_1799_, v___x_1804_);
v_i_1799_ = v___x_1805_;
v_b_1801_ = v___y_1803_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(lean_object* v_f_1814_, lean_object* v_x_1815_, lean_object* v_x_1816_){
_start:
{
if (lean_obj_tag(v_x_1815_) == 0)
{
lean_object* v_es_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; uint8_t v___x_1820_; 
v_es_1817_ = lean_ctor_get(v_x_1815_, 0);
v___x_1818_ = lean_unsigned_to_nat(0u);
v___x_1819_ = lean_array_get_size(v_es_1817_);
v___x_1820_ = lean_nat_dec_lt(v___x_1818_, v___x_1819_);
if (v___x_1820_ == 0)
{
lean_dec(v_f_1814_);
return v_x_1816_;
}
else
{
size_t v___x_1821_; size_t v___x_1822_; lean_object* v___x_1823_; 
v___x_1821_ = ((size_t)0ULL);
v___x_1822_ = lean_usize_of_nat(v___x_1819_);
v___x_1823_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(v_f_1814_, v_es_1817_, v___x_1821_, v___x_1822_, v_x_1816_);
return v___x_1823_;
}
}
else
{
lean_object* v_ks_1824_; lean_object* v_vs_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; 
v_ks_1824_ = lean_ctor_get(v_x_1815_, 0);
v_vs_1825_ = lean_ctor_get(v_x_1815_, 1);
v___x_1826_ = lean_unsigned_to_nat(0u);
v___x_1827_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___redArg(v_f_1814_, v_ks_1824_, v_vs_1825_, v___x_1826_, v_x_1816_);
return v___x_1827_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg___boxed(lean_object* v_f_1828_, lean_object* v_x_1829_, lean_object* v_x_1830_){
_start:
{
lean_object* v_res_1831_; 
v_res_1831_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_f_1828_, v_x_1829_, v_x_1830_);
lean_dec_ref(v_x_1829_);
return v_res_1831_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg___boxed(lean_object* v_f_1832_, lean_object* v_as_1833_, lean_object* v_i_1834_, lean_object* v_stop_1835_, lean_object* v_b_1836_){
_start:
{
size_t v_i_boxed_1837_; size_t v_stop_boxed_1838_; lean_object* v_res_1839_; 
v_i_boxed_1837_ = lean_unbox_usize(v_i_1834_);
lean_dec(v_i_1834_);
v_stop_boxed_1838_ = lean_unbox_usize(v_stop_1835_);
lean_dec(v_stop_1835_);
v_res_1839_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(v_f_1832_, v_as_1833_, v_i_boxed_1837_, v_stop_boxed_1838_, v_b_1836_);
lean_dec_ref(v_as_1833_);
return v_res_1839_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg___lam__0(lean_object* v_f_1840_, lean_object* v_x1_1841_, lean_object* v_x2_1842_, lean_object* v_x3_1843_){
_start:
{
lean_object* v___x_1844_; 
v___x_1844_ = lean_apply_3(v_f_1840_, v_x1_1841_, v_x2_1842_, v_x3_1843_);
return v___x_1844_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg(lean_object* v_map_1845_, lean_object* v_f_1846_, lean_object* v_init_1847_){
_start:
{
lean_object* v___f_1848_; lean_object* v___x_1849_; 
v___f_1848_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1848_, 0, v_f_1846_);
v___x_1849_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v___f_1848_, v_map_1845_, v_init_1847_);
return v___x_1849_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_map_1850_, lean_object* v_f_1851_, lean_object* v_init_1852_){
_start:
{
lean_object* v_res_1853_; 
v_res_1853_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg(v_map_1850_, v_f_1851_, v_init_1852_);
lean_dec_ref(v_map_1850_);
return v_res_1853_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__1___redArg(lean_object* v_f_1854_, lean_object* v_x_1855_, lean_object* v_x_1856_){
_start:
{
if (lean_obj_tag(v_x_1856_) == 0)
{
lean_dec(v_f_1854_);
return v_x_1855_;
}
else
{
lean_object* v_key_1857_; lean_object* v_value_1858_; lean_object* v_tail_1859_; lean_object* v___x_1860_; 
v_key_1857_ = lean_ctor_get(v_x_1856_, 0);
lean_inc(v_key_1857_);
v_value_1858_ = lean_ctor_get(v_x_1856_, 1);
lean_inc(v_value_1858_);
v_tail_1859_ = lean_ctor_get(v_x_1856_, 2);
lean_inc(v_tail_1859_);
lean_dec_ref_known(v_x_1856_, 3);
lean_inc(v_f_1854_);
v___x_1860_ = lean_apply_3(v_f_1854_, v_x_1855_, v_key_1857_, v_value_1858_);
v_x_1855_ = v___x_1860_;
v_x_1856_ = v_tail_1859_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___redArg(lean_object* v_f_1862_, lean_object* v_as_1863_, size_t v_i_1864_, size_t v_stop_1865_, lean_object* v_b_1866_){
_start:
{
uint8_t v___x_1867_; 
v___x_1867_ = lean_usize_dec_eq(v_i_1864_, v_stop_1865_);
if (v___x_1867_ == 0)
{
lean_object* v___x_1868_; lean_object* v___x_1869_; size_t v___x_1870_; size_t v___x_1871_; 
v___x_1868_ = lean_array_uget_borrowed(v_as_1863_, v_i_1864_);
lean_inc(v___x_1868_);
lean_inc(v_f_1862_);
v___x_1869_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__1___redArg(v_f_1862_, v_b_1866_, v___x_1868_);
v___x_1870_ = ((size_t)1ULL);
v___x_1871_ = lean_usize_add(v_i_1864_, v___x_1870_);
v_i_1864_ = v___x_1871_;
v_b_1866_ = v___x_1869_;
goto _start;
}
else
{
lean_dec(v_f_1862_);
return v_b_1866_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_f_1873_, lean_object* v_as_1874_, lean_object* v_i_1875_, lean_object* v_stop_1876_, lean_object* v_b_1877_){
_start:
{
size_t v_i_boxed_1878_; size_t v_stop_boxed_1879_; lean_object* v_res_1880_; 
v_i_boxed_1878_ = lean_unbox_usize(v_i_1875_);
lean_dec(v_i_1875_);
v_stop_boxed_1879_ = lean_unbox_usize(v_stop_1876_);
lean_dec(v_stop_1876_);
v_res_1880_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___redArg(v_f_1873_, v_as_1874_, v_i_boxed_1878_, v_stop_boxed_1879_, v_b_1877_);
lean_dec_ref(v_as_1874_);
return v_res_1880_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___redArg(lean_object* v_f_1881_, lean_object* v_init_1882_, lean_object* v_m_1883_){
_start:
{
lean_object* v_map_u2081_1884_; lean_object* v_map_u2082_1885_; lean_object* v_buckets_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; uint8_t v___x_1889_; 
v_map_u2081_1884_ = lean_ctor_get(v_m_1883_, 0);
v_map_u2082_1885_ = lean_ctor_get(v_m_1883_, 1);
v_buckets_1886_ = lean_ctor_get(v_map_u2081_1884_, 1);
v___x_1887_ = lean_unsigned_to_nat(0u);
v___x_1888_ = lean_array_get_size(v_buckets_1886_);
v___x_1889_ = lean_nat_dec_lt(v___x_1887_, v___x_1888_);
if (v___x_1889_ == 0)
{
lean_object* v___x_1890_; 
v___x_1890_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg(v_map_u2082_1885_, v_f_1881_, v_init_1882_);
return v___x_1890_;
}
else
{
size_t v___x_1891_; size_t v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; 
v___x_1891_ = ((size_t)0ULL);
v___x_1892_ = lean_usize_of_nat(v___x_1888_);
lean_inc(v_f_1881_);
v___x_1893_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___redArg(v_f_1881_, v_buckets_1886_, v___x_1891_, v___x_1892_, v_init_1882_);
v___x_1894_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg(v_map_u2082_1885_, v_f_1881_, v___x_1893_);
return v___x_1894_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___redArg___boxed(lean_object* v_f_1895_, lean_object* v_init_1896_, lean_object* v_m_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___redArg(v_f_1895_, v_init_1896_, v_m_1897_);
lean_dec_ref(v_m_1897_);
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___lam__0(lean_object* v_es_1899_, lean_object* v_a_1900_, lean_object* v_b_1901_){
_start:
{
lean_object* v___x_1902_; lean_object* v___x_1903_; 
v___x_1902_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1902_, 0, v_a_1900_);
lean_ctor_set(v___x_1902_, 1, v_b_1901_);
v___x_1903_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1903_, 0, v___x_1902_);
lean_ctor_set(v___x_1903_, 1, v_es_1899_);
return v___x_1903_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg(lean_object* v_m_1905_){
_start:
{
lean_object* v___f_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; 
v___f_1906_ = ((lean_object*)(l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___closed__0));
v___x_1907_ = lean_box(0);
v___x_1908_ = l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___redArg(v___f_1906_, v___x_1907_, v_m_1905_);
return v___x_1908_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg___boxed(lean_object* v_m_1909_){
_start:
{
lean_object* v_res_1910_; 
v_res_1910_ = l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg(v_m_1909_);
lean_dec_ref(v_m_1909_);
return v_res_1910_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_dumpConstantTable(lean_object* v_env_1911_, lean_object* v_h_1912_){
_start:
{
lean_object* v_n_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; 
v_n_1914_ = lean_unsigned_to_nat(0u);
v___x_1915_ = l_Lean_Environment_constants(v_env_1911_);
v___x_1916_ = l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg(v___x_1915_);
lean_dec_ref(v___x_1915_);
v___x_1917_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg(v_h_1912_, v___x_1916_, v_n_1914_);
lean_dec(v___x_1916_);
return v___x_1917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_dumpConstantTable___boxed(lean_object* v_env_1918_, lean_object* v_h_1919_, lean_object* v_a_1920_){
_start:
{
lean_object* v_res_1921_; 
v_res_1921_ = l_Lean_Turbo_Engine_dumpConstantTable(v_env_1918_, v_h_1919_);
lean_dec(v_h_1919_);
return v_res_1921_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0(lean_object* v_00_u03b2_1922_, lean_object* v_m_1923_){
_start:
{
lean_object* v___x_1924_; 
v___x_1924_ = l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___redArg(v_m_1923_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0___boxed(lean_object* v_00_u03b2_1925_, lean_object* v_m_1926_){
_start:
{
lean_object* v_res_1927_; 
v_res_1927_ = l_Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0(v_00_u03b2_1925_, v_m_1926_);
lean_dec_ref(v_m_1926_);
return v_res_1927_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1(lean_object* v_h_1928_, lean_object* v_as_1929_, lean_object* v_as_x27_1930_, lean_object* v_b_1931_, lean_object* v_a_1932_){
_start:
{
lean_object* v___x_1934_; 
v___x_1934_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg(v_h_1928_, v_as_x27_1930_, v_b_1931_);
return v___x_1934_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___boxed(lean_object* v_h_1935_, lean_object* v_as_1936_, lean_object* v_as_x27_1937_, lean_object* v_b_1938_, lean_object* v_a_1939_, lean_object* v___y_1940_){
_start:
{
lean_object* v_res_1941_; 
v_res_1941_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1(v_h_1935_, v_as_1936_, v_as_x27_1937_, v_b_1938_, v_a_1939_);
lean_dec(v_as_x27_1937_);
lean_dec(v_as_1936_);
lean_dec(v_h_1935_);
return v_res_1941_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0(lean_object* v_00_u03b2_1942_, lean_object* v_00_u03c3_1943_, lean_object* v_f_1944_, lean_object* v_init_1945_, lean_object* v_m_1946_){
_start:
{
lean_object* v___x_1947_; 
v___x_1947_ = l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___redArg(v_f_1944_, v_init_1945_, v_m_1946_);
return v___x_1947_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1948_, lean_object* v_00_u03c3_1949_, lean_object* v_f_1950_, lean_object* v_init_1951_, lean_object* v_m_1952_){
_start:
{
lean_object* v_res_1953_; 
v_res_1953_ = l_Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0(v_00_u03b2_1948_, v_00_u03c3_1949_, v_f_1950_, v_init_1951_, v_m_1952_);
lean_dec_ref(v_m_1952_);
return v_res_1953_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1954_, lean_object* v_00_u03c3_1955_, lean_object* v_f_1956_, lean_object* v_x_1957_, lean_object* v_x_1958_){
_start:
{
lean_object* v___x_1959_; 
v___x_1959_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__1___redArg(v_f_1956_, v_x_1957_, v_x_1958_);
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2(lean_object* v_00_u03c3_1960_, lean_object* v_00_u03b2_1961_, lean_object* v_map_1962_, lean_object* v_f_1963_, lean_object* v_init_1964_){
_start:
{
lean_object* v___x_1965_; 
v___x_1965_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___redArg(v_map_1962_, v_f_1963_, v_init_1964_);
return v___x_1965_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03c3_1966_, lean_object* v_00_u03b2_1967_, lean_object* v_map_1968_, lean_object* v_f_1969_, lean_object* v_init_1970_){
_start:
{
lean_object* v_res_1971_; 
v_res_1971_ = l_Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2(v_00_u03c3_1966_, v_00_u03b2_1967_, v_map_1968_, v_f_1969_, v_init_1970_);
lean_dec_ref(v_map_1968_);
return v_res_1971_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_1972_, lean_object* v_00_u03c3_1973_, lean_object* v_f_1974_, lean_object* v_as_1975_, size_t v_i_1976_, size_t v_stop_1977_, lean_object* v_b_1978_){
_start:
{
lean_object* v___x_1979_; 
v___x_1979_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___redArg(v_f_1974_, v_as_1975_, v_i_1976_, v_stop_1977_, v_b_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_1980_, lean_object* v_00_u03c3_1981_, lean_object* v_f_1982_, lean_object* v_as_1983_, lean_object* v_i_1984_, lean_object* v_stop_1985_, lean_object* v_b_1986_){
_start:
{
size_t v_i_boxed_1987_; size_t v_stop_boxed_1988_; lean_object* v_res_1989_; 
v_i_boxed_1987_ = lean_unbox_usize(v_i_1984_);
lean_dec(v_i_1984_);
v_stop_boxed_1988_ = lean_unbox_usize(v_stop_1985_);
lean_dec(v_stop_1985_);
v_res_1989_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__3(v_00_u03b2_1980_, v_00_u03c3_1981_, v_f_1982_, v_as_1983_, v_i_boxed_1987_, v_stop_boxed_1988_, v_b_1986_);
lean_dec_ref(v_as_1983_);
return v_res_1989_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4___redArg(lean_object* v_map_1990_, lean_object* v_f_1991_, lean_object* v_init_1992_){
_start:
{
lean_object* v___x_1993_; 
v___x_1993_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_f_1991_, v_map_1990_, v_init_1992_);
return v___x_1993_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4___redArg___boxed(lean_object* v_map_1994_, lean_object* v_f_1995_, lean_object* v_init_1996_){
_start:
{
lean_object* v_res_1997_; 
v_res_1997_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4___redArg(v_map_1994_, v_f_1995_, v_init_1996_);
lean_dec_ref(v_map_1994_);
return v_res_1997_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4(lean_object* v_00_u03c3_1998_, lean_object* v_00_u03b2_1999_, lean_object* v_map_2000_, lean_object* v_f_2001_, lean_object* v_init_2002_){
_start:
{
lean_object* v___x_2003_; 
v___x_2003_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_f_2001_, v_map_2000_, v_init_2002_);
return v___x_2003_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4___boxed(lean_object* v_00_u03c3_2004_, lean_object* v_00_u03b2_2005_, lean_object* v_map_2006_, lean_object* v_f_2007_, lean_object* v_init_2008_){
_start:
{
lean_object* v_res_2009_; 
v_res_2009_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4(v_00_u03c3_2004_, v_00_u03b2_2005_, v_map_2006_, v_f_2007_, v_init_2008_);
lean_dec_ref(v_map_2006_);
return v_res_2009_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5(lean_object* v_00_u03c3_2010_, lean_object* v_00_u03b1_2011_, lean_object* v_00_u03b2_2012_, lean_object* v_f_2013_, lean_object* v_x_2014_, lean_object* v_x_2015_){
_start:
{
lean_object* v___x_2016_; 
v___x_2016_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___redArg(v_f_2013_, v_x_2014_, v_x_2015_);
return v___x_2016_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5___boxed(lean_object* v_00_u03c3_2017_, lean_object* v_00_u03b1_2018_, lean_object* v_00_u03b2_2019_, lean_object* v_f_2020_, lean_object* v_x_2021_, lean_object* v_x_2022_){
_start:
{
lean_object* v_res_2023_; 
v_res_2023_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5(v_00_u03c3_2017_, v_00_u03b1_2018_, v_00_u03b2_2019_, v_f_2020_, v_x_2021_, v_x_2022_);
lean_dec_ref(v_x_2021_);
return v_res_2023_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7(lean_object* v_00_u03b1_2024_, lean_object* v_00_u03b2_2025_, lean_object* v_00_u03c3_2026_, lean_object* v_f_2027_, lean_object* v_as_2028_, size_t v_i_2029_, size_t v_stop_2030_, lean_object* v_b_2031_){
_start:
{
lean_object* v___x_2032_; 
v___x_2032_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___redArg(v_f_2027_, v_as_2028_, v_i_2029_, v_stop_2030_, v_b_2031_);
return v___x_2032_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7___boxed(lean_object* v_00_u03b1_2033_, lean_object* v_00_u03b2_2034_, lean_object* v_00_u03c3_2035_, lean_object* v_f_2036_, lean_object* v_as_2037_, lean_object* v_i_2038_, lean_object* v_stop_2039_, lean_object* v_b_2040_){
_start:
{
size_t v_i_boxed_2041_; size_t v_stop_boxed_2042_; lean_object* v_res_2043_; 
v_i_boxed_2041_ = lean_unbox_usize(v_i_2038_);
lean_dec(v_i_2038_);
v_stop_boxed_2042_ = lean_unbox_usize(v_stop_2039_);
lean_dec(v_stop_2039_);
v_res_2043_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__7(v_00_u03b1_2033_, v_00_u03b2_2034_, v_00_u03c3_2035_, v_f_2036_, v_as_2037_, v_i_boxed_2041_, v_stop_boxed_2042_, v_b_2040_);
lean_dec_ref(v_as_2037_);
return v_res_2043_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8(lean_object* v_00_u03c3_2044_, lean_object* v_00_u03b1_2045_, lean_object* v_00_u03b2_2046_, lean_object* v_f_2047_, lean_object* v_keys_2048_, lean_object* v_vals_2049_, lean_object* v_heq_2050_, lean_object* v_i_2051_, lean_object* v_acc_2052_){
_start:
{
lean_object* v___x_2053_; 
v___x_2053_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___redArg(v_f_2047_, v_keys_2048_, v_vals_2049_, v_i_2051_, v_acc_2052_);
return v___x_2053_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8___boxed(lean_object* v_00_u03c3_2054_, lean_object* v_00_u03b1_2055_, lean_object* v_00_u03b2_2056_, lean_object* v_f_2057_, lean_object* v_keys_2058_, lean_object* v_vals_2059_, lean_object* v_heq_2060_, lean_object* v_i_2061_, lean_object* v_acc_2062_){
_start:
{
lean_object* v_res_2063_; 
v_res_2063_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_SMap_fold___at___00Lean_SMap_toList___at___00Lean_Turbo_Engine_dumpConstantTable_spec__0_spec__0_spec__2_spec__4_spec__5_spec__8(v_00_u03c3_2054_, v_00_u03b1_2055_, v_00_u03b2_2056_, v_f_2057_, v_keys_2058_, v_vals_2059_, v_heq_2060_, v_i_2061_, v_acc_2062_);
lean_dec_ref(v_vals_2059_);
lean_dec_ref(v_keys_2058_);
return v_res_2063_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg(lean_object* v_s_2064_, lean_object* v_replacement_2065_, lean_object* v_a_2066_, lean_object* v_b_2067_){
_start:
{
lean_object* v_it_2069_; lean_object* v_startPos_2070_; lean_object* v_endPos_2071_; lean_object* v_it_2080_; 
switch(lean_obj_tag(v_a_2066_))
{
case 0:
{
lean_object* v_pos_2086_; lean_object* v___x_2088_; uint8_t v_isShared_2089_; uint8_t v_isSharedCheck_2098_; 
v_pos_2086_ = lean_ctor_get(v_a_2066_, 0);
v_isSharedCheck_2098_ = !lean_is_exclusive(v_a_2066_);
if (v_isSharedCheck_2098_ == 0)
{
v___x_2088_ = v_a_2066_;
v_isShared_2089_ = v_isSharedCheck_2098_;
goto v_resetjp_2087_;
}
else
{
lean_inc(v_pos_2086_);
lean_dec(v_a_2066_);
v___x_2088_ = lean_box(0);
v_isShared_2089_ = v_isSharedCheck_2098_;
goto v_resetjp_2087_;
}
v_resetjp_2087_:
{
lean_object* v_startInclusive_2090_; lean_object* v_endExclusive_2091_; lean_object* v___x_2092_; uint8_t v_decide_2093_; 
v_startInclusive_2090_ = lean_ctor_get(v_s_2064_, 1);
v_endExclusive_2091_ = lean_ctor_get(v_s_2064_, 2);
v___x_2092_ = lean_nat_sub(v_endExclusive_2091_, v_startInclusive_2090_);
v_decide_2093_ = lean_nat_dec_eq(v_pos_2086_, v___x_2092_);
lean_dec(v___x_2092_);
if (v_decide_2093_ == 0)
{
lean_object* v___x_2095_; 
if (v_isShared_2089_ == 0)
{
lean_ctor_set_tag(v___x_2088_, 1);
v___x_2095_ = v___x_2088_;
goto v_reusejp_2094_;
}
else
{
lean_object* v_reuseFailAlloc_2096_; 
v_reuseFailAlloc_2096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2096_, 0, v_pos_2086_);
v___x_2095_ = v_reuseFailAlloc_2096_;
goto v_reusejp_2094_;
}
v_reusejp_2094_:
{
v_it_2080_ = v___x_2095_;
goto v___jp_2079_;
}
}
else
{
lean_object* v___x_2097_; 
lean_del_object(v___x_2088_);
lean_dec(v_pos_2086_);
v___x_2097_ = lean_box(3);
v_it_2080_ = v___x_2097_;
goto v___jp_2079_;
}
}
}
case 1:
{
lean_object* v_pos_2099_; lean_object* v___x_2101_; uint8_t v_isShared_2102_; uint8_t v_isSharedCheck_2111_; 
v_pos_2099_ = lean_ctor_get(v_a_2066_, 0);
v_isSharedCheck_2111_ = !lean_is_exclusive(v_a_2066_);
if (v_isSharedCheck_2111_ == 0)
{
v___x_2101_ = v_a_2066_;
v_isShared_2102_ = v_isSharedCheck_2111_;
goto v_resetjp_2100_;
}
else
{
lean_inc(v_pos_2099_);
lean_dec(v_a_2066_);
v___x_2101_ = lean_box(0);
v_isShared_2102_ = v_isSharedCheck_2111_;
goto v_resetjp_2100_;
}
v_resetjp_2100_:
{
lean_object* v_str_2103_; lean_object* v_startInclusive_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2109_; 
v_str_2103_ = lean_ctor_get(v_s_2064_, 0);
v_startInclusive_2104_ = lean_ctor_get(v_s_2064_, 1);
v___x_2105_ = lean_nat_add(v_startInclusive_2104_, v_pos_2099_);
v___x_2106_ = lean_string_utf8_next_fast(v_str_2103_, v___x_2105_);
lean_dec(v___x_2105_);
v___x_2107_ = lean_nat_sub(v___x_2106_, v_startInclusive_2104_);
lean_inc(v___x_2107_);
if (v_isShared_2102_ == 0)
{
lean_ctor_set_tag(v___x_2101_, 0);
lean_ctor_set(v___x_2101_, 0, v___x_2107_);
v___x_2109_ = v___x_2101_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2110_; 
v_reuseFailAlloc_2110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2110_, 0, v___x_2107_);
v___x_2109_ = v_reuseFailAlloc_2110_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
v_it_2069_ = v___x_2109_;
v_startPos_2070_ = v_pos_2099_;
v_endPos_2071_ = v___x_2107_;
goto v___jp_2068_;
}
}
}
case 2:
{
lean_object* v_needle_2112_; lean_object* v_table_2113_; lean_object* v_stackPos_2114_; lean_object* v_needlePos_2115_; lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2176_; 
v_needle_2112_ = lean_ctor_get(v_a_2066_, 0);
v_table_2113_ = lean_ctor_get(v_a_2066_, 1);
v_stackPos_2114_ = lean_ctor_get(v_a_2066_, 2);
v_needlePos_2115_ = lean_ctor_get(v_a_2066_, 3);
v_isSharedCheck_2176_ = !lean_is_exclusive(v_a_2066_);
if (v_isSharedCheck_2176_ == 0)
{
v___x_2117_ = v_a_2066_;
v_isShared_2118_ = v_isSharedCheck_2176_;
goto v_resetjp_2116_;
}
else
{
lean_inc(v_needlePos_2115_);
lean_inc(v_stackPos_2114_);
lean_inc(v_table_2113_);
lean_inc(v_needle_2112_);
lean_dec(v_a_2066_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2176_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
lean_object* v_str_2119_; lean_object* v_startInclusive_2120_; lean_object* v_endExclusive_2121_; lean_object* v_str_2122_; lean_object* v_startInclusive_2123_; lean_object* v_endExclusive_2124_; lean_object* v_basePos_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; uint8_t v___x_2129_; 
v_str_2119_ = lean_ctor_get(v_needle_2112_, 0);
v_startInclusive_2120_ = lean_ctor_get(v_needle_2112_, 1);
v_endExclusive_2121_ = lean_ctor_get(v_needle_2112_, 2);
v_str_2122_ = lean_ctor_get(v_s_2064_, 0);
v_startInclusive_2123_ = lean_ctor_get(v_s_2064_, 1);
v_endExclusive_2124_ = lean_ctor_get(v_s_2064_, 2);
v_basePos_2125_ = lean_nat_sub(v_stackPos_2114_, v_needlePos_2115_);
v___x_2126_ = lean_nat_sub(v_endExclusive_2121_, v_startInclusive_2120_);
v___x_2127_ = lean_nat_add(v_basePos_2125_, v___x_2126_);
v___x_2128_ = lean_nat_sub(v_endExclusive_2124_, v_startInclusive_2123_);
v___x_2129_ = lean_nat_dec_le(v___x_2127_, v___x_2128_);
lean_dec(v___x_2127_);
if (v___x_2129_ == 0)
{
lean_object* v___x_2130_; lean_object* v___x_2131_; uint8_t v___x_2132_; 
lean_dec(v___x_2126_);
lean_del_object(v___x_2117_);
lean_dec(v_needlePos_2115_);
lean_dec(v_stackPos_2114_);
lean_dec_ref(v_table_2113_);
lean_dec_ref(v_needle_2112_);
v___x_2130_ = lean_unsigned_to_nat(1u);
v___x_2131_ = lean_nat_add(v_basePos_2125_, v___x_2130_);
v___x_2132_ = lean_nat_dec_le(v___x_2131_, v___x_2128_);
lean_dec(v___x_2131_);
if (v___x_2132_ == 0)
{
lean_dec(v___x_2128_);
lean_dec(v_basePos_2125_);
lean_dec_ref(v_s_2064_);
return v_b_2067_;
}
else
{
lean_object* v___x_2133_; lean_object* v___x_2134_; 
v___x_2133_ = l_String_Slice_pos_x21(v_s_2064_, v_basePos_2125_);
lean_dec(v_basePos_2125_);
v___x_2134_ = lean_box(3);
v_it_2069_ = v___x_2134_;
v_startPos_2070_ = v___x_2133_;
v_endPos_2071_ = v___x_2128_;
goto v___jp_2068_;
}
}
else
{
lean_object* v___x_2135_; uint8_t v_stackByte_2136_; lean_object* v___x_2137_; uint8_t v_patByte_2138_; uint8_t v___x_2139_; 
lean_dec(v___x_2128_);
v___x_2135_ = lean_nat_add(v_startInclusive_2123_, v_stackPos_2114_);
v_stackByte_2136_ = lean_string_get_byte_fast(v_str_2122_, v___x_2135_);
v___x_2137_ = lean_nat_add(v_startInclusive_2120_, v_needlePos_2115_);
v_patByte_2138_ = lean_string_get_byte_fast(v_str_2119_, v___x_2137_);
v___x_2139_ = lean_uint8_dec_eq(v_stackByte_2136_, v_patByte_2138_);
if (v___x_2139_ == 0)
{
lean_object* v___x_2140_; uint8_t v_decide_2141_; 
lean_dec(v___x_2126_);
v___x_2140_ = lean_unsigned_to_nat(0u);
v_decide_2141_ = lean_nat_dec_eq(v_needlePos_2115_, v___x_2140_);
if (v_decide_2141_ == 0)
{
lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v_newNeedlePos_2144_; uint8_t v___x_2145_; 
v___x_2142_ = lean_unsigned_to_nat(1u);
v___x_2143_ = lean_nat_sub(v_needlePos_2115_, v___x_2142_);
lean_dec(v_needlePos_2115_);
v_newNeedlePos_2144_ = lean_array_fget_borrowed(v_table_2113_, v___x_2143_);
lean_dec(v___x_2143_);
v___x_2145_ = lean_nat_dec_eq(v_newNeedlePos_2144_, v___x_2140_);
if (v___x_2145_ == 0)
{
lean_object* v_oldBasePos_2146_; lean_object* v___x_2147_; lean_object* v_newBasePos_2148_; lean_object* v___x_2150_; 
lean_inc(v_newNeedlePos_2144_);
v_oldBasePos_2146_ = l_String_Slice_pos_x21(v_s_2064_, v_basePos_2125_);
lean_dec(v_basePos_2125_);
v___x_2147_ = lean_nat_sub(v_stackPos_2114_, v_newNeedlePos_2144_);
v_newBasePos_2148_ = l_String_Slice_pos_x21(v_s_2064_, v___x_2147_);
lean_dec(v___x_2147_);
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 3, v_newNeedlePos_2144_);
v___x_2150_ = v___x_2117_;
goto v_reusejp_2149_;
}
else
{
lean_object* v_reuseFailAlloc_2151_; 
v_reuseFailAlloc_2151_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2151_, 0, v_needle_2112_);
lean_ctor_set(v_reuseFailAlloc_2151_, 1, v_table_2113_);
lean_ctor_set(v_reuseFailAlloc_2151_, 2, v_stackPos_2114_);
lean_ctor_set(v_reuseFailAlloc_2151_, 3, v_newNeedlePos_2144_);
v___x_2150_ = v_reuseFailAlloc_2151_;
goto v_reusejp_2149_;
}
v_reusejp_2149_:
{
v_it_2069_ = v___x_2150_;
v_startPos_2070_ = v_oldBasePos_2146_;
v_endPos_2071_ = v_newBasePos_2148_;
goto v___jp_2068_;
}
}
else
{
lean_object* v_basePos_2152_; lean_object* v_nextStackPos_2153_; lean_object* v___x_2155_; 
v_basePos_2152_ = l_String_Slice_pos_x21(v_s_2064_, v_basePos_2125_);
lean_dec(v_basePos_2125_);
v_nextStackPos_2153_ = l_String_Slice_posGE___redArg(v_s_2064_, v_stackPos_2114_);
lean_inc(v_nextStackPos_2153_);
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 3, v___x_2140_);
lean_ctor_set(v___x_2117_, 2, v_nextStackPos_2153_);
v___x_2155_ = v___x_2117_;
goto v_reusejp_2154_;
}
else
{
lean_object* v_reuseFailAlloc_2156_; 
v_reuseFailAlloc_2156_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2156_, 0, v_needle_2112_);
lean_ctor_set(v_reuseFailAlloc_2156_, 1, v_table_2113_);
lean_ctor_set(v_reuseFailAlloc_2156_, 2, v_nextStackPos_2153_);
lean_ctor_set(v_reuseFailAlloc_2156_, 3, v___x_2140_);
v___x_2155_ = v_reuseFailAlloc_2156_;
goto v_reusejp_2154_;
}
v_reusejp_2154_:
{
v_it_2069_ = v___x_2155_;
v_startPos_2070_ = v_basePos_2152_;
v_endPos_2071_ = v_nextStackPos_2153_;
goto v___jp_2068_;
}
}
}
else
{
lean_object* v_basePos_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v_nextStackPos_2160_; lean_object* v___x_2162_; 
lean_dec(v_basePos_2125_);
lean_dec(v_needlePos_2115_);
v_basePos_2157_ = l_String_Slice_pos_x21(v_s_2064_, v_stackPos_2114_);
v___x_2158_ = lean_unsigned_to_nat(1u);
v___x_2159_ = lean_nat_add(v_stackPos_2114_, v___x_2158_);
lean_dec(v_stackPos_2114_);
v_nextStackPos_2160_ = l_String_Slice_posGE___redArg(v_s_2064_, v___x_2159_);
lean_inc(v_nextStackPos_2160_);
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 3, v___x_2140_);
lean_ctor_set(v___x_2117_, 2, v_nextStackPos_2160_);
v___x_2162_ = v___x_2117_;
goto v_reusejp_2161_;
}
else
{
lean_object* v_reuseFailAlloc_2163_; 
v_reuseFailAlloc_2163_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2163_, 0, v_needle_2112_);
lean_ctor_set(v_reuseFailAlloc_2163_, 1, v_table_2113_);
lean_ctor_set(v_reuseFailAlloc_2163_, 2, v_nextStackPos_2160_);
lean_ctor_set(v_reuseFailAlloc_2163_, 3, v___x_2140_);
v___x_2162_ = v_reuseFailAlloc_2163_;
goto v_reusejp_2161_;
}
v_reusejp_2161_:
{
v_it_2069_ = v___x_2162_;
v_startPos_2070_ = v_basePos_2157_;
v_endPos_2071_ = v_nextStackPos_2160_;
goto v___jp_2068_;
}
}
}
else
{
lean_object* v___x_2164_; lean_object* v_nextStackPos_2165_; lean_object* v_nextNeedlePos_2166_; uint8_t v_decide_2167_; 
lean_dec(v_basePos_2125_);
v___x_2164_ = lean_unsigned_to_nat(1u);
v_nextStackPos_2165_ = lean_nat_add(v_stackPos_2114_, v___x_2164_);
lean_dec(v_stackPos_2114_);
v_nextNeedlePos_2166_ = lean_nat_add(v_needlePos_2115_, v___x_2164_);
lean_dec(v_needlePos_2115_);
v_decide_2167_ = lean_nat_dec_eq(v_nextNeedlePos_2166_, v___x_2126_);
lean_dec(v___x_2126_);
if (v_decide_2167_ == 0)
{
lean_object* v___x_2169_; 
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 3, v_nextNeedlePos_2166_);
lean_ctor_set(v___x_2117_, 2, v_nextStackPos_2165_);
v___x_2169_ = v___x_2117_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v_needle_2112_);
lean_ctor_set(v_reuseFailAlloc_2171_, 1, v_table_2113_);
lean_ctor_set(v_reuseFailAlloc_2171_, 2, v_nextStackPos_2165_);
lean_ctor_set(v_reuseFailAlloc_2171_, 3, v_nextNeedlePos_2166_);
v___x_2169_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
v_a_2066_ = v___x_2169_;
goto _start;
}
}
else
{
lean_object* v___x_2172_; lean_object* v___x_2174_; 
lean_dec(v_nextNeedlePos_2166_);
v___x_2172_ = lean_unsigned_to_nat(0u);
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 3, v___x_2172_);
lean_ctor_set(v___x_2117_, 2, v_nextStackPos_2165_);
v___x_2174_ = v___x_2117_;
goto v_reusejp_2173_;
}
else
{
lean_object* v_reuseFailAlloc_2175_; 
v_reuseFailAlloc_2175_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2175_, 0, v_needle_2112_);
lean_ctor_set(v_reuseFailAlloc_2175_, 1, v_table_2113_);
lean_ctor_set(v_reuseFailAlloc_2175_, 2, v_nextStackPos_2165_);
lean_ctor_set(v_reuseFailAlloc_2175_, 3, v___x_2172_);
v___x_2174_ = v_reuseFailAlloc_2175_;
goto v_reusejp_2173_;
}
v_reusejp_2173_:
{
v_it_2080_ = v___x_2174_;
goto v___jp_2079_;
}
}
}
}
}
}
default: 
{
lean_dec_ref(v_s_2064_);
return v_b_2067_;
}
}
v___jp_2068_:
{
lean_object* v___x_2072_; lean_object* v_str_2073_; lean_object* v_startInclusive_2074_; lean_object* v_endExclusive_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; 
lean_inc_ref(v_s_2064_);
v___x_2072_ = l_String_Slice_slice_x21(v_s_2064_, v_startPos_2070_, v_endPos_2071_);
lean_dec(v_endPos_2071_);
lean_dec(v_startPos_2070_);
v_str_2073_ = lean_ctor_get(v___x_2072_, 0);
lean_inc_ref(v_str_2073_);
v_startInclusive_2074_ = lean_ctor_get(v___x_2072_, 1);
lean_inc(v_startInclusive_2074_);
v_endExclusive_2075_ = lean_ctor_get(v___x_2072_, 2);
lean_inc(v_endExclusive_2075_);
lean_dec_ref(v___x_2072_);
v___x_2076_ = lean_string_utf8_extract_fast(v_str_2073_, v_startInclusive_2074_, v_endExclusive_2075_);
lean_dec(v_endExclusive_2075_);
lean_dec(v_startInclusive_2074_);
lean_dec_ref(v_str_2073_);
v___x_2077_ = lean_string_append(v_b_2067_, v___x_2076_);
lean_dec_ref(v___x_2076_);
v_a_2066_ = v_it_2069_;
v_b_2067_ = v___x_2077_;
goto _start;
}
v___jp_2079_:
{
lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2081_ = lean_unsigned_to_nat(0u);
v___x_2082_ = lean_string_utf8_byte_size(v_replacement_2065_);
v___x_2083_ = lean_string_utf8_extract_fast(v_replacement_2065_, v___x_2081_, v___x_2082_);
v___x_2084_ = lean_string_append(v_b_2067_, v___x_2083_);
lean_dec_ref(v___x_2083_);
v_a_2066_ = v_it_2080_;
v_b_2067_ = v___x_2084_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg___boxed(lean_object* v_s_2177_, lean_object* v_replacement_2178_, lean_object* v_a_2179_, lean_object* v_b_2180_){
_start:
{
lean_object* v_res_2181_; 
v_res_2181_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg(v_s_2177_, v_replacement_2178_, v_a_2179_, v_b_2180_);
lean_dec_ref(v_replacement_2178_);
return v_res_2181_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_2182_; lean_object* v___x_2183_; 
v___x_2182_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__1));
v___x_2183_ = lean_string_utf8_byte_size(v___x_2182_);
return v___x_2183_;
}
}
static uint8_t _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_2184_; lean_object* v___x_2185_; uint8_t v___x_2186_; 
v___x_2184_ = lean_unsigned_to_nat(0u);
v___x_2185_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0);
v___x_2186_ = lean_nat_dec_eq(v___x_2185_, v___x_2184_);
return v___x_2186_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; 
v___x_2187_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__0);
v___x_2188_ = lean_unsigned_to_nat(0u);
v___x_2189_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__1));
v___x_2190_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2190_, 0, v___x_2189_);
lean_ctor_set(v___x_2190_, 1, v___x_2188_);
lean_ctor_set(v___x_2190_, 2, v___x_2187_);
return v___x_2190_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_2191_; lean_object* v___x_2192_; 
v___x_2191_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2);
v___x_2192_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_2191_);
return v___x_2192_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2193_ = lean_unsigned_to_nat(0u);
v___x_2194_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__3, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__3_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__3);
v___x_2195_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__2);
v___x_2196_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_2196_, 0, v___x_2195_);
lean_ctor_set(v___x_2196_, 1, v___x_2194_);
lean_ctor_set(v___x_2196_, 2, v___x_2193_);
lean_ctor_set(v___x_2196_, 3, v___x_2193_);
return v___x_2196_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg(lean_object* v_s_2199_, lean_object* v_replacement_2200_){
_start:
{
lean_object* v___x_2201_; uint8_t v___x_2202_; 
v___x_2201_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__0));
v___x_2202_ = lean_uint8_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__1, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__1_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__1);
if (v___x_2202_ == 0)
{
lean_object* v___x_2203_; lean_object* v___x_2204_; 
v___x_2203_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__4, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__4_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__4);
v___x_2204_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg(v_s_2199_, v_replacement_2200_, v___x_2203_, v___x_2201_);
return v___x_2204_;
}
else
{
lean_object* v___x_2205_; lean_object* v___x_2206_; 
v___x_2205_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__5));
v___x_2206_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg(v_s_2199_, v_replacement_2200_, v___x_2205_, v___x_2201_);
return v___x_2206_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___boxed(lean_object* v_s_2207_, lean_object* v_replacement_2208_){
_start:
{
lean_object* v_res_2209_; 
v_res_2209_ = l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg(v_s_2207_, v_replacement_2208_);
lean_dec_ref(v_replacement_2208_);
return v_res_2209_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2210_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__0));
v___x_2211_ = lean_string_utf8_byte_size(v___x_2210_);
return v___x_2211_;
}
}
static uint8_t _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; uint8_t v___x_2214_; 
v___x_2212_ = lean_unsigned_to_nat(0u);
v___x_2213_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0);
v___x_2214_ = lean_nat_dec_eq(v___x_2213_, v___x_2212_);
return v___x_2214_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; 
v___x_2215_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__0);
v___x_2216_ = lean_unsigned_to_nat(0u);
v___x_2217_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__0));
v___x_2218_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2218_, 0, v___x_2217_);
lean_ctor_set(v___x_2218_, 1, v___x_2216_);
lean_ctor_set(v___x_2218_, 2, v___x_2215_);
return v___x_2218_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_2219_; lean_object* v___x_2220_; 
v___x_2219_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2);
v___x_2220_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_2219_);
return v___x_2220_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; 
v___x_2221_ = lean_unsigned_to_nat(0u);
v___x_2222_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__3, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__3_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__3);
v___x_2223_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__2);
v___x_2224_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_2224_, 0, v___x_2223_);
lean_ctor_set(v___x_2224_, 1, v___x_2222_);
lean_ctor_set(v___x_2224_, 2, v___x_2221_);
lean_ctor_set(v___x_2224_, 3, v___x_2221_);
return v___x_2224_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg(lean_object* v_s_2225_, lean_object* v_replacement_2226_){
_start:
{
lean_object* v___x_2227_; uint8_t v___x_2228_; 
v___x_2227_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__0));
v___x_2228_ = lean_uint8_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__1, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__1_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__1);
if (v___x_2228_ == 0)
{
lean_object* v___x_2229_; lean_object* v___x_2230_; 
v___x_2229_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__4, &l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__4_once, _init_l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___closed__4);
v___x_2230_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg(v_s_2225_, v_replacement_2226_, v___x_2229_, v___x_2227_);
return v___x_2230_;
}
else
{
lean_object* v___x_2231_; lean_object* v___x_2232_; 
v___x_2231_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg___closed__5));
v___x_2232_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg(v_s_2225_, v_replacement_2226_, v___x_2231_, v___x_2227_);
return v___x_2232_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg___boxed(lean_object* v_s_2233_, lean_object* v_replacement_2234_){
_start:
{
lean_object* v_res_2235_; 
v_res_2235_ = l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg(v_s_2233_, v_replacement_2234_);
lean_dec_ref(v_replacement_2234_);
return v_res_2235_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__1(void){
_start:
{
lean_object* v___x_2237_; 
v___x_2237_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2237_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2(void){
_start:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; 
v___x_2238_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__1);
v___x_2239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2239_, 0, v___x_2238_);
return v___x_2239_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__3(void){
_start:
{
lean_object* v___x_2240_; lean_object* v_n_2241_; lean_object* v___x_2242_; 
v___x_2240_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2);
v_n_2241_ = lean_unsigned_to_nat(0u);
v___x_2242_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2242_, 0, v_n_2241_);
lean_ctor_set(v___x_2242_, 1, v_n_2241_);
lean_ctor_set(v___x_2242_, 2, v_n_2241_);
lean_ctor_set(v___x_2242_, 3, v_n_2241_);
lean_ctor_set(v___x_2242_, 4, v___x_2240_);
lean_ctor_set(v___x_2242_, 5, v___x_2240_);
lean_ctor_set(v___x_2242_, 6, v___x_2240_);
lean_ctor_set(v___x_2242_, 7, v___x_2240_);
lean_ctor_set(v___x_2242_, 8, v___x_2240_);
lean_ctor_set(v___x_2242_, 9, v___x_2240_);
lean_ctor_set(v___x_2242_, 10, v___x_2240_);
return v___x_2242_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__4(void){
_start:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; 
v___x_2243_ = lean_unsigned_to_nat(32u);
v___x_2244_ = lean_mk_empty_array_with_capacity(v___x_2243_);
v___x_2245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2245_, 0, v___x_2244_);
return v___x_2245_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__5(void){
_start:
{
size_t v___x_2246_; lean_object* v_n_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; 
v___x_2246_ = ((size_t)5ULL);
v_n_2247_ = lean_unsigned_to_nat(0u);
v___x_2248_ = lean_unsigned_to_nat(32u);
v___x_2249_ = lean_mk_empty_array_with_capacity(v___x_2248_);
v___x_2250_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__4, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__4_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__4);
v___x_2251_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2251_, 0, v___x_2250_);
lean_ctor_set(v___x_2251_, 1, v___x_2249_);
lean_ctor_set(v___x_2251_, 2, v_n_2247_);
lean_ctor_set(v___x_2251_, 3, v_n_2247_);
lean_ctor_set_usize(v___x_2251_, 4, v___x_2246_);
return v___x_2251_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__6(void){
_start:
{
lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2252_ = lean_box(1);
v___x_2253_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__5, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__5);
v___x_2254_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__2);
v___x_2255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2255_, 0, v___x_2254_);
lean_ctor_set(v___x_2255_, 1, v___x_2253_);
lean_ctor_set(v___x_2255_, 2, v___x_2252_);
return v___x_2255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2(lean_object* v_h_2256_, lean_object* v_env_2257_, lean_object* v_as_2258_, size_t v_sz_2259_, size_t v_i_2260_, lean_object* v_b_2261_){
_start:
{
lean_object* v_a_2264_; uint8_t v___x_2268_; 
v___x_2268_ = lean_usize_dec_lt(v_i_2260_, v_sz_2259_);
if (v___x_2268_ == 0)
{
lean_object* v___x_2269_; 
lean_dec_ref(v_env_2257_);
v___x_2269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2269_, 0, v_b_2261_);
return v___x_2269_;
}
else
{
lean_object* v_a_2270_; uint8_t v___x_2271_; lean_object* v___x_2272_; 
v_a_2270_ = lean_array_uget_borrowed(v_as_2258_, v_i_2260_);
v___x_2271_ = 0;
lean_inc(v_a_2270_);
lean_inc_ref(v_env_2257_);
v___x_2272_ = l_Lean_Environment_find_x3f(v_env_2257_, v_a_2270_, v___x_2271_);
if (lean_obj_tag(v___x_2272_) == 0)
{
v_a_2264_ = v_b_2261_;
goto v___jp_2263_;
}
else
{
lean_object* v_val_2273_; lean_object* v_n_2274_; lean_object* v_a_2276_; lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; 
v_val_2273_ = lean_ctor_get(v___x_2272_, 0);
lean_inc(v_val_2273_);
lean_dec_ref_known(v___x_2272_, 1);
v_n_2274_ = lean_unsigned_to_nat(0u);
v___x_2302_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__3);
v___x_2303_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__6);
v___x_2304_ = l_Lean_Options_empty;
v___x_2305_ = l_Lean_ConstantInfo_type(v_val_2273_);
lean_dec(v_val_2273_);
lean_inc_ref(v_env_2257_);
v___x_2306_ = l_Lean_PrettyPrinter_ppExprLegacy(v_env_2257_, v___x_2302_, v___x_2303_, v___x_2304_, v___x_2305_);
if (lean_obj_tag(v___x_2306_) == 0)
{
lean_object* v_a_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; 
v_a_2307_ = lean_ctor_get(v___x_2306_, 0);
lean_inc(v_a_2307_);
lean_dec_ref_known(v___x_2306_, 1);
v___x_2308_ = l_Std_Format_defWidth;
v___x_2309_ = l_Std_Format_pretty(v_a_2307_, v___x_2308_, v_n_2274_, v_n_2274_);
v_a_2276_ = v___x_2309_;
goto v___jp_2275_;
}
else
{
lean_object* v___x_2310_; 
lean_dec_ref_known(v___x_2306_, 1);
v___x_2310_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedTermResult_default___closed__0));
v_a_2276_ = v___x_2310_;
goto v___jp_2275_;
}
v___jp_2275_:
{
lean_object* v___x_2277_; uint8_t v___x_2278_; 
v___x_2277_ = lean_string_utf8_byte_size(v_a_2276_);
v___x_2278_ = lean_nat_dec_eq(v___x_2277_, v_n_2274_);
if (v___x_2278_ == 0)
{
lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; 
v___x_2279_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__1));
v___x_2280_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___closed__0));
v___x_2281_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2281_, 0, v_a_2276_);
lean_ctor_set(v___x_2281_, 1, v_n_2274_);
lean_ctor_set(v___x_2281_, 2, v___x_2277_);
v___x_2282_ = l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg(v___x_2281_, v___x_2280_);
v___x_2283_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_dumpConstantTable_spec__1___redArg___closed__0));
v___x_2284_ = lean_string_utf8_byte_size(v___x_2282_);
v___x_2285_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2285_, 0, v___x_2282_);
lean_ctor_set(v___x_2285_, 1, v_n_2274_);
lean_ctor_set(v___x_2285_, 2, v___x_2284_);
v___x_2286_ = l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg(v___x_2285_, v___x_2280_);
lean_inc(v_a_2270_);
v___x_2287_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_2270_, v___x_2268_);
v___x_2288_ = lean_string_append(v___x_2287_, v___x_2283_);
v___x_2289_ = lean_string_append(v___x_2288_, v___x_2286_);
lean_dec_ref(v___x_2286_);
v___x_2290_ = lean_string_append(v___x_2289_, v___x_2279_);
v___x_2291_ = lean_io_prim_handle_put_str(v_h_2256_, v___x_2290_);
lean_dec_ref(v___x_2290_);
if (lean_obj_tag(v___x_2291_) == 0)
{
lean_object* v___x_2292_; lean_object* v___x_2293_; 
lean_dec_ref_known(v___x_2291_, 1);
v___x_2292_ = lean_unsigned_to_nat(1u);
v___x_2293_ = lean_nat_add(v_b_2261_, v___x_2292_);
lean_dec(v_b_2261_);
v_a_2264_ = v___x_2293_;
goto v___jp_2263_;
}
else
{
lean_object* v_a_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2301_; 
lean_dec(v_b_2261_);
lean_dec_ref(v_env_2257_);
v_a_2294_ = lean_ctor_get(v___x_2291_, 0);
v_isSharedCheck_2301_ = !lean_is_exclusive(v___x_2291_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2296_ = v___x_2291_;
v_isShared_2297_ = v_isSharedCheck_2301_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_a_2294_);
lean_dec(v___x_2291_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2301_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
lean_object* v___x_2299_; 
if (v_isShared_2297_ == 0)
{
v___x_2299_ = v___x_2296_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v_a_2294_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
return v___x_2299_;
}
}
}
}
else
{
lean_dec_ref(v_a_2276_);
v_a_2264_ = v_b_2261_;
goto v___jp_2263_;
}
}
}
}
v___jp_2263_:
{
size_t v___x_2265_; size_t v___x_2266_; 
v___x_2265_ = ((size_t)1ULL);
v___x_2266_ = lean_usize_add(v_i_2260_, v___x_2265_);
v_i_2260_ = v___x_2266_;
v_b_2261_ = v_a_2264_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2___boxed(lean_object* v_h_2311_, lean_object* v_env_2312_, lean_object* v_as_2313_, lean_object* v_sz_2314_, lean_object* v_i_2315_, lean_object* v_b_2316_, lean_object* v___y_2317_){
_start:
{
size_t v_sz_boxed_2318_; size_t v_i_boxed_2319_; lean_object* v_res_2320_; 
v_sz_boxed_2318_ = lean_unbox_usize(v_sz_2314_);
lean_dec(v_sz_2314_);
v_i_boxed_2319_ = lean_unbox_usize(v_i_2315_);
lean_dec(v_i_2315_);
v_res_2320_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2(v_h_2311_, v_env_2312_, v_as_2313_, v_sz_boxed_2318_, v_i_boxed_2319_, v_b_2316_);
lean_dec_ref(v_as_2313_);
lean_dec(v_h_2311_);
return v_res_2320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_dumpTypes(lean_object* v_env_2321_, lean_object* v_names_2322_, lean_object* v_h_2323_){
_start:
{
lean_object* v_n_2325_; size_t v_sz_2326_; size_t v___x_2327_; lean_object* v___x_2328_; 
v_n_2325_ = lean_unsigned_to_nat(0u);
v_sz_2326_ = lean_array_size(v_names_2322_);
v___x_2327_ = ((size_t)0ULL);
v___x_2328_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_dumpTypes_spec__2(v_h_2323_, v_env_2321_, v_names_2322_, v_sz_2326_, v___x_2327_, v_n_2325_);
return v___x_2328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_dumpTypes___boxed(lean_object* v_env_2329_, lean_object* v_names_2330_, lean_object* v_h_2331_, lean_object* v_a_2332_){
_start:
{
lean_object* v_res_2333_; 
v_res_2333_ = l_Lean_Turbo_Engine_dumpTypes(v_env_2329_, v_names_2330_, v_h_2331_);
lean_dec(v_h_2331_);
lean_dec_ref(v_names_2330_);
return v_res_2333_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0(lean_object* v_s_2334_, lean_object* v_pattern_2335_, lean_object* v_replacement_2336_){
_start:
{
lean_object* v___x_2337_; 
v___x_2337_ = l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___redArg(v_s_2334_, v_replacement_2336_);
return v___x_2337_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0___boxed(lean_object* v_s_2338_, lean_object* v_pattern_2339_, lean_object* v_replacement_2340_){
_start:
{
lean_object* v_res_2341_; 
v_res_2341_ = l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0(v_s_2338_, v_pattern_2339_, v_replacement_2340_);
lean_dec_ref(v_replacement_2340_);
lean_dec_ref(v_pattern_2339_);
return v_res_2341_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1(lean_object* v_s_2342_, lean_object* v_pattern_2343_, lean_object* v_replacement_2344_){
_start:
{
lean_object* v___x_2345_; 
v___x_2345_ = l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___redArg(v_s_2342_, v_replacement_2344_);
return v___x_2345_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1___boxed(lean_object* v_s_2346_, lean_object* v_pattern_2347_, lean_object* v_replacement_2348_){
_start:
{
lean_object* v_res_2349_; 
v_res_2349_ = l_String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__1(v_s_2346_, v_pattern_2347_, v_replacement_2348_);
lean_dec_ref(v_replacement_2348_);
lean_dec_ref(v_pattern_2347_);
return v_res_2349_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0(lean_object* v_s_2350_, lean_object* v_replacement_2351_, lean_object* v_inst_2352_, lean_object* v_R_2353_, lean_object* v_a_2354_, lean_object* v_b_2355_, lean_object* v_c_2356_){
_start:
{
lean_object* v___x_2357_; 
v___x_2357_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___redArg(v_s_2350_, v_replacement_2351_, v_a_2354_, v_b_2355_);
return v___x_2357_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0___boxed(lean_object* v_s_2358_, lean_object* v_replacement_2359_, lean_object* v_inst_2360_, lean_object* v_R_2361_, lean_object* v_a_2362_, lean_object* v_b_2363_, lean_object* v_c_2364_){
_start:
{
lean_object* v_res_2365_; 
v_res_2365_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Turbo_Engine_dumpTypes_spec__0_spec__0(v_s_2358_, v_replacement_2359_, v_inst_2360_, v_R_2361_, v_a_2362_, v_b_2363_, v_c_2364_);
lean_dec_ref(v_replacement_2359_);
return v_res_2365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_TermResult_toJson_spec__0(size_t v_sz_2366_, size_t v_i_2367_, lean_object* v_bs_2368_){
_start:
{
uint8_t v___x_2369_; 
v___x_2369_ = lean_usize_dec_lt(v_i_2367_, v_sz_2366_);
if (v___x_2369_ == 0)
{
return v_bs_2368_;
}
else
{
lean_object* v_v_2370_; lean_object* v___x_2371_; lean_object* v_bs_x27_2372_; lean_object* v___x_2373_; size_t v___x_2374_; size_t v___x_2375_; lean_object* v___x_2376_; 
v_v_2370_ = lean_array_uget(v_bs_2368_, v_i_2367_);
v___x_2371_ = lean_unsigned_to_nat(0u);
v_bs_x27_2372_ = lean_array_uset(v_bs_2368_, v_i_2367_, v___x_2371_);
v___x_2373_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2373_, 0, v_v_2370_);
v___x_2374_ = ((size_t)1ULL);
v___x_2375_ = lean_usize_add(v_i_2367_, v___x_2374_);
v___x_2376_ = lean_array_uset(v_bs_x27_2372_, v_i_2367_, v___x_2373_);
v_i_2367_ = v___x_2375_;
v_bs_2368_ = v___x_2376_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_TermResult_toJson_spec__0___boxed(lean_object* v_sz_2378_, lean_object* v_i_2379_, lean_object* v_bs_2380_){
_start:
{
size_t v_sz_boxed_2381_; size_t v_i_boxed_2382_; lean_object* v_res_2383_; 
v_sz_boxed_2381_ = lean_unbox_usize(v_sz_2378_);
lean_dec(v_sz_2378_);
v_i_boxed_2382_ = lean_unbox_usize(v_i_2379_);
lean_dec(v_i_2379_);
v_res_2383_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_TermResult_toJson_spec__0(v_sz_boxed_2381_, v_i_boxed_2382_, v_bs_2380_);
return v_res_2383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_TermResult_toJson(lean_object* v_r_2391_){
_start:
{
lean_object* v_id_2392_; uint8_t v_ok_2393_; lean_object* v_error_2394_; lean_object* v_axioms_2395_; lean_object* v_bad_2396_; lean_object* v_micros_2397_; lean_object* v_decodeUs_2398_; lean_object* v_kernelUs_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___y_2420_; 
v_id_2392_ = lean_ctor_get(v_r_2391_, 0);
lean_inc_ref(v_id_2392_);
v_ok_2393_ = lean_ctor_get_uint8(v_r_2391_, sizeof(void*)*7);
v_error_2394_ = lean_ctor_get(v_r_2391_, 1);
lean_inc(v_error_2394_);
v_axioms_2395_ = lean_ctor_get(v_r_2391_, 2);
lean_inc_ref(v_axioms_2395_);
v_bad_2396_ = lean_ctor_get(v_r_2391_, 3);
lean_inc_ref(v_bad_2396_);
v_micros_2397_ = lean_ctor_get(v_r_2391_, 4);
lean_inc(v_micros_2397_);
v_decodeUs_2398_ = lean_ctor_get(v_r_2391_, 5);
lean_inc(v_decodeUs_2398_);
v_kernelUs_2399_ = lean_ctor_get(v_r_2391_, 6);
lean_inc(v_kernelUs_2399_);
lean_dec_ref(v_r_2391_);
v___x_2400_ = ((lean_object*)(l_Lean_Turbo_Engine_checkTerm___closed__23));
v___x_2401_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2401_, 0, v_id_2392_);
v___x_2402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2402_, 0, v___x_2400_);
lean_ctor_set(v___x_2402_, 1, v___x_2401_);
v___x_2403_ = ((lean_object*)(l_Lean_Turbo_Engine_TermResult_toJson___closed__0));
v___x_2404_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2404_, 0, v_ok_2393_);
v___x_2405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2405_, 0, v___x_2403_);
lean_ctor_set(v___x_2405_, 1, v___x_2404_);
v___x_2406_ = ((lean_object*)(l_Lean_Turbo_Engine_TermResult_toJson___closed__1));
v___x_2407_ = l_Lean_JsonNumber_fromNat(v_micros_2397_);
v___x_2408_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2408_, 0, v___x_2407_);
v___x_2409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2409_, 0, v___x_2406_);
lean_ctor_set(v___x_2409_, 1, v___x_2408_);
v___x_2410_ = ((lean_object*)(l_Lean_Turbo_Engine_TermResult_toJson___closed__2));
v___x_2411_ = l_Lean_JsonNumber_fromNat(v_decodeUs_2398_);
v___x_2412_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2412_, 0, v___x_2411_);
v___x_2413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2413_, 0, v___x_2410_);
lean_ctor_set(v___x_2413_, 1, v___x_2412_);
v___x_2414_ = ((lean_object*)(l_Lean_Turbo_Engine_TermResult_toJson___closed__3));
v___x_2415_ = l_Lean_JsonNumber_fromNat(v_kernelUs_2399_);
v___x_2416_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2416_, 0, v___x_2415_);
v___x_2417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2417_, 0, v___x_2414_);
lean_ctor_set(v___x_2417_, 1, v___x_2416_);
v___x_2418_ = ((lean_object*)(l_Lean_Turbo_Engine_TermResult_toJson___closed__4));
if (lean_obj_tag(v_error_2394_) == 0)
{
lean_object* v___x_2443_; 
v___x_2443_ = lean_box(0);
v___y_2420_ = v___x_2443_;
goto v___jp_2419_;
}
else
{
lean_object* v_val_2444_; lean_object* v___x_2446_; uint8_t v_isShared_2447_; uint8_t v_isSharedCheck_2451_; 
v_val_2444_ = lean_ctor_get(v_error_2394_, 0);
v_isSharedCheck_2451_ = !lean_is_exclusive(v_error_2394_);
if (v_isSharedCheck_2451_ == 0)
{
v___x_2446_ = v_error_2394_;
v_isShared_2447_ = v_isSharedCheck_2451_;
goto v_resetjp_2445_;
}
else
{
lean_inc(v_val_2444_);
lean_dec(v_error_2394_);
v___x_2446_ = lean_box(0);
v_isShared_2447_ = v_isSharedCheck_2451_;
goto v_resetjp_2445_;
}
v_resetjp_2445_:
{
lean_object* v___x_2449_; 
if (v_isShared_2447_ == 0)
{
lean_ctor_set_tag(v___x_2446_, 3);
v___x_2449_ = v___x_2446_;
goto v_reusejp_2448_;
}
else
{
lean_object* v_reuseFailAlloc_2450_; 
v_reuseFailAlloc_2450_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2450_, 0, v_val_2444_);
v___x_2449_ = v_reuseFailAlloc_2450_;
goto v_reusejp_2448_;
}
v_reusejp_2448_:
{
v___y_2420_ = v___x_2449_;
goto v___jp_2419_;
}
}
}
v___jp_2419_:
{
lean_object* v___x_2421_; lean_object* v___x_2422_; size_t v_sz_2423_; size_t v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; size_t v_sz_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; 
v___x_2421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2421_, 0, v___x_2418_);
lean_ctor_set(v___x_2421_, 1, v___y_2420_);
v___x_2422_ = ((lean_object*)(l_Lean_Turbo_Engine_TermResult_toJson___closed__5));
v_sz_2423_ = lean_array_size(v_axioms_2395_);
v___x_2424_ = ((size_t)0ULL);
v___x_2425_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_TermResult_toJson_spec__0(v_sz_2423_, v___x_2424_, v_axioms_2395_);
v___x_2426_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2426_, 0, v___x_2425_);
v___x_2427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2427_, 0, v___x_2422_);
lean_ctor_set(v___x_2427_, 1, v___x_2426_);
v___x_2428_ = ((lean_object*)(l_Lean_Turbo_Engine_TermResult_toJson___closed__6));
v_sz_2429_ = lean_array_size(v_bad_2396_);
v___x_2430_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_TermResult_toJson_spec__0(v_sz_2429_, v___x_2424_, v_bad_2396_);
v___x_2431_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2431_, 0, v___x_2430_);
v___x_2432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2432_, 0, v___x_2428_);
lean_ctor_set(v___x_2432_, 1, v___x_2431_);
v___x_2433_ = lean_box(0);
v___x_2434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2434_, 0, v___x_2432_);
lean_ctor_set(v___x_2434_, 1, v___x_2433_);
v___x_2435_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2435_, 0, v___x_2427_);
lean_ctor_set(v___x_2435_, 1, v___x_2434_);
v___x_2436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2436_, 0, v___x_2421_);
lean_ctor_set(v___x_2436_, 1, v___x_2435_);
v___x_2437_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2437_, 0, v___x_2417_);
lean_ctor_set(v___x_2437_, 1, v___x_2436_);
v___x_2438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2438_, 0, v___x_2413_);
lean_ctor_set(v___x_2438_, 1, v___x_2437_);
v___x_2439_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2439_, 0, v___x_2409_);
lean_ctor_set(v___x_2439_, 1, v___x_2438_);
v___x_2440_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2440_, 0, v___x_2405_);
lean_ctor_set(v___x_2440_, 1, v___x_2439_);
v___x_2441_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2441_, 0, v___x_2402_);
lean_ctor_set(v___x_2441_, 1, v___x_2440_);
v___x_2442_ = l_Lean_Json_mkObj(v___x_2441_);
lean_dec_ref_known(v___x_2441_, 2);
return v___x_2442_;
}
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Lean_PrettyPrinter(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Term(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_PrettyPrinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Term(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Lean_PrettyPrinter(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Term(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_PrettyPrinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Compat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Term(builtin);
}
#ifdef __cplusplus
}
#endif
