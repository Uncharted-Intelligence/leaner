// Lean compiler output
// Module: Lean.Turbo.Engine.GraphIn
// Imports: public import Lean.Turbo.Engine.Prelude public import Lean.Turbo.Engine.Axioms public import Lean.Turbo.Engine.Term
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
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lean_Turbo_Engine_trustedAxiomNames;
uint32_t lean_uint8_to_uint32(uint8_t);
uint32_t lean_uint32_shift_left(uint32_t, uint32_t);
uint32_t lean_uint32_lor(uint32_t, uint32_t);
uint32_t lean_uint32_land(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_string_data(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_String_toName(lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
lean_object* l_Lean_Level_imax___override(lean_object*, lean_object*);
lean_object* l_Lean_Level_max___override(lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_List_get_x21Internal___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Int_repr(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Lean_Expr_lit___override(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_List_drop___redArg(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_levelParams(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Environment_addDeclCore(lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Turbo_Engine_collectAxiomsOf(lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_Expr_instantiateLevelParams(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Kernel_Exception_toMessageData(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* lean_name_append_after(lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_trustedAxioms;
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__1(uint32_t, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__2(uint32_t, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__3(uint32_t, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__0(uint32_t, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "level: unexpected input '"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__0_value;
static const lean_array_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "level: expected ')' closing P("};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__3_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "level: expected ')' closing Q("};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__5_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "level: expected ',' in I("};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "level: expected ')' closing I("};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__9_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__9_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "level: expected ',' in M("};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__11_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__11_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__12_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "level: expected ')' closing M("};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__13_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__13_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__14 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__14_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "level: expected ')' closing S("};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__15 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__15_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__15_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__16 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__16_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "level: universe metavariable in a declaration"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__17 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__17_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__17_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__18 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__18_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "level: Q( expects a name index, got '"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__19 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__19_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "level: name index "};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__20 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__20_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " out of range ("};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__21 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__21_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_pLevel___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " names)"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___closed__22 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_pLevel___closed__22_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__1;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__2;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__3;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__4;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__5;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_parseLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "level: trailing input '"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_parseLevel___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_parseLevel___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_parseLevel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_parseLevel___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\r"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__2_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__3_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "|"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__4 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__4_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\\"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__5 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__0 = (const lean_object*)&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__0_value;
static const lean_string_object l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "name: trailing escape"};
static const lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__1 = (const lean_object*)&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__1_value;
static const lean_ctor_object l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__1_value)}};
static const lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__2 = (const lean_object*)&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "name: unknown component kind '"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "name: bad numeric component '"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "name: empty component"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__2_value)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___boxed__const__1;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_decodeName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "name: empty"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_decodeName___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_decodeName___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_decodeName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_decodeName___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_decodeName___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_decodeName___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_decodeName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "A"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_decodeName___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_decodeName___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_decodeName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "name: expected 'A' root, got '"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_decodeName___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_decodeName___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_decodeName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_decodeName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_instInhabitedDecl_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedDecl_default___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedDecl_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedDecl_default = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedDecl_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedDecl = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedDecl_default___closed__0_value;
static const lean_array_object l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__0_value;
static lean_once_cell_t l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph;
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32_spec__0(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_Graph_fld(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_Graph_fld___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "decls.tsv level index: expected a number, got '"};
static const lean_object* l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__0 = (const lean_object*)&l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__0_value;
static const lean_string_object l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "decls.tsv level index: name index "};
static const lean_object* l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__1 = (const lean_object*)&l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__1(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = ": expected a number, got '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "decls.tsv type"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "decls.tsv value"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "decls.tsv name index"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "decls.tsv name index: name index "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "decls.tsv: short row '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "levelargs.tsv: expected a number, got '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "names.enc.tsv: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "levels.tsv: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_readGraph___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "/nodes.bin"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_readGraph___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_readGraph___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "nodes.bin is "};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_readGraph___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_readGraph___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = " bytes, not a multiple of 40 (ten int32 per node)"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_readGraph___closed__2_value;
static const lean_array_object l_Lean_Turbo_Engine_GraphIn_readGraph___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_readGraph___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_readGraph___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "/names.enc.tsv"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_readGraph___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_readGraph___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "/levels.tsv"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_readGraph___closed__5_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_readGraph___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "/levelargs.tsv"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_readGraph___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_readGraph___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "/decls.tsv"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_readGraph___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0;
static lean_once_cell_t l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1;
static lean_once_cell_t l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2;
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__4(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "node "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = ": wide nat literal encoded as '"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ": child index "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " is not below it"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = ": missing child "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = ": universe arg index out of range"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = ": string literal encoded as '"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = ": name index "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " out of range"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0;
static lean_once_cell_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1;
static lean_once_cell_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2;
static lean_once_cell_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3;
static lean_once_cell_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4;
static lean_once_cell_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ": unknown tag "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__6 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__6_value;
static lean_once_cell_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7;
static lean_once_cell_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = ": literal with no value"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__9 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__9_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = ": wide nat literal '"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__10 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__10_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "' is not a number"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__11 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__11_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = ": universe args ["};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__12 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__12_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ") out of range"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__13 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__13_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ": level index "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__14 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__14_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = ": free or meta variable -- the declaration is not closed"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__15 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__15_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_toExprs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_toExprs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_Verdict_toJson_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_Verdict_toJson_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__0_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ok"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "axioms"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__3_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "us"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_Verdict_toJson(lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3_spec__4___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3_spec__4(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__0 = (const lean_object*)&l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__0_value;
static const lean_string_object l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__1 = (const lean_object*)&l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__1_value;
static const lean_string_object l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__2 = (const lean_object*)&l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__1(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "root index out of range"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__0 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__0_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__0_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__1 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__1_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "depends on untrusted axioms: "};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__2 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__2_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "graph proof differs from trusted declaration"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__3 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__3_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__3_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__4 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__4_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "axiom walk failed"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__5 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__5_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__5_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__6 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__6_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "trusted universe parameters differ"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__7 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__7_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__7_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__8 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__8_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "kernel rejected: "};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__9 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__9_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "_turbo_graph_bound"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__10 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__10_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "def"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__11 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__11_value;
static const lean_string_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "graph replay requires a trusted declaration with this name"};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__12 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__12_value;
static const lean_ctor_object l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__12_value)}};
static const lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__13 = (const lean_object*)&l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__13_value;
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_trustedAxioms(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_Turbo_Engine_trustedAxiomNames;
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__1(uint32_t v___x_2_, uint32_t v___x_3_, lean_object* v_x_4_){
_start:
{
if (lean_obj_tag(v_x_4_) == 0)
{
return v_x_4_;
}
else
{
lean_object* v_head_5_; lean_object* v_tail_6_; uint8_t v___y_8_; uint32_t v___x_10_; uint32_t v___x_11_; uint8_t v___x_12_; 
v_head_5_ = lean_ctor_get(v_x_4_, 0);
v_tail_6_ = lean_ctor_get(v_x_4_, 1);
v___x_10_ = 41;
v___x_11_ = lean_unbox_uint32(v_head_5_);
v___x_12_ = lean_uint32_dec_eq(v___x_11_, v___x_10_);
if (v___x_12_ == 0)
{
uint32_t v___x_13_; uint8_t v___x_14_; 
v___x_13_ = 40;
v___x_14_ = lean_uint32_dec_eq(v___x_2_, v___x_13_);
v___y_8_ = v___x_14_;
goto v___jp_7_;
}
else
{
uint32_t v___x_15_; uint8_t v___x_16_; 
v___x_15_ = 81;
v___x_16_ = lean_uint32_dec_eq(v___x_3_, v___x_15_);
v___y_8_ = v___x_16_;
goto v___jp_7_;
}
v___jp_7_:
{
if (v___y_8_ == 0)
{
lean_inc_ref(v_x_4_);
return v_x_4_;
}
else
{
v_x_4_ = v_tail_6_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__1___boxed(lean_object* v___x_17_, lean_object* v___x_18_, lean_object* v_x_19_){
_start:
{
uint32_t v___x_1862__boxed_20_; uint32_t v___x_1863__boxed_21_; lean_object* v_res_22_; 
v___x_1862__boxed_20_ = lean_unbox_uint32(v___x_17_);
lean_dec(v___x_17_);
v___x_1863__boxed_21_ = lean_unbox_uint32(v___x_18_);
lean_dec(v___x_18_);
v_res_22_ = l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__1(v___x_1862__boxed_20_, v___x_1863__boxed_21_, v_x_19_);
lean_dec(v_x_19_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__2(uint32_t v___x_23_, uint32_t v___x_24_, lean_object* v_l_25_, lean_object* v_a_26_, lean_object* v_a_27_){
_start:
{
if (lean_obj_tag(v_a_26_) == 0)
{
lean_dec_ref(v_a_27_);
lean_inc(v_l_25_);
return v_l_25_;
}
else
{
lean_object* v_head_28_; lean_object* v_tail_29_; uint8_t v___y_31_; uint32_t v___x_35_; uint32_t v___x_36_; uint8_t v___x_37_; 
v_head_28_ = lean_ctor_get(v_a_26_, 0);
lean_inc(v_head_28_);
v_tail_29_ = lean_ctor_get(v_a_26_, 1);
lean_inc(v_tail_29_);
lean_dec_ref_known(v_a_26_, 2);
v___x_35_ = 41;
v___x_36_ = lean_unbox_uint32(v_head_28_);
v___x_37_ = lean_uint32_dec_eq(v___x_36_, v___x_35_);
if (v___x_37_ == 0)
{
uint32_t v___x_38_; uint8_t v___x_39_; 
v___x_38_ = 40;
v___x_39_ = lean_uint32_dec_eq(v___x_23_, v___x_38_);
v___y_31_ = v___x_39_;
goto v___jp_30_;
}
else
{
uint32_t v___x_40_; uint8_t v___x_41_; 
v___x_40_ = 73;
v___x_41_ = lean_uint32_dec_eq(v___x_24_, v___x_40_);
v___y_31_ = v___x_41_;
goto v___jp_30_;
}
v___jp_30_:
{
if (v___y_31_ == 0)
{
lean_object* v___x_32_; 
lean_dec(v_tail_29_);
lean_dec(v_head_28_);
v___x_32_ = lean_array_to_list(v_a_27_);
return v___x_32_;
}
else
{
lean_object* v___x_33_; 
v___x_33_ = lean_array_push(v_a_27_, v_head_28_);
v_a_26_ = v_tail_29_;
v_a_27_ = v___x_33_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__2___boxed(lean_object* v___x_42_, lean_object* v___x_43_, lean_object* v_l_44_, lean_object* v_a_45_, lean_object* v_a_46_){
_start:
{
uint32_t v___x_1895__boxed_47_; uint32_t v___x_1896__boxed_48_; lean_object* v_res_49_; 
v___x_1895__boxed_47_ = lean_unbox_uint32(v___x_42_);
lean_dec(v___x_42_);
v___x_1896__boxed_48_ = lean_unbox_uint32(v___x_43_);
lean_dec(v___x_43_);
v_res_49_ = l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__2(v___x_1895__boxed_47_, v___x_1896__boxed_48_, v_l_44_, v_a_45_, v_a_46_);
lean_dec(v_l_44_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__3(uint32_t v___x_50_, uint32_t v___x_51_, lean_object* v_x_52_){
_start:
{
if (lean_obj_tag(v_x_52_) == 0)
{
return v_x_52_;
}
else
{
lean_object* v_head_53_; lean_object* v_tail_54_; uint8_t v___y_56_; uint32_t v___x_58_; uint32_t v___x_59_; uint8_t v___x_60_; 
v_head_53_ = lean_ctor_get(v_x_52_, 0);
v_tail_54_ = lean_ctor_get(v_x_52_, 1);
v___x_58_ = 41;
v___x_59_ = lean_unbox_uint32(v_head_53_);
v___x_60_ = lean_uint32_dec_eq(v___x_59_, v___x_58_);
if (v___x_60_ == 0)
{
uint32_t v___x_61_; uint8_t v___x_62_; 
v___x_61_ = 40;
v___x_62_ = lean_uint32_dec_eq(v___x_50_, v___x_61_);
v___y_56_ = v___x_62_;
goto v___jp_55_;
}
else
{
uint32_t v___x_63_; uint8_t v___x_64_; 
v___x_63_ = 73;
v___x_64_ = lean_uint32_dec_eq(v___x_51_, v___x_63_);
v___y_56_ = v___x_64_;
goto v___jp_55_;
}
v___jp_55_:
{
if (v___y_56_ == 0)
{
lean_inc_ref(v_x_52_);
return v_x_52_;
}
else
{
v_x_52_ = v_tail_54_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__3___boxed(lean_object* v___x_65_, lean_object* v___x_66_, lean_object* v_x_67_){
_start:
{
uint32_t v___x_1935__boxed_68_; uint32_t v___x_1936__boxed_69_; lean_object* v_res_70_; 
v___x_1935__boxed_68_ = lean_unbox_uint32(v___x_65_);
lean_dec(v___x_65_);
v___x_1936__boxed_69_ = lean_unbox_uint32(v___x_66_);
lean_dec(v___x_66_);
v_res_70_ = l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__3(v___x_1935__boxed_68_, v___x_1936__boxed_69_, v_x_67_);
lean_dec(v_x_67_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__0(uint32_t v___x_71_, uint32_t v___x_72_, lean_object* v_l_73_, lean_object* v_a_74_, lean_object* v_a_75_){
_start:
{
if (lean_obj_tag(v_a_74_) == 0)
{
lean_dec_ref(v_a_75_);
lean_inc(v_l_73_);
return v_l_73_;
}
else
{
lean_object* v_head_76_; lean_object* v_tail_77_; uint8_t v___y_79_; uint32_t v___x_83_; uint32_t v___x_84_; uint8_t v___x_85_; 
v_head_76_ = lean_ctor_get(v_a_74_, 0);
lean_inc(v_head_76_);
v_tail_77_ = lean_ctor_get(v_a_74_, 1);
lean_inc(v_tail_77_);
lean_dec_ref_known(v_a_74_, 2);
v___x_83_ = 41;
v___x_84_ = lean_unbox_uint32(v_head_76_);
v___x_85_ = lean_uint32_dec_eq(v___x_84_, v___x_83_);
if (v___x_85_ == 0)
{
uint32_t v___x_86_; uint8_t v___x_87_; 
v___x_86_ = 40;
v___x_87_ = lean_uint32_dec_eq(v___x_71_, v___x_86_);
v___y_79_ = v___x_87_;
goto v___jp_78_;
}
else
{
uint32_t v___x_88_; uint8_t v___x_89_; 
v___x_88_ = 81;
v___x_89_ = lean_uint32_dec_eq(v___x_72_, v___x_88_);
v___y_79_ = v___x_89_;
goto v___jp_78_;
}
v___jp_78_:
{
if (v___y_79_ == 0)
{
lean_object* v___x_80_; 
lean_dec(v_tail_77_);
lean_dec(v_head_76_);
v___x_80_ = lean_array_to_list(v_a_75_);
return v___x_80_;
}
else
{
lean_object* v___x_81_; 
v___x_81_ = lean_array_push(v_a_75_, v_head_76_);
v_a_74_ = v_tail_77_;
v_a_75_ = v___x_81_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__0___boxed(lean_object* v___x_90_, lean_object* v___x_91_, lean_object* v_l_92_, lean_object* v_a_93_, lean_object* v_a_94_){
_start:
{
uint32_t v___x_1968__boxed_95_; uint32_t v___x_1969__boxed_96_; lean_object* v_res_97_; 
v___x_1968__boxed_95_ = lean_unbox_uint32(v___x_90_);
lean_dec(v___x_90_);
v___x_1969__boxed_96_ = lean_unbox_uint32(v___x_91_);
lean_dec(v___x_91_);
v_res_97_ = l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__0(v___x_1968__boxed_95_, v___x_1969__boxed_96_, v_l_92_, v_a_93_, v_a_94_);
lean_dec(v_l_92_);
return v_res_97_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__1(void){
_start:
{
uint32_t v___x_130_; lean_object* v___x_131_; 
v___x_130_ = 80;
v___x_131_ = lean_box_uint32(v___x_130_);
return v___x_131_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__2(void){
_start:
{
uint32_t v___x_132_; lean_object* v___x_133_; 
v___x_132_ = 81;
v___x_133_ = lean_box_uint32(v___x_132_);
return v___x_133_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__3(void){
_start:
{
uint32_t v___x_134_; lean_object* v___x_135_; 
v___x_134_ = 73;
v___x_135_ = lean_box_uint32(v___x_134_);
return v___x_135_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__4(void){
_start:
{
uint32_t v___x_136_; lean_object* v___x_137_; 
v___x_136_ = 77;
v___x_137_ = lean_box_uint32(v___x_136_);
return v___x_137_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__5(void){
_start:
{
uint32_t v___x_138_; lean_object* v___x_139_; 
v___x_138_ = 83;
v___x_139_ = lean_box_uint32(v___x_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel(lean_object* v_names_140_, lean_object* v_x_141_){
_start:
{
lean_object* v_cs_143_; 
if (lean_obj_tag(v_x_141_) == 1)
{
lean_object* v_head_167_; lean_object* v_tail_168_; uint32_t v___x_169_; uint32_t v___x_170_; uint8_t v___x_171_; 
v_head_167_ = lean_ctor_get(v_x_141_, 0);
v_tail_168_ = lean_ctor_get(v_x_141_, 1);
v___x_169_ = 48;
v___x_170_ = lean_unbox_uint32(v_head_167_);
v___x_171_ = lean_uint32_dec_eq(v___x_170_, v___x_169_);
if (v___x_171_ == 0)
{
uint32_t v___x_172_; uint32_t v___x_173_; uint8_t v___x_174_; 
v___x_172_ = 83;
v___x_173_ = lean_unbox_uint32(v_head_167_);
v___x_174_ = lean_uint32_dec_eq(v___x_173_, v___x_172_);
if (v___x_174_ == 0)
{
uint32_t v___x_175_; uint32_t v___x_176_; uint8_t v___x_177_; 
v___x_175_ = 77;
v___x_176_ = lean_unbox_uint32(v_head_167_);
v___x_177_ = lean_uint32_dec_eq(v___x_176_, v___x_175_);
if (v___x_177_ == 0)
{
uint32_t v___x_178_; uint32_t v___x_179_; uint8_t v___x_180_; 
v___x_178_ = 73;
v___x_179_ = lean_unbox_uint32(v_head_167_);
v___x_180_ = lean_uint32_dec_eq(v___x_179_, v___x_178_);
if (v___x_180_ == 0)
{
uint32_t v___x_181_; uint32_t v___x_182_; uint8_t v___x_183_; 
v___x_181_ = 81;
v___x_182_ = lean_unbox_uint32(v_head_167_);
v___x_183_ = lean_uint32_dec_eq(v___x_182_, v___x_181_);
if (v___x_183_ == 0)
{
uint32_t v___x_184_; uint32_t v___x_185_; uint8_t v___x_186_; 
v___x_184_ = 80;
v___x_185_ = lean_unbox_uint32(v_head_167_);
v___x_186_ = lean_uint32_dec_eq(v___x_185_, v___x_184_);
if (v___x_186_ == 0)
{
uint32_t v___x_187_; uint32_t v___x_188_; uint8_t v___x_189_; 
v___x_187_ = 63;
v___x_188_ = lean_unbox_uint32(v_head_167_);
v___x_189_ = lean_uint32_dec_eq(v___x_188_, v___x_187_);
if (v___x_189_ == 0)
{
v_cs_143_ = v_x_141_;
goto v___jp_142_;
}
else
{
lean_object* v___x_190_; 
lean_dec_ref_known(v_x_141_, 2);
v___x_190_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__18));
return v___x_190_;
}
}
else
{
lean_object* v___x_192_; uint8_t v_isShared_193_; uint8_t v_isSharedCheck_230_; 
lean_inc(v_tail_168_);
lean_inc(v_head_167_);
v_isSharedCheck_230_ = !lean_is_exclusive(v_x_141_);
if (v_isSharedCheck_230_ == 0)
{
lean_object* v_unused_231_; lean_object* v_unused_232_; 
v_unused_231_ = lean_ctor_get(v_x_141_, 1);
lean_dec(v_unused_231_);
v_unused_232_ = lean_ctor_get(v_x_141_, 0);
lean_dec(v_unused_232_);
v___x_192_ = v_x_141_;
v_isShared_193_ = v_isSharedCheck_230_;
goto v_resetjp_191_;
}
else
{
lean_dec(v_x_141_);
v___x_192_ = lean_box(0);
v_isShared_193_ = v_isSharedCheck_230_;
goto v_resetjp_191_;
}
v_resetjp_191_:
{
if (lean_obj_tag(v_tail_168_) == 1)
{
lean_object* v_head_194_; lean_object* v_tail_195_; uint32_t v___x_196_; uint32_t v___x_197_; uint8_t v___x_198_; 
v_head_194_ = lean_ctor_get(v_tail_168_, 0);
v_tail_195_ = lean_ctor_get(v_tail_168_, 1);
v___x_196_ = 40;
v___x_197_ = lean_unbox_uint32(v_head_194_);
v___x_198_ = lean_uint32_dec_eq(v___x_197_, v___x_196_);
if (v___x_198_ == 0)
{
lean_object* v___x_199_; lean_object* v___x_201_; 
lean_dec(v_head_167_);
v___x_199_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__1;
if (v_isShared_193_ == 0)
{
lean_ctor_set(v___x_192_, 0, v___x_199_);
v___x_201_ = v___x_192_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v___x_199_);
lean_ctor_set(v_reuseFailAlloc_202_, 1, v_tail_168_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
v_cs_143_ = v___x_201_;
goto v___jp_142_;
}
}
else
{
lean_object* v___x_203_; uint32_t v___x_204_; uint32_t v___x_205_; lean_object* v_nm_206_; uint32_t v___x_207_; uint32_t v___x_208_; lean_object* v_r_209_; 
lean_inc_n(v_tail_195_, 2);
lean_inc(v_head_194_);
lean_dec_ref_known(v_tail_168_, 2);
lean_del_object(v___x_192_);
v___x_203_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__1));
v___x_204_ = lean_unbox_uint32(v_head_194_);
v___x_205_ = lean_unbox_uint32(v_head_167_);
v_nm_206_ = l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__0(v___x_204_, v___x_205_, v_tail_195_, v_tail_195_, v___x_203_);
v___x_207_ = lean_unbox_uint32(v_head_194_);
lean_dec(v_head_194_);
v___x_208_ = lean_unbox_uint32(v_head_167_);
lean_dec(v_head_167_);
v_r_209_ = l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__1(v___x_207_, v___x_208_, v_tail_195_);
lean_dec(v_tail_195_);
if (lean_obj_tag(v_r_209_) == 1)
{
lean_object* v_head_210_; lean_object* v_tail_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_225_; 
v_head_210_ = lean_ctor_get(v_r_209_, 0);
v_tail_211_ = lean_ctor_get(v_r_209_, 1);
v_isSharedCheck_225_ = !lean_is_exclusive(v_r_209_);
if (v_isSharedCheck_225_ == 0)
{
v___x_213_ = v_r_209_;
v_isShared_214_ = v_isSharedCheck_225_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_tail_211_);
lean_inc(v_head_210_);
lean_dec(v_r_209_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_225_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
uint32_t v___x_215_; uint32_t v___x_216_; uint8_t v___x_217_; 
v___x_215_ = 41;
v___x_216_ = lean_unbox_uint32(v_head_210_);
lean_dec(v_head_210_);
v___x_217_ = lean_uint32_dec_eq(v___x_216_, v___x_215_);
if (v___x_217_ == 0)
{
lean_del_object(v___x_213_);
lean_dec(v_tail_211_);
lean_dec(v_nm_206_);
goto v___jp_153_;
}
else
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_222_; 
v___x_218_ = lean_string_mk(v_nm_206_);
v___x_219_ = l_String_toName(v___x_218_);
v___x_220_ = l_Lean_Level_param___override(v___x_219_);
if (v_isShared_214_ == 0)
{
lean_ctor_set_tag(v___x_213_, 0);
lean_ctor_set(v___x_213_, 0, v___x_220_);
v___x_222_ = v___x_213_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v___x_220_);
lean_ctor_set(v_reuseFailAlloc_224_, 1, v_tail_211_);
v___x_222_ = v_reuseFailAlloc_224_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
lean_object* v___x_223_; 
v___x_223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
return v___x_223_;
}
}
}
}
else
{
lean_dec(v_r_209_);
lean_dec(v_nm_206_);
goto v___jp_153_;
}
}
}
else
{
lean_object* v___x_226_; lean_object* v___x_228_; 
lean_dec(v_head_167_);
v___x_226_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__1;
if (v_isShared_193_ == 0)
{
lean_ctor_set(v___x_192_, 0, v___x_226_);
v___x_228_ = v___x_192_;
goto v_reusejp_227_;
}
else
{
lean_object* v_reuseFailAlloc_229_; 
v_reuseFailAlloc_229_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_229_, 0, v___x_226_);
lean_ctor_set(v_reuseFailAlloc_229_, 1, v_tail_168_);
v___x_228_ = v_reuseFailAlloc_229_;
goto v_reusejp_227_;
}
v_reusejp_227_:
{
v_cs_143_ = v___x_228_;
goto v___jp_142_;
}
}
}
}
}
else
{
lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_302_; 
lean_inc(v_tail_168_);
lean_inc(v_head_167_);
v_isSharedCheck_302_ = !lean_is_exclusive(v_x_141_);
if (v_isSharedCheck_302_ == 0)
{
lean_object* v_unused_303_; lean_object* v_unused_304_; 
v_unused_303_ = lean_ctor_get(v_x_141_, 1);
lean_dec(v_unused_303_);
v_unused_304_ = lean_ctor_get(v_x_141_, 0);
lean_dec(v_unused_304_);
v___x_234_ = v_x_141_;
v_isShared_235_ = v_isSharedCheck_302_;
goto v_resetjp_233_;
}
else
{
lean_dec(v_x_141_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_302_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
if (lean_obj_tag(v_tail_168_) == 1)
{
lean_object* v_head_236_; lean_object* v_tail_237_; uint32_t v___x_238_; uint32_t v___x_239_; uint8_t v___x_240_; 
v_head_236_ = lean_ctor_get(v_tail_168_, 0);
v_tail_237_ = lean_ctor_get(v_tail_168_, 1);
v___x_238_ = 40;
v___x_239_ = lean_unbox_uint32(v_head_236_);
v___x_240_ = lean_uint32_dec_eq(v___x_239_, v___x_238_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; lean_object* v___x_243_; 
lean_dec(v_head_167_);
v___x_241_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__2;
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_241_);
v___x_243_ = v___x_234_;
goto v_reusejp_242_;
}
else
{
lean_object* v_reuseFailAlloc_244_; 
v_reuseFailAlloc_244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_244_, 0, v___x_241_);
lean_ctor_set(v_reuseFailAlloc_244_, 1, v_tail_168_);
v___x_243_ = v_reuseFailAlloc_244_;
goto v_reusejp_242_;
}
v_reusejp_242_:
{
v_cs_143_ = v___x_243_;
goto v___jp_142_;
}
}
else
{
lean_object* v___x_245_; lean_object* v___x_246_; uint32_t v___x_247_; uint32_t v___x_248_; lean_object* v_ds_249_; uint32_t v___x_250_; uint32_t v___x_251_; lean_object* v_r_252_; 
lean_inc_n(v_tail_237_, 2);
lean_inc(v_head_236_);
lean_dec_ref_known(v_tail_168_, 2);
lean_del_object(v___x_234_);
v___x_245_ = lean_unsigned_to_nat(0u);
v___x_246_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__1));
v___x_247_ = lean_unbox_uint32(v_head_236_);
v___x_248_ = lean_unbox_uint32(v_head_167_);
v_ds_249_ = l___private_Init_Data_List_Impl_0__List_takeWhileTR_go___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__2(v___x_247_, v___x_248_, v_tail_237_, v_tail_237_, v___x_246_);
v___x_250_ = lean_unbox_uint32(v_head_236_);
lean_dec(v_head_236_);
v___x_251_ = lean_unbox_uint32(v_head_167_);
lean_dec(v_head_167_);
v_r_252_ = l_List_dropWhile___at___00Lean_Turbo_Engine_GraphIn_pLevel_spec__3(v___x_250_, v___x_251_, v_tail_237_);
lean_dec(v_tail_237_);
if (lean_obj_tag(v_r_252_) == 1)
{
lean_object* v_head_253_; lean_object* v_tail_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_297_; 
v_head_253_ = lean_ctor_get(v_r_252_, 0);
v_tail_254_ = lean_ctor_get(v_r_252_, 1);
v_isSharedCheck_297_ = !lean_is_exclusive(v_r_252_);
if (v_isSharedCheck_297_ == 0)
{
v___x_256_ = v_r_252_;
v_isShared_257_ = v_isSharedCheck_297_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_tail_254_);
lean_inc(v_head_253_);
lean_dec(v_r_252_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_297_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
uint32_t v___x_258_; uint32_t v___x_259_; uint8_t v___x_260_; 
v___x_258_ = 41;
v___x_259_ = lean_unbox_uint32(v_head_253_);
lean_dec(v_head_253_);
v___x_260_ = lean_uint32_dec_eq(v___x_259_, v___x_258_);
if (v___x_260_ == 0)
{
lean_del_object(v___x_256_);
lean_dec(v_tail_254_);
lean_dec(v_ds_249_);
goto v___jp_155_;
}
else
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_261_ = lean_string_mk(v_ds_249_);
v___x_262_ = lean_string_utf8_byte_size(v___x_261_);
lean_inc_ref(v___x_261_);
v___x_263_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_263_, 0, v___x_261_);
lean_ctor_set(v___x_263_, 1, v___x_245_);
lean_ctor_set(v___x_263_, 2, v___x_262_);
v___x_264_ = l_String_Slice_toNat_x3f(v___x_263_);
lean_dec_ref_known(v___x_263_, 3);
if (lean_obj_tag(v___x_264_) == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
lean_del_object(v___x_256_);
lean_dec(v_tail_254_);
v___x_265_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__19));
v___x_266_ = lean_string_append(v___x_265_, v___x_261_);
lean_dec_ref(v___x_261_);
v___x_267_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_268_ = lean_string_append(v___x_266_, v___x_267_);
v___x_269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
return v___x_269_;
}
else
{
lean_object* v_val_270_; lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_296_; 
lean_dec_ref(v___x_261_);
v_val_270_ = lean_ctor_get(v___x_264_, 0);
v_isSharedCheck_296_ = !lean_is_exclusive(v___x_264_);
if (v_isSharedCheck_296_ == 0)
{
v___x_272_ = v___x_264_;
v_isShared_273_ = v_isSharedCheck_296_;
goto v_resetjp_271_;
}
else
{
lean_inc(v_val_270_);
lean_dec(v___x_264_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_296_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_274_; uint8_t v___x_275_; 
v___x_274_ = lean_array_get_size(v_names_140_);
v___x_275_ = lean_nat_dec_lt(v_val_270_, v___x_274_);
if (v___x_275_ == 0)
{
lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_286_; 
lean_del_object(v___x_256_);
lean_dec(v_tail_254_);
v___x_276_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__20));
v___x_277_ = l_Nat_reprFast(v_val_270_);
v___x_278_ = lean_string_append(v___x_276_, v___x_277_);
lean_dec_ref(v___x_277_);
v___x_279_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__21));
v___x_280_ = lean_string_append(v___x_278_, v___x_279_);
v___x_281_ = l_Nat_reprFast(v___x_274_);
v___x_282_ = lean_string_append(v___x_280_, v___x_281_);
lean_dec_ref(v___x_281_);
v___x_283_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__22));
v___x_284_ = lean_string_append(v___x_282_, v___x_283_);
if (v_isShared_273_ == 0)
{
lean_ctor_set_tag(v___x_272_, 0);
lean_ctor_set(v___x_272_, 0, v___x_284_);
v___x_286_ = v___x_272_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v___x_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
else
{
lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_291_; 
v___x_288_ = lean_array_fget_borrowed(v_names_140_, v_val_270_);
lean_dec(v_val_270_);
lean_inc(v___x_288_);
v___x_289_ = l_Lean_Level_param___override(v___x_288_);
if (v_isShared_257_ == 0)
{
lean_ctor_set_tag(v___x_256_, 0);
lean_ctor_set(v___x_256_, 0, v___x_289_);
v___x_291_ = v___x_256_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_295_; 
v_reuseFailAlloc_295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_295_, 0, v___x_289_);
lean_ctor_set(v_reuseFailAlloc_295_, 1, v_tail_254_);
v___x_291_ = v_reuseFailAlloc_295_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
lean_object* v___x_293_; 
if (v_isShared_273_ == 0)
{
lean_ctor_set(v___x_272_, 0, v___x_291_);
v___x_293_ = v___x_272_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_294_; 
v_reuseFailAlloc_294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_294_, 0, v___x_291_);
v___x_293_ = v_reuseFailAlloc_294_;
goto v_reusejp_292_;
}
v_reusejp_292_:
{
return v___x_293_;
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
lean_dec(v_r_252_);
lean_dec(v_ds_249_);
goto v___jp_155_;
}
}
}
else
{
lean_object* v___x_298_; lean_object* v___x_300_; 
lean_dec(v_head_167_);
v___x_298_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__2;
if (v_isShared_235_ == 0)
{
lean_ctor_set(v___x_234_, 0, v___x_298_);
v___x_300_ = v___x_234_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v___x_298_);
lean_ctor_set(v_reuseFailAlloc_301_, 1, v_tail_168_);
v___x_300_ = v_reuseFailAlloc_301_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
v_cs_143_ = v___x_300_;
goto v___jp_142_;
}
}
}
}
}
else
{
lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_355_; 
lean_inc(v_tail_168_);
v_isSharedCheck_355_ = !lean_is_exclusive(v_x_141_);
if (v_isSharedCheck_355_ == 0)
{
lean_object* v_unused_356_; lean_object* v_unused_357_; 
v_unused_356_ = lean_ctor_get(v_x_141_, 1);
lean_dec(v_unused_356_);
v_unused_357_ = lean_ctor_get(v_x_141_, 0);
lean_dec(v_unused_357_);
v___x_306_ = v_x_141_;
v_isShared_307_ = v_isSharedCheck_355_;
goto v_resetjp_305_;
}
else
{
lean_dec(v_x_141_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_355_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
if (lean_obj_tag(v_tail_168_) == 1)
{
lean_object* v_head_308_; lean_object* v_tail_309_; uint32_t v___x_310_; uint32_t v___x_311_; uint8_t v___x_312_; 
v_head_308_ = lean_ctor_get(v_tail_168_, 0);
v_tail_309_ = lean_ctor_get(v_tail_168_, 1);
v___x_310_ = 40;
v___x_311_ = lean_unbox_uint32(v_head_308_);
v___x_312_ = lean_uint32_dec_eq(v___x_311_, v___x_310_);
if (v___x_312_ == 0)
{
lean_object* v___x_313_; lean_object* v___x_315_; 
v___x_313_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__3;
if (v_isShared_307_ == 0)
{
lean_ctor_set(v___x_306_, 0, v___x_313_);
v___x_315_ = v___x_306_;
goto v_reusejp_314_;
}
else
{
lean_object* v_reuseFailAlloc_316_; 
v_reuseFailAlloc_316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_316_, 0, v___x_313_);
lean_ctor_set(v_reuseFailAlloc_316_, 1, v_tail_168_);
v___x_315_ = v_reuseFailAlloc_316_;
goto v_reusejp_314_;
}
v_reusejp_314_:
{
v_cs_143_ = v___x_315_;
goto v___jp_142_;
}
}
else
{
lean_object* v___x_317_; 
lean_inc(v_tail_309_);
lean_dec_ref_known(v_tail_168_, 2);
lean_del_object(v___x_306_);
v___x_317_ = l_Lean_Turbo_Engine_GraphIn_pLevel(v_names_140_, v_tail_309_);
if (lean_obj_tag(v___x_317_) == 0)
{
return v___x_317_;
}
else
{
lean_object* v_a_318_; lean_object* v_snd_319_; 
v_a_318_ = lean_ctor_get(v___x_317_, 0);
lean_inc(v_a_318_);
lean_dec_ref_known(v___x_317_, 1);
v_snd_319_ = lean_ctor_get(v_a_318_, 1);
lean_inc(v_snd_319_);
if (lean_obj_tag(v_snd_319_) == 1)
{
lean_object* v_fst_320_; lean_object* v_head_321_; lean_object* v_tail_322_; uint32_t v___x_323_; uint32_t v___x_324_; uint8_t v___x_325_; 
v_fst_320_ = lean_ctor_get(v_a_318_, 0);
lean_inc(v_fst_320_);
lean_dec(v_a_318_);
v_head_321_ = lean_ctor_get(v_snd_319_, 0);
lean_inc(v_head_321_);
v_tail_322_ = lean_ctor_get(v_snd_319_, 1);
lean_inc(v_tail_322_);
lean_dec_ref_known(v_snd_319_, 2);
v___x_323_ = 44;
v___x_324_ = lean_unbox_uint32(v_head_321_);
lean_dec(v_head_321_);
v___x_325_ = lean_uint32_dec_eq(v___x_324_, v___x_323_);
if (v___x_325_ == 0)
{
lean_dec(v_tail_322_);
lean_dec(v_fst_320_);
goto v___jp_157_;
}
else
{
lean_object* v___x_326_; 
v___x_326_ = l_Lean_Turbo_Engine_GraphIn_pLevel(v_names_140_, v_tail_322_);
if (lean_obj_tag(v___x_326_) == 0)
{
lean_dec(v_fst_320_);
return v___x_326_;
}
else
{
lean_object* v_a_327_; lean_object* v___x_329_; uint8_t v_isShared_330_; uint8_t v_isSharedCheck_350_; 
v_a_327_ = lean_ctor_get(v___x_326_, 0);
v_isSharedCheck_350_ = !lean_is_exclusive(v___x_326_);
if (v_isSharedCheck_350_ == 0)
{
v___x_329_ = v___x_326_;
v_isShared_330_ = v_isSharedCheck_350_;
goto v_resetjp_328_;
}
else
{
lean_inc(v_a_327_);
lean_dec(v___x_326_);
v___x_329_ = lean_box(0);
v_isShared_330_ = v_isSharedCheck_350_;
goto v_resetjp_328_;
}
v_resetjp_328_:
{
lean_object* v_snd_331_; 
v_snd_331_ = lean_ctor_get(v_a_327_, 1);
lean_inc(v_snd_331_);
if (lean_obj_tag(v_snd_331_) == 1)
{
lean_object* v_fst_332_; lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_348_; 
v_fst_332_ = lean_ctor_get(v_a_327_, 0);
v_isSharedCheck_348_ = !lean_is_exclusive(v_a_327_);
if (v_isSharedCheck_348_ == 0)
{
lean_object* v_unused_349_; 
v_unused_349_ = lean_ctor_get(v_a_327_, 1);
lean_dec(v_unused_349_);
v___x_334_ = v_a_327_;
v_isShared_335_ = v_isSharedCheck_348_;
goto v_resetjp_333_;
}
else
{
lean_inc(v_fst_332_);
lean_dec(v_a_327_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_348_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v_head_336_; lean_object* v_tail_337_; uint32_t v___x_338_; uint32_t v___x_339_; uint8_t v___x_340_; 
v_head_336_ = lean_ctor_get(v_snd_331_, 0);
lean_inc(v_head_336_);
v_tail_337_ = lean_ctor_get(v_snd_331_, 1);
lean_inc(v_tail_337_);
lean_dec_ref_known(v_snd_331_, 2);
v___x_338_ = 41;
v___x_339_ = lean_unbox_uint32(v_head_336_);
lean_dec(v_head_336_);
v___x_340_ = lean_uint32_dec_eq(v___x_339_, v___x_338_);
if (v___x_340_ == 0)
{
lean_dec(v_tail_337_);
lean_del_object(v___x_334_);
lean_dec(v_fst_332_);
lean_del_object(v___x_329_);
lean_dec(v_fst_320_);
goto v___jp_159_;
}
else
{
lean_object* v___x_341_; lean_object* v___x_343_; 
v___x_341_ = l_Lean_Level_imax___override(v_fst_320_, v_fst_332_);
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 1, v_tail_337_);
lean_ctor_set(v___x_334_, 0, v___x_341_);
v___x_343_ = v___x_334_;
goto v_reusejp_342_;
}
else
{
lean_object* v_reuseFailAlloc_347_; 
v_reuseFailAlloc_347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_347_, 0, v___x_341_);
lean_ctor_set(v_reuseFailAlloc_347_, 1, v_tail_337_);
v___x_343_ = v_reuseFailAlloc_347_;
goto v_reusejp_342_;
}
v_reusejp_342_:
{
lean_object* v___x_345_; 
if (v_isShared_330_ == 0)
{
lean_ctor_set(v___x_329_, 0, v___x_343_);
v___x_345_ = v___x_329_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v___x_343_);
v___x_345_ = v_reuseFailAlloc_346_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
return v___x_345_;
}
}
}
}
}
else
{
lean_dec(v_snd_331_);
lean_del_object(v___x_329_);
lean_dec(v_a_327_);
lean_dec(v_fst_320_);
goto v___jp_159_;
}
}
}
}
}
else
{
lean_dec(v_snd_319_);
lean_dec(v_a_318_);
goto v___jp_157_;
}
}
}
}
else
{
lean_object* v___x_351_; lean_object* v___x_353_; 
v___x_351_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__3;
if (v_isShared_307_ == 0)
{
lean_ctor_set(v___x_306_, 0, v___x_351_);
v___x_353_ = v___x_306_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v___x_351_);
lean_ctor_set(v_reuseFailAlloc_354_, 1, v_tail_168_);
v___x_353_ = v_reuseFailAlloc_354_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
v_cs_143_ = v___x_353_;
goto v___jp_142_;
}
}
}
}
}
else
{
lean_object* v___x_359_; uint8_t v_isShared_360_; uint8_t v_isSharedCheck_408_; 
lean_inc(v_tail_168_);
v_isSharedCheck_408_ = !lean_is_exclusive(v_x_141_);
if (v_isSharedCheck_408_ == 0)
{
lean_object* v_unused_409_; lean_object* v_unused_410_; 
v_unused_409_ = lean_ctor_get(v_x_141_, 1);
lean_dec(v_unused_409_);
v_unused_410_ = lean_ctor_get(v_x_141_, 0);
lean_dec(v_unused_410_);
v___x_359_ = v_x_141_;
v_isShared_360_ = v_isSharedCheck_408_;
goto v_resetjp_358_;
}
else
{
lean_dec(v_x_141_);
v___x_359_ = lean_box(0);
v_isShared_360_ = v_isSharedCheck_408_;
goto v_resetjp_358_;
}
v_resetjp_358_:
{
if (lean_obj_tag(v_tail_168_) == 1)
{
lean_object* v_head_361_; lean_object* v_tail_362_; uint32_t v___x_363_; uint32_t v___x_364_; uint8_t v___x_365_; 
v_head_361_ = lean_ctor_get(v_tail_168_, 0);
v_tail_362_ = lean_ctor_get(v_tail_168_, 1);
v___x_363_ = 40;
v___x_364_ = lean_unbox_uint32(v_head_361_);
v___x_365_ = lean_uint32_dec_eq(v___x_364_, v___x_363_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_366_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__4;
if (v_isShared_360_ == 0)
{
lean_ctor_set(v___x_359_, 0, v___x_366_);
v___x_368_ = v___x_359_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v_tail_168_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
v_cs_143_ = v___x_368_;
goto v___jp_142_;
}
}
else
{
lean_object* v___x_370_; 
lean_inc(v_tail_362_);
lean_dec_ref_known(v_tail_168_, 2);
lean_del_object(v___x_359_);
v___x_370_ = l_Lean_Turbo_Engine_GraphIn_pLevel(v_names_140_, v_tail_362_);
if (lean_obj_tag(v___x_370_) == 0)
{
return v___x_370_;
}
else
{
lean_object* v_a_371_; lean_object* v_snd_372_; 
v_a_371_ = lean_ctor_get(v___x_370_, 0);
lean_inc(v_a_371_);
lean_dec_ref_known(v___x_370_, 1);
v_snd_372_ = lean_ctor_get(v_a_371_, 1);
lean_inc(v_snd_372_);
if (lean_obj_tag(v_snd_372_) == 1)
{
lean_object* v_fst_373_; lean_object* v_head_374_; lean_object* v_tail_375_; uint32_t v___x_376_; uint32_t v___x_377_; uint8_t v___x_378_; 
v_fst_373_ = lean_ctor_get(v_a_371_, 0);
lean_inc(v_fst_373_);
lean_dec(v_a_371_);
v_head_374_ = lean_ctor_get(v_snd_372_, 0);
lean_inc(v_head_374_);
v_tail_375_ = lean_ctor_get(v_snd_372_, 1);
lean_inc(v_tail_375_);
lean_dec_ref_known(v_snd_372_, 2);
v___x_376_ = 44;
v___x_377_ = lean_unbox_uint32(v_head_374_);
lean_dec(v_head_374_);
v___x_378_ = lean_uint32_dec_eq(v___x_377_, v___x_376_);
if (v___x_378_ == 0)
{
lean_dec(v_tail_375_);
lean_dec(v_fst_373_);
goto v___jp_161_;
}
else
{
lean_object* v___x_379_; 
v___x_379_ = l_Lean_Turbo_Engine_GraphIn_pLevel(v_names_140_, v_tail_375_);
if (lean_obj_tag(v___x_379_) == 0)
{
lean_dec(v_fst_373_);
return v___x_379_;
}
else
{
lean_object* v_a_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_403_; 
v_a_380_ = lean_ctor_get(v___x_379_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v___x_379_);
if (v_isSharedCheck_403_ == 0)
{
v___x_382_ = v___x_379_;
v_isShared_383_ = v_isSharedCheck_403_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_a_380_);
lean_dec(v___x_379_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_403_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v_snd_384_; 
v_snd_384_ = lean_ctor_get(v_a_380_, 1);
lean_inc(v_snd_384_);
if (lean_obj_tag(v_snd_384_) == 1)
{
lean_object* v_fst_385_; lean_object* v___x_387_; uint8_t v_isShared_388_; uint8_t v_isSharedCheck_401_; 
v_fst_385_ = lean_ctor_get(v_a_380_, 0);
v_isSharedCheck_401_ = !lean_is_exclusive(v_a_380_);
if (v_isSharedCheck_401_ == 0)
{
lean_object* v_unused_402_; 
v_unused_402_ = lean_ctor_get(v_a_380_, 1);
lean_dec(v_unused_402_);
v___x_387_ = v_a_380_;
v_isShared_388_ = v_isSharedCheck_401_;
goto v_resetjp_386_;
}
else
{
lean_inc(v_fst_385_);
lean_dec(v_a_380_);
v___x_387_ = lean_box(0);
v_isShared_388_ = v_isSharedCheck_401_;
goto v_resetjp_386_;
}
v_resetjp_386_:
{
lean_object* v_head_389_; lean_object* v_tail_390_; uint32_t v___x_391_; uint32_t v___x_392_; uint8_t v___x_393_; 
v_head_389_ = lean_ctor_get(v_snd_384_, 0);
lean_inc(v_head_389_);
v_tail_390_ = lean_ctor_get(v_snd_384_, 1);
lean_inc(v_tail_390_);
lean_dec_ref_known(v_snd_384_, 2);
v___x_391_ = 41;
v___x_392_ = lean_unbox_uint32(v_head_389_);
lean_dec(v_head_389_);
v___x_393_ = lean_uint32_dec_eq(v___x_392_, v___x_391_);
if (v___x_393_ == 0)
{
lean_dec(v_tail_390_);
lean_del_object(v___x_387_);
lean_dec(v_fst_385_);
lean_del_object(v___x_382_);
lean_dec(v_fst_373_);
goto v___jp_163_;
}
else
{
lean_object* v___x_394_; lean_object* v___x_396_; 
v___x_394_ = l_Lean_Level_max___override(v_fst_373_, v_fst_385_);
if (v_isShared_388_ == 0)
{
lean_ctor_set(v___x_387_, 1, v_tail_390_);
lean_ctor_set(v___x_387_, 0, v___x_394_);
v___x_396_ = v___x_387_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v___x_394_);
lean_ctor_set(v_reuseFailAlloc_400_, 1, v_tail_390_);
v___x_396_ = v_reuseFailAlloc_400_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
lean_object* v___x_398_; 
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 0, v___x_396_);
v___x_398_ = v___x_382_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v___x_396_);
v___x_398_ = v_reuseFailAlloc_399_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
return v___x_398_;
}
}
}
}
}
else
{
lean_dec(v_snd_384_);
lean_del_object(v___x_382_);
lean_dec(v_a_380_);
lean_dec(v_fst_373_);
goto v___jp_163_;
}
}
}
}
}
else
{
lean_dec(v_snd_372_);
lean_dec(v_a_371_);
goto v___jp_161_;
}
}
}
}
else
{
lean_object* v___x_404_; lean_object* v___x_406_; 
v___x_404_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__4;
if (v_isShared_360_ == 0)
{
lean_ctor_set(v___x_359_, 0, v___x_404_);
v___x_406_ = v___x_359_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v___x_404_);
lean_ctor_set(v_reuseFailAlloc_407_, 1, v_tail_168_);
v___x_406_ = v_reuseFailAlloc_407_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
v_cs_143_ = v___x_406_;
goto v___jp_142_;
}
}
}
}
}
else
{
lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_452_; 
lean_inc(v_tail_168_);
v_isSharedCheck_452_ = !lean_is_exclusive(v_x_141_);
if (v_isSharedCheck_452_ == 0)
{
lean_object* v_unused_453_; lean_object* v_unused_454_; 
v_unused_453_ = lean_ctor_get(v_x_141_, 1);
lean_dec(v_unused_453_);
v_unused_454_ = lean_ctor_get(v_x_141_, 0);
lean_dec(v_unused_454_);
v___x_412_ = v_x_141_;
v_isShared_413_ = v_isSharedCheck_452_;
goto v_resetjp_411_;
}
else
{
lean_dec(v_x_141_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_452_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
if (lean_obj_tag(v_tail_168_) == 1)
{
lean_object* v_head_414_; lean_object* v_tail_415_; uint32_t v___x_416_; uint32_t v___x_417_; uint8_t v___x_418_; 
v_head_414_ = lean_ctor_get(v_tail_168_, 0);
v_tail_415_ = lean_ctor_get(v_tail_168_, 1);
v___x_416_ = 40;
v___x_417_ = lean_unbox_uint32(v_head_414_);
v___x_418_ = lean_uint32_dec_eq(v___x_417_, v___x_416_);
if (v___x_418_ == 0)
{
lean_object* v___x_419_; lean_object* v___x_421_; 
v___x_419_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__5;
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 0, v___x_419_);
v___x_421_ = v___x_412_;
goto v_reusejp_420_;
}
else
{
lean_object* v_reuseFailAlloc_422_; 
v_reuseFailAlloc_422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_422_, 0, v___x_419_);
lean_ctor_set(v_reuseFailAlloc_422_, 1, v_tail_168_);
v___x_421_ = v_reuseFailAlloc_422_;
goto v_reusejp_420_;
}
v_reusejp_420_:
{
v_cs_143_ = v___x_421_;
goto v___jp_142_;
}
}
else
{
lean_object* v___x_423_; 
lean_inc(v_tail_415_);
lean_dec_ref_known(v_tail_168_, 2);
lean_del_object(v___x_412_);
v___x_423_ = l_Lean_Turbo_Engine_GraphIn_pLevel(v_names_140_, v_tail_415_);
if (lean_obj_tag(v___x_423_) == 0)
{
return v___x_423_;
}
else
{
lean_object* v_a_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_447_; 
v_a_424_ = lean_ctor_get(v___x_423_, 0);
v_isSharedCheck_447_ = !lean_is_exclusive(v___x_423_);
if (v_isSharedCheck_447_ == 0)
{
v___x_426_ = v___x_423_;
v_isShared_427_ = v_isSharedCheck_447_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_a_424_);
lean_dec(v___x_423_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_447_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v_snd_428_; 
v_snd_428_ = lean_ctor_get(v_a_424_, 1);
lean_inc(v_snd_428_);
if (lean_obj_tag(v_snd_428_) == 1)
{
lean_object* v_fst_429_; lean_object* v___x_431_; uint8_t v_isShared_432_; uint8_t v_isSharedCheck_445_; 
v_fst_429_ = lean_ctor_get(v_a_424_, 0);
v_isSharedCheck_445_ = !lean_is_exclusive(v_a_424_);
if (v_isSharedCheck_445_ == 0)
{
lean_object* v_unused_446_; 
v_unused_446_ = lean_ctor_get(v_a_424_, 1);
lean_dec(v_unused_446_);
v___x_431_ = v_a_424_;
v_isShared_432_ = v_isSharedCheck_445_;
goto v_resetjp_430_;
}
else
{
lean_inc(v_fst_429_);
lean_dec(v_a_424_);
v___x_431_ = lean_box(0);
v_isShared_432_ = v_isSharedCheck_445_;
goto v_resetjp_430_;
}
v_resetjp_430_:
{
lean_object* v_head_433_; lean_object* v_tail_434_; uint32_t v___x_435_; uint32_t v___x_436_; uint8_t v___x_437_; 
v_head_433_ = lean_ctor_get(v_snd_428_, 0);
lean_inc(v_head_433_);
v_tail_434_ = lean_ctor_get(v_snd_428_, 1);
lean_inc(v_tail_434_);
lean_dec_ref_known(v_snd_428_, 2);
v___x_435_ = 41;
v___x_436_ = lean_unbox_uint32(v_head_433_);
lean_dec(v_head_433_);
v___x_437_ = lean_uint32_dec_eq(v___x_436_, v___x_435_);
if (v___x_437_ == 0)
{
lean_dec(v_tail_434_);
lean_del_object(v___x_431_);
lean_dec(v_fst_429_);
lean_del_object(v___x_426_);
goto v___jp_165_;
}
else
{
lean_object* v___x_438_; lean_object* v___x_440_; 
v___x_438_ = l_Lean_Level_succ___override(v_fst_429_);
if (v_isShared_432_ == 0)
{
lean_ctor_set(v___x_431_, 1, v_tail_434_);
lean_ctor_set(v___x_431_, 0, v___x_438_);
v___x_440_ = v___x_431_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v___x_438_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v_tail_434_);
v___x_440_ = v_reuseFailAlloc_444_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
lean_object* v___x_442_; 
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 0, v___x_440_);
v___x_442_ = v___x_426_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_443_; 
v_reuseFailAlloc_443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_443_, 0, v___x_440_);
v___x_442_ = v_reuseFailAlloc_443_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
return v___x_442_;
}
}
}
}
}
else
{
lean_dec(v_snd_428_);
lean_del_object(v___x_426_);
lean_dec(v_a_424_);
goto v___jp_165_;
}
}
}
}
}
else
{
lean_object* v___x_448_; lean_object* v___x_450_; 
v___x_448_ = l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__5;
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 0, v___x_448_);
v___x_450_ = v___x_412_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v___x_448_);
lean_ctor_set(v_reuseFailAlloc_451_, 1, v_tail_168_);
v___x_450_ = v_reuseFailAlloc_451_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
v_cs_143_ = v___x_450_;
goto v___jp_142_;
}
}
}
}
}
else
{
lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; 
lean_inc(v_tail_168_);
lean_dec_ref_known(v_x_141_, 2);
v___x_455_ = lean_box(0);
v___x_456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_456_, 0, v___x_455_);
lean_ctor_set(v___x_456_, 1, v_tail_168_);
v___x_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_457_, 0, v___x_456_);
return v___x_457_;
}
}
else
{
v_cs_143_ = v_x_141_;
goto v___jp_142_;
}
v___jp_142_:
{
lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_144_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__0));
v___x_145_ = lean_unsigned_to_nat(12u);
v___x_146_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__1));
lean_inc(v_cs_143_);
v___x_147_ = l___private_Init_Data_List_Impl_0__List_takeTR_go(lean_box(0), v_cs_143_, v_cs_143_, v___x_145_, v___x_146_);
lean_dec(v_cs_143_);
v___x_148_ = lean_string_mk(v___x_147_);
v___x_149_ = lean_string_append(v___x_144_, v___x_148_);
lean_dec_ref(v___x_148_);
v___x_150_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_151_ = lean_string_append(v___x_149_, v___x_150_);
v___x_152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_152_, 0, v___x_151_);
return v___x_152_;
}
v___jp_153_:
{
lean_object* v___x_154_; 
v___x_154_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__4));
return v___x_154_;
}
v___jp_155_:
{
lean_object* v___x_156_; 
v___x_156_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__6));
return v___x_156_;
}
v___jp_157_:
{
lean_object* v___x_158_; 
v___x_158_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__8));
return v___x_158_;
}
v___jp_159_:
{
lean_object* v___x_160_; 
v___x_160_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__10));
return v___x_160_;
}
v___jp_161_:
{
lean_object* v___x_162_; 
v___x_162_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__12));
return v___x_162_;
}
v___jp_163_:
{
lean_object* v___x_164_; 
v___x_164_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__14));
return v___x_164_;
}
v___jp_165_:
{
lean_object* v___x_166_; 
v___x_166_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__16));
return v___x_166_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_pLevel___boxed(lean_object* v_names_458_, lean_object* v_x_459_){
_start:
{
lean_object* v_res_460_; 
v_res_460_ = l_Lean_Turbo_Engine_GraphIn_pLevel(v_names_458_, v_x_459_);
lean_dec_ref(v_names_458_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_parseLevel(lean_object* v_names_462_, lean_object* v_s_463_){
_start:
{
lean_object* v___x_464_; lean_object* v___x_465_; 
v___x_464_ = lean_string_data(v_s_463_);
v___x_465_ = l_Lean_Turbo_Engine_GraphIn_pLevel(v_names_462_, v___x_464_);
if (lean_obj_tag(v___x_465_) == 0)
{
lean_object* v_a_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_473_; 
v_a_466_ = lean_ctor_get(v___x_465_, 0);
v_isSharedCheck_473_ = !lean_is_exclusive(v___x_465_);
if (v_isSharedCheck_473_ == 0)
{
v___x_468_ = v___x_465_;
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_a_466_);
lean_dec(v___x_465_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v___x_471_; 
if (v_isShared_469_ == 0)
{
v___x_471_ = v___x_468_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v_a_466_);
v___x_471_ = v_reuseFailAlloc_472_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
return v___x_471_;
}
}
}
else
{
lean_object* v_a_474_; lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_492_; 
v_a_474_ = lean_ctor_get(v___x_465_, 0);
v_isSharedCheck_492_ = !lean_is_exclusive(v___x_465_);
if (v_isSharedCheck_492_ == 0)
{
v___x_476_ = v___x_465_;
v_isShared_477_ = v_isSharedCheck_492_;
goto v_resetjp_475_;
}
else
{
lean_inc(v_a_474_);
lean_dec(v___x_465_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_492_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
lean_object* v_fst_478_; lean_object* v_snd_479_; uint8_t v___x_480_; 
v_fst_478_ = lean_ctor_get(v_a_474_, 0);
lean_inc(v_fst_478_);
v_snd_479_ = lean_ctor_get(v_a_474_, 1);
lean_inc(v_snd_479_);
lean_dec(v_a_474_);
v___x_480_ = l_List_isEmpty___redArg(v_snd_479_);
if (v___x_480_ == 0)
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_487_; 
lean_dec(v_fst_478_);
v___x_481_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_parseLevel___closed__0));
v___x_482_ = lean_string_mk(v_snd_479_);
v___x_483_ = lean_string_append(v___x_481_, v___x_482_);
lean_dec_ref(v___x_482_);
v___x_484_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_485_ = lean_string_append(v___x_483_, v___x_484_);
if (v_isShared_477_ == 0)
{
lean_ctor_set_tag(v___x_476_, 0);
lean_ctor_set(v___x_476_, 0, v___x_485_);
v___x_487_ = v___x_476_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_488_; 
v_reuseFailAlloc_488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_488_, 0, v___x_485_);
v___x_487_ = v_reuseFailAlloc_488_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
return v___x_487_;
}
}
else
{
lean_object* v___x_490_; 
lean_dec(v_snd_479_);
if (v_isShared_477_ == 0)
{
lean_ctor_set(v___x_476_, 0, v_fst_478_);
v___x_490_ = v___x_476_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_491_, 0, v_fst_478_);
v___x_490_ = v_reuseFailAlloc_491_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
return v___x_490_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_parseLevel___boxed(lean_object* v_names_493_, lean_object* v_s_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l_Lean_Turbo_Engine_GraphIn_parseLevel(v_names_493_, v_s_494_);
lean_dec_ref(v_names_493_);
return v_res_495_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg(lean_object* v_as_x27_502_, lean_object* v_b_503_){
_start:
{
if (lean_obj_tag(v_as_x27_502_) == 0)
{
lean_object* v___x_504_; 
v___x_504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_504_, 0, v_b_503_);
return v___x_504_;
}
else
{
lean_object* v_snd_505_; uint8_t v___x_506_; 
v_snd_505_ = lean_ctor_get(v_b_503_, 1);
v___x_506_ = lean_unbox(v_snd_505_);
if (v___x_506_ == 0)
{
lean_object* v_head_507_; lean_object* v_tail_508_; lean_object* v_fst_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_527_; 
lean_inc(v_snd_505_);
v_head_507_ = lean_ctor_get(v_as_x27_502_, 0);
v_tail_508_ = lean_ctor_get(v_as_x27_502_, 1);
v_fst_509_ = lean_ctor_get(v_b_503_, 0);
v_isSharedCheck_527_ = !lean_is_exclusive(v_b_503_);
if (v_isSharedCheck_527_ == 0)
{
lean_object* v_unused_528_; 
v_unused_528_ = lean_ctor_get(v_b_503_, 1);
lean_dec(v_unused_528_);
v___x_511_ = v_b_503_;
v_isShared_512_ = v_isSharedCheck_527_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_fst_509_);
lean_dec(v_b_503_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_527_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
uint32_t v___x_513_; uint32_t v___x_514_; uint8_t v___x_515_; 
v___x_513_ = 92;
v___x_514_ = lean_unbox_uint32(v_head_507_);
v___x_515_ = lean_uint32_dec_eq(v___x_514_, v___x_513_);
if (v___x_515_ == 0)
{
uint32_t v___x_516_; lean_object* v___x_517_; lean_object* v___x_519_; 
v___x_516_ = lean_unbox_uint32(v_head_507_);
v___x_517_ = lean_string_push(v_fst_509_, v___x_516_);
if (v_isShared_512_ == 0)
{
lean_ctor_set(v___x_511_, 0, v___x_517_);
v___x_519_ = v___x_511_;
goto v_reusejp_518_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v___x_517_);
lean_ctor_set(v_reuseFailAlloc_521_, 1, v_snd_505_);
v___x_519_ = v_reuseFailAlloc_521_;
goto v_reusejp_518_;
}
v_reusejp_518_:
{
v_as_x27_502_ = v_tail_508_;
v_b_503_ = v___x_519_;
goto _start;
}
}
else
{
lean_object* v___x_522_; lean_object* v___x_524_; 
lean_dec(v_snd_505_);
v___x_522_ = lean_box(v___x_515_);
if (v_isShared_512_ == 0)
{
lean_ctor_set(v___x_511_, 1, v___x_522_);
v___x_524_ = v___x_511_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_526_; 
v_reuseFailAlloc_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_526_, 0, v_fst_509_);
lean_ctor_set(v_reuseFailAlloc_526_, 1, v___x_522_);
v___x_524_ = v_reuseFailAlloc_526_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
v_as_x27_502_ = v_tail_508_;
v_b_503_ = v___x_524_;
goto _start;
}
}
}
}
else
{
lean_object* v_head_529_; lean_object* v_tail_530_; lean_object* v_fst_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_567_; 
v_head_529_ = lean_ctor_get(v_as_x27_502_, 0);
v_tail_530_ = lean_ctor_get(v_as_x27_502_, 1);
v_fst_531_ = lean_ctor_get(v_b_503_, 0);
v_isSharedCheck_567_ = !lean_is_exclusive(v_b_503_);
if (v_isSharedCheck_567_ == 0)
{
lean_object* v_unused_568_; 
v_unused_568_ = lean_ctor_get(v_b_503_, 1);
lean_dec(v_unused_568_);
v___x_533_ = v_b_503_;
v_isShared_534_ = v_isSharedCheck_567_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_fst_531_);
lean_dec(v_b_503_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_567_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
uint8_t v_esc_535_; lean_object* v___y_537_; uint32_t v___x_544_; uint32_t v___x_545_; uint8_t v___x_546_; 
v_esc_535_ = 0;
v___x_544_ = 92;
v___x_545_ = lean_unbox_uint32(v_head_529_);
v___x_546_ = lean_uint32_dec_eq(v___x_545_, v___x_544_);
if (v___x_546_ == 0)
{
uint32_t v___x_547_; uint32_t v___x_548_; uint8_t v___x_549_; 
v___x_547_ = 112;
v___x_548_ = lean_unbox_uint32(v_head_529_);
v___x_549_ = lean_uint32_dec_eq(v___x_548_, v___x_547_);
if (v___x_549_ == 0)
{
uint32_t v___x_550_; uint32_t v___x_551_; uint8_t v___x_552_; 
v___x_550_ = 110;
v___x_551_ = lean_unbox_uint32(v_head_529_);
v___x_552_ = lean_uint32_dec_eq(v___x_551_, v___x_550_);
if (v___x_552_ == 0)
{
uint32_t v___x_553_; uint32_t v___x_554_; uint8_t v___x_555_; 
v___x_553_ = 114;
v___x_554_ = lean_unbox_uint32(v_head_529_);
v___x_555_ = lean_uint32_dec_eq(v___x_554_, v___x_553_);
if (v___x_555_ == 0)
{
uint32_t v___x_556_; uint32_t v___x_557_; uint8_t v___x_558_; 
v___x_556_ = 116;
v___x_557_ = lean_unbox_uint32(v_head_529_);
v___x_558_ = lean_uint32_dec_eq(v___x_557_, v___x_556_);
if (v___x_558_ == 0)
{
lean_object* v___x_559_; uint32_t v___x_560_; lean_object* v___x_561_; 
v___x_559_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0));
v___x_560_ = lean_unbox_uint32(v_head_529_);
v___x_561_ = lean_string_push(v___x_559_, v___x_560_);
v___y_537_ = v___x_561_;
goto v___jp_536_;
}
else
{
lean_object* v___x_562_; 
v___x_562_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__1));
v___y_537_ = v___x_562_;
goto v___jp_536_;
}
}
else
{
lean_object* v___x_563_; 
v___x_563_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__2));
v___y_537_ = v___x_563_;
goto v___jp_536_;
}
}
else
{
lean_object* v___x_564_; 
v___x_564_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__3));
v___y_537_ = v___x_564_;
goto v___jp_536_;
}
}
else
{
lean_object* v___x_565_; 
v___x_565_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__4));
v___y_537_ = v___x_565_;
goto v___jp_536_;
}
}
else
{
lean_object* v___x_566_; 
v___x_566_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__5));
v___y_537_ = v___x_566_;
goto v___jp_536_;
}
v___jp_536_:
{
lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_541_; 
v___x_538_ = lean_string_append(v_fst_531_, v___y_537_);
lean_dec_ref(v___y_537_);
v___x_539_ = lean_box(v_esc_535_);
if (v_isShared_534_ == 0)
{
lean_ctor_set(v___x_533_, 1, v___x_539_);
lean_ctor_set(v___x_533_, 0, v___x_538_);
v___x_541_ = v___x_533_;
goto v_reusejp_540_;
}
else
{
lean_object* v_reuseFailAlloc_543_; 
v_reuseFailAlloc_543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_543_, 0, v___x_538_);
lean_ctor_set(v_reuseFailAlloc_543_, 1, v___x_539_);
v___x_541_ = v_reuseFailAlloc_543_;
goto v_reusejp_540_;
}
v_reusejp_540_:
{
v_as_x27_502_ = v_tail_530_;
v_b_503_ = v___x_541_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___boxed(lean_object* v_as_x27_569_, lean_object* v_b_570_){
_start:
{
lean_object* v_res_571_; 
v_res_571_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg(v_as_x27_569_, v_b_570_);
lean_dec(v_as_x27_569_);
return v_res_571_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp(lean_object* v_s_579_){
_start:
{
lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v_a_583_; lean_object* v___x_585_; uint8_t v_isShared_586_; uint8_t v_isSharedCheck_594_; 
v___x_580_ = lean_string_data(v_s_579_);
v___x_581_ = ((lean_object*)(l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__0));
v___x_582_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg(v___x_580_, v___x_581_);
lean_dec(v___x_580_);
v_a_583_ = lean_ctor_get(v___x_582_, 0);
v_isSharedCheck_594_ = !lean_is_exclusive(v___x_582_);
if (v_isSharedCheck_594_ == 0)
{
v___x_585_ = v___x_582_;
v_isShared_586_ = v_isSharedCheck_594_;
goto v_resetjp_584_;
}
else
{
lean_inc(v_a_583_);
lean_dec(v___x_582_);
v___x_585_ = lean_box(0);
v_isShared_586_ = v_isSharedCheck_594_;
goto v_resetjp_584_;
}
v_resetjp_584_:
{
lean_object* v_snd_587_; uint8_t v___x_588_; 
v_snd_587_ = lean_ctor_get(v_a_583_, 1);
v___x_588_ = lean_unbox(v_snd_587_);
if (v___x_588_ == 0)
{
lean_object* v_fst_589_; lean_object* v___x_591_; 
v_fst_589_ = lean_ctor_get(v_a_583_, 0);
lean_inc(v_fst_589_);
lean_dec(v_a_583_);
if (v_isShared_586_ == 0)
{
lean_ctor_set(v___x_585_, 0, v_fst_589_);
v___x_591_ = v___x_585_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v_fst_589_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
else
{
lean_object* v___x_593_; 
lean_del_object(v___x_585_);
lean_dec(v_a_583_);
v___x_593_ = ((lean_object*)(l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp___closed__2));
return v___x_593_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0(lean_object* v_as_595_, lean_object* v_as_x27_596_, lean_object* v_b_597_, lean_object* v_a_598_){
_start:
{
lean_object* v___x_599_; 
v___x_599_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg(v_as_x27_596_, v_b_597_);
return v___x_599_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___boxed(lean_object* v_as_600_, lean_object* v_as_x27_601_, lean_object* v_b_602_, lean_object* v_a_603_){
_start:
{
lean_object* v_res_604_; 
v_res_604_ = l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0(v_as_600_, v_as_x27_601_, v_b_602_, v_a_603_);
lean_dec(v_as_x27_601_);
lean_dec(v_as_600_);
return v_res_604_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___boxed__const__1(void){
_start:
{
uint32_t v___x_610_; lean_object* v___x_611_; 
v___x_610_ = 65;
v___x_611_ = lean_box_uint32(v___x_610_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg(lean_object* v_as_x27_612_, lean_object* v_b_613_){
_start:
{
if (lean_obj_tag(v_as_x27_612_) == 0)
{
lean_object* v___x_614_; 
v___x_614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_614_, 0, v_b_613_);
return v___x_614_;
}
else
{
lean_object* v_head_615_; lean_object* v_tail_616_; lean_object* v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v_head_615_ = lean_ctor_get(v_as_x27_612_, 0);
v_tail_616_ = lean_ctor_get(v_as_x27_612_, 1);
v___x_617_ = lean_string_utf8_byte_size(v_head_615_);
v___x_618_ = lean_unsigned_to_nat(0u);
v___x_619_ = lean_nat_dec_eq(v___x_617_, v___x_618_);
if (v___x_619_ == 0)
{
lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; uint32_t v___x_626_; uint32_t v___x_627_; uint8_t v___x_628_; 
lean_inc(v_head_615_);
v___x_620_ = lean_string_data(v_head_615_);
v___x_621_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___boxed__const__1;
v___x_622_ = l_List_head_x21___redArg(v___x_621_, v___x_620_);
v___x_623_ = lean_unsigned_to_nat(1u);
v___x_624_ = l_List_drop___redArg(v___x_623_, v___x_620_);
lean_dec(v___x_620_);
v___x_625_ = lean_string_mk(v___x_624_);
v___x_626_ = 115;
v___x_627_ = lean_unbox_uint32(v___x_622_);
v___x_628_ = lean_uint32_dec_eq(v___x_627_, v___x_626_);
if (v___x_628_ == 0)
{
uint32_t v___x_629_; uint32_t v___x_630_; uint8_t v___x_631_; 
v___x_629_ = 110;
v___x_630_ = lean_unbox_uint32(v___x_622_);
v___x_631_ = lean_uint32_dec_eq(v___x_630_, v___x_629_);
if (v___x_631_ == 0)
{
lean_object* v___x_632_; lean_object* v___x_633_; uint32_t v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
lean_dec_ref(v___x_625_);
lean_dec(v_b_613_);
v___x_632_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__0));
v___x_633_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0));
v___x_634_ = lean_unbox_uint32(v___x_622_);
lean_dec(v___x_622_);
v___x_635_ = lean_string_push(v___x_633_, v___x_634_);
v___x_636_ = lean_string_append(v___x_632_, v___x_635_);
lean_dec_ref(v___x_635_);
v___x_637_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_638_ = lean_string_append(v___x_636_, v___x_637_);
v___x_639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_639_, 0, v___x_638_);
return v___x_639_;
}
else
{
lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; 
lean_dec(v___x_622_);
v___x_640_ = lean_string_utf8_byte_size(v___x_625_);
lean_inc_ref(v___x_625_);
v___x_641_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_641_, 0, v___x_625_);
lean_ctor_set(v___x_641_, 1, v___x_618_);
lean_ctor_set(v___x_641_, 2, v___x_640_);
v___x_642_ = l_String_Slice_toNat_x3f(v___x_641_);
lean_dec_ref_known(v___x_641_, 3);
if (lean_obj_tag(v___x_642_) == 0)
{
lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; 
lean_dec(v_b_613_);
v___x_643_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__1));
v___x_644_ = lean_string_append(v___x_643_, v___x_625_);
lean_dec_ref(v___x_625_);
v___x_645_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_646_ = lean_string_append(v___x_644_, v___x_645_);
v___x_647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_647_, 0, v___x_646_);
return v___x_647_;
}
else
{
lean_object* v_val_648_; lean_object* v___x_649_; 
lean_dec_ref(v___x_625_);
v_val_648_ = lean_ctor_get(v___x_642_, 0);
lean_inc(v_val_648_);
lean_dec_ref_known(v___x_642_, 1);
v___x_649_ = l_Lean_Name_num___override(v_b_613_, v_val_648_);
v_as_x27_612_ = v_tail_616_;
v_b_613_ = v___x_649_;
goto _start;
}
}
}
else
{
lean_object* v___x_651_; 
lean_dec(v___x_622_);
v___x_651_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp(v___x_625_);
if (lean_obj_tag(v___x_651_) == 0)
{
lean_object* v_a_652_; lean_object* v___x_654_; uint8_t v_isShared_655_; uint8_t v_isSharedCheck_659_; 
lean_dec(v_b_613_);
v_a_652_ = lean_ctor_get(v___x_651_, 0);
v_isSharedCheck_659_ = !lean_is_exclusive(v___x_651_);
if (v_isSharedCheck_659_ == 0)
{
v___x_654_ = v___x_651_;
v_isShared_655_ = v_isSharedCheck_659_;
goto v_resetjp_653_;
}
else
{
lean_inc(v_a_652_);
lean_dec(v___x_651_);
v___x_654_ = lean_box(0);
v_isShared_655_ = v_isSharedCheck_659_;
goto v_resetjp_653_;
}
v_resetjp_653_:
{
lean_object* v___x_657_; 
if (v_isShared_655_ == 0)
{
v___x_657_ = v___x_654_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v_a_652_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
}
else
{
lean_object* v_a_660_; lean_object* v___x_661_; 
v_a_660_ = lean_ctor_get(v___x_651_, 0);
lean_inc(v_a_660_);
lean_dec_ref_known(v___x_651_, 1);
v___x_661_ = l_Lean_Name_str___override(v_b_613_, v_a_660_);
v_as_x27_612_ = v_tail_616_;
v_b_613_ = v___x_661_;
goto _start;
}
}
}
else
{
lean_object* v___x_663_; 
lean_dec(v_b_613_);
v___x_663_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___closed__3));
return v___x_663_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___boxed(lean_object* v_as_x27_664_, lean_object* v_b_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg(v_as_x27_664_, v_b_665_);
lean_dec(v_as_x27_664_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_decodeName(lean_object* v_s_672_){
_start:
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; 
v___x_673_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__4));
v___x_674_ = lean_unsigned_to_nat(0u);
v___x_675_ = lean_box(0);
v___x_676_ = l_String_splitOnAux(v_s_672_, v___x_673_, v___x_674_, v___x_674_, v___x_674_, v___x_675_);
if (lean_obj_tag(v___x_676_) == 0)
{
lean_object* v___x_677_; 
v___x_677_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_decodeName___closed__1));
return v___x_677_;
}
else
{
lean_object* v_head_678_; lean_object* v_tail_679_; lean_object* v___x_680_; uint8_t v___x_681_; 
v_head_678_ = lean_ctor_get(v___x_676_, 0);
lean_inc(v_head_678_);
v_tail_679_ = lean_ctor_get(v___x_676_, 1);
lean_inc(v_tail_679_);
lean_dec_ref_known(v___x_676_, 2);
v___x_680_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_decodeName___closed__2));
v___x_681_ = lean_string_dec_eq(v_head_678_, v___x_680_);
if (v___x_681_ == 0)
{
lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; 
lean_dec(v_tail_679_);
v___x_682_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_decodeName___closed__3));
v___x_683_ = lean_string_append(v___x_682_, v_head_678_);
lean_dec(v_head_678_);
v___x_684_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_685_ = lean_string_append(v___x_683_, v___x_684_);
v___x_686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_686_, 0, v___x_685_);
return v___x_686_;
}
else
{
lean_object* v_n_687_; lean_object* v___x_688_; 
lean_dec(v_head_678_);
v_n_687_ = lean_box(0);
v___x_688_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg(v_tail_679_, v_n_687_);
lean_dec(v_tail_679_);
return v___x_688_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_decodeName___boxed(lean_object* v_s_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Lean_Turbo_Engine_GraphIn_decodeName(v_s_689_);
lean_dec_ref(v_s_689_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0(lean_object* v_as_691_, lean_object* v_as_x27_692_, lean_object* v_b_693_, lean_object* v_a_694_){
_start:
{
lean_object* v___x_695_; 
v___x_695_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg(v_as_x27_692_, v_b_693_);
return v___x_695_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___boxed(lean_object* v_as_696_, lean_object* v_as_x27_697_, lean_object* v_b_698_, lean_object* v_a_699_){
_start:
{
lean_object* v_res_700_; 
v_res_700_ = l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0(v_as_696_, v_as_x27_697_, v_b_698_, v_a_699_);
lean_dec(v_as_x27_697_);
lean_dec(v_as_696_);
return v_res_700_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__1(void){
_start:
{
lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; 
v___x_710_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__0));
v___x_711_ = lean_unsigned_to_nat(0u);
v___x_712_ = l_ByteArray_empty;
v___x_713_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_713_, 0, v___x_712_);
lean_ctor_set(v___x_713_, 1, v___x_711_);
lean_ctor_set(v___x_713_, 2, v___x_710_);
lean_ctor_set(v___x_713_, 3, v___x_710_);
lean_ctor_set(v___x_713_, 4, v___x_710_);
lean_ctor_set(v___x_713_, 5, v___x_710_);
return v___x_713_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default(void){
_start:
{
lean_object* v___x_714_; 
v___x_714_ = lean_obj_once(&l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__1, &l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__1_once, _init_l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default___closed__1);
return v___x_714_;
}
}
static lean_object* _init_l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph(void){
_start:
{
lean_object* v___x_715_; 
v___x_715_ = l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default;
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32_spec__0(lean_object* v_a_716_){
_start:
{
lean_object* v___x_717_; 
v___x_717_ = lean_nat_to_int(v_a_716_);
return v___x_717_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0(lean_object* v_xs_718_, lean_object* v_i_719_){
_start:
{
lean_object* v___x_720_; uint8_t v___x_721_; 
v___x_720_ = lean_byte_array_size(v_xs_718_);
v___x_721_ = lean_nat_dec_lt(v_i_719_, v___x_720_);
return v___x_721_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0___boxed(lean_object* v_xs_722_, lean_object* v_i_723_){
_start:
{
uint8_t v_res_724_; lean_object* v_r_725_; 
v_res_724_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0(v_xs_722_, v_i_723_);
lean_dec(v_i_723_);
lean_dec_ref(v_xs_722_);
v_r_725_ = lean_box(v_res_724_);
return v_r_725_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___closed__0(void){
_start:
{
lean_object* v___x_726_; lean_object* v___x_727_; 
v___x_726_ = lean_cstr_to_nat("4294967296");
v___x_727_ = lean_nat_to_int(v___x_726_);
return v___x_727_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(lean_object* v_ba_728_, lean_object* v_o_729_){
_start:
{
uint32_t v___y_731_; uint8_t v___y_732_; uint8_t v___x_747_; uint32_t v___y_749_; uint8_t v___y_750_; uint32_t v___y_763_; uint8_t v___y_764_; uint8_t v___y_777_; uint8_t v___x_786_; 
v___x_747_ = 0;
v___x_786_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0(v_ba_728_, v_o_729_);
if (v___x_786_ == 0)
{
lean_object* v___x_787_; lean_object* v___x_788_; uint8_t v___x_789_; 
v___x_787_ = lean_box(v___x_747_);
v___x_788_ = l_outOfBounds___redArg(v___x_787_);
lean_dec(v___x_787_);
v___x_789_ = lean_unbox(v___x_788_);
lean_dec(v___x_788_);
v___y_777_ = v___x_789_;
goto v___jp_776_;
}
else
{
uint8_t v___x_790_; 
v___x_790_ = lean_byte_array_fget(v_ba_728_, v_o_729_);
v___y_777_ = v___x_790_;
goto v___jp_776_;
}
v___jp_730_:
{
uint32_t v___x_733_; uint32_t v___x_734_; uint32_t v___x_735_; uint32_t v_u_736_; uint32_t v___x_737_; uint32_t v___x_738_; uint32_t v___x_739_; uint8_t v___x_740_; 
v___x_733_ = lean_uint8_to_uint32(v___y_732_);
v___x_734_ = 24;
v___x_735_ = lean_uint32_shift_left(v___x_733_, v___x_734_);
v_u_736_ = lean_uint32_lor(v___y_731_, v___x_735_);
v___x_737_ = 2147483648;
v___x_738_ = lean_uint32_land(v_u_736_, v___x_737_);
v___x_739_ = 0;
v___x_740_ = lean_uint32_dec_eq(v___x_738_, v___x_739_);
if (v___x_740_ == 0)
{
lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_741_ = lean_uint32_to_nat(v_u_736_);
v___x_742_ = lean_nat_to_int(v___x_741_);
v___x_743_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___closed__0, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___closed__0_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___closed__0);
v___x_744_ = lean_int_sub(v___x_742_, v___x_743_);
lean_dec(v___x_742_);
return v___x_744_;
}
else
{
lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_745_ = lean_uint32_to_nat(v_u_736_);
v___x_746_ = lean_nat_to_int(v___x_745_);
return v___x_746_;
}
}
v___jp_748_:
{
uint32_t v___x_751_; uint32_t v___x_752_; uint32_t v___x_753_; uint32_t v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; uint8_t v___x_757_; 
v___x_751_ = lean_uint8_to_uint32(v___y_750_);
v___x_752_ = 16;
v___x_753_ = lean_uint32_shift_left(v___x_751_, v___x_752_);
v___x_754_ = lean_uint32_lor(v___y_749_, v___x_753_);
v___x_755_ = lean_unsigned_to_nat(3u);
v___x_756_ = lean_nat_add(v_o_729_, v___x_755_);
v___x_757_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0(v_ba_728_, v___x_756_);
if (v___x_757_ == 0)
{
lean_object* v___x_758_; lean_object* v___x_759_; uint8_t v___x_760_; 
lean_dec(v___x_756_);
v___x_758_ = lean_box(v___x_747_);
v___x_759_ = l_outOfBounds___redArg(v___x_758_);
lean_dec(v___x_758_);
v___x_760_ = lean_unbox(v___x_759_);
lean_dec(v___x_759_);
v___y_731_ = v___x_754_;
v___y_732_ = v___x_760_;
goto v___jp_730_;
}
else
{
uint8_t v___x_761_; 
v___x_761_ = lean_byte_array_fget(v_ba_728_, v___x_756_);
lean_dec(v___x_756_);
v___y_731_ = v___x_754_;
v___y_732_ = v___x_761_;
goto v___jp_730_;
}
}
v___jp_762_:
{
uint32_t v___x_765_; uint32_t v___x_766_; uint32_t v___x_767_; uint32_t v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; uint8_t v___x_771_; 
v___x_765_ = lean_uint8_to_uint32(v___y_764_);
v___x_766_ = 8;
v___x_767_ = lean_uint32_shift_left(v___x_765_, v___x_766_);
v___x_768_ = lean_uint32_lor(v___y_763_, v___x_767_);
v___x_769_ = lean_unsigned_to_nat(2u);
v___x_770_ = lean_nat_add(v_o_729_, v___x_769_);
v___x_771_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0(v_ba_728_, v___x_770_);
if (v___x_771_ == 0)
{
lean_object* v___x_772_; lean_object* v___x_773_; uint8_t v___x_774_; 
lean_dec(v___x_770_);
v___x_772_ = lean_box(v___x_747_);
v___x_773_ = l_outOfBounds___redArg(v___x_772_);
lean_dec(v___x_772_);
v___x_774_ = lean_unbox(v___x_773_);
lean_dec(v___x_773_);
v___y_749_ = v___x_768_;
v___y_750_ = v___x_774_;
goto v___jp_748_;
}
else
{
uint8_t v___x_775_; 
v___x_775_ = lean_byte_array_fget(v_ba_728_, v___x_770_);
lean_dec(v___x_770_);
v___y_749_ = v___x_768_;
v___y_750_ = v___x_775_;
goto v___jp_748_;
}
}
v___jp_776_:
{
uint32_t v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; uint8_t v___x_781_; 
v___x_778_ = lean_uint8_to_uint32(v___y_777_);
v___x_779_ = lean_unsigned_to_nat(1u);
v___x_780_ = lean_nat_add(v_o_729_, v___x_779_);
v___x_781_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___lam__0(v_ba_728_, v___x_780_);
if (v___x_781_ == 0)
{
lean_object* v___x_782_; lean_object* v___x_783_; uint8_t v___x_784_; 
lean_dec(v___x_780_);
v___x_782_ = lean_box(v___x_747_);
v___x_783_ = l_outOfBounds___redArg(v___x_782_);
lean_dec(v___x_782_);
v___x_784_ = lean_unbox(v___x_783_);
lean_dec(v___x_783_);
v___y_763_ = v___x_778_;
v___y_764_ = v___x_784_;
goto v___jp_762_;
}
else
{
uint8_t v___x_785_; 
v___x_785_ = lean_byte_array_fget(v_ba_728_, v___x_780_);
lean_dec(v___x_780_);
v___y_763_ = v___x_778_;
v___y_764_ = v___x_785_;
goto v___jp_762_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32___boxed(lean_object* v_ba_791_, lean_object* v_o_792_){
_start:
{
lean_object* v_res_793_; 
v_res_793_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_ba_791_, v_o_792_);
lean_dec(v_o_792_);
lean_dec_ref(v_ba_791_);
return v_res_793_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_Graph_fld(lean_object* v_g_794_, lean_object* v_i_795_, lean_object* v_k_796_){
_start:
{
lean_object* v_nodeBytes_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
v_nodeBytes_797_ = lean_ctor_get(v_g_794_, 0);
v___x_798_ = lean_unsigned_to_nat(40u);
v___x_799_ = lean_nat_mul(v_i_795_, v___x_798_);
v___x_800_ = lean_unsigned_to_nat(4u);
v___x_801_ = lean_nat_mul(v_k_796_, v___x_800_);
v___x_802_ = lean_nat_add(v___x_799_, v___x_801_);
lean_dec(v___x_801_);
lean_dec(v___x_799_);
v___x_803_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_797_, v___x_802_);
lean_dec(v___x_802_);
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_Graph_fld___boxed(lean_object* v_g_804_, lean_object* v_i_805_, lean_object* v_k_806_){
_start:
{
lean_object* v_res_807_; 
v_res_807_ = l_Lean_Turbo_Engine_GraphIn_Graph_fld(v_g_804_, v_i_805_, v_k_806_);
lean_dec(v_k_806_);
lean_dec(v_i_805_);
lean_dec_ref(v_g_804_);
return v_res_807_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines(lean_object* v_path_808_){
_start:
{
lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_810_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0));
v___x_811_ = l_IO_FS_readFile(v_path_808_);
if (lean_obj_tag(v___x_811_) == 0)
{
lean_object* v_a_812_; lean_object* v___x_814_; uint8_t v_isShared_815_; uint8_t v_isSharedCheck_837_; 
v_a_812_ = lean_ctor_get(v___x_811_, 0);
v_isSharedCheck_837_ = !lean_is_exclusive(v___x_811_);
if (v_isSharedCheck_837_ == 0)
{
v___x_814_ = v___x_811_;
v_isShared_815_ = v_isSharedCheck_837_;
goto v_resetjp_813_;
}
else
{
lean_inc(v_a_812_);
lean_dec(v___x_811_);
v___x_814_ = lean_box(0);
v_isShared_815_ = v_isSharedCheck_837_;
goto v_resetjp_813_;
}
v_resetjp_813_:
{
lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; uint8_t v___x_822_; 
v___x_816_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__3));
v___x_817_ = lean_unsigned_to_nat(0u);
v___x_818_ = lean_box(0);
v___x_819_ = l_String_splitOnAux(v_a_812_, v___x_816_, v___x_817_, v___x_817_, v___x_817_, v___x_818_);
lean_dec(v_a_812_);
v___x_820_ = lean_array_mk(v___x_819_);
v___x_821_ = lean_array_get_size(v___x_820_);
v___x_822_ = lean_nat_dec_lt(v___x_817_, v___x_821_);
if (v___x_822_ == 0)
{
lean_object* v___x_824_; 
if (v_isShared_815_ == 0)
{
lean_ctor_set(v___x_814_, 0, v___x_820_);
v___x_824_ = v___x_814_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v___x_820_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
else
{
lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; uint8_t v___x_829_; 
v___x_826_ = lean_unsigned_to_nat(1u);
v___x_827_ = lean_nat_sub(v___x_821_, v___x_826_);
v___x_828_ = lean_array_get(v___x_810_, v___x_820_, v___x_827_);
lean_dec(v___x_827_);
v___x_829_ = lean_string_dec_eq(v___x_828_, v___x_810_);
lean_dec(v___x_828_);
if (v___x_829_ == 0)
{
lean_object* v___x_831_; 
if (v_isShared_815_ == 0)
{
lean_ctor_set(v___x_814_, 0, v___x_820_);
v___x_831_ = v___x_814_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_832_; 
v_reuseFailAlloc_832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_832_, 0, v___x_820_);
v___x_831_ = v_reuseFailAlloc_832_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
return v___x_831_;
}
}
else
{
lean_object* v___x_833_; lean_object* v___x_835_; 
v___x_833_ = lean_array_pop(v___x_820_);
if (v_isShared_815_ == 0)
{
lean_ctor_set(v___x_814_, 0, v___x_833_);
v___x_835_ = v___x_814_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_833_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
return v___x_835_;
}
}
}
}
}
else
{
lean_object* v_a_838_; lean_object* v___x_840_; uint8_t v_isShared_841_; uint8_t v_isSharedCheck_845_; 
v_a_838_ = lean_ctor_get(v___x_811_, 0);
v_isSharedCheck_845_ = !lean_is_exclusive(v___x_811_);
if (v_isSharedCheck_845_ == 0)
{
v___x_840_ = v___x_811_;
v_isShared_841_ = v_isSharedCheck_845_;
goto v_resetjp_839_;
}
else
{
lean_inc(v_a_838_);
lean_dec(v___x_811_);
v___x_840_ = lean_box(0);
v_isShared_841_ = v_isSharedCheck_845_;
goto v_resetjp_839_;
}
v_resetjp_839_:
{
lean_object* v___x_843_; 
if (v_isShared_841_ == 0)
{
v___x_843_ = v___x_840_;
goto v_reusejp_842_;
}
else
{
lean_object* v_reuseFailAlloc_844_; 
v_reuseFailAlloc_844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_844_, 0, v_a_838_);
v___x_843_ = v_reuseFailAlloc_844_;
goto v_reusejp_842_;
}
v_reusejp_842_:
{
return v___x_843_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines___boxed(lean_object* v_path_846_, lean_object* v_a_847_){
_start:
{
lean_object* v_res_848_; 
v_res_848_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines(v_path_846_);
lean_dec_ref(v_path_846_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2(lean_object* v_a_851_, lean_object* v_x_852_, lean_object* v_x_853_){
_start:
{
if (lean_obj_tag(v_x_852_) == 0)
{
lean_object* v___x_855_; lean_object* v___x_856_; 
v___x_855_ = l_List_reverse___redArg(v_x_853_);
v___x_856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_856_, 0, v___x_855_);
return v___x_856_;
}
else
{
lean_object* v_head_857_; lean_object* v_tail_858_; lean_object* v___x_860_; uint8_t v_isShared_861_; uint8_t v_isSharedCheck_901_; 
v_head_857_ = lean_ctor_get(v_x_852_, 0);
v_tail_858_ = lean_ctor_get(v_x_852_, 1);
v_isSharedCheck_901_ = !lean_is_exclusive(v_x_852_);
if (v_isSharedCheck_901_ == 0)
{
v___x_860_ = v_x_852_;
v_isShared_861_ = v_isSharedCheck_901_;
goto v_resetjp_859_;
}
else
{
lean_inc(v_tail_858_);
lean_inc(v_head_857_);
lean_dec(v_x_852_);
v___x_860_ = lean_box(0);
v_isShared_861_ = v_isSharedCheck_901_;
goto v_resetjp_859_;
}
v_resetjp_859_:
{
lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_862_ = lean_unsigned_to_nat(0u);
v___x_863_ = lean_string_utf8_byte_size(v_head_857_);
lean_inc(v_head_857_);
v___x_864_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_864_, 0, v_head_857_);
lean_ctor_set(v___x_864_, 1, v___x_862_);
lean_ctor_set(v___x_864_, 2, v___x_863_);
v___x_865_ = l_String_Slice_trimAscii(v___x_864_);
v___x_866_ = l_String_Slice_toString(v___x_865_);
lean_dec_ref(v___x_865_);
v___x_867_ = lean_string_utf8_byte_size(v___x_866_);
v___x_868_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_868_, 0, v___x_866_);
lean_ctor_set(v___x_868_, 1, v___x_862_);
lean_ctor_set(v___x_868_, 2, v___x_867_);
v___x_869_ = l_String_Slice_toNat_x3f(v___x_868_);
lean_dec_ref_known(v___x_868_, 3);
if (lean_obj_tag(v___x_869_) == 0)
{
lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; 
lean_del_object(v___x_860_);
lean_dec(v_tail_858_);
lean_dec(v_x_853_);
v___x_870_ = ((lean_object*)(l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__0));
v___x_871_ = lean_string_append(v___x_870_, v_head_857_);
lean_dec(v_head_857_);
v___x_872_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_873_ = lean_string_append(v___x_871_, v___x_872_);
v___x_874_ = lean_mk_io_user_error(v___x_873_);
v___x_875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_875_, 0, v___x_874_);
return v___x_875_;
}
else
{
lean_object* v_val_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_900_; 
lean_dec(v_head_857_);
v_val_876_ = lean_ctor_get(v___x_869_, 0);
v_isSharedCheck_900_ = !lean_is_exclusive(v___x_869_);
if (v_isSharedCheck_900_ == 0)
{
v___x_878_ = v___x_869_;
v_isShared_879_ = v_isSharedCheck_900_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_val_876_);
lean_dec(v___x_869_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_900_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
lean_object* v___x_880_; uint8_t v___x_881_; 
v___x_880_ = lean_array_get_size(v_a_851_);
v___x_881_ = lean_nat_dec_lt(v_val_876_, v___x_880_);
if (v___x_881_ == 0)
{
lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_893_; 
lean_del_object(v___x_860_);
lean_dec(v_tail_858_);
lean_dec(v_x_853_);
v___x_882_ = ((lean_object*)(l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__1));
v___x_883_ = l_Nat_reprFast(v_val_876_);
v___x_884_ = lean_string_append(v___x_882_, v___x_883_);
lean_dec_ref(v___x_883_);
v___x_885_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__21));
v___x_886_ = lean_string_append(v___x_884_, v___x_885_);
v___x_887_ = l_Nat_reprFast(v___x_880_);
v___x_888_ = lean_string_append(v___x_886_, v___x_887_);
lean_dec_ref(v___x_887_);
v___x_889_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__22));
v___x_890_ = lean_string_append(v___x_888_, v___x_889_);
v___x_891_ = lean_mk_io_user_error(v___x_890_);
if (v_isShared_879_ == 0)
{
lean_ctor_set(v___x_878_, 0, v___x_891_);
v___x_893_ = v___x_878_;
goto v_reusejp_892_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v___x_891_);
v___x_893_ = v_reuseFailAlloc_894_;
goto v_reusejp_892_;
}
v_reusejp_892_:
{
return v___x_893_;
}
}
else
{
lean_object* v___x_895_; lean_object* v___x_897_; 
lean_del_object(v___x_878_);
v___x_895_ = lean_array_fget_borrowed(v_a_851_, v_val_876_);
lean_dec(v_val_876_);
lean_inc(v___x_895_);
if (v_isShared_861_ == 0)
{
lean_ctor_set(v___x_860_, 1, v_x_853_);
lean_ctor_set(v___x_860_, 0, v___x_895_);
v___x_897_ = v___x_860_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v___x_895_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v_x_853_);
v___x_897_ = v_reuseFailAlloc_899_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
v_x_852_ = v_tail_858_;
v_x_853_ = v___x_897_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___boxed(lean_object* v_a_902_, lean_object* v_x_903_, lean_object* v_x_904_, lean_object* v___y_905_){
_start:
{
lean_object* v_res_906_; 
v_res_906_ = l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2(v_a_902_, v_x_903_, v_x_904_);
lean_dec_ref(v_a_902_);
return v_res_906_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2(lean_object* v_a_907_, lean_object* v_x_908_, lean_object* v_x_909_){
_start:
{
if (lean_obj_tag(v_x_908_) == 0)
{
lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_911_ = l_List_reverse___redArg(v_x_909_);
v___x_912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_912_, 0, v___x_911_);
return v___x_912_;
}
else
{
lean_object* v_head_913_; lean_object* v_tail_914_; lean_object* v___x_916_; uint8_t v_isShared_917_; uint8_t v_isSharedCheck_957_; 
v_head_913_ = lean_ctor_get(v_x_908_, 0);
v_tail_914_ = lean_ctor_get(v_x_908_, 1);
v_isSharedCheck_957_ = !lean_is_exclusive(v_x_908_);
if (v_isSharedCheck_957_ == 0)
{
v___x_916_ = v_x_908_;
v_isShared_917_ = v_isSharedCheck_957_;
goto v_resetjp_915_;
}
else
{
lean_inc(v_tail_914_);
lean_inc(v_head_913_);
lean_dec(v_x_908_);
v___x_916_ = lean_box(0);
v_isShared_917_ = v_isSharedCheck_957_;
goto v_resetjp_915_;
}
v_resetjp_915_:
{
lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
v___x_918_ = lean_unsigned_to_nat(0u);
v___x_919_ = lean_string_utf8_byte_size(v_head_913_);
lean_inc(v_head_913_);
v___x_920_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_920_, 0, v_head_913_);
lean_ctor_set(v___x_920_, 1, v___x_918_);
lean_ctor_set(v___x_920_, 2, v___x_919_);
v___x_921_ = l_String_Slice_trimAscii(v___x_920_);
v___x_922_ = l_String_Slice_toString(v___x_921_);
lean_dec_ref(v___x_921_);
v___x_923_ = lean_string_utf8_byte_size(v___x_922_);
v___x_924_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_924_, 0, v___x_922_);
lean_ctor_set(v___x_924_, 1, v___x_918_);
lean_ctor_set(v___x_924_, 2, v___x_923_);
v___x_925_ = l_String_Slice_toNat_x3f(v___x_924_);
lean_dec_ref_known(v___x_924_, 3);
if (lean_obj_tag(v___x_925_) == 0)
{
lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; 
lean_del_object(v___x_916_);
lean_dec(v_tail_914_);
lean_dec(v_x_909_);
v___x_926_ = ((lean_object*)(l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__0));
v___x_927_ = lean_string_append(v___x_926_, v_head_913_);
lean_dec(v_head_913_);
v___x_928_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_929_ = lean_string_append(v___x_927_, v___x_928_);
v___x_930_ = lean_mk_io_user_error(v___x_929_);
v___x_931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_931_, 0, v___x_930_);
return v___x_931_;
}
else
{
lean_object* v_val_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_956_; 
lean_dec(v_head_913_);
v_val_932_ = lean_ctor_get(v___x_925_, 0);
v_isSharedCheck_956_ = !lean_is_exclusive(v___x_925_);
if (v_isSharedCheck_956_ == 0)
{
v___x_934_ = v___x_925_;
v_isShared_935_ = v_isSharedCheck_956_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_val_932_);
lean_dec(v___x_925_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_956_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v___x_936_; uint8_t v___x_937_; 
v___x_936_ = lean_array_get_size(v_a_907_);
v___x_937_ = lean_nat_dec_lt(v_val_932_, v___x_936_);
if (v___x_937_ == 0)
{
lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_949_; 
lean_del_object(v___x_916_);
lean_dec(v_tail_914_);
lean_dec(v_x_909_);
v___x_938_ = ((lean_object*)(l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2___closed__1));
v___x_939_ = l_Nat_reprFast(v_val_932_);
v___x_940_ = lean_string_append(v___x_938_, v___x_939_);
lean_dec_ref(v___x_939_);
v___x_941_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__21));
v___x_942_ = lean_string_append(v___x_940_, v___x_941_);
v___x_943_ = l_Nat_reprFast(v___x_936_);
v___x_944_ = lean_string_append(v___x_942_, v___x_943_);
lean_dec_ref(v___x_943_);
v___x_945_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__22));
v___x_946_ = lean_string_append(v___x_944_, v___x_945_);
v___x_947_ = lean_mk_io_user_error(v___x_946_);
if (v_isShared_935_ == 0)
{
lean_ctor_set(v___x_934_, 0, v___x_947_);
v___x_949_ = v___x_934_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v___x_947_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
else
{
lean_object* v___x_951_; lean_object* v___x_953_; 
lean_del_object(v___x_934_);
v___x_951_ = lean_array_fget_borrowed(v_a_907_, v_val_932_);
lean_dec(v_val_932_);
lean_inc(v___x_951_);
if (v_isShared_917_ == 0)
{
lean_ctor_set(v___x_916_, 1, v_x_909_);
lean_ctor_set(v___x_916_, 0, v___x_951_);
v___x_953_ = v___x_916_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v___x_951_);
lean_ctor_set(v_reuseFailAlloc_955_, 1, v_x_909_);
v___x_953_ = v_reuseFailAlloc_955_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
lean_object* v___x_954_; 
v___x_954_ = l_List_mapM_loop___at___00List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2_spec__2(v_a_907_, v_tail_914_, v___x_953_);
return v___x_954_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2___boxed(lean_object* v_a_958_, lean_object* v_x_959_, lean_object* v_x_960_, lean_object* v___y_961_){
_start:
{
lean_object* v_res_962_; 
v_res_962_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2(v_a_958_, v_x_959_, v_x_960_);
lean_dec_ref(v_a_958_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__1(lean_object* v_a_963_, lean_object* v_a_964_){
_start:
{
if (lean_obj_tag(v_a_963_) == 0)
{
lean_object* v___x_965_; 
v___x_965_ = l_List_reverse___redArg(v_a_964_);
return v___x_965_;
}
else
{
lean_object* v_head_966_; lean_object* v_tail_967_; lean_object* v___x_969_; uint8_t v_isShared_970_; uint8_t v_isSharedCheck_976_; 
v_head_966_ = lean_ctor_get(v_a_963_, 0);
v_tail_967_ = lean_ctor_get(v_a_963_, 1);
v_isSharedCheck_976_ = !lean_is_exclusive(v_a_963_);
if (v_isSharedCheck_976_ == 0)
{
v___x_969_ = v_a_963_;
v_isShared_970_ = v_isSharedCheck_976_;
goto v_resetjp_968_;
}
else
{
lean_inc(v_tail_967_);
lean_inc(v_head_966_);
lean_dec(v_a_963_);
v___x_969_ = lean_box(0);
v_isShared_970_ = v_isSharedCheck_976_;
goto v_resetjp_968_;
}
v_resetjp_968_:
{
lean_object* v___x_971_; lean_object* v___x_973_; 
v___x_971_ = l_String_toName(v_head_966_);
if (v_isShared_970_ == 0)
{
lean_ctor_set(v___x_969_, 1, v_a_964_);
lean_ctor_set(v___x_969_, 0, v___x_971_);
v___x_973_ = v___x_969_;
goto v_reusejp_972_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v___x_971_);
lean_ctor_set(v_reuseFailAlloc_975_, 1, v_a_964_);
v___x_973_ = v_reuseFailAlloc_975_;
goto v_reusejp_972_;
}
v_reusejp_972_:
{
v_a_963_ = v_tail_967_;
v_a_964_ = v___x_973_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(lean_object* v_what_978_, lean_object* v_line_979_){
_start:
{
lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v___x_981_ = lean_unsigned_to_nat(0u);
v___x_982_ = lean_string_utf8_byte_size(v_line_979_);
lean_inc_ref(v_line_979_);
v___x_983_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_983_, 0, v_line_979_);
lean_ctor_set(v___x_983_, 1, v___x_981_);
lean_ctor_set(v___x_983_, 2, v___x_982_);
v___x_984_ = l_String_Slice_trimAscii(v___x_983_);
v___x_985_ = l_String_Slice_toString(v___x_984_);
lean_dec_ref(v___x_984_);
v___x_986_ = lean_string_utf8_byte_size(v___x_985_);
v___x_987_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_987_, 0, v___x_985_);
lean_ctor_set(v___x_987_, 1, v___x_981_);
lean_ctor_set(v___x_987_, 2, v___x_986_);
v___x_988_ = l_String_Slice_toNat_x3f(v___x_987_);
lean_dec_ref_known(v___x_987_, 3);
if (lean_obj_tag(v___x_988_) == 0)
{
lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_989_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0___closed__0));
v___x_990_ = lean_string_append(v_what_978_, v___x_989_);
v___x_991_ = lean_string_append(v___x_990_, v_line_979_);
lean_dec_ref(v_line_979_);
v___x_992_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_993_ = lean_string_append(v___x_991_, v___x_992_);
v___x_994_ = lean_mk_io_user_error(v___x_993_);
v___x_995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_995_, 0, v___x_994_);
return v___x_995_;
}
else
{
lean_object* v_val_996_; lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1003_; 
lean_dec_ref(v_line_979_);
lean_dec_ref(v_what_978_);
v_val_996_ = lean_ctor_get(v___x_988_, 0);
v_isSharedCheck_1003_ = !lean_is_exclusive(v___x_988_);
if (v_isSharedCheck_1003_ == 0)
{
v___x_998_ = v___x_988_;
v_isShared_999_ = v_isSharedCheck_1003_;
goto v_resetjp_997_;
}
else
{
lean_inc(v_val_996_);
lean_dec(v___x_988_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1003_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
lean_object* v___x_1001_; 
if (v_isShared_999_ == 0)
{
lean_ctor_set_tag(v___x_998_, 0);
v___x_1001_ = v___x_998_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1002_; 
v_reuseFailAlloc_1002_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1002_, 0, v_val_996_);
v___x_1001_ = v_reuseFailAlloc_1002_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
return v___x_1001_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0___boxed(lean_object* v_what_1004_, lean_object* v_line_1005_, lean_object* v___y_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(v_what_1004_, v_line_1005_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7(lean_object* v_a_1014_, lean_object* v_as_1015_, size_t v_sz_1016_, size_t v_i_1017_, lean_object* v_b_1018_){
_start:
{
uint8_t v___x_1020_; 
v___x_1020_ = lean_usize_dec_lt(v_i_1017_, v_sz_1016_);
if (v___x_1020_ == 0)
{
lean_object* v___x_1021_; 
v___x_1021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1021_, 0, v_b_1018_);
return v___x_1021_;
}
else
{
lean_object* v_a_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; uint8_t v___x_1029_; 
v_a_1022_ = lean_array_uget_borrowed(v_as_1015_, v_i_1017_);
v___x_1023_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__1));
v___x_1024_ = lean_unsigned_to_nat(0u);
v___x_1025_ = lean_box(0);
v___x_1026_ = l_String_splitOnAux(v_a_1022_, v___x_1023_, v___x_1024_, v___x_1024_, v___x_1024_, v___x_1025_);
v___x_1027_ = l_List_lengthTR___redArg(v___x_1026_);
v___x_1028_ = lean_unsigned_to_nat(5u);
v___x_1029_ = lean_nat_dec_lt(v___x_1027_, v___x_1028_);
if (v___x_1029_ == 0)
{
lean_object* v___x_1030_; lean_object* v___y_1032_; lean_object* v_lvls_1033_; lean_object* v_nm_1068_; lean_object* v___x_1094_; uint8_t v___x_1095_; 
v___x_1030_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0));
v___x_1094_ = lean_unsigned_to_nat(7u);
v___x_1095_ = lean_nat_dec_le(v___x_1094_, v___x_1027_);
if (v___x_1095_ == 0)
{
lean_object* v___x_1096_; lean_object* v___x_1097_; 
v___x_1096_ = l_List_get_x21Internal___redArg(v___x_1030_, v___x_1026_, v___x_1024_);
v___x_1097_ = l_String_toName(v___x_1096_);
v_nm_1068_ = v___x_1097_;
goto v___jp_1067_;
}
else
{
lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; 
v___x_1098_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__3));
v___x_1099_ = l_List_get_x21Internal___redArg(v___x_1030_, v___x_1026_, v___x_1028_);
v___x_1100_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(v___x_1098_, v___x_1099_);
if (lean_obj_tag(v___x_1100_) == 0)
{
lean_object* v_a_1101_; lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1121_; 
v_a_1101_ = lean_ctor_get(v___x_1100_, 0);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1121_ == 0)
{
v___x_1103_ = v___x_1100_;
v_isShared_1104_ = v_isSharedCheck_1121_;
goto v_resetjp_1102_;
}
else
{
lean_inc(v_a_1101_);
lean_dec(v___x_1100_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1121_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v___x_1105_; uint8_t v___x_1106_; 
v___x_1105_ = lean_array_get_size(v_a_1014_);
v___x_1106_ = lean_nat_dec_lt(v_a_1101_, v___x_1105_);
if (v___x_1106_ == 0)
{
lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1118_; 
lean_dec(v___x_1027_);
lean_dec(v___x_1026_);
lean_dec_ref(v_b_1018_);
v___x_1107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__4));
v___x_1108_ = l_Nat_reprFast(v_a_1101_);
v___x_1109_ = lean_string_append(v___x_1107_, v___x_1108_);
lean_dec_ref(v___x_1108_);
v___x_1110_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__21));
v___x_1111_ = lean_string_append(v___x_1109_, v___x_1110_);
v___x_1112_ = l_Nat_reprFast(v___x_1105_);
v___x_1113_ = lean_string_append(v___x_1111_, v___x_1112_);
lean_dec_ref(v___x_1112_);
v___x_1114_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__22));
v___x_1115_ = lean_string_append(v___x_1113_, v___x_1114_);
v___x_1116_ = lean_mk_io_user_error(v___x_1115_);
if (v_isShared_1104_ == 0)
{
lean_ctor_set_tag(v___x_1103_, 1);
lean_ctor_set(v___x_1103_, 0, v___x_1116_);
v___x_1118_ = v___x_1103_;
goto v_reusejp_1117_;
}
else
{
lean_object* v_reuseFailAlloc_1119_; 
v_reuseFailAlloc_1119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1119_, 0, v___x_1116_);
v___x_1118_ = v_reuseFailAlloc_1119_;
goto v_reusejp_1117_;
}
v_reusejp_1117_:
{
return v___x_1118_;
}
}
else
{
lean_object* v___x_1120_; 
lean_del_object(v___x_1103_);
v___x_1120_ = lean_array_fget_borrowed(v_a_1014_, v_a_1101_);
lean_dec(v_a_1101_);
lean_inc(v___x_1120_);
v_nm_1068_ = v___x_1120_;
goto v___jp_1067_;
}
}
}
else
{
lean_object* v_a_1122_; lean_object* v___x_1124_; uint8_t v_isShared_1125_; uint8_t v_isSharedCheck_1129_; 
lean_dec(v___x_1027_);
lean_dec(v___x_1026_);
lean_dec_ref(v_b_1018_);
v_a_1122_ = lean_ctor_get(v___x_1100_, 0);
v_isSharedCheck_1129_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1129_ == 0)
{
v___x_1124_ = v___x_1100_;
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
else
{
lean_inc(v_a_1122_);
lean_dec(v___x_1100_);
v___x_1124_ = lean_box(0);
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
v_resetjp_1123_:
{
lean_object* v___x_1127_; 
if (v_isShared_1125_ == 0)
{
v___x_1127_ = v___x_1124_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1128_; 
v_reuseFailAlloc_1128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1128_, 0, v_a_1122_);
v___x_1127_ = v_reuseFailAlloc_1128_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
return v___x_1127_;
}
}
}
}
v___jp_1031_:
{
lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; 
v___x_1034_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__0));
v___x_1035_ = lean_unsigned_to_nat(3u);
v___x_1036_ = l_List_get_x21Internal___redArg(v___x_1030_, v___x_1026_, v___x_1035_);
v___x_1037_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(v___x_1034_, v___x_1036_);
if (lean_obj_tag(v___x_1037_) == 0)
{
lean_object* v_a_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v_a_1038_ = lean_ctor_get(v___x_1037_, 0);
lean_inc(v_a_1038_);
lean_dec_ref_known(v___x_1037_, 1);
v___x_1039_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__1));
v___x_1040_ = lean_unsigned_to_nat(4u);
v___x_1041_ = l_List_get_x21Internal___redArg(v___x_1030_, v___x_1026_, v___x_1040_);
v___x_1042_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(v___x_1039_, v___x_1041_);
if (lean_obj_tag(v___x_1042_) == 0)
{
lean_object* v_a_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; size_t v___x_1048_; size_t v___x_1049_; 
v_a_1043_ = lean_ctor_get(v___x_1042_, 0);
lean_inc(v_a_1043_);
lean_dec_ref_known(v___x_1042_, 1);
v___x_1044_ = lean_unsigned_to_nat(1u);
v___x_1045_ = l_List_get_x21Internal___redArg(v___x_1030_, v___x_1026_, v___x_1044_);
lean_dec(v___x_1026_);
v___x_1046_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1046_, 0, v___y_1032_);
lean_ctor_set(v___x_1046_, 1, v___x_1045_);
lean_ctor_set(v___x_1046_, 2, v_lvls_1033_);
lean_ctor_set(v___x_1046_, 3, v_a_1038_);
lean_ctor_set(v___x_1046_, 4, v_a_1043_);
v___x_1047_ = lean_array_push(v_b_1018_, v___x_1046_);
v___x_1048_ = ((size_t)1ULL);
v___x_1049_ = lean_usize_add(v_i_1017_, v___x_1048_);
v_i_1017_ = v___x_1049_;
v_b_1018_ = v___x_1047_;
goto _start;
}
else
{
lean_object* v_a_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1058_; 
lean_dec(v_a_1038_);
lean_dec(v_lvls_1033_);
lean_dec(v___y_1032_);
lean_dec(v___x_1026_);
lean_dec_ref(v_b_1018_);
v_a_1051_ = lean_ctor_get(v___x_1042_, 0);
v_isSharedCheck_1058_ = !lean_is_exclusive(v___x_1042_);
if (v_isSharedCheck_1058_ == 0)
{
v___x_1053_ = v___x_1042_;
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_a_1051_);
lean_dec(v___x_1042_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
lean_object* v___x_1056_; 
if (v_isShared_1054_ == 0)
{
v___x_1056_ = v___x_1053_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1057_; 
v_reuseFailAlloc_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1057_, 0, v_a_1051_);
v___x_1056_ = v_reuseFailAlloc_1057_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
return v___x_1056_;
}
}
}
}
else
{
lean_object* v_a_1059_; lean_object* v___x_1061_; uint8_t v_isShared_1062_; uint8_t v_isSharedCheck_1066_; 
lean_dec(v_lvls_1033_);
lean_dec(v___y_1032_);
lean_dec(v___x_1026_);
lean_dec_ref(v_b_1018_);
v_a_1059_ = lean_ctor_get(v___x_1037_, 0);
v_isSharedCheck_1066_ = !lean_is_exclusive(v___x_1037_);
if (v_isSharedCheck_1066_ == 0)
{
v___x_1061_ = v___x_1037_;
v_isShared_1062_ = v_isSharedCheck_1066_;
goto v_resetjp_1060_;
}
else
{
lean_inc(v_a_1059_);
lean_dec(v___x_1037_);
v___x_1061_ = lean_box(0);
v_isShared_1062_ = v_isSharedCheck_1066_;
goto v_resetjp_1060_;
}
v_resetjp_1060_:
{
lean_object* v___x_1064_; 
if (v_isShared_1062_ == 0)
{
v___x_1064_ = v___x_1061_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v_a_1059_);
v___x_1064_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
return v___x_1064_;
}
}
}
}
v___jp_1067_:
{
lean_object* v___x_1069_; uint8_t v___x_1070_; 
v___x_1069_ = lean_unsigned_to_nat(7u);
v___x_1070_ = lean_nat_dec_le(v___x_1069_, v___x_1027_);
lean_dec(v___x_1027_);
if (v___x_1070_ == 0)
{
lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; uint8_t v___x_1074_; 
v___x_1071_ = lean_unsigned_to_nat(2u);
v___x_1072_ = l_List_get_x21Internal___redArg(v___x_1030_, v___x_1026_, v___x_1071_);
v___x_1073_ = lean_string_utf8_byte_size(v___x_1072_);
v___x_1074_ = lean_nat_dec_eq(v___x_1073_, v___x_1024_);
if (v___x_1074_ == 0)
{
lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1075_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2));
v___x_1076_ = l_String_splitOnAux(v___x_1072_, v___x_1075_, v___x_1024_, v___x_1024_, v___x_1024_, v___x_1025_);
lean_dec(v___x_1072_);
v___x_1077_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__1(v___x_1076_, v___x_1025_);
v___y_1032_ = v_nm_1068_;
v_lvls_1033_ = v___x_1077_;
goto v___jp_1031_;
}
else
{
lean_dec(v___x_1072_);
v___y_1032_ = v_nm_1068_;
v_lvls_1033_ = v___x_1025_;
goto v___jp_1031_;
}
}
else
{
lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; uint8_t v___x_1081_; 
v___x_1078_ = lean_unsigned_to_nat(6u);
v___x_1079_ = l_List_get_x21Internal___redArg(v___x_1030_, v___x_1026_, v___x_1078_);
v___x_1080_ = lean_string_utf8_byte_size(v___x_1079_);
v___x_1081_ = lean_nat_dec_eq(v___x_1080_, v___x_1024_);
if (v___x_1081_ == 0)
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1082_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2));
v___x_1083_ = l_String_splitOnAux(v___x_1079_, v___x_1082_, v___x_1024_, v___x_1024_, v___x_1024_, v___x_1025_);
lean_dec(v___x_1079_);
v___x_1084_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2(v_a_1014_, v___x_1083_, v___x_1025_);
if (lean_obj_tag(v___x_1084_) == 0)
{
lean_object* v_a_1085_; 
v_a_1085_ = lean_ctor_get(v___x_1084_, 0);
lean_inc(v_a_1085_);
lean_dec_ref_known(v___x_1084_, 1);
v___y_1032_ = v_nm_1068_;
v_lvls_1033_ = v_a_1085_;
goto v___jp_1031_;
}
else
{
lean_object* v_a_1086_; lean_object* v___x_1088_; uint8_t v_isShared_1089_; uint8_t v_isSharedCheck_1093_; 
lean_dec(v_nm_1068_);
lean_dec(v___x_1026_);
lean_dec_ref(v_b_1018_);
v_a_1086_ = lean_ctor_get(v___x_1084_, 0);
v_isSharedCheck_1093_ = !lean_is_exclusive(v___x_1084_);
if (v_isSharedCheck_1093_ == 0)
{
v___x_1088_ = v___x_1084_;
v_isShared_1089_ = v_isSharedCheck_1093_;
goto v_resetjp_1087_;
}
else
{
lean_inc(v_a_1086_);
lean_dec(v___x_1084_);
v___x_1088_ = lean_box(0);
v_isShared_1089_ = v_isSharedCheck_1093_;
goto v_resetjp_1087_;
}
v_resetjp_1087_:
{
lean_object* v___x_1091_; 
if (v_isShared_1089_ == 0)
{
v___x_1091_ = v___x_1088_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v_a_1086_);
v___x_1091_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
return v___x_1091_;
}
}
}
}
else
{
lean_dec(v___x_1079_);
v___y_1032_ = v_nm_1068_;
v_lvls_1033_ = v___x_1025_;
goto v___jp_1031_;
}
}
}
}
else
{
lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; 
lean_dec(v___x_1027_);
lean_dec(v___x_1026_);
lean_dec_ref(v_b_1018_);
v___x_1130_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__5));
v___x_1131_ = lean_string_append(v___x_1130_, v_a_1022_);
v___x_1132_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_1133_ = lean_string_append(v___x_1131_, v___x_1132_);
v___x_1134_ = lean_mk_io_user_error(v___x_1133_);
v___x_1135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1134_);
return v___x_1135_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___boxed(lean_object* v_a_1136_, lean_object* v_as_1137_, lean_object* v_sz_1138_, lean_object* v_i_1139_, lean_object* v_b_1140_, lean_object* v___y_1141_){
_start:
{
size_t v_sz_boxed_1142_; size_t v_i_boxed_1143_; lean_object* v_res_1144_; 
v_sz_boxed_1142_ = lean_unbox_usize(v_sz_1138_);
lean_dec(v_sz_1138_);
v_i_boxed_1143_ = lean_unbox_usize(v_i_1139_);
lean_dec(v_i_1139_);
v_res_1144_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7(v_a_1136_, v_as_1137_, v_sz_boxed_1142_, v_i_boxed_1143_, v_b_1140_);
lean_dec_ref(v_as_1137_);
lean_dec_ref(v_a_1136_);
return v_res_1144_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5(lean_object* v_a_1145_, lean_object* v_as_1146_, size_t v_sz_1147_, size_t v_i_1148_, lean_object* v_b_1149_){
_start:
{
uint8_t v___x_1151_; 
v___x_1151_ = lean_usize_dec_lt(v_i_1148_, v_sz_1147_);
if (v___x_1151_ == 0)
{
lean_object* v___x_1152_; 
v___x_1152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1152_, 0, v_b_1149_);
return v___x_1152_;
}
else
{
lean_object* v_a_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; uint8_t v___x_1160_; 
v_a_1153_ = lean_array_uget_borrowed(v_as_1146_, v_i_1148_);
v___x_1154_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__1));
v___x_1155_ = lean_unsigned_to_nat(0u);
v___x_1156_ = lean_box(0);
v___x_1157_ = l_String_splitOnAux(v_a_1153_, v___x_1154_, v___x_1155_, v___x_1155_, v___x_1155_, v___x_1156_);
v___x_1158_ = l_List_lengthTR___redArg(v___x_1157_);
v___x_1159_ = lean_unsigned_to_nat(5u);
v___x_1160_ = lean_nat_dec_lt(v___x_1158_, v___x_1159_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; lean_object* v___y_1163_; lean_object* v_lvls_1164_; lean_object* v_nm_1199_; lean_object* v___x_1225_; uint8_t v___x_1226_; 
v___x_1161_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_unescNameComp_spec__0___redArg___closed__0));
v___x_1225_ = lean_unsigned_to_nat(7u);
v___x_1226_ = lean_nat_dec_le(v___x_1225_, v___x_1158_);
if (v___x_1226_ == 0)
{
lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1227_ = l_List_get_x21Internal___redArg(v___x_1161_, v___x_1157_, v___x_1155_);
v___x_1228_ = l_String_toName(v___x_1227_);
v_nm_1199_ = v___x_1228_;
goto v___jp_1198_;
}
else
{
lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; 
v___x_1229_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__3));
v___x_1230_ = l_List_get_x21Internal___redArg(v___x_1161_, v___x_1157_, v___x_1159_);
v___x_1231_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(v___x_1229_, v___x_1230_);
if (lean_obj_tag(v___x_1231_) == 0)
{
lean_object* v_a_1232_; lean_object* v___x_1234_; uint8_t v_isShared_1235_; uint8_t v_isSharedCheck_1252_; 
v_a_1232_ = lean_ctor_get(v___x_1231_, 0);
v_isSharedCheck_1252_ = !lean_is_exclusive(v___x_1231_);
if (v_isSharedCheck_1252_ == 0)
{
v___x_1234_ = v___x_1231_;
v_isShared_1235_ = v_isSharedCheck_1252_;
goto v_resetjp_1233_;
}
else
{
lean_inc(v_a_1232_);
lean_dec(v___x_1231_);
v___x_1234_ = lean_box(0);
v_isShared_1235_ = v_isSharedCheck_1252_;
goto v_resetjp_1233_;
}
v_resetjp_1233_:
{
lean_object* v___x_1236_; uint8_t v___x_1237_; 
v___x_1236_ = lean_array_get_size(v_a_1145_);
v___x_1237_ = lean_nat_dec_lt(v_a_1232_, v___x_1236_);
if (v___x_1237_ == 0)
{
lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1249_; 
lean_dec(v___x_1158_);
lean_dec(v___x_1157_);
lean_dec_ref(v_b_1149_);
v___x_1238_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__4));
v___x_1239_ = l_Nat_reprFast(v_a_1232_);
v___x_1240_ = lean_string_append(v___x_1238_, v___x_1239_);
lean_dec_ref(v___x_1239_);
v___x_1241_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__21));
v___x_1242_ = lean_string_append(v___x_1240_, v___x_1241_);
v___x_1243_ = l_Nat_reprFast(v___x_1236_);
v___x_1244_ = lean_string_append(v___x_1242_, v___x_1243_);
lean_dec_ref(v___x_1243_);
v___x_1245_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__22));
v___x_1246_ = lean_string_append(v___x_1244_, v___x_1245_);
v___x_1247_ = lean_mk_io_user_error(v___x_1246_);
if (v_isShared_1235_ == 0)
{
lean_ctor_set_tag(v___x_1234_, 1);
lean_ctor_set(v___x_1234_, 0, v___x_1247_);
v___x_1249_ = v___x_1234_;
goto v_reusejp_1248_;
}
else
{
lean_object* v_reuseFailAlloc_1250_; 
v_reuseFailAlloc_1250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1250_, 0, v___x_1247_);
v___x_1249_ = v_reuseFailAlloc_1250_;
goto v_reusejp_1248_;
}
v_reusejp_1248_:
{
return v___x_1249_;
}
}
else
{
lean_object* v___x_1251_; 
lean_del_object(v___x_1234_);
v___x_1251_ = lean_array_fget_borrowed(v_a_1145_, v_a_1232_);
lean_dec(v_a_1232_);
lean_inc(v___x_1251_);
v_nm_1199_ = v___x_1251_;
goto v___jp_1198_;
}
}
}
else
{
lean_object* v_a_1253_; lean_object* v___x_1255_; uint8_t v_isShared_1256_; uint8_t v_isSharedCheck_1260_; 
lean_dec(v___x_1158_);
lean_dec(v___x_1157_);
lean_dec_ref(v_b_1149_);
v_a_1253_ = lean_ctor_get(v___x_1231_, 0);
v_isSharedCheck_1260_ = !lean_is_exclusive(v___x_1231_);
if (v_isSharedCheck_1260_ == 0)
{
v___x_1255_ = v___x_1231_;
v_isShared_1256_ = v_isSharedCheck_1260_;
goto v_resetjp_1254_;
}
else
{
lean_inc(v_a_1253_);
lean_dec(v___x_1231_);
v___x_1255_ = lean_box(0);
v_isShared_1256_ = v_isSharedCheck_1260_;
goto v_resetjp_1254_;
}
v_resetjp_1254_:
{
lean_object* v___x_1258_; 
if (v_isShared_1256_ == 0)
{
v___x_1258_ = v___x_1255_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_a_1253_);
v___x_1258_ = v_reuseFailAlloc_1259_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
return v___x_1258_;
}
}
}
}
v___jp_1162_:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1165_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__0));
v___x_1166_ = lean_unsigned_to_nat(3u);
v___x_1167_ = l_List_get_x21Internal___redArg(v___x_1161_, v___x_1157_, v___x_1166_);
v___x_1168_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(v___x_1165_, v___x_1167_);
if (lean_obj_tag(v___x_1168_) == 0)
{
lean_object* v_a_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; 
v_a_1169_ = lean_ctor_get(v___x_1168_, 0);
lean_inc(v_a_1169_);
lean_dec_ref_known(v___x_1168_, 1);
v___x_1170_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__1));
v___x_1171_ = lean_unsigned_to_nat(4u);
v___x_1172_ = l_List_get_x21Internal___redArg(v___x_1161_, v___x_1157_, v___x_1171_);
v___x_1173_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___lam__0(v___x_1170_, v___x_1172_);
if (lean_obj_tag(v___x_1173_) == 0)
{
lean_object* v_a_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; size_t v___x_1179_; size_t v___x_1180_; lean_object* v___x_1181_; 
v_a_1174_ = lean_ctor_get(v___x_1173_, 0);
lean_inc(v_a_1174_);
lean_dec_ref_known(v___x_1173_, 1);
v___x_1175_ = lean_unsigned_to_nat(1u);
v___x_1176_ = l_List_get_x21Internal___redArg(v___x_1161_, v___x_1157_, v___x_1175_);
lean_dec(v___x_1157_);
v___x_1177_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1177_, 0, v___y_1163_);
lean_ctor_set(v___x_1177_, 1, v___x_1176_);
lean_ctor_set(v___x_1177_, 2, v_lvls_1164_);
lean_ctor_set(v___x_1177_, 3, v_a_1169_);
lean_ctor_set(v___x_1177_, 4, v_a_1174_);
v___x_1178_ = lean_array_push(v_b_1149_, v___x_1177_);
v___x_1179_ = ((size_t)1ULL);
v___x_1180_ = lean_usize_add(v_i_1148_, v___x_1179_);
v___x_1181_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7(v_a_1145_, v_as_1146_, v_sz_1147_, v___x_1180_, v___x_1178_);
return v___x_1181_;
}
else
{
lean_object* v_a_1182_; lean_object* v___x_1184_; uint8_t v_isShared_1185_; uint8_t v_isSharedCheck_1189_; 
lean_dec(v_a_1169_);
lean_dec(v_lvls_1164_);
lean_dec(v___y_1163_);
lean_dec(v___x_1157_);
lean_dec_ref(v_b_1149_);
v_a_1182_ = lean_ctor_get(v___x_1173_, 0);
v_isSharedCheck_1189_ = !lean_is_exclusive(v___x_1173_);
if (v_isSharedCheck_1189_ == 0)
{
v___x_1184_ = v___x_1173_;
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
else
{
lean_inc(v_a_1182_);
lean_dec(v___x_1173_);
v___x_1184_ = lean_box(0);
v_isShared_1185_ = v_isSharedCheck_1189_;
goto v_resetjp_1183_;
}
v_resetjp_1183_:
{
lean_object* v___x_1187_; 
if (v_isShared_1185_ == 0)
{
v___x_1187_ = v___x_1184_;
goto v_reusejp_1186_;
}
else
{
lean_object* v_reuseFailAlloc_1188_; 
v_reuseFailAlloc_1188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1188_, 0, v_a_1182_);
v___x_1187_ = v_reuseFailAlloc_1188_;
goto v_reusejp_1186_;
}
v_reusejp_1186_:
{
return v___x_1187_;
}
}
}
}
else
{
lean_object* v_a_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1197_; 
lean_dec(v_lvls_1164_);
lean_dec(v___y_1163_);
lean_dec(v___x_1157_);
lean_dec_ref(v_b_1149_);
v_a_1190_ = lean_ctor_get(v___x_1168_, 0);
v_isSharedCheck_1197_ = !lean_is_exclusive(v___x_1168_);
if (v_isSharedCheck_1197_ == 0)
{
v___x_1192_ = v___x_1168_;
v_isShared_1193_ = v_isSharedCheck_1197_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_a_1190_);
lean_dec(v___x_1168_);
v___x_1192_ = lean_box(0);
v_isShared_1193_ = v_isSharedCheck_1197_;
goto v_resetjp_1191_;
}
v_resetjp_1191_:
{
lean_object* v___x_1195_; 
if (v_isShared_1193_ == 0)
{
v___x_1195_ = v___x_1192_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v_a_1190_);
v___x_1195_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
return v___x_1195_;
}
}
}
}
v___jp_1198_:
{
lean_object* v___x_1200_; uint8_t v___x_1201_; 
v___x_1200_ = lean_unsigned_to_nat(7u);
v___x_1201_ = lean_nat_dec_le(v___x_1200_, v___x_1158_);
lean_dec(v___x_1158_);
if (v___x_1201_ == 0)
{
lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; uint8_t v___x_1205_; 
v___x_1202_ = lean_unsigned_to_nat(2u);
v___x_1203_ = l_List_get_x21Internal___redArg(v___x_1161_, v___x_1157_, v___x_1202_);
v___x_1204_ = lean_string_utf8_byte_size(v___x_1203_);
v___x_1205_ = lean_nat_dec_eq(v___x_1204_, v___x_1155_);
if (v___x_1205_ == 0)
{
lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1206_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2));
v___x_1207_ = l_String_splitOnAux(v___x_1203_, v___x_1206_, v___x_1155_, v___x_1155_, v___x_1155_, v___x_1156_);
lean_dec(v___x_1203_);
v___x_1208_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__1(v___x_1207_, v___x_1156_);
v___y_1163_ = v_nm_1199_;
v_lvls_1164_ = v___x_1208_;
goto v___jp_1162_;
}
else
{
lean_dec(v___x_1203_);
v___y_1163_ = v_nm_1199_;
v_lvls_1164_ = v___x_1156_;
goto v___jp_1162_;
}
}
else
{
lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; uint8_t v___x_1212_; 
v___x_1209_ = lean_unsigned_to_nat(6u);
v___x_1210_ = l_List_get_x21Internal___redArg(v___x_1161_, v___x_1157_, v___x_1209_);
v___x_1211_ = lean_string_utf8_byte_size(v___x_1210_);
v___x_1212_ = lean_nat_dec_eq(v___x_1211_, v___x_1155_);
if (v___x_1212_ == 0)
{
lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1213_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2));
v___x_1214_ = l_String_splitOnAux(v___x_1210_, v___x_1213_, v___x_1155_, v___x_1155_, v___x_1155_, v___x_1156_);
lean_dec(v___x_1210_);
v___x_1215_ = l_List_mapM_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__2(v_a_1145_, v___x_1214_, v___x_1156_);
if (lean_obj_tag(v___x_1215_) == 0)
{
lean_object* v_a_1216_; 
v_a_1216_ = lean_ctor_get(v___x_1215_, 0);
lean_inc(v_a_1216_);
lean_dec_ref_known(v___x_1215_, 1);
v___y_1163_ = v_nm_1199_;
v_lvls_1164_ = v_a_1216_;
goto v___jp_1162_;
}
else
{
lean_object* v_a_1217_; lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1224_; 
lean_dec(v_nm_1199_);
lean_dec(v___x_1157_);
lean_dec_ref(v_b_1149_);
v_a_1217_ = lean_ctor_get(v___x_1215_, 0);
v_isSharedCheck_1224_ = !lean_is_exclusive(v___x_1215_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1219_ = v___x_1215_;
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
else
{
lean_inc(v_a_1217_);
lean_dec(v___x_1215_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v___x_1222_; 
if (v_isShared_1220_ == 0)
{
v___x_1222_ = v___x_1219_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v_a_1217_);
v___x_1222_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
return v___x_1222_;
}
}
}
}
else
{
lean_dec(v___x_1210_);
v___y_1163_ = v_nm_1199_;
v_lvls_1164_ = v___x_1156_;
goto v___jp_1162_;
}
}
}
}
else
{
lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; 
lean_dec(v___x_1158_);
lean_dec(v___x_1157_);
lean_dec_ref(v_b_1149_);
v___x_1261_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__5));
v___x_1262_ = lean_string_append(v___x_1261_, v_a_1153_);
v___x_1263_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_1264_ = lean_string_append(v___x_1262_, v___x_1263_);
v___x_1265_ = lean_mk_io_user_error(v___x_1264_);
v___x_1266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1266_, 0, v___x_1265_);
return v___x_1266_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5___boxed(lean_object* v_a_1267_, lean_object* v_as_1268_, lean_object* v_sz_1269_, lean_object* v_i_1270_, lean_object* v_b_1271_, lean_object* v___y_1272_){
_start:
{
size_t v_sz_boxed_1273_; size_t v_i_boxed_1274_; lean_object* v_res_1275_; 
v_sz_boxed_1273_ = lean_unbox_usize(v_sz_1269_);
lean_dec(v_sz_1269_);
v_i_boxed_1274_ = lean_unbox_usize(v_i_1270_);
lean_dec(v_i_1270_);
v_res_1275_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5(v_a_1267_, v_as_1268_, v_sz_boxed_1273_, v_i_boxed_1274_, v_b_1271_);
lean_dec_ref(v_as_1268_);
lean_dec_ref(v_a_1267_);
return v_res_1275_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5(lean_object* v_as_1277_, size_t v_sz_1278_, size_t v_i_1279_, lean_object* v_b_1280_){
_start:
{
uint8_t v___x_1282_; 
v___x_1282_ = lean_usize_dec_lt(v_i_1279_, v_sz_1278_);
if (v___x_1282_ == 0)
{
lean_object* v___x_1283_; 
v___x_1283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1283_, 0, v_b_1280_);
return v___x_1283_;
}
else
{
lean_object* v_a_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; 
v_a_1284_ = lean_array_uget_borrowed(v_as_1277_, v_i_1279_);
v___x_1285_ = lean_unsigned_to_nat(0u);
v___x_1286_ = lean_string_utf8_byte_size(v_a_1284_);
lean_inc(v_a_1284_);
v___x_1287_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1287_, 0, v_a_1284_);
lean_ctor_set(v___x_1287_, 1, v___x_1285_);
lean_ctor_set(v___x_1287_, 2, v___x_1286_);
v___x_1288_ = l_String_Slice_trimAscii(v___x_1287_);
v___x_1289_ = l_String_Slice_toString(v___x_1288_);
lean_dec_ref(v___x_1288_);
v___x_1290_ = lean_string_utf8_byte_size(v___x_1289_);
v___x_1291_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1291_, 0, v___x_1289_);
lean_ctor_set(v___x_1291_, 1, v___x_1285_);
lean_ctor_set(v___x_1291_, 2, v___x_1290_);
v___x_1292_ = l_String_Slice_toNat_x3f(v___x_1291_);
lean_dec_ref_known(v___x_1291_, 3);
if (lean_obj_tag(v___x_1292_) == 0)
{
lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; 
lean_dec_ref(v_b_1280_);
v___x_1293_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5___closed__0));
v___x_1294_ = lean_string_append(v___x_1293_, v_a_1284_);
v___x_1295_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_1296_ = lean_string_append(v___x_1294_, v___x_1295_);
v___x_1297_ = lean_mk_io_user_error(v___x_1296_);
v___x_1298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1297_);
return v___x_1298_;
}
else
{
lean_object* v_val_1299_; lean_object* v___x_1300_; size_t v___x_1301_; size_t v___x_1302_; 
v_val_1299_ = lean_ctor_get(v___x_1292_, 0);
lean_inc(v_val_1299_);
lean_dec_ref_known(v___x_1292_, 1);
v___x_1300_ = lean_array_push(v_b_1280_, v_val_1299_);
v___x_1301_ = ((size_t)1ULL);
v___x_1302_ = lean_usize_add(v_i_1279_, v___x_1301_);
v_i_1279_ = v___x_1302_;
v_b_1280_ = v___x_1300_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5___boxed(lean_object* v_as_1304_, lean_object* v_sz_1305_, lean_object* v_i_1306_, lean_object* v_b_1307_, lean_object* v___y_1308_){
_start:
{
size_t v_sz_boxed_1309_; size_t v_i_boxed_1310_; lean_object* v_res_1311_; 
v_sz_boxed_1309_ = lean_unbox_usize(v_sz_1305_);
lean_dec(v_sz_1305_);
v_i_boxed_1310_ = lean_unbox_usize(v_i_1306_);
lean_dec(v_i_1306_);
v_res_1311_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5(v_as_1304_, v_sz_boxed_1309_, v_i_boxed_1310_, v_b_1307_);
lean_dec_ref(v_as_1304_);
return v_res_1311_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4(lean_object* v_as_1312_, size_t v_sz_1313_, size_t v_i_1314_, lean_object* v_b_1315_){
_start:
{
uint8_t v___x_1317_; 
v___x_1317_ = lean_usize_dec_lt(v_i_1314_, v_sz_1313_);
if (v___x_1317_ == 0)
{
lean_object* v___x_1318_; 
v___x_1318_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1318_, 0, v_b_1315_);
return v___x_1318_;
}
else
{
lean_object* v_a_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; 
v_a_1319_ = lean_array_uget_borrowed(v_as_1312_, v_i_1314_);
v___x_1320_ = lean_unsigned_to_nat(0u);
v___x_1321_ = lean_string_utf8_byte_size(v_a_1319_);
lean_inc(v_a_1319_);
v___x_1322_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1322_, 0, v_a_1319_);
lean_ctor_set(v___x_1322_, 1, v___x_1320_);
lean_ctor_set(v___x_1322_, 2, v___x_1321_);
v___x_1323_ = l_String_Slice_trimAscii(v___x_1322_);
v___x_1324_ = l_String_Slice_toString(v___x_1323_);
lean_dec_ref(v___x_1323_);
v___x_1325_ = lean_string_utf8_byte_size(v___x_1324_);
v___x_1326_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1326_, 0, v___x_1324_);
lean_ctor_set(v___x_1326_, 1, v___x_1320_);
lean_ctor_set(v___x_1326_, 2, v___x_1325_);
v___x_1327_ = l_String_Slice_toNat_x3f(v___x_1326_);
lean_dec_ref_known(v___x_1326_, 3);
if (lean_obj_tag(v___x_1327_) == 0)
{
lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; 
lean_dec_ref(v_b_1315_);
v___x_1328_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5___closed__0));
v___x_1329_ = lean_string_append(v___x_1328_, v_a_1319_);
v___x_1330_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_1331_ = lean_string_append(v___x_1329_, v___x_1330_);
v___x_1332_ = lean_mk_io_user_error(v___x_1331_);
v___x_1333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1332_);
return v___x_1333_;
}
else
{
lean_object* v_val_1334_; lean_object* v___x_1335_; size_t v___x_1336_; size_t v___x_1337_; lean_object* v___x_1338_; 
v_val_1334_ = lean_ctor_get(v___x_1327_, 0);
lean_inc(v_val_1334_);
lean_dec_ref_known(v___x_1327_, 1);
v___x_1335_ = lean_array_push(v_b_1315_, v_val_1334_);
v___x_1336_ = ((size_t)1ULL);
v___x_1337_ = lean_usize_add(v_i_1314_, v___x_1336_);
v___x_1338_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4_spec__5(v_as_1312_, v_sz_1313_, v___x_1337_, v___x_1335_);
return v___x_1338_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4___boxed(lean_object* v_as_1339_, lean_object* v_sz_1340_, lean_object* v_i_1341_, lean_object* v_b_1342_, lean_object* v___y_1343_){
_start:
{
size_t v_sz_boxed_1344_; size_t v_i_boxed_1345_; lean_object* v_res_1346_; 
v_sz_boxed_1344_ = lean_unbox_usize(v_sz_1340_);
lean_dec(v_sz_1340_);
v_i_boxed_1345_ = lean_unbox_usize(v_i_1341_);
lean_dec(v_i_1341_);
v_res_1346_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4(v_as_1339_, v_sz_boxed_1344_, v_i_boxed_1345_, v_b_1342_);
lean_dec_ref(v_as_1339_);
return v_res_1346_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0(lean_object* v_as_1348_, size_t v_sz_1349_, size_t v_i_1350_, lean_object* v_b_1351_){
_start:
{
uint8_t v___x_1353_; 
v___x_1353_ = lean_usize_dec_lt(v_i_1350_, v_sz_1349_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1354_; 
v___x_1354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1354_, 0, v_b_1351_);
return v___x_1354_;
}
else
{
lean_object* v_a_1355_; lean_object* v___x_1356_; 
v_a_1355_ = lean_array_uget_borrowed(v_as_1348_, v_i_1350_);
v___x_1356_ = l_Lean_Turbo_Engine_GraphIn_decodeName(v_a_1355_);
if (lean_obj_tag(v___x_1356_) == 0)
{
lean_object* v_a_1357_; lean_object* v___x_1359_; uint8_t v_isShared_1360_; uint8_t v_isSharedCheck_1367_; 
lean_dec_ref(v_b_1351_);
v_a_1357_ = lean_ctor_get(v___x_1356_, 0);
v_isSharedCheck_1367_ = !lean_is_exclusive(v___x_1356_);
if (v_isSharedCheck_1367_ == 0)
{
v___x_1359_ = v___x_1356_;
v_isShared_1360_ = v_isSharedCheck_1367_;
goto v_resetjp_1358_;
}
else
{
lean_inc(v_a_1357_);
lean_dec(v___x_1356_);
v___x_1359_ = lean_box(0);
v_isShared_1360_ = v_isSharedCheck_1367_;
goto v_resetjp_1358_;
}
v_resetjp_1358_:
{
lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1365_; 
v___x_1361_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0___closed__0));
v___x_1362_ = lean_string_append(v___x_1361_, v_a_1357_);
lean_dec(v_a_1357_);
v___x_1363_ = lean_mk_io_user_error(v___x_1362_);
if (v_isShared_1360_ == 0)
{
lean_ctor_set_tag(v___x_1359_, 1);
lean_ctor_set(v___x_1359_, 0, v___x_1363_);
v___x_1365_ = v___x_1359_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1366_; 
v_reuseFailAlloc_1366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1366_, 0, v___x_1363_);
v___x_1365_ = v_reuseFailAlloc_1366_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
return v___x_1365_;
}
}
}
else
{
lean_object* v_a_1368_; lean_object* v___x_1369_; size_t v___x_1370_; size_t v___x_1371_; 
v_a_1368_ = lean_ctor_get(v___x_1356_, 0);
lean_inc(v_a_1368_);
lean_dec_ref_known(v___x_1356_, 1);
v___x_1369_ = lean_array_push(v_b_1351_, v_a_1368_);
v___x_1370_ = ((size_t)1ULL);
v___x_1371_ = lean_usize_add(v_i_1350_, v___x_1370_);
v_i_1350_ = v___x_1371_;
v_b_1351_ = v___x_1369_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0___boxed(lean_object* v_as_1373_, lean_object* v_sz_1374_, lean_object* v_i_1375_, lean_object* v_b_1376_, lean_object* v___y_1377_){
_start:
{
size_t v_sz_boxed_1378_; size_t v_i_boxed_1379_; lean_object* v_res_1380_; 
v_sz_boxed_1378_ = lean_unbox_usize(v_sz_1374_);
lean_dec(v_sz_1374_);
v_i_boxed_1379_ = lean_unbox_usize(v_i_1375_);
lean_dec(v_i_1375_);
v_res_1380_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0(v_as_1373_, v_sz_boxed_1378_, v_i_boxed_1379_, v_b_1376_);
lean_dec_ref(v_as_1373_);
return v_res_1380_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3(lean_object* v_a_1382_, lean_object* v_as_1383_, size_t v_sz_1384_, size_t v_i_1385_, lean_object* v_b_1386_){
_start:
{
uint8_t v___x_1388_; 
v___x_1388_ = lean_usize_dec_lt(v_i_1385_, v_sz_1384_);
if (v___x_1388_ == 0)
{
lean_object* v___x_1389_; 
v___x_1389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1389_, 0, v_b_1386_);
return v___x_1389_;
}
else
{
lean_object* v_a_1390_; lean_object* v___x_1391_; 
v_a_1390_ = lean_array_uget_borrowed(v_as_1383_, v_i_1385_);
lean_inc(v_a_1390_);
v___x_1391_ = l_Lean_Turbo_Engine_GraphIn_parseLevel(v_a_1382_, v_a_1390_);
if (lean_obj_tag(v___x_1391_) == 0)
{
lean_object* v_a_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1402_; 
lean_dec_ref(v_b_1386_);
v_a_1392_ = lean_ctor_get(v___x_1391_, 0);
v_isSharedCheck_1402_ = !lean_is_exclusive(v___x_1391_);
if (v_isSharedCheck_1402_ == 0)
{
v___x_1394_ = v___x_1391_;
v_isShared_1395_ = v_isSharedCheck_1402_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_a_1392_);
lean_dec(v___x_1391_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1402_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1400_; 
v___x_1396_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3___closed__0));
v___x_1397_ = lean_string_append(v___x_1396_, v_a_1392_);
lean_dec(v_a_1392_);
v___x_1398_ = lean_mk_io_user_error(v___x_1397_);
if (v_isShared_1395_ == 0)
{
lean_ctor_set_tag(v___x_1394_, 1);
lean_ctor_set(v___x_1394_, 0, v___x_1398_);
v___x_1400_ = v___x_1394_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v___x_1398_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
}
else
{
lean_object* v_a_1403_; lean_object* v___x_1404_; size_t v___x_1405_; size_t v___x_1406_; 
v_a_1403_ = lean_ctor_get(v___x_1391_, 0);
lean_inc(v_a_1403_);
lean_dec_ref_known(v___x_1391_, 1);
v___x_1404_ = lean_array_push(v_b_1386_, v_a_1403_);
v___x_1405_ = ((size_t)1ULL);
v___x_1406_ = lean_usize_add(v_i_1385_, v___x_1405_);
v_i_1385_ = v___x_1406_;
v_b_1386_ = v___x_1404_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3___boxed(lean_object* v_a_1408_, lean_object* v_as_1409_, lean_object* v_sz_1410_, lean_object* v_i_1411_, lean_object* v_b_1412_, lean_object* v___y_1413_){
_start:
{
size_t v_sz_boxed_1414_; size_t v_i_boxed_1415_; lean_object* v_res_1416_; 
v_sz_boxed_1414_ = lean_unbox_usize(v_sz_1410_);
lean_dec(v_sz_1410_);
v_i_boxed_1415_ = lean_unbox_usize(v_i_1411_);
lean_dec(v_i_1411_);
v_res_1416_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3(v_a_1408_, v_as_1409_, v_sz_boxed_1414_, v_i_boxed_1415_, v_b_1412_);
lean_dec_ref(v_as_1409_);
lean_dec_ref(v_a_1408_);
return v_res_1416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph(lean_object* v_dir_1426_){
_start:
{
lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; 
v___x_1428_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__0));
lean_inc_ref(v_dir_1426_);
v___x_1429_ = lean_string_append(v_dir_1426_, v___x_1428_);
v___x_1430_ = l_IO_FS_readBinFile(v___x_1429_);
lean_dec_ref(v___x_1429_);
if (lean_obj_tag(v___x_1430_) == 0)
{
lean_object* v_a_1431_; lean_object* v___x_1433_; uint8_t v_isShared_1434_; uint8_t v_isSharedCheck_1552_; 
v_a_1431_ = lean_ctor_get(v___x_1430_, 0);
v_isSharedCheck_1552_ = !lean_is_exclusive(v___x_1430_);
if (v_isSharedCheck_1552_ == 0)
{
v___x_1433_ = v___x_1430_;
v_isShared_1434_ = v_isSharedCheck_1552_;
goto v_resetjp_1432_;
}
else
{
lean_inc(v_a_1431_);
lean_dec(v___x_1430_);
v___x_1433_ = lean_box(0);
v_isShared_1434_ = v_isSharedCheck_1552_;
goto v_resetjp_1432_;
}
v_resetjp_1432_:
{
lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; uint8_t v___x_1439_; 
v___x_1435_ = lean_byte_array_size(v_a_1431_);
v___x_1436_ = lean_unsigned_to_nat(40u);
v___x_1437_ = lean_nat_mod(v___x_1435_, v___x_1436_);
v___x_1438_ = lean_unsigned_to_nat(0u);
v___x_1439_ = lean_nat_dec_eq(v___x_1437_, v___x_1438_);
lean_dec(v___x_1437_);
if (v___x_1439_ == 0)
{
lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1447_; 
lean_dec(v_a_1431_);
lean_dec_ref(v_dir_1426_);
v___x_1440_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__1));
v___x_1441_ = l_Nat_reprFast(v___x_1435_);
v___x_1442_ = lean_string_append(v___x_1440_, v___x_1441_);
lean_dec_ref(v___x_1441_);
v___x_1443_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__2));
v___x_1444_ = lean_string_append(v___x_1442_, v___x_1443_);
v___x_1445_ = lean_mk_io_user_error(v___x_1444_);
if (v_isShared_1434_ == 0)
{
lean_ctor_set_tag(v___x_1433_, 1);
lean_ctor_set(v___x_1433_, 0, v___x_1445_);
v___x_1447_ = v___x_1433_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v___x_1445_);
v___x_1447_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
return v___x_1447_;
}
}
else
{
lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; 
lean_del_object(v___x_1433_);
v___x_1449_ = lean_nat_div(v___x_1435_, v___x_1436_);
v___x_1450_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__3));
v___x_1451_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__4));
lean_inc_ref(v_dir_1426_);
v___x_1452_ = lean_string_append(v_dir_1426_, v___x_1451_);
v___x_1453_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines(v___x_1452_);
lean_dec_ref(v___x_1452_);
if (lean_obj_tag(v___x_1453_) == 0)
{
lean_object* v_a_1454_; size_t v_sz_1455_; size_t v___x_1456_; lean_object* v___x_1457_; 
v_a_1454_ = lean_ctor_get(v___x_1453_, 0);
lean_inc(v_a_1454_);
lean_dec_ref_known(v___x_1453_, 1);
v_sz_1455_ = lean_array_size(v_a_1454_);
v___x_1456_ = ((size_t)0ULL);
v___x_1457_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__0(v_a_1454_, v_sz_1455_, v___x_1456_, v___x_1450_);
lean_dec(v_a_1454_);
if (lean_obj_tag(v___x_1457_) == 0)
{
lean_object* v_a_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; 
v_a_1458_ = lean_ctor_get(v___x_1457_, 0);
lean_inc(v_a_1458_);
lean_dec_ref_known(v___x_1457_, 1);
v___x_1459_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__5));
lean_inc_ref(v_dir_1426_);
v___x_1460_ = lean_string_append(v_dir_1426_, v___x_1459_);
v___x_1461_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines(v___x_1460_);
lean_dec_ref(v___x_1460_);
if (lean_obj_tag(v___x_1461_) == 0)
{
lean_object* v_a_1462_; size_t v_sz_1463_; lean_object* v___x_1464_; 
v_a_1462_ = lean_ctor_get(v___x_1461_, 0);
lean_inc(v_a_1462_);
lean_dec_ref_known(v___x_1461_, 1);
v_sz_1463_ = lean_array_size(v_a_1462_);
v___x_1464_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__3(v_a_1458_, v_a_1462_, v_sz_1463_, v___x_1456_, v___x_1450_);
lean_dec(v_a_1462_);
if (lean_obj_tag(v___x_1464_) == 0)
{
lean_object* v_a_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; 
v_a_1465_ = lean_ctor_get(v___x_1464_, 0);
lean_inc(v_a_1465_);
lean_dec_ref_known(v___x_1464_, 1);
v___x_1466_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__6));
lean_inc_ref(v_dir_1426_);
v___x_1467_ = lean_string_append(v_dir_1426_, v___x_1466_);
v___x_1468_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines(v___x_1467_);
lean_dec_ref(v___x_1467_);
if (lean_obj_tag(v___x_1468_) == 0)
{
lean_object* v_a_1469_; size_t v_sz_1470_; lean_object* v___x_1471_; 
v_a_1469_ = lean_ctor_get(v___x_1468_, 0);
lean_inc(v_a_1469_);
lean_dec_ref_known(v___x_1468_, 1);
v_sz_1470_ = lean_array_size(v_a_1469_);
v___x_1471_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__4(v_a_1469_, v_sz_1470_, v___x_1456_, v___x_1450_);
lean_dec(v_a_1469_);
if (lean_obj_tag(v___x_1471_) == 0)
{
lean_object* v_a_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
v_a_1472_ = lean_ctor_get(v___x_1471_, 0);
lean_inc(v_a_1472_);
lean_dec_ref_known(v___x_1471_, 1);
v___x_1473_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__7));
v___x_1474_ = lean_string_append(v_dir_1426_, v___x_1473_);
v___x_1475_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_readLines(v___x_1474_);
lean_dec_ref(v___x_1474_);
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v_a_1476_; size_t v_sz_1477_; lean_object* v___x_1478_; 
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
lean_inc(v_a_1476_);
lean_dec_ref_known(v___x_1475_, 1);
v_sz_1477_ = lean_array_size(v_a_1476_);
v___x_1478_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5(v_a_1458_, v_a_1476_, v_sz_1477_, v___x_1456_, v___x_1450_);
lean_dec(v_a_1476_);
if (lean_obj_tag(v___x_1478_) == 0)
{
lean_object* v_a_1479_; lean_object* v___x_1481_; uint8_t v_isShared_1482_; uint8_t v_isSharedCheck_1487_; 
v_a_1479_ = lean_ctor_get(v___x_1478_, 0);
v_isSharedCheck_1487_ = !lean_is_exclusive(v___x_1478_);
if (v_isSharedCheck_1487_ == 0)
{
v___x_1481_ = v___x_1478_;
v_isShared_1482_ = v_isSharedCheck_1487_;
goto v_resetjp_1480_;
}
else
{
lean_inc(v_a_1479_);
lean_dec(v___x_1478_);
v___x_1481_ = lean_box(0);
v_isShared_1482_ = v_isSharedCheck_1487_;
goto v_resetjp_1480_;
}
v_resetjp_1480_:
{
lean_object* v___x_1483_; lean_object* v___x_1485_; 
v___x_1483_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1483_, 0, v_a_1431_);
lean_ctor_set(v___x_1483_, 1, v___x_1449_);
lean_ctor_set(v___x_1483_, 2, v_a_1458_);
lean_ctor_set(v___x_1483_, 3, v_a_1465_);
lean_ctor_set(v___x_1483_, 4, v_a_1472_);
lean_ctor_set(v___x_1483_, 5, v_a_1479_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 0, v___x_1483_);
v___x_1485_ = v___x_1481_;
goto v_reusejp_1484_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v___x_1483_);
v___x_1485_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1484_;
}
v_reusejp_1484_:
{
return v___x_1485_;
}
}
}
else
{
lean_object* v_a_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1495_; 
lean_dec(v_a_1472_);
lean_dec(v_a_1465_);
lean_dec(v_a_1458_);
lean_dec(v___x_1449_);
lean_dec(v_a_1431_);
v_a_1488_ = lean_ctor_get(v___x_1478_, 0);
v_isSharedCheck_1495_ = !lean_is_exclusive(v___x_1478_);
if (v_isSharedCheck_1495_ == 0)
{
v___x_1490_ = v___x_1478_;
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_a_1488_);
lean_dec(v___x_1478_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1493_; 
if (v_isShared_1491_ == 0)
{
v___x_1493_ = v___x_1490_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v_a_1488_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
return v___x_1493_;
}
}
}
}
else
{
lean_object* v_a_1496_; lean_object* v___x_1498_; uint8_t v_isShared_1499_; uint8_t v_isSharedCheck_1503_; 
lean_dec(v_a_1472_);
lean_dec(v_a_1465_);
lean_dec(v_a_1458_);
lean_dec(v___x_1449_);
lean_dec(v_a_1431_);
v_a_1496_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1498_ = v___x_1475_;
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
else
{
lean_inc(v_a_1496_);
lean_dec(v___x_1475_);
v___x_1498_ = lean_box(0);
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
v_resetjp_1497_:
{
lean_object* v___x_1501_; 
if (v_isShared_1499_ == 0)
{
v___x_1501_ = v___x_1498_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_a_1496_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
}
}
else
{
lean_object* v_a_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1511_; 
lean_dec(v_a_1465_);
lean_dec(v_a_1458_);
lean_dec(v___x_1449_);
lean_dec(v_a_1431_);
lean_dec_ref(v_dir_1426_);
v_a_1504_ = lean_ctor_get(v___x_1471_, 0);
v_isSharedCheck_1511_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1511_ == 0)
{
v___x_1506_ = v___x_1471_;
v_isShared_1507_ = v_isSharedCheck_1511_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_a_1504_);
lean_dec(v___x_1471_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1511_;
goto v_resetjp_1505_;
}
v_resetjp_1505_:
{
lean_object* v___x_1509_; 
if (v_isShared_1507_ == 0)
{
v___x_1509_ = v___x_1506_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1510_; 
v_reuseFailAlloc_1510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1510_, 0, v_a_1504_);
v___x_1509_ = v_reuseFailAlloc_1510_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
return v___x_1509_;
}
}
}
}
else
{
lean_object* v_a_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1519_; 
lean_dec(v_a_1465_);
lean_dec(v_a_1458_);
lean_dec(v___x_1449_);
lean_dec(v_a_1431_);
lean_dec_ref(v_dir_1426_);
v_a_1512_ = lean_ctor_get(v___x_1468_, 0);
v_isSharedCheck_1519_ = !lean_is_exclusive(v___x_1468_);
if (v_isSharedCheck_1519_ == 0)
{
v___x_1514_ = v___x_1468_;
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_a_1512_);
lean_dec(v___x_1468_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1519_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___x_1517_; 
if (v_isShared_1515_ == 0)
{
v___x_1517_ = v___x_1514_;
goto v_reusejp_1516_;
}
else
{
lean_object* v_reuseFailAlloc_1518_; 
v_reuseFailAlloc_1518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1518_, 0, v_a_1512_);
v___x_1517_ = v_reuseFailAlloc_1518_;
goto v_reusejp_1516_;
}
v_reusejp_1516_:
{
return v___x_1517_;
}
}
}
}
else
{
lean_object* v_a_1520_; lean_object* v___x_1522_; uint8_t v_isShared_1523_; uint8_t v_isSharedCheck_1527_; 
lean_dec(v_a_1458_);
lean_dec(v___x_1449_);
lean_dec(v_a_1431_);
lean_dec_ref(v_dir_1426_);
v_a_1520_ = lean_ctor_get(v___x_1464_, 0);
v_isSharedCheck_1527_ = !lean_is_exclusive(v___x_1464_);
if (v_isSharedCheck_1527_ == 0)
{
v___x_1522_ = v___x_1464_;
v_isShared_1523_ = v_isSharedCheck_1527_;
goto v_resetjp_1521_;
}
else
{
lean_inc(v_a_1520_);
lean_dec(v___x_1464_);
v___x_1522_ = lean_box(0);
v_isShared_1523_ = v_isSharedCheck_1527_;
goto v_resetjp_1521_;
}
v_resetjp_1521_:
{
lean_object* v___x_1525_; 
if (v_isShared_1523_ == 0)
{
v___x_1525_ = v___x_1522_;
goto v_reusejp_1524_;
}
else
{
lean_object* v_reuseFailAlloc_1526_; 
v_reuseFailAlloc_1526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1526_, 0, v_a_1520_);
v___x_1525_ = v_reuseFailAlloc_1526_;
goto v_reusejp_1524_;
}
v_reusejp_1524_:
{
return v___x_1525_;
}
}
}
}
else
{
lean_object* v_a_1528_; lean_object* v___x_1530_; uint8_t v_isShared_1531_; uint8_t v_isSharedCheck_1535_; 
lean_dec(v_a_1458_);
lean_dec(v___x_1449_);
lean_dec(v_a_1431_);
lean_dec_ref(v_dir_1426_);
v_a_1528_ = lean_ctor_get(v___x_1461_, 0);
v_isSharedCheck_1535_ = !lean_is_exclusive(v___x_1461_);
if (v_isSharedCheck_1535_ == 0)
{
v___x_1530_ = v___x_1461_;
v_isShared_1531_ = v_isSharedCheck_1535_;
goto v_resetjp_1529_;
}
else
{
lean_inc(v_a_1528_);
lean_dec(v___x_1461_);
v___x_1530_ = lean_box(0);
v_isShared_1531_ = v_isSharedCheck_1535_;
goto v_resetjp_1529_;
}
v_resetjp_1529_:
{
lean_object* v___x_1533_; 
if (v_isShared_1531_ == 0)
{
v___x_1533_ = v___x_1530_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_a_1528_);
v___x_1533_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
return v___x_1533_;
}
}
}
}
else
{
lean_object* v_a_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_1543_; 
lean_dec(v___x_1449_);
lean_dec(v_a_1431_);
lean_dec_ref(v_dir_1426_);
v_a_1536_ = lean_ctor_get(v___x_1457_, 0);
v_isSharedCheck_1543_ = !lean_is_exclusive(v___x_1457_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1538_ = v___x_1457_;
v_isShared_1539_ = v_isSharedCheck_1543_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_a_1536_);
lean_dec(v___x_1457_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_1543_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
lean_object* v___x_1541_; 
if (v_isShared_1539_ == 0)
{
v___x_1541_ = v___x_1538_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_a_1536_);
v___x_1541_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
return v___x_1541_;
}
}
}
}
else
{
lean_object* v_a_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1551_; 
lean_dec(v___x_1449_);
lean_dec(v_a_1431_);
lean_dec_ref(v_dir_1426_);
v_a_1544_ = lean_ctor_get(v___x_1453_, 0);
v_isSharedCheck_1551_ = !lean_is_exclusive(v___x_1453_);
if (v_isSharedCheck_1551_ == 0)
{
v___x_1546_ = v___x_1453_;
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_a_1544_);
lean_dec(v___x_1453_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1549_; 
if (v_isShared_1547_ == 0)
{
v___x_1549_ = v___x_1546_;
goto v_reusejp_1548_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_a_1544_);
v___x_1549_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1548_;
}
v_reusejp_1548_:
{
return v___x_1549_;
}
}
}
}
}
}
else
{
lean_object* v_a_1553_; lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1560_; 
lean_dec_ref(v_dir_1426_);
v_a_1553_ = lean_ctor_get(v___x_1430_, 0);
v_isSharedCheck_1560_ = !lean_is_exclusive(v___x_1430_);
if (v_isSharedCheck_1560_ == 0)
{
v___x_1555_ = v___x_1430_;
v_isShared_1556_ = v_isSharedCheck_1560_;
goto v_resetjp_1554_;
}
else
{
lean_inc(v_a_1553_);
lean_dec(v___x_1430_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1560_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
lean_object* v___x_1558_; 
if (v_isShared_1556_ == 0)
{
v___x_1558_ = v___x_1555_;
goto v_reusejp_1557_;
}
else
{
lean_object* v_reuseFailAlloc_1559_; 
v_reuseFailAlloc_1559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1559_, 0, v_a_1553_);
v___x_1558_ = v_reuseFailAlloc_1559_;
goto v_reusejp_1557_;
}
v_reusejp_1557_:
{
return v___x_1558_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_readGraph___boxed(lean_object* v_dir_1561_, lean_object* v_a_1562_){
_start:
{
lean_object* v_res_1563_; 
v_res_1563_ = l_Lean_Turbo_Engine_GraphIn_readGraph(v_dir_1561_);
return v_res_1563_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0(void){
_start:
{
lean_object* v___x_1564_; lean_object* v___x_1565_; 
v___x_1564_ = lean_unsigned_to_nat(1u);
v___x_1565_ = lean_nat_to_int(v___x_1564_);
return v___x_1565_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1(void){
_start:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1566_ = lean_unsigned_to_nat(2u);
v___x_1567_ = lean_nat_to_int(v___x_1566_);
return v___x_1567_;
}
}
static lean_object* _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2(void){
_start:
{
lean_object* v___x_1568_; lean_object* v___x_1569_; 
v___x_1568_ = lean_unsigned_to_nat(3u);
v___x_1569_ = lean_nat_to_int(v___x_1568_);
return v___x_1569_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode(lean_object* v_x_1570_){
_start:
{
lean_object* v___x_1571_; uint8_t v___x_1572_; 
v___x_1571_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0);
v___x_1572_ = lean_int_dec_eq(v_x_1570_, v___x_1571_);
if (v___x_1572_ == 0)
{
lean_object* v___x_1573_; uint8_t v___x_1574_; 
v___x_1573_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1);
v___x_1574_ = lean_int_dec_eq(v_x_1570_, v___x_1573_);
if (v___x_1574_ == 0)
{
lean_object* v___x_1575_; uint8_t v___x_1576_; 
v___x_1575_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2);
v___x_1576_ = lean_int_dec_eq(v_x_1570_, v___x_1575_);
if (v___x_1576_ == 0)
{
uint8_t v___x_1577_; 
v___x_1577_ = 0;
return v___x_1577_;
}
else
{
uint8_t v___x_1578_; 
v___x_1578_ = 3;
return v___x_1578_;
}
}
else
{
uint8_t v___x_1579_; 
v___x_1579_ = 2;
return v___x_1579_;
}
}
else
{
uint8_t v___x_1580_; 
v___x_1580_ = 1;
return v___x_1580_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___boxed(lean_object* v_x_1581_){
_start:
{
uint8_t v_res_1582_; lean_object* v_r_1583_; 
v_res_1582_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode(v_x_1581_);
lean_dec(v_x_1581_);
v_r_1583_ = lean_box(v_res_1582_);
return v_r_1583_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__4(lean_object* v_a_1584_, lean_object* v_____r_1585_, lean_object* v_ls_1586_){
_start:
{
lean_object* v___x_1587_; lean_object* v___x_1588_; 
v___x_1587_ = l_Lean_Expr_const___override(v_a_1584_, v_ls_1586_);
v___x_1588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1588_, 0, v___x_1587_);
return v___x_1588_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2(lean_object* v_i_1591_, uint8_t v___x_1592_, lean_object* v_other_1593_){
_start:
{
lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; 
v___x_1594_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1595_ = l_Nat_reprFast(v_i_1591_);
v___x_1596_ = lean_string_append(v___x_1594_, v___x_1595_);
lean_dec_ref(v___x_1595_);
v___x_1597_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__1));
v___x_1598_ = lean_string_append(v___x_1596_, v___x_1597_);
v___x_1599_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_other_1593_, v___x_1592_);
v___x_1600_ = lean_string_append(v___x_1598_, v___x_1599_);
lean_dec_ref(v___x_1599_);
v___x_1601_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_1602_ = lean_string_append(v___x_1600_, v___x_1601_);
v___x_1603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1603_, 0, v___x_1602_);
return v___x_1603_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___boxed(lean_object* v_i_1604_, lean_object* v___x_1605_, lean_object* v_other_1606_){
_start:
{
uint8_t v___x_6896__boxed_1607_; lean_object* v_res_1608_; 
v___x_6896__boxed_1607_ = lean_unbox(v___x_1605_);
v_res_1608_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2(v_i_1604_, v___x_6896__boxed_1607_, v_other_1606_);
return v_res_1608_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(lean_object* v_i_1612_, lean_object* v_nodeBytes_1613_, lean_object* v___x_1614_, lean_object* v___x_1615_, lean_object* v_snd_1616_, lean_object* v_k_1617_){
_start:
{
lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; uint8_t v___x_1625_; 
v___x_1618_ = lean_unsigned_to_nat(40u);
v___x_1619_ = lean_nat_mul(v_i_1612_, v___x_1618_);
v___x_1620_ = lean_unsigned_to_nat(4u);
v___x_1621_ = lean_nat_mul(v_k_1617_, v___x_1620_);
v___x_1622_ = lean_nat_add(v___x_1619_, v___x_1621_);
lean_dec(v___x_1621_);
lean_dec(v___x_1619_);
v___x_1623_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1613_, v___x_1622_);
lean_dec(v___x_1622_);
v___x_1624_ = lean_nat_to_int(v___x_1614_);
v___x_1625_ = lean_int_dec_lt(v___x_1623_, v___x_1624_);
lean_dec(v___x_1624_);
if (v___x_1625_ == 0)
{
lean_object* v___x_1626_; uint8_t v___x_1627_; 
lean_dec(v_k_1617_);
lean_inc(v_i_1612_);
v___x_1626_ = lean_nat_to_int(v_i_1612_);
v___x_1627_ = lean_int_dec_le(v___x_1626_, v___x_1623_);
lean_dec(v___x_1626_);
if (v___x_1627_ == 0)
{
lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; 
lean_dec(v_i_1612_);
v___x_1628_ = l_Int_toNat(v___x_1623_);
lean_dec(v___x_1623_);
v___x_1629_ = lean_array_get_borrowed(v___x_1615_, v_snd_1616_, v___x_1628_);
lean_dec(v___x_1628_);
lean_inc(v___x_1629_);
v___x_1630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1630_, 0, v___x_1629_);
return v___x_1630_;
}
else
{
lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; 
v___x_1631_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1632_ = l_Nat_reprFast(v_i_1612_);
v___x_1633_ = lean_string_append(v___x_1631_, v___x_1632_);
lean_dec_ref(v___x_1632_);
v___x_1634_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__0));
v___x_1635_ = lean_string_append(v___x_1633_, v___x_1634_);
v___x_1636_ = l_Int_repr(v___x_1623_);
lean_dec(v___x_1623_);
v___x_1637_ = lean_string_append(v___x_1635_, v___x_1636_);
lean_dec_ref(v___x_1636_);
v___x_1638_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__1));
v___x_1639_ = lean_string_append(v___x_1637_, v___x_1638_);
v___x_1640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1640_, 0, v___x_1639_);
return v___x_1640_;
}
}
else
{
lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; 
lean_dec(v___x_1623_);
v___x_1641_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1642_ = l_Nat_reprFast(v_i_1612_);
v___x_1643_ = lean_string_append(v___x_1641_, v___x_1642_);
lean_dec_ref(v___x_1642_);
v___x_1644_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___closed__2));
v___x_1645_ = lean_string_append(v___x_1643_, v___x_1644_);
v___x_1646_ = l_Nat_reprFast(v_k_1617_);
v___x_1647_ = lean_string_append(v___x_1645_, v___x_1646_);
lean_dec_ref(v___x_1646_);
v___x_1648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1648_, 0, v___x_1647_);
return v___x_1648_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1___boxed(lean_object* v_i_1649_, lean_object* v_nodeBytes_1650_, lean_object* v___x_1651_, lean_object* v___x_1652_, lean_object* v_snd_1653_, lean_object* v_k_1654_){
_start:
{
lean_object* v_res_1655_; 
v_res_1655_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1649_, v_nodeBytes_1650_, v___x_1651_, v___x_1652_, v_snd_1653_, v_k_1654_);
lean_dec(v_snd_1653_);
lean_dec_ref(v___x_1652_);
lean_dec_ref(v_nodeBytes_1650_);
return v_res_1655_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg(lean_object* v_g_1657_, lean_object* v___x_1658_, lean_object* v_a_1659_, lean_object* v_range_1660_, lean_object* v_b_1661_, lean_object* v_i_1662_){
_start:
{
lean_object* v_stop_1663_; lean_object* v_step_1664_; uint8_t v___x_1665_; 
v_stop_1663_ = lean_ctor_get(v_range_1660_, 1);
v_step_1664_ = lean_ctor_get(v_range_1660_, 2);
v___x_1665_ = lean_nat_dec_lt(v_i_1662_, v_stop_1663_);
if (v___x_1665_ == 0)
{
lean_object* v___x_1666_; 
lean_dec(v_i_1662_);
lean_dec(v_a_1659_);
v___x_1666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1666_, 0, v_b_1661_);
return v___x_1666_;
}
else
{
lean_object* v_levels_1667_; lean_object* v_levelArgs_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; uint8_t v___x_1674_; 
v_levels_1667_ = lean_ctor_get(v_g_1657_, 3);
v_levelArgs_1668_ = lean_ctor_get(v_g_1657_, 4);
v___x_1669_ = lean_unsigned_to_nat(0u);
v___x_1670_ = l_Int_toNat(v___x_1658_);
v___x_1671_ = lean_nat_add(v___x_1670_, v_i_1662_);
lean_dec(v___x_1670_);
v___x_1672_ = lean_array_get_borrowed(v___x_1669_, v_levelArgs_1668_, v___x_1671_);
lean_dec(v___x_1671_);
v___x_1673_ = lean_array_get_size(v_levels_1667_);
v___x_1674_ = lean_nat_dec_le(v___x_1673_, v___x_1672_);
if (v___x_1674_ == 0)
{
lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; 
v___x_1675_ = lean_box(0);
v___x_1676_ = lean_box(0);
v___x_1677_ = lean_array_get_borrowed(v___x_1675_, v_levels_1667_, v___x_1672_);
lean_inc(v___x_1677_);
v___x_1678_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1678_, 0, v___x_1677_);
lean_ctor_set(v___x_1678_, 1, v___x_1676_);
v___x_1679_ = l_List_appendTR___redArg(v_b_1661_, v___x_1678_);
v___x_1680_ = lean_nat_add(v_i_1662_, v_step_1664_);
lean_dec(v_i_1662_);
v_b_1661_ = v___x_1679_;
v_i_1662_ = v___x_1680_;
goto _start;
}
else
{
lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; 
lean_dec(v_i_1662_);
lean_dec(v_b_1661_);
v___x_1682_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1683_ = l_Nat_reprFast(v_a_1659_);
v___x_1684_ = lean_string_append(v___x_1682_, v___x_1683_);
lean_dec_ref(v___x_1683_);
v___x_1685_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg___closed__0));
v___x_1686_ = lean_string_append(v___x_1684_, v___x_1685_);
v___x_1687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1687_, 0, v___x_1686_);
return v___x_1687_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg___boxed(lean_object* v_g_1688_, lean_object* v___x_1689_, lean_object* v_a_1690_, lean_object* v_range_1691_, lean_object* v_b_1692_, lean_object* v_i_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg(v_g_1688_, v___x_1689_, v_a_1690_, v_range_1691_, v_b_1692_, v_i_1693_);
lean_dec_ref(v_range_1691_);
lean_dec(v___x_1689_);
lean_dec_ref(v_g_1688_);
return v_res_1694_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3(lean_object* v_i_1696_, uint8_t v___x_1697_, lean_object* v_other_1698_){
_start:
{
lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
v___x_1699_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1700_ = l_Nat_reprFast(v_i_1696_);
v___x_1701_ = lean_string_append(v___x_1699_, v___x_1700_);
lean_dec_ref(v___x_1700_);
v___x_1702_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3___closed__0));
v___x_1703_ = lean_string_append(v___x_1701_, v___x_1702_);
v___x_1704_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_other_1698_, v___x_1697_);
v___x_1705_ = lean_string_append(v___x_1703_, v___x_1704_);
lean_dec_ref(v___x_1704_);
v___x_1706_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_pLevel___closed__2));
v___x_1707_ = lean_string_append(v___x_1705_, v___x_1706_);
v___x_1708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1708_, 0, v___x_1707_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3___boxed(lean_object* v_i_1709_, lean_object* v___x_1710_, lean_object* v_other_1711_){
_start:
{
uint8_t v___x_7053__boxed_1712_; lean_object* v_res_1713_; 
v___x_7053__boxed_1712_ = lean_unbox(v___x_1710_);
v_res_1713_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3(v_i_1709_, v___x_7053__boxed_1712_, v_other_1711_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(lean_object* v_i_1716_, lean_object* v___x_1717_, lean_object* v_names_1718_, lean_object* v___x_1719_, lean_object* v_ix_1720_){
_start:
{
lean_object* v___x_1732_; uint8_t v___x_1733_; 
v___x_1732_ = lean_nat_to_int(v___x_1717_);
v___x_1733_ = lean_int_dec_lt(v_ix_1720_, v___x_1732_);
lean_dec(v___x_1732_);
if (v___x_1733_ == 0)
{
lean_object* v___x_1734_; lean_object* v___x_1735_; uint8_t v___x_1736_; 
v___x_1734_ = lean_array_get_size(v_names_1718_);
v___x_1735_ = lean_nat_to_int(v___x_1734_);
v___x_1736_ = lean_int_dec_le(v___x_1735_, v_ix_1720_);
lean_dec(v___x_1735_);
if (v___x_1736_ == 0)
{
lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; 
lean_dec(v_i_1716_);
v___x_1737_ = l_Int_toNat(v_ix_1720_);
v___x_1738_ = lean_array_get_borrowed(v___x_1719_, v_names_1718_, v___x_1737_);
lean_dec(v___x_1737_);
lean_inc(v___x_1738_);
v___x_1739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1739_, 0, v___x_1738_);
return v___x_1739_;
}
else
{
goto v___jp_1721_;
}
}
else
{
goto v___jp_1721_;
}
v___jp_1721_:
{
lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; 
v___x_1722_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1723_ = l_Nat_reprFast(v_i_1716_);
v___x_1724_ = lean_string_append(v___x_1722_, v___x_1723_);
lean_dec_ref(v___x_1723_);
v___x_1725_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__0));
v___x_1726_ = lean_string_append(v___x_1724_, v___x_1725_);
v___x_1727_ = l_Int_repr(v_ix_1720_);
v___x_1728_ = lean_string_append(v___x_1726_, v___x_1727_);
lean_dec_ref(v___x_1727_);
v___x_1729_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__1));
v___x_1730_ = lean_string_append(v___x_1728_, v___x_1729_);
v___x_1731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1731_, 0, v___x_1730_);
return v___x_1731_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___boxed(lean_object* v_i_1740_, lean_object* v___x_1741_, lean_object* v_names_1742_, lean_object* v___x_1743_, lean_object* v_ix_1744_){
_start:
{
lean_object* v_res_1745_; 
v_res_1745_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_1740_, v___x_1741_, v_names_1742_, v___x_1743_, v_ix_1744_);
lean_dec(v_ix_1744_);
lean_dec(v___x_1743_);
lean_dec_ref(v_names_1742_);
return v_res_1745_;
}
}
static lean_object* _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1746_; lean_object* v___x_1747_; 
v___x_1746_ = lean_unsigned_to_nat(0u);
v___x_1747_ = lean_nat_to_int(v___x_1746_);
return v___x_1747_;
}
}
static lean_object* _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_1748_; lean_object* v___x_1749_; 
v___x_1748_ = lean_unsigned_to_nat(4u);
v___x_1749_ = lean_nat_to_int(v___x_1748_);
return v___x_1749_;
}
}
static lean_object* _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_1750_; lean_object* v___x_1751_; 
v___x_1750_ = lean_unsigned_to_nat(5u);
v___x_1751_ = lean_nat_to_int(v___x_1750_);
return v___x_1751_;
}
}
static lean_object* _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_1752_; lean_object* v___x_1753_; 
v___x_1752_ = lean_unsigned_to_nat(6u);
v___x_1753_ = lean_nat_to_int(v___x_1752_);
return v___x_1753_;
}
}
static lean_object* _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_1754_; lean_object* v___x_1755_; 
v___x_1754_ = lean_unsigned_to_nat(7u);
v___x_1755_ = lean_nat_to_int(v___x_1754_);
return v___x_1755_;
}
}
static lean_object* _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5(void){
_start:
{
lean_object* v___x_1756_; lean_object* v___x_1757_; 
v___x_1756_ = lean_unsigned_to_nat(8u);
v___x_1757_ = lean_nat_to_int(v___x_1756_);
return v___x_1757_;
}
}
static lean_object* _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7(void){
_start:
{
lean_object* v___x_1759_; lean_object* v___x_1760_; 
v___x_1759_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1);
v___x_1760_ = lean_int_neg(v___x_1759_);
return v___x_1760_;
}
}
static lean_object* _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8(void){
_start:
{
lean_object* v___x_1761_; lean_object* v___x_1762_; 
v___x_1761_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2);
v___x_1762_ = lean_int_neg(v___x_1761_);
return v___x_1762_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg(lean_object* v_g_1770_, lean_object* v_range_1771_, lean_object* v_b_1772_, lean_object* v_i_1773_){
_start:
{
lean_object* v_stop_1774_; lean_object* v_step_1775_; uint8_t v___x_1776_; 
v_stop_1774_ = lean_ctor_get(v_range_1771_, 1);
v_step_1775_ = lean_ctor_get(v_range_1771_, 2);
v___x_1776_ = lean_nat_dec_lt(v_i_1773_, v_stop_1774_);
if (v___x_1776_ == 0)
{
lean_dec(v_i_1773_);
return v_b_1772_;
}
else
{
lean_object* v_snd_1777_; lean_object* v___x_1779_; uint8_t v_isShared_1780_; uint8_t v_isSharedCheck_2047_; 
v_snd_1777_ = lean_ctor_get(v_b_1772_, 1);
v_isSharedCheck_2047_ = !lean_is_exclusive(v_b_1772_);
if (v_isSharedCheck_2047_ == 0)
{
lean_object* v_unused_2048_; 
v_unused_2048_ = lean_ctor_get(v_b_1772_, 0);
lean_dec(v_unused_2048_);
v___x_1779_ = v_b_1772_;
v_isShared_1780_ = v_isSharedCheck_2047_;
goto v_resetjp_1778_;
}
else
{
lean_inc(v_snd_1777_);
lean_dec(v_b_1772_);
v___x_1779_ = lean_box(0);
v_isShared_1780_ = v_isSharedCheck_2047_;
goto v_resetjp_1778_;
}
v_resetjp_1778_:
{
lean_object* v_a_1782_; lean_object* v_nodeBytes_1788_; lean_object* v_names_1789_; lean_object* v_levels_1790_; lean_object* v_levelArgs_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v_a_1795_; lean_object* v___y_1801_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; uint8_t v___x_1808_; 
v_nodeBytes_1788_ = lean_ctor_get(v_g_1770_, 0);
v_names_1789_ = lean_ctor_get(v_g_1770_, 2);
v_levels_1790_ = lean_ctor_get(v_g_1770_, 3);
v_levelArgs_1791_ = lean_ctor_get(v_g_1770_, 4);
v___x_1792_ = lean_unsigned_to_nat(0u);
v___x_1793_ = lean_box(0);
v___x_1804_ = lean_unsigned_to_nat(40u);
v___x_1805_ = lean_nat_mul(v_i_1773_, v___x_1804_);
v___x_1806_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1805_);
v___x_1807_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0);
v___x_1808_ = lean_int_dec_eq(v___x_1806_, v___x_1807_);
if (v___x_1808_ == 0)
{
lean_object* v___x_1809_; lean_object* v___x_1810_; uint8_t v___x_1811_; 
v___x_1809_ = lean_unsigned_to_nat(1u);
v___x_1810_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0);
v___x_1811_ = lean_int_dec_eq(v___x_1806_, v___x_1810_);
if (v___x_1811_ == 0)
{
lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; uint8_t v___x_1815_; 
v___x_1812_ = lean_box(0);
v___x_1813_ = lean_unsigned_to_nat(2u);
v___x_1814_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1);
v___x_1815_ = lean_int_dec_eq(v___x_1806_, v___x_1814_);
if (v___x_1815_ == 0)
{
lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; uint8_t v___x_1819_; 
v___x_1816_ = l_Lean_instInhabitedExpr;
v___x_1817_ = lean_unsigned_to_nat(3u);
v___x_1818_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2);
v___x_1819_ = lean_int_dec_eq(v___x_1806_, v___x_1818_);
if (v___x_1819_ == 0)
{
lean_object* v___x_1820_; uint8_t v___x_1821_; 
v___x_1820_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1);
v___x_1821_ = lean_int_dec_eq(v___x_1806_, v___x_1820_);
if (v___x_1821_ == 0)
{
lean_object* v___x_1822_; uint8_t v___x_1823_; 
v___x_1822_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2);
v___x_1823_ = lean_int_dec_eq(v___x_1806_, v___x_1822_);
if (v___x_1823_ == 0)
{
lean_object* v___x_1824_; uint8_t v___x_1825_; 
v___x_1824_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3);
v___x_1825_ = lean_int_dec_eq(v___x_1806_, v___x_1824_);
if (v___x_1825_ == 0)
{
lean_object* v___x_1826_; uint8_t v___x_1827_; 
v___x_1826_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4);
v___x_1827_ = lean_int_dec_eq(v___x_1806_, v___x_1826_);
if (v___x_1827_ == 0)
{
lean_object* v___x_1828_; uint8_t v___x_1829_; 
v___x_1828_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5);
v___x_1829_ = lean_int_dec_eq(v___x_1806_, v___x_1828_);
if (v___x_1829_ == 0)
{
lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; 
lean_dec(v___x_1805_);
v___x_1830_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1831_ = l_Nat_reprFast(v_i_1773_);
v___x_1832_ = lean_string_append(v___x_1830_, v___x_1831_);
lean_dec_ref(v___x_1831_);
v___x_1833_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__6));
v___x_1834_ = lean_string_append(v___x_1832_, v___x_1833_);
v___x_1835_ = l_Int_repr(v___x_1806_);
lean_dec(v___x_1806_);
v___x_1836_ = lean_string_append(v___x_1834_, v___x_1835_);
lean_dec_ref(v___x_1835_);
v_a_1782_ = v___x_1836_;
goto v___jp_1781_;
}
else
{
lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; 
lean_dec(v___x_1806_);
v___x_1837_ = lean_unsigned_to_nat(20u);
v___x_1838_ = lean_nat_add(v___x_1805_, v___x_1837_);
v___x_1839_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1838_);
lean_dec(v___x_1838_);
lean_inc(v_i_1773_);
v___x_1840_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_1773_, v___x_1792_, v_names_1789_, v___x_1812_, v___x_1839_);
lean_dec(v___x_1839_);
if (lean_obj_tag(v___x_1840_) == 0)
{
lean_object* v_a_1841_; 
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1841_ = lean_ctor_get(v___x_1840_, 0);
lean_inc(v_a_1841_);
lean_dec_ref_known(v___x_1840_, 1);
v_a_1782_ = v_a_1841_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1842_; lean_object* v___x_1843_; 
v_a_1842_ = lean_ctor_get(v___x_1840_, 0);
lean_inc(v_a_1842_);
lean_dec_ref_known(v___x_1840_, 1);
lean_inc(v_i_1773_);
v___x_1843_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1809_);
if (lean_obj_tag(v___x_1843_) == 0)
{
lean_object* v_a_1844_; 
lean_dec(v_a_1842_);
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1844_ = lean_ctor_get(v___x_1843_, 0);
lean_inc(v_a_1844_);
lean_dec_ref_known(v___x_1843_, 1);
v_a_1782_ = v_a_1844_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; 
lean_del_object(v___x_1779_);
v_a_1845_ = lean_ctor_get(v___x_1843_, 0);
lean_inc(v_a_1845_);
lean_dec_ref_known(v___x_1843_, 1);
v___x_1846_ = lean_unsigned_to_nat(16u);
v___x_1847_ = lean_nat_add(v___x_1805_, v___x_1846_);
lean_dec(v___x_1805_);
v___x_1848_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1847_);
lean_dec(v___x_1847_);
v___x_1849_ = l_Int_toNat(v___x_1848_);
lean_dec(v___x_1848_);
v___x_1850_ = l_Lean_Expr_proj___override(v_a_1842_, v___x_1849_, v_a_1845_);
v_a_1795_ = v___x_1850_;
goto v___jp_1794_;
}
}
}
}
else
{
lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; uint8_t v___x_1855_; 
lean_dec(v___x_1806_);
v___x_1851_ = lean_unsigned_to_nat(16u);
v___x_1852_ = lean_nat_add(v___x_1805_, v___x_1851_);
v___x_1853_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1852_);
lean_dec(v___x_1852_);
v___x_1854_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7);
v___x_1855_ = lean_int_dec_eq(v___x_1853_, v___x_1854_);
if (v___x_1855_ == 0)
{
lean_object* v___x_1856_; uint8_t v___x_1857_; 
v___x_1856_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8);
v___x_1857_ = lean_int_dec_eq(v___x_1853_, v___x_1856_);
if (v___x_1857_ == 0)
{
uint8_t v___x_1858_; 
lean_dec(v___x_1805_);
v___x_1858_ = lean_int_dec_lt(v___x_1853_, v___x_1807_);
if (v___x_1858_ == 0)
{
lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; 
lean_del_object(v___x_1779_);
v___x_1859_ = l_Int_toNat(v___x_1853_);
lean_dec(v___x_1853_);
v___x_1860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1860_, 0, v___x_1859_);
v___x_1861_ = l_Lean_Expr_lit___override(v___x_1860_);
v_a_1795_ = v___x_1861_;
goto v___jp_1794_;
}
else
{
lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; 
lean_dec(v___x_1853_);
v___x_1862_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1863_ = l_Nat_reprFast(v_i_1773_);
v___x_1864_ = lean_string_append(v___x_1862_, v___x_1863_);
lean_dec_ref(v___x_1863_);
v___x_1865_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__9));
v___x_1866_ = lean_string_append(v___x_1864_, v___x_1865_);
v_a_1782_ = v___x_1866_;
goto v___jp_1781_;
}
}
else
{
lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; 
lean_dec(v___x_1853_);
v___x_1867_ = lean_unsigned_to_nat(20u);
v___x_1868_ = lean_nat_add(v___x_1805_, v___x_1867_);
lean_dec(v___x_1805_);
v___x_1869_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1868_);
lean_dec(v___x_1868_);
lean_inc(v_i_1773_);
v___x_1870_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_1773_, v___x_1792_, v_names_1789_, v___x_1812_, v___x_1869_);
lean_dec(v___x_1869_);
if (lean_obj_tag(v___x_1870_) == 0)
{
lean_object* v_a_1871_; 
lean_dec(v_i_1773_);
v_a_1871_ = lean_ctor_get(v___x_1870_, 0);
lean_inc(v_a_1871_);
lean_dec_ref_known(v___x_1870_, 1);
v_a_1782_ = v_a_1871_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1872_; 
v_a_1872_ = lean_ctor_get(v___x_1870_, 0);
lean_inc(v_a_1872_);
lean_dec_ref_known(v___x_1870_, 1);
if (lean_obj_tag(v_a_1872_) == 1)
{
lean_object* v_pre_1873_; 
v_pre_1873_ = lean_ctor_get(v_a_1872_, 0);
if (lean_obj_tag(v_pre_1873_) == 0)
{
lean_object* v_str_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; 
v_str_1874_ = lean_ctor_get(v_a_1872_, 1);
lean_inc_ref_n(v_str_1874_, 2);
lean_dec_ref_known(v_a_1872_, 2);
v___x_1875_ = lean_string_utf8_byte_size(v_str_1874_);
v___x_1876_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1876_, 0, v_str_1874_);
lean_ctor_set(v___x_1876_, 1, v___x_1792_);
lean_ctor_set(v___x_1876_, 2, v___x_1875_);
v___x_1877_ = l_String_Slice_toNat_x3f(v___x_1876_);
lean_dec_ref_known(v___x_1876_, 3);
if (lean_obj_tag(v___x_1877_) == 0)
{
lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; 
v___x_1878_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1879_ = l_Nat_reprFast(v_i_1773_);
v___x_1880_ = lean_string_append(v___x_1878_, v___x_1879_);
lean_dec_ref(v___x_1879_);
v___x_1881_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__10));
v___x_1882_ = lean_string_append(v___x_1880_, v___x_1881_);
v___x_1883_ = lean_string_append(v___x_1882_, v_str_1874_);
lean_dec_ref(v_str_1874_);
v___x_1884_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__11));
v___x_1885_ = lean_string_append(v___x_1883_, v___x_1884_);
v_a_1782_ = v___x_1885_;
goto v___jp_1781_;
}
else
{
lean_object* v_val_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1894_; 
lean_dec_ref(v_str_1874_);
lean_del_object(v___x_1779_);
v_val_1886_ = lean_ctor_get(v___x_1877_, 0);
v_isSharedCheck_1894_ = !lean_is_exclusive(v___x_1877_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1888_ = v___x_1877_;
v_isShared_1889_ = v_isSharedCheck_1894_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_val_1886_);
lean_dec(v___x_1877_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1894_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
lean_object* v___x_1891_; 
if (v_isShared_1889_ == 0)
{
lean_ctor_set_tag(v___x_1888_, 0);
v___x_1891_ = v___x_1888_;
goto v_reusejp_1890_;
}
else
{
lean_object* v_reuseFailAlloc_1893_; 
v_reuseFailAlloc_1893_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1893_, 0, v_val_1886_);
v___x_1891_ = v_reuseFailAlloc_1893_;
goto v_reusejp_1890_;
}
v_reusejp_1890_:
{
lean_object* v___x_1892_; 
v___x_1892_ = l_Lean_Expr_lit___override(v___x_1891_);
v_a_1795_ = v___x_1892_;
goto v___jp_1794_;
}
}
}
}
else
{
lean_object* v___x_1895_; 
lean_inc(v_i_1773_);
v___x_1895_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2(v_i_1773_, v___x_1857_, v_a_1872_);
v___y_1801_ = v___x_1895_;
goto v___jp_1800_;
}
}
else
{
lean_object* v___x_1896_; 
lean_inc(v_i_1773_);
v___x_1896_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2(v_i_1773_, v___x_1857_, v_a_1872_);
v___y_1801_ = v___x_1896_;
goto v___jp_1800_;
}
}
}
}
else
{
lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; 
lean_dec(v___x_1853_);
v___x_1897_ = lean_unsigned_to_nat(20u);
v___x_1898_ = lean_nat_add(v___x_1805_, v___x_1897_);
lean_dec(v___x_1805_);
v___x_1899_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1898_);
lean_dec(v___x_1898_);
lean_inc(v_i_1773_);
v___x_1900_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_1773_, v___x_1792_, v_names_1789_, v___x_1812_, v___x_1899_);
lean_dec(v___x_1899_);
if (lean_obj_tag(v___x_1900_) == 0)
{
lean_object* v_a_1901_; 
lean_dec(v_i_1773_);
v_a_1901_ = lean_ctor_get(v___x_1900_, 0);
lean_inc(v_a_1901_);
lean_dec_ref_known(v___x_1900_, 1);
v_a_1782_ = v_a_1901_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1902_; lean_object* v___x_1904_; uint8_t v_isShared_1905_; uint8_t v_isSharedCheck_1914_; 
v_a_1902_ = lean_ctor_get(v___x_1900_, 0);
v_isSharedCheck_1914_ = !lean_is_exclusive(v___x_1900_);
if (v_isSharedCheck_1914_ == 0)
{
v___x_1904_ = v___x_1900_;
v_isShared_1905_ = v_isSharedCheck_1914_;
goto v_resetjp_1903_;
}
else
{
lean_inc(v_a_1902_);
lean_dec(v___x_1900_);
v___x_1904_ = lean_box(0);
v_isShared_1905_ = v_isSharedCheck_1914_;
goto v_resetjp_1903_;
}
v_resetjp_1903_:
{
if (lean_obj_tag(v_a_1902_) == 1)
{
lean_object* v_pre_1906_; 
v_pre_1906_ = lean_ctor_get(v_a_1902_, 0);
if (lean_obj_tag(v_pre_1906_) == 0)
{
lean_object* v_str_1907_; lean_object* v___x_1909_; 
lean_del_object(v___x_1779_);
v_str_1907_ = lean_ctor_get(v_a_1902_, 1);
lean_inc_ref(v_str_1907_);
lean_dec_ref_known(v_a_1902_, 2);
if (v_isShared_1905_ == 0)
{
lean_ctor_set(v___x_1904_, 0, v_str_1907_);
v___x_1909_ = v___x_1904_;
goto v_reusejp_1908_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v_str_1907_);
v___x_1909_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1908_;
}
v_reusejp_1908_:
{
lean_object* v___x_1910_; 
v___x_1910_ = l_Lean_Expr_lit___override(v___x_1909_);
v_a_1795_ = v___x_1910_;
goto v___jp_1794_;
}
}
else
{
lean_object* v___x_1912_; 
lean_del_object(v___x_1904_);
lean_inc(v_i_1773_);
v___x_1912_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3(v_i_1773_, v___x_1855_, v_a_1902_);
v___y_1801_ = v___x_1912_;
goto v___jp_1800_;
}
}
else
{
lean_object* v___x_1913_; 
lean_del_object(v___x_1904_);
lean_inc(v_i_1773_);
v___x_1913_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3(v_i_1773_, v___x_1855_, v_a_1902_);
v___y_1801_ = v___x_1913_;
goto v___jp_1800_;
}
}
}
}
}
}
else
{
lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
lean_dec(v___x_1806_);
v___x_1915_ = lean_unsigned_to_nat(20u);
v___x_1916_ = lean_nat_add(v___x_1805_, v___x_1915_);
lean_dec(v___x_1805_);
v___x_1917_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1916_);
lean_dec(v___x_1916_);
lean_inc(v_i_1773_);
v___x_1918_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_1773_, v___x_1792_, v_names_1789_, v___x_1812_, v___x_1917_);
lean_dec(v___x_1917_);
if (lean_obj_tag(v___x_1918_) == 0)
{
lean_object* v_a_1919_; 
lean_dec(v_i_1773_);
v_a_1919_ = lean_ctor_get(v___x_1918_, 0);
lean_inc(v_a_1919_);
lean_dec_ref_known(v___x_1918_, 1);
v_a_1782_ = v_a_1919_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1920_; lean_object* v___x_1921_; 
v_a_1920_ = lean_ctor_get(v___x_1918_, 0);
lean_inc(v_a_1920_);
lean_dec_ref_known(v___x_1918_, 1);
lean_inc(v_i_1773_);
v___x_1921_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1809_);
if (lean_obj_tag(v___x_1921_) == 0)
{
lean_object* v_a_1922_; 
lean_dec(v_a_1920_);
lean_dec(v_i_1773_);
v_a_1922_ = lean_ctor_get(v___x_1921_, 0);
lean_inc(v_a_1922_);
lean_dec_ref_known(v___x_1921_, 1);
v_a_1782_ = v_a_1922_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1923_; lean_object* v___x_1924_; 
v_a_1923_ = lean_ctor_get(v___x_1921_, 0);
lean_inc(v_a_1923_);
lean_dec_ref_known(v___x_1921_, 1);
lean_inc(v_i_1773_);
v___x_1924_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1813_);
if (lean_obj_tag(v___x_1924_) == 0)
{
lean_object* v_a_1925_; 
lean_dec(v_a_1923_);
lean_dec(v_a_1920_);
lean_dec(v_i_1773_);
v_a_1925_ = lean_ctor_get(v___x_1924_, 0);
lean_inc(v_a_1925_);
lean_dec_ref_known(v___x_1924_, 1);
v_a_1782_ = v_a_1925_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1926_; lean_object* v___x_1927_; 
v_a_1926_ = lean_ctor_get(v___x_1924_, 0);
lean_inc(v_a_1926_);
lean_dec_ref_known(v___x_1924_, 1);
lean_inc(v_i_1773_);
v___x_1927_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1817_);
if (lean_obj_tag(v___x_1927_) == 0)
{
lean_object* v_a_1928_; 
lean_dec(v_a_1926_);
lean_dec(v_a_1923_);
lean_dec(v_a_1920_);
lean_dec(v_i_1773_);
v_a_1928_ = lean_ctor_get(v___x_1927_, 0);
lean_inc(v_a_1928_);
lean_dec_ref_known(v___x_1927_, 1);
v_a_1782_ = v_a_1928_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1929_; lean_object* v___x_1930_; 
lean_del_object(v___x_1779_);
v_a_1929_ = lean_ctor_get(v___x_1927_, 0);
lean_inc(v_a_1929_);
lean_dec_ref_known(v___x_1927_, 1);
v___x_1930_ = l_Lean_Expr_letE___override(v_a_1920_, v_a_1923_, v_a_1926_, v_a_1929_, v___x_1823_);
v_a_1795_ = v___x_1930_;
goto v___jp_1794_;
}
}
}
}
}
}
else
{
lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; 
lean_dec(v___x_1806_);
v___x_1931_ = lean_unsigned_to_nat(20u);
v___x_1932_ = lean_nat_add(v___x_1805_, v___x_1931_);
v___x_1933_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1932_);
lean_dec(v___x_1932_);
lean_inc(v_i_1773_);
v___x_1934_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_1773_, v___x_1792_, v_names_1789_, v___x_1812_, v___x_1933_);
lean_dec(v___x_1933_);
if (lean_obj_tag(v___x_1934_) == 0)
{
lean_object* v_a_1935_; 
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1935_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_a_1935_);
lean_dec_ref_known(v___x_1934_, 1);
v_a_1782_ = v_a_1935_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1936_; lean_object* v___x_1937_; 
v_a_1936_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_a_1936_);
lean_dec_ref_known(v___x_1934_, 1);
lean_inc(v_i_1773_);
v___x_1937_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1809_);
if (lean_obj_tag(v___x_1937_) == 0)
{
lean_object* v_a_1938_; 
lean_dec(v_a_1936_);
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1938_ = lean_ctor_get(v___x_1937_, 0);
lean_inc(v_a_1938_);
lean_dec_ref_known(v___x_1937_, 1);
v_a_1782_ = v_a_1938_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1939_; lean_object* v___x_1940_; 
v_a_1939_ = lean_ctor_get(v___x_1937_, 0);
lean_inc(v_a_1939_);
lean_dec_ref_known(v___x_1937_, 1);
lean_inc(v_i_1773_);
v___x_1940_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1813_);
if (lean_obj_tag(v___x_1940_) == 0)
{
lean_object* v_a_1941_; 
lean_dec(v_a_1939_);
lean_dec(v_a_1936_);
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1941_ = lean_ctor_get(v___x_1940_, 0);
lean_inc(v_a_1941_);
lean_dec_ref_known(v___x_1940_, 1);
v_a_1782_ = v_a_1941_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; uint8_t v___x_1946_; lean_object* v___x_1947_; 
lean_del_object(v___x_1779_);
v_a_1942_ = lean_ctor_get(v___x_1940_, 0);
lean_inc(v_a_1942_);
lean_dec_ref_known(v___x_1940_, 1);
v___x_1943_ = lean_unsigned_to_nat(32u);
v___x_1944_ = lean_nat_add(v___x_1805_, v___x_1943_);
lean_dec(v___x_1805_);
v___x_1945_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1944_);
lean_dec(v___x_1944_);
v___x_1946_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode(v___x_1945_);
lean_dec(v___x_1945_);
v___x_1947_ = l_Lean_Expr_forallE___override(v_a_1936_, v_a_1939_, v_a_1942_, v___x_1946_);
v_a_1795_ = v___x_1947_;
goto v___jp_1794_;
}
}
}
}
}
else
{
lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; 
lean_dec(v___x_1806_);
v___x_1948_ = lean_unsigned_to_nat(20u);
v___x_1949_ = lean_nat_add(v___x_1805_, v___x_1948_);
v___x_1950_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1949_);
lean_dec(v___x_1949_);
lean_inc(v_i_1773_);
v___x_1951_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_1773_, v___x_1792_, v_names_1789_, v___x_1812_, v___x_1950_);
lean_dec(v___x_1950_);
if (lean_obj_tag(v___x_1951_) == 0)
{
lean_object* v_a_1952_; 
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1952_ = lean_ctor_get(v___x_1951_, 0);
lean_inc(v_a_1952_);
lean_dec_ref_known(v___x_1951_, 1);
v_a_1782_ = v_a_1952_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1953_; lean_object* v___x_1954_; 
v_a_1953_ = lean_ctor_get(v___x_1951_, 0);
lean_inc(v_a_1953_);
lean_dec_ref_known(v___x_1951_, 1);
lean_inc(v_i_1773_);
v___x_1954_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1809_);
if (lean_obj_tag(v___x_1954_) == 0)
{
lean_object* v_a_1955_; 
lean_dec(v_a_1953_);
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1955_ = lean_ctor_get(v___x_1954_, 0);
lean_inc(v_a_1955_);
lean_dec_ref_known(v___x_1954_, 1);
v_a_1782_ = v_a_1955_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1956_; lean_object* v___x_1957_; 
v_a_1956_ = lean_ctor_get(v___x_1954_, 0);
lean_inc(v_a_1956_);
lean_dec_ref_known(v___x_1954_, 1);
lean_inc(v_i_1773_);
v___x_1957_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1813_);
if (lean_obj_tag(v___x_1957_) == 0)
{
lean_object* v_a_1958_; 
lean_dec(v_a_1956_);
lean_dec(v_a_1953_);
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1958_ = lean_ctor_get(v___x_1957_, 0);
lean_inc(v_a_1958_);
lean_dec_ref_known(v___x_1957_, 1);
v_a_1782_ = v_a_1958_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; uint8_t v___x_1963_; lean_object* v___x_1964_; 
lean_del_object(v___x_1779_);
v_a_1959_ = lean_ctor_get(v___x_1957_, 0);
lean_inc(v_a_1959_);
lean_dec_ref_known(v___x_1957_, 1);
v___x_1960_ = lean_unsigned_to_nat(32u);
v___x_1961_ = lean_nat_add(v___x_1805_, v___x_1960_);
lean_dec(v___x_1805_);
v___x_1962_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1961_);
lean_dec(v___x_1961_);
v___x_1963_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode(v___x_1962_);
lean_dec(v___x_1962_);
v___x_1964_ = l_Lean_Expr_lam___override(v_a_1953_, v_a_1956_, v_a_1959_, v___x_1963_);
v_a_1795_ = v___x_1964_;
goto v___jp_1794_;
}
}
}
}
}
else
{
lean_object* v___x_1965_; 
lean_dec(v___x_1806_);
lean_dec(v___x_1805_);
lean_inc(v_i_1773_);
v___x_1965_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1809_);
if (lean_obj_tag(v___x_1965_) == 0)
{
lean_object* v_a_1966_; 
lean_dec(v_i_1773_);
v_a_1966_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_a_1966_);
lean_dec_ref_known(v___x_1965_, 1);
v_a_1782_ = v_a_1966_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1967_; lean_object* v___x_1968_; 
v_a_1967_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_a_1967_);
lean_dec_ref_known(v___x_1965_, 1);
lean_inc(v_i_1773_);
v___x_1968_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_1773_, v_nodeBytes_1788_, v___x_1792_, v___x_1816_, v_snd_1777_, v___x_1813_);
if (lean_obj_tag(v___x_1968_) == 0)
{
lean_object* v_a_1969_; 
lean_dec(v_a_1967_);
lean_dec(v_i_1773_);
v_a_1969_ = lean_ctor_get(v___x_1968_, 0);
lean_inc(v_a_1969_);
lean_dec_ref_known(v___x_1968_, 1);
v_a_1782_ = v_a_1969_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1970_; lean_object* v___x_1971_; 
lean_del_object(v___x_1779_);
v_a_1970_ = lean_ctor_get(v___x_1968_, 0);
lean_inc(v_a_1970_);
lean_dec_ref_known(v___x_1968_, 1);
v___x_1971_ = l_Lean_Expr_app___override(v_a_1967_, v_a_1970_);
v_a_1795_ = v___x_1971_;
goto v___jp_1794_;
}
}
}
}
else
{
lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; 
lean_dec(v___x_1806_);
v___x_1972_ = lean_unsigned_to_nat(20u);
v___x_1973_ = lean_nat_add(v___x_1805_, v___x_1972_);
v___x_1974_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1973_);
lean_dec(v___x_1973_);
lean_inc(v_i_1773_);
v___x_1975_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_1773_, v___x_1792_, v_names_1789_, v___x_1812_, v___x_1974_);
lean_dec(v___x_1974_);
if (lean_obj_tag(v___x_1975_) == 0)
{
lean_object* v_a_1976_; 
lean_dec(v___x_1805_);
lean_dec(v_i_1773_);
v_a_1976_ = lean_ctor_get(v___x_1975_, 0);
lean_inc(v_a_1976_);
lean_dec_ref_known(v___x_1975_, 1);
v_a_1782_ = v_a_1976_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; uint8_t v___x_1982_; 
v_a_1977_ = lean_ctor_get(v___x_1975_, 0);
lean_inc(v_a_1977_);
lean_dec_ref_known(v___x_1975_, 1);
v___x_1978_ = lean_unsigned_to_nat(28u);
v___x_1979_ = lean_nat_add(v___x_1805_, v___x_1978_);
v___x_1980_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1979_);
lean_dec(v___x_1979_);
v___x_1981_ = lean_box(0);
v___x_1982_ = lean_int_dec_lt(v___x_1807_, v___x_1980_);
if (v___x_1982_ == 0)
{
lean_object* v___x_1983_; lean_object* v___x_1984_; 
lean_dec(v___x_1980_);
lean_dec(v___x_1805_);
v___x_1983_ = lean_box(0);
v___x_1984_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__4(v_a_1977_, v___x_1983_, v___x_1981_);
v___y_1801_ = v___x_1984_;
goto v___jp_1800_;
}
else
{
lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; uint8_t v___x_2003_; 
v___x_1985_ = lean_unsigned_to_nat(24u);
v___x_1986_ = lean_nat_add(v___x_1805_, v___x_1985_);
lean_dec(v___x_1805_);
v___x_1987_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_1986_);
lean_dec(v___x_1986_);
v___x_2003_ = lean_int_dec_lt(v___x_1987_, v___x_1807_);
if (v___x_2003_ == 0)
{
lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; uint8_t v___x_2007_; 
v___x_2004_ = lean_array_get_size(v_levelArgs_1791_);
v___x_2005_ = lean_nat_to_int(v___x_2004_);
v___x_2006_ = lean_int_add(v___x_1987_, v___x_1980_);
v___x_2007_ = lean_int_dec_lt(v___x_2005_, v___x_2006_);
lean_dec(v___x_2006_);
lean_dec(v___x_2005_);
if (v___x_2007_ == 0)
{
lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; 
v___x_2008_ = l_Int_toNat(v___x_1980_);
lean_dec(v___x_1980_);
v___x_2009_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2009_, 0, v___x_1792_);
lean_ctor_set(v___x_2009_, 1, v___x_2008_);
lean_ctor_set(v___x_2009_, 2, v___x_1809_);
lean_inc(v_i_1773_);
v___x_2010_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg(v_g_1770_, v___x_1987_, v_i_1773_, v___x_2009_, v___x_1981_, v___x_1792_);
lean_dec_ref_known(v___x_2009_, 3);
lean_dec(v___x_1987_);
if (lean_obj_tag(v___x_2010_) == 0)
{
lean_object* v_a_2011_; 
lean_dec(v_a_1977_);
lean_dec(v_i_1773_);
v_a_2011_ = lean_ctor_get(v___x_2010_, 0);
lean_inc(v_a_2011_);
lean_dec_ref_known(v___x_2010_, 1);
v_a_1782_ = v_a_2011_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; 
v_a_2012_ = lean_ctor_get(v___x_2010_, 0);
lean_inc(v_a_2012_);
lean_dec_ref_known(v___x_2010_, 1);
v___x_2013_ = lean_box(0);
v___x_2014_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__4(v_a_1977_, v___x_2013_, v_a_2012_);
v___y_1801_ = v___x_2014_;
goto v___jp_1800_;
}
}
else
{
lean_dec(v_a_1977_);
goto v___jp_1988_;
}
}
else
{
lean_dec(v_a_1977_);
goto v___jp_1988_;
}
v___jp_1988_:
{
lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; 
v___x_1989_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_1990_ = l_Nat_reprFast(v_i_1773_);
v___x_1991_ = lean_string_append(v___x_1989_, v___x_1990_);
lean_dec_ref(v___x_1990_);
v___x_1992_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__12));
v___x_1993_ = lean_string_append(v___x_1991_, v___x_1992_);
v___x_1994_ = l_Int_repr(v___x_1987_);
v___x_1995_ = lean_string_append(v___x_1993_, v___x_1994_);
lean_dec_ref(v___x_1994_);
v___x_1996_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2));
v___x_1997_ = lean_string_append(v___x_1995_, v___x_1996_);
v___x_1998_ = lean_int_add(v___x_1987_, v___x_1980_);
lean_dec(v___x_1980_);
lean_dec(v___x_1987_);
v___x_1999_ = l_Int_repr(v___x_1998_);
lean_dec(v___x_1998_);
v___x_2000_ = lean_string_append(v___x_1997_, v___x_1999_);
lean_dec_ref(v___x_1999_);
v___x_2001_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__13));
v___x_2002_ = lean_string_append(v___x_2000_, v___x_2001_);
v_a_1782_ = v___x_2002_;
goto v___jp_1781_;
}
}
}
}
}
else
{
lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; uint8_t v___x_2028_; 
lean_dec(v___x_1806_);
v___x_2015_ = lean_unsigned_to_nat(16u);
v___x_2016_ = lean_nat_add(v___x_1805_, v___x_2015_);
lean_dec(v___x_1805_);
v___x_2017_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_2016_);
lean_dec(v___x_2016_);
v___x_2028_ = lean_int_dec_lt(v___x_2017_, v___x_1807_);
if (v___x_2028_ == 0)
{
lean_object* v___x_2029_; lean_object* v___x_2030_; uint8_t v___x_2031_; 
v___x_2029_ = lean_array_get_size(v_levels_1790_);
v___x_2030_ = lean_nat_to_int(v___x_2029_);
v___x_2031_ = lean_int_dec_le(v___x_2030_, v___x_2017_);
lean_dec(v___x_2030_);
if (v___x_2031_ == 0)
{
lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; 
lean_del_object(v___x_1779_);
v___x_2032_ = lean_box(0);
v___x_2033_ = l_Int_toNat(v___x_2017_);
lean_dec(v___x_2017_);
v___x_2034_ = lean_array_get_borrowed(v___x_2032_, v_levels_1790_, v___x_2033_);
lean_dec(v___x_2033_);
lean_inc(v___x_2034_);
v___x_2035_ = l_Lean_Expr_sort___override(v___x_2034_);
v_a_1795_ = v___x_2035_;
goto v___jp_1794_;
}
else
{
goto v___jp_2018_;
}
}
else
{
goto v___jp_2018_;
}
v___jp_2018_:
{
lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; 
v___x_2019_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_2020_ = l_Nat_reprFast(v_i_1773_);
v___x_2021_ = lean_string_append(v___x_2019_, v___x_2020_);
lean_dec_ref(v___x_2020_);
v___x_2022_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__14));
v___x_2023_ = lean_string_append(v___x_2021_, v___x_2022_);
v___x_2024_ = l_Int_repr(v___x_2017_);
lean_dec(v___x_2017_);
v___x_2025_ = lean_string_append(v___x_2023_, v___x_2024_);
lean_dec_ref(v___x_2024_);
v___x_2026_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__1));
v___x_2027_ = lean_string_append(v___x_2025_, v___x_2026_);
v_a_1782_ = v___x_2027_;
goto v___jp_1781_;
}
}
}
else
{
lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; uint8_t v___x_2039_; 
lean_dec(v___x_1806_);
v___x_2036_ = lean_unsigned_to_nat(16u);
v___x_2037_ = lean_nat_add(v___x_1805_, v___x_2036_);
lean_dec(v___x_1805_);
v___x_2038_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_1788_, v___x_2037_);
lean_dec(v___x_2037_);
v___x_2039_ = lean_int_dec_lt(v___x_2038_, v___x_1807_);
if (v___x_2039_ == 0)
{
lean_object* v___x_2040_; lean_object* v___x_2041_; 
lean_del_object(v___x_1779_);
v___x_2040_ = l_Int_toNat(v___x_2038_);
lean_dec(v___x_2038_);
v___x_2041_ = l_Lean_Expr_bvar___override(v___x_2040_);
v_a_1795_ = v___x_2041_;
goto v___jp_1794_;
}
else
{
lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; 
lean_dec(v___x_2038_);
v___x_2042_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_2043_ = l_Nat_reprFast(v_i_1773_);
v___x_2044_ = lean_string_append(v___x_2042_, v___x_2043_);
lean_dec_ref(v___x_2043_);
v___x_2045_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__15));
v___x_2046_ = lean_string_append(v___x_2044_, v___x_2045_);
v_a_1782_ = v___x_2046_;
goto v___jp_1781_;
}
}
v___jp_1781_:
{
lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1786_; 
v___x_1783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1783_, 0, v_a_1782_);
v___x_1784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1784_, 0, v___x_1783_);
if (v_isShared_1780_ == 0)
{
lean_ctor_set(v___x_1779_, 0, v___x_1784_);
v___x_1786_ = v___x_1779_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v___x_1784_);
lean_ctor_set(v_reuseFailAlloc_1787_, 1, v_snd_1777_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
return v___x_1786_;
}
}
v___jp_1794_:
{
lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; 
v___x_1796_ = lean_array_push(v_snd_1777_, v_a_1795_);
v___x_1797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1797_, 0, v___x_1793_);
lean_ctor_set(v___x_1797_, 1, v___x_1796_);
v___x_1798_ = lean_nat_add(v_i_1773_, v_step_1775_);
lean_dec(v_i_1773_);
v_b_1772_ = v___x_1797_;
v_i_1773_ = v___x_1798_;
goto _start;
}
v___jp_1800_:
{
if (lean_obj_tag(v___y_1801_) == 0)
{
lean_object* v_a_1802_; 
lean_dec(v_i_1773_);
v_a_1802_ = lean_ctor_get(v___y_1801_, 0);
lean_inc(v_a_1802_);
lean_dec_ref_known(v___y_1801_, 1);
v_a_1782_ = v_a_1802_;
goto v___jp_1781_;
}
else
{
lean_object* v_a_1803_; 
lean_del_object(v___x_1779_);
v_a_1803_ = lean_ctor_get(v___y_1801_, 0);
lean_inc(v_a_1803_);
lean_dec_ref_known(v___y_1801_, 1);
v_a_1795_ = v_a_1803_;
goto v___jp_1794_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___boxed(lean_object* v_g_2049_, lean_object* v_range_2050_, lean_object* v_b_2051_, lean_object* v_i_2052_){
_start:
{
lean_object* v_res_2053_; 
v_res_2053_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg(v_g_2049_, v_range_2050_, v_b_2051_, v_i_2052_);
lean_dec_ref(v_range_2050_);
lean_dec_ref(v_g_2049_);
return v_res_2053_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg(lean_object* v_g_2054_, lean_object* v_range_2055_, lean_object* v_b_2056_, lean_object* v_i_2057_){
_start:
{
lean_object* v_stop_2058_; lean_object* v_step_2059_; uint8_t v___x_2060_; 
v_stop_2058_ = lean_ctor_get(v_range_2055_, 1);
v_step_2059_ = lean_ctor_get(v_range_2055_, 2);
v___x_2060_ = lean_nat_dec_lt(v_i_2057_, v_stop_2058_);
if (v___x_2060_ == 0)
{
lean_dec(v_i_2057_);
return v_b_2056_;
}
else
{
lean_object* v_snd_2061_; lean_object* v___x_2063_; uint8_t v_isShared_2064_; uint8_t v_isSharedCheck_2331_; 
v_snd_2061_ = lean_ctor_get(v_b_2056_, 1);
v_isSharedCheck_2331_ = !lean_is_exclusive(v_b_2056_);
if (v_isSharedCheck_2331_ == 0)
{
lean_object* v_unused_2332_; 
v_unused_2332_ = lean_ctor_get(v_b_2056_, 0);
lean_dec(v_unused_2332_);
v___x_2063_ = v_b_2056_;
v_isShared_2064_ = v_isSharedCheck_2331_;
goto v_resetjp_2062_;
}
else
{
lean_inc(v_snd_2061_);
lean_dec(v_b_2056_);
v___x_2063_ = lean_box(0);
v_isShared_2064_ = v_isSharedCheck_2331_;
goto v_resetjp_2062_;
}
v_resetjp_2062_:
{
lean_object* v_a_2066_; lean_object* v_nodeBytes_2072_; lean_object* v_names_2073_; lean_object* v_levels_2074_; lean_object* v_levelArgs_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v_a_2079_; lean_object* v___y_2085_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; uint8_t v___x_2092_; 
v_nodeBytes_2072_ = lean_ctor_get(v_g_2054_, 0);
v_names_2073_ = lean_ctor_get(v_g_2054_, 2);
v_levels_2074_ = lean_ctor_get(v_g_2054_, 3);
v_levelArgs_2075_ = lean_ctor_get(v_g_2054_, 4);
v___x_2076_ = lean_unsigned_to_nat(0u);
v___x_2077_ = lean_box(0);
v___x_2088_ = lean_unsigned_to_nat(40u);
v___x_2089_ = lean_nat_mul(v_i_2057_, v___x_2088_);
v___x_2090_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2089_);
v___x_2091_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__0);
v___x_2092_ = lean_int_dec_eq(v___x_2090_, v___x_2091_);
if (v___x_2092_ == 0)
{
lean_object* v___x_2093_; lean_object* v___x_2094_; uint8_t v___x_2095_; 
v___x_2093_ = lean_unsigned_to_nat(1u);
v___x_2094_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__0);
v___x_2095_ = lean_int_dec_eq(v___x_2090_, v___x_2094_);
if (v___x_2095_ == 0)
{
lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; uint8_t v___x_2099_; 
v___x_2096_ = lean_box(0);
v___x_2097_ = lean_unsigned_to_nat(2u);
v___x_2098_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__1);
v___x_2099_ = lean_int_dec_eq(v___x_2090_, v___x_2098_);
if (v___x_2099_ == 0)
{
lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; uint8_t v___x_2103_; 
v___x_2100_ = l_Lean_instInhabitedExpr;
v___x_2101_ = lean_unsigned_to_nat(3u);
v___x_2102_ = lean_obj_once(&l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2, &l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2_once, _init_l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode___closed__2);
v___x_2103_ = lean_int_dec_eq(v___x_2090_, v___x_2102_);
if (v___x_2103_ == 0)
{
lean_object* v___x_2104_; uint8_t v___x_2105_; 
v___x_2104_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__1);
v___x_2105_ = lean_int_dec_eq(v___x_2090_, v___x_2104_);
if (v___x_2105_ == 0)
{
lean_object* v___x_2106_; uint8_t v___x_2107_; 
v___x_2106_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__2);
v___x_2107_ = lean_int_dec_eq(v___x_2090_, v___x_2106_);
if (v___x_2107_ == 0)
{
lean_object* v___x_2108_; uint8_t v___x_2109_; 
v___x_2108_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__3);
v___x_2109_ = lean_int_dec_eq(v___x_2090_, v___x_2108_);
if (v___x_2109_ == 0)
{
lean_object* v___x_2110_; uint8_t v___x_2111_; 
v___x_2110_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__4);
v___x_2111_ = lean_int_dec_eq(v___x_2090_, v___x_2110_);
if (v___x_2111_ == 0)
{
lean_object* v___x_2112_; uint8_t v___x_2113_; 
v___x_2112_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__5);
v___x_2113_ = lean_int_dec_eq(v___x_2090_, v___x_2112_);
if (v___x_2113_ == 0)
{
lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; 
lean_dec(v___x_2089_);
v___x_2114_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_2115_ = l_Nat_reprFast(v_i_2057_);
v___x_2116_ = lean_string_append(v___x_2114_, v___x_2115_);
lean_dec_ref(v___x_2115_);
v___x_2117_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__6));
v___x_2118_ = lean_string_append(v___x_2116_, v___x_2117_);
v___x_2119_ = l_Int_repr(v___x_2090_);
lean_dec(v___x_2090_);
v___x_2120_ = lean_string_append(v___x_2118_, v___x_2119_);
lean_dec_ref(v___x_2119_);
v_a_2066_ = v___x_2120_;
goto v___jp_2065_;
}
else
{
lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; 
lean_dec(v___x_2090_);
v___x_2121_ = lean_unsigned_to_nat(20u);
v___x_2122_ = lean_nat_add(v___x_2089_, v___x_2121_);
v___x_2123_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2122_);
lean_dec(v___x_2122_);
lean_inc(v_i_2057_);
v___x_2124_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_2057_, v___x_2076_, v_names_2073_, v___x_2096_, v___x_2123_);
lean_dec(v___x_2123_);
if (lean_obj_tag(v___x_2124_) == 0)
{
lean_object* v_a_2125_; 
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2125_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_a_2125_);
lean_dec_ref_known(v___x_2124_, 1);
v_a_2066_ = v_a_2125_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2126_; lean_object* v___x_2127_; 
v_a_2126_ = lean_ctor_get(v___x_2124_, 0);
lean_inc(v_a_2126_);
lean_dec_ref_known(v___x_2124_, 1);
lean_inc(v_i_2057_);
v___x_2127_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2093_);
if (lean_obj_tag(v___x_2127_) == 0)
{
lean_object* v_a_2128_; 
lean_dec(v_a_2126_);
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2128_ = lean_ctor_get(v___x_2127_, 0);
lean_inc(v_a_2128_);
lean_dec_ref_known(v___x_2127_, 1);
v_a_2066_ = v_a_2128_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; 
lean_del_object(v___x_2063_);
v_a_2129_ = lean_ctor_get(v___x_2127_, 0);
lean_inc(v_a_2129_);
lean_dec_ref_known(v___x_2127_, 1);
v___x_2130_ = lean_unsigned_to_nat(16u);
v___x_2131_ = lean_nat_add(v___x_2089_, v___x_2130_);
lean_dec(v___x_2089_);
v___x_2132_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2131_);
lean_dec(v___x_2131_);
v___x_2133_ = l_Int_toNat(v___x_2132_);
lean_dec(v___x_2132_);
v___x_2134_ = l_Lean_Expr_proj___override(v_a_2126_, v___x_2133_, v_a_2129_);
v_a_2079_ = v___x_2134_;
goto v___jp_2078_;
}
}
}
}
else
{
lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; uint8_t v___x_2139_; 
lean_dec(v___x_2090_);
v___x_2135_ = lean_unsigned_to_nat(16u);
v___x_2136_ = lean_nat_add(v___x_2089_, v___x_2135_);
v___x_2137_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2136_);
lean_dec(v___x_2136_);
v___x_2138_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__7);
v___x_2139_ = lean_int_dec_eq(v___x_2137_, v___x_2138_);
if (v___x_2139_ == 0)
{
lean_object* v___x_2140_; uint8_t v___x_2141_; 
v___x_2140_ = lean_obj_once(&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8, &l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8_once, _init_l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__8);
v___x_2141_ = lean_int_dec_eq(v___x_2137_, v___x_2140_);
if (v___x_2141_ == 0)
{
uint8_t v___x_2142_; 
lean_dec(v___x_2089_);
v___x_2142_ = lean_int_dec_lt(v___x_2137_, v___x_2091_);
if (v___x_2142_ == 0)
{
lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; 
lean_del_object(v___x_2063_);
v___x_2143_ = l_Int_toNat(v___x_2137_);
lean_dec(v___x_2137_);
v___x_2144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2144_, 0, v___x_2143_);
v___x_2145_ = l_Lean_Expr_lit___override(v___x_2144_);
v_a_2079_ = v___x_2145_;
goto v___jp_2078_;
}
else
{
lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; 
lean_dec(v___x_2137_);
v___x_2146_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_2147_ = l_Nat_reprFast(v_i_2057_);
v___x_2148_ = lean_string_append(v___x_2146_, v___x_2147_);
lean_dec_ref(v___x_2147_);
v___x_2149_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__9));
v___x_2150_ = lean_string_append(v___x_2148_, v___x_2149_);
v_a_2066_ = v___x_2150_;
goto v___jp_2065_;
}
}
else
{
lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; 
lean_dec(v___x_2137_);
v___x_2151_ = lean_unsigned_to_nat(20u);
v___x_2152_ = lean_nat_add(v___x_2089_, v___x_2151_);
lean_dec(v___x_2089_);
v___x_2153_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2152_);
lean_dec(v___x_2152_);
lean_inc(v_i_2057_);
v___x_2154_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_2057_, v___x_2076_, v_names_2073_, v___x_2096_, v___x_2153_);
lean_dec(v___x_2153_);
if (lean_obj_tag(v___x_2154_) == 0)
{
lean_object* v_a_2155_; 
lean_dec(v_i_2057_);
v_a_2155_ = lean_ctor_get(v___x_2154_, 0);
lean_inc(v_a_2155_);
lean_dec_ref_known(v___x_2154_, 1);
v_a_2066_ = v_a_2155_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2156_; 
v_a_2156_ = lean_ctor_get(v___x_2154_, 0);
lean_inc(v_a_2156_);
lean_dec_ref_known(v___x_2154_, 1);
if (lean_obj_tag(v_a_2156_) == 1)
{
lean_object* v_pre_2157_; 
v_pre_2157_ = lean_ctor_get(v_a_2156_, 0);
if (lean_obj_tag(v_pre_2157_) == 0)
{
lean_object* v_str_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; 
v_str_2158_ = lean_ctor_get(v_a_2156_, 1);
lean_inc_ref_n(v_str_2158_, 2);
lean_dec_ref_known(v_a_2156_, 2);
v___x_2159_ = lean_string_utf8_byte_size(v_str_2158_);
v___x_2160_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2160_, 0, v_str_2158_);
lean_ctor_set(v___x_2160_, 1, v___x_2076_);
lean_ctor_set(v___x_2160_, 2, v___x_2159_);
v___x_2161_ = l_String_Slice_toNat_x3f(v___x_2160_);
lean_dec_ref_known(v___x_2160_, 3);
if (lean_obj_tag(v___x_2161_) == 0)
{
lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2162_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_2163_ = l_Nat_reprFast(v_i_2057_);
v___x_2164_ = lean_string_append(v___x_2162_, v___x_2163_);
lean_dec_ref(v___x_2163_);
v___x_2165_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__10));
v___x_2166_ = lean_string_append(v___x_2164_, v___x_2165_);
v___x_2167_ = lean_string_append(v___x_2166_, v_str_2158_);
lean_dec_ref(v_str_2158_);
v___x_2168_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__11));
v___x_2169_ = lean_string_append(v___x_2167_, v___x_2168_);
v_a_2066_ = v___x_2169_;
goto v___jp_2065_;
}
else
{
lean_object* v_val_2170_; lean_object* v___x_2172_; uint8_t v_isShared_2173_; uint8_t v_isSharedCheck_2178_; 
lean_dec_ref(v_str_2158_);
lean_del_object(v___x_2063_);
v_val_2170_ = lean_ctor_get(v___x_2161_, 0);
v_isSharedCheck_2178_ = !lean_is_exclusive(v___x_2161_);
if (v_isSharedCheck_2178_ == 0)
{
v___x_2172_ = v___x_2161_;
v_isShared_2173_ = v_isSharedCheck_2178_;
goto v_resetjp_2171_;
}
else
{
lean_inc(v_val_2170_);
lean_dec(v___x_2161_);
v___x_2172_ = lean_box(0);
v_isShared_2173_ = v_isSharedCheck_2178_;
goto v_resetjp_2171_;
}
v_resetjp_2171_:
{
lean_object* v___x_2175_; 
if (v_isShared_2173_ == 0)
{
lean_ctor_set_tag(v___x_2172_, 0);
v___x_2175_ = v___x_2172_;
goto v_reusejp_2174_;
}
else
{
lean_object* v_reuseFailAlloc_2177_; 
v_reuseFailAlloc_2177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2177_, 0, v_val_2170_);
v___x_2175_ = v_reuseFailAlloc_2177_;
goto v_reusejp_2174_;
}
v_reusejp_2174_:
{
lean_object* v___x_2176_; 
v___x_2176_ = l_Lean_Expr_lit___override(v___x_2175_);
v_a_2079_ = v___x_2176_;
goto v___jp_2078_;
}
}
}
}
else
{
lean_object* v___x_2179_; 
lean_inc(v_i_2057_);
v___x_2179_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2(v_i_2057_, v___x_2141_, v_a_2156_);
v___y_2085_ = v___x_2179_;
goto v___jp_2084_;
}
}
else
{
lean_object* v___x_2180_; 
lean_inc(v_i_2057_);
v___x_2180_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2(v_i_2057_, v___x_2141_, v_a_2156_);
v___y_2085_ = v___x_2180_;
goto v___jp_2084_;
}
}
}
}
else
{
lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; 
lean_dec(v___x_2137_);
v___x_2181_ = lean_unsigned_to_nat(20u);
v___x_2182_ = lean_nat_add(v___x_2089_, v___x_2181_);
lean_dec(v___x_2089_);
v___x_2183_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2182_);
lean_dec(v___x_2182_);
lean_inc(v_i_2057_);
v___x_2184_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_2057_, v___x_2076_, v_names_2073_, v___x_2096_, v___x_2183_);
lean_dec(v___x_2183_);
if (lean_obj_tag(v___x_2184_) == 0)
{
lean_object* v_a_2185_; 
lean_dec(v_i_2057_);
v_a_2185_ = lean_ctor_get(v___x_2184_, 0);
lean_inc(v_a_2185_);
lean_dec_ref_known(v___x_2184_, 1);
v_a_2066_ = v_a_2185_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2186_; lean_object* v___x_2188_; uint8_t v_isShared_2189_; uint8_t v_isSharedCheck_2198_; 
v_a_2186_ = lean_ctor_get(v___x_2184_, 0);
v_isSharedCheck_2198_ = !lean_is_exclusive(v___x_2184_);
if (v_isSharedCheck_2198_ == 0)
{
v___x_2188_ = v___x_2184_;
v_isShared_2189_ = v_isSharedCheck_2198_;
goto v_resetjp_2187_;
}
else
{
lean_inc(v_a_2186_);
lean_dec(v___x_2184_);
v___x_2188_ = lean_box(0);
v_isShared_2189_ = v_isSharedCheck_2198_;
goto v_resetjp_2187_;
}
v_resetjp_2187_:
{
if (lean_obj_tag(v_a_2186_) == 1)
{
lean_object* v_pre_2190_; 
v_pre_2190_ = lean_ctor_get(v_a_2186_, 0);
if (lean_obj_tag(v_pre_2190_) == 0)
{
lean_object* v_str_2191_; lean_object* v___x_2193_; 
lean_del_object(v___x_2063_);
v_str_2191_ = lean_ctor_get(v_a_2186_, 1);
lean_inc_ref(v_str_2191_);
lean_dec_ref_known(v_a_2186_, 2);
if (v_isShared_2189_ == 0)
{
lean_ctor_set(v___x_2188_, 0, v_str_2191_);
v___x_2193_ = v___x_2188_;
goto v_reusejp_2192_;
}
else
{
lean_object* v_reuseFailAlloc_2195_; 
v_reuseFailAlloc_2195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2195_, 0, v_str_2191_);
v___x_2193_ = v_reuseFailAlloc_2195_;
goto v_reusejp_2192_;
}
v_reusejp_2192_:
{
lean_object* v___x_2194_; 
v___x_2194_ = l_Lean_Expr_lit___override(v___x_2193_);
v_a_2079_ = v___x_2194_;
goto v___jp_2078_;
}
}
else
{
lean_object* v___x_2196_; 
lean_del_object(v___x_2188_);
lean_inc(v_i_2057_);
v___x_2196_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3(v_i_2057_, v___x_2139_, v_a_2186_);
v___y_2085_ = v___x_2196_;
goto v___jp_2084_;
}
}
else
{
lean_object* v___x_2197_; 
lean_del_object(v___x_2188_);
lean_inc(v_i_2057_);
v___x_2197_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__3(v_i_2057_, v___x_2139_, v_a_2186_);
v___y_2085_ = v___x_2197_;
goto v___jp_2084_;
}
}
}
}
}
}
else
{
lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; 
lean_dec(v___x_2090_);
v___x_2199_ = lean_unsigned_to_nat(20u);
v___x_2200_ = lean_nat_add(v___x_2089_, v___x_2199_);
lean_dec(v___x_2089_);
v___x_2201_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2200_);
lean_dec(v___x_2200_);
lean_inc(v_i_2057_);
v___x_2202_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_2057_, v___x_2076_, v_names_2073_, v___x_2096_, v___x_2201_);
lean_dec(v___x_2201_);
if (lean_obj_tag(v___x_2202_) == 0)
{
lean_object* v_a_2203_; 
lean_dec(v_i_2057_);
v_a_2203_ = lean_ctor_get(v___x_2202_, 0);
lean_inc(v_a_2203_);
lean_dec_ref_known(v___x_2202_, 1);
v_a_2066_ = v_a_2203_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2204_; lean_object* v___x_2205_; 
v_a_2204_ = lean_ctor_get(v___x_2202_, 0);
lean_inc(v_a_2204_);
lean_dec_ref_known(v___x_2202_, 1);
lean_inc(v_i_2057_);
v___x_2205_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2093_);
if (lean_obj_tag(v___x_2205_) == 0)
{
lean_object* v_a_2206_; 
lean_dec(v_a_2204_);
lean_dec(v_i_2057_);
v_a_2206_ = lean_ctor_get(v___x_2205_, 0);
lean_inc(v_a_2206_);
lean_dec_ref_known(v___x_2205_, 1);
v_a_2066_ = v_a_2206_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2207_; lean_object* v___x_2208_; 
v_a_2207_ = lean_ctor_get(v___x_2205_, 0);
lean_inc(v_a_2207_);
lean_dec_ref_known(v___x_2205_, 1);
lean_inc(v_i_2057_);
v___x_2208_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2097_);
if (lean_obj_tag(v___x_2208_) == 0)
{
lean_object* v_a_2209_; 
lean_dec(v_a_2207_);
lean_dec(v_a_2204_);
lean_dec(v_i_2057_);
v_a_2209_ = lean_ctor_get(v___x_2208_, 0);
lean_inc(v_a_2209_);
lean_dec_ref_known(v___x_2208_, 1);
v_a_2066_ = v_a_2209_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2210_; lean_object* v___x_2211_; 
v_a_2210_ = lean_ctor_get(v___x_2208_, 0);
lean_inc(v_a_2210_);
lean_dec_ref_known(v___x_2208_, 1);
lean_inc(v_i_2057_);
v___x_2211_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2101_);
if (lean_obj_tag(v___x_2211_) == 0)
{
lean_object* v_a_2212_; 
lean_dec(v_a_2210_);
lean_dec(v_a_2207_);
lean_dec(v_a_2204_);
lean_dec(v_i_2057_);
v_a_2212_ = lean_ctor_get(v___x_2211_, 0);
lean_inc(v_a_2212_);
lean_dec_ref_known(v___x_2211_, 1);
v_a_2066_ = v_a_2212_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2213_; lean_object* v___x_2214_; 
lean_del_object(v___x_2063_);
v_a_2213_ = lean_ctor_get(v___x_2211_, 0);
lean_inc(v_a_2213_);
lean_dec_ref_known(v___x_2211_, 1);
v___x_2214_ = l_Lean_Expr_letE___override(v_a_2204_, v_a_2207_, v_a_2210_, v_a_2213_, v___x_2107_);
v_a_2079_ = v___x_2214_;
goto v___jp_2078_;
}
}
}
}
}
}
else
{
lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; 
lean_dec(v___x_2090_);
v___x_2215_ = lean_unsigned_to_nat(20u);
v___x_2216_ = lean_nat_add(v___x_2089_, v___x_2215_);
v___x_2217_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2216_);
lean_dec(v___x_2216_);
lean_inc(v_i_2057_);
v___x_2218_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_2057_, v___x_2076_, v_names_2073_, v___x_2096_, v___x_2217_);
lean_dec(v___x_2217_);
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v_a_2219_; 
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2219_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2219_);
lean_dec_ref_known(v___x_2218_, 1);
v_a_2066_ = v_a_2219_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2220_; lean_object* v___x_2221_; 
v_a_2220_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2220_);
lean_dec_ref_known(v___x_2218_, 1);
lean_inc(v_i_2057_);
v___x_2221_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2093_);
if (lean_obj_tag(v___x_2221_) == 0)
{
lean_object* v_a_2222_; 
lean_dec(v_a_2220_);
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2222_ = lean_ctor_get(v___x_2221_, 0);
lean_inc(v_a_2222_);
lean_dec_ref_known(v___x_2221_, 1);
v_a_2066_ = v_a_2222_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2223_; lean_object* v___x_2224_; 
v_a_2223_ = lean_ctor_get(v___x_2221_, 0);
lean_inc(v_a_2223_);
lean_dec_ref_known(v___x_2221_, 1);
lean_inc(v_i_2057_);
v___x_2224_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2097_);
if (lean_obj_tag(v___x_2224_) == 0)
{
lean_object* v_a_2225_; 
lean_dec(v_a_2223_);
lean_dec(v_a_2220_);
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2225_ = lean_ctor_get(v___x_2224_, 0);
lean_inc(v_a_2225_);
lean_dec_ref_known(v___x_2224_, 1);
v_a_2066_ = v_a_2225_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; uint8_t v___x_2230_; lean_object* v___x_2231_; 
lean_del_object(v___x_2063_);
v_a_2226_ = lean_ctor_get(v___x_2224_, 0);
lean_inc(v_a_2226_);
lean_dec_ref_known(v___x_2224_, 1);
v___x_2227_ = lean_unsigned_to_nat(32u);
v___x_2228_ = lean_nat_add(v___x_2089_, v___x_2227_);
lean_dec(v___x_2089_);
v___x_2229_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2228_);
lean_dec(v___x_2228_);
v___x_2230_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode(v___x_2229_);
lean_dec(v___x_2229_);
v___x_2231_ = l_Lean_Expr_forallE___override(v_a_2220_, v_a_2223_, v_a_2226_, v___x_2230_);
v_a_2079_ = v___x_2231_;
goto v___jp_2078_;
}
}
}
}
}
else
{
lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; 
lean_dec(v___x_2090_);
v___x_2232_ = lean_unsigned_to_nat(20u);
v___x_2233_ = lean_nat_add(v___x_2089_, v___x_2232_);
v___x_2234_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2233_);
lean_dec(v___x_2233_);
lean_inc(v_i_2057_);
v___x_2235_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_2057_, v___x_2076_, v_names_2073_, v___x_2096_, v___x_2234_);
lean_dec(v___x_2234_);
if (lean_obj_tag(v___x_2235_) == 0)
{
lean_object* v_a_2236_; 
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2236_ = lean_ctor_get(v___x_2235_, 0);
lean_inc(v_a_2236_);
lean_dec_ref_known(v___x_2235_, 1);
v_a_2066_ = v_a_2236_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2237_; lean_object* v___x_2238_; 
v_a_2237_ = lean_ctor_get(v___x_2235_, 0);
lean_inc(v_a_2237_);
lean_dec_ref_known(v___x_2235_, 1);
lean_inc(v_i_2057_);
v___x_2238_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2093_);
if (lean_obj_tag(v___x_2238_) == 0)
{
lean_object* v_a_2239_; 
lean_dec(v_a_2237_);
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2239_ = lean_ctor_get(v___x_2238_, 0);
lean_inc(v_a_2239_);
lean_dec_ref_known(v___x_2238_, 1);
v_a_2066_ = v_a_2239_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2240_; lean_object* v___x_2241_; 
v_a_2240_ = lean_ctor_get(v___x_2238_, 0);
lean_inc(v_a_2240_);
lean_dec_ref_known(v___x_2238_, 1);
lean_inc(v_i_2057_);
v___x_2241_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2097_);
if (lean_obj_tag(v___x_2241_) == 0)
{
lean_object* v_a_2242_; 
lean_dec(v_a_2240_);
lean_dec(v_a_2237_);
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2242_ = lean_ctor_get(v___x_2241_, 0);
lean_inc(v_a_2242_);
lean_dec_ref_known(v___x_2241_, 1);
v_a_2066_ = v_a_2242_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; uint8_t v___x_2247_; lean_object* v___x_2248_; 
lean_del_object(v___x_2063_);
v_a_2243_ = lean_ctor_get(v___x_2241_, 0);
lean_inc(v_a_2243_);
lean_dec_ref_known(v___x_2241_, 1);
v___x_2244_ = lean_unsigned_to_nat(32u);
v___x_2245_ = lean_nat_add(v___x_2089_, v___x_2244_);
lean_dec(v___x_2089_);
v___x_2246_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2245_);
lean_dec(v___x_2245_);
v___x_2247_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_binderOfCode(v___x_2246_);
lean_dec(v___x_2246_);
v___x_2248_ = l_Lean_Expr_lam___override(v_a_2237_, v_a_2240_, v_a_2243_, v___x_2247_);
v_a_2079_ = v___x_2248_;
goto v___jp_2078_;
}
}
}
}
}
else
{
lean_object* v___x_2249_; 
lean_dec(v___x_2090_);
lean_dec(v___x_2089_);
lean_inc(v_i_2057_);
v___x_2249_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2093_);
if (lean_obj_tag(v___x_2249_) == 0)
{
lean_object* v_a_2250_; 
lean_dec(v_i_2057_);
v_a_2250_ = lean_ctor_get(v___x_2249_, 0);
lean_inc(v_a_2250_);
lean_dec_ref_known(v___x_2249_, 1);
v_a_2066_ = v_a_2250_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2251_; lean_object* v___x_2252_; 
v_a_2251_ = lean_ctor_get(v___x_2249_, 0);
lean_inc(v_a_2251_);
lean_dec_ref_known(v___x_2249_, 1);
lean_inc(v_i_2057_);
v___x_2252_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__1(v_i_2057_, v_nodeBytes_2072_, v___x_2076_, v___x_2100_, v_snd_2061_, v___x_2097_);
if (lean_obj_tag(v___x_2252_) == 0)
{
lean_object* v_a_2253_; 
lean_dec(v_a_2251_);
lean_dec(v_i_2057_);
v_a_2253_ = lean_ctor_get(v___x_2252_, 0);
lean_inc(v_a_2253_);
lean_dec_ref_known(v___x_2252_, 1);
v_a_2066_ = v_a_2253_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2254_; lean_object* v___x_2255_; 
lean_del_object(v___x_2063_);
v_a_2254_ = lean_ctor_get(v___x_2252_, 0);
lean_inc(v_a_2254_);
lean_dec_ref_known(v___x_2252_, 1);
v___x_2255_ = l_Lean_Expr_app___override(v_a_2251_, v_a_2254_);
v_a_2079_ = v___x_2255_;
goto v___jp_2078_;
}
}
}
}
else
{
lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; 
lean_dec(v___x_2090_);
v___x_2256_ = lean_unsigned_to_nat(20u);
v___x_2257_ = lean_nat_add(v___x_2089_, v___x_2256_);
v___x_2258_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2257_);
lean_dec(v___x_2257_);
lean_inc(v_i_2057_);
v___x_2259_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0(v_i_2057_, v___x_2076_, v_names_2073_, v___x_2096_, v___x_2258_);
lean_dec(v___x_2258_);
if (lean_obj_tag(v___x_2259_) == 0)
{
lean_object* v_a_2260_; 
lean_dec(v___x_2089_);
lean_dec(v_i_2057_);
v_a_2260_ = lean_ctor_get(v___x_2259_, 0);
lean_inc(v_a_2260_);
lean_dec_ref_known(v___x_2259_, 1);
v_a_2066_ = v_a_2260_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; uint8_t v___x_2266_; 
v_a_2261_ = lean_ctor_get(v___x_2259_, 0);
lean_inc(v_a_2261_);
lean_dec_ref_known(v___x_2259_, 1);
v___x_2262_ = lean_unsigned_to_nat(28u);
v___x_2263_ = lean_nat_add(v___x_2089_, v___x_2262_);
v___x_2264_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2263_);
lean_dec(v___x_2263_);
v___x_2265_ = lean_box(0);
v___x_2266_ = lean_int_dec_lt(v___x_2091_, v___x_2264_);
if (v___x_2266_ == 0)
{
lean_object* v___x_2267_; lean_object* v___x_2268_; 
lean_dec(v___x_2264_);
lean_dec(v___x_2089_);
v___x_2267_ = lean_box(0);
v___x_2268_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__4(v_a_2261_, v___x_2267_, v___x_2265_);
v___y_2085_ = v___x_2268_;
goto v___jp_2084_;
}
else
{
lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; uint8_t v___x_2287_; 
v___x_2269_ = lean_unsigned_to_nat(24u);
v___x_2270_ = lean_nat_add(v___x_2089_, v___x_2269_);
lean_dec(v___x_2089_);
v___x_2271_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2270_);
lean_dec(v___x_2270_);
v___x_2287_ = lean_int_dec_lt(v___x_2271_, v___x_2091_);
if (v___x_2287_ == 0)
{
lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; uint8_t v___x_2291_; 
v___x_2288_ = lean_array_get_size(v_levelArgs_2075_);
v___x_2289_ = lean_nat_to_int(v___x_2288_);
v___x_2290_ = lean_int_add(v___x_2271_, v___x_2264_);
v___x_2291_ = lean_int_dec_lt(v___x_2289_, v___x_2290_);
lean_dec(v___x_2290_);
lean_dec(v___x_2289_);
if (v___x_2291_ == 0)
{
lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; 
v___x_2292_ = l_Int_toNat(v___x_2264_);
lean_dec(v___x_2264_);
v___x_2293_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2293_, 0, v___x_2076_);
lean_ctor_set(v___x_2293_, 1, v___x_2292_);
lean_ctor_set(v___x_2293_, 2, v___x_2093_);
lean_inc(v_i_2057_);
v___x_2294_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg(v_g_2054_, v___x_2271_, v_i_2057_, v___x_2293_, v___x_2265_, v___x_2076_);
lean_dec_ref_known(v___x_2293_, 3);
lean_dec(v___x_2271_);
if (lean_obj_tag(v___x_2294_) == 0)
{
lean_object* v_a_2295_; 
lean_dec(v_a_2261_);
lean_dec(v_i_2057_);
v_a_2295_ = lean_ctor_get(v___x_2294_, 0);
lean_inc(v_a_2295_);
lean_dec_ref_known(v___x_2294_, 1);
v_a_2066_ = v_a_2295_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; 
v_a_2296_ = lean_ctor_get(v___x_2294_, 0);
lean_inc(v_a_2296_);
lean_dec_ref_known(v___x_2294_, 1);
v___x_2297_ = lean_box(0);
v___x_2298_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__4(v_a_2261_, v___x_2297_, v_a_2296_);
v___y_2085_ = v___x_2298_;
goto v___jp_2084_;
}
}
else
{
lean_dec(v_a_2261_);
goto v___jp_2272_;
}
}
else
{
lean_dec(v_a_2261_);
goto v___jp_2272_;
}
v___jp_2272_:
{
lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; 
v___x_2273_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_2274_ = l_Nat_reprFast(v_i_2057_);
v___x_2275_ = lean_string_append(v___x_2273_, v___x_2274_);
lean_dec_ref(v___x_2274_);
v___x_2276_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__12));
v___x_2277_ = lean_string_append(v___x_2275_, v___x_2276_);
v___x_2278_ = l_Int_repr(v___x_2271_);
v___x_2279_ = lean_string_append(v___x_2277_, v___x_2278_);
lean_dec_ref(v___x_2278_);
v___x_2280_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Turbo_Engine_GraphIn_readGraph_spec__5_spec__7___closed__2));
v___x_2281_ = lean_string_append(v___x_2279_, v___x_2280_);
v___x_2282_ = lean_int_add(v___x_2271_, v___x_2264_);
lean_dec(v___x_2264_);
lean_dec(v___x_2271_);
v___x_2283_ = l_Int_repr(v___x_2282_);
lean_dec(v___x_2282_);
v___x_2284_ = lean_string_append(v___x_2281_, v___x_2283_);
lean_dec_ref(v___x_2283_);
v___x_2285_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__13));
v___x_2286_ = lean_string_append(v___x_2284_, v___x_2285_);
v_a_2066_ = v___x_2286_;
goto v___jp_2065_;
}
}
}
}
}
else
{
lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; uint8_t v___x_2312_; 
lean_dec(v___x_2090_);
v___x_2299_ = lean_unsigned_to_nat(16u);
v___x_2300_ = lean_nat_add(v___x_2089_, v___x_2299_);
lean_dec(v___x_2089_);
v___x_2301_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2300_);
lean_dec(v___x_2300_);
v___x_2312_ = lean_int_dec_lt(v___x_2301_, v___x_2091_);
if (v___x_2312_ == 0)
{
lean_object* v___x_2313_; lean_object* v___x_2314_; uint8_t v___x_2315_; 
v___x_2313_ = lean_array_get_size(v_levels_2074_);
v___x_2314_ = lean_nat_to_int(v___x_2313_);
v___x_2315_ = lean_int_dec_le(v___x_2314_, v___x_2301_);
lean_dec(v___x_2314_);
if (v___x_2315_ == 0)
{
lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; 
lean_del_object(v___x_2063_);
v___x_2316_ = lean_box(0);
v___x_2317_ = l_Int_toNat(v___x_2301_);
lean_dec(v___x_2301_);
v___x_2318_ = lean_array_get_borrowed(v___x_2316_, v_levels_2074_, v___x_2317_);
lean_dec(v___x_2317_);
lean_inc(v___x_2318_);
v___x_2319_ = l_Lean_Expr_sort___override(v___x_2318_);
v_a_2079_ = v___x_2319_;
goto v___jp_2078_;
}
else
{
goto v___jp_2302_;
}
}
else
{
goto v___jp_2302_;
}
v___jp_2302_:
{
lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; 
v___x_2303_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_2304_ = l_Nat_reprFast(v_i_2057_);
v___x_2305_ = lean_string_append(v___x_2303_, v___x_2304_);
lean_dec_ref(v___x_2304_);
v___x_2306_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__14));
v___x_2307_ = lean_string_append(v___x_2305_, v___x_2306_);
v___x_2308_ = l_Int_repr(v___x_2301_);
lean_dec(v___x_2301_);
v___x_2309_ = lean_string_append(v___x_2307_, v___x_2308_);
lean_dec_ref(v___x_2308_);
v___x_2310_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__0___closed__1));
v___x_2311_ = lean_string_append(v___x_2309_, v___x_2310_);
v_a_2066_ = v___x_2311_;
goto v___jp_2065_;
}
}
}
else
{
lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; uint8_t v___x_2323_; 
lean_dec(v___x_2090_);
v___x_2320_ = lean_unsigned_to_nat(16u);
v___x_2321_ = lean_nat_add(v___x_2089_, v___x_2320_);
lean_dec(v___x_2089_);
v___x_2322_ = l___private_Lean_Turbo_Engine_GraphIn_0__Lean_Turbo_Engine_GraphIn_le32(v_nodeBytes_2072_, v___x_2321_);
lean_dec(v___x_2321_);
v___x_2323_ = lean_int_dec_lt(v___x_2322_, v___x_2091_);
if (v___x_2323_ == 0)
{
lean_object* v___x_2324_; lean_object* v___x_2325_; 
lean_del_object(v___x_2063_);
v___x_2324_ = l_Int_toNat(v___x_2322_);
lean_dec(v___x_2322_);
v___x_2325_ = l_Lean_Expr_bvar___override(v___x_2324_);
v_a_2079_ = v___x_2325_;
goto v___jp_2078_;
}
else
{
lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; 
lean_dec(v___x_2322_);
v___x_2326_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___lam__2___closed__0));
v___x_2327_ = l_Nat_reprFast(v_i_2057_);
v___x_2328_ = lean_string_append(v___x_2326_, v___x_2327_);
lean_dec_ref(v___x_2327_);
v___x_2329_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg___closed__15));
v___x_2330_ = lean_string_append(v___x_2328_, v___x_2329_);
v_a_2066_ = v___x_2330_;
goto v___jp_2065_;
}
}
v___jp_2065_:
{
lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2070_; 
v___x_2067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2067_, 0, v_a_2066_);
v___x_2068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2068_, 0, v___x_2067_);
if (v_isShared_2064_ == 0)
{
lean_ctor_set(v___x_2063_, 0, v___x_2068_);
v___x_2070_ = v___x_2063_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v___x_2068_);
lean_ctor_set(v_reuseFailAlloc_2071_, 1, v_snd_2061_);
v___x_2070_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
return v___x_2070_;
}
}
v___jp_2078_:
{
lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; 
v___x_2080_ = lean_array_push(v_snd_2061_, v_a_2079_);
v___x_2081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2081_, 0, v___x_2077_);
lean_ctor_set(v___x_2081_, 1, v___x_2080_);
v___x_2082_ = lean_nat_add(v_i_2057_, v_step_2059_);
lean_dec(v_i_2057_);
v___x_2083_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg(v_g_2054_, v_range_2055_, v___x_2081_, v___x_2082_);
return v___x_2083_;
}
v___jp_2084_:
{
if (lean_obj_tag(v___y_2085_) == 0)
{
lean_object* v_a_2086_; 
lean_dec(v_i_2057_);
v_a_2086_ = lean_ctor_get(v___y_2085_, 0);
lean_inc(v_a_2086_);
lean_dec_ref_known(v___y_2085_, 1);
v_a_2066_ = v_a_2086_;
goto v___jp_2065_;
}
else
{
lean_object* v_a_2087_; 
lean_del_object(v___x_2063_);
v_a_2087_ = lean_ctor_get(v___y_2085_, 0);
lean_inc(v_a_2087_);
lean_dec_ref_known(v___y_2085_, 1);
v_a_2079_ = v_a_2087_;
goto v___jp_2078_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg___boxed(lean_object* v_g_2333_, lean_object* v_range_2334_, lean_object* v_b_2335_, lean_object* v_i_2336_){
_start:
{
lean_object* v_res_2337_; 
v_res_2337_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg(v_g_2333_, v_range_2334_, v_b_2335_, v_i_2336_);
lean_dec_ref(v_range_2334_);
lean_dec_ref(v_g_2333_);
return v_res_2337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_toExprs(lean_object* v_g_2338_){
_start:
{
lean_object* v_nodeCount_2339_; lean_object* v_built_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v_fst_2347_; 
v_nodeCount_2339_ = lean_ctor_get(v_g_2338_, 1);
v_built_2340_ = lean_mk_empty_array_with_capacity(v_nodeCount_2339_);
v___x_2341_ = lean_unsigned_to_nat(0u);
v___x_2342_ = lean_unsigned_to_nat(1u);
lean_inc(v_nodeCount_2339_);
v___x_2343_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2343_, 0, v___x_2341_);
lean_ctor_set(v___x_2343_, 1, v_nodeCount_2339_);
lean_ctor_set(v___x_2343_, 2, v___x_2342_);
v___x_2344_ = lean_box(0);
v___x_2345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2345_, 0, v___x_2344_);
lean_ctor_set(v___x_2345_, 1, v_built_2340_);
v___x_2346_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg(v_g_2338_, v___x_2343_, v___x_2345_, v___x_2341_);
lean_dec_ref_known(v___x_2343_, 3);
v_fst_2347_ = lean_ctor_get(v___x_2346_, 0);
lean_inc(v_fst_2347_);
if (lean_obj_tag(v_fst_2347_) == 0)
{
lean_object* v_snd_2348_; lean_object* v___x_2349_; 
v_snd_2348_ = lean_ctor_get(v___x_2346_, 1);
lean_inc(v_snd_2348_);
lean_dec_ref(v___x_2346_);
v___x_2349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2349_, 0, v_snd_2348_);
return v___x_2349_;
}
else
{
lean_object* v_val_2350_; 
lean_dec_ref(v___x_2346_);
v_val_2350_ = lean_ctor_get(v_fst_2347_, 0);
lean_inc(v_val_2350_);
lean_dec_ref_known(v_fst_2347_, 1);
return v_val_2350_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_toExprs___boxed(lean_object* v_g_2351_){
_start:
{
lean_object* v_res_2352_; 
v_res_2352_ = l_Lean_Turbo_Engine_GraphIn_toExprs(v_g_2351_);
lean_dec_ref(v_g_2351_);
return v_res_2352_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0(lean_object* v_g_2353_, lean_object* v___x_2354_, lean_object* v_a_2355_, lean_object* v_range_2356_, lean_object* v_b_2357_, lean_object* v_i_2358_, lean_object* v_hs_2359_, lean_object* v_hl_2360_){
_start:
{
lean_object* v___x_2361_; 
v___x_2361_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___redArg(v_g_2353_, v___x_2354_, v_a_2355_, v_range_2356_, v_b_2357_, v_i_2358_);
return v___x_2361_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0___boxed(lean_object* v_g_2362_, lean_object* v___x_2363_, lean_object* v_a_2364_, lean_object* v_range_2365_, lean_object* v_b_2366_, lean_object* v_i_2367_, lean_object* v_hs_2368_, lean_object* v_hl_2369_){
_start:
{
lean_object* v_res_2370_; 
v_res_2370_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__0(v_g_2362_, v___x_2363_, v_a_2364_, v_range_2365_, v_b_2366_, v_i_2367_, v_hs_2368_, v_hl_2369_);
lean_dec_ref(v_range_2365_);
lean_dec(v___x_2363_);
lean_dec_ref(v_g_2362_);
return v_res_2370_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1(lean_object* v_g_2371_, lean_object* v_range_2372_, lean_object* v_b_2373_, lean_object* v_i_2374_, lean_object* v_hs_2375_, lean_object* v_hl_2376_){
_start:
{
lean_object* v___x_2377_; 
v___x_2377_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___redArg(v_g_2371_, v_range_2372_, v_b_2373_, v_i_2374_);
return v___x_2377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1___boxed(lean_object* v_g_2378_, lean_object* v_range_2379_, lean_object* v_b_2380_, lean_object* v_i_2381_, lean_object* v_hs_2382_, lean_object* v_hl_2383_){
_start:
{
lean_object* v_res_2384_; 
v_res_2384_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1(v_g_2378_, v_range_2379_, v_b_2380_, v_i_2381_, v_hs_2382_, v_hl_2383_);
lean_dec_ref(v_range_2379_);
lean_dec_ref(v_g_2378_);
return v_res_2384_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1(lean_object* v_g_2385_, lean_object* v_range_2386_, lean_object* v_b_2387_, lean_object* v_i_2388_, lean_object* v_hs_2389_, lean_object* v_hl_2390_){
_start:
{
lean_object* v___x_2391_; 
v___x_2391_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___redArg(v_g_2385_, v_range_2386_, v_b_2387_, v_i_2388_);
return v___x_2391_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1___boxed(lean_object* v_g_2392_, lean_object* v_range_2393_, lean_object* v_b_2394_, lean_object* v_i_2395_, lean_object* v_hs_2396_, lean_object* v_hl_2397_){
_start:
{
lean_object* v_res_2398_; 
v_res_2398_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_toExprs_spec__1_spec__1(v_g_2392_, v_range_2393_, v_b_2394_, v_i_2395_, v_hs_2396_, v_hl_2397_);
lean_dec_ref(v_range_2393_);
lean_dec_ref(v_g_2392_);
return v_res_2398_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_Verdict_toJson_spec__0(size_t v_sz_2409_, size_t v_i_2410_, lean_object* v_bs_2411_){
_start:
{
uint8_t v___x_2412_; 
v___x_2412_ = lean_usize_dec_lt(v_i_2410_, v_sz_2409_);
if (v___x_2412_ == 0)
{
return v_bs_2411_;
}
else
{
lean_object* v_v_2413_; lean_object* v___x_2414_; lean_object* v_bs_x27_2415_; lean_object* v___x_2416_; size_t v___x_2417_; size_t v___x_2418_; lean_object* v___x_2419_; 
v_v_2413_ = lean_array_uget(v_bs_2411_, v_i_2410_);
v___x_2414_ = lean_unsigned_to_nat(0u);
v_bs_x27_2415_ = lean_array_uset(v_bs_2411_, v_i_2410_, v___x_2414_);
v___x_2416_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2416_, 0, v_v_2413_);
v___x_2417_ = ((size_t)1ULL);
v___x_2418_ = lean_usize_add(v_i_2410_, v___x_2417_);
v___x_2419_ = lean_array_uset(v_bs_x27_2415_, v_i_2410_, v___x_2416_);
v_i_2410_ = v___x_2418_;
v_bs_2411_ = v___x_2419_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_Verdict_toJson_spec__0___boxed(lean_object* v_sz_2421_, lean_object* v_i_2422_, lean_object* v_bs_2423_){
_start:
{
size_t v_sz_boxed_2424_; size_t v_i_boxed_2425_; lean_object* v_res_2426_; 
v_sz_boxed_2424_ = lean_unbox_usize(v_sz_2421_);
lean_dec(v_sz_2421_);
v_i_boxed_2425_ = lean_unbox_usize(v_i_2422_);
lean_dec(v_i_2422_);
v_res_2426_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_Verdict_toJson_spec__0(v_sz_boxed_2424_, v_i_boxed_2425_, v_bs_2423_);
return v_res_2426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_Verdict_toJson(lean_object* v_v_2432_){
_start:
{
lean_object* v_name_2433_; uint8_t v_ok_2434_; lean_object* v_error_2435_; lean_object* v_axioms_2436_; lean_object* v_micros_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___y_2446_; 
v_name_2433_ = lean_ctor_get(v_v_2432_, 0);
lean_inc_ref(v_name_2433_);
v_ok_2434_ = lean_ctor_get_uint8(v_v_2432_, sizeof(void*)*4);
v_error_2435_ = lean_ctor_get(v_v_2432_, 1);
lean_inc(v_error_2435_);
v_axioms_2436_ = lean_ctor_get(v_v_2432_, 2);
lean_inc_ref(v_axioms_2436_);
v_micros_2437_ = lean_ctor_get(v_v_2432_, 3);
lean_inc(v_micros_2437_);
lean_dec_ref(v_v_2432_);
v___x_2438_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__0));
v___x_2439_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2439_, 0, v_name_2433_);
v___x_2440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2440_, 0, v___x_2438_);
lean_ctor_set(v___x_2440_, 1, v___x_2439_);
v___x_2441_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__1));
v___x_2442_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2442_, 0, v_ok_2434_);
v___x_2443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2443_, 0, v___x_2441_);
lean_ctor_set(v___x_2443_, 1, v___x_2442_);
v___x_2444_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__2));
if (lean_obj_tag(v_error_2435_) == 0)
{
lean_object* v___x_2465_; 
v___x_2465_ = lean_box(0);
v___y_2446_ = v___x_2465_;
goto v___jp_2445_;
}
else
{
lean_object* v_val_2466_; lean_object* v___x_2468_; uint8_t v_isShared_2469_; uint8_t v_isSharedCheck_2473_; 
v_val_2466_ = lean_ctor_get(v_error_2435_, 0);
v_isSharedCheck_2473_ = !lean_is_exclusive(v_error_2435_);
if (v_isSharedCheck_2473_ == 0)
{
v___x_2468_ = v_error_2435_;
v_isShared_2469_ = v_isSharedCheck_2473_;
goto v_resetjp_2467_;
}
else
{
lean_inc(v_val_2466_);
lean_dec(v_error_2435_);
v___x_2468_ = lean_box(0);
v_isShared_2469_ = v_isSharedCheck_2473_;
goto v_resetjp_2467_;
}
v_resetjp_2467_:
{
lean_object* v___x_2471_; 
if (v_isShared_2469_ == 0)
{
lean_ctor_set_tag(v___x_2468_, 3);
v___x_2471_ = v___x_2468_;
goto v_reusejp_2470_;
}
else
{
lean_object* v_reuseFailAlloc_2472_; 
v_reuseFailAlloc_2472_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2472_, 0, v_val_2466_);
v___x_2471_ = v_reuseFailAlloc_2472_;
goto v_reusejp_2470_;
}
v_reusejp_2470_:
{
v___y_2446_ = v___x_2471_;
goto v___jp_2445_;
}
}
}
v___jp_2445_:
{
lean_object* v___x_2447_; lean_object* v___x_2448_; size_t v_sz_2449_; size_t v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; 
v___x_2447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2447_, 0, v___x_2444_);
lean_ctor_set(v___x_2447_, 1, v___y_2446_);
v___x_2448_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__3));
v_sz_2449_ = lean_array_size(v_axioms_2436_);
v___x_2450_ = ((size_t)0ULL);
v___x_2451_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_Verdict_toJson_spec__0(v_sz_2449_, v___x_2450_, v_axioms_2436_);
v___x_2452_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2452_, 0, v___x_2451_);
v___x_2453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2453_, 0, v___x_2448_);
lean_ctor_set(v___x_2453_, 1, v___x_2452_);
v___x_2454_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_Verdict_toJson___closed__4));
v___x_2455_ = l_Lean_JsonNumber_fromNat(v_micros_2437_);
v___x_2456_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2456_, 0, v___x_2455_);
v___x_2457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2457_, 0, v___x_2454_);
lean_ctor_set(v___x_2457_, 1, v___x_2456_);
v___x_2458_ = lean_box(0);
v___x_2459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2459_, 0, v___x_2457_);
lean_ctor_set(v___x_2459_, 1, v___x_2458_);
v___x_2460_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2460_, 0, v___x_2453_);
lean_ctor_set(v___x_2460_, 1, v___x_2459_);
v___x_2461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2461_, 0, v___x_2447_);
lean_ctor_set(v___x_2461_, 1, v___x_2460_);
v___x_2462_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2462_, 0, v___x_2443_);
lean_ctor_set(v___x_2462_, 1, v___x_2461_);
v___x_2463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2463_, 0, v___x_2440_);
lean_ctor_set(v___x_2463_, 1, v___x_2462_);
v___x_2464_ = l_Lean_Json_mkObj(v___x_2463_);
lean_dec_ref_known(v___x_2463_, 2);
return v___x_2464_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3_spec__4(lean_object* v_x_2475_, lean_object* v_x_2476_){
_start:
{
if (lean_obj_tag(v_x_2476_) == 0)
{
return v_x_2475_;
}
else
{
lean_object* v_head_2477_; lean_object* v_tail_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; uint8_t v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; 
v_head_2477_ = lean_ctor_get(v_x_2476_, 0);
lean_inc(v_head_2477_);
v_tail_2478_ = lean_ctor_get(v_x_2476_, 1);
lean_inc(v_tail_2478_);
lean_dec_ref_known(v_x_2476_, 2);
v___x_2479_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3_spec__4___closed__0));
v___x_2480_ = lean_string_append(v_x_2475_, v___x_2479_);
v___x_2481_ = 1;
v___x_2482_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2477_, v___x_2481_);
v___x_2483_ = lean_string_append(v___x_2480_, v___x_2482_);
lean_dec_ref(v___x_2482_);
v_x_2475_ = v___x_2483_;
v_x_2476_ = v_tail_2478_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3(lean_object* v_x_2488_){
_start:
{
if (lean_obj_tag(v_x_2488_) == 0)
{
lean_object* v___x_2489_; 
v___x_2489_ = ((lean_object*)(l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__0));
return v___x_2489_;
}
else
{
lean_object* v_tail_2490_; 
v_tail_2490_ = lean_ctor_get(v_x_2488_, 1);
if (lean_obj_tag(v_tail_2490_) == 0)
{
lean_object* v_head_2491_; lean_object* v___x_2492_; uint8_t v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; 
v_head_2491_ = lean_ctor_get(v_x_2488_, 0);
lean_inc(v_head_2491_);
lean_dec_ref_known(v_x_2488_, 2);
v___x_2492_ = ((lean_object*)(l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__1));
v___x_2493_ = 1;
v___x_2494_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2491_, v___x_2493_);
v___x_2495_ = lean_string_append(v___x_2492_, v___x_2494_);
lean_dec_ref(v___x_2494_);
v___x_2496_ = ((lean_object*)(l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__2));
v___x_2497_ = lean_string_append(v___x_2495_, v___x_2496_);
return v___x_2497_;
}
else
{
lean_object* v_head_2498_; lean_object* v___x_2499_; uint8_t v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; uint32_t v___x_2504_; lean_object* v___x_2505_; 
lean_inc(v_tail_2490_);
v_head_2498_ = lean_ctor_get(v_x_2488_, 0);
lean_inc(v_head_2498_);
lean_dec_ref_known(v_x_2488_, 2);
v___x_2499_ = ((lean_object*)(l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3___closed__1));
v___x_2500_ = 1;
v___x_2501_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_head_2498_, v___x_2500_);
v___x_2502_ = lean_string_append(v___x_2499_, v___x_2501_);
lean_dec_ref(v___x_2501_);
v___x_2503_ = l_List_foldl___at___00List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3_spec__4(v___x_2502_, v_tail_2490_);
v___x_2504_ = 93;
v___x_2505_ = lean_string_push(v___x_2503_, v___x_2504_);
return v___x_2505_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__1(lean_object* v_a_2506_, lean_object* v_a_2507_){
_start:
{
if (lean_obj_tag(v_a_2506_) == 0)
{
lean_object* v___x_2508_; 
v___x_2508_ = l_List_reverse___redArg(v_a_2507_);
return v___x_2508_;
}
else
{
lean_object* v_head_2509_; lean_object* v_tail_2510_; lean_object* v___x_2512_; uint8_t v_isShared_2513_; uint8_t v_isSharedCheck_2519_; 
v_head_2509_ = lean_ctor_get(v_a_2506_, 0);
v_tail_2510_ = lean_ctor_get(v_a_2506_, 1);
v_isSharedCheck_2519_ = !lean_is_exclusive(v_a_2506_);
if (v_isSharedCheck_2519_ == 0)
{
v___x_2512_ = v_a_2506_;
v_isShared_2513_ = v_isSharedCheck_2519_;
goto v_resetjp_2511_;
}
else
{
lean_inc(v_tail_2510_);
lean_inc(v_head_2509_);
lean_dec(v_a_2506_);
v___x_2512_ = lean_box(0);
v_isShared_2513_ = v_isSharedCheck_2519_;
goto v_resetjp_2511_;
}
v_resetjp_2511_:
{
lean_object* v___x_2514_; lean_object* v___x_2516_; 
v___x_2514_ = l_Lean_mkLevelParam(v_head_2509_);
if (v_isShared_2513_ == 0)
{
lean_ctor_set(v___x_2512_, 1, v_a_2507_);
lean_ctor_set(v___x_2512_, 0, v___x_2514_);
v___x_2516_ = v___x_2512_;
goto v_reusejp_2515_;
}
else
{
lean_object* v_reuseFailAlloc_2518_; 
v_reuseFailAlloc_2518_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2518_, 0, v___x_2514_);
lean_ctor_set(v_reuseFailAlloc_2518_, 1, v_a_2507_);
v___x_2516_ = v_reuseFailAlloc_2518_;
goto v_reusejp_2515_;
}
v_reusejp_2515_:
{
v_a_2506_ = v_tail_2510_;
v_a_2507_ = v___x_2516_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0_spec__0(lean_object* v_a_2520_, lean_object* v_as_2521_, size_t v_i_2522_, size_t v_stop_2523_){
_start:
{
uint8_t v___x_2524_; 
v___x_2524_ = lean_usize_dec_eq(v_i_2522_, v_stop_2523_);
if (v___x_2524_ == 0)
{
lean_object* v___x_2525_; uint8_t v___x_2526_; 
v___x_2525_ = lean_array_uget_borrowed(v_as_2521_, v_i_2522_);
v___x_2526_ = lean_name_eq(v_a_2520_, v___x_2525_);
if (v___x_2526_ == 0)
{
size_t v___x_2527_; size_t v___x_2528_; 
v___x_2527_ = ((size_t)1ULL);
v___x_2528_ = lean_usize_add(v_i_2522_, v___x_2527_);
v_i_2522_ = v___x_2528_;
goto _start;
}
else
{
return v___x_2526_;
}
}
else
{
uint8_t v___x_2530_; 
v___x_2530_ = 0;
return v___x_2530_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0_spec__0___boxed(lean_object* v_a_2531_, lean_object* v_as_2532_, lean_object* v_i_2533_, lean_object* v_stop_2534_){
_start:
{
size_t v_i_boxed_2535_; size_t v_stop_boxed_2536_; uint8_t v_res_2537_; lean_object* v_r_2538_; 
v_i_boxed_2535_ = lean_unbox_usize(v_i_2533_);
lean_dec(v_i_2533_);
v_stop_boxed_2536_ = lean_unbox_usize(v_stop_2534_);
lean_dec(v_stop_2534_);
v_res_2537_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0_spec__0(v_a_2531_, v_as_2532_, v_i_boxed_2535_, v_stop_boxed_2536_);
lean_dec_ref(v_as_2532_);
lean_dec(v_a_2531_);
v_r_2538_ = lean_box(v_res_2537_);
return v_r_2538_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0(lean_object* v_as_2539_, lean_object* v_a_2540_){
_start:
{
lean_object* v___x_2541_; lean_object* v___x_2542_; uint8_t v___x_2543_; 
v___x_2541_ = lean_unsigned_to_nat(0u);
v___x_2542_ = lean_array_get_size(v_as_2539_);
v___x_2543_ = lean_nat_dec_lt(v___x_2541_, v___x_2542_);
if (v___x_2543_ == 0)
{
return v___x_2543_;
}
else
{
if (v___x_2543_ == 0)
{
return v___x_2543_;
}
else
{
size_t v___x_2544_; size_t v___x_2545_; uint8_t v___x_2546_; 
v___x_2544_ = ((size_t)0ULL);
v___x_2545_ = lean_usize_of_nat(v___x_2542_);
v___x_2546_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0_spec__0(v_a_2540_, v_as_2539_, v___x_2544_, v___x_2545_);
return v___x_2546_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0___boxed(lean_object* v_as_2547_, lean_object* v_a_2548_){
_start:
{
uint8_t v_res_2549_; lean_object* v_r_2550_; 
v_res_2549_ = l_Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0(v_as_2547_, v_a_2548_);
lean_dec(v_a_2548_);
lean_dec_ref(v_as_2547_);
v_r_2550_ = lean_box(v_res_2549_);
return v_r_2550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__4(lean_object* v_as_2551_, size_t v_i_2552_, size_t v_stop_2553_, lean_object* v_b_2554_){
_start:
{
lean_object* v___y_2556_; uint8_t v___x_2560_; 
v___x_2560_ = lean_usize_dec_eq(v_i_2552_, v_stop_2553_);
if (v___x_2560_ == 0)
{
lean_object* v___x_2561_; lean_object* v___x_2562_; uint8_t v___x_2563_; 
v___x_2561_ = lean_array_uget_borrowed(v_as_2551_, v_i_2552_);
v___x_2562_ = l_Lean_Turbo_Engine_trustedAxiomNames;
v___x_2563_ = l_Array_contains___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__0(v___x_2562_, v___x_2561_);
if (v___x_2563_ == 0)
{
lean_object* v___x_2564_; 
lean_inc(v___x_2561_);
v___x_2564_ = lean_array_push(v_b_2554_, v___x_2561_);
v___y_2556_ = v___x_2564_;
goto v___jp_2555_;
}
else
{
v___y_2556_ = v_b_2554_;
goto v___jp_2555_;
}
}
else
{
return v_b_2554_;
}
v___jp_2555_:
{
size_t v___x_2557_; size_t v___x_2558_; 
v___x_2557_ = ((size_t)1ULL);
v___x_2558_ = lean_usize_add(v_i_2552_, v___x_2557_);
v_i_2552_ = v___x_2558_;
v_b_2554_ = v___y_2556_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__4___boxed(lean_object* v_as_2565_, lean_object* v_i_2566_, lean_object* v_stop_2567_, lean_object* v_b_2568_){
_start:
{
size_t v_i_boxed_2569_; size_t v_stop_boxed_2570_; lean_object* v_res_2571_; 
v_i_boxed_2569_ = lean_unbox_usize(v_i_2566_);
lean_dec(v_i_2566_);
v_stop_boxed_2570_ = lean_unbox_usize(v_stop_2567_);
lean_dec(v_stop_2567_);
v_res_2571_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__4(v_as_2565_, v_i_boxed_2569_, v_stop_boxed_2570_, v_b_2568_);
lean_dec_ref(v_as_2565_);
return v_res_2571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__2(lean_object* v___x_2572_, lean_object* v___x_2573_, size_t v_sz_2574_, size_t v_i_2575_, lean_object* v_bs_2576_){
_start:
{
uint8_t v___x_2577_; 
v___x_2577_ = lean_usize_dec_lt(v_i_2575_, v_sz_2574_);
if (v___x_2577_ == 0)
{
return v_bs_2576_;
}
else
{
uint8_t v___x_2578_; lean_object* v_v_2579_; lean_object* v___x_2580_; lean_object* v_bs_x27_2581_; lean_object* v___x_2582_; size_t v___x_2583_; size_t v___x_2584_; lean_object* v___x_2585_; 
v___x_2578_ = lean_nat_dec_eq(v___x_2572_, v___x_2573_);
v_v_2579_ = lean_array_uget(v_bs_2576_, v_i_2575_);
v___x_2580_ = lean_unsigned_to_nat(0u);
v_bs_x27_2581_ = lean_array_uset(v_bs_2576_, v_i_2575_, v___x_2580_);
v___x_2582_ = l_Lean_Name_toString(v_v_2579_, v___x_2578_);
v___x_2583_ = ((size_t)1ULL);
v___x_2584_ = lean_usize_add(v_i_2575_, v___x_2583_);
v___x_2585_ = lean_array_uset(v_bs_x27_2581_, v_i_2575_, v___x_2582_);
v_i_2575_ = v___x_2584_;
v_bs_2576_ = v___x_2585_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__2___boxed(lean_object* v___x_2587_, lean_object* v___x_2588_, lean_object* v_sz_2589_, lean_object* v_i_2590_, lean_object* v_bs_2591_){
_start:
{
size_t v_sz_boxed_2592_; size_t v_i_boxed_2593_; lean_object* v_res_2594_; 
v_sz_boxed_2592_ = lean_unbox_usize(v_sz_2589_);
lean_dec(v_sz_2589_);
v_i_boxed_2593_ = lean_unbox_usize(v_i_2590_);
lean_dec(v_i_2590_);
v_res_2594_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__2(v___x_2587_, v___x_2588_, v_sz_boxed_2592_, v_i_boxed_2593_, v_bs_2591_);
lean_dec(v___x_2588_);
lean_dec(v___x_2587_);
return v_res_2594_;
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl(lean_object* v_env_2614_, lean_object* v_suffix_2615_, lean_object* v_d_2616_, lean_object* v_exprs_2617_, uint8_t v_rl_2618_){
_start:
{
lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v_name_2622_; lean_object* v_kind_2623_; lean_object* v_levels_2624_; lean_object* v_type_2625_; lean_object* v_value_2626_; uint8_t v_ok_2628_; lean_object* v_err_2629_; lean_object* v_axs_2630_; lean_object* v___x_2643_; uint8_t v___x_2644_; 
v___x_2620_ = l_Lean_instInhabitedExpr;
v___x_2621_ = lean_io_mono_nanos_now();
v_name_2622_ = lean_ctor_get(v_d_2616_, 0);
lean_inc(v_name_2622_);
v_kind_2623_ = lean_ctor_get(v_d_2616_, 1);
lean_inc_ref(v_kind_2623_);
v_levels_2624_ = lean_ctor_get(v_d_2616_, 2);
lean_inc(v_levels_2624_);
v_type_2625_ = lean_ctor_get(v_d_2616_, 3);
lean_inc(v_type_2625_);
v_value_2626_ = lean_ctor_get(v_d_2616_, 4);
lean_inc(v_value_2626_);
lean_dec_ref(v_d_2616_);
v___x_2643_ = lean_array_get_size(v_exprs_2617_);
v___x_2644_ = lean_nat_dec_le(v___x_2643_, v_type_2625_);
if (v___x_2644_ == 0)
{
uint8_t v___x_2645_; 
v___x_2645_ = lean_nat_dec_le(v___x_2643_, v_value_2626_);
if (v___x_2645_ == 0)
{
lean_object* v___x_2646_; 
lean_inc(v_name_2622_);
lean_inc_ref(v_env_2614_);
v___x_2646_ = l_Lean_Environment_find_x3f(v_env_2614_, v_name_2622_, v___x_2645_);
if (lean_obj_tag(v___x_2646_) == 1)
{
lean_object* v_val_2647_; lean_object* v___x_2649_; uint8_t v_isShared_2650_; uint8_t v_isSharedCheck_2774_; 
v_val_2647_ = lean_ctor_get(v___x_2646_, 0);
v_isSharedCheck_2774_ = !lean_is_exclusive(v___x_2646_);
if (v_isSharedCheck_2774_ == 0)
{
v___x_2649_ = v___x_2646_;
v_isShared_2650_ = v_isSharedCheck_2774_;
goto v_resetjp_2648_;
}
else
{
lean_inc(v_val_2647_);
lean_dec(v___x_2646_);
v___x_2649_ = lean_box(0);
v_isShared_2650_ = v_isSharedCheck_2774_;
goto v_resetjp_2648_;
}
v_resetjp_2648_:
{
lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; uint8_t v___y_2655_; lean_object* v___y_2656_; size_t v___y_2657_; lean_object* v___y_2658_; lean_object* v___y_2662_; size_t v___y_2663_; lean_object* v___y_2664_; uint8_t v___x_2676_; lean_object* v___y_2678_; size_t v___y_2679_; lean_object* v___y_2680_; lean_object* v___y_2681_; size_t v___y_2682_; lean_object* v___y_2683_; 
v___x_2651_ = l_Lean_ConstantInfo_levelParams(v_val_2647_);
v___x_2652_ = l_List_lengthTR___redArg(v___x_2651_);
v___x_2653_ = l_List_lengthTR___redArg(v_levels_2624_);
v___x_2676_ = lean_nat_dec_eq(v___x_2652_, v___x_2653_);
if (v___x_2676_ == 0)
{
lean_object* v___x_2703_; lean_object* v___x_2704_; 
lean_dec(v___x_2653_);
lean_dec(v___x_2652_);
lean_dec(v___x_2651_);
lean_del_object(v___x_2649_);
lean_dec(v_val_2647_);
lean_dec(v_value_2626_);
lean_dec(v_type_2625_);
lean_dec(v_levels_2624_);
lean_dec_ref(v_kind_2623_);
lean_dec_ref(v_env_2614_);
v___x_2703_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__8));
v___x_2704_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0));
v_ok_2628_ = v___x_2645_;
v_err_2629_ = v___x_2703_;
v_axs_2630_ = v___x_2704_;
goto v___jp_2627_;
}
else
{
lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; uint8_t v___y_2712_; lean_object* v___y_2713_; lean_object* v___y_2714_; lean_object* v___y_2755_; lean_object* v___x_2768_; lean_object* v___x_2769_; uint8_t v___x_2770_; 
v___x_2705_ = l_Lean_ConstantInfo_type(v_val_2647_);
lean_dec(v_val_2647_);
v___x_2706_ = lean_box(0);
lean_inc(v_levels_2624_);
v___x_2707_ = l_List_mapTR_loop___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__1(v_levels_2624_, v___x_2706_);
v___x_2708_ = l_Lean_Expr_instantiateLevelParams(v___x_2705_, v___x_2651_, v___x_2707_);
lean_dec_ref(v___x_2705_);
v___x_2709_ = lean_array_get_borrowed(v___x_2620_, v_exprs_2617_, v_type_2625_);
lean_dec(v_type_2625_);
v___x_2710_ = lean_array_get_borrowed(v___x_2620_, v_exprs_2617_, v_value_2626_);
lean_dec(v_value_2626_);
v___x_2768_ = lean_string_utf8_byte_size(v_suffix_2615_);
v___x_2769_ = lean_unsigned_to_nat(0u);
v___x_2770_ = lean_nat_dec_eq(v___x_2768_, v___x_2769_);
if (v___x_2770_ == 0)
{
lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; 
lean_inc(v_name_2622_);
v___x_2771_ = l_Lean_Name_toString(v_name_2622_, v___x_2676_);
v___x_2772_ = lean_string_append(v___x_2771_, v_suffix_2615_);
v___x_2773_ = l_String_toName(v___x_2772_);
v___y_2755_ = v___x_2773_;
goto v___jp_2754_;
}
else
{
lean_inc(v_name_2622_);
v___y_2755_ = v_name_2622_;
goto v___jp_2754_;
}
v___jp_2711_:
{
size_t v___x_2715_; size_t v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; 
v___x_2715_ = ((size_t)0ULL);
v___x_2716_ = ((size_t)1000ULL);
v___x_2717_ = lean_box(0);
v___x_2718_ = l_Lean_Environment_addDeclCore(v_env_2614_, v___x_2715_, v___x_2716_, v___y_2714_, v___x_2717_, v___x_2676_);
lean_dec(v___y_2714_);
if (lean_obj_tag(v___x_2718_) == 0)
{
lean_object* v_a_2719_; lean_object* v___x_2721_; uint8_t v_isShared_2722_; uint8_t v_isSharedCheck_2732_; 
lean_dec(v___y_2713_);
lean_dec_ref(v___x_2708_);
lean_dec(v___x_2653_);
lean_dec(v___x_2652_);
lean_del_object(v___x_2649_);
lean_dec(v_levels_2624_);
v_a_2719_ = lean_ctor_get(v___x_2718_, 0);
v_isSharedCheck_2732_ = !lean_is_exclusive(v___x_2718_);
if (v_isSharedCheck_2732_ == 0)
{
v___x_2721_ = v___x_2718_;
v_isShared_2722_ = v_isSharedCheck_2732_;
goto v_resetjp_2720_;
}
else
{
lean_inc(v_a_2719_);
lean_dec(v___x_2718_);
v___x_2721_ = lean_box(0);
v_isShared_2722_ = v_isSharedCheck_2732_;
goto v_resetjp_2720_;
}
v_resetjp_2720_:
{
lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2729_; 
v___x_2723_ = l_Lean_Options_empty;
v___x_2724_ = l_Lean_Kernel_Exception_toMessageData(v_a_2719_, v___x_2723_);
v___x_2725_ = l_Lean_MessageData_toString(v___x_2724_);
v___x_2726_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__9));
v___x_2727_ = lean_string_append(v___x_2726_, v___x_2725_);
lean_dec_ref(v___x_2725_);
if (v_isShared_2722_ == 0)
{
lean_ctor_set_tag(v___x_2721_, 1);
lean_ctor_set(v___x_2721_, 0, v___x_2727_);
v___x_2729_ = v___x_2721_;
goto v_reusejp_2728_;
}
else
{
lean_object* v_reuseFailAlloc_2731_; 
v_reuseFailAlloc_2731_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2731_, 0, v___x_2727_);
v___x_2729_ = v_reuseFailAlloc_2731_;
goto v_reusejp_2728_;
}
v_reusejp_2728_:
{
lean_object* v___x_2730_; 
v___x_2730_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0));
v_ok_2628_ = v___x_2645_;
v_err_2629_ = v___x_2729_;
v_axs_2630_ = v___x_2730_;
goto v___jp_2627_;
}
}
}
else
{
lean_object* v_a_2733_; lean_object* v___x_2735_; uint8_t v_isShared_2736_; uint8_t v_isSharedCheck_2753_; 
v_a_2733_ = lean_ctor_get(v___x_2718_, 0);
v_isSharedCheck_2753_ = !lean_is_exclusive(v___x_2718_);
if (v_isSharedCheck_2753_ == 0)
{
v___x_2735_ = v___x_2718_;
v_isShared_2736_ = v_isSharedCheck_2753_;
goto v_resetjp_2734_;
}
else
{
lean_inc(v_a_2733_);
lean_dec(v___x_2718_);
v___x_2735_ = lean_box(0);
v_isShared_2736_ = v_isSharedCheck_2753_;
goto v_resetjp_2734_;
}
v_resetjp_2734_:
{
lean_object* v___x_2737_; lean_object* v___x_2738_; 
v___x_2737_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__10));
v___x_2738_ = lean_name_append_after(v___y_2713_, v___x_2737_);
if (v___y_2712_ == 0)
{
lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2743_; 
lean_inc_n(v___x_2738_, 2);
v___x_2739_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2739_, 0, v___x_2738_);
lean_ctor_set(v___x_2739_, 1, v_levels_2624_);
lean_ctor_set(v___x_2739_, 2, v___x_2708_);
v___x_2740_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2740_, 0, v___x_2738_);
lean_ctor_set(v___x_2740_, 1, v___x_2706_);
lean_inc(v___x_2710_);
v___x_2741_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2741_, 0, v___x_2739_);
lean_ctor_set(v___x_2741_, 1, v___x_2710_);
lean_ctor_set(v___x_2741_, 2, v___x_2740_);
if (v_isShared_2736_ == 0)
{
lean_ctor_set_tag(v___x_2735_, 2);
lean_ctor_set(v___x_2735_, 0, v___x_2741_);
v___x_2743_ = v___x_2735_;
goto v_reusejp_2742_;
}
else
{
lean_object* v_reuseFailAlloc_2744_; 
v_reuseFailAlloc_2744_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2744_, 0, v___x_2741_);
v___x_2743_ = v_reuseFailAlloc_2744_;
goto v_reusejp_2742_;
}
v_reusejp_2742_:
{
v___y_2678_ = v___x_2717_;
v___y_2679_ = v___x_2716_;
v___y_2680_ = v___x_2738_;
v___y_2681_ = v_a_2733_;
v___y_2682_ = v___x_2715_;
v___y_2683_ = v___x_2743_;
goto v___jp_2677_;
}
}
else
{
lean_object* v___x_2745_; lean_object* v___x_2746_; uint8_t v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2751_; 
lean_inc_n(v___x_2738_, 2);
v___x_2745_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2738_);
lean_ctor_set(v___x_2745_, 1, v_levels_2624_);
lean_ctor_set(v___x_2745_, 2, v___x_2708_);
v___x_2746_ = lean_box(1);
v___x_2747_ = 1;
v___x_2748_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2748_, 0, v___x_2738_);
lean_ctor_set(v___x_2748_, 1, v___x_2706_);
lean_inc(v___x_2710_);
v___x_2749_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2749_, 0, v___x_2745_);
lean_ctor_set(v___x_2749_, 1, v___x_2710_);
lean_ctor_set(v___x_2749_, 2, v___x_2746_);
lean_ctor_set(v___x_2749_, 3, v___x_2748_);
lean_ctor_set_uint8(v___x_2749_, sizeof(void*)*4, v___x_2747_);
if (v_isShared_2736_ == 0)
{
lean_ctor_set(v___x_2735_, 0, v___x_2749_);
v___x_2751_ = v___x_2735_;
goto v_reusejp_2750_;
}
else
{
lean_object* v_reuseFailAlloc_2752_; 
v_reuseFailAlloc_2752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2752_, 0, v___x_2749_);
v___x_2751_ = v_reuseFailAlloc_2752_;
goto v_reusejp_2750_;
}
v_reusejp_2750_:
{
v___y_2678_ = v___x_2717_;
v___y_2679_ = v___x_2716_;
v___y_2680_ = v___x_2738_;
v___y_2681_ = v_a_2733_;
v___y_2682_ = v___x_2715_;
v___y_2683_ = v___x_2751_;
goto v___jp_2677_;
}
}
}
}
}
v___jp_2754_:
{
lean_object* v___x_2756_; uint8_t v___x_2757_; 
v___x_2756_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__11));
v___x_2757_ = lean_string_dec_eq(v_kind_2623_, v___x_2756_);
lean_dec_ref(v_kind_2623_);
if (v___x_2757_ == 0)
{
lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
lean_inc(v___x_2709_);
lean_inc(v_levels_2624_);
lean_inc_n(v___y_2755_, 2);
v___x_2758_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2758_, 0, v___y_2755_);
lean_ctor_set(v___x_2758_, 1, v_levels_2624_);
lean_ctor_set(v___x_2758_, 2, v___x_2709_);
v___x_2759_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2759_, 0, v___y_2755_);
lean_ctor_set(v___x_2759_, 1, v___x_2706_);
lean_inc(v___x_2710_);
v___x_2760_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2760_, 0, v___x_2758_);
lean_ctor_set(v___x_2760_, 1, v___x_2710_);
lean_ctor_set(v___x_2760_, 2, v___x_2759_);
v___x_2761_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2761_, 0, v___x_2760_);
v___y_2712_ = v___x_2757_;
v___y_2713_ = v___y_2755_;
v___y_2714_ = v___x_2761_;
goto v___jp_2711_;
}
else
{
lean_object* v___x_2762_; lean_object* v___x_2763_; uint8_t v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; 
lean_inc(v___x_2709_);
lean_inc(v_levels_2624_);
lean_inc_n(v___y_2755_, 2);
v___x_2762_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2762_, 0, v___y_2755_);
lean_ctor_set(v___x_2762_, 1, v_levels_2624_);
lean_ctor_set(v___x_2762_, 2, v___x_2709_);
v___x_2763_ = lean_box(1);
v___x_2764_ = 1;
v___x_2765_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2765_, 0, v___y_2755_);
lean_ctor_set(v___x_2765_, 1, v___x_2706_);
lean_inc(v___x_2710_);
v___x_2766_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2766_, 0, v___x_2762_);
lean_ctor_set(v___x_2766_, 1, v___x_2710_);
lean_ctor_set(v___x_2766_, 2, v___x_2763_);
lean_ctor_set(v___x_2766_, 3, v___x_2765_);
lean_ctor_set_uint8(v___x_2766_, sizeof(void*)*4, v___x_2764_);
v___x_2767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2767_, 0, v___x_2766_);
v___y_2712_ = v___x_2757_;
v___y_2713_ = v___y_2755_;
v___y_2714_ = v___x_2767_;
goto v___jp_2711_;
}
}
}
v___jp_2654_:
{
size_t v_sz_2659_; lean_object* v___x_2660_; 
v_sz_2659_ = lean_array_size(v___y_2656_);
v___x_2660_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__2(v___x_2652_, v___x_2653_, v_sz_2659_, v___y_2657_, v___y_2656_);
lean_dec(v___x_2653_);
lean_dec(v___x_2652_);
v_ok_2628_ = v___y_2655_;
v_err_2629_ = v___y_2658_;
v_axs_2630_ = v___x_2660_;
goto v___jp_2627_;
}
v___jp_2661_:
{
lean_object* v___x_2665_; lean_object* v___x_2666_; uint8_t v___x_2667_; 
v___x_2665_ = lean_array_get_size(v___y_2664_);
v___x_2666_ = lean_unsigned_to_nat(0u);
v___x_2667_ = lean_nat_dec_eq(v___x_2665_, v___x_2666_);
if (v___x_2667_ == 0)
{
lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2673_; 
v___x_2668_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__2));
v___x_2669_ = lean_array_to_list(v___y_2664_);
v___x_2670_ = l_List_toString___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__3(v___x_2669_);
v___x_2671_ = lean_string_append(v___x_2668_, v___x_2670_);
lean_dec_ref(v___x_2670_);
if (v_isShared_2650_ == 0)
{
lean_ctor_set(v___x_2649_, 0, v___x_2671_);
v___x_2673_ = v___x_2649_;
goto v_reusejp_2672_;
}
else
{
lean_object* v_reuseFailAlloc_2674_; 
v_reuseFailAlloc_2674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2674_, 0, v___x_2671_);
v___x_2673_ = v_reuseFailAlloc_2674_;
goto v_reusejp_2672_;
}
v_reusejp_2672_:
{
v___y_2655_ = v___x_2667_;
v___y_2656_ = v___y_2662_;
v___y_2657_ = v___y_2663_;
v___y_2658_ = v___x_2673_;
goto v___jp_2654_;
}
}
else
{
lean_object* v___x_2675_; 
lean_dec_ref(v___y_2664_);
lean_del_object(v___x_2649_);
v___x_2675_ = lean_box(0);
v___y_2655_ = v___x_2667_;
v___y_2656_ = v___y_2662_;
v___y_2657_ = v___y_2663_;
v___y_2658_ = v___x_2675_;
goto v___jp_2654_;
}
}
v___jp_2677_:
{
lean_object* v___x_2684_; 
v___x_2684_ = l_Lean_Environment_addDeclCore(v___y_2681_, v___y_2682_, v___y_2679_, v___y_2683_, v___y_2678_, v___x_2676_);
lean_dec(v___y_2683_);
if (lean_obj_tag(v___x_2684_) == 0)
{
lean_object* v___x_2685_; lean_object* v___x_2686_; 
lean_dec_ref_known(v___x_2684_, 1);
lean_dec(v___y_2680_);
lean_dec(v___x_2653_);
lean_dec(v___x_2652_);
lean_del_object(v___x_2649_);
v___x_2685_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__4));
v___x_2686_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0));
v_ok_2628_ = v___x_2645_;
v_err_2629_ = v___x_2685_;
v_axs_2630_ = v___x_2686_;
goto v___jp_2627_;
}
else
{
lean_object* v_a_2687_; lean_object* v___x_2688_; 
v_a_2687_ = lean_ctor_get(v___x_2684_, 0);
lean_inc(v_a_2687_);
lean_dec_ref_known(v___x_2684_, 1);
v___x_2688_ = l_Lean_Turbo_Engine_collectAxiomsOf(v_a_2687_, v___y_2680_);
if (lean_obj_tag(v___x_2688_) == 0)
{
if (v_rl_2618_ == 0)
{
lean_object* v_a_2689_; lean_object* v___x_2690_; 
v_a_2689_ = lean_ctor_get(v___x_2688_, 0);
lean_inc(v_a_2689_);
lean_dec_ref_known(v___x_2688_, 1);
v___x_2690_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__3));
v___y_2662_ = v_a_2689_;
v___y_2663_ = v___y_2682_;
v___y_2664_ = v___x_2690_;
goto v___jp_2661_;
}
else
{
lean_object* v_a_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; uint8_t v___x_2695_; 
v_a_2691_ = lean_ctor_get(v___x_2688_, 0);
lean_inc(v_a_2691_);
lean_dec_ref_known(v___x_2688_, 1);
v___x_2692_ = lean_unsigned_to_nat(0u);
v___x_2693_ = lean_array_get_size(v_a_2691_);
v___x_2694_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_readGraph___closed__3));
v___x_2695_ = lean_nat_dec_lt(v___x_2692_, v___x_2693_);
if (v___x_2695_ == 0)
{
v___y_2662_ = v_a_2691_;
v___y_2663_ = v___y_2682_;
v___y_2664_ = v___x_2694_;
goto v___jp_2661_;
}
else
{
uint8_t v___x_2696_; 
v___x_2696_ = lean_nat_dec_le(v___x_2693_, v___x_2693_);
if (v___x_2696_ == 0)
{
if (v___x_2695_ == 0)
{
v___y_2662_ = v_a_2691_;
v___y_2663_ = v___y_2682_;
v___y_2664_ = v___x_2694_;
goto v___jp_2661_;
}
else
{
size_t v___x_2697_; lean_object* v___x_2698_; 
v___x_2697_ = lean_usize_of_nat(v___x_2693_);
v___x_2698_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__4(v_a_2691_, v___y_2682_, v___x_2697_, v___x_2694_);
v___y_2662_ = v_a_2691_;
v___y_2663_ = v___y_2682_;
v___y_2664_ = v___x_2698_;
goto v___jp_2661_;
}
}
else
{
size_t v___x_2699_; lean_object* v___x_2700_; 
v___x_2699_ = lean_usize_of_nat(v___x_2693_);
v___x_2700_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Turbo_Engine_GraphIn_validateDecl_spec__4(v_a_2691_, v___y_2682_, v___x_2699_, v___x_2694_);
v___y_2662_ = v_a_2691_;
v___y_2663_ = v___y_2682_;
v___y_2664_ = v___x_2700_;
goto v___jp_2661_;
}
}
}
}
else
{
lean_object* v___x_2701_; lean_object* v___x_2702_; 
lean_dec_ref_known(v___x_2688_, 1);
lean_dec(v___x_2653_);
lean_dec(v___x_2652_);
lean_del_object(v___x_2649_);
v___x_2701_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__6));
v___x_2702_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0));
v_ok_2628_ = v___x_2645_;
v_err_2629_ = v___x_2701_;
v_axs_2630_ = v___x_2702_;
goto v___jp_2627_;
}
}
}
}
}
else
{
lean_object* v___x_2775_; lean_object* v___x_2776_; 
lean_dec(v___x_2646_);
lean_dec(v_value_2626_);
lean_dec(v_type_2625_);
lean_dec(v_levels_2624_);
lean_dec_ref(v_kind_2623_);
lean_dec_ref(v_env_2614_);
v___x_2775_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__13));
v___x_2776_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0));
v_ok_2628_ = v___x_2645_;
v_err_2629_ = v___x_2775_;
v_axs_2630_ = v___x_2776_;
goto v___jp_2627_;
}
}
else
{
lean_dec(v_value_2626_);
lean_dec(v_type_2625_);
lean_dec(v_levels_2624_);
lean_dec_ref(v_kind_2623_);
lean_dec_ref(v_env_2614_);
goto v___jp_2639_;
}
}
else
{
lean_dec(v_value_2626_);
lean_dec(v_type_2625_);
lean_dec(v_levels_2624_);
lean_dec_ref(v_kind_2623_);
lean_dec_ref(v_env_2614_);
goto v___jp_2639_;
}
v___jp_2627_:
{
lean_object* v___x_2631_; uint8_t v___x_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; 
v___x_2631_ = lean_io_mono_nanos_now();
v___x_2632_ = 1;
v___x_2633_ = l_Lean_Name_toString(v_name_2622_, v___x_2632_);
v___x_2634_ = lean_nat_sub(v___x_2631_, v___x_2621_);
lean_dec(v___x_2621_);
lean_dec(v___x_2631_);
v___x_2635_ = lean_unsigned_to_nat(1000u);
v___x_2636_ = lean_nat_div(v___x_2634_, v___x_2635_);
lean_dec(v___x_2634_);
v___x_2637_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2637_, 0, v___x_2633_);
lean_ctor_set(v___x_2637_, 1, v_err_2629_);
lean_ctor_set(v___x_2637_, 2, v_axs_2630_);
lean_ctor_set(v___x_2637_, 3, v___x_2636_);
lean_ctor_set_uint8(v___x_2637_, sizeof(void*)*4, v_ok_2628_);
v___x_2638_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2638_, 0, v___x_2637_);
return v___x_2638_;
}
v___jp_2639_:
{
uint8_t v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; 
v___x_2640_ = 0;
v___x_2641_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_validateDecl___closed__1));
v___x_2642_ = ((lean_object*)(l_Lean_Turbo_Engine_GraphIn_instInhabitedVerdict_default___closed__0));
v_ok_2628_ = v___x_2640_;
v_err_2629_ = v___x_2641_;
v_axs_2630_ = v___x_2642_;
goto v___jp_2627_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Turbo_Engine_GraphIn_validateDecl___boxed(lean_object* v_env_2777_, lean_object* v_suffix_2778_, lean_object* v_d_2779_, lean_object* v_exprs_2780_, lean_object* v_rl_2781_, lean_object* v_a_2782_){
_start:
{
uint8_t v_rl_boxed_2783_; lean_object* v_res_2784_; 
v_rl_boxed_2783_ = lean_unbox(v_rl_2781_);
v_res_2784_ = l_Lean_Turbo_Engine_GraphIn_validateDecl(v_env_2777_, v_suffix_2778_, v_d_2779_, v_exprs_2780_, v_rl_boxed_2783_);
lean_dec_ref(v_exprs_2780_);
lean_dec_ref(v_suffix_2778_);
return v_res_2784_;
}
}
lean_object* runtime_initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin);
lean_object* runtime_initialize_Lean_Turbo_Engine_Term(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Turbo_Engine_GraphIn(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Turbo_Engine_GraphIn_trustedAxioms = _init_l_Lean_Turbo_Engine_GraphIn_trustedAxioms();
lean_mark_persistent(l_Lean_Turbo_Engine_GraphIn_trustedAxioms);
l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__1 = _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__1();
lean_mark_persistent(l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__1);
l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__2 = _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__2();
lean_mark_persistent(l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__2);
l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__3 = _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__3();
lean_mark_persistent(l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__3);
l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__4 = _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__4();
lean_mark_persistent(l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__4);
l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__5 = _init_l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__5();
lean_mark_persistent(l_Lean_Turbo_Engine_GraphIn_pLevel___boxed__const__5);
l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___boxed__const__1 = _init_l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___boxed__const__1();
lean_mark_persistent(l_List_forIn_x27_loop___at___00Lean_Turbo_Engine_GraphIn_decodeName_spec__0___redArg___boxed__const__1);
l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default = _init_l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default();
lean_mark_persistent(l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph_default);
l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph = _init_l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph();
lean_mark_persistent(l_Lean_Turbo_Engine_GraphIn_instInhabitedGraph);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Turbo_Engine_GraphIn(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Turbo_Engine_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Axioms(uint8_t builtin);
lean_object* initialize_Lean_Turbo_Engine_Term(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Turbo_Engine_GraphIn(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Turbo_Engine_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Turbo_Engine_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Turbo_Engine_GraphIn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Turbo_Engine_GraphIn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Turbo_Engine_GraphIn(builtin);
}
#ifdef __cplusplus
}
#endif
