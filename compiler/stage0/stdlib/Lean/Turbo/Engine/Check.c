// Lean compiler output
// Module: Lean.Turbo.Engine.Check
// Imports: public import Lean.Turbo.Engine.Prelude public import Lean.Turbo.Check public import Lean.Turbo.Engine.Term public import Lean.Elab.Frontend public import Lean.CoreM public import Lean.Turbo.Engine.Axioms public import Lean.Turbo.Engine.Compat public import Lean.Turbo.Engine.Gate public import Lean.Turbo.Engine.Policy public import Lean.Turbo.Engine.HashMap public import Lean.Turbo.Engine.ExportDelta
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
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_ConstantInfo_name(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Environment_addDeclCore(lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_mk(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_sub(uint64_t, uint64_t);
uint64_t lean_uint64_land(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_String_toName(lean_object*);
lean_object* l_Lean_Turbo_Engine_ExportDelta_exportStatement(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_ExportDelta_exportDelta(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_Turbo_Engine_encodeExpr(lean_object*);
lean_object* l_Lean_ConstantInfo_levelParams(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_saveModuleData(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* l_Lean_Turbo_Engine_kernelRecheck(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_get_set_stdout(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_get_stderr();
lean_object* l_Lean_Turbo_check___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_readModuleData(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_Expr_instantiateLevelParams(lean_object*, lean_object*, lean_object*);
lean_object* lean_name_append_after(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_collectAxiomsOf(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_untrustedAxioms(lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Turbo_Engine_decodeExpr(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_trustedAxioms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "propext"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxioms___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__0_value),LEAN_SCALAR_PTR_LITERAL(53, 150, 49, 30, 125, 3, 39, 172)}};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_trustedAxioms___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Classical"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_trustedAxioms___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxioms___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 236, 220, 79, 38, 141, 161, 150)}};
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxioms___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__4_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__3_value),LEAN_SCALAR_PTR_LITERAL(76, 246, 154, 249, 193, 98, 251, 55)}};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_trustedAxioms___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_trustedAxioms___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sound"};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__6_value;
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxioms___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__5_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Turbo_Engine_trustedAxioms___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__7_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__6_value),LEAN_SCALAR_PTR_LITERAL(255, 255, 230, 69, 40, 79, 199, 28)}};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__7_value;
static const lean_array_object l_Lean_Turbo_Engine_trustedAxioms___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__1_value),((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__4_value),((lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_trustedAxioms___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__8_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_trustedAxioms = (const lean_object*)&l_Lean_Turbo_Engine_trustedAxioms___closed__8_value;
static const lean_array_object l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*17 + 8, .m_other = 17, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instInhabitedCheckResult_default = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instInhabitedCheckResult = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__0;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__1;
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportTerms_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportTerms_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportTerms_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportTerms_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_exportTerms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_exportTerms___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_exportTerms___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Turbo_Engine_exportTerms___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_exportTerms___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Turbo"};
static const lean_object* l_Lean_Turbo_Engine_exportTerms___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_exportTerms___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "EngineReplay"};
static const lean_object* l_Lean_Turbo_Engine_exportTerms___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_exportTerms___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Turbo_Engine_exportTerms___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__4_value_aux_0),((lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__2_value),LEAN_SCALAR_PTR_LITERAL(246, 55, 118, 8, 140, 232, 54, 209)}};
static const lean_ctor_object l_Lean_Turbo_Engine_exportTerms___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__4_value_aux_1),((lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__3_value),LEAN_SCALAR_PTR_LITERAL(40, 137, 246, 250, 89, 80, 151, 82)}};
static const lean_object* l_Lean_Turbo_Engine_exportTerms___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_exportTerms___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exportTerms(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exportTerms___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instInhabitedReplayResult_default = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_instInhabitedReplayResult = (const lean_object*)&l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__1_value;
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__3(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_replayFile_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_replayFile_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_replayFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_turbo_replay_bound"};
static const lean_object* l_Lean_Turbo_Engine_replayFile___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_replayFile___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_replayFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "levels"};
static const lean_object* l_Lean_Turbo_Engine_replayFile___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_replayFile___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_replayFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ".challenge.json"};
static const lean_object* l_Lean_Turbo_Engine_replayFile___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_replayFile___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_replayFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* l_Lean_Turbo_Engine_replayFile___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_replayFile___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_replayFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l_Lean_Turbo_Engine_replayFile___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_replayFile___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_replayFile(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_replayFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "missing export target"};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4_spec__5(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sorryAx"};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "target and statement must be nonempty"};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__1_value;
static const lean_array_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__1_value)}};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "missing trusted statement"};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__3_value;
static const lean_array_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__3_value)}};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "missing trusted target"};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__5_value;
static const lean_array_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__5_value)}};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "--blacklist requires axiom checking and explicit binders"};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__7_value;
static const lean_array_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Turbo_Engine_checkAgainst___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*17 + 8, .m_other = 17, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__8_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)&l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_checkAgainst___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "id"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ok"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ms"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "used_sorry"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "errors"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "warnings"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decls"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "axioms"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__7_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "t_setup"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "t_elab"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "t_decls"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "t_axioms"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "t_kernel"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "n_kernel"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__13_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "src_chars"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "term_nodes"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__15_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "bad_axioms"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "declared_axiom"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__17_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "canceled"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__18_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "timeout"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__19_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "policy"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__20_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "statement"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine_CheckResult_toJson___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "delta"};
static const lean_object* l_Lean_Turbo_Engine_CheckResult_toJson___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine_CheckResult_toJson___closed__22_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_CheckResult_toJson(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__2___redArg(lean_object* v_k_32_, lean_object* v_v_33_, lean_object* v_a_34_, lean_object* v_a_35_){
_start:
{
if (lean_obj_tag(v_a_34_) == 0)
{
lean_object* v___x_36_; 
lean_dec(v_v_33_);
lean_dec_ref(v_k_32_);
v___x_36_ = l_List_reverse___redArg(v_a_35_);
return v___x_36_;
}
else
{
lean_object* v_head_37_; lean_object* v_tail_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_59_; 
v_head_37_ = lean_ctor_get(v_a_34_, 0);
v_tail_38_ = lean_ctor_get(v_a_34_, 1);
v_isSharedCheck_59_ = !lean_is_exclusive(v_a_34_);
if (v_isSharedCheck_59_ == 0)
{
v___x_40_ = v_a_34_;
v_isShared_41_ = v_isSharedCheck_59_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_tail_38_);
lean_inc(v_head_37_);
lean_dec(v_a_34_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_59_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___y_43_; lean_object* v_fst_48_; uint8_t v___x_49_; 
v_fst_48_ = lean_ctor_get(v_head_37_, 0);
v___x_49_ = lean_expr_eqv(v_fst_48_, v_k_32_);
if (v___x_49_ == 0)
{
v___y_43_ = v_head_37_;
goto v___jp_42_;
}
else
{
lean_object* v___x_51_; uint8_t v_isShared_52_; uint8_t v_isSharedCheck_56_; 
v_isSharedCheck_56_ = !lean_is_exclusive(v_head_37_);
if (v_isSharedCheck_56_ == 0)
{
lean_object* v_unused_57_; lean_object* v_unused_58_; 
v_unused_57_ = lean_ctor_get(v_head_37_, 1);
lean_dec(v_unused_57_);
v_unused_58_ = lean_ctor_get(v_head_37_, 0);
lean_dec(v_unused_58_);
v___x_51_ = v_head_37_;
v_isShared_52_ = v_isSharedCheck_56_;
goto v_resetjp_50_;
}
else
{
lean_dec(v_head_37_);
v___x_51_ = lean_box(0);
v_isShared_52_ = v_isSharedCheck_56_;
goto v_resetjp_50_;
}
v_resetjp_50_:
{
lean_object* v___x_54_; 
lean_inc(v_v_33_);
lean_inc_ref(v_k_32_);
if (v_isShared_52_ == 0)
{
lean_ctor_set(v___x_51_, 1, v_v_33_);
lean_ctor_set(v___x_51_, 0, v_k_32_);
v___x_54_ = v___x_51_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v_k_32_);
lean_ctor_set(v_reuseFailAlloc_55_, 1, v_v_33_);
v___x_54_ = v_reuseFailAlloc_55_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
v___y_43_ = v___x_54_;
goto v___jp_42_;
}
}
}
v___jp_42_:
{
lean_object* v___x_45_; 
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 1, v_a_35_);
lean_ctor_set(v___x_40_, 0, v___y_43_);
v___x_45_ = v___x_40_;
goto v_reusejp_44_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v___y_43_);
lean_ctor_set(v_reuseFailAlloc_47_, 1, v_a_35_);
v___x_45_ = v_reuseFailAlloc_47_;
goto v_reusejp_44_;
}
v_reusejp_44_:
{
v_a_34_ = v_tail_38_;
v_a_35_ = v___x_45_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___redArg(lean_object* v_k_60_, lean_object* v_x_61_){
_start:
{
if (lean_obj_tag(v_x_61_) == 0)
{
uint8_t v___x_62_; 
v___x_62_ = 0;
return v___x_62_;
}
else
{
lean_object* v_head_63_; lean_object* v_tail_64_; lean_object* v_fst_65_; uint8_t v___x_66_; 
v_head_63_ = lean_ctor_get(v_x_61_, 0);
v_tail_64_ = lean_ctor_get(v_x_61_, 1);
v_fst_65_ = lean_ctor_get(v_head_63_, 0);
v___x_66_ = lean_expr_eqv(v_fst_65_, v_k_60_);
if (v___x_66_ == 0)
{
v_x_61_ = v_tail_64_;
goto _start;
}
else
{
return v___x_66_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_k_68_, lean_object* v_x_69_){
_start:
{
uint8_t v_res_70_; lean_object* v_r_71_; 
v_res_70_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___redArg(v_k_68_, v_x_69_);
lean_dec(v_x_69_);
lean_dec_ref(v_k_68_);
v_r_71_ = lean_box(v_res_70_);
return v_r_71_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__3(lean_object* v_cap_72_, lean_object* v_k_73_){
_start:
{
uint64_t v___x_74_; uint64_t v___x_75_; uint64_t v___x_76_; uint64_t v___x_77_; uint64_t v___x_78_; lean_object* v___x_79_; 
v___x_74_ = l_Lean_Expr_hash(v_k_73_);
v___x_75_ = lean_uint64_of_nat(v_cap_72_);
v___x_76_ = 1ULL;
v___x_77_ = lean_uint64_sub(v___x_75_, v___x_76_);
v___x_78_ = lean_uint64_land(v___x_74_, v___x_77_);
v___x_79_ = lean_uint64_to_nat(v___x_78_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__3___boxed(lean_object* v_cap_80_, lean_object* v_k_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__3(v_cap_80_, v_k_81_);
lean_dec_ref(v_k_81_);
lean_dec(v_cap_80_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0___redArg(lean_object* v_bs_83_, lean_object* v_k_84_, lean_object* v_v_85_){
_start:
{
lean_object* v___x_86_; lean_object* v_i_87_; lean_object* v___x_88_; lean_object* v_chain_89_; uint8_t v___x_90_; 
v___x_86_ = lean_array_get_size(v_bs_83_);
v_i_87_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__3(v___x_86_, v_k_84_);
v___x_88_ = lean_box(0);
v_chain_89_ = lean_array_get_borrowed(v___x_88_, v_bs_83_, v_i_87_);
v___x_90_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___redArg(v_k_84_, v_chain_89_);
if (v___x_90_ == 0)
{
uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_91_ = 1;
v___x_92_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_92_, 0, v_k_84_);
lean_ctor_set(v___x_92_, 1, v_v_85_);
lean_inc(v_chain_89_);
v___x_93_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_92_);
lean_ctor_set(v___x_93_, 1, v_chain_89_);
v___x_94_ = lean_array_set(v_bs_83_, v_i_87_, v___x_93_);
lean_dec(v_i_87_);
v___x_95_ = lean_box(v___x_91_);
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v___x_94_);
lean_ctor_set(v___x_96_, 1, v___x_95_);
return v___x_96_;
}
else
{
lean_object* v___x_97_; lean_object* v___x_98_; uint8_t v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
lean_inc(v_chain_89_);
v___x_97_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__2___redArg(v_k_84_, v_v_85_, v_chain_89_, v___x_88_);
v___x_98_ = lean_array_set(v_bs_83_, v_i_87_, v___x_97_);
lean_dec(v_i_87_);
v___x_99_ = 0;
v___x_100_ = lean_box(v___x_99_);
v___x_101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_101_, 0, v___x_98_);
lean_ctor_set(v___x_101_, 1, v___x_100_);
return v___x_101_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___redArg(lean_object* v_cap_102_, lean_object* v_as_x27_103_, lean_object* v_b_104_){
_start:
{
if (lean_obj_tag(v_as_x27_103_) == 0)
{
return v_b_104_;
}
else
{
lean_object* v_head_105_; lean_object* v_tail_106_; lean_object* v_fst_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v_head_105_ = lean_ctor_get(v_as_x27_103_, 0);
v_tail_106_ = lean_ctor_get(v_as_x27_103_, 1);
v_fst_107_ = lean_ctor_get(v_head_105_, 0);
v___x_108_ = lean_box(0);
v___x_109_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__3(v_cap_102_, v_fst_107_);
v___x_110_ = lean_array_get_borrowed(v___x_108_, v_b_104_, v___x_109_);
lean_inc(v___x_110_);
lean_inc(v_head_105_);
v___x_111_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_111_, 0, v_head_105_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
v___x_112_ = lean_array_set(v_b_104_, v___x_109_, v___x_111_);
lean_dec(v___x_109_);
v_as_x27_103_ = v_tail_106_;
v_b_104_ = v___x_112_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_cap_114_, lean_object* v_as_x27_115_, lean_object* v_b_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___redArg(v_cap_114_, v_as_x27_115_, v_b_116_);
lean_dec(v_as_x27_115_);
lean_dec(v_cap_114_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___redArg(lean_object* v_cap_118_, lean_object* v_as_119_, size_t v_sz_120_, size_t v_i_121_, lean_object* v_b_122_){
_start:
{
uint8_t v___x_123_; 
v___x_123_ = lean_usize_dec_lt(v_i_121_, v_sz_120_);
if (v___x_123_ == 0)
{
return v_b_122_;
}
else
{
lean_object* v_a_124_; lean_object* v___x_125_; size_t v___x_126_; size_t v___x_127_; 
v_a_124_ = lean_array_uget_borrowed(v_as_119_, v_i_121_);
v___x_125_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___redArg(v_cap_118_, v_a_124_, v_b_122_);
v___x_126_ = ((size_t)1ULL);
v___x_127_ = lean_usize_add(v_i_121_, v___x_126_);
v_i_121_ = v___x_127_;
v_b_122_ = v___x_125_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_cap_129_, lean_object* v_as_130_, lean_object* v_sz_131_, lean_object* v_i_132_, lean_object* v_b_133_){
_start:
{
size_t v_sz_boxed_134_; size_t v_i_boxed_135_; lean_object* v_res_136_; 
v_sz_boxed_134_ = lean_unbox_usize(v_sz_131_);
lean_dec(v_sz_131_);
v_i_boxed_135_ = lean_unbox_usize(v_i_132_);
lean_dec(v_i_132_);
v_res_136_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___redArg(v_cap_129_, v_as_130_, v_sz_boxed_134_, v_i_boxed_135_, v_b_133_);
lean_dec_ref(v_as_130_);
lean_dec(v_cap_129_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1___redArg(lean_object* v_m_137_){
_start:
{
lean_object* v_buckets_138_; lean_object* v_size_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_155_; 
v_buckets_138_ = lean_ctor_get(v_m_137_, 0);
v_size_139_ = lean_ctor_get(v_m_137_, 1);
v_isSharedCheck_155_ = !lean_is_exclusive(v_m_137_);
if (v_isSharedCheck_155_ == 0)
{
v___x_141_ = v_m_137_;
v_isShared_142_ = v_isSharedCheck_155_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_size_139_);
lean_inc(v_buckets_138_);
lean_dec(v_m_137_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_155_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v_cap_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v_bs_148_; size_t v_sz_149_; size_t v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_143_ = lean_array_get_size(v_buckets_138_);
v___x_144_ = lean_unsigned_to_nat(2u);
v_cap_145_ = lean_nat_mul(v___x_143_, v___x_144_);
v___x_146_ = lean_box(0);
lean_inc(v_cap_145_);
v___x_147_ = l_List_replicateTR___redArg(v_cap_145_, v___x_146_);
v_bs_148_ = lean_array_mk(v___x_147_);
v_sz_149_ = lean_array_size(v_buckets_138_);
v___x_150_ = ((size_t)0ULL);
v___x_151_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___redArg(v_cap_145_, v_buckets_138_, v_sz_149_, v___x_150_, v_bs_148_);
lean_dec_ref(v_buckets_138_);
lean_dec(v_cap_145_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 0, v___x_151_);
v___x_153_ = v___x_141_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_151_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v_size_139_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0___redArg(lean_object* v_m_156_, lean_object* v_k_157_, lean_object* v_v_158_){
_start:
{
lean_object* v_buckets_160_; lean_object* v_size_161_; lean_object* v_buckets_185_; lean_object* v_size_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; uint8_t v___x_192_; 
v_buckets_185_ = lean_ctor_get(v_m_156_, 0);
v_size_186_ = lean_ctor_get(v_m_156_, 1);
v___x_187_ = lean_array_get_size(v_buckets_185_);
v___x_188_ = lean_unsigned_to_nat(3u);
v___x_189_ = lean_nat_mul(v___x_187_, v___x_188_);
v___x_190_ = lean_unsigned_to_nat(4u);
v___x_191_ = lean_nat_mul(v_size_186_, v___x_190_);
v___x_192_ = lean_nat_dec_le(v___x_189_, v___x_191_);
lean_dec(v___x_191_);
lean_dec(v___x_189_);
if (v___x_192_ == 0)
{
lean_inc(v_size_186_);
lean_inc_ref(v_buckets_185_);
lean_dec_ref(v_m_156_);
v_buckets_160_ = v_buckets_185_;
v_size_161_ = v_size_186_;
goto v___jp_159_;
}
else
{
lean_object* v___x_193_; lean_object* v_buckets_194_; lean_object* v_size_195_; 
v___x_193_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1___redArg(v_m_156_);
v_buckets_194_ = lean_ctor_get(v___x_193_, 0);
lean_inc_ref(v_buckets_194_);
v_size_195_ = lean_ctor_get(v___x_193_, 1);
lean_inc(v_size_195_);
lean_dec_ref(v___x_193_);
v_buckets_160_ = v_buckets_194_;
v_size_161_ = v_size_195_;
goto v___jp_159_;
}
v___jp_159_:
{
lean_object* v___x_162_; lean_object* v_snd_163_; uint8_t v___x_164_; 
v___x_162_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0___redArg(v_buckets_160_, v_k_157_, v_v_158_);
v_snd_163_ = lean_ctor_get(v___x_162_, 1);
lean_inc(v_snd_163_);
v___x_164_ = lean_unbox(v_snd_163_);
lean_dec(v_snd_163_);
if (v___x_164_ == 0)
{
lean_object* v_fst_165_; lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_172_; 
v_fst_165_ = lean_ctor_get(v___x_162_, 0);
v_isSharedCheck_172_ = !lean_is_exclusive(v___x_162_);
if (v_isSharedCheck_172_ == 0)
{
lean_object* v_unused_173_; 
v_unused_173_ = lean_ctor_get(v___x_162_, 1);
lean_dec(v_unused_173_);
v___x_167_ = v___x_162_;
v_isShared_168_ = v_isSharedCheck_172_;
goto v_resetjp_166_;
}
else
{
lean_inc(v_fst_165_);
lean_dec(v___x_162_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_172_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v___x_170_; 
if (v_isShared_168_ == 0)
{
lean_ctor_set(v___x_167_, 1, v_size_161_);
v___x_170_ = v___x_167_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_171_; 
v_reuseFailAlloc_171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_171_, 0, v_fst_165_);
lean_ctor_set(v_reuseFailAlloc_171_, 1, v_size_161_);
v___x_170_ = v_reuseFailAlloc_171_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
return v___x_170_;
}
}
}
else
{
lean_object* v_fst_174_; lean_object* v___x_176_; uint8_t v_isShared_177_; uint8_t v_isSharedCheck_183_; 
v_fst_174_ = lean_ctor_get(v___x_162_, 0);
v_isSharedCheck_183_ = !lean_is_exclusive(v___x_162_);
if (v_isSharedCheck_183_ == 0)
{
lean_object* v_unused_184_; 
v_unused_184_ = lean_ctor_get(v___x_162_, 1);
lean_dec(v_unused_184_);
v___x_176_ = v___x_162_;
v_isShared_177_ = v_isSharedCheck_183_;
goto v_resetjp_175_;
}
else
{
lean_inc(v_fst_174_);
lean_dec(v___x_162_);
v___x_176_ = lean_box(0);
v_isShared_177_ = v_isSharedCheck_183_;
goto v_resetjp_175_;
}
v_resetjp_175_:
{
lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_181_; 
v___x_178_ = lean_unsigned_to_nat(1u);
v___x_179_ = lean_nat_add(v_size_161_, v___x_178_);
lean_dec(v_size_161_);
if (v_isShared_177_ == 0)
{
lean_ctor_set(v___x_176_, 1, v___x_179_);
v___x_181_ = v___x_176_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_fst_174_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v___x_179_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___redArg(lean_object* v_k_196_, lean_object* v_x_197_){
_start:
{
if (lean_obj_tag(v_x_197_) == 0)
{
lean_object* v___x_198_; 
v___x_198_ = lean_box(0);
return v___x_198_;
}
else
{
lean_object* v_head_199_; lean_object* v_tail_200_; lean_object* v_fst_201_; uint8_t v___x_202_; 
v_head_199_ = lean_ctor_get(v_x_197_, 0);
v_tail_200_ = lean_ctor_get(v_x_197_, 1);
v_fst_201_ = lean_ctor_get(v_head_199_, 0);
v___x_202_ = lean_expr_eqv(v_fst_201_, v_k_196_);
if (v___x_202_ == 0)
{
v_x_197_ = v_tail_200_;
goto _start;
}
else
{
lean_object* v___x_204_; 
lean_inc(v_head_199_);
v___x_204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_204_, 0, v_head_199_);
return v___x_204_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___redArg___boxed(lean_object* v_k_205_, lean_object* v_x_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___redArg(v_k_205_, v_x_206_);
lean_dec(v_x_206_);
lean_dec_ref(v_k_205_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___redArg(lean_object* v_m_208_, lean_object* v_k_209_){
_start:
{
lean_object* v_buckets_210_; lean_object* v___x_211_; lean_object* v_i_212_; uint8_t v___x_213_; 
v_buckets_210_ = lean_ctor_get(v_m_208_, 0);
v___x_211_ = lean_array_get_size(v_buckets_210_);
v_i_212_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_bucketIdx___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__3(v___x_211_, v_k_209_);
v___x_213_ = lean_nat_dec_lt(v_i_212_, v___x_211_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; 
lean_dec(v_i_212_);
v___x_214_ = lean_box(0);
return v___x_214_;
}
else
{
lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_215_ = lean_array_fget_borrowed(v_buckets_210_, v_i_212_);
lean_dec(v_i_212_);
v___x_216_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___redArg(v_k_209_, v___x_215_);
if (lean_obj_tag(v___x_216_) == 0)
{
lean_object* v___x_217_; 
v___x_217_ = lean_box(0);
return v___x_217_;
}
else
{
lean_object* v_val_218_; lean_object* v___x_220_; uint8_t v_isShared_221_; uint8_t v_isSharedCheck_226_; 
v_val_218_ = lean_ctor_get(v___x_216_, 0);
v_isSharedCheck_226_ = !lean_is_exclusive(v___x_216_);
if (v_isSharedCheck_226_ == 0)
{
v___x_220_ = v___x_216_;
v_isShared_221_ = v_isSharedCheck_226_;
goto v_resetjp_219_;
}
else
{
lean_inc(v_val_218_);
lean_dec(v___x_216_);
v___x_220_ = lean_box(0);
v_isShared_221_ = v_isSharedCheck_226_;
goto v_resetjp_219_;
}
v_resetjp_219_:
{
lean_object* v_snd_222_; lean_object* v___x_224_; 
v_snd_222_ = lean_ctor_get(v_val_218_, 1);
lean_inc(v_snd_222_);
lean_dec(v_val_218_);
if (v_isShared_221_ == 0)
{
lean_ctor_set(v___x_220_, 0, v_snd_222_);
v___x_224_ = v___x_220_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v_snd_222_);
v___x_224_ = v_reuseFailAlloc_225_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
return v___x_224_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___redArg___boxed(lean_object* v_m_227_, lean_object* v_k_228_){
_start:
{
lean_object* v_res_229_; 
v_res_229_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___redArg(v_m_227_, v_k_228_);
lean_dec_ref(v_k_228_);
lean_dec_ref(v_m_227_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(lean_object* v_e_230_, lean_object* v_a_231_){
_start:
{
lean_object* v_n_233_; lean_object* v___y_234_; lean_object* v_t_238_; lean_object* v_b_239_; lean_object* v___y_240_; lean_object* v___x_250_; 
v___x_250_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___redArg(v_a_231_, v_e_230_);
if (lean_obj_tag(v___x_250_) == 0)
{
switch(lean_obj_tag(v_e_230_))
{
case 5:
{
lean_object* v_fn_251_; lean_object* v_arg_252_; lean_object* v___x_253_; lean_object* v_fst_254_; lean_object* v_snd_255_; lean_object* v___x_256_; lean_object* v_fst_257_; lean_object* v_snd_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; 
v_fn_251_ = lean_ctor_get(v_e_230_, 0);
v_arg_252_ = lean_ctor_get(v_e_230_, 1);
lean_inc_ref(v_fn_251_);
v___x_253_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_fn_251_, v_a_231_);
v_fst_254_ = lean_ctor_get(v___x_253_, 0);
lean_inc(v_fst_254_);
v_snd_255_ = lean_ctor_get(v___x_253_, 1);
lean_inc(v_snd_255_);
lean_dec_ref(v___x_253_);
lean_inc_ref(v_arg_252_);
v___x_256_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_arg_252_, v_snd_255_);
v_fst_257_ = lean_ctor_get(v___x_256_, 0);
lean_inc(v_fst_257_);
v_snd_258_ = lean_ctor_get(v___x_256_, 1);
lean_inc(v_snd_258_);
lean_dec_ref(v___x_256_);
v___x_259_ = lean_unsigned_to_nat(1u);
v___x_260_ = lean_nat_add(v___x_259_, v_fst_254_);
lean_dec(v_fst_254_);
v___x_261_ = lean_nat_add(v___x_260_, v_fst_257_);
lean_dec(v_fst_257_);
lean_dec(v___x_260_);
v_n_233_ = v___x_261_;
v___y_234_ = v_snd_258_;
goto v___jp_232_;
}
case 6:
{
lean_object* v_binderType_262_; lean_object* v_body_263_; 
v_binderType_262_ = lean_ctor_get(v_e_230_, 1);
v_body_263_ = lean_ctor_get(v_e_230_, 2);
lean_inc_ref(v_body_263_);
lean_inc_ref(v_binderType_262_);
v_t_238_ = v_binderType_262_;
v_b_239_ = v_body_263_;
v___y_240_ = v_a_231_;
goto v___jp_237_;
}
case 7:
{
lean_object* v_binderType_264_; lean_object* v_body_265_; 
v_binderType_264_ = lean_ctor_get(v_e_230_, 1);
v_body_265_ = lean_ctor_get(v_e_230_, 2);
lean_inc_ref(v_body_265_);
lean_inc_ref(v_binderType_264_);
v_t_238_ = v_binderType_264_;
v_b_239_ = v_body_265_;
v___y_240_ = v_a_231_;
goto v___jp_237_;
}
case 8:
{
lean_object* v_type_266_; lean_object* v_value_267_; lean_object* v_body_268_; lean_object* v___x_269_; lean_object* v_fst_270_; lean_object* v_snd_271_; lean_object* v___x_272_; lean_object* v_fst_273_; lean_object* v_snd_274_; lean_object* v___x_275_; lean_object* v_fst_276_; lean_object* v_snd_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; 
v_type_266_ = lean_ctor_get(v_e_230_, 1);
v_value_267_ = lean_ctor_get(v_e_230_, 2);
v_body_268_ = lean_ctor_get(v_e_230_, 3);
lean_inc_ref(v_type_266_);
v___x_269_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_type_266_, v_a_231_);
v_fst_270_ = lean_ctor_get(v___x_269_, 0);
lean_inc(v_fst_270_);
v_snd_271_ = lean_ctor_get(v___x_269_, 1);
lean_inc(v_snd_271_);
lean_dec_ref(v___x_269_);
lean_inc_ref(v_value_267_);
v___x_272_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_value_267_, v_snd_271_);
v_fst_273_ = lean_ctor_get(v___x_272_, 0);
lean_inc(v_fst_273_);
v_snd_274_ = lean_ctor_get(v___x_272_, 1);
lean_inc(v_snd_274_);
lean_dec_ref(v___x_272_);
lean_inc_ref(v_body_268_);
v___x_275_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_body_268_, v_snd_274_);
v_fst_276_ = lean_ctor_get(v___x_275_, 0);
lean_inc(v_fst_276_);
v_snd_277_ = lean_ctor_get(v___x_275_, 1);
lean_inc(v_snd_277_);
lean_dec_ref(v___x_275_);
v___x_278_ = lean_unsigned_to_nat(1u);
v___x_279_ = lean_nat_add(v___x_278_, v_fst_270_);
lean_dec(v_fst_270_);
v___x_280_ = lean_nat_add(v___x_279_, v_fst_273_);
lean_dec(v_fst_273_);
lean_dec(v___x_279_);
v___x_281_ = lean_nat_add(v___x_280_, v_fst_276_);
lean_dec(v_fst_276_);
lean_dec(v___x_280_);
v_n_233_ = v___x_281_;
v___y_234_ = v_snd_277_;
goto v___jp_232_;
}
case 10:
{
lean_object* v_expr_282_; lean_object* v___x_283_; lean_object* v_fst_284_; lean_object* v_snd_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v_expr_282_ = lean_ctor_get(v_e_230_, 1);
lean_inc_ref(v_expr_282_);
v___x_283_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_expr_282_, v_a_231_);
v_fst_284_ = lean_ctor_get(v___x_283_, 0);
lean_inc(v_fst_284_);
v_snd_285_ = lean_ctor_get(v___x_283_, 1);
lean_inc(v_snd_285_);
lean_dec_ref(v___x_283_);
v___x_286_ = lean_unsigned_to_nat(1u);
v___x_287_ = lean_nat_add(v___x_286_, v_fst_284_);
lean_dec(v_fst_284_);
v_n_233_ = v___x_287_;
v___y_234_ = v_snd_285_;
goto v___jp_232_;
}
case 11:
{
lean_object* v_struct_288_; lean_object* v___x_289_; lean_object* v_fst_290_; lean_object* v_snd_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v_struct_288_ = lean_ctor_get(v_e_230_, 2);
lean_inc_ref(v_struct_288_);
v___x_289_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_struct_288_, v_a_231_);
v_fst_290_ = lean_ctor_get(v___x_289_, 0);
lean_inc(v_fst_290_);
v_snd_291_ = lean_ctor_get(v___x_289_, 1);
lean_inc(v_snd_291_);
lean_dec_ref(v___x_289_);
v___x_292_ = lean_unsigned_to_nat(1u);
v___x_293_ = lean_nat_add(v___x_292_, v_fst_290_);
lean_dec(v_fst_290_);
v_n_233_ = v___x_293_;
v___y_234_ = v_snd_291_;
goto v___jp_232_;
}
default: 
{
lean_object* v___x_294_; 
v___x_294_ = lean_unsigned_to_nat(1u);
v_n_233_ = v___x_294_;
v___y_234_ = v_a_231_;
goto v___jp_232_;
}
}
}
else
{
lean_object* v_val_295_; lean_object* v___x_296_; 
lean_dec_ref(v_e_230_);
v_val_295_ = lean_ctor_get(v___x_250_, 0);
lean_inc(v_val_295_);
lean_dec_ref_known(v___x_250_, 1);
v___x_296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_296_, 0, v_val_295_);
lean_ctor_set(v___x_296_, 1, v_a_231_);
return v___x_296_;
}
v___jp_232_:
{
lean_object* v___x_235_; lean_object* v___x_236_; 
lean_inc(v_n_233_);
v___x_235_ = l_Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0___redArg(v___y_234_, v_e_230_, v_n_233_);
v___x_236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_236_, 0, v_n_233_);
lean_ctor_set(v___x_236_, 1, v___x_235_);
return v___x_236_;
}
v___jp_237_:
{
lean_object* v___x_241_; lean_object* v_fst_242_; lean_object* v_snd_243_; lean_object* v___x_244_; lean_object* v_fst_245_; lean_object* v_snd_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_241_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_t_238_, v___y_240_);
v_fst_242_ = lean_ctor_get(v___x_241_, 0);
lean_inc(v_fst_242_);
v_snd_243_ = lean_ctor_get(v___x_241_, 1);
lean_inc(v_snd_243_);
lean_dec_ref(v___x_241_);
v___x_244_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_b_239_, v_snd_243_);
v_fst_245_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_fst_245_);
v_snd_246_ = lean_ctor_get(v___x_244_, 1);
lean_inc(v_snd_246_);
lean_dec_ref(v___x_244_);
v___x_247_ = lean_unsigned_to_nat(1u);
v___x_248_ = lean_nat_add(v___x_247_, v_fst_242_);
lean_dec(v_fst_242_);
v___x_249_ = lean_nat_add(v___x_248_, v_fst_245_);
lean_dec(v_fst_245_);
lean_dec(v___x_248_);
v_n_233_ = v___x_249_;
v___y_234_ = v_snd_246_;
goto v___jp_232_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0(lean_object* v_V_297_, lean_object* v_m_298_, lean_object* v_k_299_, lean_object* v_v_300_){
_start:
{
lean_object* v___x_301_; 
v___x_301_ = l_Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0___redArg(v_m_298_, v_k_299_, v_v_300_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1(lean_object* v_V_302_, lean_object* v_m_303_, lean_object* v_k_304_){
_start:
{
lean_object* v___x_305_; 
v___x_305_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___redArg(v_m_303_, v_k_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1___boxed(lean_object* v_V_306_, lean_object* v_m_307_, lean_object* v_k_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = l_Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1(v_V_306_, v_m_307_, v_k_308_);
lean_dec_ref(v_k_308_);
lean_dec_ref(v_m_307_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0(lean_object* v_V_310_, lean_object* v_bs_311_, lean_object* v_k_312_, lean_object* v_v_313_){
_start:
{
lean_object* v___x_314_; 
v___x_314_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0___redArg(v_bs_311_, v_k_312_, v_v_313_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1(lean_object* v_V_315_, lean_object* v_m_316_){
_start:
{
lean_object* v___x_317_; 
v___x_317_ = l___private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1___redArg(v_m_316_);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4(lean_object* v_V_318_, lean_object* v_k_319_, lean_object* v_x_320_){
_start:
{
lean_object* v___x_321_; 
v___x_321_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___redArg(v_k_319_, v_x_320_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4___boxed(lean_object* v_V_322_, lean_object* v_k_323_, lean_object* v_x_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_List_find_x3f___at___00Lean_Turbo_Engine_HashMap_find_x3f___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__1_spec__4(v_V_322_, v_k_323_, v_x_324_);
lean_dec(v_x_324_);
lean_dec_ref(v_k_323_);
return v_res_325_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1(lean_object* v_V_326_, lean_object* v_k_327_, lean_object* v_x_328_){
_start:
{
uint8_t v___x_329_; 
v___x_329_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___redArg(v_k_327_, v_x_328_);
return v___x_329_;
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1___boxed(lean_object* v_V_330_, lean_object* v_k_331_, lean_object* v_x_332_){
_start:
{
uint8_t v_res_333_; lean_object* v_r_334_; 
v_res_333_ = l_List_any___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__1(v_V_330_, v_k_331_, v_x_332_);
lean_dec(v_x_332_);
lean_dec_ref(v_k_331_);
v_r_334_ = lean_box(v_res_333_);
return v_r_334_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__2(lean_object* v_V_335_, lean_object* v_k_336_, lean_object* v_v_337_, lean_object* v_a_338_, lean_object* v_a_339_){
_start:
{
lean_object* v___x_340_; 
v___x_340_ = l_List_mapTR_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_insertRaw___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__0_spec__2___redArg(v_k_336_, v_v_337_, v_a_338_, v_a_339_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4(lean_object* v_V_341_, lean_object* v_cap_342_, lean_object* v_as_343_, lean_object* v_as_x27_344_, lean_object* v_b_345_, lean_object* v_a_346_){
_start:
{
lean_object* v___x_347_; 
v___x_347_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___redArg(v_cap_342_, v_as_x27_344_, v_b_345_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4___boxed(lean_object* v_V_348_, lean_object* v_cap_349_, lean_object* v_as_350_, lean_object* v_as_x27_351_, lean_object* v_b_352_, lean_object* v_a_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__4(v_V_348_, v_cap_349_, v_as_350_, v_as_x27_351_, v_b_352_, v_a_353_);
lean_dec(v_as_x27_351_);
lean_dec(v_as_350_);
lean_dec(v_cap_349_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5(lean_object* v_V_355_, lean_object* v_cap_356_, lean_object* v_as_357_, size_t v_sz_358_, size_t v_i_359_, lean_object* v_b_360_){
_start:
{
lean_object* v___x_361_; 
v___x_361_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___redArg(v_cap_356_, v_as_357_, v_sz_358_, v_i_359_, v_b_360_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5___boxed(lean_object* v_V_362_, lean_object* v_cap_363_, lean_object* v_as_364_, lean_object* v_sz_365_, lean_object* v_i_366_, lean_object* v_b_367_){
_start:
{
size_t v_sz_boxed_368_; size_t v_i_boxed_369_; lean_object* v_res_370_; 
v_sz_boxed_368_ = lean_unbox_usize(v_sz_365_);
lean_dec(v_sz_365_);
v_i_boxed_369_ = lean_unbox_usize(v_i_366_);
lean_dec(v_i_366_);
v_res_370_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Turbo_Engine_HashMap_0__Lean_Turbo_Engine_HashMap_grow___at___00Lean_Turbo_Engine_HashMap_insert___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM_spec__0_spec__1_spec__5(v_V_362_, v_cap_363_, v_as_364_, v_sz_boxed_368_, v_i_boxed_369_, v_b_367_);
lean_dec_ref(v_as_364_);
lean_dec(v_cap_363_);
return v_res_370_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_371_ = lean_box(0);
v___x_372_ = lean_unsigned_to_nat(64u);
v___x_373_ = l_List_replicateTR___redArg(v___x_372_, v___x_371_);
return v___x_373_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_374_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__0);
v___x_375_ = lean_array_mk(v___x_374_);
return v___x_375_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_376_ = lean_unsigned_to_nat(0u);
v___x_377_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__1, &l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__1_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__1);
v___x_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_378_, 0, v___x_377_);
lean_ctor_set(v___x_378_, 1, v___x_376_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg(){
_start:
{
lean_object* v___x_380_; 
v___x_380_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__2, &l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__2_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___closed__2);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg___boxed(lean_object* v___dummy_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg();
return v_res_382_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0(void){
_start:
{
lean_object* v___x_383_; 
v___x_383_ = l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___redArg();
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0(lean_object* v_V_384_){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize(lean_object* v_e_386_){
_start:
{
lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v_fst_389_; 
v___x_387_ = lean_obj_once(&l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0, &l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0_once, _init_l_Lean_Turbo_Engine_HashMap_empty___at___00__private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize_spec__0___closed__0);
v___x_388_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSizeM(v_e_386_, v___x_387_);
v_fst_389_ = lean_ctor_get(v___x_388_, 0);
lean_inc(v_fst_389_);
lean_dec_ref(v___x_388_);
return v_fst_389_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportTerms_spec__0(lean_object* v_env_390_, lean_object* v_as_391_, size_t v_sz_392_, size_t v_i_393_, lean_object* v_b_394_){
_start:
{
lean_object* v_a_397_; uint8_t v___x_401_; 
v___x_401_ = lean_usize_dec_lt(v_i_393_, v_sz_392_);
if (v___x_401_ == 0)
{
lean_object* v___x_402_; 
lean_dec_ref(v_env_390_);
v___x_402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_402_, 0, v_b_394_);
return v___x_402_;
}
else
{
lean_object* v_a_403_; uint8_t v___x_404_; lean_object* v___x_405_; 
v_a_403_ = lean_array_uget_borrowed(v_as_391_, v_i_393_);
v___x_404_ = 0;
lean_inc(v_a_403_);
lean_inc_ref(v_env_390_);
v___x_405_ = l_Lean_Environment_find_x3f(v_env_390_, v_a_403_, v___x_404_);
if (lean_obj_tag(v___x_405_) == 1)
{
lean_object* v_val_406_; lean_object* v___x_407_; 
v_val_406_ = lean_ctor_get(v___x_405_, 0);
lean_inc(v_val_406_);
lean_dec_ref_known(v___x_405_, 1);
v___x_407_ = lean_array_push(v_b_394_, v_val_406_);
v_a_397_ = v___x_407_;
goto v___jp_396_;
}
else
{
lean_dec(v___x_405_);
v_a_397_ = v_b_394_;
goto v___jp_396_;
}
}
v___jp_396_:
{
size_t v___x_398_; size_t v___x_399_; 
v___x_398_ = ((size_t)1ULL);
v___x_399_ = lean_usize_add(v_i_393_, v___x_398_);
v_i_393_ = v___x_399_;
v_b_394_ = v_a_397_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportTerms_spec__0___boxed(lean_object* v_env_408_, lean_object* v_as_409_, lean_object* v_sz_410_, lean_object* v_i_411_, lean_object* v_b_412_, lean_object* v___y_413_){
_start:
{
size_t v_sz_boxed_414_; size_t v_i_boxed_415_; lean_object* v_res_416_; 
v_sz_boxed_414_ = lean_unbox_usize(v_sz_410_);
lean_dec(v_sz_410_);
v_i_boxed_415_ = lean_unbox_usize(v_i_411_);
lean_dec(v_i_411_);
v_res_416_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportTerms_spec__0(v_env_408_, v_as_409_, v_sz_boxed_414_, v_i_boxed_415_, v_b_412_);
lean_dec_ref(v_as_409_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportTerms_spec__1(size_t v_sz_417_, size_t v_i_418_, lean_object* v_bs_419_){
_start:
{
uint8_t v___x_420_; 
v___x_420_ = lean_usize_dec_lt(v_i_418_, v_sz_417_);
if (v___x_420_ == 0)
{
return v_bs_419_;
}
else
{
lean_object* v_v_421_; lean_object* v___x_422_; lean_object* v_bs_x27_423_; lean_object* v___x_424_; size_t v___x_425_; size_t v___x_426_; lean_object* v___x_427_; 
v_v_421_ = lean_array_uget(v_bs_419_, v_i_418_);
v___x_422_ = lean_unsigned_to_nat(0u);
v_bs_x27_423_ = lean_array_uset(v_bs_419_, v_i_418_, v___x_422_);
v___x_424_ = l_Lean_ConstantInfo_name(v_v_421_);
lean_dec(v_v_421_);
v___x_425_ = ((size_t)1ULL);
v___x_426_ = lean_usize_add(v_i_418_, v___x_425_);
v___x_427_ = lean_array_uset(v_bs_x27_423_, v_i_418_, v___x_424_);
v_i_418_ = v___x_426_;
v_bs_419_ = v___x_427_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportTerms_spec__1___boxed(lean_object* v_sz_429_, lean_object* v_i_430_, lean_object* v_bs_431_){
_start:
{
size_t v_sz_boxed_432_; size_t v_i_boxed_433_; lean_object* v_res_434_; 
v_sz_boxed_432_ = lean_unbox_usize(v_sz_429_);
lean_dec(v_sz_429_);
v_i_boxed_433_ = lean_unbox_usize(v_i_430_);
lean_dec(v_i_430_);
v_res_434_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportTerms_spec__1(v_sz_boxed_432_, v_i_boxed_433_, v_bs_431_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exportTerms(lean_object* v_env_444_, lean_object* v_added_445_, lean_object* v_path_446_){
_start:
{
lean_object* v___x_448_; lean_object* v_cis_449_; size_t v_sz_450_; size_t v___x_451_; lean_object* v___x_452_; 
v___x_448_ = lean_unsigned_to_nat(0u);
v_cis_449_ = ((lean_object*)(l_Lean_Turbo_Engine_exportTerms___closed__0));
v_sz_450_ = lean_array_size(v_added_445_);
v___x_451_ = ((size_t)0ULL);
v___x_452_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_exportTerms_spec__0(v_env_444_, v_added_445_, v_sz_450_, v___x_451_, v_cis_449_);
if (lean_obj_tag(v___x_452_) == 0)
{
lean_object* v_a_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_468_; 
v_a_453_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_468_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_468_ == 0)
{
v___x_455_ = v___x_452_;
v_isShared_456_ = v_isSharedCheck_468_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_a_453_);
lean_dec(v___x_452_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_468_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_457_; uint8_t v___x_458_; 
v___x_457_ = lean_array_get_size(v_a_453_);
v___x_458_ = lean_nat_dec_eq(v___x_457_, v___x_448_);
if (v___x_458_ == 0)
{
size_t v_sz_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; 
lean_del_object(v___x_455_);
v_sz_459_ = lean_array_size(v_a_453_);
lean_inc(v_a_453_);
v___x_460_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_exportTerms_spec__1(v_sz_459_, v___x_451_, v_a_453_);
v___x_461_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_461_, 0, v_cis_449_);
lean_ctor_set(v___x_461_, 1, v___x_460_);
lean_ctor_set(v___x_461_, 2, v_a_453_);
lean_ctor_set(v___x_461_, 3, v_cis_449_);
lean_ctor_set(v___x_461_, 4, v_cis_449_);
lean_ctor_set_uint8(v___x_461_, sizeof(void*)*5, v___x_458_);
v___x_462_ = ((lean_object*)(l_Lean_Turbo_Engine_exportTerms___closed__4));
v___x_463_ = l_Lean_saveModuleData(v_path_446_, v___x_462_, v___x_461_);
lean_dec_ref_known(v___x_461_, 5);
return v___x_463_;
}
else
{
lean_object* v___x_464_; lean_object* v___x_466_; 
lean_dec(v_a_453_);
v___x_464_ = lean_box(0);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 0, v___x_464_);
v___x_466_ = v___x_455_;
goto v_reusejp_465_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v___x_464_);
v___x_466_ = v_reuseFailAlloc_467_;
goto v_reusejp_465_;
}
v_reusejp_465_:
{
return v___x_466_;
}
}
}
}
else
{
lean_object* v_a_469_; lean_object* v___x_471_; uint8_t v_isShared_472_; uint8_t v_isSharedCheck_476_; 
v_a_469_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_476_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_476_ == 0)
{
v___x_471_ = v___x_452_;
v_isShared_472_ = v_isSharedCheck_476_;
goto v_resetjp_470_;
}
else
{
lean_inc(v_a_469_);
lean_dec(v___x_452_);
v___x_471_ = lean_box(0);
v_isShared_472_ = v_isSharedCheck_476_;
goto v_resetjp_470_;
}
v_resetjp_470_:
{
lean_object* v___x_474_; 
if (v_isShared_472_ == 0)
{
v___x_474_ = v___x_471_;
goto v_reusejp_473_;
}
else
{
lean_object* v_reuseFailAlloc_475_; 
v_reuseFailAlloc_475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_475_, 0, v_a_469_);
v___x_474_ = v_reuseFailAlloc_475_;
goto v_reusejp_473_;
}
v_reusejp_473_:
{
return v___x_474_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_exportTerms___boxed(lean_object* v_env_477_, lean_object* v_added_478_, lean_object* v_path_479_, lean_object* v_a_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l_Lean_Turbo_Engine_exportTerms(v_env_477_, v_added_478_, v_path_479_);
lean_dec_ref(v_path_479_);
lean_dec_ref(v_added_478_);
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg(lean_object* v_e_488_){
_start:
{
if (lean_obj_tag(v_e_488_) == 0)
{
lean_object* v_a_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_498_; 
v_a_490_ = lean_ctor_get(v_e_488_, 0);
v_isSharedCheck_498_ = !lean_is_exclusive(v_e_488_);
if (v_isSharedCheck_498_ == 0)
{
v___x_492_ = v_e_488_;
v_isShared_493_ = v_isSharedCheck_498_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_a_490_);
lean_dec(v_e_488_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_498_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_494_; lean_object* v___x_496_; 
v___x_494_ = lean_mk_io_user_error(v_a_490_);
if (v_isShared_493_ == 0)
{
lean_ctor_set_tag(v___x_492_, 1);
lean_ctor_set(v___x_492_, 0, v___x_494_);
v___x_496_ = v___x_492_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v___x_494_);
v___x_496_ = v_reuseFailAlloc_497_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
return v___x_496_;
}
}
}
else
{
lean_object* v_a_499_; lean_object* v___x_501_; uint8_t v_isShared_502_; uint8_t v_isSharedCheck_506_; 
v_a_499_ = lean_ctor_get(v_e_488_, 0);
v_isSharedCheck_506_ = !lean_is_exclusive(v_e_488_);
if (v_isSharedCheck_506_ == 0)
{
v___x_501_ = v_e_488_;
v_isShared_502_ = v_isSharedCheck_506_;
goto v_resetjp_500_;
}
else
{
lean_inc(v_a_499_);
lean_dec(v_e_488_);
v___x_501_ = lean_box(0);
v_isShared_502_ = v_isSharedCheck_506_;
goto v_resetjp_500_;
}
v_resetjp_500_:
{
lean_object* v___x_504_; 
if (v_isShared_502_ == 0)
{
lean_ctor_set_tag(v___x_501_, 0);
v___x_504_ = v___x_501_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_a_499_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
return v___x_504_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg___boxed(lean_object* v_e_507_, lean_object* v_a_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg(v_e_507_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4(lean_object* v_00_u03b1_510_, lean_object* v_e_511_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg(v_e_511_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___boxed(lean_object* v_00_u03b1_514_, lean_object* v_e_515_, lean_object* v_a_516_){
_start:
{
lean_object* v_res_517_; 
v_res_517_ = l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4(v_00_u03b1_514_, v_e_515_);
return v_res_517_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__5(lean_object* v_j_518_, lean_object* v_k_519_){
_start:
{
lean_object* v___x_520_; lean_object* v___x_521_; 
v___x_520_ = l_Lean_Json_getObjValD(v_j_518_, v_k_519_);
v___x_521_ = l_Lean_Json_getStr_x3f(v___x_520_);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__5___boxed(lean_object* v_j_522_, lean_object* v_k_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__5(v_j_522_, v_k_523_);
lean_dec_ref(v_k_523_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__3(lean_object* v___x_525_, uint8_t v_rl_526_, lean_object* v_as_527_, size_t v_sz_528_, size_t v_i_529_, lean_object* v_b_530_){
_start:
{
lean_object* v_a_533_; uint8_t v___x_537_; 
v___x_537_ = lean_usize_dec_lt(v_i_529_, v_sz_528_);
if (v___x_537_ == 0)
{
lean_object* v___x_538_; 
lean_dec_ref(v___x_525_);
v___x_538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_538_, 0, v_b_530_);
return v___x_538_;
}
else
{
lean_object* v_a_539_; lean_object* v___x_540_; uint8_t v___x_541_; 
v_a_539_ = lean_array_uget_borrowed(v_as_527_, v_i_529_);
v___x_540_ = l_Lean_ConstantInfo_name(v_a_539_);
lean_inc(v___x_540_);
lean_inc_ref(v___x_525_);
v___x_541_ = l_Lean_Environment_contains(v___x_525_, v___x_540_, v___x_537_);
if (v___x_541_ == 0)
{
lean_dec(v___x_540_);
v_a_533_ = v_b_530_;
goto v___jp_532_;
}
else
{
if (v_rl_526_ == 0)
{
lean_dec(v___x_540_);
v_a_533_ = v_b_530_;
goto v___jp_532_;
}
else
{
lean_object* v___x_542_; 
lean_inc_ref(v___x_525_);
v___x_542_ = l_Lean_Turbo_Engine_collectAxiomsOf(v___x_525_, v___x_540_);
if (lean_obj_tag(v___x_542_) == 0)
{
lean_object* v_a_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; uint8_t v___x_547_; 
v_a_543_ = lean_ctor_get(v___x_542_, 0);
lean_inc(v_a_543_);
lean_dec_ref_known(v___x_542_, 1);
v___x_544_ = l_Lean_Turbo_Engine_untrustedAxioms(v_a_543_);
lean_dec(v_a_543_);
v___x_545_ = lean_array_get_size(v___x_544_);
lean_dec_ref(v___x_544_);
v___x_546_ = lean_unsigned_to_nat(0u);
v___x_547_ = lean_nat_dec_eq(v___x_545_, v___x_546_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; 
v___x_548_ = lean_unsigned_to_nat(1u);
v___x_549_ = lean_nat_add(v_b_530_, v___x_548_);
lean_dec(v_b_530_);
v_a_533_ = v___x_549_;
goto v___jp_532_;
}
else
{
v_a_533_ = v_b_530_;
goto v___jp_532_;
}
}
else
{
lean_object* v_a_550_; lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_557_; 
lean_dec(v_b_530_);
lean_dec_ref(v___x_525_);
v_a_550_ = lean_ctor_get(v___x_542_, 0);
v_isSharedCheck_557_ = !lean_is_exclusive(v___x_542_);
if (v_isSharedCheck_557_ == 0)
{
v___x_552_ = v___x_542_;
v_isShared_553_ = v_isSharedCheck_557_;
goto v_resetjp_551_;
}
else
{
lean_inc(v_a_550_);
lean_dec(v___x_542_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_557_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v___x_555_; 
if (v_isShared_553_ == 0)
{
v___x_555_ = v___x_552_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v_a_550_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
return v___x_555_;
}
}
}
}
}
}
v___jp_532_:
{
size_t v___x_534_; size_t v___x_535_; 
v___x_534_ = ((size_t)1ULL);
v___x_535_ = lean_usize_add(v_i_529_, v___x_534_);
v_i_529_ = v___x_535_;
v_b_530_ = v_a_533_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__3___boxed(lean_object* v___x_558_, lean_object* v_rl_559_, lean_object* v_as_560_, lean_object* v_sz_561_, lean_object* v_i_562_, lean_object* v_b_563_, lean_object* v___y_564_){
_start:
{
uint8_t v_rl_boxed_565_; size_t v_sz_boxed_566_; size_t v_i_boxed_567_; lean_object* v_res_568_; 
v_rl_boxed_565_ = lean_unbox(v_rl_559_);
v_sz_boxed_566_ = lean_unbox_usize(v_sz_561_);
lean_dec(v_sz_561_);
v_i_boxed_567_ = lean_unbox_usize(v_i_562_);
lean_dec(v_i_562_);
v_res_568_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__3(v___x_558_, v_rl_boxed_565_, v_as_560_, v_sz_boxed_566_, v_i_boxed_567_, v_b_563_);
lean_dec_ref(v_as_560_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7_spec__8(size_t v_sz_569_, size_t v_i_570_, lean_object* v_bs_571_){
_start:
{
uint8_t v___x_572_; 
v___x_572_ = lean_usize_dec_lt(v_i_570_, v_sz_569_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; 
v___x_573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_573_, 0, v_bs_571_);
return v___x_573_;
}
else
{
lean_object* v_v_574_; lean_object* v___x_575_; 
v_v_574_ = lean_array_uget_borrowed(v_bs_571_, v_i_570_);
lean_inc(v_v_574_);
v___x_575_ = l_Lean_Json_getStr_x3f(v_v_574_);
if (lean_obj_tag(v___x_575_) == 0)
{
lean_object* v_a_576_; lean_object* v___x_578_; uint8_t v_isShared_579_; uint8_t v_isSharedCheck_583_; 
lean_dec_ref(v_bs_571_);
v_a_576_ = lean_ctor_get(v___x_575_, 0);
v_isSharedCheck_583_ = !lean_is_exclusive(v___x_575_);
if (v_isSharedCheck_583_ == 0)
{
v___x_578_ = v___x_575_;
v_isShared_579_ = v_isSharedCheck_583_;
goto v_resetjp_577_;
}
else
{
lean_inc(v_a_576_);
lean_dec(v___x_575_);
v___x_578_ = lean_box(0);
v_isShared_579_ = v_isSharedCheck_583_;
goto v_resetjp_577_;
}
v_resetjp_577_:
{
lean_object* v___x_581_; 
if (v_isShared_579_ == 0)
{
v___x_581_ = v___x_578_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v_a_576_);
v___x_581_ = v_reuseFailAlloc_582_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
return v___x_581_;
}
}
}
else
{
lean_object* v_a_584_; lean_object* v___x_585_; lean_object* v_bs_x27_586_; size_t v___x_587_; size_t v___x_588_; lean_object* v___x_589_; 
v_a_584_ = lean_ctor_get(v___x_575_, 0);
lean_inc(v_a_584_);
lean_dec_ref_known(v___x_575_, 1);
v___x_585_ = lean_unsigned_to_nat(0u);
v_bs_x27_586_ = lean_array_uset(v_bs_571_, v_i_570_, v___x_585_);
v___x_587_ = ((size_t)1ULL);
v___x_588_ = lean_usize_add(v_i_570_, v___x_587_);
v___x_589_ = lean_array_uset(v_bs_x27_586_, v_i_570_, v_a_584_);
v_i_570_ = v___x_588_;
v_bs_571_ = v___x_589_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7_spec__8___boxed(lean_object* v_sz_591_, lean_object* v_i_592_, lean_object* v_bs_593_){
_start:
{
size_t v_sz_boxed_594_; size_t v_i_boxed_595_; lean_object* v_res_596_; 
v_sz_boxed_594_ = lean_unbox_usize(v_sz_591_);
lean_dec(v_sz_591_);
v_i_boxed_595_ = lean_unbox_usize(v_i_592_);
lean_dec(v_i_592_);
v_res_596_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7_spec__8(v_sz_boxed_594_, v_i_boxed_595_, v_bs_593_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7(lean_object* v_x_599_){
_start:
{
if (lean_obj_tag(v_x_599_) == 4)
{
lean_object* v_elems_600_; size_t v_sz_601_; size_t v___x_602_; lean_object* v___x_603_; 
v_elems_600_ = lean_ctor_get(v_x_599_, 0);
lean_inc_ref(v_elems_600_);
lean_dec_ref_known(v_x_599_, 1);
v_sz_601_ = lean_array_size(v_elems_600_);
v___x_602_ = ((size_t)0ULL);
v___x_603_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7_spec__8(v_sz_601_, v___x_602_, v_elems_600_);
return v___x_603_;
}
else
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_604_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7___closed__0));
v___x_605_ = lean_unsigned_to_nat(80u);
v___x_606_ = l_Lean_Json_pretty(v_x_599_, v___x_605_);
v___x_607_ = lean_string_append(v___x_604_, v___x_606_);
lean_dec_ref(v___x_606_);
v___x_608_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7___closed__1));
v___x_609_ = lean_string_append(v___x_607_, v___x_608_);
v___x_610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
return v___x_610_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6(lean_object* v_j_611_, lean_object* v_k_612_){
_start:
{
lean_object* v___x_613_; lean_object* v___x_614_; 
v___x_613_ = l_Lean_Json_getObjValD(v_j_611_, v_k_612_);
v___x_614_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6_spec__7(v___x_613_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6___boxed(lean_object* v_j_615_, lean_object* v_k_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6(v_j_615_, v_k_616_);
lean_dec_ref(v_k_616_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1_spec__1(uint8_t v_rl_618_, lean_object* v_as_619_, size_t v_i_620_, size_t v_stop_621_, lean_object* v_b_622_){
_start:
{
lean_object* v___y_624_; uint8_t v___x_628_; 
v___x_628_ = lean_usize_dec_eq(v_i_620_, v_stop_621_);
if (v___x_628_ == 0)
{
lean_object* v___x_629_; 
v___x_629_ = lean_array_uget(v_as_619_, v_i_620_);
switch(lean_obj_tag(v___x_629_))
{
case 0:
{
if (v_rl_618_ == 0)
{
lean_object* v_val_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_638_; 
v_val_630_ = lean_ctor_get(v___x_629_, 0);
v_isSharedCheck_638_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_638_ == 0)
{
v___x_632_ = v___x_629_;
v_isShared_633_ = v_isSharedCheck_638_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_val_630_);
lean_dec(v___x_629_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_638_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v___x_635_; 
if (v_isShared_633_ == 0)
{
v___x_635_ = v___x_632_;
goto v_reusejp_634_;
}
else
{
lean_object* v_reuseFailAlloc_637_; 
v_reuseFailAlloc_637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_637_, 0, v_val_630_);
v___x_635_ = v_reuseFailAlloc_637_;
goto v_reusejp_634_;
}
v_reusejp_634_:
{
lean_object* v___x_636_; 
v___x_636_ = lean_array_push(v_b_622_, v___x_635_);
v___y_624_ = v___x_636_;
goto v___jp_623_;
}
}
}
else
{
lean_dec_ref_known(v___x_629_, 1);
v___y_624_ = v_b_622_;
goto v___jp_623_;
}
}
case 2:
{
lean_object* v_val_639_; lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_647_; 
v_val_639_ = lean_ctor_get(v___x_629_, 0);
v_isSharedCheck_647_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_647_ == 0)
{
v___x_641_ = v___x_629_;
v_isShared_642_ = v_isSharedCheck_647_;
goto v_resetjp_640_;
}
else
{
lean_inc(v_val_639_);
lean_dec(v___x_629_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_647_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_644_; 
if (v_isShared_642_ == 0)
{
v___x_644_ = v___x_641_;
goto v_reusejp_643_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v_val_639_);
v___x_644_ = v_reuseFailAlloc_646_;
goto v_reusejp_643_;
}
v_reusejp_643_:
{
lean_object* v___x_645_; 
v___x_645_ = lean_array_push(v_b_622_, v___x_644_);
v___y_624_ = v___x_645_;
goto v___jp_623_;
}
}
}
case 1:
{
lean_object* v_val_648_; lean_object* v___x_650_; uint8_t v_isShared_651_; uint8_t v_isSharedCheck_656_; 
v_val_648_ = lean_ctor_get(v___x_629_, 0);
v_isSharedCheck_656_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_656_ == 0)
{
v___x_650_ = v___x_629_;
v_isShared_651_ = v_isSharedCheck_656_;
goto v_resetjp_649_;
}
else
{
lean_inc(v_val_648_);
lean_dec(v___x_629_);
v___x_650_ = lean_box(0);
v_isShared_651_ = v_isSharedCheck_656_;
goto v_resetjp_649_;
}
v_resetjp_649_:
{
lean_object* v___x_653_; 
if (v_isShared_651_ == 0)
{
v___x_653_ = v___x_650_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_655_; 
v_reuseFailAlloc_655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_655_, 0, v_val_648_);
v___x_653_ = v_reuseFailAlloc_655_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
lean_object* v___x_654_; 
v___x_654_ = lean_array_push(v_b_622_, v___x_653_);
v___y_624_ = v___x_654_;
goto v___jp_623_;
}
}
}
case 3:
{
lean_object* v_val_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_665_; 
v_val_657_ = lean_ctor_get(v___x_629_, 0);
v_isSharedCheck_665_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_665_ == 0)
{
v___x_659_ = v___x_629_;
v_isShared_660_ = v_isSharedCheck_665_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_val_657_);
lean_dec(v___x_629_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_665_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___x_662_; 
if (v_isShared_660_ == 0)
{
v___x_662_ = v___x_659_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v_val_657_);
v___x_662_ = v_reuseFailAlloc_664_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
lean_object* v___x_663_; 
v___x_663_ = lean_array_push(v_b_622_, v___x_662_);
v___y_624_ = v___x_663_;
goto v___jp_623_;
}
}
}
default: 
{
lean_dec(v___x_629_);
v___y_624_ = v_b_622_;
goto v___jp_623_;
}
}
}
else
{
return v_b_622_;
}
v___jp_623_:
{
size_t v___x_625_; size_t v___x_626_; 
v___x_625_ = ((size_t)1ULL);
v___x_626_ = lean_usize_add(v_i_620_, v___x_625_);
v_i_620_ = v___x_626_;
v_b_622_ = v___y_624_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1_spec__1___boxed(lean_object* v_rl_666_, lean_object* v_as_667_, lean_object* v_i_668_, lean_object* v_stop_669_, lean_object* v_b_670_){
_start:
{
uint8_t v_rl_boxed_671_; size_t v_i_boxed_672_; size_t v_stop_boxed_673_; lean_object* v_res_674_; 
v_rl_boxed_671_ = lean_unbox(v_rl_666_);
v_i_boxed_672_ = lean_unbox_usize(v_i_668_);
lean_dec(v_i_668_);
v_stop_boxed_673_ = lean_unbox_usize(v_stop_669_);
lean_dec(v_stop_669_);
v_res_674_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1_spec__1(v_rl_boxed_671_, v_as_667_, v_i_boxed_672_, v_stop_boxed_673_, v_b_670_);
lean_dec_ref(v_as_667_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1(uint8_t v_rl_677_, lean_object* v_as_678_, lean_object* v_start_679_, lean_object* v_stop_680_){
_start:
{
lean_object* v___x_681_; uint8_t v___x_682_; 
v___x_681_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1___closed__0));
v___x_682_ = lean_nat_dec_lt(v_start_679_, v_stop_680_);
if (v___x_682_ == 0)
{
return v___x_681_;
}
else
{
lean_object* v___x_683_; uint8_t v___x_684_; 
v___x_683_ = lean_array_get_size(v_as_678_);
v___x_684_ = lean_nat_dec_le(v_stop_680_, v___x_683_);
if (v___x_684_ == 0)
{
uint8_t v___x_685_; 
v___x_685_ = lean_nat_dec_lt(v_start_679_, v___x_683_);
if (v___x_685_ == 0)
{
return v___x_681_;
}
else
{
size_t v___x_686_; size_t v___x_687_; lean_object* v___x_688_; 
v___x_686_ = lean_usize_of_nat(v_start_679_);
v___x_687_ = lean_usize_of_nat(v___x_683_);
v___x_688_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1_spec__1(v_rl_677_, v_as_678_, v___x_686_, v___x_687_, v___x_681_);
return v___x_688_;
}
}
else
{
size_t v___x_689_; size_t v___x_690_; lean_object* v___x_691_; 
v___x_689_ = lean_usize_of_nat(v_start_679_);
v___x_690_ = lean_usize_of_nat(v_stop_680_);
v___x_691_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1_spec__1(v_rl_677_, v_as_678_, v___x_689_, v___x_690_, v___x_681_);
return v___x_691_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1___boxed(lean_object* v_rl_692_, lean_object* v_as_693_, lean_object* v_start_694_, lean_object* v_stop_695_){
_start:
{
uint8_t v_rl_boxed_696_; lean_object* v_res_697_; 
v_rl_boxed_696_ = lean_unbox(v_rl_692_);
v_res_697_ = l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1(v_rl_boxed_696_, v_as_693_, v_start_694_, v_stop_695_);
lean_dec(v_stop_695_);
lean_dec(v_start_694_);
lean_dec_ref(v_as_693_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_replayFile_spec__7(lean_object* v_a_698_, lean_object* v_a_699_){
_start:
{
if (lean_obj_tag(v_a_698_) == 0)
{
lean_object* v___x_700_; 
v___x_700_ = l_List_reverse___redArg(v_a_699_);
return v___x_700_;
}
else
{
lean_object* v_head_701_; lean_object* v_tail_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_711_; 
v_head_701_ = lean_ctor_get(v_a_698_, 0);
v_tail_702_ = lean_ctor_get(v_a_698_, 1);
v_isSharedCheck_711_ = !lean_is_exclusive(v_a_698_);
if (v_isSharedCheck_711_ == 0)
{
v___x_704_ = v_a_698_;
v_isShared_705_ = v_isSharedCheck_711_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_tail_702_);
lean_inc(v_head_701_);
lean_dec(v_a_698_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_711_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_706_; lean_object* v___x_708_; 
v___x_706_ = l_String_toName(v_head_701_);
if (v_isShared_705_ == 0)
{
lean_ctor_set(v___x_704_, 1, v_a_699_);
lean_ctor_set(v___x_704_, 0, v___x_706_);
v___x_708_ = v___x_704_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_706_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_a_699_);
v___x_708_ = v_reuseFailAlloc_710_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
v_a_698_ = v_tail_702_;
v_a_699_ = v___x_708_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_replayFile_spec__8(lean_object* v_a_712_, lean_object* v_a_713_){
_start:
{
if (lean_obj_tag(v_a_712_) == 0)
{
lean_object* v___x_714_; 
v___x_714_ = l_List_reverse___redArg(v_a_713_);
return v___x_714_;
}
else
{
lean_object* v_head_715_; lean_object* v_tail_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_725_; 
v_head_715_ = lean_ctor_get(v_a_712_, 0);
v_tail_716_ = lean_ctor_get(v_a_712_, 1);
v_isSharedCheck_725_ = !lean_is_exclusive(v_a_712_);
if (v_isSharedCheck_725_ == 0)
{
v___x_718_ = v_a_712_;
v_isShared_719_ = v_isSharedCheck_725_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_tail_716_);
lean_inc(v_head_715_);
lean_dec(v_a_712_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_725_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_720_; lean_object* v___x_722_; 
v___x_720_ = l_Lean_mkLevelParam(v_head_715_);
if (v_isShared_719_ == 0)
{
lean_ctor_set(v___x_718_, 1, v_a_713_);
lean_ctor_set(v___x_718_, 0, v___x_720_);
v___x_722_ = v___x_718_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_724_; 
v_reuseFailAlloc_724_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_724_, 0, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_724_, 1, v_a_713_);
v___x_722_ = v_reuseFailAlloc_724_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
v_a_712_ = v_tail_716_;
v_a_713_ = v___x_722_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__0(lean_object* v_as_726_, size_t v_sz_727_, size_t v_i_728_, lean_object* v_b_729_){
_start:
{
lean_object* v_a_732_; uint8_t v___x_736_; 
v___x_736_ = lean_usize_dec_lt(v_i_728_, v_sz_727_);
if (v___x_736_ == 0)
{
lean_object* v___x_737_; 
v___x_737_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_737_, 0, v_b_729_);
return v___x_737_;
}
else
{
lean_object* v_snd_738_; lean_object* v_fst_739_; lean_object* v___x_741_; uint8_t v_isShared_742_; uint8_t v_isSharedCheck_770_; 
v_snd_738_ = lean_ctor_get(v_b_729_, 1);
v_fst_739_ = lean_ctor_get(v_b_729_, 0);
v_isSharedCheck_770_ = !lean_is_exclusive(v_b_729_);
if (v_isSharedCheck_770_ == 0)
{
v___x_741_ = v_b_729_;
v_isShared_742_ = v_isSharedCheck_770_;
goto v_resetjp_740_;
}
else
{
lean_inc(v_snd_738_);
lean_inc(v_fst_739_);
lean_dec(v_b_729_);
v___x_741_ = lean_box(0);
v_isShared_742_ = v_isSharedCheck_770_;
goto v_resetjp_740_;
}
v_resetjp_740_:
{
lean_object* v_fst_743_; lean_object* v_snd_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_769_; 
v_fst_743_ = lean_ctor_get(v_snd_738_, 0);
v_snd_744_ = lean_ctor_get(v_snd_738_, 1);
v_isSharedCheck_769_ = !lean_is_exclusive(v_snd_738_);
if (v_isSharedCheck_769_ == 0)
{
v___x_746_ = v_snd_738_;
v_isShared_747_ = v_isSharedCheck_769_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_snd_744_);
lean_inc(v_fst_743_);
lean_dec(v_snd_738_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_769_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v_a_748_; size_t v___x_749_; size_t v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; 
v_a_748_ = lean_array_uget_borrowed(v_as_726_, v_i_728_);
v___x_749_ = ((size_t)0ULL);
v___x_750_ = ((size_t)1000ULL);
v___x_751_ = lean_box(0);
lean_inc(v_fst_743_);
v___x_752_ = l_Lean_Environment_addDeclCore(v_fst_743_, v___x_749_, v___x_750_, v_a_748_, v___x_751_, v___x_736_);
if (lean_obj_tag(v___x_752_) == 0)
{
lean_object* v___x_753_; lean_object* v___x_755_; 
lean_dec_ref_known(v___x_752_, 1);
lean_inc(v_a_748_);
v___x_753_ = lean_array_push(v_snd_744_, v_a_748_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 1, v___x_753_);
v___x_755_ = v___x_746_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v_fst_743_);
lean_ctor_set(v_reuseFailAlloc_759_, 1, v___x_753_);
v___x_755_ = v_reuseFailAlloc_759_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
lean_object* v___x_757_; 
if (v_isShared_742_ == 0)
{
lean_ctor_set(v___x_741_, 1, v___x_755_);
v___x_757_ = v___x_741_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_fst_739_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v___x_755_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
v_a_732_ = v___x_757_;
goto v___jp_731_;
}
}
}
else
{
lean_object* v_a_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_764_; 
lean_dec(v_fst_743_);
v_a_760_ = lean_ctor_get(v___x_752_, 0);
lean_inc(v_a_760_);
lean_dec_ref_known(v___x_752_, 1);
v___x_761_ = lean_unsigned_to_nat(1u);
v___x_762_ = lean_nat_add(v_fst_739_, v___x_761_);
lean_dec(v_fst_739_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 0, v_a_760_);
v___x_764_ = v___x_746_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_a_760_);
lean_ctor_set(v_reuseFailAlloc_768_, 1, v_snd_744_);
v___x_764_ = v_reuseFailAlloc_768_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
lean_object* v___x_766_; 
if (v_isShared_742_ == 0)
{
lean_ctor_set(v___x_741_, 1, v___x_764_);
lean_ctor_set(v___x_741_, 0, v___x_762_);
v___x_766_ = v___x_741_;
goto v_reusejp_765_;
}
else
{
lean_object* v_reuseFailAlloc_767_; 
v_reuseFailAlloc_767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_767_, 0, v___x_762_);
lean_ctor_set(v_reuseFailAlloc_767_, 1, v___x_764_);
v___x_766_ = v_reuseFailAlloc_767_;
goto v_reusejp_765_;
}
v_reusejp_765_:
{
v_a_732_ = v___x_766_;
goto v___jp_731_;
}
}
}
}
}
}
v___jp_731_:
{
size_t v___x_733_; size_t v___x_734_; 
v___x_733_ = ((size_t)1ULL);
v___x_734_ = lean_usize_add(v_i_728_, v___x_733_);
v_i_728_ = v___x_734_;
v_b_729_ = v_a_732_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__0___boxed(lean_object* v_as_771_, lean_object* v_sz_772_, lean_object* v_i_773_, lean_object* v_b_774_, lean_object* v___y_775_){
_start:
{
size_t v_sz_boxed_776_; size_t v_i_boxed_777_; lean_object* v_res_778_; 
v_sz_boxed_776_ = lean_unbox_usize(v_sz_772_);
lean_dec(v_sz_772_);
v_i_boxed_777_ = lean_unbox_usize(v_i_773_);
lean_dec(v_i_773_);
v_res_778_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__0(v_as_771_, v_sz_boxed_776_, v_i_boxed_777_, v_b_774_);
lean_dec_ref(v_as_771_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___redArg(lean_object* v_a_779_){
_start:
{
lean_object* v_snd_781_; lean_object* v_snd_782_; lean_object* v_fst_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_874_; 
v_snd_781_ = lean_ctor_get(v_a_779_, 1);
lean_inc(v_snd_781_);
v_snd_782_ = lean_ctor_get(v_snd_781_, 1);
lean_inc(v_snd_782_);
v_fst_783_ = lean_ctor_get(v_a_779_, 0);
v_isSharedCheck_874_ = !lean_is_exclusive(v_a_779_);
if (v_isSharedCheck_874_ == 0)
{
lean_object* v_unused_875_; 
v_unused_875_ = lean_ctor_get(v_a_779_, 1);
lean_dec(v_unused_875_);
v___x_785_ = v_a_779_;
v_isShared_786_ = v_isSharedCheck_874_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_fst_783_);
lean_dec(v_a_779_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_874_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v_fst_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_872_; 
v_fst_787_ = lean_ctor_get(v_snd_781_, 0);
v_isSharedCheck_872_ = !lean_is_exclusive(v_snd_781_);
if (v_isSharedCheck_872_ == 0)
{
lean_object* v_unused_873_; 
v_unused_873_ = lean_ctor_get(v_snd_781_, 1);
lean_dec(v_unused_873_);
v___x_789_ = v_snd_781_;
v_isShared_790_ = v_isSharedCheck_872_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_fst_787_);
lean_dec(v_snd_781_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_872_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v_fst_791_; lean_object* v_snd_792_; lean_object* v___x_794_; uint8_t v_isShared_795_; uint8_t v_isSharedCheck_871_; 
v_fst_791_ = lean_ctor_get(v_snd_782_, 0);
v_snd_792_ = lean_ctor_get(v_snd_782_, 1);
v_isSharedCheck_871_ = !lean_is_exclusive(v_snd_782_);
if (v_isSharedCheck_871_ == 0)
{
v___x_794_ = v_snd_782_;
v_isShared_795_ = v_isSharedCheck_871_;
goto v_resetjp_793_;
}
else
{
lean_inc(v_snd_792_);
lean_inc(v_fst_791_);
lean_dec(v_snd_782_);
v___x_794_ = lean_box(0);
v_isShared_795_ = v_isSharedCheck_871_;
goto v_resetjp_793_;
}
v_resetjp_793_:
{
lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_799_; 
v___x_796_ = lean_unsigned_to_nat(0u);
v___x_797_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1___closed__0));
if (v_isShared_795_ == 0)
{
lean_ctor_set(v___x_794_, 1, v___x_797_);
v___x_799_ = v___x_794_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v_fst_791_);
lean_ctor_set(v_reuseFailAlloc_870_, 1, v___x_797_);
v___x_799_ = v_reuseFailAlloc_870_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
lean_object* v___x_801_; 
if (v_isShared_790_ == 0)
{
lean_ctor_set(v___x_789_, 1, v___x_799_);
lean_ctor_set(v___x_789_, 0, v_fst_783_);
v___x_801_ = v___x_789_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_fst_783_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v___x_799_);
v___x_801_ = v_reuseFailAlloc_869_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
size_t v_sz_802_; size_t v___x_803_; lean_object* v___x_804_; 
v_sz_802_ = lean_array_size(v_snd_792_);
v___x_803_ = ((size_t)0ULL);
v___x_804_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__0(v_snd_792_, v_sz_802_, v___x_803_, v___x_801_);
if (lean_obj_tag(v___x_804_) == 0)
{
lean_object* v_a_805_; lean_object* v___x_807_; uint8_t v_isShared_808_; uint8_t v_isSharedCheck_860_; 
v_a_805_ = lean_ctor_get(v___x_804_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_804_);
if (v_isSharedCheck_860_ == 0)
{
v___x_807_ = v___x_804_;
v_isShared_808_ = v_isSharedCheck_860_;
goto v_resetjp_806_;
}
else
{
lean_inc(v_a_805_);
lean_dec(v___x_804_);
v___x_807_ = lean_box(0);
v_isShared_808_ = v_isSharedCheck_860_;
goto v_resetjp_806_;
}
v_resetjp_806_:
{
lean_object* v_snd_809_; lean_object* v_fst_810_; lean_object* v___x_812_; uint8_t v_isShared_813_; uint8_t v_isSharedCheck_859_; 
v_snd_809_ = lean_ctor_get(v_a_805_, 1);
v_fst_810_ = lean_ctor_get(v_a_805_, 0);
v_isSharedCheck_859_ = !lean_is_exclusive(v_a_805_);
if (v_isSharedCheck_859_ == 0)
{
v___x_812_ = v_a_805_;
v_isShared_813_ = v_isSharedCheck_859_;
goto v_resetjp_811_;
}
else
{
lean_inc(v_snd_809_);
lean_inc(v_fst_810_);
lean_dec(v_a_805_);
v___x_812_ = lean_box(0);
v_isShared_813_ = v_isSharedCheck_859_;
goto v_resetjp_811_;
}
v_resetjp_811_:
{
lean_object* v_fst_814_; lean_object* v_snd_815_; lean_object* v___x_817_; uint8_t v_isShared_818_; uint8_t v_isSharedCheck_858_; 
v_fst_814_ = lean_ctor_get(v_snd_809_, 0);
v_snd_815_ = lean_ctor_get(v_snd_809_, 1);
v_isSharedCheck_858_ = !lean_is_exclusive(v_snd_809_);
if (v_isSharedCheck_858_ == 0)
{
v___x_817_ = v_snd_809_;
v_isShared_818_ = v_isSharedCheck_858_;
goto v_resetjp_816_;
}
else
{
lean_inc(v_snd_815_);
lean_inc(v_fst_814_);
lean_dec(v_snd_809_);
v___x_817_ = lean_box(0);
v_isShared_818_ = v_isSharedCheck_858_;
goto v_resetjp_816_;
}
v_resetjp_816_:
{
lean_object* v___x_819_; lean_object* v___x_820_; uint8_t v___x_821_; 
v___x_819_ = lean_array_get_size(v_snd_815_);
v___x_820_ = lean_array_get_size(v_snd_792_);
v___x_821_ = lean_nat_dec_eq(v___x_819_, v___x_820_);
if (v___x_821_ == 0)
{
uint8_t v___x_822_; 
v___x_822_ = lean_nat_dec_eq(v___x_819_, v___x_796_);
if (v___x_822_ == 0)
{
lean_object* v___x_824_; 
lean_del_object(v___x_807_);
lean_dec(v_snd_792_);
if (v_isShared_818_ == 0)
{
v___x_824_ = v___x_817_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_832_; 
v_reuseFailAlloc_832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_832_, 0, v_fst_814_);
lean_ctor_set(v_reuseFailAlloc_832_, 1, v_snd_815_);
v___x_824_ = v_reuseFailAlloc_832_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
lean_object* v___x_826_; 
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 1, v___x_824_);
lean_ctor_set(v___x_812_, 0, v_fst_787_);
v___x_826_ = v___x_812_;
goto v_reusejp_825_;
}
else
{
lean_object* v_reuseFailAlloc_831_; 
v_reuseFailAlloc_831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_831_, 0, v_fst_787_);
lean_ctor_set(v_reuseFailAlloc_831_, 1, v___x_824_);
v___x_826_ = v_reuseFailAlloc_831_;
goto v_reusejp_825_;
}
v_reusejp_825_:
{
lean_object* v___x_828_; 
if (v_isShared_786_ == 0)
{
lean_ctor_set(v___x_785_, 1, v___x_826_);
lean_ctor_set(v___x_785_, 0, v_fst_810_);
v___x_828_ = v___x_785_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_830_; 
v_reuseFailAlloc_830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_830_, 0, v_fst_810_);
lean_ctor_set(v_reuseFailAlloc_830_, 1, v___x_826_);
v___x_828_ = v_reuseFailAlloc_830_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
v_a_779_ = v___x_828_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_834_; 
lean_dec(v_snd_815_);
if (v_isShared_818_ == 0)
{
lean_ctor_set(v___x_817_, 1, v_snd_792_);
v___x_834_ = v___x_817_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_844_; 
v_reuseFailAlloc_844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_844_, 0, v_fst_814_);
lean_ctor_set(v_reuseFailAlloc_844_, 1, v_snd_792_);
v___x_834_ = v_reuseFailAlloc_844_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
lean_object* v___x_836_; 
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 1, v___x_834_);
lean_ctor_set(v___x_812_, 0, v_fst_787_);
v___x_836_ = v___x_812_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v_fst_787_);
lean_ctor_set(v_reuseFailAlloc_843_, 1, v___x_834_);
v___x_836_ = v_reuseFailAlloc_843_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
lean_object* v___x_838_; 
if (v_isShared_786_ == 0)
{
lean_ctor_set(v___x_785_, 1, v___x_836_);
lean_ctor_set(v___x_785_, 0, v_fst_810_);
v___x_838_ = v___x_785_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v_fst_810_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v___x_836_);
v___x_838_ = v_reuseFailAlloc_842_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
lean_object* v___x_840_; 
if (v_isShared_808_ == 0)
{
lean_ctor_set(v___x_807_, 0, v___x_838_);
v___x_840_ = v___x_807_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v___x_838_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
}
}
}
}
else
{
lean_object* v___x_845_; lean_object* v___x_847_; 
lean_dec(v_snd_815_);
v___x_845_ = lean_nat_add(v_fst_787_, v___x_819_);
lean_dec(v_fst_787_);
if (v_isShared_818_ == 0)
{
lean_ctor_set(v___x_817_, 1, v_snd_792_);
v___x_847_ = v___x_817_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v_fst_814_);
lean_ctor_set(v_reuseFailAlloc_857_, 1, v_snd_792_);
v___x_847_ = v_reuseFailAlloc_857_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
lean_object* v___x_849_; 
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 1, v___x_847_);
lean_ctor_set(v___x_812_, 0, v___x_845_);
v___x_849_ = v___x_812_;
goto v_reusejp_848_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v___x_845_);
lean_ctor_set(v_reuseFailAlloc_856_, 1, v___x_847_);
v___x_849_ = v_reuseFailAlloc_856_;
goto v_reusejp_848_;
}
v_reusejp_848_:
{
lean_object* v___x_851_; 
if (v_isShared_786_ == 0)
{
lean_ctor_set(v___x_785_, 1, v___x_849_);
lean_ctor_set(v___x_785_, 0, v_fst_810_);
v___x_851_ = v___x_785_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_855_; 
v_reuseFailAlloc_855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_855_, 0, v_fst_810_);
lean_ctor_set(v_reuseFailAlloc_855_, 1, v___x_849_);
v___x_851_ = v_reuseFailAlloc_855_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
lean_object* v___x_853_; 
if (v_isShared_808_ == 0)
{
lean_ctor_set(v___x_807_, 0, v___x_851_);
v___x_853_ = v___x_807_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v___x_851_);
v___x_853_ = v_reuseFailAlloc_854_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
return v___x_853_;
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
lean_object* v_a_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_868_; 
lean_dec(v_snd_792_);
lean_dec(v_fst_787_);
lean_del_object(v___x_785_);
v_a_861_ = lean_ctor_get(v___x_804_, 0);
v_isSharedCheck_868_ = !lean_is_exclusive(v___x_804_);
if (v_isSharedCheck_868_ == 0)
{
v___x_863_ = v___x_804_;
v_isShared_864_ = v_isSharedCheck_868_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_a_861_);
lean_dec(v___x_804_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_868_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___x_866_; 
if (v_isShared_864_ == 0)
{
v___x_866_ = v___x_863_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_a_861_);
v___x_866_ = v_reuseFailAlloc_867_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
return v___x_866_;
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
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___redArg___boxed(lean_object* v_a_876_, lean_object* v___y_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___redArg(v_a_876_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_replayFile(lean_object* v_base_884_, lean_object* v_path_885_, uint8_t v_rl_886_){
_start:
{
lean_object* v___x_888_; 
v___x_888_ = l_Lean_readModuleData(v_path_885_);
if (lean_obj_tag(v___x_888_) == 0)
{
lean_object* v_a_889_; lean_object* v_fst_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_1113_; 
v_a_889_ = lean_ctor_get(v___x_888_, 0);
lean_inc(v_a_889_);
lean_dec_ref_known(v___x_888_, 1);
v_fst_890_ = lean_ctor_get(v_a_889_, 0);
v_isSharedCheck_1113_ = !lean_is_exclusive(v_a_889_);
if (v_isSharedCheck_1113_ == 0)
{
lean_object* v_unused_1114_; 
v_unused_1114_ = lean_ctor_get(v_a_889_, 1);
lean_dec(v_unused_1114_);
v___x_892_ = v_a_889_;
v_isShared_893_ = v_isSharedCheck_1113_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_fst_890_);
lean_dec(v_a_889_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_1113_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
lean_object* v___x_894_; lean_object* v_constants_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_902_; 
v___x_894_ = lean_io_mono_nanos_now();
v_constants_895_ = lean_ctor_get(v_fst_890_, 2);
lean_inc_ref(v_constants_895_);
lean_dec(v_fst_890_);
v___x_896_ = lean_unsigned_to_nat(0u);
v___x_897_ = lean_array_get_size(v_constants_895_);
v___x_898_ = l_Array_filterMapM___at___00Lean_Turbo_Engine_replayFile_spec__1(v_rl_886_, v_constants_895_, v___x_896_, v___x_897_);
v___x_899_ = lean_array_get_size(v___x_898_);
v___x_900_ = lean_nat_sub(v___x_897_, v___x_899_);
lean_inc_ref(v_base_884_);
if (v_isShared_893_ == 0)
{
lean_ctor_set(v___x_892_, 1, v___x_898_);
lean_ctor_set(v___x_892_, 0, v_base_884_);
v___x_902_ = v___x_892_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v_base_884_);
lean_ctor_set(v_reuseFailAlloc_1112_, 1, v___x_898_);
v___x_902_ = v_reuseFailAlloc_1112_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_903_, 0, v___x_900_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
v___x_904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_904_, 0, v___x_896_);
lean_ctor_set(v___x_904_, 1, v___x_903_);
v___x_905_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___redArg(v___x_904_);
if (lean_obj_tag(v___x_905_) == 0)
{
lean_object* v_a_906_; lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_1103_; 
v_a_906_ = lean_ctor_get(v___x_905_, 0);
v_isSharedCheck_1103_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_1103_ == 0)
{
v___x_908_ = v___x_905_;
v_isShared_909_ = v_isSharedCheck_1103_;
goto v_resetjp_907_;
}
else
{
lean_inc(v_a_906_);
lean_dec(v___x_905_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_1103_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v_fst_910_; lean_object* v_snd_911_; lean_object* v_badN_913_; lean_object* v___y_923_; lean_object* v___y_927_; lean_object* v_snd_930_; lean_object* v_fst_931_; lean_object* v_fst_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_1101_; 
v_fst_910_ = lean_ctor_get(v_a_906_, 0);
lean_inc(v_fst_910_);
v_snd_911_ = lean_ctor_get(v_a_906_, 1);
lean_inc(v_snd_911_);
lean_dec(v_a_906_);
v_snd_930_ = lean_ctor_get(v_snd_911_, 1);
lean_inc(v_snd_930_);
v_fst_931_ = lean_ctor_get(v_snd_911_, 0);
lean_inc(v_fst_931_);
lean_dec(v_snd_911_);
v_fst_932_ = lean_ctor_get(v_snd_930_, 0);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_snd_930_);
if (v_isSharedCheck_1101_ == 0)
{
lean_object* v_unused_1102_; 
v_unused_1102_ = lean_ctor_get(v_snd_930_, 1);
lean_dec(v_unused_1102_);
v___x_934_ = v_snd_930_;
v_isShared_935_ = v_isSharedCheck_1101_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_fst_932_);
lean_dec(v_snd_930_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_1101_;
goto v_resetjp_933_;
}
v___jp_912_:
{
lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_920_; 
v___x_914_ = lean_io_mono_nanos_now();
v___x_915_ = lean_nat_sub(v___x_914_, v___x_894_);
lean_dec(v___x_894_);
lean_dec(v___x_914_);
v___x_916_ = lean_unsigned_to_nat(1000u);
v___x_917_ = lean_nat_div(v___x_915_, v___x_916_);
lean_dec(v___x_915_);
v___x_918_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_918_, 0, v_path_885_);
lean_ctor_set(v___x_918_, 1, v_fst_910_);
lean_ctor_set(v___x_918_, 2, v_badN_913_);
lean_ctor_set(v___x_918_, 3, v___x_917_);
if (v_isShared_909_ == 0)
{
lean_ctor_set(v___x_908_, 0, v___x_918_);
v___x_920_ = v___x_908_;
goto v_reusejp_919_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v___x_918_);
v___x_920_ = v_reuseFailAlloc_921_;
goto v_reusejp_919_;
}
v_reusejp_919_:
{
return v___x_920_;
}
}
v___jp_922_:
{
lean_object* v___x_924_; lean_object* v___x_925_; 
v___x_924_ = lean_unsigned_to_nat(1u);
v___x_925_ = lean_nat_add(v___y_923_, v___x_924_);
lean_dec(v___y_923_);
v_badN_913_ = v___x_925_;
goto v___jp_912_;
}
v___jp_926_:
{
lean_object* v___x_928_; lean_object* v___x_929_; 
v___x_928_ = lean_unsigned_to_nat(1u);
v___x_929_ = lean_nat_add(v___y_927_, v___x_928_);
lean_dec(v___y_927_);
v_badN_913_ = v___x_929_;
goto v___jp_912_;
}
v_resetjp_933_:
{
lean_object* v___y_937_; lean_object* v___y_938_; lean_object* v___y_939_; uint8_t v___y_940_; lean_object* v___y_941_; lean_object* v___y_942_; size_t v___y_943_; uint8_t v___y_944_; lean_object* v___y_998_; lean_object* v___y_999_; size_t v___y_1000_; lean_object* v___y_1001_; lean_object* v___y_1002_; lean_object* v_badN_1038_; uint8_t v___x_1098_; 
v___x_1098_ = lean_nat_dec_eq(v___x_897_, v___x_896_);
if (v___x_1098_ == 0)
{
v_badN_1038_ = v_fst_931_;
goto v___jp_1037_;
}
else
{
lean_object* v___x_1099_; lean_object* v___x_1100_; 
v___x_1099_ = lean_unsigned_to_nat(1u);
v___x_1100_ = lean_nat_add(v_fst_931_, v___x_1099_);
lean_dec(v_fst_931_);
v_badN_1038_ = v___x_1100_;
goto v___jp_1037_;
}
v___jp_936_:
{
if (v___y_944_ == 0)
{
lean_object* v_toConstantVal_945_; lean_object* v_value_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_995_; 
v_toConstantVal_945_ = lean_ctor_get(v___y_941_, 0);
v_value_946_ = lean_ctor_get(v___y_941_, 1);
v_isSharedCheck_995_ = !lean_is_exclusive(v___y_941_);
if (v_isSharedCheck_995_ == 0)
{
lean_object* v_unused_996_; 
v_unused_996_ = lean_ctor_get(v___y_941_, 2);
lean_dec(v_unused_996_);
v___x_948_ = v___y_941_;
v_isShared_949_ = v_isSharedCheck_995_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_value_946_);
lean_inc(v_toConstantVal_945_);
lean_dec(v___y_941_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_995_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v_levelParams_950_; lean_object* v___x_952_; uint8_t v_isShared_953_; uint8_t v_isSharedCheck_992_; 
v_levelParams_950_ = lean_ctor_get(v_toConstantVal_945_, 1);
v_isSharedCheck_992_ = !lean_is_exclusive(v_toConstantVal_945_);
if (v_isSharedCheck_992_ == 0)
{
lean_object* v_unused_993_; lean_object* v_unused_994_; 
v_unused_993_ = lean_ctor_get(v_toConstantVal_945_, 2);
lean_dec(v_unused_993_);
v_unused_994_ = lean_ctor_get(v_toConstantVal_945_, 0);
lean_dec(v_unused_994_);
v___x_952_ = v_toConstantVal_945_;
v_isShared_953_ = v_isSharedCheck_992_;
goto v_resetjp_951_;
}
else
{
lean_inc(v_levelParams_950_);
lean_dec(v_toConstantVal_945_);
v___x_952_ = lean_box(0);
v_isShared_953_ = v_isSharedCheck_992_;
goto v_resetjp_951_;
}
v_resetjp_951_:
{
lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_962_; 
v___x_954_ = lean_array_to_list(v___y_939_);
v___x_955_ = lean_box(0);
v___x_956_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_replayFile_spec__7(v___x_954_, v___x_955_);
lean_inc(v___x_956_);
v___x_957_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_replayFile_spec__8(v___x_956_, v___x_955_);
v___x_958_ = l_Lean_Expr_instantiateLevelParams(v_value_946_, v_levelParams_950_, v___x_957_);
lean_dec_ref(v_value_946_);
v___x_959_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__0));
v___x_960_ = lean_name_append_after(v___y_937_, v___x_959_);
lean_inc(v___x_960_);
if (v_isShared_953_ == 0)
{
lean_ctor_set(v___x_952_, 2, v___y_942_);
lean_ctor_set(v___x_952_, 1, v___x_956_);
lean_ctor_set(v___x_952_, 0, v___x_960_);
v___x_962_ = v___x_952_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v___x_960_);
lean_ctor_set(v_reuseFailAlloc_991_, 1, v___x_956_);
lean_ctor_set(v_reuseFailAlloc_991_, 2, v___y_942_);
v___x_962_ = v_reuseFailAlloc_991_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_object* v___x_964_; 
lean_inc(v___x_960_);
if (v_isShared_935_ == 0)
{
lean_ctor_set_tag(v___x_934_, 1);
lean_ctor_set(v___x_934_, 1, v___x_955_);
lean_ctor_set(v___x_934_, 0, v___x_960_);
v___x_964_ = v___x_934_;
goto v_reusejp_963_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v___x_960_);
lean_ctor_set(v_reuseFailAlloc_990_, 1, v___x_955_);
v___x_964_ = v_reuseFailAlloc_990_;
goto v_reusejp_963_;
}
v_reusejp_963_:
{
lean_object* v___x_966_; 
if (v_isShared_949_ == 0)
{
lean_ctor_set(v___x_948_, 2, v___x_964_);
lean_ctor_set(v___x_948_, 1, v___x_958_);
lean_ctor_set(v___x_948_, 0, v___x_962_);
v___x_966_ = v___x_948_;
goto v_reusejp_965_;
}
else
{
lean_object* v_reuseFailAlloc_989_; 
v_reuseFailAlloc_989_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_989_, 0, v___x_962_);
lean_ctor_set(v_reuseFailAlloc_989_, 1, v___x_958_);
lean_ctor_set(v_reuseFailAlloc_989_, 2, v___x_964_);
v___x_966_ = v_reuseFailAlloc_989_;
goto v_reusejp_965_;
}
v_reusejp_965_:
{
lean_object* v___x_967_; size_t v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_967_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_967_, 0, v___x_966_);
v___x_968_ = ((size_t)1000ULL);
v___x_969_ = lean_box(0);
v___x_970_ = l_Lean_Environment_addDeclCore(v_fst_932_, v___y_943_, v___x_968_, v___x_967_, v___x_969_, v___y_940_);
lean_dec_ref_known(v___x_967_, 1);
if (lean_obj_tag(v___x_970_) == 0)
{
lean_object* v___x_971_; lean_object* v___x_972_; 
lean_dec_ref_known(v___x_970_, 1);
lean_dec(v___x_960_);
v___x_971_ = lean_unsigned_to_nat(1u);
v___x_972_ = lean_nat_add(v___y_938_, v___x_971_);
lean_dec(v___y_938_);
v_badN_913_ = v___x_972_;
goto v___jp_912_;
}
else
{
if (v_rl_886_ == 0)
{
lean_dec_ref_known(v___x_970_, 1);
lean_dec(v___x_960_);
v_badN_913_ = v___y_938_;
goto v___jp_912_;
}
else
{
lean_object* v_a_973_; lean_object* v___x_974_; 
v_a_973_ = lean_ctor_get(v___x_970_, 0);
lean_inc(v_a_973_);
lean_dec_ref_known(v___x_970_, 1);
v___x_974_ = l_Lean_Turbo_Engine_collectAxiomsOf(v_a_973_, v___x_960_);
if (lean_obj_tag(v___x_974_) == 0)
{
lean_object* v_a_975_; lean_object* v___x_976_; lean_object* v___x_977_; uint8_t v___x_978_; 
v_a_975_ = lean_ctor_get(v___x_974_, 0);
lean_inc(v_a_975_);
lean_dec_ref_known(v___x_974_, 1);
v___x_976_ = l_Lean_Turbo_Engine_untrustedAxioms(v_a_975_);
lean_dec(v_a_975_);
v___x_977_ = lean_array_get_size(v___x_976_);
lean_dec_ref(v___x_976_);
v___x_978_ = lean_nat_dec_eq(v___x_977_, v___x_896_);
if (v___x_978_ == 0)
{
lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_979_ = lean_unsigned_to_nat(1u);
v___x_980_ = lean_nat_add(v___y_938_, v___x_979_);
lean_dec(v___y_938_);
v_badN_913_ = v___x_980_;
goto v___jp_912_;
}
else
{
v_badN_913_ = v___y_938_;
goto v___jp_912_;
}
}
else
{
lean_object* v_a_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_988_; 
lean_dec(v___y_938_);
lean_dec(v_fst_910_);
lean_del_object(v___x_908_);
lean_dec(v___x_894_);
lean_dec_ref(v_path_885_);
v_a_981_ = lean_ctor_get(v___x_974_, 0);
v_isSharedCheck_988_ = !lean_is_exclusive(v___x_974_);
if (v_isSharedCheck_988_ == 0)
{
v___x_983_ = v___x_974_;
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_a_981_);
lean_dec(v___x_974_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v___x_986_; 
if (v_isShared_984_ == 0)
{
v___x_986_ = v___x_983_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_a_981_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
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
lean_dec_ref(v___y_942_);
lean_dec_ref(v___y_941_);
lean_dec_ref(v___y_939_);
lean_dec(v___y_937_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
v___y_927_ = v___y_938_;
goto v___jp_926_;
}
}
v___jp_997_:
{
lean_object* v___x_1003_; 
v___x_1003_ = l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg(v___y_1002_);
if (lean_obj_tag(v___x_1003_) == 0)
{
lean_object* v_a_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v_a_1004_ = lean_ctor_get(v___x_1003_, 0);
lean_inc(v_a_1004_);
lean_dec_ref_known(v___x_1003_, 1);
v___x_1005_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__1));
v___x_1006_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__6(v___y_999_, v___x_1005_);
v___x_1007_ = l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg(v___x_1006_);
if (lean_obj_tag(v___x_1007_) == 0)
{
lean_object* v_a_1008_; lean_object* v___x_1009_; uint8_t v___x_1010_; lean_object* v___x_1011_; 
v_a_1008_ = lean_ctor_get(v___x_1007_, 0);
lean_inc(v_a_1008_);
lean_dec_ref_known(v___x_1007_, 1);
v___x_1009_ = l_String_toName(v___y_1001_);
v___x_1010_ = 0;
lean_inc(v___x_1009_);
lean_inc(v_fst_932_);
v___x_1011_ = l_Lean_Environment_find_x3f(v_fst_932_, v___x_1009_, v___x_1010_);
if (lean_obj_tag(v___x_1011_) == 1)
{
lean_object* v_val_1012_; 
v_val_1012_ = lean_ctor_get(v___x_1011_, 0);
lean_inc(v_val_1012_);
lean_dec_ref_known(v___x_1011_, 1);
if (lean_obj_tag(v_val_1012_) == 2)
{
lean_object* v_val_1013_; uint8_t v___x_1014_; uint8_t v___x_1015_; 
v_val_1013_ = lean_ctor_get(v_val_1012_, 0);
lean_inc_ref(v_val_1013_);
lean_dec_ref_known(v_val_1012_, 1);
v___x_1014_ = 1;
lean_inc(v___x_1009_);
v___x_1015_ = l_Lean_Environment_contains(v_base_884_, v___x_1009_, v___x_1014_);
if (v___x_1015_ == 0)
{
lean_object* v_toConstantVal_1016_; lean_object* v_levelParams_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; uint8_t v___x_1020_; 
v_toConstantVal_1016_ = lean_ctor_get(v_val_1013_, 0);
v_levelParams_1017_ = lean_ctor_get(v_toConstantVal_1016_, 1);
v___x_1018_ = l_List_lengthTR___redArg(v_levelParams_1017_);
v___x_1019_ = lean_array_get_size(v_a_1008_);
v___x_1020_ = lean_nat_dec_eq(v___x_1018_, v___x_1019_);
lean_dec(v___x_1018_);
if (v___x_1020_ == 0)
{
lean_dec_ref(v_val_1013_);
lean_dec(v___x_1009_);
lean_dec(v_a_1008_);
lean_dec(v_a_1004_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
v___y_927_ = v___y_998_;
goto v___jp_926_;
}
else
{
v___y_937_ = v___x_1009_;
v___y_938_ = v___y_998_;
v___y_939_ = v_a_1008_;
v___y_940_ = v___x_1014_;
v___y_941_ = v_val_1013_;
v___y_942_ = v_a_1004_;
v___y_943_ = v___y_1000_;
v___y_944_ = v___x_1015_;
goto v___jp_936_;
}
}
else
{
v___y_937_ = v___x_1009_;
v___y_938_ = v___y_998_;
v___y_939_ = v_a_1008_;
v___y_940_ = v___x_1014_;
v___y_941_ = v_val_1013_;
v___y_942_ = v_a_1004_;
v___y_943_ = v___y_1000_;
v___y_944_ = v___x_1015_;
goto v___jp_936_;
}
}
else
{
lean_dec(v_val_1012_);
lean_dec(v___x_1009_);
lean_dec(v_a_1008_);
lean_dec(v_a_1004_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
lean_dec_ref(v_base_884_);
v___y_923_ = v___y_998_;
goto v___jp_922_;
}
}
else
{
lean_dec(v___x_1011_);
lean_dec(v___x_1009_);
lean_dec(v_a_1008_);
lean_dec(v_a_1004_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
lean_dec_ref(v_base_884_);
v___y_923_ = v___y_998_;
goto v___jp_922_;
}
}
else
{
lean_object* v_a_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1028_; 
lean_dec(v_a_1004_);
lean_dec_ref(v___y_1001_);
lean_dec(v___y_998_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
lean_dec(v_fst_910_);
lean_del_object(v___x_908_);
lean_dec(v___x_894_);
lean_dec_ref(v_path_885_);
lean_dec_ref(v_base_884_);
v_a_1021_ = lean_ctor_get(v___x_1007_, 0);
v_isSharedCheck_1028_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1028_ == 0)
{
v___x_1023_ = v___x_1007_;
v_isShared_1024_ = v_isSharedCheck_1028_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_a_1021_);
lean_dec(v___x_1007_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1028_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v___x_1026_; 
if (v_isShared_1024_ == 0)
{
v___x_1026_ = v___x_1023_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v_a_1021_);
v___x_1026_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
return v___x_1026_;
}
}
}
}
else
{
lean_object* v_a_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1036_; 
lean_dec_ref(v___y_1001_);
lean_dec(v___y_999_);
lean_dec(v___y_998_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
lean_dec(v_fst_910_);
lean_del_object(v___x_908_);
lean_dec(v___x_894_);
lean_dec_ref(v_path_885_);
lean_dec_ref(v_base_884_);
v_a_1029_ = lean_ctor_get(v___x_1003_, 0);
v_isSharedCheck_1036_ = !lean_is_exclusive(v___x_1003_);
if (v_isSharedCheck_1036_ == 0)
{
v___x_1031_ = v___x_1003_;
v_isShared_1032_ = v_isSharedCheck_1036_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_a_1029_);
lean_dec(v___x_1003_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1036_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v___x_1034_; 
if (v_isShared_1032_ == 0)
{
v___x_1034_ = v___x_1031_;
goto v_reusejp_1033_;
}
else
{
lean_object* v_reuseFailAlloc_1035_; 
v_reuseFailAlloc_1035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1035_, 0, v_a_1029_);
v___x_1034_ = v_reuseFailAlloc_1035_;
goto v_reusejp_1033_;
}
v_reusejp_1033_:
{
return v___x_1034_;
}
}
}
}
v___jp_1037_:
{
size_t v_sz_1039_; size_t v___x_1040_; lean_object* v___x_1041_; 
v_sz_1039_ = lean_array_size(v_constants_895_);
v___x_1040_ = ((size_t)0ULL);
lean_inc(v_fst_932_);
v___x_1041_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_replayFile_spec__3(v_fst_932_, v_rl_886_, v_constants_895_, v_sz_1039_, v___x_1040_, v_badN_1038_);
lean_dec_ref(v_constants_895_);
if (lean_obj_tag(v___x_1041_) == 0)
{
lean_object* v_a_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; 
v_a_1042_ = lean_ctor_get(v___x_1041_, 0);
lean_inc(v_a_1042_);
lean_dec_ref_known(v___x_1041_, 1);
v___x_1043_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__2));
lean_inc_ref(v_path_885_);
v___x_1044_ = lean_string_append(v_path_885_, v___x_1043_);
v___x_1045_ = l_IO_FS_readFile(v___x_1044_);
lean_dec_ref(v___x_1044_);
if (lean_obj_tag(v___x_1045_) == 0)
{
lean_object* v_a_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; 
v_a_1046_ = lean_ctor_get(v___x_1045_, 0);
lean_inc(v_a_1046_);
lean_dec_ref_known(v___x_1045_, 1);
v___x_1047_ = l_Lean_Json_parse(v_a_1046_);
v___x_1048_ = l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg(v___x_1047_);
if (lean_obj_tag(v___x_1048_) == 0)
{
lean_object* v_a_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; 
v_a_1049_ = lean_ctor_get(v___x_1048_, 0);
lean_inc_n(v_a_1049_, 2);
lean_dec_ref_known(v___x_1048_, 1);
v___x_1050_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__3));
v___x_1051_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Turbo_Engine_replayFile_spec__5(v_a_1049_, v___x_1050_);
v___x_1052_ = l_IO_ofExcept___at___00Lean_Turbo_Engine_replayFile_spec__4___redArg(v___x_1051_);
if (lean_obj_tag(v___x_1052_) == 0)
{
lean_object* v_a_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; 
v_a_1053_ = lean_ctor_get(v___x_1052_, 0);
lean_inc(v_a_1053_);
lean_dec_ref_known(v___x_1052_, 1);
v___x_1054_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__4));
lean_inc(v_a_1049_);
v___x_1055_ = l_Lean_Json_getObjVal_x3f(v_a_1049_, v___x_1054_);
if (lean_obj_tag(v___x_1055_) == 0)
{
lean_object* v_a_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1063_; 
v_a_1056_ = lean_ctor_get(v___x_1055_, 0);
v_isSharedCheck_1063_ = !lean_is_exclusive(v___x_1055_);
if (v_isSharedCheck_1063_ == 0)
{
v___x_1058_ = v___x_1055_;
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_a_1056_);
lean_dec(v___x_1055_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v___x_1061_; 
if (v_isShared_1059_ == 0)
{
v___x_1061_ = v___x_1058_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1062_; 
v_reuseFailAlloc_1062_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1062_, 0, v_a_1056_);
v___x_1061_ = v_reuseFailAlloc_1062_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
v___y_998_ = v_a_1042_;
v___y_999_ = v_a_1049_;
v___y_1000_ = v___x_1040_;
v___y_1001_ = v_a_1053_;
v___y_1002_ = v___x_1061_;
goto v___jp_997_;
}
}
}
else
{
lean_object* v_a_1064_; lean_object* v___x_1065_; 
v_a_1064_ = lean_ctor_get(v___x_1055_, 0);
lean_inc(v_a_1064_);
lean_dec_ref_known(v___x_1055_, 1);
v___x_1065_ = l_Lean_Turbo_Engine_decodeExpr(v_a_1064_);
v___y_998_ = v_a_1042_;
v___y_999_ = v_a_1049_;
v___y_1000_ = v___x_1040_;
v___y_1001_ = v_a_1053_;
v___y_1002_ = v___x_1065_;
goto v___jp_997_;
}
}
else
{
lean_object* v_a_1066_; lean_object* v___x_1068_; uint8_t v_isShared_1069_; uint8_t v_isSharedCheck_1073_; 
lean_dec(v_a_1049_);
lean_dec(v_a_1042_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
lean_dec(v_fst_910_);
lean_del_object(v___x_908_);
lean_dec(v___x_894_);
lean_dec_ref(v_path_885_);
lean_dec_ref(v_base_884_);
v_a_1066_ = lean_ctor_get(v___x_1052_, 0);
v_isSharedCheck_1073_ = !lean_is_exclusive(v___x_1052_);
if (v_isSharedCheck_1073_ == 0)
{
v___x_1068_ = v___x_1052_;
v_isShared_1069_ = v_isSharedCheck_1073_;
goto v_resetjp_1067_;
}
else
{
lean_inc(v_a_1066_);
lean_dec(v___x_1052_);
v___x_1068_ = lean_box(0);
v_isShared_1069_ = v_isSharedCheck_1073_;
goto v_resetjp_1067_;
}
v_resetjp_1067_:
{
lean_object* v___x_1071_; 
if (v_isShared_1069_ == 0)
{
v___x_1071_ = v___x_1068_;
goto v_reusejp_1070_;
}
else
{
lean_object* v_reuseFailAlloc_1072_; 
v_reuseFailAlloc_1072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1072_, 0, v_a_1066_);
v___x_1071_ = v_reuseFailAlloc_1072_;
goto v_reusejp_1070_;
}
v_reusejp_1070_:
{
return v___x_1071_;
}
}
}
}
else
{
lean_object* v_a_1074_; lean_object* v___x_1076_; uint8_t v_isShared_1077_; uint8_t v_isSharedCheck_1081_; 
lean_dec(v_a_1042_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
lean_dec(v_fst_910_);
lean_del_object(v___x_908_);
lean_dec(v___x_894_);
lean_dec_ref(v_path_885_);
lean_dec_ref(v_base_884_);
v_a_1074_ = lean_ctor_get(v___x_1048_, 0);
v_isSharedCheck_1081_ = !lean_is_exclusive(v___x_1048_);
if (v_isSharedCheck_1081_ == 0)
{
v___x_1076_ = v___x_1048_;
v_isShared_1077_ = v_isSharedCheck_1081_;
goto v_resetjp_1075_;
}
else
{
lean_inc(v_a_1074_);
lean_dec(v___x_1048_);
v___x_1076_ = lean_box(0);
v_isShared_1077_ = v_isSharedCheck_1081_;
goto v_resetjp_1075_;
}
v_resetjp_1075_:
{
lean_object* v___x_1079_; 
if (v_isShared_1077_ == 0)
{
v___x_1079_ = v___x_1076_;
goto v_reusejp_1078_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v_a_1074_);
v___x_1079_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1078_;
}
v_reusejp_1078_:
{
return v___x_1079_;
}
}
}
}
else
{
lean_object* v_a_1082_; lean_object* v___x_1084_; uint8_t v_isShared_1085_; uint8_t v_isSharedCheck_1089_; 
lean_dec(v_a_1042_);
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
lean_dec(v_fst_910_);
lean_del_object(v___x_908_);
lean_dec(v___x_894_);
lean_dec_ref(v_path_885_);
lean_dec_ref(v_base_884_);
v_a_1082_ = lean_ctor_get(v___x_1045_, 0);
v_isSharedCheck_1089_ = !lean_is_exclusive(v___x_1045_);
if (v_isSharedCheck_1089_ == 0)
{
v___x_1084_ = v___x_1045_;
v_isShared_1085_ = v_isSharedCheck_1089_;
goto v_resetjp_1083_;
}
else
{
lean_inc(v_a_1082_);
lean_dec(v___x_1045_);
v___x_1084_ = lean_box(0);
v_isShared_1085_ = v_isSharedCheck_1089_;
goto v_resetjp_1083_;
}
v_resetjp_1083_:
{
lean_object* v___x_1087_; 
if (v_isShared_1085_ == 0)
{
v___x_1087_ = v___x_1084_;
goto v_reusejp_1086_;
}
else
{
lean_object* v_reuseFailAlloc_1088_; 
v_reuseFailAlloc_1088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1088_, 0, v_a_1082_);
v___x_1087_ = v_reuseFailAlloc_1088_;
goto v_reusejp_1086_;
}
v_reusejp_1086_:
{
return v___x_1087_;
}
}
}
}
else
{
lean_object* v_a_1090_; lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1097_; 
lean_del_object(v___x_934_);
lean_dec(v_fst_932_);
lean_dec(v_fst_910_);
lean_del_object(v___x_908_);
lean_dec(v___x_894_);
lean_dec_ref(v_path_885_);
lean_dec_ref(v_base_884_);
v_a_1090_ = lean_ctor_get(v___x_1041_, 0);
v_isSharedCheck_1097_ = !lean_is_exclusive(v___x_1041_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1092_ = v___x_1041_;
v_isShared_1093_ = v_isSharedCheck_1097_;
goto v_resetjp_1091_;
}
else
{
lean_inc(v_a_1090_);
lean_dec(v___x_1041_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1097_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
lean_object* v___x_1095_; 
if (v_isShared_1093_ == 0)
{
v___x_1095_ = v___x_1092_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v_a_1090_);
v___x_1095_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
return v___x_1095_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1111_; 
lean_dec_ref(v_constants_895_);
lean_dec(v___x_894_);
lean_dec_ref(v_path_885_);
lean_dec_ref(v_base_884_);
v_a_1104_ = lean_ctor_get(v___x_905_, 0);
v_isSharedCheck_1111_ = !lean_is_exclusive(v___x_905_);
if (v_isSharedCheck_1111_ == 0)
{
v___x_1106_ = v___x_905_;
v_isShared_1107_ = v_isSharedCheck_1111_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_a_1104_);
lean_dec(v___x_905_);
v___x_1106_ = lean_box(0);
v_isShared_1107_ = v_isSharedCheck_1111_;
goto v_resetjp_1105_;
}
v_resetjp_1105_:
{
lean_object* v___x_1109_; 
if (v_isShared_1107_ == 0)
{
v___x_1109_ = v___x_1106_;
goto v_reusejp_1108_;
}
else
{
lean_object* v_reuseFailAlloc_1110_; 
v_reuseFailAlloc_1110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1110_, 0, v_a_1104_);
v___x_1109_ = v_reuseFailAlloc_1110_;
goto v_reusejp_1108_;
}
v_reusejp_1108_:
{
return v___x_1109_;
}
}
}
}
}
}
else
{
lean_object* v_a_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1122_; 
lean_dec_ref(v_path_885_);
lean_dec_ref(v_base_884_);
v_a_1115_ = lean_ctor_get(v___x_888_, 0);
v_isSharedCheck_1122_ = !lean_is_exclusive(v___x_888_);
if (v_isSharedCheck_1122_ == 0)
{
v___x_1117_ = v___x_888_;
v_isShared_1118_ = v_isSharedCheck_1122_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_a_1115_);
lean_dec(v___x_888_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1122_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___x_1120_; 
if (v_isShared_1118_ == 0)
{
v___x_1120_ = v___x_1117_;
goto v_reusejp_1119_;
}
else
{
lean_object* v_reuseFailAlloc_1121_; 
v_reuseFailAlloc_1121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1121_, 0, v_a_1115_);
v___x_1120_ = v_reuseFailAlloc_1121_;
goto v_reusejp_1119_;
}
v_reusejp_1119_:
{
return v___x_1120_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_replayFile___boxed(lean_object* v_base_1123_, lean_object* v_path_1124_, lean_object* v_rl_1125_, lean_object* v_a_1126_){
_start:
{
uint8_t v_rl_boxed_1127_; lean_object* v_res_1128_; 
v_rl_boxed_1127_ = lean_unbox(v_rl_1125_);
v_res_1128_ = l_Lean_Turbo_Engine_replayFile(v_base_1123_, v_path_1124_, v_rl_boxed_1127_);
return v_res_1128_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2(lean_object* v_inst_1129_, lean_object* v_a_1130_){
_start:
{
lean_object* v___x_1132_; 
v___x_1132_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___redArg(v_a_1130_);
return v___x_1132_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2___boxed(lean_object* v_inst_1133_, lean_object* v_a_1134_, lean_object* v___y_1135_){
_start:
{
lean_object* v_res_1136_; 
v_res_1136_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Turbo_Engine_replayFile_spec__2(v_inst_1133_, v_a_1134_);
return v_res_1136_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___lam__0(lean_object* v_val_1137_, lean_object* v___x_1138_, lean_object* v_x_1139_){
_start:
{
lean_object* v___x_1141_; lean_object* v___x_1142_; 
v___x_1141_ = lean_get_set_stdout(v_val_1137_);
lean_dec_ref(v___x_1141_);
v___x_1142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1142_, 0, v___x_1138_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___lam__0___boxed(lean_object* v_val_1143_, lean_object* v___x_1144_, lean_object* v_x_1145_, lean_object* v___y_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___lam__0(v_val_1143_, v___x_1144_, v_x_1145_);
lean_dec(v_x_1145_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg(lean_object* v_h_1148_, lean_object* v_x_1149_){
_start:
{
lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v_r_1153_; 
v___x_1151_ = lean_get_set_stdout(v_h_1148_);
v___x_1152_ = lean_box(0);
v_r_1153_ = lean_apply_1(v_x_1149_, lean_box(0));
if (lean_obj_tag(v_r_1153_) == 0)
{
lean_object* v_a_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1170_; 
v_a_1154_ = lean_ctor_get(v_r_1153_, 0);
v_isSharedCheck_1170_ = !lean_is_exclusive(v_r_1153_);
if (v_isSharedCheck_1170_ == 0)
{
v___x_1156_ = v_r_1153_;
v_isShared_1157_ = v_isSharedCheck_1170_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_a_1154_);
lean_dec(v_r_1153_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1170_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
lean_object* v___x_1159_; 
lean_inc(v_a_1154_);
if (v_isShared_1157_ == 0)
{
lean_ctor_set_tag(v___x_1156_, 1);
v___x_1159_ = v___x_1156_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v_a_1154_);
v___x_1159_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
lean_object* v___x_1160_; lean_object* v___x_1162_; uint8_t v_isShared_1163_; uint8_t v_isSharedCheck_1167_; 
v___x_1160_ = l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___lam__0(v___x_1151_, v___x_1152_, v___x_1159_);
lean_dec_ref(v___x_1159_);
v_isSharedCheck_1167_ = !lean_is_exclusive(v___x_1160_);
if (v_isSharedCheck_1167_ == 0)
{
lean_object* v_unused_1168_; 
v_unused_1168_ = lean_ctor_get(v___x_1160_, 0);
lean_dec(v_unused_1168_);
v___x_1162_ = v___x_1160_;
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
else
{
lean_dec(v___x_1160_);
v___x_1162_ = lean_box(0);
v_isShared_1163_ = v_isSharedCheck_1167_;
goto v_resetjp_1161_;
}
v_resetjp_1161_:
{
lean_object* v___x_1165_; 
if (v_isShared_1163_ == 0)
{
lean_ctor_set(v___x_1162_, 0, v_a_1154_);
v___x_1165_ = v___x_1162_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v_a_1154_);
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
else
{
lean_object* v_a_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1175_; uint8_t v_isShared_1176_; uint8_t v_isSharedCheck_1180_; 
v_a_1171_ = lean_ctor_get(v_r_1153_, 0);
lean_inc(v_a_1171_);
lean_dec_ref_known(v_r_1153_, 1);
v___x_1172_ = lean_box(0);
v___x_1173_ = l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___lam__0(v___x_1151_, v___x_1152_, v___x_1172_);
v_isSharedCheck_1180_ = !lean_is_exclusive(v___x_1173_);
if (v_isSharedCheck_1180_ == 0)
{
lean_object* v_unused_1181_; 
v_unused_1181_ = lean_ctor_get(v___x_1173_, 0);
lean_dec(v_unused_1181_);
v___x_1175_ = v___x_1173_;
v_isShared_1176_ = v_isSharedCheck_1180_;
goto v_resetjp_1174_;
}
else
{
lean_dec(v___x_1173_);
v___x_1175_ = lean_box(0);
v_isShared_1176_ = v_isSharedCheck_1180_;
goto v_resetjp_1174_;
}
v_resetjp_1174_:
{
lean_object* v___x_1178_; 
if (v_isShared_1176_ == 0)
{
lean_ctor_set_tag(v___x_1175_, 1);
lean_ctor_set(v___x_1175_, 0, v_a_1171_);
v___x_1178_ = v___x_1175_;
goto v_reusejp_1177_;
}
else
{
lean_object* v_reuseFailAlloc_1179_; 
v_reuseFailAlloc_1179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1179_, 0, v_a_1171_);
v___x_1178_ = v_reuseFailAlloc_1179_;
goto v_reusejp_1177_;
}
v_reusejp_1177_:
{
return v___x_1178_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg___boxed(lean_object* v_h_1182_, lean_object* v_x_1183_, lean_object* v___y_1184_){
_start:
{
lean_object* v_res_1185_; 
v_res_1185_ = l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg(v_h_1182_, v_x_1183_);
return v_res_1185_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3(lean_object* v_00_u03b1_1186_, lean_object* v_h_1187_, lean_object* v_x_1188_){
_start:
{
lean_object* v___x_1190_; 
v___x_1190_ = l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg(v_h_1187_, v_x_1188_);
return v___x_1190_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___boxed(lean_object* v_00_u03b1_1191_, lean_object* v_h_1192_, lean_object* v_x_1193_, lean_object* v___y_1194_){
_start:
{
lean_object* v_res_1195_; 
v_res_1195_ = l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3(v_00_u03b1_1191_, v_h_1192_, v_x_1193_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__2(lean_object* v_env_1196_, lean_object* v___x_1197_, lean_object* v_val_1198_, lean_object* v_as_1199_, size_t v_sz_1200_, size_t v_i_1201_, lean_object* v_b_1202_){
_start:
{
lean_object* v_a_1205_; uint8_t v___x_1209_; 
v___x_1209_ = lean_usize_dec_lt(v_i_1201_, v_sz_1200_);
if (v___x_1209_ == 0)
{
lean_object* v___x_1210_; 
lean_dec_ref(v_env_1196_);
v___x_1210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1210_, 0, v_b_1202_);
return v___x_1210_;
}
else
{
lean_object* v___x_1211_; uint8_t v___x_1212_; lean_object* v___x_1213_; lean_object* v_a_1214_; lean_object* v___x_1215_; 
v___x_1211_ = lean_unsigned_to_nat(0u);
v___x_1212_ = lean_nat_dec_eq(v___x_1197_, v___x_1211_);
v___x_1213_ = lean_box(0);
v_a_1214_ = lean_array_uget_borrowed(v_as_1199_, v_i_1201_);
lean_inc(v_a_1214_);
lean_inc_ref(v_env_1196_);
v___x_1215_ = l_Lean_Environment_find_x3f(v_env_1196_, v_a_1214_, v___x_1212_);
if (lean_obj_tag(v___x_1215_) == 1)
{
lean_object* v_val_1216_; lean_object* v___x_1217_; 
v_val_1216_ = lean_ctor_get(v___x_1215_, 0);
lean_inc(v_val_1216_);
lean_dec_ref_known(v___x_1215_, 1);
v___x_1217_ = l_Lean_ConstantInfo_value_x3f(v_val_1216_, v___x_1212_);
if (lean_obj_tag(v___x_1217_) == 1)
{
lean_object* v_val_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; 
v_val_1218_ = lean_ctor_get(v___x_1217_, 0);
lean_inc(v_val_1218_);
lean_dec_ref_known(v___x_1217_, 1);
v___x_1219_ = lean_st_ref_take(v_val_1198_);
v___x_1220_ = l___private_Lean_Turbo_Engine_Check_0__Lean_Turbo_Engine_exprSize(v_val_1218_);
v___x_1221_ = lean_nat_add(v___x_1219_, v___x_1220_);
lean_dec(v___x_1220_);
lean_dec(v___x_1219_);
v___x_1222_ = lean_st_ref_put(v_val_1198_, v___x_1221_);
v_a_1205_ = v___x_1213_;
goto v___jp_1204_;
}
else
{
lean_dec(v___x_1217_);
v_a_1205_ = v___x_1213_;
goto v___jp_1204_;
}
}
else
{
lean_dec(v___x_1215_);
v_a_1205_ = v___x_1213_;
goto v___jp_1204_;
}
}
v___jp_1204_:
{
size_t v___x_1206_; size_t v___x_1207_; 
v___x_1206_ = ((size_t)1ULL);
v___x_1207_ = lean_usize_add(v_i_1201_, v___x_1206_);
v_i_1201_ = v___x_1207_;
v_b_1202_ = v_a_1205_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__2___boxed(lean_object* v_env_1223_, lean_object* v___x_1224_, lean_object* v_val_1225_, lean_object* v_as_1226_, lean_object* v_sz_1227_, lean_object* v_i_1228_, lean_object* v_b_1229_, lean_object* v___y_1230_){
_start:
{
size_t v_sz_boxed_1231_; size_t v_i_boxed_1232_; lean_object* v_res_1233_; 
v_sz_boxed_1231_ = lean_unbox_usize(v_sz_1227_);
lean_dec(v_sz_1227_);
v_i_boxed_1232_ = lean_unbox_usize(v_i_1228_);
lean_dec(v_i_1228_);
v_res_1233_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__2(v_env_1223_, v___x_1224_, v_val_1225_, v_as_1226_, v_sz_boxed_1231_, v_i_boxed_1232_, v_b_1229_);
lean_dec_ref(v_as_1226_);
lean_dec(v_val_1225_);
lean_dec(v___x_1224_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(size_t v_sz_1234_, size_t v_i_1235_, lean_object* v_bs_1236_){
_start:
{
uint8_t v___x_1237_; 
v___x_1237_ = lean_usize_dec_lt(v_i_1235_, v_sz_1234_);
if (v___x_1237_ == 0)
{
return v_bs_1236_;
}
else
{
lean_object* v_v_1238_; lean_object* v___x_1239_; lean_object* v_bs_x27_1240_; lean_object* v___x_1241_; size_t v___x_1242_; size_t v___x_1243_; lean_object* v___x_1244_; 
v_v_1238_ = lean_array_uget(v_bs_1236_, v_i_1235_);
v___x_1239_ = lean_unsigned_to_nat(0u);
v_bs_x27_1240_ = lean_array_uset(v_bs_1236_, v_i_1235_, v___x_1239_);
v___x_1241_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1241_, 0, v_v_1238_);
v___x_1242_ = ((size_t)1ULL);
v___x_1243_ = lean_usize_add(v_i_1235_, v___x_1242_);
v___x_1244_ = lean_array_uset(v_bs_x27_1240_, v_i_1235_, v___x_1241_);
v_i_1235_ = v___x_1243_;
v_bs_1236_ = v___x_1244_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3___boxed(lean_object* v_sz_1246_, lean_object* v_i_1247_, lean_object* v_bs_1248_){
_start:
{
size_t v_sz_boxed_1249_; size_t v_i_boxed_1250_; lean_object* v_res_1251_; 
v_sz_boxed_1249_ = lean_unbox_usize(v_sz_1246_);
lean_dec(v_sz_1246_);
v_i_boxed_1250_ = lean_unbox_usize(v_i_1247_);
lean_dec(v_i_1247_);
v_res_1251_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(v_sz_boxed_1249_, v_i_boxed_1250_, v_bs_1248_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1(lean_object* v_a_1252_){
_start:
{
size_t v_sz_1253_; size_t v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; 
v_sz_1253_ = lean_array_size(v_a_1252_);
v___x_1254_ = ((size_t)0ULL);
v___x_1255_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(v_sz_1253_, v___x_1254_, v_a_1252_);
v___x_1256_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1255_);
return v___x_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1(lean_object* v_a_1257_){
_start:
{
lean_object* v___x_1258_; lean_object* v___x_1259_; 
v___x_1258_ = lean_array_mk(v_a_1257_);
v___x_1259_ = l_Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1(v___x_1258_);
return v___x_1259_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__0(lean_object* v_a_1260_, lean_object* v_a_1261_){
_start:
{
if (lean_obj_tag(v_a_1260_) == 0)
{
lean_object* v___x_1262_; 
v___x_1262_ = l_List_reverse___redArg(v_a_1261_);
return v___x_1262_;
}
else
{
lean_object* v_head_1263_; lean_object* v_tail_1264_; lean_object* v___x_1266_; uint8_t v_isShared_1267_; uint8_t v_isSharedCheck_1274_; 
v_head_1263_ = lean_ctor_get(v_a_1260_, 0);
v_tail_1264_ = lean_ctor_get(v_a_1260_, 1);
v_isSharedCheck_1274_ = !lean_is_exclusive(v_a_1260_);
if (v_isSharedCheck_1274_ == 0)
{
v___x_1266_ = v_a_1260_;
v_isShared_1267_ = v_isSharedCheck_1274_;
goto v_resetjp_1265_;
}
else
{
lean_inc(v_tail_1264_);
lean_inc(v_head_1263_);
lean_dec(v_a_1260_);
v___x_1266_ = lean_box(0);
v_isShared_1267_ = v_isSharedCheck_1274_;
goto v_resetjp_1265_;
}
v_resetjp_1265_:
{
uint8_t v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1271_; 
v___x_1268_ = 1;
v___x_1269_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_1263_, v___x_1268_);
if (v_isShared_1267_ == 0)
{
lean_ctor_set(v___x_1266_, 1, v_a_1261_);
lean_ctor_set(v___x_1266_, 0, v___x_1269_);
v___x_1271_ = v___x_1266_;
goto v_reusejp_1270_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v___x_1269_);
lean_ctor_set(v_reuseFailAlloc_1273_, 1, v_a_1261_);
v___x_1271_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1270_;
}
v_reusejp_1270_:
{
v_a_1260_ = v_tail_1264_;
v_a_1261_ = v___x_1271_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1276_ = ((lean_object*)(l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__0));
v___x_1277_ = lean_mk_io_user_error(v___x_1276_);
return v___x_1277_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0(lean_object* v_val_1278_, uint8_t v___x_1279_, lean_object* v_statementPath_1280_, lean_object* v_cmdState_1281_, lean_object* v_val_1282_, lean_object* v_deltaBaseId_1283_, lean_object* v_deltaPath_1284_, lean_object* v_exportPath_1285_, uint8_t v___x_1286_, uint8_t v_kernelBench_1287_, uint8_t v_blacklist_1288_, lean_object* v_val_1289_, lean_object* v___x_1290_, lean_object* v_val_1291_, lean_object* v_env_1292_, lean_object* v_names_1293_){
_start:
{
if (v_kernelBench_1287_ == 0)
{
goto v___jp_1309_;
}
else
{
lean_object* v___x_1350_; lean_object* v_env_1351_; lean_object* v___x_1352_; 
v___x_1350_ = lean_io_mono_nanos_now();
v_env_1351_ = lean_ctor_get(v_cmdState_1281_, 0);
lean_inc_ref(v_env_1292_);
lean_inc_ref(v_env_1351_);
v___x_1352_ = l_Lean_Turbo_Engine_kernelRecheck(v_env_1351_, v_env_1292_, v_names_1293_, v_blacklist_1288_);
if (lean_obj_tag(v___x_1352_) == 0)
{
lean_object* v_a_1353_; lean_object* v___x_1355_; uint8_t v_isShared_1356_; uint8_t v_isSharedCheck_1361_; 
lean_dec(v___x_1350_);
lean_dec_ref(v_names_1293_);
lean_dec_ref(v_env_1292_);
lean_dec(v_exportPath_1285_);
lean_dec(v_deltaPath_1284_);
lean_dec_ref(v_deltaBaseId_1283_);
lean_dec_ref(v_val_1282_);
lean_dec_ref(v_cmdState_1281_);
lean_dec(v_statementPath_1280_);
v_a_1353_ = lean_ctor_get(v___x_1352_, 0);
v_isSharedCheck_1361_ = !lean_is_exclusive(v___x_1352_);
if (v_isSharedCheck_1361_ == 0)
{
v___x_1355_ = v___x_1352_;
v_isShared_1356_ = v_isSharedCheck_1361_;
goto v_resetjp_1354_;
}
else
{
lean_inc(v_a_1353_);
lean_dec(v___x_1352_);
v___x_1355_ = lean_box(0);
v_isShared_1356_ = v_isSharedCheck_1361_;
goto v_resetjp_1354_;
}
v_resetjp_1354_:
{
lean_object* v___x_1357_; lean_object* v___x_1359_; 
v___x_1357_ = lean_mk_io_user_error(v_a_1353_);
if (v_isShared_1356_ == 0)
{
lean_ctor_set_tag(v___x_1355_, 1);
lean_ctor_set(v___x_1355_, 0, v___x_1357_);
v___x_1359_ = v___x_1355_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v___x_1357_);
v___x_1359_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
return v___x_1359_;
}
}
}
else
{
lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; size_t v_sz_1368_; size_t v___x_1369_; lean_object* v___x_1370_; 
lean_dec_ref(v___x_1352_);
v___x_1362_ = lean_io_mono_nanos_now();
v___x_1363_ = lean_nat_sub(v___x_1362_, v___x_1350_);
lean_dec(v___x_1350_);
lean_dec(v___x_1362_);
v___x_1364_ = lean_unsigned_to_nat(1000u);
v___x_1365_ = lean_nat_div(v___x_1363_, v___x_1364_);
lean_dec(v___x_1363_);
v___x_1366_ = lean_st_ref_swap(v_val_1289_, v___x_1365_);
lean_dec(v___x_1366_);
v___x_1367_ = lean_box(0);
v_sz_1368_ = lean_array_size(v_names_1293_);
v___x_1369_ = ((size_t)0ULL);
lean_inc_ref(v_env_1292_);
v___x_1370_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__2(v_env_1292_, v___x_1290_, v_val_1291_, v_names_1293_, v_sz_1368_, v___x_1369_, v___x_1367_);
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_dec_ref_known(v___x_1370_, 1);
goto v___jp_1309_;
}
else
{
lean_dec_ref(v_names_1293_);
lean_dec_ref(v_env_1292_);
lean_dec(v_exportPath_1285_);
lean_dec(v_deltaPath_1284_);
lean_dec_ref(v_deltaBaseId_1283_);
lean_dec_ref(v_val_1282_);
lean_dec_ref(v_cmdState_1281_);
lean_dec(v_statementPath_1280_);
return v___x_1370_;
}
}
}
v___jp_1295_:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1296_ = lean_box(0);
v___x_1297_ = lean_box(v___x_1279_);
v___x_1298_ = lean_st_ref_swap(v_val_1278_, v___x_1297_);
lean_dec(v___x_1298_);
v___x_1299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1296_);
return v___x_1299_;
}
v___jp_1300_:
{
if (lean_obj_tag(v_statementPath_1280_) == 1)
{
lean_object* v_val_1301_; lean_object* v_env_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
v_val_1301_ = lean_ctor_get(v_statementPath_1280_, 0);
lean_inc(v_val_1301_);
lean_dec_ref_known(v_statementPath_1280_, 1);
v_env_1302_ = lean_ctor_get(v_cmdState_1281_, 0);
lean_inc_ref(v_env_1302_);
lean_dec_ref(v_cmdState_1281_);
v___x_1303_ = l_String_toName(v_val_1282_);
v___x_1304_ = l_Lean_Turbo_Engine_ExportDelta_exportStatement(v_env_1302_, v_env_1292_, v___x_1303_, v_deltaBaseId_1283_, v_val_1301_);
if (lean_obj_tag(v___x_1304_) == 0)
{
lean_dec_ref_known(v___x_1304_, 1);
goto v___jp_1295_;
}
else
{
return v___x_1304_;
}
}
else
{
lean_dec_ref(v_env_1292_);
lean_dec_ref(v_deltaBaseId_1283_);
lean_dec_ref(v_val_1282_);
lean_dec_ref(v_cmdState_1281_);
lean_dec(v_statementPath_1280_);
goto v___jp_1295_;
}
}
v___jp_1305_:
{
if (lean_obj_tag(v_deltaPath_1284_) == 1)
{
lean_object* v_val_1306_; lean_object* v_env_1307_; lean_object* v___x_1308_; 
v_val_1306_ = lean_ctor_get(v_deltaPath_1284_, 0);
lean_inc(v_val_1306_);
lean_dec_ref_known(v_deltaPath_1284_, 1);
v_env_1307_ = lean_ctor_get(v_cmdState_1281_, 0);
lean_inc_ref(v_deltaBaseId_1283_);
lean_inc_ref(v_env_1292_);
lean_inc_ref(v_env_1307_);
v___x_1308_ = l_Lean_Turbo_Engine_ExportDelta_exportDelta(v_env_1307_, v_env_1292_, v_names_1293_, v_deltaBaseId_1283_, v_val_1306_);
if (lean_obj_tag(v___x_1308_) == 0)
{
lean_dec_ref_known(v___x_1308_, 1);
goto v___jp_1300_;
}
else
{
lean_dec_ref(v_env_1292_);
lean_dec_ref(v_deltaBaseId_1283_);
lean_dec_ref(v_val_1282_);
lean_dec_ref(v_cmdState_1281_);
lean_dec(v_statementPath_1280_);
return v___x_1308_;
}
}
else
{
lean_dec_ref(v_names_1293_);
lean_dec(v_deltaPath_1284_);
goto v___jp_1300_;
}
}
v___jp_1309_:
{
if (lean_obj_tag(v_exportPath_1285_) == 1)
{
lean_object* v_val_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1349_; 
v_val_1310_ = lean_ctor_get(v_exportPath_1285_, 0);
v_isSharedCheck_1349_ = !lean_is_exclusive(v_exportPath_1285_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1312_ = v_exportPath_1285_;
v_isShared_1313_ = v_isSharedCheck_1349_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_val_1310_);
lean_dec(v_exportPath_1285_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1349_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v___x_1314_; lean_object* v___x_1315_; 
lean_inc_ref(v_val_1282_);
v___x_1314_ = l_String_toName(v_val_1282_);
lean_inc_ref(v_env_1292_);
v___x_1315_ = l_Lean_Environment_find_x3f(v_env_1292_, v___x_1314_, v___x_1286_);
if (lean_obj_tag(v___x_1315_) == 1)
{
lean_object* v_val_1316_; lean_object* v___x_1318_; uint8_t v_isShared_1319_; uint8_t v_isSharedCheck_1344_; 
lean_del_object(v___x_1312_);
v_val_1316_ = lean_ctor_get(v___x_1315_, 0);
v_isSharedCheck_1344_ = !lean_is_exclusive(v___x_1315_);
if (v_isSharedCheck_1344_ == 0)
{
v___x_1318_ = v___x_1315_;
v_isShared_1319_ = v_isSharedCheck_1344_;
goto v_resetjp_1317_;
}
else
{
lean_inc(v_val_1316_);
lean_dec(v___x_1315_);
v___x_1318_ = lean_box(0);
v_isShared_1319_ = v_isSharedCheck_1344_;
goto v_resetjp_1317_;
}
v_resetjp_1317_:
{
lean_object* v___x_1320_; lean_object* v___x_1322_; 
v___x_1320_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__3));
lean_inc_ref(v_val_1282_);
if (v_isShared_1319_ == 0)
{
lean_ctor_set_tag(v___x_1318_, 3);
lean_ctor_set(v___x_1318_, 0, v_val_1282_);
v___x_1322_ = v___x_1318_;
goto v_reusejp_1321_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v_val_1282_);
v___x_1322_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1321_;
}
v_reusejp_1321_:
{
lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; 
v___x_1323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1323_, 0, v___x_1320_);
lean_ctor_set(v___x_1323_, 1, v___x_1322_);
v___x_1324_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__4));
v___x_1325_ = l_Lean_ConstantInfo_type(v_val_1316_);
v___x_1326_ = l_Lean_Turbo_Engine_encodeExpr(v___x_1325_);
v___x_1327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1324_);
lean_ctor_set(v___x_1327_, 1, v___x_1326_);
v___x_1328_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__1));
v___x_1329_ = l_Lean_ConstantInfo_levelParams(v_val_1316_);
lean_dec(v_val_1316_);
v___x_1330_ = lean_box(0);
v___x_1331_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_checkAgainst_spec__0(v___x_1329_, v___x_1330_);
v___x_1332_ = l_Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1(v___x_1331_);
v___x_1333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1328_);
lean_ctor_set(v___x_1333_, 1, v___x_1332_);
v___x_1334_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1334_, 0, v___x_1333_);
lean_ctor_set(v___x_1334_, 1, v___x_1330_);
v___x_1335_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1335_, 0, v___x_1327_);
lean_ctor_set(v___x_1335_, 1, v___x_1334_);
v___x_1336_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1336_, 0, v___x_1323_);
lean_ctor_set(v___x_1336_, 1, v___x_1335_);
v___x_1337_ = l_Lean_Json_mkObj(v___x_1336_);
lean_dec_ref_known(v___x_1336_, 2);
lean_inc_ref(v_env_1292_);
v___x_1338_ = l_Lean_Turbo_Engine_exportTerms(v_env_1292_, v_names_1293_, v_val_1310_);
if (lean_obj_tag(v___x_1338_) == 0)
{
lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; 
lean_dec_ref_known(v___x_1338_, 1);
v___x_1339_ = ((lean_object*)(l_Lean_Turbo_Engine_replayFile___closed__2));
v___x_1340_ = lean_string_append(v_val_1310_, v___x_1339_);
v___x_1341_ = l_Lean_Json_compress(v___x_1337_);
v___x_1342_ = l_IO_FS_writeFile(v___x_1340_, v___x_1341_);
lean_dec_ref(v___x_1341_);
lean_dec_ref(v___x_1340_);
if (lean_obj_tag(v___x_1342_) == 0)
{
lean_dec_ref_known(v___x_1342_, 1);
goto v___jp_1305_;
}
else
{
lean_dec_ref(v_names_1293_);
lean_dec_ref(v_env_1292_);
lean_dec(v_deltaPath_1284_);
lean_dec_ref(v_deltaBaseId_1283_);
lean_dec_ref(v_val_1282_);
lean_dec_ref(v_cmdState_1281_);
lean_dec(v_statementPath_1280_);
return v___x_1342_;
}
}
else
{
lean_dec(v___x_1337_);
lean_dec(v_val_1310_);
lean_dec_ref(v_names_1293_);
lean_dec_ref(v_env_1292_);
lean_dec(v_deltaPath_1284_);
lean_dec_ref(v_deltaBaseId_1283_);
lean_dec_ref(v_val_1282_);
lean_dec_ref(v_cmdState_1281_);
lean_dec(v_statementPath_1280_);
return v___x_1338_;
}
}
}
}
else
{
lean_object* v___x_1345_; lean_object* v___x_1347_; 
lean_dec(v___x_1315_);
lean_dec(v_val_1310_);
lean_dec_ref(v_names_1293_);
lean_dec_ref(v_env_1292_);
lean_dec(v_deltaPath_1284_);
lean_dec_ref(v_deltaBaseId_1283_);
lean_dec_ref(v_val_1282_);
lean_dec_ref(v_cmdState_1281_);
lean_dec(v_statementPath_1280_);
v___x_1345_ = lean_obj_once(&l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__1, &l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__1_once, _init_l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___closed__1);
if (v_isShared_1313_ == 0)
{
lean_ctor_set(v___x_1312_, 0, v___x_1345_);
v___x_1347_ = v___x_1312_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v___x_1345_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
}
}
else
{
lean_dec(v_exportPath_1285_);
goto v___jp_1305_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___boxed(lean_object** _args){
lean_object* v_val_1371_ = _args[0];
lean_object* v___x_1372_ = _args[1];
lean_object* v_statementPath_1373_ = _args[2];
lean_object* v_cmdState_1374_ = _args[3];
lean_object* v_val_1375_ = _args[4];
lean_object* v_deltaBaseId_1376_ = _args[5];
lean_object* v_deltaPath_1377_ = _args[6];
lean_object* v_exportPath_1378_ = _args[7];
lean_object* v___x_1379_ = _args[8];
lean_object* v_kernelBench_1380_ = _args[9];
lean_object* v_blacklist_1381_ = _args[10];
lean_object* v_val_1382_ = _args[11];
lean_object* v___x_1383_ = _args[12];
lean_object* v_val_1384_ = _args[13];
lean_object* v_env_1385_ = _args[14];
lean_object* v_names_1386_ = _args[15];
lean_object* v___y_1387_ = _args[16];
_start:
{
uint8_t v___x_5946__boxed_1388_; uint8_t v___x_5948__boxed_1389_; uint8_t v_kernelBench_boxed_1390_; uint8_t v_blacklist_boxed_1391_; lean_object* v_res_1392_; 
v___x_5946__boxed_1388_ = lean_unbox(v___x_1372_);
v___x_5948__boxed_1389_ = lean_unbox(v___x_1379_);
v_kernelBench_boxed_1390_ = lean_unbox(v_kernelBench_1380_);
v_blacklist_boxed_1391_ = lean_unbox(v_blacklist_1381_);
v_res_1392_ = l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0(v_val_1371_, v___x_5946__boxed_1388_, v_statementPath_1373_, v_cmdState_1374_, v_val_1375_, v_deltaBaseId_1376_, v_deltaPath_1377_, v_exportPath_1378_, v___x_5948__boxed_1389_, v_kernelBench_boxed_1390_, v_blacklist_boxed_1391_, v_val_1382_, v___x_1383_, v_val_1384_, v_env_1385_, v_names_1386_);
lean_dec(v_val_1384_);
lean_dec(v___x_1383_);
lean_dec(v_val_1382_);
lean_dec(v_val_1371_);
return v_res_1392_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4_spec__5(lean_object* v_a_1393_, lean_object* v_as_1394_, size_t v_i_1395_, size_t v_stop_1396_){
_start:
{
uint8_t v___x_1397_; 
v___x_1397_ = lean_usize_dec_eq(v_i_1395_, v_stop_1396_);
if (v___x_1397_ == 0)
{
lean_object* v___x_1398_; uint8_t v___x_1399_; 
v___x_1398_ = lean_array_uget_borrowed(v_as_1394_, v_i_1395_);
v___x_1399_ = lean_string_dec_eq(v_a_1393_, v___x_1398_);
if (v___x_1399_ == 0)
{
size_t v___x_1400_; size_t v___x_1401_; 
v___x_1400_ = ((size_t)1ULL);
v___x_1401_ = lean_usize_add(v_i_1395_, v___x_1400_);
v_i_1395_ = v___x_1401_;
goto _start;
}
else
{
return v___x_1399_;
}
}
else
{
uint8_t v___x_1403_; 
v___x_1403_ = 0;
return v___x_1403_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4_spec__5___boxed(lean_object* v_a_1404_, lean_object* v_as_1405_, lean_object* v_i_1406_, lean_object* v_stop_1407_){
_start:
{
size_t v_i_boxed_1408_; size_t v_stop_boxed_1409_; uint8_t v_res_1410_; lean_object* v_r_1411_; 
v_i_boxed_1408_ = lean_unbox_usize(v_i_1406_);
lean_dec(v_i_1406_);
v_stop_boxed_1409_ = lean_unbox_usize(v_stop_1407_);
lean_dec(v_stop_1407_);
v_res_1410_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4_spec__5(v_a_1404_, v_as_1405_, v_i_boxed_1408_, v_stop_boxed_1409_);
lean_dec_ref(v_as_1405_);
lean_dec_ref(v_a_1404_);
v_r_1411_ = lean_box(v_res_1410_);
return v_r_1411_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4(lean_object* v_as_1412_, lean_object* v_a_1413_){
_start:
{
lean_object* v___x_1414_; lean_object* v___x_1415_; uint8_t v___x_1416_; 
v___x_1414_ = lean_unsigned_to_nat(0u);
v___x_1415_ = lean_array_get_size(v_as_1412_);
v___x_1416_ = lean_nat_dec_lt(v___x_1414_, v___x_1415_);
if (v___x_1416_ == 0)
{
return v___x_1416_;
}
else
{
if (v___x_1416_ == 0)
{
return v___x_1416_;
}
else
{
size_t v___x_1417_; size_t v___x_1418_; uint8_t v___x_1419_; 
v___x_1417_ = ((size_t)0ULL);
v___x_1418_ = lean_usize_of_nat(v___x_1415_);
v___x_1419_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4_spec__5(v_a_1413_, v_as_1412_, v___x_1417_, v___x_1418_);
return v___x_1419_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4___boxed(lean_object* v_as_1420_, lean_object* v_a_1421_){
_start:
{
uint8_t v_res_1422_; lean_object* v_r_1423_; 
v_res_1422_ = l_Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4(v_as_1420_, v_a_1421_);
lean_dec_ref(v_a_1421_);
lean_dec_ref(v_as_1420_);
v_r_1423_ = lean_box(v_res_1422_);
return v_r_1423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg(lean_object* v_cmdState_1451_, lean_object* v_src_1452_, uint8_t v_collectAx_1453_, uint8_t v_kernelBench_1454_, lean_object* v_exportPath_1455_, uint8_t v_autoImplicit_1456_, lean_object* v_target_1457_, lean_object* v_statement_1458_, lean_object* v_deltaPath_1459_, lean_object* v_deltaBaseId_1460_, lean_object* v_statementPath_1461_, lean_object* v_header_1462_, uint8_t v_blacklist_1463_){
_start:
{
lean_object* v___y_1466_; lean_object* v___y_1467_; lean_object* v___y_1468_; lean_object* v___y_1469_; uint8_t v___y_1470_; lean_object* v___y_1471_; uint8_t v___y_1472_; lean_object* v___y_1473_; lean_object* v___y_1474_; lean_object* v___y_1475_; lean_object* v___y_1476_; lean_object* v___y_1477_; uint8_t v___y_1478_; uint8_t v___y_1479_; lean_object* v___y_1480_; uint8_t v___y_1481_; lean_object* v___y_1482_; lean_object* v___y_1483_; lean_object* v___y_1484_; lean_object* v___y_1485_; lean_object* v___y_1486_; lean_object* v___y_1491_; lean_object* v___y_1492_; lean_object* v___y_1493_; lean_object* v___y_1494_; uint8_t v___y_1495_; lean_object* v___y_1496_; uint8_t v___y_1497_; lean_object* v___y_1498_; lean_object* v___y_1499_; lean_object* v___y_1500_; lean_object* v___y_1501_; lean_object* v___y_1502_; uint8_t v___y_1503_; uint8_t v___y_1504_; lean_object* v___y_1505_; uint8_t v___y_1506_; lean_object* v___y_1507_; lean_object* v___y_1508_; lean_object* v___y_1509_; lean_object* v___y_1510_; lean_object* v___y_1511_; lean_object* v___y_1514_; lean_object* v___y_1515_; lean_object* v___y_1516_; lean_object* v___y_1517_; uint8_t v___y_1518_; lean_object* v___y_1519_; uint8_t v___y_1520_; lean_object* v___y_1521_; lean_object* v___y_1522_; lean_object* v___y_1523_; lean_object* v___y_1524_; lean_object* v___y_1525_; uint8_t v___y_1526_; uint8_t v___y_1527_; lean_object* v___y_1528_; uint8_t v___y_1529_; uint8_t v___y_1530_; lean_object* v___y_1531_; lean_object* v___y_1532_; lean_object* v___y_1533_; lean_object* v___y_1534_; lean_object* v___y_1537_; lean_object* v___y_1538_; lean_object* v___y_1539_; lean_object* v___y_1540_; lean_object* v___y_1541_; uint8_t v___y_1542_; lean_object* v___y_1543_; lean_object* v___y_1544_; lean_object* v___y_1545_; lean_object* v___y_1546_; lean_object* v___y_1547_; uint8_t v___y_1548_; uint8_t v___y_1549_; lean_object* v___y_1550_; uint8_t v___y_1551_; uint8_t v___y_1552_; uint8_t v___y_1553_; lean_object* v___y_1554_; lean_object* v___y_1555_; lean_object* v___y_1556_; lean_object* v___y_1557_; uint8_t v___y_1562_; uint8_t v___y_1570_; 
if (v_blacklist_1463_ == 0)
{
v___y_1570_ = v_blacklist_1463_;
goto v___jp_1569_;
}
else
{
if (v_collectAx_1453_ == 0)
{
lean_dec(v_header_1462_);
lean_dec(v_statementPath_1461_);
lean_dec_ref(v_deltaBaseId_1460_);
lean_dec(v_deltaPath_1459_);
lean_dec(v_target_1457_);
lean_dec(v_exportPath_1455_);
lean_dec_ref(v_src_1452_);
lean_dec_ref(v_cmdState_1451_);
goto v___jp_1664_;
}
else
{
if (v_autoImplicit_1456_ == 0)
{
v___y_1570_ = v_autoImplicit_1456_;
goto v___jp_1569_;
}
else
{
lean_dec(v_header_1462_);
lean_dec(v_statementPath_1461_);
lean_dec_ref(v_deltaBaseId_1460_);
lean_dec(v_deltaPath_1459_);
lean_dec(v_target_1457_);
lean_dec(v_exportPath_1455_);
lean_dec_ref(v_src_1452_);
lean_dec_ref(v_cmdState_1451_);
goto v___jp_1664_;
}
}
}
v___jp_1465_:
{
lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1487_ = lean_string_length(v_src_1452_);
lean_dec_ref(v_src_1452_);
v___x_1488_ = lean_alloc_ctor(0, 17, 5);
lean_ctor_set(v___x_1488_, 0, v___y_1476_);
lean_ctor_set(v___x_1488_, 1, v___y_1469_);
lean_ctor_set(v___x_1488_, 2, v___y_1466_);
lean_ctor_set(v___x_1488_, 3, v___y_1471_);
lean_ctor_set(v___x_1488_, 4, v___y_1477_);
lean_ctor_set(v___x_1488_, 5, v___y_1484_);
lean_ctor_set(v___x_1488_, 6, v___y_1483_);
lean_ctor_set(v___x_1488_, 7, v___y_1468_);
lean_ctor_set(v___x_1488_, 8, v___y_1467_);
lean_ctor_set(v___x_1488_, 9, v___y_1482_);
lean_ctor_set(v___x_1488_, 10, v___y_1485_);
lean_ctor_set(v___x_1488_, 11, v___y_1475_);
lean_ctor_set(v___x_1488_, 12, v___y_1473_);
lean_ctor_set(v___x_1488_, 13, v___y_1480_);
lean_ctor_set(v___x_1488_, 14, v___y_1486_);
lean_ctor_set(v___x_1488_, 15, v___x_1487_);
lean_ctor_set(v___x_1488_, 16, v___y_1474_);
lean_ctor_set_uint8(v___x_1488_, sizeof(void*)*17, v___y_1479_);
lean_ctor_set_uint8(v___x_1488_, sizeof(void*)*17 + 1, v___y_1472_);
lean_ctor_set_uint8(v___x_1488_, sizeof(void*)*17 + 2, v___y_1470_);
lean_ctor_set_uint8(v___x_1488_, sizeof(void*)*17 + 3, v___y_1481_);
lean_ctor_set_uint8(v___x_1488_, sizeof(void*)*17 + 4, v___y_1478_);
v___x_1489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1489_, 0, v___x_1488_);
return v___x_1489_;
}
v___jp_1490_:
{
if (v_kernelBench_1454_ == 0)
{
v___y_1466_ = v___y_1491_;
v___y_1467_ = v___y_1492_;
v___y_1468_ = v___y_1493_;
v___y_1469_ = v___y_1494_;
v___y_1470_ = v___y_1495_;
v___y_1471_ = v___y_1496_;
v___y_1472_ = v___y_1497_;
v___y_1473_ = v___y_1498_;
v___y_1474_ = v___y_1499_;
v___y_1475_ = v___y_1500_;
v___y_1476_ = v___y_1501_;
v___y_1477_ = v___y_1502_;
v___y_1478_ = v___y_1503_;
v___y_1479_ = v___y_1504_;
v___y_1480_ = v___y_1505_;
v___y_1481_ = v___y_1506_;
v___y_1482_ = v___y_1507_;
v___y_1483_ = v___y_1511_;
v___y_1484_ = v___y_1509_;
v___y_1485_ = v___y_1510_;
v___y_1486_ = v___y_1508_;
goto v___jp_1465_;
}
else
{
lean_object* v___x_1512_; 
lean_dec(v___y_1508_);
v___x_1512_ = lean_array_get_size(v___y_1491_);
v___y_1466_ = v___y_1491_;
v___y_1467_ = v___y_1492_;
v___y_1468_ = v___y_1493_;
v___y_1469_ = v___y_1494_;
v___y_1470_ = v___y_1495_;
v___y_1471_ = v___y_1496_;
v___y_1472_ = v___y_1497_;
v___y_1473_ = v___y_1498_;
v___y_1474_ = v___y_1499_;
v___y_1475_ = v___y_1500_;
v___y_1476_ = v___y_1501_;
v___y_1477_ = v___y_1502_;
v___y_1478_ = v___y_1503_;
v___y_1479_ = v___y_1504_;
v___y_1480_ = v___y_1505_;
v___y_1481_ = v___y_1506_;
v___y_1482_ = v___y_1507_;
v___y_1483_ = v___y_1511_;
v___y_1484_ = v___y_1509_;
v___y_1485_ = v___y_1510_;
v___y_1486_ = v___x_1512_;
goto v___jp_1465_;
}
}
v___jp_1513_:
{
if (v___y_1529_ == 0)
{
lean_object* v___x_1535_; 
lean_dec(v_statementPath_1461_);
v___x_1535_ = lean_box(0);
v___y_1491_ = v___y_1514_;
v___y_1492_ = v___y_1515_;
v___y_1493_ = v___y_1516_;
v___y_1494_ = v___y_1517_;
v___y_1495_ = v___y_1518_;
v___y_1496_ = v___y_1519_;
v___y_1497_ = v___y_1520_;
v___y_1498_ = v___y_1521_;
v___y_1499_ = v___y_1522_;
v___y_1500_ = v___y_1523_;
v___y_1501_ = v___y_1524_;
v___y_1502_ = v___y_1525_;
v___y_1503_ = v___y_1526_;
v___y_1504_ = v___y_1527_;
v___y_1505_ = v___y_1528_;
v___y_1506_ = v___y_1530_;
v___y_1507_ = v___y_1531_;
v___y_1508_ = v___y_1532_;
v___y_1509_ = v___y_1534_;
v___y_1510_ = v___y_1533_;
v___y_1511_ = v___x_1535_;
goto v___jp_1490_;
}
else
{
v___y_1491_ = v___y_1514_;
v___y_1492_ = v___y_1515_;
v___y_1493_ = v___y_1516_;
v___y_1494_ = v___y_1517_;
v___y_1495_ = v___y_1518_;
v___y_1496_ = v___y_1519_;
v___y_1497_ = v___y_1520_;
v___y_1498_ = v___y_1521_;
v___y_1499_ = v___y_1522_;
v___y_1500_ = v___y_1523_;
v___y_1501_ = v___y_1524_;
v___y_1502_ = v___y_1525_;
v___y_1503_ = v___y_1526_;
v___y_1504_ = v___y_1527_;
v___y_1505_ = v___y_1528_;
v___y_1506_ = v___y_1530_;
v___y_1507_ = v___y_1531_;
v___y_1508_ = v___y_1532_;
v___y_1509_ = v___y_1534_;
v___y_1510_ = v___y_1533_;
v___y_1511_ = v_statementPath_1461_;
goto v___jp_1490_;
}
}
v___jp_1536_:
{
lean_object* v___x_1558_; uint8_t v___x_1559_; 
v___x_1558_ = ((lean_object*)(l_Lean_Turbo_Engine_checkAgainst___redArg___closed__0));
v___x_1559_ = l_Array_contains___at___00Lean_Turbo_Engine_checkAgainst_spec__4(v___y_1539_, v___x_1558_);
lean_dec_ref(v___y_1539_);
if (v___y_1553_ == 0)
{
lean_object* v___x_1560_; 
lean_dec(v_deltaPath_1459_);
v___x_1560_ = lean_box(0);
v___y_1514_ = v___y_1537_;
v___y_1515_ = v___y_1538_;
v___y_1516_ = v___y_1540_;
v___y_1517_ = v___y_1541_;
v___y_1518_ = v___y_1542_;
v___y_1519_ = v___y_1557_;
v___y_1520_ = v___x_1559_;
v___y_1521_ = v___y_1543_;
v___y_1522_ = v___y_1544_;
v___y_1523_ = v___y_1545_;
v___y_1524_ = v___y_1546_;
v___y_1525_ = v___y_1547_;
v___y_1526_ = v___y_1548_;
v___y_1527_ = v___y_1549_;
v___y_1528_ = v___y_1550_;
v___y_1529_ = v___y_1552_;
v___y_1530_ = v___y_1551_;
v___y_1531_ = v___y_1554_;
v___y_1532_ = v___y_1555_;
v___y_1533_ = v___y_1556_;
v___y_1534_ = v___x_1560_;
goto v___jp_1513_;
}
else
{
v___y_1514_ = v___y_1537_;
v___y_1515_ = v___y_1538_;
v___y_1516_ = v___y_1540_;
v___y_1517_ = v___y_1541_;
v___y_1518_ = v___y_1542_;
v___y_1519_ = v___y_1557_;
v___y_1520_ = v___x_1559_;
v___y_1521_ = v___y_1543_;
v___y_1522_ = v___y_1544_;
v___y_1523_ = v___y_1545_;
v___y_1524_ = v___y_1546_;
v___y_1525_ = v___y_1547_;
v___y_1526_ = v___y_1548_;
v___y_1527_ = v___y_1549_;
v___y_1528_ = v___y_1550_;
v___y_1529_ = v___y_1552_;
v___y_1530_ = v___y_1551_;
v___y_1531_ = v___y_1554_;
v___y_1532_ = v___y_1555_;
v___y_1533_ = v___y_1556_;
v___y_1534_ = v_deltaPath_1459_;
goto v___jp_1513_;
}
}
v___jp_1561_:
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; 
v___x_1563_ = ((lean_object*)(l_Lean_Turbo_Engine_checkAgainst___redArg___closed__2));
v___x_1564_ = lean_unsigned_to_nat(0u);
v___x_1565_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0));
v___x_1566_ = lean_box(0);
v___x_1567_ = lean_alloc_ctor(0, 17, 5);
lean_ctor_set(v___x_1567_, 0, v___x_1563_);
lean_ctor_set(v___x_1567_, 1, v___x_1565_);
lean_ctor_set(v___x_1567_, 2, v___x_1565_);
lean_ctor_set(v___x_1567_, 3, v___x_1565_);
lean_ctor_set(v___x_1567_, 4, v___x_1565_);
lean_ctor_set(v___x_1567_, 5, v___x_1566_);
lean_ctor_set(v___x_1567_, 6, v___x_1566_);
lean_ctor_set(v___x_1567_, 7, v___x_1566_);
lean_ctor_set(v___x_1567_, 8, v___x_1564_);
lean_ctor_set(v___x_1567_, 9, v___x_1564_);
lean_ctor_set(v___x_1567_, 10, v___x_1564_);
lean_ctor_set(v___x_1567_, 11, v___x_1564_);
lean_ctor_set(v___x_1567_, 12, v___x_1564_);
lean_ctor_set(v___x_1567_, 13, v___x_1564_);
lean_ctor_set(v___x_1567_, 14, v___x_1564_);
lean_ctor_set(v___x_1567_, 15, v___x_1564_);
lean_ctor_set(v___x_1567_, 16, v___x_1564_);
lean_ctor_set_uint8(v___x_1567_, sizeof(void*)*17, v___y_1562_);
lean_ctor_set_uint8(v___x_1567_, sizeof(void*)*17 + 1, v___y_1562_);
lean_ctor_set_uint8(v___x_1567_, sizeof(void*)*17 + 2, v___y_1562_);
lean_ctor_set_uint8(v___x_1567_, sizeof(void*)*17 + 3, v___y_1562_);
lean_ctor_set_uint8(v___x_1567_, sizeof(void*)*17 + 4, v___y_1562_);
v___x_1568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1568_, 0, v___x_1567_);
return v___x_1568_;
}
v___jp_1569_:
{
if (lean_obj_tag(v_target_1457_) == 1)
{
if (lean_obj_tag(v_statement_1458_) == 1)
{
lean_object* v_val_1571_; lean_object* v_val_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; uint8_t v___x_1575_; 
v_val_1571_ = lean_ctor_get(v_target_1457_, 0);
lean_inc(v_val_1571_);
lean_dec_ref_known(v_target_1457_, 1);
v_val_1572_ = lean_ctor_get(v_statement_1458_, 0);
v___x_1573_ = lean_string_utf8_byte_size(v_val_1571_);
v___x_1574_ = lean_unsigned_to_nat(0u);
v___x_1575_ = lean_nat_dec_eq(v___x_1573_, v___x_1574_);
if (v___x_1575_ == 0)
{
lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v_startInclusive_1579_; lean_object* v_endExclusive_1580_; lean_object* v___x_1581_; uint8_t v___x_1582_; 
v___x_1576_ = lean_string_utf8_byte_size(v_val_1572_);
lean_inc(v_val_1572_);
v___x_1577_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1577_, 0, v_val_1572_);
lean_ctor_set(v___x_1577_, 1, v___x_1574_);
lean_ctor_set(v___x_1577_, 2, v___x_1576_);
v___x_1578_ = l_String_Slice_trimAscii(v___x_1577_);
v_startInclusive_1579_ = lean_ctor_get(v___x_1578_, 1);
lean_inc(v_startInclusive_1579_);
v_endExclusive_1580_ = lean_ctor_get(v___x_1578_, 2);
lean_inc(v_endExclusive_1580_);
lean_dec_ref(v___x_1578_);
v___x_1581_ = lean_nat_sub(v_endExclusive_1580_, v_startInclusive_1579_);
lean_dec(v_startInclusive_1579_);
lean_dec(v_endExclusive_1580_);
v___x_1582_ = lean_nat_dec_eq(v___x_1581_, v___x_1574_);
if (v___x_1582_ == 0)
{
uint8_t v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___f_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; 
v___x_1583_ = 1;
v___x_1584_ = lean_st_mk_ref(v___x_1574_);
v___x_1585_ = lean_st_mk_ref(v___x_1574_);
v___x_1586_ = lean_box(v___x_1582_);
v___x_1587_ = lean_st_mk_ref(v___x_1586_);
v___x_1588_ = lean_box(v___x_1583_);
v___x_1589_ = lean_box(v___x_1582_);
v___x_1590_ = lean_box(v_kernelBench_1454_);
v___x_1591_ = lean_box(v_blacklist_1463_);
lean_inc(v___x_1585_);
lean_inc(v___x_1584_);
lean_inc(v_deltaPath_1459_);
lean_inc(v_val_1571_);
lean_inc_ref(v_cmdState_1451_);
lean_inc(v_statementPath_1461_);
lean_inc(v___x_1587_);
v___f_1592_ = lean_alloc_closure((void*)(l_Lean_Turbo_Engine_checkAgainst___redArg___lam__0___boxed), 17, 14);
lean_closure_set(v___f_1592_, 0, v___x_1587_);
lean_closure_set(v___f_1592_, 1, v___x_1588_);
lean_closure_set(v___f_1592_, 2, v_statementPath_1461_);
lean_closure_set(v___f_1592_, 3, v_cmdState_1451_);
lean_closure_set(v___f_1592_, 4, v_val_1571_);
lean_closure_set(v___f_1592_, 5, v_deltaBaseId_1460_);
lean_closure_set(v___f_1592_, 6, v_deltaPath_1459_);
lean_closure_set(v___f_1592_, 7, v_exportPath_1455_);
lean_closure_set(v___f_1592_, 8, v___x_1589_);
lean_closure_set(v___f_1592_, 9, v___x_1590_);
lean_closure_set(v___f_1592_, 10, v___x_1591_);
lean_closure_set(v___f_1592_, 11, v___x_1584_);
lean_closure_set(v___f_1592_, 12, v___x_1581_);
lean_closure_set(v___f_1592_, 13, v___x_1585_);
v___x_1593_ = lean_get_stderr();
v___x_1594_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedReplayResult_default___closed__0));
lean_inc(v_val_1572_);
lean_inc_ref(v_src_1452_);
v___x_1595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1595_, 0, v___x_1594_);
lean_ctor_set(v___x_1595_, 1, v_src_1452_);
lean_ctor_set(v___x_1595_, 2, v_val_1571_);
lean_ctor_set(v___x_1595_, 3, v_val_1572_);
lean_ctor_set(v___x_1595_, 4, v_header_1462_);
v___x_1596_ = lean_box(v_blacklist_1463_);
v___x_1597_ = lean_alloc_closure((void*)(l_Lean_Turbo_check___boxed), 5, 4);
lean_closure_set(v___x_1597_, 0, v_cmdState_1451_);
lean_closure_set(v___x_1597_, 1, v___x_1595_);
lean_closure_set(v___x_1597_, 2, v___x_1596_);
lean_closure_set(v___x_1597_, 3, v___f_1592_);
v___x_1598_ = l_IO_withStdout___at___00Lean_Turbo_Engine_checkAgainst_spec__3___redArg(v___x_1593_, v___x_1597_);
if (lean_obj_tag(v___x_1598_) == 0)
{
lean_object* v_a_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; 
v_a_1599_ = lean_ctor_get(v___x_1598_, 0);
lean_inc(v_a_1599_);
lean_dec_ref_known(v___x_1598_, 1);
v___x_1600_ = lean_st_ref_get(v___x_1584_);
lean_dec(v___x_1584_);
v___x_1601_ = lean_st_ref_get(v___x_1585_);
lean_dec(v___x_1585_);
v___x_1602_ = lean_st_ref_get(v___x_1587_);
v___x_1603_ = lean_st_ref_get(v___x_1587_);
lean_dec(v___x_1587_);
if (v_collectAx_1453_ == 0)
{
uint8_t v_ok_1604_; lean_object* v_errors_1605_; lean_object* v_warnings_1606_; uint8_t v_canceled_1607_; uint8_t v_timedOut_1608_; lean_object* v_decls_1609_; lean_object* v_axioms_1610_; lean_object* v_badAxioms_1611_; lean_object* v_policy_1612_; lean_object* v_elapsedMs_1613_; lean_object* v_msSetup_1614_; lean_object* v_msElab_1615_; lean_object* v_msDecls_1616_; lean_object* v_msAxioms_1617_; lean_object* v___x_1618_; uint8_t v___x_1619_; uint8_t v___x_1620_; 
v_ok_1604_ = lean_ctor_get_uint8(v_a_1599_, sizeof(void*)*11);
v_errors_1605_ = lean_ctor_get(v_a_1599_, 0);
lean_inc_ref(v_errors_1605_);
v_warnings_1606_ = lean_ctor_get(v_a_1599_, 1);
lean_inc_ref(v_warnings_1606_);
v_canceled_1607_ = lean_ctor_get_uint8(v_a_1599_, sizeof(void*)*11 + 1);
v_timedOut_1608_ = lean_ctor_get_uint8(v_a_1599_, sizeof(void*)*11 + 2);
v_decls_1609_ = lean_ctor_get(v_a_1599_, 2);
lean_inc_ref(v_decls_1609_);
v_axioms_1610_ = lean_ctor_get(v_a_1599_, 3);
lean_inc_ref(v_axioms_1610_);
v_badAxioms_1611_ = lean_ctor_get(v_a_1599_, 4);
lean_inc_ref(v_badAxioms_1611_);
v_policy_1612_ = lean_ctor_get(v_a_1599_, 5);
lean_inc(v_policy_1612_);
v_elapsedMs_1613_ = lean_ctor_get(v_a_1599_, 6);
lean_inc(v_elapsedMs_1613_);
v_msSetup_1614_ = lean_ctor_get(v_a_1599_, 7);
lean_inc(v_msSetup_1614_);
v_msElab_1615_ = lean_ctor_get(v_a_1599_, 8);
lean_inc(v_msElab_1615_);
v_msDecls_1616_ = lean_ctor_get(v_a_1599_, 9);
lean_inc(v_msDecls_1616_);
v_msAxioms_1617_ = lean_ctor_get(v_a_1599_, 10);
lean_inc(v_msAxioms_1617_);
lean_dec(v_a_1599_);
v___x_1618_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0));
v___x_1619_ = lean_unbox(v___x_1603_);
lean_dec(v___x_1603_);
v___x_1620_ = lean_unbox(v___x_1602_);
lean_dec(v___x_1602_);
v___y_1537_ = v_decls_1609_;
v___y_1538_ = v_elapsedMs_1613_;
v___y_1539_ = v_axioms_1610_;
v___y_1540_ = v_policy_1612_;
v___y_1541_ = v_warnings_1606_;
v___y_1542_ = v___x_1582_;
v___y_1543_ = v_msAxioms_1617_;
v___y_1544_ = v___x_1601_;
v___y_1545_ = v_msDecls_1616_;
v___y_1546_ = v_errors_1605_;
v___y_1547_ = v_badAxioms_1611_;
v___y_1548_ = v_timedOut_1608_;
v___y_1549_ = v_ok_1604_;
v___y_1550_ = v___x_1600_;
v___y_1551_ = v_canceled_1607_;
v___y_1552_ = v___x_1619_;
v___y_1553_ = v___x_1620_;
v___y_1554_ = v_msSetup_1614_;
v___y_1555_ = v___x_1574_;
v___y_1556_ = v_msElab_1615_;
v___y_1557_ = v___x_1618_;
goto v___jp_1536_;
}
else
{
uint8_t v_ok_1621_; lean_object* v_errors_1622_; lean_object* v_warnings_1623_; uint8_t v_canceled_1624_; uint8_t v_timedOut_1625_; lean_object* v_decls_1626_; lean_object* v_axioms_1627_; lean_object* v_badAxioms_1628_; lean_object* v_policy_1629_; lean_object* v_elapsedMs_1630_; lean_object* v_msSetup_1631_; lean_object* v_msElab_1632_; lean_object* v_msDecls_1633_; lean_object* v_msAxioms_1634_; uint8_t v___x_1635_; uint8_t v___x_1636_; 
v_ok_1621_ = lean_ctor_get_uint8(v_a_1599_, sizeof(void*)*11);
v_errors_1622_ = lean_ctor_get(v_a_1599_, 0);
lean_inc_ref(v_errors_1622_);
v_warnings_1623_ = lean_ctor_get(v_a_1599_, 1);
lean_inc_ref(v_warnings_1623_);
v_canceled_1624_ = lean_ctor_get_uint8(v_a_1599_, sizeof(void*)*11 + 1);
v_timedOut_1625_ = lean_ctor_get_uint8(v_a_1599_, sizeof(void*)*11 + 2);
v_decls_1626_ = lean_ctor_get(v_a_1599_, 2);
lean_inc_ref(v_decls_1626_);
v_axioms_1627_ = lean_ctor_get(v_a_1599_, 3);
lean_inc_ref_n(v_axioms_1627_, 2);
v_badAxioms_1628_ = lean_ctor_get(v_a_1599_, 4);
lean_inc_ref(v_badAxioms_1628_);
v_policy_1629_ = lean_ctor_get(v_a_1599_, 5);
lean_inc(v_policy_1629_);
v_elapsedMs_1630_ = lean_ctor_get(v_a_1599_, 6);
lean_inc(v_elapsedMs_1630_);
v_msSetup_1631_ = lean_ctor_get(v_a_1599_, 7);
lean_inc(v_msSetup_1631_);
v_msElab_1632_ = lean_ctor_get(v_a_1599_, 8);
lean_inc(v_msElab_1632_);
v_msDecls_1633_ = lean_ctor_get(v_a_1599_, 9);
lean_inc(v_msDecls_1633_);
v_msAxioms_1634_ = lean_ctor_get(v_a_1599_, 10);
lean_inc(v_msAxioms_1634_);
lean_dec(v_a_1599_);
v___x_1635_ = lean_unbox(v___x_1603_);
lean_dec(v___x_1603_);
v___x_1636_ = lean_unbox(v___x_1602_);
lean_dec(v___x_1602_);
v___y_1537_ = v_decls_1626_;
v___y_1538_ = v_elapsedMs_1630_;
v___y_1539_ = v_axioms_1627_;
v___y_1540_ = v_policy_1629_;
v___y_1541_ = v_warnings_1623_;
v___y_1542_ = v___x_1582_;
v___y_1543_ = v_msAxioms_1634_;
v___y_1544_ = v___x_1601_;
v___y_1545_ = v_msDecls_1633_;
v___y_1546_ = v_errors_1622_;
v___y_1547_ = v_badAxioms_1628_;
v___y_1548_ = v_timedOut_1625_;
v___y_1549_ = v_ok_1621_;
v___y_1550_ = v___x_1600_;
v___y_1551_ = v_canceled_1624_;
v___y_1552_ = v___x_1635_;
v___y_1553_ = v___x_1636_;
v___y_1554_ = v_msSetup_1631_;
v___y_1555_ = v___x_1574_;
v___y_1556_ = v_msElab_1632_;
v___y_1557_ = v_axioms_1627_;
goto v___jp_1536_;
}
}
else
{
lean_object* v_a_1637_; lean_object* v___x_1639_; uint8_t v_isShared_1640_; uint8_t v_isSharedCheck_1644_; 
lean_dec(v___x_1587_);
lean_dec(v___x_1585_);
lean_dec(v___x_1584_);
lean_dec(v_statementPath_1461_);
lean_dec(v_deltaPath_1459_);
lean_dec_ref(v_src_1452_);
v_a_1637_ = lean_ctor_get(v___x_1598_, 0);
v_isSharedCheck_1644_ = !lean_is_exclusive(v___x_1598_);
if (v_isSharedCheck_1644_ == 0)
{
v___x_1639_ = v___x_1598_;
v_isShared_1640_ = v_isSharedCheck_1644_;
goto v_resetjp_1638_;
}
else
{
lean_inc(v_a_1637_);
lean_dec(v___x_1598_);
v___x_1639_ = lean_box(0);
v_isShared_1640_ = v_isSharedCheck_1644_;
goto v_resetjp_1638_;
}
v_resetjp_1638_:
{
lean_object* v___x_1642_; 
if (v_isShared_1640_ == 0)
{
v___x_1642_ = v___x_1639_;
goto v_reusejp_1641_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v_a_1637_);
v___x_1642_ = v_reuseFailAlloc_1643_;
goto v_reusejp_1641_;
}
v_reusejp_1641_:
{
return v___x_1642_;
}
}
}
}
else
{
lean_dec(v___x_1581_);
lean_dec(v_val_1571_);
lean_dec(v_header_1462_);
lean_dec(v_statementPath_1461_);
lean_dec_ref(v_deltaBaseId_1460_);
lean_dec(v_deltaPath_1459_);
lean_dec(v_exportPath_1455_);
lean_dec_ref(v_src_1452_);
lean_dec_ref(v_cmdState_1451_);
v___y_1562_ = v___y_1570_;
goto v___jp_1561_;
}
}
else
{
lean_dec(v_val_1571_);
lean_dec(v_header_1462_);
lean_dec(v_statementPath_1461_);
lean_dec_ref(v_deltaBaseId_1460_);
lean_dec(v_deltaPath_1459_);
lean_dec(v_exportPath_1455_);
lean_dec_ref(v_src_1452_);
lean_dec_ref(v_cmdState_1451_);
v___y_1562_ = v___y_1570_;
goto v___jp_1561_;
}
}
else
{
lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1656_; 
lean_dec(v_header_1462_);
lean_dec(v_statementPath_1461_);
lean_dec_ref(v_deltaBaseId_1460_);
lean_dec(v_deltaPath_1459_);
lean_dec(v_exportPath_1455_);
lean_dec_ref(v_src_1452_);
lean_dec_ref(v_cmdState_1451_);
v_isSharedCheck_1656_ = !lean_is_exclusive(v_target_1457_);
if (v_isSharedCheck_1656_ == 0)
{
lean_object* v_unused_1657_; 
v_unused_1657_ = lean_ctor_get(v_target_1457_, 0);
lean_dec(v_unused_1657_);
v___x_1646_ = v_target_1457_;
v_isShared_1647_ = v_isSharedCheck_1656_;
goto v_resetjp_1645_;
}
else
{
lean_dec(v_target_1457_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1656_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1654_; 
v___x_1648_ = ((lean_object*)(l_Lean_Turbo_Engine_checkAgainst___redArg___closed__4));
v___x_1649_ = lean_unsigned_to_nat(0u);
v___x_1650_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0));
v___x_1651_ = lean_box(0);
v___x_1652_ = lean_alloc_ctor(0, 17, 5);
lean_ctor_set(v___x_1652_, 0, v___x_1648_);
lean_ctor_set(v___x_1652_, 1, v___x_1650_);
lean_ctor_set(v___x_1652_, 2, v___x_1650_);
lean_ctor_set(v___x_1652_, 3, v___x_1650_);
lean_ctor_set(v___x_1652_, 4, v___x_1650_);
lean_ctor_set(v___x_1652_, 5, v___x_1651_);
lean_ctor_set(v___x_1652_, 6, v___x_1651_);
lean_ctor_set(v___x_1652_, 7, v___x_1651_);
lean_ctor_set(v___x_1652_, 8, v___x_1649_);
lean_ctor_set(v___x_1652_, 9, v___x_1649_);
lean_ctor_set(v___x_1652_, 10, v___x_1649_);
lean_ctor_set(v___x_1652_, 11, v___x_1649_);
lean_ctor_set(v___x_1652_, 12, v___x_1649_);
lean_ctor_set(v___x_1652_, 13, v___x_1649_);
lean_ctor_set(v___x_1652_, 14, v___x_1649_);
lean_ctor_set(v___x_1652_, 15, v___x_1649_);
lean_ctor_set(v___x_1652_, 16, v___x_1649_);
lean_ctor_set_uint8(v___x_1652_, sizeof(void*)*17, v___y_1570_);
lean_ctor_set_uint8(v___x_1652_, sizeof(void*)*17 + 1, v___y_1570_);
lean_ctor_set_uint8(v___x_1652_, sizeof(void*)*17 + 2, v___y_1570_);
lean_ctor_set_uint8(v___x_1652_, sizeof(void*)*17 + 3, v___y_1570_);
lean_ctor_set_uint8(v___x_1652_, sizeof(void*)*17 + 4, v___y_1570_);
if (v_isShared_1647_ == 0)
{
lean_ctor_set_tag(v___x_1646_, 0);
lean_ctor_set(v___x_1646_, 0, v___x_1652_);
v___x_1654_ = v___x_1646_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v___x_1652_);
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
else
{
lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; 
lean_dec(v_header_1462_);
lean_dec(v_statementPath_1461_);
lean_dec_ref(v_deltaBaseId_1460_);
lean_dec(v_deltaPath_1459_);
lean_dec(v_target_1457_);
lean_dec(v_exportPath_1455_);
lean_dec_ref(v_src_1452_);
lean_dec_ref(v_cmdState_1451_);
v___x_1658_ = ((lean_object*)(l_Lean_Turbo_Engine_checkAgainst___redArg___closed__6));
v___x_1659_ = lean_unsigned_to_nat(0u);
v___x_1660_ = ((lean_object*)(l_Lean_Turbo_Engine_instInhabitedCheckResult_default___closed__0));
v___x_1661_ = lean_box(0);
v___x_1662_ = lean_alloc_ctor(0, 17, 5);
lean_ctor_set(v___x_1662_, 0, v___x_1658_);
lean_ctor_set(v___x_1662_, 1, v___x_1660_);
lean_ctor_set(v___x_1662_, 2, v___x_1660_);
lean_ctor_set(v___x_1662_, 3, v___x_1660_);
lean_ctor_set(v___x_1662_, 4, v___x_1660_);
lean_ctor_set(v___x_1662_, 5, v___x_1661_);
lean_ctor_set(v___x_1662_, 6, v___x_1661_);
lean_ctor_set(v___x_1662_, 7, v___x_1661_);
lean_ctor_set(v___x_1662_, 8, v___x_1659_);
lean_ctor_set(v___x_1662_, 9, v___x_1659_);
lean_ctor_set(v___x_1662_, 10, v___x_1659_);
lean_ctor_set(v___x_1662_, 11, v___x_1659_);
lean_ctor_set(v___x_1662_, 12, v___x_1659_);
lean_ctor_set(v___x_1662_, 13, v___x_1659_);
lean_ctor_set(v___x_1662_, 14, v___x_1659_);
lean_ctor_set(v___x_1662_, 15, v___x_1659_);
lean_ctor_set(v___x_1662_, 16, v___x_1659_);
lean_ctor_set_uint8(v___x_1662_, sizeof(void*)*17, v___y_1570_);
lean_ctor_set_uint8(v___x_1662_, sizeof(void*)*17 + 1, v___y_1570_);
lean_ctor_set_uint8(v___x_1662_, sizeof(void*)*17 + 2, v___y_1570_);
lean_ctor_set_uint8(v___x_1662_, sizeof(void*)*17 + 3, v___y_1570_);
lean_ctor_set_uint8(v___x_1662_, sizeof(void*)*17 + 4, v___y_1570_);
v___x_1663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1663_, 0, v___x_1662_);
return v___x_1663_;
}
}
v___jp_1664_:
{
lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1665_ = ((lean_object*)(l_Lean_Turbo_Engine_checkAgainst___redArg___closed__9));
v___x_1666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1665_);
return v___x_1666_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___redArg___boxed(lean_object* v_cmdState_1667_, lean_object* v_src_1668_, lean_object* v_collectAx_1669_, lean_object* v_kernelBench_1670_, lean_object* v_exportPath_1671_, lean_object* v_autoImplicit_1672_, lean_object* v_target_1673_, lean_object* v_statement_1674_, lean_object* v_deltaPath_1675_, lean_object* v_deltaBaseId_1676_, lean_object* v_statementPath_1677_, lean_object* v_header_1678_, lean_object* v_blacklist_1679_, lean_object* v_a_1680_){
_start:
{
uint8_t v_collectAx_boxed_1681_; uint8_t v_kernelBench_boxed_1682_; uint8_t v_autoImplicit_boxed_1683_; uint8_t v_blacklist_boxed_1684_; lean_object* v_res_1685_; 
v_collectAx_boxed_1681_ = lean_unbox(v_collectAx_1669_);
v_kernelBench_boxed_1682_ = lean_unbox(v_kernelBench_1670_);
v_autoImplicit_boxed_1683_ = lean_unbox(v_autoImplicit_1672_);
v_blacklist_boxed_1684_ = lean_unbox(v_blacklist_1679_);
v_res_1685_ = l_Lean_Turbo_Engine_checkAgainst___redArg(v_cmdState_1667_, v_src_1668_, v_collectAx_boxed_1681_, v_kernelBench_boxed_1682_, v_exportPath_1671_, v_autoImplicit_boxed_1683_, v_target_1673_, v_statement_1674_, v_deltaPath_1675_, v_deltaBaseId_1676_, v_statementPath_1677_, v_header_1678_, v_blacklist_boxed_1684_);
lean_dec(v_statement_1674_);
return v_res_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst(lean_object* v_cmdState_1686_, lean_object* v_src_1687_, lean_object* v___fileName_1688_, uint8_t v_collectAx_1689_, uint8_t v_kernelBench_1690_, lean_object* v_exportPath_1691_, uint8_t v_autoImplicit_1692_, lean_object* v_target_1693_, lean_object* v_statement_1694_, lean_object* v_deltaPath_1695_, lean_object* v_deltaBaseId_1696_, lean_object* v_statementPath_1697_, lean_object* v_header_1698_, uint8_t v_blacklist_1699_){
_start:
{
lean_object* v___x_1701_; 
v___x_1701_ = l_Lean_Turbo_Engine_checkAgainst___redArg(v_cmdState_1686_, v_src_1687_, v_collectAx_1689_, v_kernelBench_1690_, v_exportPath_1691_, v_autoImplicit_1692_, v_target_1693_, v_statement_1694_, v_deltaPath_1695_, v_deltaBaseId_1696_, v_statementPath_1697_, v_header_1698_, v_blacklist_1699_);
return v___x_1701_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_checkAgainst___boxed(lean_object* v_cmdState_1702_, lean_object* v_src_1703_, lean_object* v___fileName_1704_, lean_object* v_collectAx_1705_, lean_object* v_kernelBench_1706_, lean_object* v_exportPath_1707_, lean_object* v_autoImplicit_1708_, lean_object* v_target_1709_, lean_object* v_statement_1710_, lean_object* v_deltaPath_1711_, lean_object* v_deltaBaseId_1712_, lean_object* v_statementPath_1713_, lean_object* v_header_1714_, lean_object* v_blacklist_1715_, lean_object* v_a_1716_){
_start:
{
uint8_t v_collectAx_boxed_1717_; uint8_t v_kernelBench_boxed_1718_; uint8_t v_autoImplicit_boxed_1719_; uint8_t v_blacklist_boxed_1720_; lean_object* v_res_1721_; 
v_collectAx_boxed_1717_ = lean_unbox(v_collectAx_1705_);
v_kernelBench_boxed_1718_ = lean_unbox(v_kernelBench_1706_);
v_autoImplicit_boxed_1719_ = lean_unbox(v_autoImplicit_1708_);
v_blacklist_boxed_1720_ = lean_unbox(v_blacklist_1715_);
v_res_1721_ = l_Lean_Turbo_Engine_checkAgainst(v_cmdState_1702_, v_src_1703_, v___fileName_1704_, v_collectAx_boxed_1717_, v_kernelBench_boxed_1718_, v_exportPath_1707_, v_autoImplicit_boxed_1719_, v_target_1709_, v_statement_1710_, v_deltaPath_1711_, v_deltaBaseId_1712_, v_statementPath_1713_, v_header_1714_, v_blacklist_boxed_1720_);
lean_dec(v_statement_1710_);
lean_dec_ref(v___fileName_1704_);
return v_res_1721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_CheckResult_toJson(lean_object* v_r_1745_, lean_object* v_id_1746_){
_start:
{
lean_object* v___y_1748_; lean_object* v___y_1749_; uint8_t v_ok_1752_; lean_object* v_errors_1753_; lean_object* v_warnings_1754_; lean_object* v_decls_1755_; lean_object* v_axioms_1756_; uint8_t v_usedSorry_1757_; lean_object* v_badAxioms_1758_; uint8_t v_declaredAxiom_1759_; lean_object* v_deltaFile_1760_; lean_object* v_statementFile_1761_; lean_object* v_policy_1762_; uint8_t v_canceled_1763_; uint8_t v_timedOut_1764_; lean_object* v_elapsedMs_1765_; lean_object* v_msSetup_1766_; lean_object* v_msElab_1767_; lean_object* v_msDecls_1768_; lean_object* v_msAxioms_1769_; lean_object* v_msKernel_1770_; lean_object* v_nKernel_1771_; lean_object* v_srcChars_1772_; lean_object* v_termNodes_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; size_t v_sz_1788_; size_t v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; size_t v_sz_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; size_t v_sz_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; size_t v_sz_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; size_t v_sz_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___y_1856_; lean_object* v___y_1857_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___y_1891_; 
v_ok_1752_ = lean_ctor_get_uint8(v_r_1745_, sizeof(void*)*17);
v_errors_1753_ = lean_ctor_get(v_r_1745_, 0);
lean_inc_ref(v_errors_1753_);
v_warnings_1754_ = lean_ctor_get(v_r_1745_, 1);
lean_inc_ref(v_warnings_1754_);
v_decls_1755_ = lean_ctor_get(v_r_1745_, 2);
lean_inc_ref(v_decls_1755_);
v_axioms_1756_ = lean_ctor_get(v_r_1745_, 3);
lean_inc_ref(v_axioms_1756_);
v_usedSorry_1757_ = lean_ctor_get_uint8(v_r_1745_, sizeof(void*)*17 + 1);
v_badAxioms_1758_ = lean_ctor_get(v_r_1745_, 4);
lean_inc_ref(v_badAxioms_1758_);
v_declaredAxiom_1759_ = lean_ctor_get_uint8(v_r_1745_, sizeof(void*)*17 + 2);
v_deltaFile_1760_ = lean_ctor_get(v_r_1745_, 5);
lean_inc(v_deltaFile_1760_);
v_statementFile_1761_ = lean_ctor_get(v_r_1745_, 6);
lean_inc(v_statementFile_1761_);
v_policy_1762_ = lean_ctor_get(v_r_1745_, 7);
lean_inc(v_policy_1762_);
v_canceled_1763_ = lean_ctor_get_uint8(v_r_1745_, sizeof(void*)*17 + 3);
v_timedOut_1764_ = lean_ctor_get_uint8(v_r_1745_, sizeof(void*)*17 + 4);
v_elapsedMs_1765_ = lean_ctor_get(v_r_1745_, 8);
lean_inc(v_elapsedMs_1765_);
v_msSetup_1766_ = lean_ctor_get(v_r_1745_, 9);
lean_inc(v_msSetup_1766_);
v_msElab_1767_ = lean_ctor_get(v_r_1745_, 10);
lean_inc(v_msElab_1767_);
v_msDecls_1768_ = lean_ctor_get(v_r_1745_, 11);
lean_inc(v_msDecls_1768_);
v_msAxioms_1769_ = lean_ctor_get(v_r_1745_, 12);
lean_inc(v_msAxioms_1769_);
v_msKernel_1770_ = lean_ctor_get(v_r_1745_, 13);
lean_inc(v_msKernel_1770_);
v_nKernel_1771_ = lean_ctor_get(v_r_1745_, 14);
lean_inc(v_nKernel_1771_);
v_srcChars_1772_ = lean_ctor_get(v_r_1745_, 15);
lean_inc(v_srcChars_1772_);
v_termNodes_1773_ = lean_ctor_get(v_r_1745_, 16);
lean_inc(v_termNodes_1773_);
lean_dec_ref(v_r_1745_);
v___x_1774_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__0));
v___x_1775_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1775_, 0, v_id_1746_);
v___x_1776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1776_, 0, v___x_1774_);
lean_ctor_set(v___x_1776_, 1, v___x_1775_);
v___x_1777_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__1));
v___x_1778_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1778_, 0, v_ok_1752_);
v___x_1779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1779_, 0, v___x_1777_);
lean_ctor_set(v___x_1779_, 1, v___x_1778_);
v___x_1780_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__2));
v___x_1781_ = l_Lean_JsonNumber_fromNat(v_elapsedMs_1765_);
v___x_1782_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1782_, 0, v___x_1781_);
v___x_1783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1783_, 0, v___x_1780_);
lean_ctor_set(v___x_1783_, 1, v___x_1782_);
v___x_1784_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__3));
v___x_1785_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1785_, 0, v_usedSorry_1757_);
v___x_1786_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1786_, 0, v___x_1784_);
lean_ctor_set(v___x_1786_, 1, v___x_1785_);
v___x_1787_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__4));
v_sz_1788_ = lean_array_size(v_errors_1753_);
v___x_1789_ = ((size_t)0ULL);
v___x_1790_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(v_sz_1788_, v___x_1789_, v_errors_1753_);
v___x_1791_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1791_, 0, v___x_1790_);
v___x_1792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1792_, 0, v___x_1787_);
lean_ctor_set(v___x_1792_, 1, v___x_1791_);
v___x_1793_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__5));
v_sz_1794_ = lean_array_size(v_warnings_1754_);
v___x_1795_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(v_sz_1794_, v___x_1789_, v_warnings_1754_);
v___x_1796_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1796_, 0, v___x_1795_);
v___x_1797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1797_, 0, v___x_1793_);
lean_ctor_set(v___x_1797_, 1, v___x_1796_);
v___x_1798_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__6));
v_sz_1799_ = lean_array_size(v_decls_1755_);
v___x_1800_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(v_sz_1799_, v___x_1789_, v_decls_1755_);
v___x_1801_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1801_, 0, v___x_1800_);
v___x_1802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1802_, 0, v___x_1798_);
lean_ctor_set(v___x_1802_, 1, v___x_1801_);
v___x_1803_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__7));
v_sz_1804_ = lean_array_size(v_axioms_1756_);
v___x_1805_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(v_sz_1804_, v___x_1789_, v_axioms_1756_);
v___x_1806_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1806_, 0, v___x_1805_);
v___x_1807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1807_, 0, v___x_1803_);
lean_ctor_set(v___x_1807_, 1, v___x_1806_);
v___x_1808_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__8));
v___x_1809_ = l_Lean_JsonNumber_fromNat(v_msSetup_1766_);
v___x_1810_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1810_, 0, v___x_1809_);
v___x_1811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1811_, 0, v___x_1808_);
lean_ctor_set(v___x_1811_, 1, v___x_1810_);
v___x_1812_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__9));
v___x_1813_ = l_Lean_JsonNumber_fromNat(v_msElab_1767_);
v___x_1814_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1814_, 0, v___x_1813_);
v___x_1815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1815_, 0, v___x_1812_);
lean_ctor_set(v___x_1815_, 1, v___x_1814_);
v___x_1816_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__10));
v___x_1817_ = l_Lean_JsonNumber_fromNat(v_msDecls_1768_);
v___x_1818_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1818_, 0, v___x_1817_);
v___x_1819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1819_, 0, v___x_1816_);
lean_ctor_set(v___x_1819_, 1, v___x_1818_);
v___x_1820_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__11));
v___x_1821_ = l_Lean_JsonNumber_fromNat(v_msAxioms_1769_);
v___x_1822_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1822_, 0, v___x_1821_);
v___x_1823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1823_, 0, v___x_1820_);
lean_ctor_set(v___x_1823_, 1, v___x_1822_);
v___x_1824_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__12));
v___x_1825_ = l_Lean_JsonNumber_fromNat(v_msKernel_1770_);
v___x_1826_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1826_, 0, v___x_1825_);
v___x_1827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1827_, 0, v___x_1824_);
lean_ctor_set(v___x_1827_, 1, v___x_1826_);
v___x_1828_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__13));
v___x_1829_ = l_Lean_JsonNumber_fromNat(v_nKernel_1771_);
v___x_1830_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1830_, 0, v___x_1829_);
v___x_1831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1831_, 0, v___x_1828_);
lean_ctor_set(v___x_1831_, 1, v___x_1830_);
v___x_1832_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__14));
v___x_1833_ = l_Lean_JsonNumber_fromNat(v_srcChars_1772_);
v___x_1834_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1834_, 0, v___x_1833_);
v___x_1835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1835_, 0, v___x_1832_);
lean_ctor_set(v___x_1835_, 1, v___x_1834_);
v___x_1836_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__15));
v___x_1837_ = l_Lean_JsonNumber_fromNat(v_termNodes_1773_);
v___x_1838_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1838_, 0, v___x_1837_);
v___x_1839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1839_, 0, v___x_1836_);
lean_ctor_set(v___x_1839_, 1, v___x_1838_);
v___x_1840_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__16));
v_sz_1841_ = lean_array_size(v_badAxioms_1758_);
v___x_1842_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_List_toJson___at___00Lean_Turbo_Engine_checkAgainst_spec__1_spec__1_spec__3(v_sz_1841_, v___x_1789_, v_badAxioms_1758_);
v___x_1843_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1843_, 0, v___x_1842_);
v___x_1844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1844_, 0, v___x_1840_);
lean_ctor_set(v___x_1844_, 1, v___x_1843_);
v___x_1845_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__17));
v___x_1846_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1846_, 0, v_declaredAxiom_1759_);
v___x_1847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1847_, 0, v___x_1845_);
lean_ctor_set(v___x_1847_, 1, v___x_1846_);
v___x_1848_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__18));
v___x_1849_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1849_, 0, v_canceled_1763_);
v___x_1850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1850_, 0, v___x_1848_);
lean_ctor_set(v___x_1850_, 1, v___x_1849_);
v___x_1851_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__19));
v___x_1852_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1852_, 0, v_timedOut_1764_);
v___x_1853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1853_, 0, v___x_1851_);
lean_ctor_set(v___x_1853_, 1, v___x_1852_);
v___x_1854_ = lean_box(0);
v___x_1870_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1870_, 0, v___x_1853_);
lean_ctor_set(v___x_1870_, 1, v___x_1854_);
v___x_1871_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1871_, 0, v___x_1850_);
lean_ctor_set(v___x_1871_, 1, v___x_1870_);
v___x_1872_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___x_1847_);
lean_ctor_set(v___x_1872_, 1, v___x_1871_);
v___x_1873_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1873_, 0, v___x_1844_);
lean_ctor_set(v___x_1873_, 1, v___x_1872_);
v___x_1874_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1874_, 0, v___x_1839_);
lean_ctor_set(v___x_1874_, 1, v___x_1873_);
v___x_1875_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1875_, 0, v___x_1835_);
lean_ctor_set(v___x_1875_, 1, v___x_1874_);
v___x_1876_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1876_, 0, v___x_1831_);
lean_ctor_set(v___x_1876_, 1, v___x_1875_);
v___x_1877_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1877_, 0, v___x_1827_);
lean_ctor_set(v___x_1877_, 1, v___x_1876_);
v___x_1878_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1878_, 0, v___x_1823_);
lean_ctor_set(v___x_1878_, 1, v___x_1877_);
v___x_1879_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1879_, 0, v___x_1819_);
lean_ctor_set(v___x_1879_, 1, v___x_1878_);
v___x_1880_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1880_, 0, v___x_1815_);
lean_ctor_set(v___x_1880_, 1, v___x_1879_);
v___x_1881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1881_, 0, v___x_1811_);
lean_ctor_set(v___x_1881_, 1, v___x_1880_);
v___x_1882_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1882_, 0, v___x_1807_);
lean_ctor_set(v___x_1882_, 1, v___x_1881_);
v___x_1883_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1883_, 0, v___x_1802_);
lean_ctor_set(v___x_1883_, 1, v___x_1882_);
v___x_1884_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1884_, 0, v___x_1797_);
lean_ctor_set(v___x_1884_, 1, v___x_1883_);
v___x_1885_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1885_, 0, v___x_1792_);
lean_ctor_set(v___x_1885_, 1, v___x_1884_);
v___x_1886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1886_, 0, v___x_1786_);
lean_ctor_set(v___x_1886_, 1, v___x_1885_);
v___x_1887_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1887_, 0, v___x_1783_);
lean_ctor_set(v___x_1887_, 1, v___x_1886_);
v___x_1888_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1888_, 0, v___x_1779_);
lean_ctor_set(v___x_1888_, 1, v___x_1887_);
v___x_1889_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1889_, 0, v___x_1776_);
lean_ctor_set(v___x_1889_, 1, v___x_1888_);
if (lean_obj_tag(v_deltaFile_1760_) == 0)
{
v___y_1891_ = v___x_1854_;
goto v___jp_1890_;
}
else
{
lean_object* v_val_1904_; lean_object* v___x_1906_; uint8_t v_isShared_1907_; uint8_t v_isSharedCheck_1914_; 
v_val_1904_ = lean_ctor_get(v_deltaFile_1760_, 0);
v_isSharedCheck_1914_ = !lean_is_exclusive(v_deltaFile_1760_);
if (v_isSharedCheck_1914_ == 0)
{
v___x_1906_ = v_deltaFile_1760_;
v_isShared_1907_ = v_isSharedCheck_1914_;
goto v_resetjp_1905_;
}
else
{
lean_inc(v_val_1904_);
lean_dec(v_deltaFile_1760_);
v___x_1906_ = lean_box(0);
v_isShared_1907_ = v_isSharedCheck_1914_;
goto v_resetjp_1905_;
}
v_resetjp_1905_:
{
lean_object* v___x_1908_; lean_object* v___x_1910_; 
v___x_1908_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__22));
if (v_isShared_1907_ == 0)
{
lean_ctor_set_tag(v___x_1906_, 3);
v___x_1910_ = v___x_1906_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1913_; 
v_reuseFailAlloc_1913_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1913_, 0, v_val_1904_);
v___x_1910_ = v_reuseFailAlloc_1913_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
lean_object* v___x_1911_; lean_object* v___x_1912_; 
v___x_1911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1908_);
lean_ctor_set(v___x_1911_, 1, v___x_1910_);
v___x_1912_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1912_, 0, v___x_1911_);
lean_ctor_set(v___x_1912_, 1, v___x_1854_);
v___y_1891_ = v___x_1912_;
goto v___jp_1890_;
}
}
}
v___jp_1747_:
{
lean_object* v___x_1750_; lean_object* v___x_1751_; 
v___x_1750_ = l_List_appendTR___redArg(v___y_1748_, v___y_1749_);
v___x_1751_ = l_Lean_Json_mkObj(v___x_1750_);
lean_dec(v___x_1750_);
return v___x_1751_;
}
v___jp_1855_:
{
lean_object* v___x_1858_; 
v___x_1858_ = l_List_appendTR___redArg(v___y_1856_, v___y_1857_);
if (lean_obj_tag(v_policy_1762_) == 0)
{
v___y_1748_ = v___x_1858_;
v___y_1749_ = v___x_1854_;
goto v___jp_1747_;
}
else
{
lean_object* v_val_1859_; lean_object* v___x_1861_; uint8_t v_isShared_1862_; uint8_t v_isSharedCheck_1869_; 
v_val_1859_ = lean_ctor_get(v_policy_1762_, 0);
v_isSharedCheck_1869_ = !lean_is_exclusive(v_policy_1762_);
if (v_isSharedCheck_1869_ == 0)
{
v___x_1861_ = v_policy_1762_;
v_isShared_1862_ = v_isSharedCheck_1869_;
goto v_resetjp_1860_;
}
else
{
lean_inc(v_val_1859_);
lean_dec(v_policy_1762_);
v___x_1861_ = lean_box(0);
v_isShared_1862_ = v_isSharedCheck_1869_;
goto v_resetjp_1860_;
}
v_resetjp_1860_:
{
lean_object* v___x_1863_; lean_object* v___x_1865_; 
v___x_1863_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__20));
if (v_isShared_1862_ == 0)
{
lean_ctor_set_tag(v___x_1861_, 3);
v___x_1865_ = v___x_1861_;
goto v_reusejp_1864_;
}
else
{
lean_object* v_reuseFailAlloc_1868_; 
v_reuseFailAlloc_1868_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1868_, 0, v_val_1859_);
v___x_1865_ = v_reuseFailAlloc_1868_;
goto v_reusejp_1864_;
}
v_reusejp_1864_:
{
lean_object* v___x_1866_; lean_object* v___x_1867_; 
v___x_1866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1866_, 0, v___x_1863_);
lean_ctor_set(v___x_1866_, 1, v___x_1865_);
v___x_1867_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1867_, 0, v___x_1866_);
lean_ctor_set(v___x_1867_, 1, v___x_1854_);
v___y_1748_ = v___x_1858_;
v___y_1749_ = v___x_1867_;
goto v___jp_1747_;
}
}
}
}
v___jp_1890_:
{
lean_object* v___x_1892_; 
v___x_1892_ = l_List_appendTR___redArg(v___x_1889_, v___y_1891_);
if (lean_obj_tag(v_statementFile_1761_) == 0)
{
v___y_1856_ = v___x_1892_;
v___y_1857_ = v___x_1854_;
goto v___jp_1855_;
}
else
{
lean_object* v_val_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1903_; 
v_val_1893_ = lean_ctor_get(v_statementFile_1761_, 0);
v_isSharedCheck_1903_ = !lean_is_exclusive(v_statementFile_1761_);
if (v_isSharedCheck_1903_ == 0)
{
v___x_1895_ = v_statementFile_1761_;
v_isShared_1896_ = v_isSharedCheck_1903_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_val_1893_);
lean_dec(v_statementFile_1761_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1903_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v___x_1897_; lean_object* v___x_1899_; 
v___x_1897_ = ((lean_object*)(l_Lean_Turbo_Engine_CheckResult_toJson___closed__21));
if (v_isShared_1896_ == 0)
{
lean_ctor_set_tag(v___x_1895_, 3);
v___x_1899_ = v___x_1895_;
goto v_reusejp_1898_;
}
else
{
lean_object* v_reuseFailAlloc_1902_; 
v_reuseFailAlloc_1902_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1902_, 0, v_val_1893_);
v___x_1899_ = v_reuseFailAlloc_1902_;
goto v_reusejp_1898_;
}
v_reusejp_1898_:
{
lean_object* v___x_1900_; lean_object* v___x_1901_; 
v___x_1900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1897_);
lean_ctor_set(v___x_1900_, 1, v___x_1899_);
v___x_1901_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1901_, 0, v___x_1900_);
lean_ctor_set(v___x_1901_, 1, v___x_1854_);
v___y_1856_ = v___x_1892_;
v___y_1857_ = v___x_1901_;
goto v___jp_1855_;
}
}
}
}
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Check(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Term(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Gate(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Policy(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_HashMap(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_ExportDelta(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_Check(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Frontend(builtin);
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
res = runtime_initialize_Lean_Turbo_Engine_Gate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Policy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_ExportDelta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_Check(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Check(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Term(uint8_t builtin);
lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Compat(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Gate(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Policy(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_HashMap(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_ExportDelta(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_Check(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Frontend(builtin);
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
res = initialize_Lean_Turbo_Engine_Gate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Policy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_ExportDelta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_Check(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_Check(builtin);
}
#ifdef __cplusplus
}
#endif
