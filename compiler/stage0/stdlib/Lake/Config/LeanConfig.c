// Lean compiler output
// Module: Lake.Config.LeanConfig
// Imports: public import Lake.Build.Target.Basic public import Lake.Config.Dynlib public import Lake.Config.MetaClasses public import Init.Data.String.Modify meta import all Lake.Config.Meta import Lake.Util.Name import Init.Data.String.Modify import Lake.Config.Meta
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lake_Target_repr___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_instReprLeanOption_repr___redArg(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lake_Backend_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Backend_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_c_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_c_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_c_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_c_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_llvm_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_llvm_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_llvm_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_llvm_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_default_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_default_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_default_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_default_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_instReprBackend_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lake.Backend.c"};
static const lean_object* l_Lake_instReprBackend_repr___closed__0 = (const lean_object*)&l_Lake_instReprBackend_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprBackend_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBackend_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprBackend_repr___closed__1 = (const lean_object*)&l_Lake_instReprBackend_repr___closed__1_value;
static const lean_string_object l_Lake_instReprBackend_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lake.Backend.llvm"};
static const lean_object* l_Lake_instReprBackend_repr___closed__2 = (const lean_object*)&l_Lake_instReprBackend_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprBackend_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBackend_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprBackend_repr___closed__3 = (const lean_object*)&l_Lake_instReprBackend_repr___closed__3_value;
static const lean_string_object l_Lake_instReprBackend_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.Backend.default"};
static const lean_object* l_Lake_instReprBackend_repr___closed__4 = (const lean_object*)&l_Lake_instReprBackend_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprBackend_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBackend_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprBackend_repr___closed__5 = (const lean_object*)&l_Lake_instReprBackend_repr___closed__5_value;
static lean_once_cell_t l_Lake_instReprBackend_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBackend_repr___closed__6;
static lean_once_cell_t l_Lake_instReprBackend_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprBackend_repr___closed__7;
LEAN_EXPORT lean_object* l_Lake_instReprBackend_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprBackend_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprBackend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprBackend_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprBackend___closed__0 = (const lean_object*)&l_Lake_instReprBackend___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprBackend = (const lean_object*)&l_Lake_instReprBackend___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Backend_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqBackend(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqBackend___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Backend_instInhabited;
static const lean_string_object l_Lake_Backend_ofString_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l_Lake_Backend_ofString_x3f___closed__0 = (const lean_object*)&l_Lake_Backend_ofString_x3f___closed__0_value;
static const lean_string_object l_Lake_Backend_ofString_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "llvm"};
static const lean_object* l_Lake_Backend_ofString_x3f___closed__1 = (const lean_object*)&l_Lake_Backend_ofString_x3f___closed__1_value;
static const lean_string_object l_Lake_Backend_ofString_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l_Lake_Backend_ofString_x3f___closed__2 = (const lean_object*)&l_Lake_Backend_ofString_x3f___closed__2_value;
static const lean_ctor_object l_Lake_Backend_ofString_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lake_Backend_ofString_x3f___closed__3 = (const lean_object*)&l_Lake_Backend_ofString_x3f___closed__3_value;
static const lean_ctor_object l_Lake_Backend_ofString_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_Backend_ofString_x3f___closed__4 = (const lean_object*)&l_Lake_Backend_ofString_x3f___closed__4_value;
static const lean_ctor_object l_Lake_Backend_ofString_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Backend_ofString_x3f___closed__5 = (const lean_object*)&l_Lake_Backend_ofString_x3f___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_Backend_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_ofString_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Backend_toString(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Backend_toString___boxed(lean_object*);
static const lean_closure_object l___private_Lake_Config_LeanConfig_0__Lake_Backend_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Backend_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Config_LeanConfig_0__Lake_Backend_instToString___closed__0 = (const lean_object*)&l___private_Lake_Config_LeanConfig_0__Lake_Backend_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Config_LeanConfig_0__Lake_Backend_instToString = (const lean_object*)&l___private_Lake_Config_LeanConfig_0__Lake_Backend_instToString___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Backend_orPreferLeft(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Backend_orPreferLeft___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_debug_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_debug_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_debug_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_debug_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_relWithDebInfo_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_relWithDebInfo_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_relWithDebInfo_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_relWithDebInfo_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_minSizeRel_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_minSizeRel_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_minSizeRel_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_minSizeRel_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_release_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_release_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_release_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_release_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedBuildType_default;
LEAN_EXPORT uint8_t l_Lake_instInhabitedBuildType;
static const lean_string_object l_Lake_instReprBuildType_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.BuildType.debug"};
static const lean_object* l_Lake_instReprBuildType_repr___closed__0 = (const lean_object*)&l_Lake_instReprBuildType_repr___closed__0_value;
static const lean_ctor_object l_Lake_instReprBuildType_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildType_repr___closed__0_value)}};
static const lean_object* l_Lake_instReprBuildType_repr___closed__1 = (const lean_object*)&l_Lake_instReprBuildType_repr___closed__1_value;
static const lean_string_object l_Lake_instReprBuildType_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lake.BuildType.relWithDebInfo"};
static const lean_object* l_Lake_instReprBuildType_repr___closed__2 = (const lean_object*)&l_Lake_instReprBuildType_repr___closed__2_value;
static const lean_ctor_object l_Lake_instReprBuildType_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildType_repr___closed__2_value)}};
static const lean_object* l_Lake_instReprBuildType_repr___closed__3 = (const lean_object*)&l_Lake_instReprBuildType_repr___closed__3_value;
static const lean_string_object l_Lake_instReprBuildType_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lake.BuildType.minSizeRel"};
static const lean_object* l_Lake_instReprBuildType_repr___closed__4 = (const lean_object*)&l_Lake_instReprBuildType_repr___closed__4_value;
static const lean_ctor_object l_Lake_instReprBuildType_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildType_repr___closed__4_value)}};
static const lean_object* l_Lake_instReprBuildType_repr___closed__5 = (const lean_object*)&l_Lake_instReprBuildType_repr___closed__5_value;
static const lean_string_object l_Lake_instReprBuildType_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lake.BuildType.release"};
static const lean_object* l_Lake_instReprBuildType_repr___closed__6 = (const lean_object*)&l_Lake_instReprBuildType_repr___closed__6_value;
static const lean_ctor_object l_Lake_instReprBuildType_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprBuildType_repr___closed__6_value)}};
static const lean_object* l_Lake_instReprBuildType_repr___closed__7 = (const lean_object*)&l_Lake_instReprBuildType_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_instReprBuildType_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprBuildType_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprBuildType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprBuildType_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprBuildType___closed__0 = (const lean_object*)&l_Lake_instReprBuildType___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprBuildType = (const lean_object*)&l_Lake_instReprBuildType___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_BuildType_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_instDecidableEqBuildType(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instDecidableEqBuildType___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instOrdBuildType_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_instOrdBuildType_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instOrdBuildType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instOrdBuildType_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instOrdBuildType___closed__0 = (const lean_object*)&l_Lake_instOrdBuildType___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instOrdBuildType = (const lean_object*)&l_Lake_instOrdBuildType___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildType_instLT;
LEAN_EXPORT lean_object* l_Lake_BuildType_instLE;
LEAN_EXPORT uint8_t l_Lake_BuildType_instMin___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuildType_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_BuildType_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildType_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildType_instMin___closed__0 = (const lean_object*)&l_Lake_BuildType_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildType_instMin = (const lean_object*)&l_Lake_BuildType_instMin___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_BuildType_instMax___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuildType_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_BuildType_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildType_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildType_instMax___closed__0 = (const lean_object*)&l_Lake_BuildType_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildType_instMax = (const lean_object*)&l_Lake_BuildType_instMax___closed__0_value;
static const lean_string_object l_Lake_BuildType_leancArgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-O0"};
static const lean_object* l_Lake_BuildType_leancArgs___closed__0 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__0_value;
static const lean_string_object l_Lake_BuildType_leancArgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-g"};
static const lean_object* l_Lake_BuildType_leancArgs___closed__1 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__1_value;
static const lean_array_object l_Lake_BuildType_leancArgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l_Lake_BuildType_leancArgs___closed__0_value),((lean_object*)&l_Lake_BuildType_leancArgs___closed__1_value)}};
static const lean_object* l_Lake_BuildType_leancArgs___closed__2 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__2_value;
static const lean_string_object l_Lake_BuildType_leancArgs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-O3"};
static const lean_object* l_Lake_BuildType_leancArgs___closed__3 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__3_value;
static const lean_string_object l_Lake_BuildType_leancArgs___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "-DNDEBUG"};
static const lean_object* l_Lake_BuildType_leancArgs___closed__4 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__4_value;
static const lean_array_object l_Lake_BuildType_leancArgs___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 246}, .m_size = 3, .m_capacity = 3, .m_data = {((lean_object*)&l_Lake_BuildType_leancArgs___closed__3_value),((lean_object*)&l_Lake_BuildType_leancArgs___closed__1_value),((lean_object*)&l_Lake_BuildType_leancArgs___closed__4_value)}};
static const lean_object* l_Lake_BuildType_leancArgs___closed__5 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__5_value;
static const lean_string_object l_Lake_BuildType_leancArgs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "-Os"};
static const lean_object* l_Lake_BuildType_leancArgs___closed__6 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__6_value;
static const lean_array_object l_Lake_BuildType_leancArgs___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l_Lake_BuildType_leancArgs___closed__6_value),((lean_object*)&l_Lake_BuildType_leancArgs___closed__4_value)}};
static const lean_object* l_Lake_BuildType_leancArgs___closed__7 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__7_value;
static const lean_array_object l_Lake_BuildType_leancArgs___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l_Lake_BuildType_leancArgs___closed__3_value),((lean_object*)&l_Lake_BuildType_leancArgs___closed__4_value)}};
static const lean_object* l_Lake_BuildType_leancArgs___closed__8 = (const lean_object*)&l_Lake_BuildType_leancArgs___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_BuildType_leancArgs(uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuildType_leancArgs___boxed(lean_object*);
static const lean_string_object l_Lake_BuildType_ofString_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l_Lake_BuildType_ofString_x3f___closed__0 = (const lean_object*)&l_Lake_BuildType_ofString_x3f___closed__0_value;
static const lean_string_object l_Lake_BuildType_ofString_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "relWithDebInfo"};
static const lean_object* l_Lake_BuildType_ofString_x3f___closed__1 = (const lean_object*)&l_Lake_BuildType_ofString_x3f___closed__1_value;
static const lean_string_object l_Lake_BuildType_ofString_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "minSizeRel"};
static const lean_object* l_Lake_BuildType_ofString_x3f___closed__2 = (const lean_object*)&l_Lake_BuildType_ofString_x3f___closed__2_value;
static const lean_string_object l_Lake_BuildType_ofString_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "release"};
static const lean_object* l_Lake_BuildType_ofString_x3f___closed__3 = (const lean_object*)&l_Lake_BuildType_ofString_x3f___closed__3_value;
static const lean_ctor_object l_Lake_BuildType_ofString_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l_Lake_BuildType_ofString_x3f___closed__4 = (const lean_object*)&l_Lake_BuildType_ofString_x3f___closed__4_value;
static const lean_ctor_object l_Lake_BuildType_ofString_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lake_BuildType_ofString_x3f___closed__5 = (const lean_object*)&l_Lake_BuildType_ofString_x3f___closed__5_value;
static const lean_ctor_object l_Lake_BuildType_ofString_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lake_BuildType_ofString_x3f___closed__6 = (const lean_object*)&l_Lake_BuildType_ofString_x3f___closed__6_value;
static const lean_ctor_object l_Lake_BuildType_ofString_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_BuildType_ofString_x3f___closed__7 = (const lean_object*)&l_Lake_BuildType_ofString_x3f___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_BuildType_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildType_toString(uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuildType_toString___boxed(lean_object*);
static const lean_closure_object l_Lake_BuildType_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuildType_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuildType_instToString___closed__0 = (const lean_object*)&l_Lake_BuildType_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuildType_instToString = (const lean_object*)&l_Lake_BuildType_instToString___closed__0_value;
static const lean_string_object l_Lake_BuildType_leanOptions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "debugAssertions"};
static const lean_object* l_Lake_BuildType_leanOptions___closed__0 = (const lean_object*)&l_Lake_BuildType_leanOptions___closed__0_value;
static const lean_ctor_object l_Lake_BuildType_leanOptions___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_BuildType_leanOptions___closed__0_value),LEAN_SCALAR_PTR_LITERAL(110, 54, 192, 168, 100, 218, 251, 120)}};
static const lean_object* l_Lake_BuildType_leanOptions___closed__1 = (const lean_object*)&l_Lake_BuildType_leanOptions___closed__1_value;
static const lean_ctor_object l_Lake_BuildType_leanOptions___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_BuildType_leanOptions___closed__2 = (const lean_object*)&l_Lake_BuildType_leanOptions___closed__2_value;
static lean_once_cell_t l_Lake_BuildType_leanOptions___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuildType_leanOptions___closed__3;
LEAN_EXPORT lean_object* l_Lake_BuildType_leanOptions(uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuildType_leanOptions___boxed(lean_object*);
static const lean_array_object l_Lake_BuildType_leanArgs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_BuildType_leanArgs___redArg___closed__0 = (const lean_object*)&l_Lake_BuildType_leanArgs___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_BuildType_leanArgs___redArg();
LEAN_EXPORT lean_object* l_Lake_BuildType_leanArgs___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_BuildType_leanArgs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuildType_leanArgs___closed__0;
LEAN_EXPORT lean_object* l_Lake_BuildType_leanArgs(uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuildType_leanArgs___boxed(lean_object*);
static const lean_array_object l_Lake_instInhabitedLeanConfig_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedLeanConfig_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedLeanConfig_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*13 + 8, .m_other = 13, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),((lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 2, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_instInhabitedLeanConfig_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLeanConfig_default = (const lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedLeanConfig = (const lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__0 = (const lean_object*)&l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__1 = (const lean_object*)&l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__1_value;
static const lean_string_object l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__2 = (const lean_object*)&l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__3 = (const lean_object*)&l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprLeanConfig_repr_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2_spec__6_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__0 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__0_value;
static const lean_string_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__1 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__1_value;
static const lean_ctor_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__2 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__2_value;
static const lean_ctor_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__3 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__4 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__4_value;
static lean_once_cell_t l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__5;
static lean_once_cell_t l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6;
static const lean_ctor_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__7 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__7_value;
static const lean_ctor_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__8 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__8_value;
static const lean_string_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__9 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__9_value;
static const lean_ctor_object l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__9_value)}};
static const lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__10 = (const lean_object*)&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__10_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6_spec__12_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6_spec__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0_spec__3_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4_spec__9_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2(lean_object*);
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__0 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__0_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "buildType"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__1 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__1_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__2 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__2_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__3 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__3_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__4 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__4_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__5 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__3_value),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__5_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__6 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__7;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "leanOptions"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__8 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__8_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__9 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__10;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "moreLeanArgs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__11 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__11_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__12 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__13;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "weakLeanArgs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__14 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__14_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__15 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__15_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "moreLeancArgs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__16 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__16_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__17 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__17_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__18;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "moreServerOptions"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__19 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__19_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__19_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__20 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__20_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__21;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "weakLeancArgs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__22 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__22_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__22_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__23 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__23_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "moreLinkObjs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__24 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__24_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__24_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__25 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__25_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "moreLinkLibs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__26 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__26_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__26_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__27 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__27_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "moreLinkArgs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__28 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__28_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__28_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__29 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__29_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "weakLinkArgs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__30 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__30_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__30_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__31 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__31_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "backend"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__32 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__32_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__32_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__33 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__33_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__34;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "platformIndependent"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__35 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__35_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__35_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__36 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__36_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__37;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "precompileImports"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__38 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__38_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__38_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__39 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__39_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "dynlibs"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__40 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__40_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__40_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__41 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__41_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "plugins"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__42 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__42_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__42_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__43 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__43_value;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "requiresModuleSystem"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__44 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__44_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__44_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__45 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__45_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__46;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "allowNonModules"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__47 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__47_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__47_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__48 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__48_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__49;
static const lean_string_object l_Lake_instReprLeanConfig_repr___redArg___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__50 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__50_value;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__51;
static lean_once_cell_t l_Lake_instReprLeanConfig_repr___redArg___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__52;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__0_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__53 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__53_value;
static const lean_ctor_object l_Lake_instReprLeanConfig_repr___redArg___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__50_value)}};
static const lean_object* l_Lake_instReprLeanConfig_repr___redArg___closed__54 = (const lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__54_value;
LEAN_EXPORT lean_object* l_Lake_instReprLeanConfig_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprLeanConfig_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instReprLeanConfig_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instReprLeanConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instReprLeanConfig_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instReprLeanConfig___closed__0 = (const lean_object*)&l_Lake_instReprLeanConfig___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instReprLeanConfig = (const lean_object*)&l_Lake_instReprLeanConfig___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_LeanConfig_buildType___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_LeanConfig_buildType___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_LeanConfig_buildType___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_buildType___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_buildType___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_buildType___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_buildType___proj___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_buildType___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_buildType___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_buildType___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_buildType___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__2_value;
static const lean_closure_object l_Lake_LeanConfig_buildType___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_buildType___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_buildType___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__3_value;
static const lean_ctor_object l_Lake_LeanConfig_buildType___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_buildType___proj___closed__4 = (const lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_buildType___proj = (const lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_buildType_instConfigField = (const lean_object*)&l_Lake_LeanConfig_buildType___proj___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_LeanConfig_leanOptions___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_leanOptions___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_leanOptions___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_leanOptions___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_leanOptions___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_leanOptions___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_leanOptions___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_leanOptions___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_leanOptions___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__2_value;
static const lean_closure_object l_Lake_LeanConfig_leanOptions___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_leanOptions___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_leanOptions___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__3_value;
static const lean_ctor_object l_Lake_LeanConfig_leanOptions___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_leanOptions___proj___closed__4 = (const lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_leanOptions___proj = (const lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_leanOptions_instConfigField = (const lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_LeanConfig_moreLeanArgs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLeanArgs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_moreLeanArgs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLeanArgs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_moreLeanArgs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLeanArgs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__2_value;
static const lean_closure_object l_Lake_LeanConfig_moreLeanArgs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLeanArgs___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__3_value;
static const lean_ctor_object l_Lake_LeanConfig_moreLeanArgs___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___closed__4 = (const lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLeanArgs___proj = (const lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLeanArgs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_weakLeanArgs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLeanArgs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_weakLeanArgs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLeanArgs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_weakLeanArgs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLeanArgs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_weakLeanArgs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_weakLeanArgs___proj = (const lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_weakLeanArgs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_weakLeanArgs___proj___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_moreLeancArgs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLeancArgs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_moreLeancArgs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLeancArgs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_moreLeancArgs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLeancArgs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_moreLeancArgs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLeancArgs___proj = (const lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLeancArgs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_moreLeancArgs___proj___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreServerOptions___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreServerOptions___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreServerOptions___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreServerOptions___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_moreServerOptions___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreServerOptions___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreServerOptions___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_moreServerOptions___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreServerOptions___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreServerOptions___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_moreServerOptions___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreServerOptions___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreServerOptions___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_moreServerOptions___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_leanOptions___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_moreServerOptions___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreServerOptions___proj = (const lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreServerOptions_instConfigField = (const lean_object*)&l_Lake_LeanConfig_moreServerOptions___proj___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_weakLeancArgs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLeancArgs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_weakLeancArgs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLeancArgs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_weakLeancArgs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLeancArgs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_weakLeancArgs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_weakLeancArgs___proj = (const lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_weakLeancArgs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_weakLeancArgs___proj___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__2(lean_object*, lean_object*);
static const lean_array_object l_Lake_LeanConfig_moreLinkObjs___proj___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__3___closed__0 = (const lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_LeanConfig_moreLinkObjs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkObjs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_moreLinkObjs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkObjs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_moreLinkObjs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkObjs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__2_value;
static const lean_closure_object l_Lake_LeanConfig_moreLinkObjs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkObjs___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__3_value;
static const lean_ctor_object l_Lake_LeanConfig_moreLinkObjs___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___closed__4 = (const lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLinkObjs___proj = (const lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLinkObjs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_moreLinkLibs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkLibs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_moreLinkLibs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkLibs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_moreLinkLibs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkLibs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_moreLinkLibs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLinkLibs___proj = (const lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLinkLibs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_moreLinkLibs___proj___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_moreLinkArgs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkArgs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_moreLinkArgs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkArgs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_moreLinkArgs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_moreLinkArgs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_moreLinkArgs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLinkArgs___proj = (const lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_moreLinkArgs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_moreLinkArgs___proj___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_weakLinkArgs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLinkArgs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_weakLinkArgs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLinkArgs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_weakLinkArgs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_weakLinkArgs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_weakLinkArgs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLeanArgs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_weakLinkArgs___proj = (const lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_weakLinkArgs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_weakLinkArgs___proj___closed__3_value;
LEAN_EXPORT uint8_t l_Lake_LeanConfig_backend___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_LeanConfig_backend___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_LeanConfig_backend___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_backend___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_backend___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_backend___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_backend___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_backend___proj___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_backend___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_backend___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_backend___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_backend___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_backend___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_backend___proj___closed__2_value;
static const lean_closure_object l_Lake_LeanConfig_backend___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_backend___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_backend___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_backend___proj___closed__3_value;
static const lean_ctor_object l_Lake_LeanConfig_backend___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_backend___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_backend___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_backend___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_backend___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_backend___proj___closed__4 = (const lean_object*)&l_Lake_LeanConfig_backend___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_backend___proj = (const lean_object*)&l_Lake_LeanConfig_backend___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_backend_instConfigField = (const lean_object*)&l_Lake_LeanConfig_backend___proj___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_LeanConfig_platformIndependent___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_platformIndependent___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_platformIndependent___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_platformIndependent___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_platformIndependent___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_platformIndependent___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_platformIndependent___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_platformIndependent___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_platformIndependent___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__2_value;
static const lean_closure_object l_Lake_LeanConfig_platformIndependent___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_platformIndependent___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_platformIndependent___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__3_value;
static const lean_ctor_object l_Lake_LeanConfig_platformIndependent___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_platformIndependent___proj___closed__4 = (const lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_platformIndependent___proj = (const lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_platformIndependent_instConfigField = (const lean_object*)&l_Lake_LeanConfig_platformIndependent___proj___closed__4_value;
LEAN_EXPORT uint8_t l_Lake_LeanConfig_precompileImports___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_LeanConfig_precompileImports___proj___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lake_LeanConfig_precompileImports___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_precompileImports___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_precompileImports___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_precompileImports___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_precompileImports___proj___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_precompileImports___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_precompileImports___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_precompileImports___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_precompileImports___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__2_value;
static const lean_closure_object l_Lake_LeanConfig_precompileImports___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_precompileImports___proj___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_precompileImports___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__3_value;
static const lean_ctor_object l_Lake_LeanConfig_precompileImports___proj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_precompileImports___proj___closed__4 = (const lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_precompileImports___proj = (const lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__4_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_precompileImports_instConfigField = (const lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_dynlibs___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_dynlibs___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_dynlibs___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_dynlibs___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_dynlibs___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_dynlibs___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_dynlibs___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_dynlibs___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_dynlibs___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_dynlibs___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_dynlibs___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_dynlibs___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_dynlibs___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_dynlibs___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_dynlibs___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_dynlibs___proj = (const lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_dynlibs_instConfigField = (const lean_object*)&l_Lake_LeanConfig_dynlibs___proj___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_plugins___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_plugins___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_plugins___proj___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_plugins___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_plugins___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_plugins___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_plugins___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_plugins___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_plugins___proj___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_plugins___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_plugins___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_plugins___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_plugins___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_plugins___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_moreLinkObjs___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_plugins___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_plugins___proj = (const lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_plugins_instConfigField = (const lean_object*)&l_Lake_LeanConfig_plugins___proj___closed__3_value;
LEAN_EXPORT uint8_t l_Lake_LeanConfig_requiresModuleSystem___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_requiresModuleSystem___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_requiresModuleSystem___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_requiresModuleSystem___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_requiresModuleSystem___proj___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_requiresModuleSystem___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_requiresModuleSystem___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_requiresModuleSystem___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj = (const lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_requiresModuleSystem_instConfigField = (const lean_object*)&l_Lake_LeanConfig_requiresModuleSystem___proj___closed__3_value;
LEAN_EXPORT uint8_t l_Lake_LeanConfig_allowNonModules___proj___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_allowNonModules___proj___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_allowNonModules___proj___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_allowNonModules___proj___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanConfig_allowNonModules___proj___lam__2(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanConfig_allowNonModules___proj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_allowNonModules___proj___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_allowNonModules___proj___closed__0 = (const lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__0_value;
static const lean_closure_object l_Lake_LeanConfig_allowNonModules___proj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_allowNonModules___proj___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_allowNonModules___proj___closed__1 = (const lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_allowNonModules___proj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_allowNonModules___proj___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_allowNonModules___proj___closed__2 = (const lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__2_value;
static const lean_ctor_object l_Lake_LeanConfig_allowNonModules___proj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__0_value),((lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__1_value),((lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__2_value),((lean_object*)&l_Lake_LeanConfig_precompileImports___proj___closed__3_value)}};
static const lean_object* l_Lake_LeanConfig_allowNonModules___proj___closed__3 = (const lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_allowNonModules___proj = (const lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_allowNonModules_instConfigField = (const lean_object*)&l_Lake_LeanConfig_allowNonModules___proj___closed__3_value;
static const lean_array_object l_Lake_LeanConfig___fields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_LeanConfig___fields___closed__0 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__0_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(210, 227, 67, 96, 129, 21, 223, 119)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__1 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__1_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__1_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__1_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__2 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__2_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__3;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__8_value),LEAN_SCALAR_PTR_LITERAL(20, 201, 223, 70, 146, 84, 32, 214)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__4 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__4_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__4_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__4_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__5 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__5_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__6;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__11_value),LEAN_SCALAR_PTR_LITERAL(110, 73, 169, 213, 6, 174, 187, 7)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__7 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__7_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__7_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__7_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__8 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__8_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__9;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__14_value),LEAN_SCALAR_PTR_LITERAL(12, 17, 230, 153, 39, 202, 125, 90)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__10 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__10_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__10_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__10_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__11 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__11_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__12;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__16_value),LEAN_SCALAR_PTR_LITERAL(35, 65, 185, 53, 108, 178, 133, 37)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__13 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__13_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__13_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__13_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__14 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__14_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__15;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__19_value),LEAN_SCALAR_PTR_LITERAL(206, 114, 170, 237, 212, 72, 1, 170)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__16 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__16_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__16_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__16_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__17 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__17_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__18;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__22_value),LEAN_SCALAR_PTR_LITERAL(103, 110, 140, 220, 181, 192, 131, 104)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__19 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__19_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__19_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__19_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__20 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__20_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__21;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__24_value),LEAN_SCALAR_PTR_LITERAL(232, 242, 55, 26, 170, 174, 241, 71)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__22 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__22_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__22_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__22_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__23 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__23_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__24;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__26_value),LEAN_SCALAR_PTR_LITERAL(111, 122, 160, 205, 53, 195, 181, 180)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__25 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__25_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__25_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__25_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__26 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__26_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__27;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__28_value),LEAN_SCALAR_PTR_LITERAL(14, 165, 131, 17, 225, 82, 140, 145)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__28 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__28_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__28_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__28_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__29 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__29_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__30;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__30_value),LEAN_SCALAR_PTR_LITERAL(187, 9, 155, 166, 154, 189, 94, 67)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__31 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__31_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__31_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__31_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__32 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__32_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__33;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__32_value),LEAN_SCALAR_PTR_LITERAL(40, 75, 156, 92, 110, 161, 40, 36)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__34 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__34_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__34_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__34_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__35 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__35_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__36;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__35_value),LEAN_SCALAR_PTR_LITERAL(51, 35, 219, 1, 108, 129, 116, 147)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__37 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__37_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__37_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__37_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__38 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__38_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__39;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__38_value),LEAN_SCALAR_PTR_LITERAL(188, 127, 46, 53, 189, 222, 46, 166)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__40 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__40_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__40_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__40_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__41 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__41_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__42;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__40_value),LEAN_SCALAR_PTR_LITERAL(213, 126, 44, 113, 100, 173, 176, 199)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__43 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__43_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__43_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__43_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__44 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__44_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__45;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__42_value),LEAN_SCALAR_PTR_LITERAL(43, 100, 103, 72, 156, 88, 10, 236)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__46 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__46_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__46_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__46_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__47 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__47_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__48;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__44_value),LEAN_SCALAR_PTR_LITERAL(9, 5, 144, 35, 76, 175, 146, 150)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__49 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__49_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__49_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__49_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__50 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__50_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__51;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instReprLeanConfig_repr___redArg___closed__47_value),LEAN_SCALAR_PTR_LITERAL(196, 92, 18, 175, 109, 198, 159, 30)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__52 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__52_value;
static const lean_ctor_object l_Lake_LeanConfig___fields___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig___fields___closed__52_value),((lean_object*)&l_Lake_LeanConfig___fields___closed__52_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_LeanConfig___fields___closed__53 = (const lean_object*)&l_Lake_LeanConfig___fields___closed__53_value;
static lean_once_cell_t l_Lake_LeanConfig___fields___closed__54_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig___fields___closed__54;
LEAN_EXPORT lean_object* l_Lake_LeanConfig___fields;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_instConfigFields;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_instConfigInfo___lam__0(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_LeanConfig_instConfigInfo___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig_instConfigInfo___closed__0;
static const lean_closure_object l_Lake_LeanConfig_instConfigInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__1 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__1_value;
static const lean_closure_object l_Lake_LeanConfig_instConfigInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__2 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__2_value;
static const lean_closure_object l_Lake_LeanConfig_instConfigInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__3 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__3_value;
static const lean_closure_object l_Lake_LeanConfig_instConfigInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__4 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__4_value;
static const lean_closure_object l_Lake_LeanConfig_instConfigInfo___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__5 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__5_value;
static const lean_closure_object l_Lake_LeanConfig_instConfigInfo___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__6 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__6_value;
static const lean_closure_object l_Lake_LeanConfig_instConfigInfo___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__7 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__7_value;
static const lean_ctor_object l_Lake_LeanConfig_instConfigInfo___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__1_value),((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__2_value)}};
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__8 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__8_value;
static const lean_ctor_object l_Lake_LeanConfig_instConfigInfo___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__8_value),((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__3_value),((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__4_value),((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__5_value),((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__6_value)}};
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__9 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__9_value;
static const lean_ctor_object l_Lake_LeanConfig_instConfigInfo___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__9_value),((lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__7_value)}};
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__10 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__10_value;
static lean_once_cell_t l_Lake_LeanConfig_instConfigInfo___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_LeanConfig_instConfigInfo___closed__11;
static lean_once_cell_t l_Lake_LeanConfig_instConfigInfo___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig_instConfigInfo___closed__12;
static const lean_closure_object l_Lake_LeanConfig_instConfigInfo___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanConfig_instConfigInfo___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanConfig_instConfigInfo___closed__13 = (const lean_object*)&l_Lake_LeanConfig_instConfigInfo___closed__13_value;
static lean_once_cell_t l_Lake_LeanConfig_instConfigInfo___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_LeanConfig_instConfigInfo___closed__14;
static lean_once_cell_t l_Lake_LeanConfig_instConfigInfo___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l_Lake_LeanConfig_instConfigInfo___closed__15;
static lean_once_cell_t l_Lake_LeanConfig_instConfigInfo___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig_instConfigInfo___closed__16;
static lean_once_cell_t l_Lake_LeanConfig_instConfigInfo___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanConfig_instConfigInfo___closed__17;
LEAN_EXPORT lean_object* l_Lake_LeanConfig_instConfigInfo;
LEAN_EXPORT const lean_object* l_Lake_LeanConfig_instEmptyCollection = (const lean_object*)&l_Lake_instInhabitedLeanConfig_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Backend_ctorIdx(uint8_t v_x_1_){
_start:
{
switch(v_x_1_)
{
case 0:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
case 1:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
default: 
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_ctorIdx___boxed(lean_object* v_x_5_){
_start:
{
uint8_t v_x_boxed_6_; lean_object* v_res_7_; 
v_x_boxed_6_ = lean_unbox(v_x_5_);
v_res_7_ = l_Lake_Backend_ctorIdx(v_x_boxed_6_);
return v_res_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_ctorElim___redArg(lean_object* v_k_8_){
_start:
{
lean_inc(v_k_8_);
return v_k_8_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_ctorElim___redArg___boxed(lean_object* v_k_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lake_Backend_ctorElim___redArg(v_k_9_);
lean_dec(v_k_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_ctorElim(lean_object* v_motive_11_, lean_object* v_ctorIdx_12_, uint8_t v_t_13_, lean_object* v_h_14_, lean_object* v_k_15_){
_start:
{
lean_inc(v_k_15_);
return v_k_15_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_ctorElim___boxed(lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, lean_object* v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
uint8_t v_t_boxed_21_; lean_object* v_res_22_; 
v_t_boxed_21_ = lean_unbox(v_t_18_);
v_res_22_ = l_Lake_Backend_ctorElim(v_motive_16_, v_ctorIdx_17_, v_t_boxed_21_, v_h_19_, v_k_20_);
lean_dec(v_k_20_);
lean_dec(v_ctorIdx_17_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_c_elim___redArg(lean_object* v_c_23_){
_start:
{
lean_inc(v_c_23_);
return v_c_23_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_c_elim___redArg___boxed(lean_object* v_c_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lake_Backend_c_elim___redArg(v_c_24_);
lean_dec(v_c_24_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_c_elim(lean_object* v_motive_26_, uint8_t v_t_27_, lean_object* v_h_28_, lean_object* v_c_29_){
_start:
{
lean_inc(v_c_29_);
return v_c_29_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_c_elim___boxed(lean_object* v_motive_30_, lean_object* v_t_31_, lean_object* v_h_32_, lean_object* v_c_33_){
_start:
{
uint8_t v_t_boxed_34_; lean_object* v_res_35_; 
v_t_boxed_34_ = lean_unbox(v_t_31_);
v_res_35_ = l_Lake_Backend_c_elim(v_motive_30_, v_t_boxed_34_, v_h_32_, v_c_33_);
lean_dec(v_c_33_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_llvm_elim___redArg(lean_object* v_llvm_36_){
_start:
{
lean_inc(v_llvm_36_);
return v_llvm_36_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_llvm_elim___redArg___boxed(lean_object* v_llvm_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Lake_Backend_llvm_elim___redArg(v_llvm_37_);
lean_dec(v_llvm_37_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_llvm_elim(lean_object* v_motive_39_, uint8_t v_t_40_, lean_object* v_h_41_, lean_object* v_llvm_42_){
_start:
{
lean_inc(v_llvm_42_);
return v_llvm_42_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_llvm_elim___boxed(lean_object* v_motive_43_, lean_object* v_t_44_, lean_object* v_h_45_, lean_object* v_llvm_46_){
_start:
{
uint8_t v_t_boxed_47_; lean_object* v_res_48_; 
v_t_boxed_47_ = lean_unbox(v_t_44_);
v_res_48_ = l_Lake_Backend_llvm_elim(v_motive_43_, v_t_boxed_47_, v_h_45_, v_llvm_46_);
lean_dec(v_llvm_46_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_default_elim___redArg(lean_object* v_default_49_){
_start:
{
lean_inc(v_default_49_);
return v_default_49_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_default_elim___redArg___boxed(lean_object* v_default_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Lake_Backend_default_elim___redArg(v_default_50_);
lean_dec(v_default_50_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_default_elim(lean_object* v_motive_52_, uint8_t v_t_53_, lean_object* v_h_54_, lean_object* v_default_55_){
_start:
{
lean_inc(v_default_55_);
return v_default_55_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_default_elim___boxed(lean_object* v_motive_56_, lean_object* v_t_57_, lean_object* v_h_58_, lean_object* v_default_59_){
_start:
{
uint8_t v_t_boxed_60_; lean_object* v_res_61_; 
v_t_boxed_60_ = lean_unbox(v_t_57_);
v_res_61_ = l_Lake_Backend_default_elim(v_motive_56_, v_t_boxed_60_, v_h_58_, v_default_59_);
lean_dec(v_default_59_);
return v_res_61_;
}
}
static lean_object* _init_l_Lake_instReprBackend_repr___closed__6(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_unsigned_to_nat(2u);
v___x_72_ = lean_nat_to_int(v___x_71_);
return v___x_72_;
}
}
static lean_object* _init_l_Lake_instReprBackend_repr___closed__7(void){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_73_ = lean_unsigned_to_nat(1u);
v___x_74_ = lean_nat_to_int(v___x_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBackend_repr(uint8_t v_x_75_, lean_object* v_prec_76_){
_start:
{
lean_object* v___y_78_; lean_object* v___y_85_; lean_object* v___y_92_; 
switch(v_x_75_)
{
case 0:
{
lean_object* v___x_98_; uint8_t v___x_99_; 
v___x_98_ = lean_unsigned_to_nat(1024u);
v___x_99_ = lean_nat_dec_le(v___x_98_, v_prec_76_);
if (v___x_99_ == 0)
{
lean_object* v___x_100_; 
v___x_100_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__6, &l_Lake_instReprBackend_repr___closed__6_once, _init_l_Lake_instReprBackend_repr___closed__6);
v___y_78_ = v___x_100_;
goto v___jp_77_;
}
else
{
lean_object* v___x_101_; 
v___x_101_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__7, &l_Lake_instReprBackend_repr___closed__7_once, _init_l_Lake_instReprBackend_repr___closed__7);
v___y_78_ = v___x_101_;
goto v___jp_77_;
}
}
case 1:
{
lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_102_ = lean_unsigned_to_nat(1024u);
v___x_103_ = lean_nat_dec_le(v___x_102_, v_prec_76_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; 
v___x_104_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__6, &l_Lake_instReprBackend_repr___closed__6_once, _init_l_Lake_instReprBackend_repr___closed__6);
v___y_85_ = v___x_104_;
goto v___jp_84_;
}
else
{
lean_object* v___x_105_; 
v___x_105_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__7, &l_Lake_instReprBackend_repr___closed__7_once, _init_l_Lake_instReprBackend_repr___closed__7);
v___y_85_ = v___x_105_;
goto v___jp_84_;
}
}
default: 
{
lean_object* v___x_106_; uint8_t v___x_107_; 
v___x_106_ = lean_unsigned_to_nat(1024u);
v___x_107_ = lean_nat_dec_le(v___x_106_, v_prec_76_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__6, &l_Lake_instReprBackend_repr___closed__6_once, _init_l_Lake_instReprBackend_repr___closed__6);
v___y_92_ = v___x_108_;
goto v___jp_91_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__7, &l_Lake_instReprBackend_repr___closed__7_once, _init_l_Lake_instReprBackend_repr___closed__7);
v___y_92_ = v___x_109_;
goto v___jp_91_;
}
}
}
v___jp_77_:
{
lean_object* v___x_79_; lean_object* v___x_80_; uint8_t v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_79_ = ((lean_object*)(l_Lake_instReprBackend_repr___closed__1));
lean_inc(v___y_78_);
v___x_80_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_80_, 0, v___y_78_);
lean_ctor_set(v___x_80_, 1, v___x_79_);
v___x_81_ = 0;
v___x_82_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_82_, 0, v___x_80_);
lean_ctor_set_uint8(v___x_82_, sizeof(void*)*1, v___x_81_);
v___x_83_ = l_Repr_addAppParen(v___x_82_, v_prec_76_);
return v___x_83_;
}
v___jp_84_:
{
lean_object* v___x_86_; lean_object* v___x_87_; uint8_t v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_86_ = ((lean_object*)(l_Lake_instReprBackend_repr___closed__3));
lean_inc(v___y_85_);
v___x_87_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_87_, 0, v___y_85_);
lean_ctor_set(v___x_87_, 1, v___x_86_);
v___x_88_ = 0;
v___x_89_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_89_, 0, v___x_87_);
lean_ctor_set_uint8(v___x_89_, sizeof(void*)*1, v___x_88_);
v___x_90_ = l_Repr_addAppParen(v___x_89_, v_prec_76_);
return v___x_90_;
}
v___jp_91_:
{
lean_object* v___x_93_; lean_object* v___x_94_; uint8_t v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_93_ = ((lean_object*)(l_Lake_instReprBackend_repr___closed__5));
lean_inc(v___y_92_);
v___x_94_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_94_, 0, v___y_92_);
lean_ctor_set(v___x_94_, 1, v___x_93_);
v___x_95_ = 0;
v___x_96_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_96_, 0, v___x_94_);
lean_ctor_set_uint8(v___x_96_, sizeof(void*)*1, v___x_95_);
v___x_97_ = l_Repr_addAppParen(v___x_96_, v_prec_76_);
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBackend_repr___boxed(lean_object* v_x_110_, lean_object* v_prec_111_){
_start:
{
uint8_t v_x_171__boxed_112_; lean_object* v_res_113_; 
v_x_171__boxed_112_ = lean_unbox(v_x_110_);
v_res_113_ = l_Lake_instReprBackend_repr(v_x_171__boxed_112_, v_prec_111_);
lean_dec(v_prec_111_);
return v_res_113_;
}
}
LEAN_EXPORT uint8_t l_Lake_Backend_ofNat(lean_object* v_n_116_){
_start:
{
lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_nat_dec_le(v_n_116_, v___x_117_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; uint8_t v___x_120_; 
v___x_119_ = lean_unsigned_to_nat(1u);
v___x_120_ = lean_nat_dec_le(v_n_116_, v___x_119_);
if (v___x_120_ == 0)
{
uint8_t v___x_121_; 
v___x_121_ = 2;
return v___x_121_;
}
else
{
uint8_t v___x_122_; 
v___x_122_ = 1;
return v___x_122_;
}
}
else
{
uint8_t v___x_123_; 
v___x_123_ = 0;
return v___x_123_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_ofNat___boxed(lean_object* v_n_124_){
_start:
{
uint8_t v_res_125_; lean_object* v_r_126_; 
v_res_125_ = l_Lake_Backend_ofNat(v_n_124_);
lean_dec(v_n_124_);
v_r_126_ = lean_box(v_res_125_);
return v_r_126_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqBackend(uint8_t v_x_127_, uint8_t v_y_128_){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_129_ = l_Lake_Backend_ctorIdx(v_x_127_);
v___x_130_ = l_Lake_Backend_ctorIdx(v_y_128_);
v___x_131_ = lean_nat_dec_eq(v___x_129_, v___x_130_);
lean_dec(v___x_130_);
lean_dec(v___x_129_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqBackend___boxed(lean_object* v_x_132_, lean_object* v_y_133_){
_start:
{
uint8_t v_x_20__boxed_134_; uint8_t v_y_21__boxed_135_; uint8_t v_res_136_; lean_object* v_r_137_; 
v_x_20__boxed_134_ = lean_unbox(v_x_132_);
v_y_21__boxed_135_ = lean_unbox(v_y_133_);
v_res_136_ = l_Lake_instDecidableEqBackend(v_x_20__boxed_134_, v_y_21__boxed_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
static uint8_t _init_l_Lake_Backend_instInhabited(void){
_start:
{
uint8_t v___x_138_; 
v___x_138_ = 2;
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_ofString_x3f(lean_object* v_s_151_){
_start:
{
lean_object* v___x_152_; uint8_t v___x_153_; 
v___x_152_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__0));
v___x_153_ = lean_string_dec_eq(v_s_151_, v___x_152_);
if (v___x_153_ == 0)
{
lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_154_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__1));
v___x_155_ = lean_string_dec_eq(v_s_151_, v___x_154_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_156_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__2));
v___x_157_ = lean_string_dec_eq(v_s_151_, v___x_156_);
if (v___x_157_ == 0)
{
lean_object* v___x_158_; 
v___x_158_ = lean_box(0);
return v___x_158_;
}
else
{
lean_object* v___x_159_; 
v___x_159_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__3));
return v___x_159_;
}
}
else
{
lean_object* v___x_160_; 
v___x_160_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__4));
return v___x_160_;
}
}
else
{
lean_object* v___x_161_; 
v___x_161_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__5));
return v___x_161_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_ofString_x3f___boxed(lean_object* v_s_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = l_Lake_Backend_ofString_x3f(v_s_162_);
lean_dec_ref(v_s_162_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_toString(uint8_t v_bt_164_){
_start:
{
switch(v_bt_164_)
{
case 0:
{
lean_object* v___x_165_; 
v___x_165_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__0));
return v___x_165_;
}
case 1:
{
lean_object* v___x_166_; 
v___x_166_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__1));
return v___x_166_;
}
default: 
{
lean_object* v___x_167_; 
v___x_167_ = ((lean_object*)(l_Lake_Backend_ofString_x3f___closed__2));
return v___x_167_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_toString___boxed(lean_object* v_bt_168_){
_start:
{
uint8_t v_bt_boxed_169_; lean_object* v_res_170_; 
v_bt_boxed_169_ = lean_unbox(v_bt_168_);
v_res_170_ = l_Lake_Backend_toString(v_bt_boxed_169_);
return v_res_170_;
}
}
LEAN_EXPORT uint8_t l_Lake_Backend_orPreferLeft(uint8_t v_x_173_, uint8_t v_x_174_){
_start:
{
if (v_x_173_ == 2)
{
return v_x_174_;
}
else
{
return v_x_173_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Backend_orPreferLeft___boxed(lean_object* v_x_175_, lean_object* v_x_176_){
_start:
{
uint8_t v_x_12__boxed_177_; uint8_t v_x_13__boxed_178_; uint8_t v_res_179_; lean_object* v_r_180_; 
v_x_12__boxed_177_ = lean_unbox(v_x_175_);
v_x_13__boxed_178_ = lean_unbox(v_x_176_);
v_res_179_ = l_Lake_Backend_orPreferLeft(v_x_12__boxed_177_, v_x_13__boxed_178_);
v_r_180_ = lean_box(v_res_179_);
return v_r_180_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorIdx(uint8_t v_x_181_){
_start:
{
switch(v_x_181_)
{
case 0:
{
lean_object* v___x_182_; 
v___x_182_ = lean_unsigned_to_nat(0u);
return v___x_182_;
}
case 1:
{
lean_object* v___x_183_; 
v___x_183_ = lean_unsigned_to_nat(1u);
return v___x_183_;
}
case 2:
{
lean_object* v___x_184_; 
v___x_184_ = lean_unsigned_to_nat(2u);
return v___x_184_;
}
default: 
{
lean_object* v___x_185_; 
v___x_185_ = lean_unsigned_to_nat(3u);
return v___x_185_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorIdx___boxed(lean_object* v_x_186_){
_start:
{
uint8_t v_x_boxed_187_; lean_object* v_res_188_; 
v_x_boxed_187_ = lean_unbox(v_x_186_);
v_res_188_ = l_Lake_BuildType_ctorIdx(v_x_boxed_187_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorElim___redArg(lean_object* v_k_189_){
_start:
{
lean_inc(v_k_189_);
return v_k_189_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorElim___redArg___boxed(lean_object* v_k_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l_Lake_BuildType_ctorElim___redArg(v_k_190_);
lean_dec(v_k_190_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorElim(lean_object* v_motive_192_, lean_object* v_ctorIdx_193_, uint8_t v_t_194_, lean_object* v_h_195_, lean_object* v_k_196_){
_start:
{
lean_inc(v_k_196_);
return v_k_196_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_ctorElim___boxed(lean_object* v_motive_197_, lean_object* v_ctorIdx_198_, lean_object* v_t_199_, lean_object* v_h_200_, lean_object* v_k_201_){
_start:
{
uint8_t v_t_boxed_202_; lean_object* v_res_203_; 
v_t_boxed_202_ = lean_unbox(v_t_199_);
v_res_203_ = l_Lake_BuildType_ctorElim(v_motive_197_, v_ctorIdx_198_, v_t_boxed_202_, v_h_200_, v_k_201_);
lean_dec(v_k_201_);
lean_dec(v_ctorIdx_198_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_debug_elim___redArg(lean_object* v_debug_204_){
_start:
{
lean_inc(v_debug_204_);
return v_debug_204_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_debug_elim___redArg___boxed(lean_object* v_debug_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = l_Lake_BuildType_debug_elim___redArg(v_debug_205_);
lean_dec(v_debug_205_);
return v_res_206_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_debug_elim(lean_object* v_motive_207_, uint8_t v_t_208_, lean_object* v_h_209_, lean_object* v_debug_210_){
_start:
{
lean_inc(v_debug_210_);
return v_debug_210_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_debug_elim___boxed(lean_object* v_motive_211_, lean_object* v_t_212_, lean_object* v_h_213_, lean_object* v_debug_214_){
_start:
{
uint8_t v_t_boxed_215_; lean_object* v_res_216_; 
v_t_boxed_215_ = lean_unbox(v_t_212_);
v_res_216_ = l_Lake_BuildType_debug_elim(v_motive_211_, v_t_boxed_215_, v_h_213_, v_debug_214_);
lean_dec(v_debug_214_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_relWithDebInfo_elim___redArg(lean_object* v_relWithDebInfo_217_){
_start:
{
lean_inc(v_relWithDebInfo_217_);
return v_relWithDebInfo_217_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_relWithDebInfo_elim___redArg___boxed(lean_object* v_relWithDebInfo_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lake_BuildType_relWithDebInfo_elim___redArg(v_relWithDebInfo_218_);
lean_dec(v_relWithDebInfo_218_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_relWithDebInfo_elim(lean_object* v_motive_220_, uint8_t v_t_221_, lean_object* v_h_222_, lean_object* v_relWithDebInfo_223_){
_start:
{
lean_inc(v_relWithDebInfo_223_);
return v_relWithDebInfo_223_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_relWithDebInfo_elim___boxed(lean_object* v_motive_224_, lean_object* v_t_225_, lean_object* v_h_226_, lean_object* v_relWithDebInfo_227_){
_start:
{
uint8_t v_t_boxed_228_; lean_object* v_res_229_; 
v_t_boxed_228_ = lean_unbox(v_t_225_);
v_res_229_ = l_Lake_BuildType_relWithDebInfo_elim(v_motive_224_, v_t_boxed_228_, v_h_226_, v_relWithDebInfo_227_);
lean_dec(v_relWithDebInfo_227_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_minSizeRel_elim___redArg(lean_object* v_minSizeRel_230_){
_start:
{
lean_inc(v_minSizeRel_230_);
return v_minSizeRel_230_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_minSizeRel_elim___redArg___boxed(lean_object* v_minSizeRel_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_Lake_BuildType_minSizeRel_elim___redArg(v_minSizeRel_231_);
lean_dec(v_minSizeRel_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_minSizeRel_elim(lean_object* v_motive_233_, uint8_t v_t_234_, lean_object* v_h_235_, lean_object* v_minSizeRel_236_){
_start:
{
lean_inc(v_minSizeRel_236_);
return v_minSizeRel_236_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_minSizeRel_elim___boxed(lean_object* v_motive_237_, lean_object* v_t_238_, lean_object* v_h_239_, lean_object* v_minSizeRel_240_){
_start:
{
uint8_t v_t_boxed_241_; lean_object* v_res_242_; 
v_t_boxed_241_ = lean_unbox(v_t_238_);
v_res_242_ = l_Lake_BuildType_minSizeRel_elim(v_motive_237_, v_t_boxed_241_, v_h_239_, v_minSizeRel_240_);
lean_dec(v_minSizeRel_240_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_release_elim___redArg(lean_object* v_release_243_){
_start:
{
lean_inc(v_release_243_);
return v_release_243_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_release_elim___redArg___boxed(lean_object* v_release_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l_Lake_BuildType_release_elim___redArg(v_release_244_);
lean_dec(v_release_244_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_release_elim(lean_object* v_motive_246_, uint8_t v_t_247_, lean_object* v_h_248_, lean_object* v_release_249_){
_start:
{
lean_inc(v_release_249_);
return v_release_249_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_release_elim___boxed(lean_object* v_motive_250_, lean_object* v_t_251_, lean_object* v_h_252_, lean_object* v_release_253_){
_start:
{
uint8_t v_t_boxed_254_; lean_object* v_res_255_; 
v_t_boxed_254_ = lean_unbox(v_t_251_);
v_res_255_ = l_Lake_BuildType_release_elim(v_motive_250_, v_t_boxed_254_, v_h_252_, v_release_253_);
lean_dec(v_release_253_);
return v_res_255_;
}
}
static uint8_t _init_l_Lake_instInhabitedBuildType_default(void){
_start:
{
uint8_t v___x_256_; 
v___x_256_ = 0;
return v___x_256_;
}
}
static uint8_t _init_l_Lake_instInhabitedBuildType(void){
_start:
{
uint8_t v___x_257_; 
v___x_257_ = 0;
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildType_repr(uint8_t v_x_270_, lean_object* v_prec_271_){
_start:
{
lean_object* v___y_273_; lean_object* v___y_280_; lean_object* v___y_287_; lean_object* v___y_294_; 
switch(v_x_270_)
{
case 0:
{
lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_300_ = lean_unsigned_to_nat(1024u);
v___x_301_ = lean_nat_dec_le(v___x_300_, v_prec_271_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; 
v___x_302_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__6, &l_Lake_instReprBackend_repr___closed__6_once, _init_l_Lake_instReprBackend_repr___closed__6);
v___y_273_ = v___x_302_;
goto v___jp_272_;
}
else
{
lean_object* v___x_303_; 
v___x_303_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__7, &l_Lake_instReprBackend_repr___closed__7_once, _init_l_Lake_instReprBackend_repr___closed__7);
v___y_273_ = v___x_303_;
goto v___jp_272_;
}
}
case 1:
{
lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_304_ = lean_unsigned_to_nat(1024u);
v___x_305_ = lean_nat_dec_le(v___x_304_, v_prec_271_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; 
v___x_306_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__6, &l_Lake_instReprBackend_repr___closed__6_once, _init_l_Lake_instReprBackend_repr___closed__6);
v___y_280_ = v___x_306_;
goto v___jp_279_;
}
else
{
lean_object* v___x_307_; 
v___x_307_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__7, &l_Lake_instReprBackend_repr___closed__7_once, _init_l_Lake_instReprBackend_repr___closed__7);
v___y_280_ = v___x_307_;
goto v___jp_279_;
}
}
case 2:
{
lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_308_ = lean_unsigned_to_nat(1024u);
v___x_309_ = lean_nat_dec_le(v___x_308_, v_prec_271_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; 
v___x_310_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__6, &l_Lake_instReprBackend_repr___closed__6_once, _init_l_Lake_instReprBackend_repr___closed__6);
v___y_287_ = v___x_310_;
goto v___jp_286_;
}
else
{
lean_object* v___x_311_; 
v___x_311_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__7, &l_Lake_instReprBackend_repr___closed__7_once, _init_l_Lake_instReprBackend_repr___closed__7);
v___y_287_ = v___x_311_;
goto v___jp_286_;
}
}
default: 
{
lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_312_ = lean_unsigned_to_nat(1024u);
v___x_313_ = lean_nat_dec_le(v___x_312_, v_prec_271_);
if (v___x_313_ == 0)
{
lean_object* v___x_314_; 
v___x_314_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__6, &l_Lake_instReprBackend_repr___closed__6_once, _init_l_Lake_instReprBackend_repr___closed__6);
v___y_294_ = v___x_314_;
goto v___jp_293_;
}
else
{
lean_object* v___x_315_; 
v___x_315_ = lean_obj_once(&l_Lake_instReprBackend_repr___closed__7, &l_Lake_instReprBackend_repr___closed__7_once, _init_l_Lake_instReprBackend_repr___closed__7);
v___y_294_ = v___x_315_;
goto v___jp_293_;
}
}
}
v___jp_272_:
{
lean_object* v___x_274_; lean_object* v___x_275_; uint8_t v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_274_ = ((lean_object*)(l_Lake_instReprBuildType_repr___closed__1));
lean_inc(v___y_273_);
v___x_275_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_275_, 0, v___y_273_);
lean_ctor_set(v___x_275_, 1, v___x_274_);
v___x_276_ = 0;
v___x_277_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_277_, 0, v___x_275_);
lean_ctor_set_uint8(v___x_277_, sizeof(void*)*1, v___x_276_);
v___x_278_ = l_Repr_addAppParen(v___x_277_, v_prec_271_);
return v___x_278_;
}
v___jp_279_:
{
lean_object* v___x_281_; lean_object* v___x_282_; uint8_t v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_281_ = ((lean_object*)(l_Lake_instReprBuildType_repr___closed__3));
lean_inc(v___y_280_);
v___x_282_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_282_, 0, v___y_280_);
lean_ctor_set(v___x_282_, 1, v___x_281_);
v___x_283_ = 0;
v___x_284_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_284_, 0, v___x_282_);
lean_ctor_set_uint8(v___x_284_, sizeof(void*)*1, v___x_283_);
v___x_285_ = l_Repr_addAppParen(v___x_284_, v_prec_271_);
return v___x_285_;
}
v___jp_286_:
{
lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_288_ = ((lean_object*)(l_Lake_instReprBuildType_repr___closed__5));
lean_inc(v___y_287_);
v___x_289_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_289_, 0, v___y_287_);
lean_ctor_set(v___x_289_, 1, v___x_288_);
v___x_290_ = 0;
v___x_291_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_291_, 0, v___x_289_);
lean_ctor_set_uint8(v___x_291_, sizeof(void*)*1, v___x_290_);
v___x_292_ = l_Repr_addAppParen(v___x_291_, v_prec_271_);
return v___x_292_;
}
v___jp_293_:
{
lean_object* v___x_295_; lean_object* v___x_296_; uint8_t v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_295_ = ((lean_object*)(l_Lake_instReprBuildType_repr___closed__7));
lean_inc(v___y_294_);
v___x_296_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_296_, 0, v___y_294_);
lean_ctor_set(v___x_296_, 1, v___x_295_);
v___x_297_ = 0;
v___x_298_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_298_, 0, v___x_296_);
lean_ctor_set_uint8(v___x_298_, sizeof(void*)*1, v___x_297_);
v___x_299_ = l_Repr_addAppParen(v___x_298_, v_prec_271_);
return v___x_299_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instReprBuildType_repr___boxed(lean_object* v_x_316_, lean_object* v_prec_317_){
_start:
{
uint8_t v_x_221__boxed_318_; lean_object* v_res_319_; 
v_x_221__boxed_318_ = lean_unbox(v_x_316_);
v_res_319_ = l_Lake_instReprBuildType_repr(v_x_221__boxed_318_, v_prec_317_);
lean_dec(v_prec_317_);
return v_res_319_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildType_ofNat(lean_object* v_n_322_){
_start:
{
lean_object* v___x_323_; uint8_t v___x_324_; 
v___x_323_ = lean_unsigned_to_nat(1u);
v___x_324_ = lean_nat_dec_le(v_n_322_, v___x_323_);
if (v___x_324_ == 0)
{
lean_object* v___x_325_; uint8_t v___x_326_; 
v___x_325_ = lean_unsigned_to_nat(2u);
v___x_326_ = lean_nat_dec_le(v_n_322_, v___x_325_);
if (v___x_326_ == 0)
{
uint8_t v___x_327_; 
v___x_327_ = 3;
return v___x_327_;
}
else
{
uint8_t v___x_328_; 
v___x_328_ = 2;
return v___x_328_;
}
}
else
{
lean_object* v___x_329_; uint8_t v___x_330_; 
v___x_329_ = lean_unsigned_to_nat(0u);
v___x_330_ = lean_nat_dec_le(v_n_322_, v___x_329_);
if (v___x_330_ == 0)
{
uint8_t v___x_331_; 
v___x_331_ = 1;
return v___x_331_;
}
else
{
uint8_t v___x_332_; 
v___x_332_ = 0;
return v___x_332_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_ofNat___boxed(lean_object* v_n_333_){
_start:
{
uint8_t v_res_334_; lean_object* v_r_335_; 
v_res_334_ = l_Lake_BuildType_ofNat(v_n_333_);
lean_dec(v_n_333_);
v_r_335_ = lean_box(v_res_334_);
return v_r_335_;
}
}
LEAN_EXPORT uint8_t l_Lake_instDecidableEqBuildType(uint8_t v_x_336_, uint8_t v_y_337_){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; uint8_t v___x_340_; 
v___x_338_ = l_Lake_BuildType_ctorIdx(v_x_336_);
v___x_339_ = l_Lake_BuildType_ctorIdx(v_y_337_);
v___x_340_ = lean_nat_dec_eq(v___x_338_, v___x_339_);
lean_dec(v___x_339_);
lean_dec(v___x_338_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l_Lake_instDecidableEqBuildType___boxed(lean_object* v_x_341_, lean_object* v_y_342_){
_start:
{
uint8_t v_x_20__boxed_343_; uint8_t v_y_21__boxed_344_; uint8_t v_res_345_; lean_object* v_r_346_; 
v_x_20__boxed_343_ = lean_unbox(v_x_341_);
v_y_21__boxed_344_ = lean_unbox(v_y_342_);
v_res_345_ = l_Lake_instDecidableEqBuildType(v_x_20__boxed_343_, v_y_21__boxed_344_);
v_r_346_ = lean_box(v_res_345_);
return v_r_346_;
}
}
LEAN_EXPORT uint8_t l_Lake_instOrdBuildType_ord(uint8_t v_x_347_, uint8_t v_y_348_){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; uint8_t v___x_351_; 
v___x_349_ = l_Lake_BuildType_ctorIdx(v_x_347_);
v___x_350_ = l_Lake_BuildType_ctorIdx(v_y_348_);
v___x_351_ = lean_nat_dec_lt(v___x_349_, v___x_350_);
if (v___x_351_ == 0)
{
uint8_t v___x_352_; 
v___x_352_ = lean_nat_dec_eq(v___x_349_, v___x_350_);
lean_dec(v___x_350_);
lean_dec(v___x_349_);
if (v___x_352_ == 0)
{
uint8_t v___x_353_; 
v___x_353_ = 2;
return v___x_353_;
}
else
{
uint8_t v___x_354_; 
v___x_354_ = 1;
return v___x_354_;
}
}
else
{
uint8_t v___x_355_; 
lean_dec(v___x_350_);
lean_dec(v___x_349_);
v___x_355_ = 0;
return v___x_355_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instOrdBuildType_ord___boxed(lean_object* v_x_356_, lean_object* v_y_357_){
_start:
{
uint8_t v_x_30__boxed_358_; uint8_t v_y_31__boxed_359_; uint8_t v_res_360_; lean_object* v_r_361_; 
v_x_30__boxed_358_ = lean_unbox(v_x_356_);
v_y_31__boxed_359_ = lean_unbox(v_y_357_);
v_res_360_ = l_Lake_instOrdBuildType_ord(v_x_30__boxed_358_, v_y_31__boxed_359_);
v_r_361_ = lean_box(v_res_360_);
return v_r_361_;
}
}
static lean_object* _init_l_Lake_BuildType_instLT(void){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = lean_box(0);
return v___x_364_;
}
}
static lean_object* _init_l_Lake_BuildType_instLE(void){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = lean_box(0);
return v___x_365_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildType_instMin___lam__0(uint8_t v_x_366_, uint8_t v_y_367_){
_start:
{
uint8_t v___x_368_; 
v___x_368_ = l_Lake_instOrdBuildType_ord(v_x_366_, v_y_367_);
if (v___x_368_ == 2)
{
return v_y_367_;
}
else
{
return v_x_366_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_instMin___lam__0___boxed(lean_object* v_x_369_, lean_object* v_y_370_){
_start:
{
uint8_t v_x_boxed_371_; uint8_t v_y_boxed_372_; uint8_t v_res_373_; lean_object* v_r_374_; 
v_x_boxed_371_ = lean_unbox(v_x_369_);
v_y_boxed_372_ = lean_unbox(v_y_370_);
v_res_373_ = l_Lake_BuildType_instMin___lam__0(v_x_boxed_371_, v_y_boxed_372_);
v_r_374_ = lean_box(v_res_373_);
return v_r_374_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuildType_instMax___lam__0(uint8_t v_x_377_, uint8_t v_y_378_){
_start:
{
uint8_t v___x_379_; 
v___x_379_ = l_Lake_instOrdBuildType_ord(v_x_377_, v_y_378_);
if (v___x_379_ == 2)
{
return v_x_377_;
}
else
{
return v_y_378_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_instMax___lam__0___boxed(lean_object* v_x_380_, lean_object* v_y_381_){
_start:
{
uint8_t v_x_boxed_382_; uint8_t v_y_boxed_383_; uint8_t v_res_384_; lean_object* v_r_385_; 
v_x_boxed_382_ = lean_unbox(v_x_380_);
v_y_boxed_383_ = lean_unbox(v_y_381_);
v_res_384_ = l_Lake_BuildType_instMax___lam__0(v_x_boxed_382_, v_y_boxed_383_);
v_r_385_ = lean_box(v_res_384_);
return v_r_385_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_leancArgs(uint8_t v_x_419_){
_start:
{
switch(v_x_419_)
{
case 0:
{
lean_object* v___x_420_; 
v___x_420_ = ((lean_object*)(l_Lake_BuildType_leancArgs___closed__2));
return v___x_420_;
}
case 1:
{
lean_object* v___x_421_; 
v___x_421_ = ((lean_object*)(l_Lake_BuildType_leancArgs___closed__5));
return v___x_421_;
}
case 2:
{
lean_object* v___x_422_; 
v___x_422_ = ((lean_object*)(l_Lake_BuildType_leancArgs___closed__7));
return v___x_422_;
}
default: 
{
lean_object* v___x_423_; 
v___x_423_ = ((lean_object*)(l_Lake_BuildType_leancArgs___closed__8));
return v___x_423_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_leancArgs___boxed(lean_object* v_x_424_){
_start:
{
uint8_t v_x_163__boxed_425_; lean_object* v_res_426_; 
v_x_163__boxed_425_ = lean_unbox(v_x_424_);
v_res_426_ = l_Lake_BuildType_leancArgs(v_x_163__boxed_425_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_ofString_x3f(lean_object* v_s_443_){
_start:
{
lean_object* v___y_445_; lean_object* v___x_459_; uint32_t v___x_460_; uint32_t v___x_461_; uint8_t v___x_462_; 
v___x_459_ = lean_unsigned_to_nat(0u);
v___x_460_ = lean_string_utf8_get(v_s_443_, v___x_459_);
v___x_461_ = 65;
v___x_462_ = lean_uint32_dec_le(v___x_461_, v___x_460_);
if (v___x_462_ == 0)
{
lean_object* v___x_463_; 
v___x_463_ = lean_string_utf8_set(v_s_443_, v___x_459_, v___x_460_);
v___y_445_ = v___x_463_;
goto v___jp_444_;
}
else
{
uint32_t v___x_464_; uint8_t v___x_465_; 
v___x_464_ = 90;
v___x_465_ = lean_uint32_dec_le(v___x_460_, v___x_464_);
if (v___x_465_ == 0)
{
lean_object* v___x_466_; 
v___x_466_ = lean_string_utf8_set(v_s_443_, v___x_459_, v___x_460_);
v___y_445_ = v___x_466_;
goto v___jp_444_;
}
else
{
uint32_t v___x_467_; uint32_t v___x_468_; lean_object* v___x_469_; 
v___x_467_ = 32;
v___x_468_ = lean_uint32_add(v___x_460_, v___x_467_);
v___x_469_ = lean_string_utf8_set(v_s_443_, v___x_459_, v___x_468_);
v___y_445_ = v___x_469_;
goto v___jp_444_;
}
}
v___jp_444_:
{
lean_object* v___x_446_; uint8_t v___x_447_; 
v___x_446_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__0));
v___x_447_ = lean_string_dec_eq(v___y_445_, v___x_446_);
if (v___x_447_ == 0)
{
lean_object* v___x_448_; uint8_t v___x_449_; 
v___x_448_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__1));
v___x_449_ = lean_string_dec_eq(v___y_445_, v___x_448_);
if (v___x_449_ == 0)
{
lean_object* v___x_450_; uint8_t v___x_451_; 
v___x_450_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__2));
v___x_451_ = lean_string_dec_eq(v___y_445_, v___x_450_);
if (v___x_451_ == 0)
{
lean_object* v___x_452_; uint8_t v___x_453_; 
v___x_452_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__3));
v___x_453_ = lean_string_dec_eq(v___y_445_, v___x_452_);
lean_dec_ref(v___y_445_);
if (v___x_453_ == 0)
{
lean_object* v___x_454_; 
v___x_454_ = lean_box(0);
return v___x_454_;
}
else
{
lean_object* v___x_455_; 
v___x_455_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__4));
return v___x_455_;
}
}
else
{
lean_object* v___x_456_; 
lean_dec_ref(v___y_445_);
v___x_456_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__5));
return v___x_456_;
}
}
else
{
lean_object* v___x_457_; 
lean_dec_ref(v___y_445_);
v___x_457_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__6));
return v___x_457_;
}
}
else
{
lean_object* v___x_458_; 
lean_dec_ref(v___y_445_);
v___x_458_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__7));
return v___x_458_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_toString(uint8_t v_bt_470_){
_start:
{
switch(v_bt_470_)
{
case 0:
{
lean_object* v___x_471_; 
v___x_471_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__0));
return v___x_471_;
}
case 1:
{
lean_object* v___x_472_; 
v___x_472_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__1));
return v___x_472_;
}
case 2:
{
lean_object* v___x_473_; 
v___x_473_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__2));
return v___x_473_;
}
default: 
{
lean_object* v___x_474_; 
v___x_474_ = ((lean_object*)(l_Lake_BuildType_ofString_x3f___closed__3));
return v___x_474_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_toString___boxed(lean_object* v_bt_475_){
_start:
{
uint8_t v_bt_boxed_476_; lean_object* v_res_477_; 
v_bt_boxed_476_ = lean_unbox(v_bt_475_);
v_res_477_ = l_Lake_BuildType_toString(v_bt_boxed_476_);
return v_res_477_;
}
}
static lean_object* _init_l_Lake_BuildType_leanOptions___closed__3(void){
_start:
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
v___x_485_ = lean_box(1);
v___x_486_ = ((lean_object*)(l_Lake_BuildType_leanOptions___closed__2));
v___x_487_ = ((lean_object*)(l_Lake_BuildType_leanOptions___closed__1));
v___x_488_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_487_, v___x_486_, v___x_485_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_leanOptions(uint8_t v_x_489_){
_start:
{
if (v_x_489_ == 0)
{
lean_object* v___x_490_; 
v___x_490_ = lean_obj_once(&l_Lake_BuildType_leanOptions___closed__3, &l_Lake_BuildType_leanOptions___closed__3_once, _init_l_Lake_BuildType_leanOptions___closed__3);
return v___x_490_;
}
else
{
lean_object* v___x_491_; 
v___x_491_ = lean_box(1);
return v___x_491_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_leanOptions___boxed(lean_object* v_x_492_){
_start:
{
uint8_t v_x_66__boxed_493_; lean_object* v_res_494_; 
v_x_66__boxed_493_ = lean_unbox(v_x_492_);
v_res_494_ = l_Lake_BuildType_leanOptions(v_x_66__boxed_493_);
return v_res_494_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_leanArgs___redArg(){
_start:
{
lean_object* v___x_498_; 
v___x_498_ = ((lean_object*)(l_Lake_BuildType_leanArgs___redArg___closed__0));
return v___x_498_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_leanArgs___redArg___boxed(lean_object* v___dummy_499_){
_start:
{
lean_object* v_res_500_; 
v_res_500_ = l_Lake_BuildType_leanArgs___redArg();
return v_res_500_;
}
}
static lean_object* _init_l_Lake_BuildType_leanArgs___closed__0(void){
_start:
{
lean_object* v___x_501_; 
v___x_501_ = l_Lake_BuildType_leanArgs___redArg();
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_leanArgs(uint8_t v_t_502_){
_start:
{
lean_object* v___x_503_; 
v___x_503_ = lean_obj_once(&l_Lake_BuildType_leanArgs___closed__0, &l_Lake_BuildType_leanArgs___closed__0_once, _init_l_Lake_BuildType_leanArgs___closed__0);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildType_leanArgs___boxed(lean_object* v_t_504_){
_start:
{
uint8_t v_t_boxed_505_; lean_object* v_res_506_; 
v_t_boxed_505_ = lean_unbox(v_t_504_);
v_res_506_ = l_Lake_BuildType_leanArgs(v_t_boxed_505_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4(lean_object* v_x_523_, lean_object* v_x_524_){
_start:
{
if (lean_obj_tag(v_x_523_) == 0)
{
lean_object* v___x_525_; 
v___x_525_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__1));
return v___x_525_;
}
else
{
lean_object* v_val_526_; lean_object* v___x_527_; uint8_t v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; 
v_val_526_ = lean_ctor_get(v_x_523_, 0);
v___x_527_ = ((lean_object*)(l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___closed__3));
v___x_528_ = lean_unbox(v_val_526_);
v___x_529_ = l_Bool_repr___redArg(v___x_528_);
v___x_530_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_530_, 0, v___x_527_);
lean_ctor_set(v___x_530_, 1, v___x_529_);
v___x_531_ = l_Repr_addAppParen(v___x_530_, v_x_524_);
return v___x_531_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4___boxed(lean_object* v_x_532_, lean_object* v_x_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4(v_x_532_, v_x_533_);
lean_dec(v_x_533_);
lean_dec(v_x_532_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lake_instReprLeanConfig_repr_spec__5(lean_object* v_a_535_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = lean_nat_to_int(v_a_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2___lam__0(lean_object* v___y_537_){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_538_ = l_String_quote(v___y_537_);
v___x_539_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_539_, 0, v___x_538_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2_spec__6_spec__10(lean_object* v_x_540_, lean_object* v_x_541_, lean_object* v_x_542_){
_start:
{
if (lean_obj_tag(v_x_542_) == 0)
{
lean_dec(v_x_540_);
return v_x_541_;
}
else
{
lean_object* v_head_543_; lean_object* v_tail_544_; lean_object* v___x_546_; uint8_t v_isShared_547_; uint8_t v_isSharedCheck_555_; 
v_head_543_ = lean_ctor_get(v_x_542_, 0);
v_tail_544_ = lean_ctor_get(v_x_542_, 1);
v_isSharedCheck_555_ = !lean_is_exclusive(v_x_542_);
if (v_isSharedCheck_555_ == 0)
{
v___x_546_ = v_x_542_;
v_isShared_547_ = v_isSharedCheck_555_;
goto v_resetjp_545_;
}
else
{
lean_inc(v_tail_544_);
lean_inc(v_head_543_);
lean_dec(v_x_542_);
v___x_546_ = lean_box(0);
v_isShared_547_ = v_isSharedCheck_555_;
goto v_resetjp_545_;
}
v_resetjp_545_:
{
lean_object* v___x_549_; 
lean_inc(v_x_540_);
if (v_isShared_547_ == 0)
{
lean_ctor_set_tag(v___x_546_, 5);
lean_ctor_set(v___x_546_, 1, v_x_540_);
lean_ctor_set(v___x_546_, 0, v_x_541_);
v___x_549_ = v___x_546_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v_x_541_);
lean_ctor_set(v_reuseFailAlloc_554_, 1, v_x_540_);
v___x_549_ = v_reuseFailAlloc_554_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v___x_550_ = l_String_quote(v_head_543_);
v___x_551_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_551_, 0, v___x_550_);
v___x_552_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_552_, 0, v___x_549_);
lean_ctor_set(v___x_552_, 1, v___x_551_);
v_x_541_ = v___x_552_;
v_x_542_ = v_tail_544_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2_spec__6(lean_object* v_x_556_, lean_object* v_x_557_, lean_object* v_x_558_){
_start:
{
if (lean_obj_tag(v_x_558_) == 0)
{
lean_dec(v_x_556_);
return v_x_557_;
}
else
{
lean_object* v_head_559_; lean_object* v_tail_560_; lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_571_; 
v_head_559_ = lean_ctor_get(v_x_558_, 0);
v_tail_560_ = lean_ctor_get(v_x_558_, 1);
v_isSharedCheck_571_ = !lean_is_exclusive(v_x_558_);
if (v_isSharedCheck_571_ == 0)
{
v___x_562_ = v_x_558_;
v_isShared_563_ = v_isSharedCheck_571_;
goto v_resetjp_561_;
}
else
{
lean_inc(v_tail_560_);
lean_inc(v_head_559_);
lean_dec(v_x_558_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_571_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
lean_object* v___x_565_; 
lean_inc(v_x_556_);
if (v_isShared_563_ == 0)
{
lean_ctor_set_tag(v___x_562_, 5);
lean_ctor_set(v___x_562_, 1, v_x_556_);
lean_ctor_set(v___x_562_, 0, v_x_557_);
v___x_565_ = v___x_562_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v_x_557_);
lean_ctor_set(v_reuseFailAlloc_570_, 1, v_x_556_);
v___x_565_ = v_reuseFailAlloc_570_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_566_ = l_String_quote(v_head_559_);
v___x_567_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_567_, 0, v___x_566_);
v___x_568_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_568_, 0, v___x_565_);
lean_ctor_set(v___x_568_, 1, v___x_567_);
v___x_569_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2_spec__6_spec__10(v_x_556_, v___x_568_, v_tail_560_);
return v___x_569_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2(lean_object* v_x_572_, lean_object* v_x_573_){
_start:
{
if (lean_obj_tag(v_x_572_) == 0)
{
lean_object* v___x_574_; 
lean_dec(v_x_573_);
v___x_574_ = lean_box(0);
return v___x_574_;
}
else
{
lean_object* v_tail_575_; 
v_tail_575_ = lean_ctor_get(v_x_572_, 1);
if (lean_obj_tag(v_tail_575_) == 0)
{
lean_object* v_head_576_; lean_object* v___x_577_; 
lean_dec(v_x_573_);
v_head_576_ = lean_ctor_get(v_x_572_, 0);
lean_inc(v_head_576_);
lean_dec_ref_known(v_x_572_, 2);
v___x_577_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2___lam__0(v_head_576_);
return v___x_577_;
}
else
{
lean_object* v_head_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
lean_inc(v_tail_575_);
v_head_578_ = lean_ctor_get(v_x_572_, 0);
lean_inc(v_head_578_);
lean_dec_ref_known(v_x_572_, 2);
v___x_579_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2___lam__0(v_head_578_);
v___x_580_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2_spec__6(v_x_573_, v___x_579_, v_tail_575_);
return v___x_580_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__5(void){
_start:
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__0));
v___x_590_ = lean_string_length(v___x_589_);
return v___x_590_;
}
}
static lean_object* _init_l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6(void){
_start:
{
lean_object* v___x_591_; lean_object* v___x_592_; 
v___x_591_ = lean_obj_once(&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__5, &l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__5_once, _init_l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__5);
v___x_592_ = lean_nat_to_int(v___x_591_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1(lean_object* v_xs_600_){
_start:
{
lean_object* v___x_601_; lean_object* v___x_602_; uint8_t v___x_603_; 
v___x_601_ = lean_array_get_size(v_xs_600_);
v___x_602_ = lean_unsigned_to_nat(0u);
v___x_603_ = lean_nat_dec_eq(v___x_601_, v___x_602_);
if (v___x_603_ == 0)
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_604_ = lean_array_to_list(v_xs_600_);
v___x_605_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__3));
v___x_606_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1_spec__2(v___x_604_, v___x_605_);
v___x_607_ = lean_obj_once(&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6, &l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6_once, _init_l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6);
v___x_608_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__7));
v___x_609_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_609_, 0, v___x_608_);
lean_ctor_set(v___x_609_, 1, v___x_606_);
v___x_610_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__8));
v___x_611_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_611_, 0, v___x_609_);
lean_ctor_set(v___x_611_, 1, v___x_610_);
v___x_612_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_612_, 0, v___x_607_);
lean_ctor_set(v___x_612_, 1, v___x_611_);
v___x_613_ = l_Std_Format_fill(v___x_612_);
return v___x_613_;
}
else
{
lean_object* v___x_614_; 
lean_dec_ref(v_xs_600_);
v___x_614_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__10));
return v___x_614_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4___lam__0(lean_object* v___y_615_){
_start:
{
lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_616_ = lean_unsigned_to_nat(0u);
v___x_617_ = l_Lake_Target_repr___redArg(v___y_615_, v___x_616_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6_spec__12_spec__16(lean_object* v_x_618_, lean_object* v_x_619_, lean_object* v_x_620_){
_start:
{
if (lean_obj_tag(v_x_620_) == 0)
{
lean_dec(v_x_618_);
return v_x_619_;
}
else
{
lean_object* v_head_621_; lean_object* v_tail_622_; lean_object* v___x_624_; uint8_t v_isShared_625_; uint8_t v_isSharedCheck_633_; 
v_head_621_ = lean_ctor_get(v_x_620_, 0);
v_tail_622_ = lean_ctor_get(v_x_620_, 1);
v_isSharedCheck_633_ = !lean_is_exclusive(v_x_620_);
if (v_isSharedCheck_633_ == 0)
{
v___x_624_ = v_x_620_;
v_isShared_625_ = v_isSharedCheck_633_;
goto v_resetjp_623_;
}
else
{
lean_inc(v_tail_622_);
lean_inc(v_head_621_);
lean_dec(v_x_620_);
v___x_624_ = lean_box(0);
v_isShared_625_ = v_isSharedCheck_633_;
goto v_resetjp_623_;
}
v_resetjp_623_:
{
lean_object* v___x_627_; 
lean_inc(v_x_618_);
if (v_isShared_625_ == 0)
{
lean_ctor_set_tag(v___x_624_, 5);
lean_ctor_set(v___x_624_, 1, v_x_618_);
lean_ctor_set(v___x_624_, 0, v_x_619_);
v___x_627_ = v___x_624_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v_x_619_);
lean_ctor_set(v_reuseFailAlloc_632_, 1, v_x_618_);
v___x_627_ = v_reuseFailAlloc_632_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_628_ = lean_unsigned_to_nat(0u);
v___x_629_ = l_Lake_Target_repr___redArg(v_head_621_, v___x_628_);
v___x_630_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_630_, 0, v___x_627_);
lean_ctor_set(v___x_630_, 1, v___x_629_);
v_x_619_ = v___x_630_;
v_x_620_ = v_tail_622_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6_spec__12(lean_object* v_x_634_, lean_object* v_x_635_, lean_object* v_x_636_){
_start:
{
if (lean_obj_tag(v_x_636_) == 0)
{
lean_dec(v_x_634_);
return v_x_635_;
}
else
{
lean_object* v_head_637_; lean_object* v_tail_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_649_; 
v_head_637_ = lean_ctor_get(v_x_636_, 0);
v_tail_638_ = lean_ctor_get(v_x_636_, 1);
v_isSharedCheck_649_ = !lean_is_exclusive(v_x_636_);
if (v_isSharedCheck_649_ == 0)
{
v___x_640_ = v_x_636_;
v_isShared_641_ = v_isSharedCheck_649_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_tail_638_);
lean_inc(v_head_637_);
lean_dec(v_x_636_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_649_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_643_; 
lean_inc(v_x_634_);
if (v_isShared_641_ == 0)
{
lean_ctor_set_tag(v___x_640_, 5);
lean_ctor_set(v___x_640_, 1, v_x_634_);
lean_ctor_set(v___x_640_, 0, v_x_635_);
v___x_643_ = v___x_640_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v_x_635_);
lean_ctor_set(v_reuseFailAlloc_648_, 1, v_x_634_);
v___x_643_ = v_reuseFailAlloc_648_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_644_ = lean_unsigned_to_nat(0u);
v___x_645_ = l_Lake_Target_repr___redArg(v_head_637_, v___x_644_);
v___x_646_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_643_);
lean_ctor_set(v___x_646_, 1, v___x_645_);
v___x_647_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6_spec__12_spec__16(v_x_634_, v___x_646_, v_tail_638_);
return v___x_647_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6(lean_object* v_x_650_, lean_object* v_x_651_){
_start:
{
if (lean_obj_tag(v_x_650_) == 0)
{
lean_object* v___x_652_; 
lean_dec(v_x_651_);
v___x_652_ = lean_box(0);
return v___x_652_;
}
else
{
lean_object* v_tail_653_; 
v_tail_653_ = lean_ctor_get(v_x_650_, 1);
if (lean_obj_tag(v_tail_653_) == 0)
{
lean_object* v_head_654_; lean_object* v___x_655_; 
lean_dec(v_x_651_);
v_head_654_ = lean_ctor_get(v_x_650_, 0);
lean_inc(v_head_654_);
lean_dec_ref_known(v_x_650_, 2);
v___x_655_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4___lam__0(v_head_654_);
return v___x_655_;
}
else
{
lean_object* v_head_656_; lean_object* v___x_657_; lean_object* v___x_658_; 
lean_inc(v_tail_653_);
v_head_656_ = lean_ctor_get(v_x_650_, 0);
lean_inc(v_head_656_);
lean_dec_ref_known(v_x_650_, 2);
v___x_657_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4___lam__0(v_head_656_);
v___x_658_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6_spec__12(v_x_651_, v___x_657_, v_tail_653_);
return v___x_658_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3(lean_object* v_xs_659_){
_start:
{
lean_object* v___x_660_; lean_object* v___x_661_; uint8_t v___x_662_; 
v___x_660_ = lean_array_get_size(v_xs_659_);
v___x_661_ = lean_unsigned_to_nat(0u);
v___x_662_ = lean_nat_dec_eq(v___x_660_, v___x_661_);
if (v___x_662_ == 0)
{
lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_663_ = lean_array_to_list(v_xs_659_);
v___x_664_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__3));
v___x_665_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3_spec__6(v___x_663_, v___x_664_);
v___x_666_ = lean_obj_once(&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6, &l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6_once, _init_l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6);
v___x_667_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__7));
v___x_668_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_668_, 0, v___x_667_);
lean_ctor_set(v___x_668_, 1, v___x_665_);
v___x_669_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__8));
v___x_670_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_670_, 0, v___x_668_);
lean_ctor_set(v___x_670_, 1, v___x_669_);
v___x_671_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_666_);
lean_ctor_set(v___x_671_, 1, v___x_670_);
v___x_672_ = l_Std_Format_fill(v___x_671_);
return v___x_672_;
}
else
{
lean_object* v___x_673_; 
lean_dec_ref(v_xs_659_);
v___x_673_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__10));
return v___x_673_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0_spec__3_spec__7(lean_object* v_x_674_, lean_object* v_x_675_, lean_object* v_x_676_){
_start:
{
if (lean_obj_tag(v_x_676_) == 0)
{
lean_dec(v_x_674_);
return v_x_675_;
}
else
{
lean_object* v_head_677_; lean_object* v_tail_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_688_; 
v_head_677_ = lean_ctor_get(v_x_676_, 0);
v_tail_678_ = lean_ctor_get(v_x_676_, 1);
v_isSharedCheck_688_ = !lean_is_exclusive(v_x_676_);
if (v_isSharedCheck_688_ == 0)
{
v___x_680_ = v_x_676_;
v_isShared_681_ = v_isSharedCheck_688_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_tail_678_);
lean_inc(v_head_677_);
lean_dec(v_x_676_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_688_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v___x_683_; 
lean_inc(v_x_674_);
if (v_isShared_681_ == 0)
{
lean_ctor_set_tag(v___x_680_, 5);
lean_ctor_set(v___x_680_, 1, v_x_674_);
lean_ctor_set(v___x_680_, 0, v_x_675_);
v___x_683_ = v___x_680_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v_x_675_);
lean_ctor_set(v_reuseFailAlloc_687_, 1, v_x_674_);
v___x_683_ = v_reuseFailAlloc_687_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
lean_object* v___x_684_; lean_object* v___x_685_; 
v___x_684_ = l_Lean_instReprLeanOption_repr___redArg(v_head_677_);
v___x_685_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_685_, 0, v___x_683_);
lean_ctor_set(v___x_685_, 1, v___x_684_);
v_x_675_ = v___x_685_;
v_x_676_ = v_tail_678_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0_spec__3(lean_object* v_x_689_, lean_object* v_x_690_, lean_object* v_x_691_){
_start:
{
if (lean_obj_tag(v_x_691_) == 0)
{
lean_dec(v_x_689_);
return v_x_690_;
}
else
{
lean_object* v_head_692_; lean_object* v_tail_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_703_; 
v_head_692_ = lean_ctor_get(v_x_691_, 0);
v_tail_693_ = lean_ctor_get(v_x_691_, 1);
v_isSharedCheck_703_ = !lean_is_exclusive(v_x_691_);
if (v_isSharedCheck_703_ == 0)
{
v___x_695_ = v_x_691_;
v_isShared_696_ = v_isSharedCheck_703_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_tail_693_);
lean_inc(v_head_692_);
lean_dec(v_x_691_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_703_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_698_; 
lean_inc(v_x_689_);
if (v_isShared_696_ == 0)
{
lean_ctor_set_tag(v___x_695_, 5);
lean_ctor_set(v___x_695_, 1, v_x_689_);
lean_ctor_set(v___x_695_, 0, v_x_690_);
v___x_698_ = v___x_695_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_x_690_);
lean_ctor_set(v_reuseFailAlloc_702_, 1, v_x_689_);
v___x_698_ = v_reuseFailAlloc_702_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v___x_699_ = l_Lean_instReprLeanOption_repr___redArg(v_head_692_);
v___x_700_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_700_, 0, v___x_698_);
lean_ctor_set(v___x_700_, 1, v___x_699_);
v___x_701_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0_spec__3_spec__7(v_x_689_, v___x_700_, v_tail_693_);
return v___x_701_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0(lean_object* v_x_704_, lean_object* v_x_705_){
_start:
{
if (lean_obj_tag(v_x_704_) == 0)
{
lean_object* v___x_706_; 
lean_dec(v_x_705_);
v___x_706_ = lean_box(0);
return v___x_706_;
}
else
{
lean_object* v_tail_707_; 
v_tail_707_ = lean_ctor_get(v_x_704_, 1);
if (lean_obj_tag(v_tail_707_) == 0)
{
lean_object* v_head_708_; lean_object* v___x_709_; 
lean_dec(v_x_705_);
v_head_708_ = lean_ctor_get(v_x_704_, 0);
lean_inc(v_head_708_);
lean_dec_ref_known(v_x_704_, 2);
v___x_709_ = l_Lean_instReprLeanOption_repr___redArg(v_head_708_);
return v___x_709_;
}
else
{
lean_object* v_head_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
lean_inc(v_tail_707_);
v_head_710_ = lean_ctor_get(v_x_704_, 0);
lean_inc(v_head_710_);
lean_dec_ref_known(v_x_704_, 2);
v___x_711_ = l_Lean_instReprLeanOption_repr___redArg(v_head_710_);
v___x_712_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0_spec__3(v_x_705_, v___x_711_, v_tail_707_);
return v___x_712_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0(lean_object* v_xs_713_){
_start:
{
lean_object* v___x_714_; lean_object* v___x_715_; uint8_t v___x_716_; 
v___x_714_ = lean_array_get_size(v_xs_713_);
v___x_715_ = lean_unsigned_to_nat(0u);
v___x_716_ = lean_nat_dec_eq(v___x_714_, v___x_715_);
if (v___x_716_ == 0)
{
lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v___x_717_ = lean_array_to_list(v_xs_713_);
v___x_718_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__3));
v___x_719_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0_spec__0(v___x_717_, v___x_718_);
v___x_720_ = lean_obj_once(&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6, &l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6_once, _init_l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6);
v___x_721_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__7));
v___x_722_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_722_, 0, v___x_721_);
lean_ctor_set(v___x_722_, 1, v___x_719_);
v___x_723_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__8));
v___x_724_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_724_, 0, v___x_722_);
lean_ctor_set(v___x_724_, 1, v___x_723_);
v___x_725_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_725_, 0, v___x_720_);
lean_ctor_set(v___x_725_, 1, v___x_724_);
v___x_726_ = l_Std_Format_fill(v___x_725_);
return v___x_726_;
}
else
{
lean_object* v___x_727_; 
lean_dec_ref(v_xs_713_);
v___x_727_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__10));
return v___x_727_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4_spec__9_spec__13(lean_object* v_x_728_, lean_object* v_x_729_, lean_object* v_x_730_){
_start:
{
if (lean_obj_tag(v_x_730_) == 0)
{
lean_dec(v_x_728_);
return v_x_729_;
}
else
{
lean_object* v_head_731_; lean_object* v_tail_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_743_; 
v_head_731_ = lean_ctor_get(v_x_730_, 0);
v_tail_732_ = lean_ctor_get(v_x_730_, 1);
v_isSharedCheck_743_ = !lean_is_exclusive(v_x_730_);
if (v_isSharedCheck_743_ == 0)
{
v___x_734_ = v_x_730_;
v_isShared_735_ = v_isSharedCheck_743_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_tail_732_);
lean_inc(v_head_731_);
lean_dec(v_x_730_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_743_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_737_; 
lean_inc(v_x_728_);
if (v_isShared_735_ == 0)
{
lean_ctor_set_tag(v___x_734_, 5);
lean_ctor_set(v___x_734_, 1, v_x_728_);
lean_ctor_set(v___x_734_, 0, v_x_729_);
v___x_737_ = v___x_734_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v_x_729_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v_x_728_);
v___x_737_ = v_reuseFailAlloc_742_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; 
v___x_738_ = lean_unsigned_to_nat(0u);
v___x_739_ = l_Lake_Target_repr___redArg(v_head_731_, v___x_738_);
v___x_740_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_740_, 0, v___x_737_);
lean_ctor_set(v___x_740_, 1, v___x_739_);
v_x_729_ = v___x_740_;
v_x_730_ = v_tail_732_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4_spec__9(lean_object* v_x_744_, lean_object* v_x_745_, lean_object* v_x_746_){
_start:
{
if (lean_obj_tag(v_x_746_) == 0)
{
lean_dec(v_x_744_);
return v_x_745_;
}
else
{
lean_object* v_head_747_; lean_object* v_tail_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_759_; 
v_head_747_ = lean_ctor_get(v_x_746_, 0);
v_tail_748_ = lean_ctor_get(v_x_746_, 1);
v_isSharedCheck_759_ = !lean_is_exclusive(v_x_746_);
if (v_isSharedCheck_759_ == 0)
{
v___x_750_ = v_x_746_;
v_isShared_751_ = v_isSharedCheck_759_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_tail_748_);
lean_inc(v_head_747_);
lean_dec(v_x_746_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_759_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___x_753_; 
lean_inc(v_x_744_);
if (v_isShared_751_ == 0)
{
lean_ctor_set_tag(v___x_750_, 5);
lean_ctor_set(v___x_750_, 1, v_x_744_);
lean_ctor_set(v___x_750_, 0, v_x_745_);
v___x_753_ = v___x_750_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_x_745_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_x_744_);
v___x_753_ = v_reuseFailAlloc_758_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; 
v___x_754_ = lean_unsigned_to_nat(0u);
v___x_755_ = l_Lake_Target_repr___redArg(v_head_747_, v___x_754_);
v___x_756_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_756_, 0, v___x_753_);
lean_ctor_set(v___x_756_, 1, v___x_755_);
v___x_757_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4_spec__9_spec__13(v_x_744_, v___x_756_, v_tail_748_);
return v___x_757_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4(lean_object* v_x_760_, lean_object* v_x_761_){
_start:
{
if (lean_obj_tag(v_x_760_) == 0)
{
lean_object* v___x_762_; 
lean_dec(v_x_761_);
v___x_762_ = lean_box(0);
return v___x_762_;
}
else
{
lean_object* v_tail_763_; 
v_tail_763_ = lean_ctor_get(v_x_760_, 1);
if (lean_obj_tag(v_tail_763_) == 0)
{
lean_object* v_head_764_; lean_object* v___x_765_; 
lean_dec(v_x_761_);
v_head_764_ = lean_ctor_get(v_x_760_, 0);
lean_inc(v_head_764_);
lean_dec_ref_known(v_x_760_, 2);
v___x_765_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4___lam__0(v_head_764_);
return v___x_765_;
}
else
{
lean_object* v_head_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
lean_inc(v_tail_763_);
v_head_766_ = lean_ctor_get(v_x_760_, 0);
lean_inc(v_head_766_);
lean_dec_ref_known(v_x_760_, 2);
v___x_767_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4___lam__0(v_head_766_);
v___x_768_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4_spec__9(v_x_761_, v___x_767_, v_tail_763_);
return v___x_768_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2(lean_object* v_xs_769_){
_start:
{
lean_object* v___x_770_; lean_object* v___x_771_; uint8_t v___x_772_; 
v___x_770_ = lean_array_get_size(v_xs_769_);
v___x_771_ = lean_unsigned_to_nat(0u);
v___x_772_ = lean_nat_dec_eq(v___x_770_, v___x_771_);
if (v___x_772_ == 0)
{
lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; 
v___x_773_ = lean_array_to_list(v_xs_769_);
v___x_774_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__3));
v___x_775_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2_spec__4(v___x_773_, v___x_774_);
v___x_776_ = lean_obj_once(&l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6, &l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6_once, _init_l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__6);
v___x_777_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__7));
v___x_778_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_778_, 0, v___x_777_);
lean_ctor_set(v___x_778_, 1, v___x_775_);
v___x_779_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__8));
v___x_780_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_780_, 0, v___x_778_);
lean_ctor_set(v___x_780_, 1, v___x_779_);
v___x_781_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_781_, 0, v___x_776_);
lean_ctor_set(v___x_781_, 1, v___x_780_);
v___x_782_ = l_Std_Format_fill(v___x_781_);
return v___x_782_;
}
else
{
lean_object* v___x_783_; 
lean_dec_ref(v_xs_769_);
v___x_783_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__10));
return v___x_783_;
}
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_797_ = lean_unsigned_to_nat(13u);
v___x_798_ = lean_nat_to_int(v___x_797_);
return v___x_798_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = lean_unsigned_to_nat(15u);
v___x_803_ = lean_nat_to_int(v___x_802_);
return v___x_803_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_807_; lean_object* v___x_808_; 
v___x_807_ = lean_unsigned_to_nat(16u);
v___x_808_ = lean_nat_to_int(v___x_807_);
return v___x_808_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; 
v___x_815_ = lean_unsigned_to_nat(17u);
v___x_816_ = lean_nat_to_int(v___x_815_);
return v___x_816_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_820_ = lean_unsigned_to_nat(21u);
v___x_821_ = lean_nat_to_int(v___x_820_);
return v___x_821_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__34(void){
_start:
{
lean_object* v___x_840_; lean_object* v___x_841_; 
v___x_840_ = lean_unsigned_to_nat(11u);
v___x_841_ = lean_nat_to_int(v___x_840_);
return v___x_841_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__37(void){
_start:
{
lean_object* v___x_845_; lean_object* v___x_846_; 
v___x_845_ = lean_unsigned_to_nat(23u);
v___x_846_ = lean_nat_to_int(v___x_845_);
return v___x_846_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__46(void){
_start:
{
lean_object* v___x_859_; lean_object* v___x_860_; 
v___x_859_ = lean_unsigned_to_nat(24u);
v___x_860_ = lean_nat_to_int(v___x_859_);
return v___x_860_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__49(void){
_start:
{
lean_object* v___x_864_; lean_object* v___x_865_; 
v___x_864_ = lean_unsigned_to_nat(19u);
v___x_865_ = lean_nat_to_int(v___x_864_);
return v___x_865_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__51(void){
_start:
{
lean_object* v___x_867_; lean_object* v___x_868_; 
v___x_867_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__0));
v___x_868_ = lean_string_length(v___x_867_);
return v___x_868_;
}
}
static lean_object* _init_l_Lake_instReprLeanConfig_repr___redArg___closed__52(void){
_start:
{
lean_object* v___x_869_; lean_object* v___x_870_; 
v___x_869_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__51, &l_Lake_instReprLeanConfig_repr___redArg___closed__51_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__51);
v___x_870_ = lean_nat_to_int(v___x_869_);
return v___x_870_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprLeanConfig_repr___redArg(lean_object* v_x_875_){
_start:
{
uint8_t v_buildType_876_; lean_object* v_leanOptions_877_; lean_object* v_moreLeanArgs_878_; lean_object* v_weakLeanArgs_879_; lean_object* v_moreLeancArgs_880_; lean_object* v_moreServerOptions_881_; lean_object* v_weakLeancArgs_882_; lean_object* v_moreLinkObjs_883_; lean_object* v_moreLinkLibs_884_; lean_object* v_moreLinkArgs_885_; lean_object* v_weakLinkArgs_886_; uint8_t v_backend_887_; lean_object* v_platformIndependent_888_; uint8_t v_precompileImports_889_; lean_object* v_dynlibs_890_; lean_object* v_plugins_891_; uint8_t v_requiresModuleSystem_892_; uint8_t v_allowNonModules_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; uint8_t v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; 
v_buildType_876_ = lean_ctor_get_uint8(v_x_875_, sizeof(void*)*13);
v_leanOptions_877_ = lean_ctor_get(v_x_875_, 0);
lean_inc_ref(v_leanOptions_877_);
v_moreLeanArgs_878_ = lean_ctor_get(v_x_875_, 1);
lean_inc_ref(v_moreLeanArgs_878_);
v_weakLeanArgs_879_ = lean_ctor_get(v_x_875_, 2);
lean_inc_ref(v_weakLeanArgs_879_);
v_moreLeancArgs_880_ = lean_ctor_get(v_x_875_, 3);
lean_inc_ref(v_moreLeancArgs_880_);
v_moreServerOptions_881_ = lean_ctor_get(v_x_875_, 4);
lean_inc_ref(v_moreServerOptions_881_);
v_weakLeancArgs_882_ = lean_ctor_get(v_x_875_, 5);
lean_inc_ref(v_weakLeancArgs_882_);
v_moreLinkObjs_883_ = lean_ctor_get(v_x_875_, 6);
lean_inc_ref(v_moreLinkObjs_883_);
v_moreLinkLibs_884_ = lean_ctor_get(v_x_875_, 7);
lean_inc_ref(v_moreLinkLibs_884_);
v_moreLinkArgs_885_ = lean_ctor_get(v_x_875_, 8);
lean_inc_ref(v_moreLinkArgs_885_);
v_weakLinkArgs_886_ = lean_ctor_get(v_x_875_, 9);
lean_inc_ref(v_weakLinkArgs_886_);
v_backend_887_ = lean_ctor_get_uint8(v_x_875_, sizeof(void*)*13 + 1);
v_platformIndependent_888_ = lean_ctor_get(v_x_875_, 10);
lean_inc(v_platformIndependent_888_);
v_precompileImports_889_ = lean_ctor_get_uint8(v_x_875_, sizeof(void*)*13 + 2);
v_dynlibs_890_ = lean_ctor_get(v_x_875_, 11);
lean_inc_ref(v_dynlibs_890_);
v_plugins_891_ = lean_ctor_get(v_x_875_, 12);
lean_inc_ref(v_plugins_891_);
v_requiresModuleSystem_892_ = lean_ctor_get_uint8(v_x_875_, sizeof(void*)*13 + 3);
v_allowNonModules_893_ = lean_ctor_get_uint8(v_x_875_, sizeof(void*)*13 + 4);
lean_dec_ref(v_x_875_);
v___x_894_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__5));
v___x_895_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__6));
v___x_896_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__7, &l_Lake_instReprLeanConfig_repr___redArg___closed__7_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__7);
v___x_897_ = lean_unsigned_to_nat(0u);
v___x_898_ = l_Lake_instReprBuildType_repr(v_buildType_876_, v___x_897_);
v___x_899_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_899_, 0, v___x_896_);
lean_ctor_set(v___x_899_, 1, v___x_898_);
v___x_900_ = 0;
v___x_901_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_901_, 0, v___x_899_);
lean_ctor_set_uint8(v___x_901_, sizeof(void*)*1, v___x_900_);
v___x_902_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_902_, 0, v___x_895_);
lean_ctor_set(v___x_902_, 1, v___x_901_);
v___x_903_ = ((lean_object*)(l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1___closed__2));
v___x_904_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_904_, 0, v___x_902_);
lean_ctor_set(v___x_904_, 1, v___x_903_);
v___x_905_ = lean_box(1);
v___x_906_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_906_, 0, v___x_904_);
lean_ctor_set(v___x_906_, 1, v___x_905_);
v___x_907_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__9));
v___x_908_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_908_, 0, v___x_906_);
lean_ctor_set(v___x_908_, 1, v___x_907_);
v___x_909_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_909_, 0, v___x_908_);
lean_ctor_set(v___x_909_, 1, v___x_894_);
v___x_910_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__10, &l_Lake_instReprLeanConfig_repr___redArg___closed__10_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__10);
v___x_911_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0(v_leanOptions_877_);
v___x_912_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_912_, 0, v___x_910_);
lean_ctor_set(v___x_912_, 1, v___x_911_);
v___x_913_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_913_, 0, v___x_912_);
lean_ctor_set_uint8(v___x_913_, sizeof(void*)*1, v___x_900_);
v___x_914_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_914_, 0, v___x_909_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
v___x_915_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_915_, 0, v___x_914_);
lean_ctor_set(v___x_915_, 1, v___x_903_);
v___x_916_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_915_);
lean_ctor_set(v___x_916_, 1, v___x_905_);
v___x_917_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__12));
v___x_918_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_918_, 0, v___x_916_);
lean_ctor_set(v___x_918_, 1, v___x_917_);
v___x_919_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_919_, 0, v___x_918_);
lean_ctor_set(v___x_919_, 1, v___x_894_);
v___x_920_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__13, &l_Lake_instReprLeanConfig_repr___redArg___closed__13_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__13);
v___x_921_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1(v_moreLeanArgs_878_);
v___x_922_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_922_, 0, v___x_920_);
lean_ctor_set(v___x_922_, 1, v___x_921_);
v___x_923_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_923_, 0, v___x_922_);
lean_ctor_set_uint8(v___x_923_, sizeof(void*)*1, v___x_900_);
v___x_924_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_924_, 0, v___x_919_);
lean_ctor_set(v___x_924_, 1, v___x_923_);
v___x_925_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_925_, 0, v___x_924_);
lean_ctor_set(v___x_925_, 1, v___x_903_);
v___x_926_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_926_, 0, v___x_925_);
lean_ctor_set(v___x_926_, 1, v___x_905_);
v___x_927_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__15));
v___x_928_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_928_, 0, v___x_926_);
lean_ctor_set(v___x_928_, 1, v___x_927_);
v___x_929_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
lean_ctor_set(v___x_929_, 1, v___x_894_);
v___x_930_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1(v_weakLeanArgs_879_);
v___x_931_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_931_, 0, v___x_920_);
lean_ctor_set(v___x_931_, 1, v___x_930_);
v___x_932_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_932_, 0, v___x_931_);
lean_ctor_set_uint8(v___x_932_, sizeof(void*)*1, v___x_900_);
v___x_933_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_933_, 0, v___x_929_);
lean_ctor_set(v___x_933_, 1, v___x_932_);
v___x_934_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_934_, 0, v___x_933_);
lean_ctor_set(v___x_934_, 1, v___x_903_);
v___x_935_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_935_, 0, v___x_934_);
lean_ctor_set(v___x_935_, 1, v___x_905_);
v___x_936_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__17));
v___x_937_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_935_);
lean_ctor_set(v___x_937_, 1, v___x_936_);
v___x_938_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_938_, 0, v___x_937_);
lean_ctor_set(v___x_938_, 1, v___x_894_);
v___x_939_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__18, &l_Lake_instReprLeanConfig_repr___redArg___closed__18_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__18);
v___x_940_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1(v_moreLeancArgs_880_);
v___x_941_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_941_, 0, v___x_939_);
lean_ctor_set(v___x_941_, 1, v___x_940_);
v___x_942_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_942_, 0, v___x_941_);
lean_ctor_set_uint8(v___x_942_, sizeof(void*)*1, v___x_900_);
v___x_943_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_943_, 0, v___x_938_);
lean_ctor_set(v___x_943_, 1, v___x_942_);
v___x_944_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_944_, 0, v___x_943_);
lean_ctor_set(v___x_944_, 1, v___x_903_);
v___x_945_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_945_, 0, v___x_944_);
lean_ctor_set(v___x_945_, 1, v___x_905_);
v___x_946_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__20));
v___x_947_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_947_, 0, v___x_945_);
lean_ctor_set(v___x_947_, 1, v___x_946_);
v___x_948_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_948_, 0, v___x_947_);
lean_ctor_set(v___x_948_, 1, v___x_894_);
v___x_949_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__21, &l_Lake_instReprLeanConfig_repr___redArg___closed__21_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__21);
v___x_950_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__0(v_moreServerOptions_881_);
v___x_951_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_951_, 0, v___x_949_);
lean_ctor_set(v___x_951_, 1, v___x_950_);
v___x_952_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_952_, 0, v___x_951_);
lean_ctor_set_uint8(v___x_952_, sizeof(void*)*1, v___x_900_);
v___x_953_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_953_, 0, v___x_948_);
lean_ctor_set(v___x_953_, 1, v___x_952_);
v___x_954_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_954_, 0, v___x_953_);
lean_ctor_set(v___x_954_, 1, v___x_903_);
v___x_955_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_955_, 0, v___x_954_);
lean_ctor_set(v___x_955_, 1, v___x_905_);
v___x_956_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__23));
v___x_957_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_957_, 0, v___x_955_);
lean_ctor_set(v___x_957_, 1, v___x_956_);
v___x_958_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_958_, 0, v___x_957_);
lean_ctor_set(v___x_958_, 1, v___x_894_);
v___x_959_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1(v_weakLeancArgs_882_);
v___x_960_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_960_, 0, v___x_939_);
lean_ctor_set(v___x_960_, 1, v___x_959_);
v___x_961_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_961_, 0, v___x_960_);
lean_ctor_set_uint8(v___x_961_, sizeof(void*)*1, v___x_900_);
v___x_962_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_962_, 0, v___x_958_);
lean_ctor_set(v___x_962_, 1, v___x_961_);
v___x_963_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_963_, 0, v___x_962_);
lean_ctor_set(v___x_963_, 1, v___x_903_);
v___x_964_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_964_, 0, v___x_963_);
lean_ctor_set(v___x_964_, 1, v___x_905_);
v___x_965_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__25));
v___x_966_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_966_, 0, v___x_964_);
lean_ctor_set(v___x_966_, 1, v___x_965_);
v___x_967_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_967_, 0, v___x_966_);
lean_ctor_set(v___x_967_, 1, v___x_894_);
v___x_968_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__2(v_moreLinkObjs_883_);
v___x_969_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_969_, 0, v___x_920_);
lean_ctor_set(v___x_969_, 1, v___x_968_);
v___x_970_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_970_, 0, v___x_969_);
lean_ctor_set_uint8(v___x_970_, sizeof(void*)*1, v___x_900_);
v___x_971_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_971_, 0, v___x_967_);
lean_ctor_set(v___x_971_, 1, v___x_970_);
v___x_972_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_972_, 0, v___x_971_);
lean_ctor_set(v___x_972_, 1, v___x_903_);
v___x_973_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
lean_ctor_set(v___x_973_, 1, v___x_905_);
v___x_974_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__27));
v___x_975_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_975_, 0, v___x_973_);
lean_ctor_set(v___x_975_, 1, v___x_974_);
v___x_976_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_976_, 0, v___x_975_);
lean_ctor_set(v___x_976_, 1, v___x_894_);
v___x_977_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3(v_moreLinkLibs_884_);
v___x_978_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_978_, 0, v___x_920_);
lean_ctor_set(v___x_978_, 1, v___x_977_);
v___x_979_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_979_, 0, v___x_978_);
lean_ctor_set_uint8(v___x_979_, sizeof(void*)*1, v___x_900_);
v___x_980_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_980_, 0, v___x_976_);
lean_ctor_set(v___x_980_, 1, v___x_979_);
v___x_981_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_981_, 0, v___x_980_);
lean_ctor_set(v___x_981_, 1, v___x_903_);
v___x_982_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_982_, 0, v___x_981_);
lean_ctor_set(v___x_982_, 1, v___x_905_);
v___x_983_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__29));
v___x_984_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_984_, 0, v___x_982_);
lean_ctor_set(v___x_984_, 1, v___x_983_);
v___x_985_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_985_, 0, v___x_984_);
lean_ctor_set(v___x_985_, 1, v___x_894_);
v___x_986_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1(v_moreLinkArgs_885_);
v___x_987_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_987_, 0, v___x_920_);
lean_ctor_set(v___x_987_, 1, v___x_986_);
v___x_988_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_988_, 0, v___x_987_);
lean_ctor_set_uint8(v___x_988_, sizeof(void*)*1, v___x_900_);
v___x_989_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_989_, 0, v___x_985_);
lean_ctor_set(v___x_989_, 1, v___x_988_);
v___x_990_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_990_, 0, v___x_989_);
lean_ctor_set(v___x_990_, 1, v___x_903_);
v___x_991_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_991_, 0, v___x_990_);
lean_ctor_set(v___x_991_, 1, v___x_905_);
v___x_992_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__31));
v___x_993_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_993_, 0, v___x_991_);
lean_ctor_set(v___x_993_, 1, v___x_992_);
v___x_994_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_994_, 0, v___x_993_);
lean_ctor_set(v___x_994_, 1, v___x_894_);
v___x_995_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__1(v_weakLinkArgs_886_);
v___x_996_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_920_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
v___x_997_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_997_, 0, v___x_996_);
lean_ctor_set_uint8(v___x_997_, sizeof(void*)*1, v___x_900_);
v___x_998_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_998_, 0, v___x_994_);
lean_ctor_set(v___x_998_, 1, v___x_997_);
v___x_999_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_999_, 0, v___x_998_);
lean_ctor_set(v___x_999_, 1, v___x_903_);
v___x_1000_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1000_, 0, v___x_999_);
lean_ctor_set(v___x_1000_, 1, v___x_905_);
v___x_1001_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__33));
v___x_1002_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1002_, 0, v___x_1000_);
lean_ctor_set(v___x_1002_, 1, v___x_1001_);
v___x_1003_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1003_, 0, v___x_1002_);
lean_ctor_set(v___x_1003_, 1, v___x_894_);
v___x_1004_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__34, &l_Lake_instReprLeanConfig_repr___redArg___closed__34_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__34);
v___x_1005_ = l_Lake_instReprBackend_repr(v_backend_887_, v___x_897_);
v___x_1006_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1006_, 0, v___x_1004_);
lean_ctor_set(v___x_1006_, 1, v___x_1005_);
v___x_1007_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1007_, 0, v___x_1006_);
lean_ctor_set_uint8(v___x_1007_, sizeof(void*)*1, v___x_900_);
v___x_1008_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1008_, 0, v___x_1003_);
lean_ctor_set(v___x_1008_, 1, v___x_1007_);
v___x_1009_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1009_, 0, v___x_1008_);
lean_ctor_set(v___x_1009_, 1, v___x_903_);
v___x_1010_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1010_, 0, v___x_1009_);
lean_ctor_set(v___x_1010_, 1, v___x_905_);
v___x_1011_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__36));
v___x_1012_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1012_, 0, v___x_1010_);
lean_ctor_set(v___x_1012_, 1, v___x_1011_);
v___x_1013_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
lean_ctor_set(v___x_1013_, 1, v___x_894_);
v___x_1014_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__37, &l_Lake_instReprLeanConfig_repr___redArg___closed__37_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__37);
v___x_1015_ = l_Option_repr___at___00Lake_instReprLeanConfig_repr_spec__4(v_platformIndependent_888_, v___x_897_);
lean_dec(v_platformIndependent_888_);
v___x_1016_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1014_);
lean_ctor_set(v___x_1016_, 1, v___x_1015_);
v___x_1017_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1017_, 0, v___x_1016_);
lean_ctor_set_uint8(v___x_1017_, sizeof(void*)*1, v___x_900_);
v___x_1018_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1018_, 0, v___x_1013_);
lean_ctor_set(v___x_1018_, 1, v___x_1017_);
v___x_1019_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1019_, 0, v___x_1018_);
lean_ctor_set(v___x_1019_, 1, v___x_903_);
v___x_1020_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1020_, 0, v___x_1019_);
lean_ctor_set(v___x_1020_, 1, v___x_905_);
v___x_1021_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__39));
v___x_1022_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1022_, 0, v___x_1020_);
lean_ctor_set(v___x_1022_, 1, v___x_1021_);
v___x_1023_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1023_, 0, v___x_1022_);
lean_ctor_set(v___x_1023_, 1, v___x_894_);
v___x_1024_ = l_Bool_repr___redArg(v_precompileImports_889_);
v___x_1025_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1025_, 0, v___x_949_);
lean_ctor_set(v___x_1025_, 1, v___x_1024_);
v___x_1026_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1026_, 0, v___x_1025_);
lean_ctor_set_uint8(v___x_1026_, sizeof(void*)*1, v___x_900_);
v___x_1027_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1027_, 0, v___x_1023_);
lean_ctor_set(v___x_1027_, 1, v___x_1026_);
v___x_1028_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1028_, 0, v___x_1027_);
lean_ctor_set(v___x_1028_, 1, v___x_903_);
v___x_1029_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1029_, 0, v___x_1028_);
lean_ctor_set(v___x_1029_, 1, v___x_905_);
v___x_1030_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__41));
v___x_1031_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1031_, 0, v___x_1029_);
lean_ctor_set(v___x_1031_, 1, v___x_1030_);
v___x_1032_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1031_);
lean_ctor_set(v___x_1032_, 1, v___x_894_);
v___x_1033_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3(v_dynlibs_890_);
v___x_1034_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1034_, 0, v___x_1004_);
lean_ctor_set(v___x_1034_, 1, v___x_1033_);
v___x_1035_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1035_, 0, v___x_1034_);
lean_ctor_set_uint8(v___x_1035_, sizeof(void*)*1, v___x_900_);
v___x_1036_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1036_, 0, v___x_1032_);
lean_ctor_set(v___x_1036_, 1, v___x_1035_);
v___x_1037_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1037_, 0, v___x_1036_);
lean_ctor_set(v___x_1037_, 1, v___x_903_);
v___x_1038_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1038_, 0, v___x_1037_);
lean_ctor_set(v___x_1038_, 1, v___x_905_);
v___x_1039_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__43));
v___x_1040_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1040_, 0, v___x_1038_);
lean_ctor_set(v___x_1040_, 1, v___x_1039_);
v___x_1041_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1041_, 0, v___x_1040_);
lean_ctor_set(v___x_1041_, 1, v___x_894_);
v___x_1042_ = l_Array_repr___at___00Lake_instReprLeanConfig_repr_spec__3(v_plugins_891_);
v___x_1043_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1004_);
lean_ctor_set(v___x_1043_, 1, v___x_1042_);
v___x_1044_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1044_, 0, v___x_1043_);
lean_ctor_set_uint8(v___x_1044_, sizeof(void*)*1, v___x_900_);
v___x_1045_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1045_, 0, v___x_1041_);
lean_ctor_set(v___x_1045_, 1, v___x_1044_);
v___x_1046_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1046_, 0, v___x_1045_);
lean_ctor_set(v___x_1046_, 1, v___x_903_);
v___x_1047_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1047_, 0, v___x_1046_);
lean_ctor_set(v___x_1047_, 1, v___x_905_);
v___x_1048_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__45));
v___x_1049_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1049_, 0, v___x_1047_);
lean_ctor_set(v___x_1049_, 1, v___x_1048_);
v___x_1050_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1050_, 0, v___x_1049_);
lean_ctor_set(v___x_1050_, 1, v___x_894_);
v___x_1051_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__46, &l_Lake_instReprLeanConfig_repr___redArg___closed__46_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__46);
v___x_1052_ = l_Bool_repr___redArg(v_requiresModuleSystem_892_);
v___x_1053_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1053_, 0, v___x_1051_);
lean_ctor_set(v___x_1053_, 1, v___x_1052_);
v___x_1054_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1054_, 0, v___x_1053_);
lean_ctor_set_uint8(v___x_1054_, sizeof(void*)*1, v___x_900_);
v___x_1055_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1055_, 0, v___x_1050_);
lean_ctor_set(v___x_1055_, 1, v___x_1054_);
v___x_1056_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1056_, 0, v___x_1055_);
lean_ctor_set(v___x_1056_, 1, v___x_903_);
v___x_1057_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1057_, 0, v___x_1056_);
lean_ctor_set(v___x_1057_, 1, v___x_905_);
v___x_1058_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__48));
v___x_1059_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1059_, 0, v___x_1057_);
lean_ctor_set(v___x_1059_, 1, v___x_1058_);
v___x_1060_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1060_, 0, v___x_1059_);
lean_ctor_set(v___x_1060_, 1, v___x_894_);
v___x_1061_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__49, &l_Lake_instReprLeanConfig_repr___redArg___closed__49_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__49);
v___x_1062_ = l_Bool_repr___redArg(v_allowNonModules_893_);
v___x_1063_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1063_, 0, v___x_1061_);
lean_ctor_set(v___x_1063_, 1, v___x_1062_);
v___x_1064_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1064_, 0, v___x_1063_);
lean_ctor_set_uint8(v___x_1064_, sizeof(void*)*1, v___x_900_);
v___x_1065_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1065_, 0, v___x_1060_);
lean_ctor_set(v___x_1065_, 1, v___x_1064_);
v___x_1066_ = lean_obj_once(&l_Lake_instReprLeanConfig_repr___redArg___closed__52, &l_Lake_instReprLeanConfig_repr___redArg___closed__52_once, _init_l_Lake_instReprLeanConfig_repr___redArg___closed__52);
v___x_1067_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__53));
v___x_1068_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1068_, 0, v___x_1067_);
lean_ctor_set(v___x_1068_, 1, v___x_1065_);
v___x_1069_ = ((lean_object*)(l_Lake_instReprLeanConfig_repr___redArg___closed__54));
v___x_1070_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1068_);
lean_ctor_set(v___x_1070_, 1, v___x_1069_);
v___x_1071_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1071_, 0, v___x_1066_);
lean_ctor_set(v___x_1071_, 1, v___x_1070_);
v___x_1072_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1072_, 0, v___x_1071_);
lean_ctor_set_uint8(v___x_1072_, sizeof(void*)*1, v___x_900_);
return v___x_1072_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprLeanConfig_repr(lean_object* v_x_1073_, lean_object* v_prec_1074_){
_start:
{
lean_object* v___x_1075_; 
v___x_1075_ = l_Lake_instReprLeanConfig_repr___redArg(v_x_1073_);
return v___x_1075_;
}
}
LEAN_EXPORT lean_object* l_Lake_instReprLeanConfig_repr___boxed(lean_object* v_x_1076_, lean_object* v_prec_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Lake_instReprLeanConfig_repr(v_x_1076_, v_prec_1077_);
lean_dec(v_prec_1077_);
return v_res_1078_;
}
}
LEAN_EXPORT uint8_t l_Lake_LeanConfig_buildType___proj___lam__0(lean_object* v_cfg_1081_){
_start:
{
uint8_t v_buildType_1082_; 
v_buildType_1082_ = lean_ctor_get_uint8(v_cfg_1081_, sizeof(void*)*13);
return v_buildType_1082_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__0___boxed(lean_object* v_cfg_1083_){
_start:
{
uint8_t v_res_1084_; lean_object* v_r_1085_; 
v_res_1084_ = l_Lake_LeanConfig_buildType___proj___lam__0(v_cfg_1083_);
lean_dec_ref(v_cfg_1083_);
v_r_1085_ = lean_box(v_res_1084_);
return v_r_1085_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__1(uint8_t v_val_1086_, lean_object* v_cfg_1087_){
_start:
{
lean_object* v_leanOptions_1088_; lean_object* v_moreLeanArgs_1089_; lean_object* v_weakLeanArgs_1090_; lean_object* v_moreLeancArgs_1091_; lean_object* v_moreServerOptions_1092_; lean_object* v_weakLeancArgs_1093_; lean_object* v_moreLinkObjs_1094_; lean_object* v_moreLinkLibs_1095_; lean_object* v_moreLinkArgs_1096_; lean_object* v_weakLinkArgs_1097_; uint8_t v_backend_1098_; lean_object* v_platformIndependent_1099_; uint8_t v_precompileImports_1100_; lean_object* v_dynlibs_1101_; lean_object* v_plugins_1102_; uint8_t v_requiresModuleSystem_1103_; uint8_t v_allowNonModules_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1111_; 
v_leanOptions_1088_ = lean_ctor_get(v_cfg_1087_, 0);
v_moreLeanArgs_1089_ = lean_ctor_get(v_cfg_1087_, 1);
v_weakLeanArgs_1090_ = lean_ctor_get(v_cfg_1087_, 2);
v_moreLeancArgs_1091_ = lean_ctor_get(v_cfg_1087_, 3);
v_moreServerOptions_1092_ = lean_ctor_get(v_cfg_1087_, 4);
v_weakLeancArgs_1093_ = lean_ctor_get(v_cfg_1087_, 5);
v_moreLinkObjs_1094_ = lean_ctor_get(v_cfg_1087_, 6);
v_moreLinkLibs_1095_ = lean_ctor_get(v_cfg_1087_, 7);
v_moreLinkArgs_1096_ = lean_ctor_get(v_cfg_1087_, 8);
v_weakLinkArgs_1097_ = lean_ctor_get(v_cfg_1087_, 9);
v_backend_1098_ = lean_ctor_get_uint8(v_cfg_1087_, sizeof(void*)*13 + 1);
v_platformIndependent_1099_ = lean_ctor_get(v_cfg_1087_, 10);
v_precompileImports_1100_ = lean_ctor_get_uint8(v_cfg_1087_, sizeof(void*)*13 + 2);
v_dynlibs_1101_ = lean_ctor_get(v_cfg_1087_, 11);
v_plugins_1102_ = lean_ctor_get(v_cfg_1087_, 12);
v_requiresModuleSystem_1103_ = lean_ctor_get_uint8(v_cfg_1087_, sizeof(void*)*13 + 3);
v_allowNonModules_1104_ = lean_ctor_get_uint8(v_cfg_1087_, sizeof(void*)*13 + 4);
v_isSharedCheck_1111_ = !lean_is_exclusive(v_cfg_1087_);
if (v_isSharedCheck_1111_ == 0)
{
v___x_1106_ = v_cfg_1087_;
v_isShared_1107_ = v_isSharedCheck_1111_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_plugins_1102_);
lean_inc(v_dynlibs_1101_);
lean_inc(v_platformIndependent_1099_);
lean_inc(v_weakLinkArgs_1097_);
lean_inc(v_moreLinkArgs_1096_);
lean_inc(v_moreLinkLibs_1095_);
lean_inc(v_moreLinkObjs_1094_);
lean_inc(v_weakLeancArgs_1093_);
lean_inc(v_moreServerOptions_1092_);
lean_inc(v_moreLeancArgs_1091_);
lean_inc(v_weakLeanArgs_1090_);
lean_inc(v_moreLeanArgs_1089_);
lean_inc(v_leanOptions_1088_);
lean_dec(v_cfg_1087_);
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
v_reuseFailAlloc_1110_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1110_, 0, v_leanOptions_1088_);
lean_ctor_set(v_reuseFailAlloc_1110_, 1, v_moreLeanArgs_1089_);
lean_ctor_set(v_reuseFailAlloc_1110_, 2, v_weakLeanArgs_1090_);
lean_ctor_set(v_reuseFailAlloc_1110_, 3, v_moreLeancArgs_1091_);
lean_ctor_set(v_reuseFailAlloc_1110_, 4, v_moreServerOptions_1092_);
lean_ctor_set(v_reuseFailAlloc_1110_, 5, v_weakLeancArgs_1093_);
lean_ctor_set(v_reuseFailAlloc_1110_, 6, v_moreLinkObjs_1094_);
lean_ctor_set(v_reuseFailAlloc_1110_, 7, v_moreLinkLibs_1095_);
lean_ctor_set(v_reuseFailAlloc_1110_, 8, v_moreLinkArgs_1096_);
lean_ctor_set(v_reuseFailAlloc_1110_, 9, v_weakLinkArgs_1097_);
lean_ctor_set(v_reuseFailAlloc_1110_, 10, v_platformIndependent_1099_);
lean_ctor_set(v_reuseFailAlloc_1110_, 11, v_dynlibs_1101_);
lean_ctor_set(v_reuseFailAlloc_1110_, 12, v_plugins_1102_);
lean_ctor_set_uint8(v_reuseFailAlloc_1110_, sizeof(void*)*13 + 1, v_backend_1098_);
lean_ctor_set_uint8(v_reuseFailAlloc_1110_, sizeof(void*)*13 + 2, v_precompileImports_1100_);
lean_ctor_set_uint8(v_reuseFailAlloc_1110_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1103_);
lean_ctor_set_uint8(v_reuseFailAlloc_1110_, sizeof(void*)*13 + 4, v_allowNonModules_1104_);
v___x_1109_ = v_reuseFailAlloc_1110_;
goto v_reusejp_1108_;
}
v_reusejp_1108_:
{
lean_ctor_set_uint8(v___x_1109_, sizeof(void*)*13, v_val_1086_);
return v___x_1109_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__1___boxed(lean_object* v_val_1112_, lean_object* v_cfg_1113_){
_start:
{
uint8_t v_val_88__boxed_1114_; lean_object* v_res_1115_; 
v_val_88__boxed_1114_ = lean_unbox(v_val_1112_);
v_res_1115_ = l_Lake_LeanConfig_buildType___proj___lam__1(v_val_88__boxed_1114_, v_cfg_1113_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__2(lean_object* v_f_1116_, lean_object* v_cfg_1117_){
_start:
{
uint8_t v_buildType_1118_; lean_object* v_leanOptions_1119_; lean_object* v_moreLeanArgs_1120_; lean_object* v_weakLeanArgs_1121_; lean_object* v_moreLeancArgs_1122_; lean_object* v_moreServerOptions_1123_; lean_object* v_weakLeancArgs_1124_; lean_object* v_moreLinkObjs_1125_; lean_object* v_moreLinkLibs_1126_; lean_object* v_moreLinkArgs_1127_; lean_object* v_weakLinkArgs_1128_; uint8_t v_backend_1129_; lean_object* v_platformIndependent_1130_; uint8_t v_precompileImports_1131_; lean_object* v_dynlibs_1132_; lean_object* v_plugins_1133_; uint8_t v_requiresModuleSystem_1134_; uint8_t v_allowNonModules_1135_; lean_object* v___x_1137_; uint8_t v_isShared_1138_; uint8_t v_isSharedCheck_1145_; 
v_buildType_1118_ = lean_ctor_get_uint8(v_cfg_1117_, sizeof(void*)*13);
v_leanOptions_1119_ = lean_ctor_get(v_cfg_1117_, 0);
v_moreLeanArgs_1120_ = lean_ctor_get(v_cfg_1117_, 1);
v_weakLeanArgs_1121_ = lean_ctor_get(v_cfg_1117_, 2);
v_moreLeancArgs_1122_ = lean_ctor_get(v_cfg_1117_, 3);
v_moreServerOptions_1123_ = lean_ctor_get(v_cfg_1117_, 4);
v_weakLeancArgs_1124_ = lean_ctor_get(v_cfg_1117_, 5);
v_moreLinkObjs_1125_ = lean_ctor_get(v_cfg_1117_, 6);
v_moreLinkLibs_1126_ = lean_ctor_get(v_cfg_1117_, 7);
v_moreLinkArgs_1127_ = lean_ctor_get(v_cfg_1117_, 8);
v_weakLinkArgs_1128_ = lean_ctor_get(v_cfg_1117_, 9);
v_backend_1129_ = lean_ctor_get_uint8(v_cfg_1117_, sizeof(void*)*13 + 1);
v_platformIndependent_1130_ = lean_ctor_get(v_cfg_1117_, 10);
v_precompileImports_1131_ = lean_ctor_get_uint8(v_cfg_1117_, sizeof(void*)*13 + 2);
v_dynlibs_1132_ = lean_ctor_get(v_cfg_1117_, 11);
v_plugins_1133_ = lean_ctor_get(v_cfg_1117_, 12);
v_requiresModuleSystem_1134_ = lean_ctor_get_uint8(v_cfg_1117_, sizeof(void*)*13 + 3);
v_allowNonModules_1135_ = lean_ctor_get_uint8(v_cfg_1117_, sizeof(void*)*13 + 4);
v_isSharedCheck_1145_ = !lean_is_exclusive(v_cfg_1117_);
if (v_isSharedCheck_1145_ == 0)
{
v___x_1137_ = v_cfg_1117_;
v_isShared_1138_ = v_isSharedCheck_1145_;
goto v_resetjp_1136_;
}
else
{
lean_inc(v_plugins_1133_);
lean_inc(v_dynlibs_1132_);
lean_inc(v_platformIndependent_1130_);
lean_inc(v_weakLinkArgs_1128_);
lean_inc(v_moreLinkArgs_1127_);
lean_inc(v_moreLinkLibs_1126_);
lean_inc(v_moreLinkObjs_1125_);
lean_inc(v_weakLeancArgs_1124_);
lean_inc(v_moreServerOptions_1123_);
lean_inc(v_moreLeancArgs_1122_);
lean_inc(v_weakLeanArgs_1121_);
lean_inc(v_moreLeanArgs_1120_);
lean_inc(v_leanOptions_1119_);
lean_dec(v_cfg_1117_);
v___x_1137_ = lean_box(0);
v_isShared_1138_ = v_isSharedCheck_1145_;
goto v_resetjp_1136_;
}
v_resetjp_1136_:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1142_; 
v___x_1139_ = lean_box(v_buildType_1118_);
v___x_1140_ = lean_apply_1(v_f_1116_, v___x_1139_);
if (v_isShared_1138_ == 0)
{
v___x_1142_ = v___x_1137_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v_leanOptions_1119_);
lean_ctor_set(v_reuseFailAlloc_1144_, 1, v_moreLeanArgs_1120_);
lean_ctor_set(v_reuseFailAlloc_1144_, 2, v_weakLeanArgs_1121_);
lean_ctor_set(v_reuseFailAlloc_1144_, 3, v_moreLeancArgs_1122_);
lean_ctor_set(v_reuseFailAlloc_1144_, 4, v_moreServerOptions_1123_);
lean_ctor_set(v_reuseFailAlloc_1144_, 5, v_weakLeancArgs_1124_);
lean_ctor_set(v_reuseFailAlloc_1144_, 6, v_moreLinkObjs_1125_);
lean_ctor_set(v_reuseFailAlloc_1144_, 7, v_moreLinkLibs_1126_);
lean_ctor_set(v_reuseFailAlloc_1144_, 8, v_moreLinkArgs_1127_);
lean_ctor_set(v_reuseFailAlloc_1144_, 9, v_weakLinkArgs_1128_);
lean_ctor_set(v_reuseFailAlloc_1144_, 10, v_platformIndependent_1130_);
lean_ctor_set(v_reuseFailAlloc_1144_, 11, v_dynlibs_1132_);
lean_ctor_set(v_reuseFailAlloc_1144_, 12, v_plugins_1133_);
v___x_1142_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
uint8_t v___x_1143_; 
v___x_1143_ = lean_unbox(v___x_1140_);
lean_ctor_set_uint8(v___x_1142_, sizeof(void*)*13, v___x_1143_);
lean_ctor_set_uint8(v___x_1142_, sizeof(void*)*13 + 1, v_backend_1129_);
lean_ctor_set_uint8(v___x_1142_, sizeof(void*)*13 + 2, v_precompileImports_1131_);
lean_ctor_set_uint8(v___x_1142_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1134_);
lean_ctor_set_uint8(v___x_1142_, sizeof(void*)*13 + 4, v_allowNonModules_1135_);
return v___x_1142_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_LeanConfig_buildType___proj___lam__3(lean_object* v_x_1146_){
_start:
{
uint8_t v___x_1147_; 
v___x_1147_ = 3;
return v___x_1147_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_buildType___proj___lam__3___boxed(lean_object* v_x_1148_){
_start:
{
uint8_t v_res_1149_; lean_object* v_r_1150_; 
v_res_1149_ = l_Lake_LeanConfig_buildType___proj___lam__3(v_x_1148_);
lean_dec_ref(v_x_1148_);
v_r_1150_ = lean_box(v_res_1149_);
return v_r_1150_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__0(lean_object* v_cfg_1162_){
_start:
{
lean_object* v_leanOptions_1163_; 
v_leanOptions_1163_ = lean_ctor_get(v_cfg_1162_, 0);
lean_inc_ref(v_leanOptions_1163_);
return v_leanOptions_1163_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__0___boxed(lean_object* v_cfg_1164_){
_start:
{
lean_object* v_res_1165_; 
v_res_1165_ = l_Lake_LeanConfig_leanOptions___proj___lam__0(v_cfg_1164_);
lean_dec_ref(v_cfg_1164_);
return v_res_1165_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__1(lean_object* v_val_1166_, lean_object* v_cfg_1167_){
_start:
{
uint8_t v_buildType_1168_; lean_object* v_moreLeanArgs_1169_; lean_object* v_weakLeanArgs_1170_; lean_object* v_moreLeancArgs_1171_; lean_object* v_moreServerOptions_1172_; lean_object* v_weakLeancArgs_1173_; lean_object* v_moreLinkObjs_1174_; lean_object* v_moreLinkLibs_1175_; lean_object* v_moreLinkArgs_1176_; lean_object* v_weakLinkArgs_1177_; uint8_t v_backend_1178_; lean_object* v_platformIndependent_1179_; uint8_t v_precompileImports_1180_; lean_object* v_dynlibs_1181_; lean_object* v_plugins_1182_; uint8_t v_requiresModuleSystem_1183_; uint8_t v_allowNonModules_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1191_; 
v_buildType_1168_ = lean_ctor_get_uint8(v_cfg_1167_, sizeof(void*)*13);
v_moreLeanArgs_1169_ = lean_ctor_get(v_cfg_1167_, 1);
v_weakLeanArgs_1170_ = lean_ctor_get(v_cfg_1167_, 2);
v_moreLeancArgs_1171_ = lean_ctor_get(v_cfg_1167_, 3);
v_moreServerOptions_1172_ = lean_ctor_get(v_cfg_1167_, 4);
v_weakLeancArgs_1173_ = lean_ctor_get(v_cfg_1167_, 5);
v_moreLinkObjs_1174_ = lean_ctor_get(v_cfg_1167_, 6);
v_moreLinkLibs_1175_ = lean_ctor_get(v_cfg_1167_, 7);
v_moreLinkArgs_1176_ = lean_ctor_get(v_cfg_1167_, 8);
v_weakLinkArgs_1177_ = lean_ctor_get(v_cfg_1167_, 9);
v_backend_1178_ = lean_ctor_get_uint8(v_cfg_1167_, sizeof(void*)*13 + 1);
v_platformIndependent_1179_ = lean_ctor_get(v_cfg_1167_, 10);
v_precompileImports_1180_ = lean_ctor_get_uint8(v_cfg_1167_, sizeof(void*)*13 + 2);
v_dynlibs_1181_ = lean_ctor_get(v_cfg_1167_, 11);
v_plugins_1182_ = lean_ctor_get(v_cfg_1167_, 12);
v_requiresModuleSystem_1183_ = lean_ctor_get_uint8(v_cfg_1167_, sizeof(void*)*13 + 3);
v_allowNonModules_1184_ = lean_ctor_get_uint8(v_cfg_1167_, sizeof(void*)*13 + 4);
v_isSharedCheck_1191_ = !lean_is_exclusive(v_cfg_1167_);
if (v_isSharedCheck_1191_ == 0)
{
lean_object* v_unused_1192_; 
v_unused_1192_ = lean_ctor_get(v_cfg_1167_, 0);
lean_dec(v_unused_1192_);
v___x_1186_ = v_cfg_1167_;
v_isShared_1187_ = v_isSharedCheck_1191_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_plugins_1182_);
lean_inc(v_dynlibs_1181_);
lean_inc(v_platformIndependent_1179_);
lean_inc(v_weakLinkArgs_1177_);
lean_inc(v_moreLinkArgs_1176_);
lean_inc(v_moreLinkLibs_1175_);
lean_inc(v_moreLinkObjs_1174_);
lean_inc(v_weakLeancArgs_1173_);
lean_inc(v_moreServerOptions_1172_);
lean_inc(v_moreLeancArgs_1171_);
lean_inc(v_weakLeanArgs_1170_);
lean_inc(v_moreLeanArgs_1169_);
lean_dec(v_cfg_1167_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1191_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
lean_object* v___x_1189_; 
if (v_isShared_1187_ == 0)
{
lean_ctor_set(v___x_1186_, 0, v_val_1166_);
v___x_1189_ = v___x_1186_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1190_; 
v_reuseFailAlloc_1190_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1190_, 0, v_val_1166_);
lean_ctor_set(v_reuseFailAlloc_1190_, 1, v_moreLeanArgs_1169_);
lean_ctor_set(v_reuseFailAlloc_1190_, 2, v_weakLeanArgs_1170_);
lean_ctor_set(v_reuseFailAlloc_1190_, 3, v_moreLeancArgs_1171_);
lean_ctor_set(v_reuseFailAlloc_1190_, 4, v_moreServerOptions_1172_);
lean_ctor_set(v_reuseFailAlloc_1190_, 5, v_weakLeancArgs_1173_);
lean_ctor_set(v_reuseFailAlloc_1190_, 6, v_moreLinkObjs_1174_);
lean_ctor_set(v_reuseFailAlloc_1190_, 7, v_moreLinkLibs_1175_);
lean_ctor_set(v_reuseFailAlloc_1190_, 8, v_moreLinkArgs_1176_);
lean_ctor_set(v_reuseFailAlloc_1190_, 9, v_weakLinkArgs_1177_);
lean_ctor_set(v_reuseFailAlloc_1190_, 10, v_platformIndependent_1179_);
lean_ctor_set(v_reuseFailAlloc_1190_, 11, v_dynlibs_1181_);
lean_ctor_set(v_reuseFailAlloc_1190_, 12, v_plugins_1182_);
lean_ctor_set_uint8(v_reuseFailAlloc_1190_, sizeof(void*)*13, v_buildType_1168_);
lean_ctor_set_uint8(v_reuseFailAlloc_1190_, sizeof(void*)*13 + 1, v_backend_1178_);
lean_ctor_set_uint8(v_reuseFailAlloc_1190_, sizeof(void*)*13 + 2, v_precompileImports_1180_);
lean_ctor_set_uint8(v_reuseFailAlloc_1190_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1183_);
lean_ctor_set_uint8(v_reuseFailAlloc_1190_, sizeof(void*)*13 + 4, v_allowNonModules_1184_);
v___x_1189_ = v_reuseFailAlloc_1190_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
return v___x_1189_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__2(lean_object* v_f_1193_, lean_object* v_cfg_1194_){
_start:
{
uint8_t v_buildType_1195_; lean_object* v_leanOptions_1196_; lean_object* v_moreLeanArgs_1197_; lean_object* v_weakLeanArgs_1198_; lean_object* v_moreLeancArgs_1199_; lean_object* v_moreServerOptions_1200_; lean_object* v_weakLeancArgs_1201_; lean_object* v_moreLinkObjs_1202_; lean_object* v_moreLinkLibs_1203_; lean_object* v_moreLinkArgs_1204_; lean_object* v_weakLinkArgs_1205_; uint8_t v_backend_1206_; lean_object* v_platformIndependent_1207_; uint8_t v_precompileImports_1208_; lean_object* v_dynlibs_1209_; lean_object* v_plugins_1210_; uint8_t v_requiresModuleSystem_1211_; uint8_t v_allowNonModules_1212_; lean_object* v___x_1214_; uint8_t v_isShared_1215_; uint8_t v_isSharedCheck_1220_; 
v_buildType_1195_ = lean_ctor_get_uint8(v_cfg_1194_, sizeof(void*)*13);
v_leanOptions_1196_ = lean_ctor_get(v_cfg_1194_, 0);
v_moreLeanArgs_1197_ = lean_ctor_get(v_cfg_1194_, 1);
v_weakLeanArgs_1198_ = lean_ctor_get(v_cfg_1194_, 2);
v_moreLeancArgs_1199_ = lean_ctor_get(v_cfg_1194_, 3);
v_moreServerOptions_1200_ = lean_ctor_get(v_cfg_1194_, 4);
v_weakLeancArgs_1201_ = lean_ctor_get(v_cfg_1194_, 5);
v_moreLinkObjs_1202_ = lean_ctor_get(v_cfg_1194_, 6);
v_moreLinkLibs_1203_ = lean_ctor_get(v_cfg_1194_, 7);
v_moreLinkArgs_1204_ = lean_ctor_get(v_cfg_1194_, 8);
v_weakLinkArgs_1205_ = lean_ctor_get(v_cfg_1194_, 9);
v_backend_1206_ = lean_ctor_get_uint8(v_cfg_1194_, sizeof(void*)*13 + 1);
v_platformIndependent_1207_ = lean_ctor_get(v_cfg_1194_, 10);
v_precompileImports_1208_ = lean_ctor_get_uint8(v_cfg_1194_, sizeof(void*)*13 + 2);
v_dynlibs_1209_ = lean_ctor_get(v_cfg_1194_, 11);
v_plugins_1210_ = lean_ctor_get(v_cfg_1194_, 12);
v_requiresModuleSystem_1211_ = lean_ctor_get_uint8(v_cfg_1194_, sizeof(void*)*13 + 3);
v_allowNonModules_1212_ = lean_ctor_get_uint8(v_cfg_1194_, sizeof(void*)*13 + 4);
v_isSharedCheck_1220_ = !lean_is_exclusive(v_cfg_1194_);
if (v_isSharedCheck_1220_ == 0)
{
v___x_1214_ = v_cfg_1194_;
v_isShared_1215_ = v_isSharedCheck_1220_;
goto v_resetjp_1213_;
}
else
{
lean_inc(v_plugins_1210_);
lean_inc(v_dynlibs_1209_);
lean_inc(v_platformIndependent_1207_);
lean_inc(v_weakLinkArgs_1205_);
lean_inc(v_moreLinkArgs_1204_);
lean_inc(v_moreLinkLibs_1203_);
lean_inc(v_moreLinkObjs_1202_);
lean_inc(v_weakLeancArgs_1201_);
lean_inc(v_moreServerOptions_1200_);
lean_inc(v_moreLeancArgs_1199_);
lean_inc(v_weakLeanArgs_1198_);
lean_inc(v_moreLeanArgs_1197_);
lean_inc(v_leanOptions_1196_);
lean_dec(v_cfg_1194_);
v___x_1214_ = lean_box(0);
v_isShared_1215_ = v_isSharedCheck_1220_;
goto v_resetjp_1213_;
}
v_resetjp_1213_:
{
lean_object* v___x_1216_; lean_object* v___x_1218_; 
v___x_1216_ = lean_apply_1(v_f_1193_, v_leanOptions_1196_);
if (v_isShared_1215_ == 0)
{
lean_ctor_set(v___x_1214_, 0, v___x_1216_);
v___x_1218_ = v___x_1214_;
goto v_reusejp_1217_;
}
else
{
lean_object* v_reuseFailAlloc_1219_; 
v_reuseFailAlloc_1219_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1219_, 0, v___x_1216_);
lean_ctor_set(v_reuseFailAlloc_1219_, 1, v_moreLeanArgs_1197_);
lean_ctor_set(v_reuseFailAlloc_1219_, 2, v_weakLeanArgs_1198_);
lean_ctor_set(v_reuseFailAlloc_1219_, 3, v_moreLeancArgs_1199_);
lean_ctor_set(v_reuseFailAlloc_1219_, 4, v_moreServerOptions_1200_);
lean_ctor_set(v_reuseFailAlloc_1219_, 5, v_weakLeancArgs_1201_);
lean_ctor_set(v_reuseFailAlloc_1219_, 6, v_moreLinkObjs_1202_);
lean_ctor_set(v_reuseFailAlloc_1219_, 7, v_moreLinkLibs_1203_);
lean_ctor_set(v_reuseFailAlloc_1219_, 8, v_moreLinkArgs_1204_);
lean_ctor_set(v_reuseFailAlloc_1219_, 9, v_weakLinkArgs_1205_);
lean_ctor_set(v_reuseFailAlloc_1219_, 10, v_platformIndependent_1207_);
lean_ctor_set(v_reuseFailAlloc_1219_, 11, v_dynlibs_1209_);
lean_ctor_set(v_reuseFailAlloc_1219_, 12, v_plugins_1210_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*13, v_buildType_1195_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*13 + 1, v_backend_1206_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*13 + 2, v_precompileImports_1208_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1211_);
lean_ctor_set_uint8(v_reuseFailAlloc_1219_, sizeof(void*)*13 + 4, v_allowNonModules_1212_);
v___x_1218_ = v_reuseFailAlloc_1219_;
goto v_reusejp_1217_;
}
v_reusejp_1217_:
{
return v___x_1218_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__3(lean_object* v_x_1221_){
_start:
{
lean_object* v___x_1222_; 
v___x_1222_ = ((lean_object*)(l_Lake_instInhabitedLeanConfig_default___closed__0));
return v___x_1222_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_leanOptions___proj___lam__3___boxed(lean_object* v_x_1223_){
_start:
{
lean_object* v_res_1224_; 
v_res_1224_ = l_Lake_LeanConfig_leanOptions___proj___lam__3(v_x_1223_);
lean_dec_ref(v_x_1223_);
return v_res_1224_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__0(lean_object* v_cfg_1236_){
_start:
{
lean_object* v_moreLeanArgs_1237_; 
v_moreLeanArgs_1237_ = lean_ctor_get(v_cfg_1236_, 1);
lean_inc_ref(v_moreLeanArgs_1237_);
return v_moreLeanArgs_1237_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__0___boxed(lean_object* v_cfg_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l_Lake_LeanConfig_moreLeanArgs___proj___lam__0(v_cfg_1238_);
lean_dec_ref(v_cfg_1238_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__1(lean_object* v_val_1240_, lean_object* v_cfg_1241_){
_start:
{
uint8_t v_buildType_1242_; lean_object* v_leanOptions_1243_; lean_object* v_weakLeanArgs_1244_; lean_object* v_moreLeancArgs_1245_; lean_object* v_moreServerOptions_1246_; lean_object* v_weakLeancArgs_1247_; lean_object* v_moreLinkObjs_1248_; lean_object* v_moreLinkLibs_1249_; lean_object* v_moreLinkArgs_1250_; lean_object* v_weakLinkArgs_1251_; uint8_t v_backend_1252_; lean_object* v_platformIndependent_1253_; uint8_t v_precompileImports_1254_; lean_object* v_dynlibs_1255_; lean_object* v_plugins_1256_; uint8_t v_requiresModuleSystem_1257_; uint8_t v_allowNonModules_1258_; lean_object* v___x_1260_; uint8_t v_isShared_1261_; uint8_t v_isSharedCheck_1265_; 
v_buildType_1242_ = lean_ctor_get_uint8(v_cfg_1241_, sizeof(void*)*13);
v_leanOptions_1243_ = lean_ctor_get(v_cfg_1241_, 0);
v_weakLeanArgs_1244_ = lean_ctor_get(v_cfg_1241_, 2);
v_moreLeancArgs_1245_ = lean_ctor_get(v_cfg_1241_, 3);
v_moreServerOptions_1246_ = lean_ctor_get(v_cfg_1241_, 4);
v_weakLeancArgs_1247_ = lean_ctor_get(v_cfg_1241_, 5);
v_moreLinkObjs_1248_ = lean_ctor_get(v_cfg_1241_, 6);
v_moreLinkLibs_1249_ = lean_ctor_get(v_cfg_1241_, 7);
v_moreLinkArgs_1250_ = lean_ctor_get(v_cfg_1241_, 8);
v_weakLinkArgs_1251_ = lean_ctor_get(v_cfg_1241_, 9);
v_backend_1252_ = lean_ctor_get_uint8(v_cfg_1241_, sizeof(void*)*13 + 1);
v_platformIndependent_1253_ = lean_ctor_get(v_cfg_1241_, 10);
v_precompileImports_1254_ = lean_ctor_get_uint8(v_cfg_1241_, sizeof(void*)*13 + 2);
v_dynlibs_1255_ = lean_ctor_get(v_cfg_1241_, 11);
v_plugins_1256_ = lean_ctor_get(v_cfg_1241_, 12);
v_requiresModuleSystem_1257_ = lean_ctor_get_uint8(v_cfg_1241_, sizeof(void*)*13 + 3);
v_allowNonModules_1258_ = lean_ctor_get_uint8(v_cfg_1241_, sizeof(void*)*13 + 4);
v_isSharedCheck_1265_ = !lean_is_exclusive(v_cfg_1241_);
if (v_isSharedCheck_1265_ == 0)
{
lean_object* v_unused_1266_; 
v_unused_1266_ = lean_ctor_get(v_cfg_1241_, 1);
lean_dec(v_unused_1266_);
v___x_1260_ = v_cfg_1241_;
v_isShared_1261_ = v_isSharedCheck_1265_;
goto v_resetjp_1259_;
}
else
{
lean_inc(v_plugins_1256_);
lean_inc(v_dynlibs_1255_);
lean_inc(v_platformIndependent_1253_);
lean_inc(v_weakLinkArgs_1251_);
lean_inc(v_moreLinkArgs_1250_);
lean_inc(v_moreLinkLibs_1249_);
lean_inc(v_moreLinkObjs_1248_);
lean_inc(v_weakLeancArgs_1247_);
lean_inc(v_moreServerOptions_1246_);
lean_inc(v_moreLeancArgs_1245_);
lean_inc(v_weakLeanArgs_1244_);
lean_inc(v_leanOptions_1243_);
lean_dec(v_cfg_1241_);
v___x_1260_ = lean_box(0);
v_isShared_1261_ = v_isSharedCheck_1265_;
goto v_resetjp_1259_;
}
v_resetjp_1259_:
{
lean_object* v___x_1263_; 
if (v_isShared_1261_ == 0)
{
lean_ctor_set(v___x_1260_, 1, v_val_1240_);
v___x_1263_ = v___x_1260_;
goto v_reusejp_1262_;
}
else
{
lean_object* v_reuseFailAlloc_1264_; 
v_reuseFailAlloc_1264_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v_leanOptions_1243_);
lean_ctor_set(v_reuseFailAlloc_1264_, 1, v_val_1240_);
lean_ctor_set(v_reuseFailAlloc_1264_, 2, v_weakLeanArgs_1244_);
lean_ctor_set(v_reuseFailAlloc_1264_, 3, v_moreLeancArgs_1245_);
lean_ctor_set(v_reuseFailAlloc_1264_, 4, v_moreServerOptions_1246_);
lean_ctor_set(v_reuseFailAlloc_1264_, 5, v_weakLeancArgs_1247_);
lean_ctor_set(v_reuseFailAlloc_1264_, 6, v_moreLinkObjs_1248_);
lean_ctor_set(v_reuseFailAlloc_1264_, 7, v_moreLinkLibs_1249_);
lean_ctor_set(v_reuseFailAlloc_1264_, 8, v_moreLinkArgs_1250_);
lean_ctor_set(v_reuseFailAlloc_1264_, 9, v_weakLinkArgs_1251_);
lean_ctor_set(v_reuseFailAlloc_1264_, 10, v_platformIndependent_1253_);
lean_ctor_set(v_reuseFailAlloc_1264_, 11, v_dynlibs_1255_);
lean_ctor_set(v_reuseFailAlloc_1264_, 12, v_plugins_1256_);
lean_ctor_set_uint8(v_reuseFailAlloc_1264_, sizeof(void*)*13, v_buildType_1242_);
lean_ctor_set_uint8(v_reuseFailAlloc_1264_, sizeof(void*)*13 + 1, v_backend_1252_);
lean_ctor_set_uint8(v_reuseFailAlloc_1264_, sizeof(void*)*13 + 2, v_precompileImports_1254_);
lean_ctor_set_uint8(v_reuseFailAlloc_1264_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1257_);
lean_ctor_set_uint8(v_reuseFailAlloc_1264_, sizeof(void*)*13 + 4, v_allowNonModules_1258_);
v___x_1263_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1262_;
}
v_reusejp_1262_:
{
return v___x_1263_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__2(lean_object* v_f_1267_, lean_object* v_cfg_1268_){
_start:
{
uint8_t v_buildType_1269_; lean_object* v_leanOptions_1270_; lean_object* v_moreLeanArgs_1271_; lean_object* v_weakLeanArgs_1272_; lean_object* v_moreLeancArgs_1273_; lean_object* v_moreServerOptions_1274_; lean_object* v_weakLeancArgs_1275_; lean_object* v_moreLinkObjs_1276_; lean_object* v_moreLinkLibs_1277_; lean_object* v_moreLinkArgs_1278_; lean_object* v_weakLinkArgs_1279_; uint8_t v_backend_1280_; lean_object* v_platformIndependent_1281_; uint8_t v_precompileImports_1282_; lean_object* v_dynlibs_1283_; lean_object* v_plugins_1284_; uint8_t v_requiresModuleSystem_1285_; uint8_t v_allowNonModules_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1294_; 
v_buildType_1269_ = lean_ctor_get_uint8(v_cfg_1268_, sizeof(void*)*13);
v_leanOptions_1270_ = lean_ctor_get(v_cfg_1268_, 0);
v_moreLeanArgs_1271_ = lean_ctor_get(v_cfg_1268_, 1);
v_weakLeanArgs_1272_ = lean_ctor_get(v_cfg_1268_, 2);
v_moreLeancArgs_1273_ = lean_ctor_get(v_cfg_1268_, 3);
v_moreServerOptions_1274_ = lean_ctor_get(v_cfg_1268_, 4);
v_weakLeancArgs_1275_ = lean_ctor_get(v_cfg_1268_, 5);
v_moreLinkObjs_1276_ = lean_ctor_get(v_cfg_1268_, 6);
v_moreLinkLibs_1277_ = lean_ctor_get(v_cfg_1268_, 7);
v_moreLinkArgs_1278_ = lean_ctor_get(v_cfg_1268_, 8);
v_weakLinkArgs_1279_ = lean_ctor_get(v_cfg_1268_, 9);
v_backend_1280_ = lean_ctor_get_uint8(v_cfg_1268_, sizeof(void*)*13 + 1);
v_platformIndependent_1281_ = lean_ctor_get(v_cfg_1268_, 10);
v_precompileImports_1282_ = lean_ctor_get_uint8(v_cfg_1268_, sizeof(void*)*13 + 2);
v_dynlibs_1283_ = lean_ctor_get(v_cfg_1268_, 11);
v_plugins_1284_ = lean_ctor_get(v_cfg_1268_, 12);
v_requiresModuleSystem_1285_ = lean_ctor_get_uint8(v_cfg_1268_, sizeof(void*)*13 + 3);
v_allowNonModules_1286_ = lean_ctor_get_uint8(v_cfg_1268_, sizeof(void*)*13 + 4);
v_isSharedCheck_1294_ = !lean_is_exclusive(v_cfg_1268_);
if (v_isSharedCheck_1294_ == 0)
{
v___x_1288_ = v_cfg_1268_;
v_isShared_1289_ = v_isSharedCheck_1294_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_plugins_1284_);
lean_inc(v_dynlibs_1283_);
lean_inc(v_platformIndependent_1281_);
lean_inc(v_weakLinkArgs_1279_);
lean_inc(v_moreLinkArgs_1278_);
lean_inc(v_moreLinkLibs_1277_);
lean_inc(v_moreLinkObjs_1276_);
lean_inc(v_weakLeancArgs_1275_);
lean_inc(v_moreServerOptions_1274_);
lean_inc(v_moreLeancArgs_1273_);
lean_inc(v_weakLeanArgs_1272_);
lean_inc(v_moreLeanArgs_1271_);
lean_inc(v_leanOptions_1270_);
lean_dec(v_cfg_1268_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1294_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___x_1290_; lean_object* v___x_1292_; 
v___x_1290_ = lean_apply_1(v_f_1267_, v_moreLeanArgs_1271_);
if (v_isShared_1289_ == 0)
{
lean_ctor_set(v___x_1288_, 1, v___x_1290_);
v___x_1292_ = v___x_1288_;
goto v_reusejp_1291_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v_leanOptions_1270_);
lean_ctor_set(v_reuseFailAlloc_1293_, 1, v___x_1290_);
lean_ctor_set(v_reuseFailAlloc_1293_, 2, v_weakLeanArgs_1272_);
lean_ctor_set(v_reuseFailAlloc_1293_, 3, v_moreLeancArgs_1273_);
lean_ctor_set(v_reuseFailAlloc_1293_, 4, v_moreServerOptions_1274_);
lean_ctor_set(v_reuseFailAlloc_1293_, 5, v_weakLeancArgs_1275_);
lean_ctor_set(v_reuseFailAlloc_1293_, 6, v_moreLinkObjs_1276_);
lean_ctor_set(v_reuseFailAlloc_1293_, 7, v_moreLinkLibs_1277_);
lean_ctor_set(v_reuseFailAlloc_1293_, 8, v_moreLinkArgs_1278_);
lean_ctor_set(v_reuseFailAlloc_1293_, 9, v_weakLinkArgs_1279_);
lean_ctor_set(v_reuseFailAlloc_1293_, 10, v_platformIndependent_1281_);
lean_ctor_set(v_reuseFailAlloc_1293_, 11, v_dynlibs_1283_);
lean_ctor_set(v_reuseFailAlloc_1293_, 12, v_plugins_1284_);
lean_ctor_set_uint8(v_reuseFailAlloc_1293_, sizeof(void*)*13, v_buildType_1269_);
lean_ctor_set_uint8(v_reuseFailAlloc_1293_, sizeof(void*)*13 + 1, v_backend_1280_);
lean_ctor_set_uint8(v_reuseFailAlloc_1293_, sizeof(void*)*13 + 2, v_precompileImports_1282_);
lean_ctor_set_uint8(v_reuseFailAlloc_1293_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1285_);
lean_ctor_set_uint8(v_reuseFailAlloc_1293_, sizeof(void*)*13 + 4, v_allowNonModules_1286_);
v___x_1292_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1291_;
}
v_reusejp_1291_:
{
return v___x_1292_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__3(lean_object* v_x_1295_){
_start:
{
lean_object* v___x_1296_; 
v___x_1296_ = ((lean_object*)(l_Lake_BuildType_leanArgs___redArg___closed__0));
return v___x_1296_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeanArgs___proj___lam__3___boxed(lean_object* v_x_1297_){
_start:
{
lean_object* v_res_1298_; 
v_res_1298_ = l_Lake_LeanConfig_moreLeanArgs___proj___lam__3(v_x_1297_);
lean_dec_ref(v_x_1297_);
return v_res_1298_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___lam__0(lean_object* v_cfg_1310_){
_start:
{
lean_object* v_weakLeanArgs_1311_; 
v_weakLeanArgs_1311_ = lean_ctor_get(v_cfg_1310_, 2);
lean_inc_ref(v_weakLeanArgs_1311_);
return v_weakLeanArgs_1311_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___lam__0___boxed(lean_object* v_cfg_1312_){
_start:
{
lean_object* v_res_1313_; 
v_res_1313_ = l_Lake_LeanConfig_weakLeanArgs___proj___lam__0(v_cfg_1312_);
lean_dec_ref(v_cfg_1312_);
return v_res_1313_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___lam__1(lean_object* v_val_1314_, lean_object* v_cfg_1315_){
_start:
{
uint8_t v_buildType_1316_; lean_object* v_leanOptions_1317_; lean_object* v_moreLeanArgs_1318_; lean_object* v_moreLeancArgs_1319_; lean_object* v_moreServerOptions_1320_; lean_object* v_weakLeancArgs_1321_; lean_object* v_moreLinkObjs_1322_; lean_object* v_moreLinkLibs_1323_; lean_object* v_moreLinkArgs_1324_; lean_object* v_weakLinkArgs_1325_; uint8_t v_backend_1326_; lean_object* v_platformIndependent_1327_; uint8_t v_precompileImports_1328_; lean_object* v_dynlibs_1329_; lean_object* v_plugins_1330_; uint8_t v_requiresModuleSystem_1331_; uint8_t v_allowNonModules_1332_; lean_object* v___x_1334_; uint8_t v_isShared_1335_; uint8_t v_isSharedCheck_1339_; 
v_buildType_1316_ = lean_ctor_get_uint8(v_cfg_1315_, sizeof(void*)*13);
v_leanOptions_1317_ = lean_ctor_get(v_cfg_1315_, 0);
v_moreLeanArgs_1318_ = lean_ctor_get(v_cfg_1315_, 1);
v_moreLeancArgs_1319_ = lean_ctor_get(v_cfg_1315_, 3);
v_moreServerOptions_1320_ = lean_ctor_get(v_cfg_1315_, 4);
v_weakLeancArgs_1321_ = lean_ctor_get(v_cfg_1315_, 5);
v_moreLinkObjs_1322_ = lean_ctor_get(v_cfg_1315_, 6);
v_moreLinkLibs_1323_ = lean_ctor_get(v_cfg_1315_, 7);
v_moreLinkArgs_1324_ = lean_ctor_get(v_cfg_1315_, 8);
v_weakLinkArgs_1325_ = lean_ctor_get(v_cfg_1315_, 9);
v_backend_1326_ = lean_ctor_get_uint8(v_cfg_1315_, sizeof(void*)*13 + 1);
v_platformIndependent_1327_ = lean_ctor_get(v_cfg_1315_, 10);
v_precompileImports_1328_ = lean_ctor_get_uint8(v_cfg_1315_, sizeof(void*)*13 + 2);
v_dynlibs_1329_ = lean_ctor_get(v_cfg_1315_, 11);
v_plugins_1330_ = lean_ctor_get(v_cfg_1315_, 12);
v_requiresModuleSystem_1331_ = lean_ctor_get_uint8(v_cfg_1315_, sizeof(void*)*13 + 3);
v_allowNonModules_1332_ = lean_ctor_get_uint8(v_cfg_1315_, sizeof(void*)*13 + 4);
v_isSharedCheck_1339_ = !lean_is_exclusive(v_cfg_1315_);
if (v_isSharedCheck_1339_ == 0)
{
lean_object* v_unused_1340_; 
v_unused_1340_ = lean_ctor_get(v_cfg_1315_, 2);
lean_dec(v_unused_1340_);
v___x_1334_ = v_cfg_1315_;
v_isShared_1335_ = v_isSharedCheck_1339_;
goto v_resetjp_1333_;
}
else
{
lean_inc(v_plugins_1330_);
lean_inc(v_dynlibs_1329_);
lean_inc(v_platformIndependent_1327_);
lean_inc(v_weakLinkArgs_1325_);
lean_inc(v_moreLinkArgs_1324_);
lean_inc(v_moreLinkLibs_1323_);
lean_inc(v_moreLinkObjs_1322_);
lean_inc(v_weakLeancArgs_1321_);
lean_inc(v_moreServerOptions_1320_);
lean_inc(v_moreLeancArgs_1319_);
lean_inc(v_moreLeanArgs_1318_);
lean_inc(v_leanOptions_1317_);
lean_dec(v_cfg_1315_);
v___x_1334_ = lean_box(0);
v_isShared_1335_ = v_isSharedCheck_1339_;
goto v_resetjp_1333_;
}
v_resetjp_1333_:
{
lean_object* v___x_1337_; 
if (v_isShared_1335_ == 0)
{
lean_ctor_set(v___x_1334_, 2, v_val_1314_);
v___x_1337_ = v___x_1334_;
goto v_reusejp_1336_;
}
else
{
lean_object* v_reuseFailAlloc_1338_; 
v_reuseFailAlloc_1338_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1338_, 0, v_leanOptions_1317_);
lean_ctor_set(v_reuseFailAlloc_1338_, 1, v_moreLeanArgs_1318_);
lean_ctor_set(v_reuseFailAlloc_1338_, 2, v_val_1314_);
lean_ctor_set(v_reuseFailAlloc_1338_, 3, v_moreLeancArgs_1319_);
lean_ctor_set(v_reuseFailAlloc_1338_, 4, v_moreServerOptions_1320_);
lean_ctor_set(v_reuseFailAlloc_1338_, 5, v_weakLeancArgs_1321_);
lean_ctor_set(v_reuseFailAlloc_1338_, 6, v_moreLinkObjs_1322_);
lean_ctor_set(v_reuseFailAlloc_1338_, 7, v_moreLinkLibs_1323_);
lean_ctor_set(v_reuseFailAlloc_1338_, 8, v_moreLinkArgs_1324_);
lean_ctor_set(v_reuseFailAlloc_1338_, 9, v_weakLinkArgs_1325_);
lean_ctor_set(v_reuseFailAlloc_1338_, 10, v_platformIndependent_1327_);
lean_ctor_set(v_reuseFailAlloc_1338_, 11, v_dynlibs_1329_);
lean_ctor_set(v_reuseFailAlloc_1338_, 12, v_plugins_1330_);
lean_ctor_set_uint8(v_reuseFailAlloc_1338_, sizeof(void*)*13, v_buildType_1316_);
lean_ctor_set_uint8(v_reuseFailAlloc_1338_, sizeof(void*)*13 + 1, v_backend_1326_);
lean_ctor_set_uint8(v_reuseFailAlloc_1338_, sizeof(void*)*13 + 2, v_precompileImports_1328_);
lean_ctor_set_uint8(v_reuseFailAlloc_1338_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1331_);
lean_ctor_set_uint8(v_reuseFailAlloc_1338_, sizeof(void*)*13 + 4, v_allowNonModules_1332_);
v___x_1337_ = v_reuseFailAlloc_1338_;
goto v_reusejp_1336_;
}
v_reusejp_1336_:
{
return v___x_1337_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeanArgs___proj___lam__2(lean_object* v_f_1341_, lean_object* v_cfg_1342_){
_start:
{
uint8_t v_buildType_1343_; lean_object* v_leanOptions_1344_; lean_object* v_moreLeanArgs_1345_; lean_object* v_weakLeanArgs_1346_; lean_object* v_moreLeancArgs_1347_; lean_object* v_moreServerOptions_1348_; lean_object* v_weakLeancArgs_1349_; lean_object* v_moreLinkObjs_1350_; lean_object* v_moreLinkLibs_1351_; lean_object* v_moreLinkArgs_1352_; lean_object* v_weakLinkArgs_1353_; uint8_t v_backend_1354_; lean_object* v_platformIndependent_1355_; uint8_t v_precompileImports_1356_; lean_object* v_dynlibs_1357_; lean_object* v_plugins_1358_; uint8_t v_requiresModuleSystem_1359_; uint8_t v_allowNonModules_1360_; lean_object* v___x_1362_; uint8_t v_isShared_1363_; uint8_t v_isSharedCheck_1368_; 
v_buildType_1343_ = lean_ctor_get_uint8(v_cfg_1342_, sizeof(void*)*13);
v_leanOptions_1344_ = lean_ctor_get(v_cfg_1342_, 0);
v_moreLeanArgs_1345_ = lean_ctor_get(v_cfg_1342_, 1);
v_weakLeanArgs_1346_ = lean_ctor_get(v_cfg_1342_, 2);
v_moreLeancArgs_1347_ = lean_ctor_get(v_cfg_1342_, 3);
v_moreServerOptions_1348_ = lean_ctor_get(v_cfg_1342_, 4);
v_weakLeancArgs_1349_ = lean_ctor_get(v_cfg_1342_, 5);
v_moreLinkObjs_1350_ = lean_ctor_get(v_cfg_1342_, 6);
v_moreLinkLibs_1351_ = lean_ctor_get(v_cfg_1342_, 7);
v_moreLinkArgs_1352_ = lean_ctor_get(v_cfg_1342_, 8);
v_weakLinkArgs_1353_ = lean_ctor_get(v_cfg_1342_, 9);
v_backend_1354_ = lean_ctor_get_uint8(v_cfg_1342_, sizeof(void*)*13 + 1);
v_platformIndependent_1355_ = lean_ctor_get(v_cfg_1342_, 10);
v_precompileImports_1356_ = lean_ctor_get_uint8(v_cfg_1342_, sizeof(void*)*13 + 2);
v_dynlibs_1357_ = lean_ctor_get(v_cfg_1342_, 11);
v_plugins_1358_ = lean_ctor_get(v_cfg_1342_, 12);
v_requiresModuleSystem_1359_ = lean_ctor_get_uint8(v_cfg_1342_, sizeof(void*)*13 + 3);
v_allowNonModules_1360_ = lean_ctor_get_uint8(v_cfg_1342_, sizeof(void*)*13 + 4);
v_isSharedCheck_1368_ = !lean_is_exclusive(v_cfg_1342_);
if (v_isSharedCheck_1368_ == 0)
{
v___x_1362_ = v_cfg_1342_;
v_isShared_1363_ = v_isSharedCheck_1368_;
goto v_resetjp_1361_;
}
else
{
lean_inc(v_plugins_1358_);
lean_inc(v_dynlibs_1357_);
lean_inc(v_platformIndependent_1355_);
lean_inc(v_weakLinkArgs_1353_);
lean_inc(v_moreLinkArgs_1352_);
lean_inc(v_moreLinkLibs_1351_);
lean_inc(v_moreLinkObjs_1350_);
lean_inc(v_weakLeancArgs_1349_);
lean_inc(v_moreServerOptions_1348_);
lean_inc(v_moreLeancArgs_1347_);
lean_inc(v_weakLeanArgs_1346_);
lean_inc(v_moreLeanArgs_1345_);
lean_inc(v_leanOptions_1344_);
lean_dec(v_cfg_1342_);
v___x_1362_ = lean_box(0);
v_isShared_1363_ = v_isSharedCheck_1368_;
goto v_resetjp_1361_;
}
v_resetjp_1361_:
{
lean_object* v___x_1364_; lean_object* v___x_1366_; 
v___x_1364_ = lean_apply_1(v_f_1341_, v_weakLeanArgs_1346_);
if (v_isShared_1363_ == 0)
{
lean_ctor_set(v___x_1362_, 2, v___x_1364_);
v___x_1366_ = v___x_1362_;
goto v_reusejp_1365_;
}
else
{
lean_object* v_reuseFailAlloc_1367_; 
v_reuseFailAlloc_1367_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1367_, 0, v_leanOptions_1344_);
lean_ctor_set(v_reuseFailAlloc_1367_, 1, v_moreLeanArgs_1345_);
lean_ctor_set(v_reuseFailAlloc_1367_, 2, v___x_1364_);
lean_ctor_set(v_reuseFailAlloc_1367_, 3, v_moreLeancArgs_1347_);
lean_ctor_set(v_reuseFailAlloc_1367_, 4, v_moreServerOptions_1348_);
lean_ctor_set(v_reuseFailAlloc_1367_, 5, v_weakLeancArgs_1349_);
lean_ctor_set(v_reuseFailAlloc_1367_, 6, v_moreLinkObjs_1350_);
lean_ctor_set(v_reuseFailAlloc_1367_, 7, v_moreLinkLibs_1351_);
lean_ctor_set(v_reuseFailAlloc_1367_, 8, v_moreLinkArgs_1352_);
lean_ctor_set(v_reuseFailAlloc_1367_, 9, v_weakLinkArgs_1353_);
lean_ctor_set(v_reuseFailAlloc_1367_, 10, v_platformIndependent_1355_);
lean_ctor_set(v_reuseFailAlloc_1367_, 11, v_dynlibs_1357_);
lean_ctor_set(v_reuseFailAlloc_1367_, 12, v_plugins_1358_);
lean_ctor_set_uint8(v_reuseFailAlloc_1367_, sizeof(void*)*13, v_buildType_1343_);
lean_ctor_set_uint8(v_reuseFailAlloc_1367_, sizeof(void*)*13 + 1, v_backend_1354_);
lean_ctor_set_uint8(v_reuseFailAlloc_1367_, sizeof(void*)*13 + 2, v_precompileImports_1356_);
lean_ctor_set_uint8(v_reuseFailAlloc_1367_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1359_);
lean_ctor_set_uint8(v_reuseFailAlloc_1367_, sizeof(void*)*13 + 4, v_allowNonModules_1360_);
v___x_1366_ = v_reuseFailAlloc_1367_;
goto v_reusejp_1365_;
}
v_reusejp_1365_:
{
return v___x_1366_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___lam__0(lean_object* v_cfg_1379_){
_start:
{
lean_object* v_moreLeancArgs_1380_; 
v_moreLeancArgs_1380_ = lean_ctor_get(v_cfg_1379_, 3);
lean_inc_ref(v_moreLeancArgs_1380_);
return v_moreLeancArgs_1380_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___lam__0___boxed(lean_object* v_cfg_1381_){
_start:
{
lean_object* v_res_1382_; 
v_res_1382_ = l_Lake_LeanConfig_moreLeancArgs___proj___lam__0(v_cfg_1381_);
lean_dec_ref(v_cfg_1381_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___lam__1(lean_object* v_val_1383_, lean_object* v_cfg_1384_){
_start:
{
uint8_t v_buildType_1385_; lean_object* v_leanOptions_1386_; lean_object* v_moreLeanArgs_1387_; lean_object* v_weakLeanArgs_1388_; lean_object* v_moreServerOptions_1389_; lean_object* v_weakLeancArgs_1390_; lean_object* v_moreLinkObjs_1391_; lean_object* v_moreLinkLibs_1392_; lean_object* v_moreLinkArgs_1393_; lean_object* v_weakLinkArgs_1394_; uint8_t v_backend_1395_; lean_object* v_platformIndependent_1396_; uint8_t v_precompileImports_1397_; lean_object* v_dynlibs_1398_; lean_object* v_plugins_1399_; uint8_t v_requiresModuleSystem_1400_; uint8_t v_allowNonModules_1401_; lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1408_; 
v_buildType_1385_ = lean_ctor_get_uint8(v_cfg_1384_, sizeof(void*)*13);
v_leanOptions_1386_ = lean_ctor_get(v_cfg_1384_, 0);
v_moreLeanArgs_1387_ = lean_ctor_get(v_cfg_1384_, 1);
v_weakLeanArgs_1388_ = lean_ctor_get(v_cfg_1384_, 2);
v_moreServerOptions_1389_ = lean_ctor_get(v_cfg_1384_, 4);
v_weakLeancArgs_1390_ = lean_ctor_get(v_cfg_1384_, 5);
v_moreLinkObjs_1391_ = lean_ctor_get(v_cfg_1384_, 6);
v_moreLinkLibs_1392_ = lean_ctor_get(v_cfg_1384_, 7);
v_moreLinkArgs_1393_ = lean_ctor_get(v_cfg_1384_, 8);
v_weakLinkArgs_1394_ = lean_ctor_get(v_cfg_1384_, 9);
v_backend_1395_ = lean_ctor_get_uint8(v_cfg_1384_, sizeof(void*)*13 + 1);
v_platformIndependent_1396_ = lean_ctor_get(v_cfg_1384_, 10);
v_precompileImports_1397_ = lean_ctor_get_uint8(v_cfg_1384_, sizeof(void*)*13 + 2);
v_dynlibs_1398_ = lean_ctor_get(v_cfg_1384_, 11);
v_plugins_1399_ = lean_ctor_get(v_cfg_1384_, 12);
v_requiresModuleSystem_1400_ = lean_ctor_get_uint8(v_cfg_1384_, sizeof(void*)*13 + 3);
v_allowNonModules_1401_ = lean_ctor_get_uint8(v_cfg_1384_, sizeof(void*)*13 + 4);
v_isSharedCheck_1408_ = !lean_is_exclusive(v_cfg_1384_);
if (v_isSharedCheck_1408_ == 0)
{
lean_object* v_unused_1409_; 
v_unused_1409_ = lean_ctor_get(v_cfg_1384_, 3);
lean_dec(v_unused_1409_);
v___x_1403_ = v_cfg_1384_;
v_isShared_1404_ = v_isSharedCheck_1408_;
goto v_resetjp_1402_;
}
else
{
lean_inc(v_plugins_1399_);
lean_inc(v_dynlibs_1398_);
lean_inc(v_platformIndependent_1396_);
lean_inc(v_weakLinkArgs_1394_);
lean_inc(v_moreLinkArgs_1393_);
lean_inc(v_moreLinkLibs_1392_);
lean_inc(v_moreLinkObjs_1391_);
lean_inc(v_weakLeancArgs_1390_);
lean_inc(v_moreServerOptions_1389_);
lean_inc(v_weakLeanArgs_1388_);
lean_inc(v_moreLeanArgs_1387_);
lean_inc(v_leanOptions_1386_);
lean_dec(v_cfg_1384_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1408_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
lean_object* v___x_1406_; 
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 3, v_val_1383_);
v___x_1406_ = v___x_1403_;
goto v_reusejp_1405_;
}
else
{
lean_object* v_reuseFailAlloc_1407_; 
v_reuseFailAlloc_1407_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1407_, 0, v_leanOptions_1386_);
lean_ctor_set(v_reuseFailAlloc_1407_, 1, v_moreLeanArgs_1387_);
lean_ctor_set(v_reuseFailAlloc_1407_, 2, v_weakLeanArgs_1388_);
lean_ctor_set(v_reuseFailAlloc_1407_, 3, v_val_1383_);
lean_ctor_set(v_reuseFailAlloc_1407_, 4, v_moreServerOptions_1389_);
lean_ctor_set(v_reuseFailAlloc_1407_, 5, v_weakLeancArgs_1390_);
lean_ctor_set(v_reuseFailAlloc_1407_, 6, v_moreLinkObjs_1391_);
lean_ctor_set(v_reuseFailAlloc_1407_, 7, v_moreLinkLibs_1392_);
lean_ctor_set(v_reuseFailAlloc_1407_, 8, v_moreLinkArgs_1393_);
lean_ctor_set(v_reuseFailAlloc_1407_, 9, v_weakLinkArgs_1394_);
lean_ctor_set(v_reuseFailAlloc_1407_, 10, v_platformIndependent_1396_);
lean_ctor_set(v_reuseFailAlloc_1407_, 11, v_dynlibs_1398_);
lean_ctor_set(v_reuseFailAlloc_1407_, 12, v_plugins_1399_);
lean_ctor_set_uint8(v_reuseFailAlloc_1407_, sizeof(void*)*13, v_buildType_1385_);
lean_ctor_set_uint8(v_reuseFailAlloc_1407_, sizeof(void*)*13 + 1, v_backend_1395_);
lean_ctor_set_uint8(v_reuseFailAlloc_1407_, sizeof(void*)*13 + 2, v_precompileImports_1397_);
lean_ctor_set_uint8(v_reuseFailAlloc_1407_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1400_);
lean_ctor_set_uint8(v_reuseFailAlloc_1407_, sizeof(void*)*13 + 4, v_allowNonModules_1401_);
v___x_1406_ = v_reuseFailAlloc_1407_;
goto v_reusejp_1405_;
}
v_reusejp_1405_:
{
return v___x_1406_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLeancArgs___proj___lam__2(lean_object* v_f_1410_, lean_object* v_cfg_1411_){
_start:
{
uint8_t v_buildType_1412_; lean_object* v_leanOptions_1413_; lean_object* v_moreLeanArgs_1414_; lean_object* v_weakLeanArgs_1415_; lean_object* v_moreLeancArgs_1416_; lean_object* v_moreServerOptions_1417_; lean_object* v_weakLeancArgs_1418_; lean_object* v_moreLinkObjs_1419_; lean_object* v_moreLinkLibs_1420_; lean_object* v_moreLinkArgs_1421_; lean_object* v_weakLinkArgs_1422_; uint8_t v_backend_1423_; lean_object* v_platformIndependent_1424_; uint8_t v_precompileImports_1425_; lean_object* v_dynlibs_1426_; lean_object* v_plugins_1427_; uint8_t v_requiresModuleSystem_1428_; uint8_t v_allowNonModules_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1437_; 
v_buildType_1412_ = lean_ctor_get_uint8(v_cfg_1411_, sizeof(void*)*13);
v_leanOptions_1413_ = lean_ctor_get(v_cfg_1411_, 0);
v_moreLeanArgs_1414_ = lean_ctor_get(v_cfg_1411_, 1);
v_weakLeanArgs_1415_ = lean_ctor_get(v_cfg_1411_, 2);
v_moreLeancArgs_1416_ = lean_ctor_get(v_cfg_1411_, 3);
v_moreServerOptions_1417_ = lean_ctor_get(v_cfg_1411_, 4);
v_weakLeancArgs_1418_ = lean_ctor_get(v_cfg_1411_, 5);
v_moreLinkObjs_1419_ = lean_ctor_get(v_cfg_1411_, 6);
v_moreLinkLibs_1420_ = lean_ctor_get(v_cfg_1411_, 7);
v_moreLinkArgs_1421_ = lean_ctor_get(v_cfg_1411_, 8);
v_weakLinkArgs_1422_ = lean_ctor_get(v_cfg_1411_, 9);
v_backend_1423_ = lean_ctor_get_uint8(v_cfg_1411_, sizeof(void*)*13 + 1);
v_platformIndependent_1424_ = lean_ctor_get(v_cfg_1411_, 10);
v_precompileImports_1425_ = lean_ctor_get_uint8(v_cfg_1411_, sizeof(void*)*13 + 2);
v_dynlibs_1426_ = lean_ctor_get(v_cfg_1411_, 11);
v_plugins_1427_ = lean_ctor_get(v_cfg_1411_, 12);
v_requiresModuleSystem_1428_ = lean_ctor_get_uint8(v_cfg_1411_, sizeof(void*)*13 + 3);
v_allowNonModules_1429_ = lean_ctor_get_uint8(v_cfg_1411_, sizeof(void*)*13 + 4);
v_isSharedCheck_1437_ = !lean_is_exclusive(v_cfg_1411_);
if (v_isSharedCheck_1437_ == 0)
{
v___x_1431_ = v_cfg_1411_;
v_isShared_1432_ = v_isSharedCheck_1437_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_plugins_1427_);
lean_inc(v_dynlibs_1426_);
lean_inc(v_platformIndependent_1424_);
lean_inc(v_weakLinkArgs_1422_);
lean_inc(v_moreLinkArgs_1421_);
lean_inc(v_moreLinkLibs_1420_);
lean_inc(v_moreLinkObjs_1419_);
lean_inc(v_weakLeancArgs_1418_);
lean_inc(v_moreServerOptions_1417_);
lean_inc(v_moreLeancArgs_1416_);
lean_inc(v_weakLeanArgs_1415_);
lean_inc(v_moreLeanArgs_1414_);
lean_inc(v_leanOptions_1413_);
lean_dec(v_cfg_1411_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1437_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
lean_object* v___x_1433_; lean_object* v___x_1435_; 
v___x_1433_ = lean_apply_1(v_f_1410_, v_moreLeancArgs_1416_);
if (v_isShared_1432_ == 0)
{
lean_ctor_set(v___x_1431_, 3, v___x_1433_);
v___x_1435_ = v___x_1431_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v_leanOptions_1413_);
lean_ctor_set(v_reuseFailAlloc_1436_, 1, v_moreLeanArgs_1414_);
lean_ctor_set(v_reuseFailAlloc_1436_, 2, v_weakLeanArgs_1415_);
lean_ctor_set(v_reuseFailAlloc_1436_, 3, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1436_, 4, v_moreServerOptions_1417_);
lean_ctor_set(v_reuseFailAlloc_1436_, 5, v_weakLeancArgs_1418_);
lean_ctor_set(v_reuseFailAlloc_1436_, 6, v_moreLinkObjs_1419_);
lean_ctor_set(v_reuseFailAlloc_1436_, 7, v_moreLinkLibs_1420_);
lean_ctor_set(v_reuseFailAlloc_1436_, 8, v_moreLinkArgs_1421_);
lean_ctor_set(v_reuseFailAlloc_1436_, 9, v_weakLinkArgs_1422_);
lean_ctor_set(v_reuseFailAlloc_1436_, 10, v_platformIndependent_1424_);
lean_ctor_set(v_reuseFailAlloc_1436_, 11, v_dynlibs_1426_);
lean_ctor_set(v_reuseFailAlloc_1436_, 12, v_plugins_1427_);
lean_ctor_set_uint8(v_reuseFailAlloc_1436_, sizeof(void*)*13, v_buildType_1412_);
lean_ctor_set_uint8(v_reuseFailAlloc_1436_, sizeof(void*)*13 + 1, v_backend_1423_);
lean_ctor_set_uint8(v_reuseFailAlloc_1436_, sizeof(void*)*13 + 2, v_precompileImports_1425_);
lean_ctor_set_uint8(v_reuseFailAlloc_1436_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1428_);
lean_ctor_set_uint8(v_reuseFailAlloc_1436_, sizeof(void*)*13 + 4, v_allowNonModules_1429_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreServerOptions___proj___lam__0(lean_object* v_cfg_1448_){
_start:
{
lean_object* v_moreServerOptions_1449_; 
v_moreServerOptions_1449_ = lean_ctor_get(v_cfg_1448_, 4);
lean_inc_ref(v_moreServerOptions_1449_);
return v_moreServerOptions_1449_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreServerOptions___proj___lam__0___boxed(lean_object* v_cfg_1450_){
_start:
{
lean_object* v_res_1451_; 
v_res_1451_ = l_Lake_LeanConfig_moreServerOptions___proj___lam__0(v_cfg_1450_);
lean_dec_ref(v_cfg_1450_);
return v_res_1451_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreServerOptions___proj___lam__1(lean_object* v_val_1452_, lean_object* v_cfg_1453_){
_start:
{
uint8_t v_buildType_1454_; lean_object* v_leanOptions_1455_; lean_object* v_moreLeanArgs_1456_; lean_object* v_weakLeanArgs_1457_; lean_object* v_moreLeancArgs_1458_; lean_object* v_weakLeancArgs_1459_; lean_object* v_moreLinkObjs_1460_; lean_object* v_moreLinkLibs_1461_; lean_object* v_moreLinkArgs_1462_; lean_object* v_weakLinkArgs_1463_; uint8_t v_backend_1464_; lean_object* v_platformIndependent_1465_; uint8_t v_precompileImports_1466_; lean_object* v_dynlibs_1467_; lean_object* v_plugins_1468_; uint8_t v_requiresModuleSystem_1469_; uint8_t v_allowNonModules_1470_; lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1477_; 
v_buildType_1454_ = lean_ctor_get_uint8(v_cfg_1453_, sizeof(void*)*13);
v_leanOptions_1455_ = lean_ctor_get(v_cfg_1453_, 0);
v_moreLeanArgs_1456_ = lean_ctor_get(v_cfg_1453_, 1);
v_weakLeanArgs_1457_ = lean_ctor_get(v_cfg_1453_, 2);
v_moreLeancArgs_1458_ = lean_ctor_get(v_cfg_1453_, 3);
v_weakLeancArgs_1459_ = lean_ctor_get(v_cfg_1453_, 5);
v_moreLinkObjs_1460_ = lean_ctor_get(v_cfg_1453_, 6);
v_moreLinkLibs_1461_ = lean_ctor_get(v_cfg_1453_, 7);
v_moreLinkArgs_1462_ = lean_ctor_get(v_cfg_1453_, 8);
v_weakLinkArgs_1463_ = lean_ctor_get(v_cfg_1453_, 9);
v_backend_1464_ = lean_ctor_get_uint8(v_cfg_1453_, sizeof(void*)*13 + 1);
v_platformIndependent_1465_ = lean_ctor_get(v_cfg_1453_, 10);
v_precompileImports_1466_ = lean_ctor_get_uint8(v_cfg_1453_, sizeof(void*)*13 + 2);
v_dynlibs_1467_ = lean_ctor_get(v_cfg_1453_, 11);
v_plugins_1468_ = lean_ctor_get(v_cfg_1453_, 12);
v_requiresModuleSystem_1469_ = lean_ctor_get_uint8(v_cfg_1453_, sizeof(void*)*13 + 3);
v_allowNonModules_1470_ = lean_ctor_get_uint8(v_cfg_1453_, sizeof(void*)*13 + 4);
v_isSharedCheck_1477_ = !lean_is_exclusive(v_cfg_1453_);
if (v_isSharedCheck_1477_ == 0)
{
lean_object* v_unused_1478_; 
v_unused_1478_ = lean_ctor_get(v_cfg_1453_, 4);
lean_dec(v_unused_1478_);
v___x_1472_ = v_cfg_1453_;
v_isShared_1473_ = v_isSharedCheck_1477_;
goto v_resetjp_1471_;
}
else
{
lean_inc(v_plugins_1468_);
lean_inc(v_dynlibs_1467_);
lean_inc(v_platformIndependent_1465_);
lean_inc(v_weakLinkArgs_1463_);
lean_inc(v_moreLinkArgs_1462_);
lean_inc(v_moreLinkLibs_1461_);
lean_inc(v_moreLinkObjs_1460_);
lean_inc(v_weakLeancArgs_1459_);
lean_inc(v_moreLeancArgs_1458_);
lean_inc(v_weakLeanArgs_1457_);
lean_inc(v_moreLeanArgs_1456_);
lean_inc(v_leanOptions_1455_);
lean_dec(v_cfg_1453_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1477_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v___x_1475_; 
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 4, v_val_1452_);
v___x_1475_ = v___x_1472_;
goto v_reusejp_1474_;
}
else
{
lean_object* v_reuseFailAlloc_1476_; 
v_reuseFailAlloc_1476_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1476_, 0, v_leanOptions_1455_);
lean_ctor_set(v_reuseFailAlloc_1476_, 1, v_moreLeanArgs_1456_);
lean_ctor_set(v_reuseFailAlloc_1476_, 2, v_weakLeanArgs_1457_);
lean_ctor_set(v_reuseFailAlloc_1476_, 3, v_moreLeancArgs_1458_);
lean_ctor_set(v_reuseFailAlloc_1476_, 4, v_val_1452_);
lean_ctor_set(v_reuseFailAlloc_1476_, 5, v_weakLeancArgs_1459_);
lean_ctor_set(v_reuseFailAlloc_1476_, 6, v_moreLinkObjs_1460_);
lean_ctor_set(v_reuseFailAlloc_1476_, 7, v_moreLinkLibs_1461_);
lean_ctor_set(v_reuseFailAlloc_1476_, 8, v_moreLinkArgs_1462_);
lean_ctor_set(v_reuseFailAlloc_1476_, 9, v_weakLinkArgs_1463_);
lean_ctor_set(v_reuseFailAlloc_1476_, 10, v_platformIndependent_1465_);
lean_ctor_set(v_reuseFailAlloc_1476_, 11, v_dynlibs_1467_);
lean_ctor_set(v_reuseFailAlloc_1476_, 12, v_plugins_1468_);
lean_ctor_set_uint8(v_reuseFailAlloc_1476_, sizeof(void*)*13, v_buildType_1454_);
lean_ctor_set_uint8(v_reuseFailAlloc_1476_, sizeof(void*)*13 + 1, v_backend_1464_);
lean_ctor_set_uint8(v_reuseFailAlloc_1476_, sizeof(void*)*13 + 2, v_precompileImports_1466_);
lean_ctor_set_uint8(v_reuseFailAlloc_1476_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1469_);
lean_ctor_set_uint8(v_reuseFailAlloc_1476_, sizeof(void*)*13 + 4, v_allowNonModules_1470_);
v___x_1475_ = v_reuseFailAlloc_1476_;
goto v_reusejp_1474_;
}
v_reusejp_1474_:
{
return v___x_1475_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreServerOptions___proj___lam__2(lean_object* v_f_1479_, lean_object* v_cfg_1480_){
_start:
{
uint8_t v_buildType_1481_; lean_object* v_leanOptions_1482_; lean_object* v_moreLeanArgs_1483_; lean_object* v_weakLeanArgs_1484_; lean_object* v_moreLeancArgs_1485_; lean_object* v_moreServerOptions_1486_; lean_object* v_weakLeancArgs_1487_; lean_object* v_moreLinkObjs_1488_; lean_object* v_moreLinkLibs_1489_; lean_object* v_moreLinkArgs_1490_; lean_object* v_weakLinkArgs_1491_; uint8_t v_backend_1492_; lean_object* v_platformIndependent_1493_; uint8_t v_precompileImports_1494_; lean_object* v_dynlibs_1495_; lean_object* v_plugins_1496_; uint8_t v_requiresModuleSystem_1497_; uint8_t v_allowNonModules_1498_; lean_object* v___x_1500_; uint8_t v_isShared_1501_; uint8_t v_isSharedCheck_1506_; 
v_buildType_1481_ = lean_ctor_get_uint8(v_cfg_1480_, sizeof(void*)*13);
v_leanOptions_1482_ = lean_ctor_get(v_cfg_1480_, 0);
v_moreLeanArgs_1483_ = lean_ctor_get(v_cfg_1480_, 1);
v_weakLeanArgs_1484_ = lean_ctor_get(v_cfg_1480_, 2);
v_moreLeancArgs_1485_ = lean_ctor_get(v_cfg_1480_, 3);
v_moreServerOptions_1486_ = lean_ctor_get(v_cfg_1480_, 4);
v_weakLeancArgs_1487_ = lean_ctor_get(v_cfg_1480_, 5);
v_moreLinkObjs_1488_ = lean_ctor_get(v_cfg_1480_, 6);
v_moreLinkLibs_1489_ = lean_ctor_get(v_cfg_1480_, 7);
v_moreLinkArgs_1490_ = lean_ctor_get(v_cfg_1480_, 8);
v_weakLinkArgs_1491_ = lean_ctor_get(v_cfg_1480_, 9);
v_backend_1492_ = lean_ctor_get_uint8(v_cfg_1480_, sizeof(void*)*13 + 1);
v_platformIndependent_1493_ = lean_ctor_get(v_cfg_1480_, 10);
v_precompileImports_1494_ = lean_ctor_get_uint8(v_cfg_1480_, sizeof(void*)*13 + 2);
v_dynlibs_1495_ = lean_ctor_get(v_cfg_1480_, 11);
v_plugins_1496_ = lean_ctor_get(v_cfg_1480_, 12);
v_requiresModuleSystem_1497_ = lean_ctor_get_uint8(v_cfg_1480_, sizeof(void*)*13 + 3);
v_allowNonModules_1498_ = lean_ctor_get_uint8(v_cfg_1480_, sizeof(void*)*13 + 4);
v_isSharedCheck_1506_ = !lean_is_exclusive(v_cfg_1480_);
if (v_isSharedCheck_1506_ == 0)
{
v___x_1500_ = v_cfg_1480_;
v_isShared_1501_ = v_isSharedCheck_1506_;
goto v_resetjp_1499_;
}
else
{
lean_inc(v_plugins_1496_);
lean_inc(v_dynlibs_1495_);
lean_inc(v_platformIndependent_1493_);
lean_inc(v_weakLinkArgs_1491_);
lean_inc(v_moreLinkArgs_1490_);
lean_inc(v_moreLinkLibs_1489_);
lean_inc(v_moreLinkObjs_1488_);
lean_inc(v_weakLeancArgs_1487_);
lean_inc(v_moreServerOptions_1486_);
lean_inc(v_moreLeancArgs_1485_);
lean_inc(v_weakLeanArgs_1484_);
lean_inc(v_moreLeanArgs_1483_);
lean_inc(v_leanOptions_1482_);
lean_dec(v_cfg_1480_);
v___x_1500_ = lean_box(0);
v_isShared_1501_ = v_isSharedCheck_1506_;
goto v_resetjp_1499_;
}
v_resetjp_1499_:
{
lean_object* v___x_1502_; lean_object* v___x_1504_; 
v___x_1502_ = lean_apply_1(v_f_1479_, v_moreServerOptions_1486_);
if (v_isShared_1501_ == 0)
{
lean_ctor_set(v___x_1500_, 4, v___x_1502_);
v___x_1504_ = v___x_1500_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1505_; 
v_reuseFailAlloc_1505_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1505_, 0, v_leanOptions_1482_);
lean_ctor_set(v_reuseFailAlloc_1505_, 1, v_moreLeanArgs_1483_);
lean_ctor_set(v_reuseFailAlloc_1505_, 2, v_weakLeanArgs_1484_);
lean_ctor_set(v_reuseFailAlloc_1505_, 3, v_moreLeancArgs_1485_);
lean_ctor_set(v_reuseFailAlloc_1505_, 4, v___x_1502_);
lean_ctor_set(v_reuseFailAlloc_1505_, 5, v_weakLeancArgs_1487_);
lean_ctor_set(v_reuseFailAlloc_1505_, 6, v_moreLinkObjs_1488_);
lean_ctor_set(v_reuseFailAlloc_1505_, 7, v_moreLinkLibs_1489_);
lean_ctor_set(v_reuseFailAlloc_1505_, 8, v_moreLinkArgs_1490_);
lean_ctor_set(v_reuseFailAlloc_1505_, 9, v_weakLinkArgs_1491_);
lean_ctor_set(v_reuseFailAlloc_1505_, 10, v_platformIndependent_1493_);
lean_ctor_set(v_reuseFailAlloc_1505_, 11, v_dynlibs_1495_);
lean_ctor_set(v_reuseFailAlloc_1505_, 12, v_plugins_1496_);
lean_ctor_set_uint8(v_reuseFailAlloc_1505_, sizeof(void*)*13, v_buildType_1481_);
lean_ctor_set_uint8(v_reuseFailAlloc_1505_, sizeof(void*)*13 + 1, v_backend_1492_);
lean_ctor_set_uint8(v_reuseFailAlloc_1505_, sizeof(void*)*13 + 2, v_precompileImports_1494_);
lean_ctor_set_uint8(v_reuseFailAlloc_1505_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1497_);
lean_ctor_set_uint8(v_reuseFailAlloc_1505_, sizeof(void*)*13 + 4, v_allowNonModules_1498_);
v___x_1504_ = v_reuseFailAlloc_1505_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
return v___x_1504_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___lam__0(lean_object* v_cfg_1517_){
_start:
{
lean_object* v_weakLeancArgs_1518_; 
v_weakLeancArgs_1518_ = lean_ctor_get(v_cfg_1517_, 5);
lean_inc_ref(v_weakLeancArgs_1518_);
return v_weakLeancArgs_1518_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___lam__0___boxed(lean_object* v_cfg_1519_){
_start:
{
lean_object* v_res_1520_; 
v_res_1520_ = l_Lake_LeanConfig_weakLeancArgs___proj___lam__0(v_cfg_1519_);
lean_dec_ref(v_cfg_1519_);
return v_res_1520_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___lam__1(lean_object* v_val_1521_, lean_object* v_cfg_1522_){
_start:
{
uint8_t v_buildType_1523_; lean_object* v_leanOptions_1524_; lean_object* v_moreLeanArgs_1525_; lean_object* v_weakLeanArgs_1526_; lean_object* v_moreLeancArgs_1527_; lean_object* v_moreServerOptions_1528_; lean_object* v_moreLinkObjs_1529_; lean_object* v_moreLinkLibs_1530_; lean_object* v_moreLinkArgs_1531_; lean_object* v_weakLinkArgs_1532_; uint8_t v_backend_1533_; lean_object* v_platformIndependent_1534_; uint8_t v_precompileImports_1535_; lean_object* v_dynlibs_1536_; lean_object* v_plugins_1537_; uint8_t v_requiresModuleSystem_1538_; uint8_t v_allowNonModules_1539_; lean_object* v___x_1541_; uint8_t v_isShared_1542_; uint8_t v_isSharedCheck_1546_; 
v_buildType_1523_ = lean_ctor_get_uint8(v_cfg_1522_, sizeof(void*)*13);
v_leanOptions_1524_ = lean_ctor_get(v_cfg_1522_, 0);
v_moreLeanArgs_1525_ = lean_ctor_get(v_cfg_1522_, 1);
v_weakLeanArgs_1526_ = lean_ctor_get(v_cfg_1522_, 2);
v_moreLeancArgs_1527_ = lean_ctor_get(v_cfg_1522_, 3);
v_moreServerOptions_1528_ = lean_ctor_get(v_cfg_1522_, 4);
v_moreLinkObjs_1529_ = lean_ctor_get(v_cfg_1522_, 6);
v_moreLinkLibs_1530_ = lean_ctor_get(v_cfg_1522_, 7);
v_moreLinkArgs_1531_ = lean_ctor_get(v_cfg_1522_, 8);
v_weakLinkArgs_1532_ = lean_ctor_get(v_cfg_1522_, 9);
v_backend_1533_ = lean_ctor_get_uint8(v_cfg_1522_, sizeof(void*)*13 + 1);
v_platformIndependent_1534_ = lean_ctor_get(v_cfg_1522_, 10);
v_precompileImports_1535_ = lean_ctor_get_uint8(v_cfg_1522_, sizeof(void*)*13 + 2);
v_dynlibs_1536_ = lean_ctor_get(v_cfg_1522_, 11);
v_plugins_1537_ = lean_ctor_get(v_cfg_1522_, 12);
v_requiresModuleSystem_1538_ = lean_ctor_get_uint8(v_cfg_1522_, sizeof(void*)*13 + 3);
v_allowNonModules_1539_ = lean_ctor_get_uint8(v_cfg_1522_, sizeof(void*)*13 + 4);
v_isSharedCheck_1546_ = !lean_is_exclusive(v_cfg_1522_);
if (v_isSharedCheck_1546_ == 0)
{
lean_object* v_unused_1547_; 
v_unused_1547_ = lean_ctor_get(v_cfg_1522_, 5);
lean_dec(v_unused_1547_);
v___x_1541_ = v_cfg_1522_;
v_isShared_1542_ = v_isSharedCheck_1546_;
goto v_resetjp_1540_;
}
else
{
lean_inc(v_plugins_1537_);
lean_inc(v_dynlibs_1536_);
lean_inc(v_platformIndependent_1534_);
lean_inc(v_weakLinkArgs_1532_);
lean_inc(v_moreLinkArgs_1531_);
lean_inc(v_moreLinkLibs_1530_);
lean_inc(v_moreLinkObjs_1529_);
lean_inc(v_moreServerOptions_1528_);
lean_inc(v_moreLeancArgs_1527_);
lean_inc(v_weakLeanArgs_1526_);
lean_inc(v_moreLeanArgs_1525_);
lean_inc(v_leanOptions_1524_);
lean_dec(v_cfg_1522_);
v___x_1541_ = lean_box(0);
v_isShared_1542_ = v_isSharedCheck_1546_;
goto v_resetjp_1540_;
}
v_resetjp_1540_:
{
lean_object* v___x_1544_; 
if (v_isShared_1542_ == 0)
{
lean_ctor_set(v___x_1541_, 5, v_val_1521_);
v___x_1544_ = v___x_1541_;
goto v_reusejp_1543_;
}
else
{
lean_object* v_reuseFailAlloc_1545_; 
v_reuseFailAlloc_1545_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1545_, 0, v_leanOptions_1524_);
lean_ctor_set(v_reuseFailAlloc_1545_, 1, v_moreLeanArgs_1525_);
lean_ctor_set(v_reuseFailAlloc_1545_, 2, v_weakLeanArgs_1526_);
lean_ctor_set(v_reuseFailAlloc_1545_, 3, v_moreLeancArgs_1527_);
lean_ctor_set(v_reuseFailAlloc_1545_, 4, v_moreServerOptions_1528_);
lean_ctor_set(v_reuseFailAlloc_1545_, 5, v_val_1521_);
lean_ctor_set(v_reuseFailAlloc_1545_, 6, v_moreLinkObjs_1529_);
lean_ctor_set(v_reuseFailAlloc_1545_, 7, v_moreLinkLibs_1530_);
lean_ctor_set(v_reuseFailAlloc_1545_, 8, v_moreLinkArgs_1531_);
lean_ctor_set(v_reuseFailAlloc_1545_, 9, v_weakLinkArgs_1532_);
lean_ctor_set(v_reuseFailAlloc_1545_, 10, v_platformIndependent_1534_);
lean_ctor_set(v_reuseFailAlloc_1545_, 11, v_dynlibs_1536_);
lean_ctor_set(v_reuseFailAlloc_1545_, 12, v_plugins_1537_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13, v_buildType_1523_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 1, v_backend_1533_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 2, v_precompileImports_1535_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1538_);
lean_ctor_set_uint8(v_reuseFailAlloc_1545_, sizeof(void*)*13 + 4, v_allowNonModules_1539_);
v___x_1544_ = v_reuseFailAlloc_1545_;
goto v_reusejp_1543_;
}
v_reusejp_1543_:
{
return v___x_1544_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLeancArgs___proj___lam__2(lean_object* v_f_1548_, lean_object* v_cfg_1549_){
_start:
{
uint8_t v_buildType_1550_; lean_object* v_leanOptions_1551_; lean_object* v_moreLeanArgs_1552_; lean_object* v_weakLeanArgs_1553_; lean_object* v_moreLeancArgs_1554_; lean_object* v_moreServerOptions_1555_; lean_object* v_weakLeancArgs_1556_; lean_object* v_moreLinkObjs_1557_; lean_object* v_moreLinkLibs_1558_; lean_object* v_moreLinkArgs_1559_; lean_object* v_weakLinkArgs_1560_; uint8_t v_backend_1561_; lean_object* v_platformIndependent_1562_; uint8_t v_precompileImports_1563_; lean_object* v_dynlibs_1564_; lean_object* v_plugins_1565_; uint8_t v_requiresModuleSystem_1566_; uint8_t v_allowNonModules_1567_; lean_object* v___x_1569_; uint8_t v_isShared_1570_; uint8_t v_isSharedCheck_1575_; 
v_buildType_1550_ = lean_ctor_get_uint8(v_cfg_1549_, sizeof(void*)*13);
v_leanOptions_1551_ = lean_ctor_get(v_cfg_1549_, 0);
v_moreLeanArgs_1552_ = lean_ctor_get(v_cfg_1549_, 1);
v_weakLeanArgs_1553_ = lean_ctor_get(v_cfg_1549_, 2);
v_moreLeancArgs_1554_ = lean_ctor_get(v_cfg_1549_, 3);
v_moreServerOptions_1555_ = lean_ctor_get(v_cfg_1549_, 4);
v_weakLeancArgs_1556_ = lean_ctor_get(v_cfg_1549_, 5);
v_moreLinkObjs_1557_ = lean_ctor_get(v_cfg_1549_, 6);
v_moreLinkLibs_1558_ = lean_ctor_get(v_cfg_1549_, 7);
v_moreLinkArgs_1559_ = lean_ctor_get(v_cfg_1549_, 8);
v_weakLinkArgs_1560_ = lean_ctor_get(v_cfg_1549_, 9);
v_backend_1561_ = lean_ctor_get_uint8(v_cfg_1549_, sizeof(void*)*13 + 1);
v_platformIndependent_1562_ = lean_ctor_get(v_cfg_1549_, 10);
v_precompileImports_1563_ = lean_ctor_get_uint8(v_cfg_1549_, sizeof(void*)*13 + 2);
v_dynlibs_1564_ = lean_ctor_get(v_cfg_1549_, 11);
v_plugins_1565_ = lean_ctor_get(v_cfg_1549_, 12);
v_requiresModuleSystem_1566_ = lean_ctor_get_uint8(v_cfg_1549_, sizeof(void*)*13 + 3);
v_allowNonModules_1567_ = lean_ctor_get_uint8(v_cfg_1549_, sizeof(void*)*13 + 4);
v_isSharedCheck_1575_ = !lean_is_exclusive(v_cfg_1549_);
if (v_isSharedCheck_1575_ == 0)
{
v___x_1569_ = v_cfg_1549_;
v_isShared_1570_ = v_isSharedCheck_1575_;
goto v_resetjp_1568_;
}
else
{
lean_inc(v_plugins_1565_);
lean_inc(v_dynlibs_1564_);
lean_inc(v_platformIndependent_1562_);
lean_inc(v_weakLinkArgs_1560_);
lean_inc(v_moreLinkArgs_1559_);
lean_inc(v_moreLinkLibs_1558_);
lean_inc(v_moreLinkObjs_1557_);
lean_inc(v_weakLeancArgs_1556_);
lean_inc(v_moreServerOptions_1555_);
lean_inc(v_moreLeancArgs_1554_);
lean_inc(v_weakLeanArgs_1553_);
lean_inc(v_moreLeanArgs_1552_);
lean_inc(v_leanOptions_1551_);
lean_dec(v_cfg_1549_);
v___x_1569_ = lean_box(0);
v_isShared_1570_ = v_isSharedCheck_1575_;
goto v_resetjp_1568_;
}
v_resetjp_1568_:
{
lean_object* v___x_1571_; lean_object* v___x_1573_; 
v___x_1571_ = lean_apply_1(v_f_1548_, v_weakLeancArgs_1556_);
if (v_isShared_1570_ == 0)
{
lean_ctor_set(v___x_1569_, 5, v___x_1571_);
v___x_1573_ = v___x_1569_;
goto v_reusejp_1572_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v_leanOptions_1551_);
lean_ctor_set(v_reuseFailAlloc_1574_, 1, v_moreLeanArgs_1552_);
lean_ctor_set(v_reuseFailAlloc_1574_, 2, v_weakLeanArgs_1553_);
lean_ctor_set(v_reuseFailAlloc_1574_, 3, v_moreLeancArgs_1554_);
lean_ctor_set(v_reuseFailAlloc_1574_, 4, v_moreServerOptions_1555_);
lean_ctor_set(v_reuseFailAlloc_1574_, 5, v___x_1571_);
lean_ctor_set(v_reuseFailAlloc_1574_, 6, v_moreLinkObjs_1557_);
lean_ctor_set(v_reuseFailAlloc_1574_, 7, v_moreLinkLibs_1558_);
lean_ctor_set(v_reuseFailAlloc_1574_, 8, v_moreLinkArgs_1559_);
lean_ctor_set(v_reuseFailAlloc_1574_, 9, v_weakLinkArgs_1560_);
lean_ctor_set(v_reuseFailAlloc_1574_, 10, v_platformIndependent_1562_);
lean_ctor_set(v_reuseFailAlloc_1574_, 11, v_dynlibs_1564_);
lean_ctor_set(v_reuseFailAlloc_1574_, 12, v_plugins_1565_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13, v_buildType_1550_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 1, v_backend_1561_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 2, v_precompileImports_1563_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1566_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 4, v_allowNonModules_1567_);
v___x_1573_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1572_;
}
v_reusejp_1572_:
{
return v___x_1573_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__0(lean_object* v_cfg_1586_){
_start:
{
lean_object* v_moreLinkObjs_1587_; 
v_moreLinkObjs_1587_ = lean_ctor_get(v_cfg_1586_, 6);
lean_inc_ref(v_moreLinkObjs_1587_);
return v_moreLinkObjs_1587_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__0___boxed(lean_object* v_cfg_1588_){
_start:
{
lean_object* v_res_1589_; 
v_res_1589_ = l_Lake_LeanConfig_moreLinkObjs___proj___lam__0(v_cfg_1588_);
lean_dec_ref(v_cfg_1588_);
return v_res_1589_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__1(lean_object* v_val_1590_, lean_object* v_cfg_1591_){
_start:
{
uint8_t v_buildType_1592_; lean_object* v_leanOptions_1593_; lean_object* v_moreLeanArgs_1594_; lean_object* v_weakLeanArgs_1595_; lean_object* v_moreLeancArgs_1596_; lean_object* v_moreServerOptions_1597_; lean_object* v_weakLeancArgs_1598_; lean_object* v_moreLinkLibs_1599_; lean_object* v_moreLinkArgs_1600_; lean_object* v_weakLinkArgs_1601_; uint8_t v_backend_1602_; lean_object* v_platformIndependent_1603_; uint8_t v_precompileImports_1604_; lean_object* v_dynlibs_1605_; lean_object* v_plugins_1606_; uint8_t v_requiresModuleSystem_1607_; uint8_t v_allowNonModules_1608_; lean_object* v___x_1610_; uint8_t v_isShared_1611_; uint8_t v_isSharedCheck_1615_; 
v_buildType_1592_ = lean_ctor_get_uint8(v_cfg_1591_, sizeof(void*)*13);
v_leanOptions_1593_ = lean_ctor_get(v_cfg_1591_, 0);
v_moreLeanArgs_1594_ = lean_ctor_get(v_cfg_1591_, 1);
v_weakLeanArgs_1595_ = lean_ctor_get(v_cfg_1591_, 2);
v_moreLeancArgs_1596_ = lean_ctor_get(v_cfg_1591_, 3);
v_moreServerOptions_1597_ = lean_ctor_get(v_cfg_1591_, 4);
v_weakLeancArgs_1598_ = lean_ctor_get(v_cfg_1591_, 5);
v_moreLinkLibs_1599_ = lean_ctor_get(v_cfg_1591_, 7);
v_moreLinkArgs_1600_ = lean_ctor_get(v_cfg_1591_, 8);
v_weakLinkArgs_1601_ = lean_ctor_get(v_cfg_1591_, 9);
v_backend_1602_ = lean_ctor_get_uint8(v_cfg_1591_, sizeof(void*)*13 + 1);
v_platformIndependent_1603_ = lean_ctor_get(v_cfg_1591_, 10);
v_precompileImports_1604_ = lean_ctor_get_uint8(v_cfg_1591_, sizeof(void*)*13 + 2);
v_dynlibs_1605_ = lean_ctor_get(v_cfg_1591_, 11);
v_plugins_1606_ = lean_ctor_get(v_cfg_1591_, 12);
v_requiresModuleSystem_1607_ = lean_ctor_get_uint8(v_cfg_1591_, sizeof(void*)*13 + 3);
v_allowNonModules_1608_ = lean_ctor_get_uint8(v_cfg_1591_, sizeof(void*)*13 + 4);
v_isSharedCheck_1615_ = !lean_is_exclusive(v_cfg_1591_);
if (v_isSharedCheck_1615_ == 0)
{
lean_object* v_unused_1616_; 
v_unused_1616_ = lean_ctor_get(v_cfg_1591_, 6);
lean_dec(v_unused_1616_);
v___x_1610_ = v_cfg_1591_;
v_isShared_1611_ = v_isSharedCheck_1615_;
goto v_resetjp_1609_;
}
else
{
lean_inc(v_plugins_1606_);
lean_inc(v_dynlibs_1605_);
lean_inc(v_platformIndependent_1603_);
lean_inc(v_weakLinkArgs_1601_);
lean_inc(v_moreLinkArgs_1600_);
lean_inc(v_moreLinkLibs_1599_);
lean_inc(v_weakLeancArgs_1598_);
lean_inc(v_moreServerOptions_1597_);
lean_inc(v_moreLeancArgs_1596_);
lean_inc(v_weakLeanArgs_1595_);
lean_inc(v_moreLeanArgs_1594_);
lean_inc(v_leanOptions_1593_);
lean_dec(v_cfg_1591_);
v___x_1610_ = lean_box(0);
v_isShared_1611_ = v_isSharedCheck_1615_;
goto v_resetjp_1609_;
}
v_resetjp_1609_:
{
lean_object* v___x_1613_; 
if (v_isShared_1611_ == 0)
{
lean_ctor_set(v___x_1610_, 6, v_val_1590_);
v___x_1613_ = v___x_1610_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v_leanOptions_1593_);
lean_ctor_set(v_reuseFailAlloc_1614_, 1, v_moreLeanArgs_1594_);
lean_ctor_set(v_reuseFailAlloc_1614_, 2, v_weakLeanArgs_1595_);
lean_ctor_set(v_reuseFailAlloc_1614_, 3, v_moreLeancArgs_1596_);
lean_ctor_set(v_reuseFailAlloc_1614_, 4, v_moreServerOptions_1597_);
lean_ctor_set(v_reuseFailAlloc_1614_, 5, v_weakLeancArgs_1598_);
lean_ctor_set(v_reuseFailAlloc_1614_, 6, v_val_1590_);
lean_ctor_set(v_reuseFailAlloc_1614_, 7, v_moreLinkLibs_1599_);
lean_ctor_set(v_reuseFailAlloc_1614_, 8, v_moreLinkArgs_1600_);
lean_ctor_set(v_reuseFailAlloc_1614_, 9, v_weakLinkArgs_1601_);
lean_ctor_set(v_reuseFailAlloc_1614_, 10, v_platformIndependent_1603_);
lean_ctor_set(v_reuseFailAlloc_1614_, 11, v_dynlibs_1605_);
lean_ctor_set(v_reuseFailAlloc_1614_, 12, v_plugins_1606_);
lean_ctor_set_uint8(v_reuseFailAlloc_1614_, sizeof(void*)*13, v_buildType_1592_);
lean_ctor_set_uint8(v_reuseFailAlloc_1614_, sizeof(void*)*13 + 1, v_backend_1602_);
lean_ctor_set_uint8(v_reuseFailAlloc_1614_, sizeof(void*)*13 + 2, v_precompileImports_1604_);
lean_ctor_set_uint8(v_reuseFailAlloc_1614_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1607_);
lean_ctor_set_uint8(v_reuseFailAlloc_1614_, sizeof(void*)*13 + 4, v_allowNonModules_1608_);
v___x_1613_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
return v___x_1613_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__2(lean_object* v_f_1617_, lean_object* v_cfg_1618_){
_start:
{
uint8_t v_buildType_1619_; lean_object* v_leanOptions_1620_; lean_object* v_moreLeanArgs_1621_; lean_object* v_weakLeanArgs_1622_; lean_object* v_moreLeancArgs_1623_; lean_object* v_moreServerOptions_1624_; lean_object* v_weakLeancArgs_1625_; lean_object* v_moreLinkObjs_1626_; lean_object* v_moreLinkLibs_1627_; lean_object* v_moreLinkArgs_1628_; lean_object* v_weakLinkArgs_1629_; uint8_t v_backend_1630_; lean_object* v_platformIndependent_1631_; uint8_t v_precompileImports_1632_; lean_object* v_dynlibs_1633_; lean_object* v_plugins_1634_; uint8_t v_requiresModuleSystem_1635_; uint8_t v_allowNonModules_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1644_; 
v_buildType_1619_ = lean_ctor_get_uint8(v_cfg_1618_, sizeof(void*)*13);
v_leanOptions_1620_ = lean_ctor_get(v_cfg_1618_, 0);
v_moreLeanArgs_1621_ = lean_ctor_get(v_cfg_1618_, 1);
v_weakLeanArgs_1622_ = lean_ctor_get(v_cfg_1618_, 2);
v_moreLeancArgs_1623_ = lean_ctor_get(v_cfg_1618_, 3);
v_moreServerOptions_1624_ = lean_ctor_get(v_cfg_1618_, 4);
v_weakLeancArgs_1625_ = lean_ctor_get(v_cfg_1618_, 5);
v_moreLinkObjs_1626_ = lean_ctor_get(v_cfg_1618_, 6);
v_moreLinkLibs_1627_ = lean_ctor_get(v_cfg_1618_, 7);
v_moreLinkArgs_1628_ = lean_ctor_get(v_cfg_1618_, 8);
v_weakLinkArgs_1629_ = lean_ctor_get(v_cfg_1618_, 9);
v_backend_1630_ = lean_ctor_get_uint8(v_cfg_1618_, sizeof(void*)*13 + 1);
v_platformIndependent_1631_ = lean_ctor_get(v_cfg_1618_, 10);
v_precompileImports_1632_ = lean_ctor_get_uint8(v_cfg_1618_, sizeof(void*)*13 + 2);
v_dynlibs_1633_ = lean_ctor_get(v_cfg_1618_, 11);
v_plugins_1634_ = lean_ctor_get(v_cfg_1618_, 12);
v_requiresModuleSystem_1635_ = lean_ctor_get_uint8(v_cfg_1618_, sizeof(void*)*13 + 3);
v_allowNonModules_1636_ = lean_ctor_get_uint8(v_cfg_1618_, sizeof(void*)*13 + 4);
v_isSharedCheck_1644_ = !lean_is_exclusive(v_cfg_1618_);
if (v_isSharedCheck_1644_ == 0)
{
v___x_1638_ = v_cfg_1618_;
v_isShared_1639_ = v_isSharedCheck_1644_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_plugins_1634_);
lean_inc(v_dynlibs_1633_);
lean_inc(v_platformIndependent_1631_);
lean_inc(v_weakLinkArgs_1629_);
lean_inc(v_moreLinkArgs_1628_);
lean_inc(v_moreLinkLibs_1627_);
lean_inc(v_moreLinkObjs_1626_);
lean_inc(v_weakLeancArgs_1625_);
lean_inc(v_moreServerOptions_1624_);
lean_inc(v_moreLeancArgs_1623_);
lean_inc(v_weakLeanArgs_1622_);
lean_inc(v_moreLeanArgs_1621_);
lean_inc(v_leanOptions_1620_);
lean_dec(v_cfg_1618_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1644_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1640_; lean_object* v___x_1642_; 
v___x_1640_ = lean_apply_1(v_f_1617_, v_moreLinkObjs_1626_);
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 6, v___x_1640_);
v___x_1642_ = v___x_1638_;
goto v_reusejp_1641_;
}
else
{
lean_object* v_reuseFailAlloc_1643_; 
v_reuseFailAlloc_1643_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1643_, 0, v_leanOptions_1620_);
lean_ctor_set(v_reuseFailAlloc_1643_, 1, v_moreLeanArgs_1621_);
lean_ctor_set(v_reuseFailAlloc_1643_, 2, v_weakLeanArgs_1622_);
lean_ctor_set(v_reuseFailAlloc_1643_, 3, v_moreLeancArgs_1623_);
lean_ctor_set(v_reuseFailAlloc_1643_, 4, v_moreServerOptions_1624_);
lean_ctor_set(v_reuseFailAlloc_1643_, 5, v_weakLeancArgs_1625_);
lean_ctor_set(v_reuseFailAlloc_1643_, 6, v___x_1640_);
lean_ctor_set(v_reuseFailAlloc_1643_, 7, v_moreLinkLibs_1627_);
lean_ctor_set(v_reuseFailAlloc_1643_, 8, v_moreLinkArgs_1628_);
lean_ctor_set(v_reuseFailAlloc_1643_, 9, v_weakLinkArgs_1629_);
lean_ctor_set(v_reuseFailAlloc_1643_, 10, v_platformIndependent_1631_);
lean_ctor_set(v_reuseFailAlloc_1643_, 11, v_dynlibs_1633_);
lean_ctor_set(v_reuseFailAlloc_1643_, 12, v_plugins_1634_);
lean_ctor_set_uint8(v_reuseFailAlloc_1643_, sizeof(void*)*13, v_buildType_1619_);
lean_ctor_set_uint8(v_reuseFailAlloc_1643_, sizeof(void*)*13 + 1, v_backend_1630_);
lean_ctor_set_uint8(v_reuseFailAlloc_1643_, sizeof(void*)*13 + 2, v_precompileImports_1632_);
lean_ctor_set_uint8(v_reuseFailAlloc_1643_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1635_);
lean_ctor_set_uint8(v_reuseFailAlloc_1643_, sizeof(void*)*13 + 4, v_allowNonModules_1636_);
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
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__3(lean_object* v_x_1647_){
_start:
{
lean_object* v___x_1648_; 
v___x_1648_ = ((lean_object*)(l_Lake_LeanConfig_moreLinkObjs___proj___lam__3___closed__0));
return v___x_1648_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkObjs___proj___lam__3___boxed(lean_object* v_x_1649_){
_start:
{
lean_object* v_res_1650_; 
v_res_1650_ = l_Lake_LeanConfig_moreLinkObjs___proj___lam__3(v_x_1649_);
lean_dec_ref(v_x_1649_);
return v_res_1650_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___lam__0(lean_object* v_cfg_1662_){
_start:
{
lean_object* v_moreLinkLibs_1663_; 
v_moreLinkLibs_1663_ = lean_ctor_get(v_cfg_1662_, 7);
lean_inc_ref(v_moreLinkLibs_1663_);
return v_moreLinkLibs_1663_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___lam__0___boxed(lean_object* v_cfg_1664_){
_start:
{
lean_object* v_res_1665_; 
v_res_1665_ = l_Lake_LeanConfig_moreLinkLibs___proj___lam__0(v_cfg_1664_);
lean_dec_ref(v_cfg_1664_);
return v_res_1665_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___lam__1(lean_object* v_val_1666_, lean_object* v_cfg_1667_){
_start:
{
uint8_t v_buildType_1668_; lean_object* v_leanOptions_1669_; lean_object* v_moreLeanArgs_1670_; lean_object* v_weakLeanArgs_1671_; lean_object* v_moreLeancArgs_1672_; lean_object* v_moreServerOptions_1673_; lean_object* v_weakLeancArgs_1674_; lean_object* v_moreLinkObjs_1675_; lean_object* v_moreLinkArgs_1676_; lean_object* v_weakLinkArgs_1677_; uint8_t v_backend_1678_; lean_object* v_platformIndependent_1679_; uint8_t v_precompileImports_1680_; lean_object* v_dynlibs_1681_; lean_object* v_plugins_1682_; uint8_t v_requiresModuleSystem_1683_; uint8_t v_allowNonModules_1684_; lean_object* v___x_1686_; uint8_t v_isShared_1687_; uint8_t v_isSharedCheck_1691_; 
v_buildType_1668_ = lean_ctor_get_uint8(v_cfg_1667_, sizeof(void*)*13);
v_leanOptions_1669_ = lean_ctor_get(v_cfg_1667_, 0);
v_moreLeanArgs_1670_ = lean_ctor_get(v_cfg_1667_, 1);
v_weakLeanArgs_1671_ = lean_ctor_get(v_cfg_1667_, 2);
v_moreLeancArgs_1672_ = lean_ctor_get(v_cfg_1667_, 3);
v_moreServerOptions_1673_ = lean_ctor_get(v_cfg_1667_, 4);
v_weakLeancArgs_1674_ = lean_ctor_get(v_cfg_1667_, 5);
v_moreLinkObjs_1675_ = lean_ctor_get(v_cfg_1667_, 6);
v_moreLinkArgs_1676_ = lean_ctor_get(v_cfg_1667_, 8);
v_weakLinkArgs_1677_ = lean_ctor_get(v_cfg_1667_, 9);
v_backend_1678_ = lean_ctor_get_uint8(v_cfg_1667_, sizeof(void*)*13 + 1);
v_platformIndependent_1679_ = lean_ctor_get(v_cfg_1667_, 10);
v_precompileImports_1680_ = lean_ctor_get_uint8(v_cfg_1667_, sizeof(void*)*13 + 2);
v_dynlibs_1681_ = lean_ctor_get(v_cfg_1667_, 11);
v_plugins_1682_ = lean_ctor_get(v_cfg_1667_, 12);
v_requiresModuleSystem_1683_ = lean_ctor_get_uint8(v_cfg_1667_, sizeof(void*)*13 + 3);
v_allowNonModules_1684_ = lean_ctor_get_uint8(v_cfg_1667_, sizeof(void*)*13 + 4);
v_isSharedCheck_1691_ = !lean_is_exclusive(v_cfg_1667_);
if (v_isSharedCheck_1691_ == 0)
{
lean_object* v_unused_1692_; 
v_unused_1692_ = lean_ctor_get(v_cfg_1667_, 7);
lean_dec(v_unused_1692_);
v___x_1686_ = v_cfg_1667_;
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
else
{
lean_inc(v_plugins_1682_);
lean_inc(v_dynlibs_1681_);
lean_inc(v_platformIndependent_1679_);
lean_inc(v_weakLinkArgs_1677_);
lean_inc(v_moreLinkArgs_1676_);
lean_inc(v_moreLinkObjs_1675_);
lean_inc(v_weakLeancArgs_1674_);
lean_inc(v_moreServerOptions_1673_);
lean_inc(v_moreLeancArgs_1672_);
lean_inc(v_weakLeanArgs_1671_);
lean_inc(v_moreLeanArgs_1670_);
lean_inc(v_leanOptions_1669_);
lean_dec(v_cfg_1667_);
v___x_1686_ = lean_box(0);
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
v_resetjp_1685_:
{
lean_object* v___x_1689_; 
if (v_isShared_1687_ == 0)
{
lean_ctor_set(v___x_1686_, 7, v_val_1666_);
v___x_1689_ = v___x_1686_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v_leanOptions_1669_);
lean_ctor_set(v_reuseFailAlloc_1690_, 1, v_moreLeanArgs_1670_);
lean_ctor_set(v_reuseFailAlloc_1690_, 2, v_weakLeanArgs_1671_);
lean_ctor_set(v_reuseFailAlloc_1690_, 3, v_moreLeancArgs_1672_);
lean_ctor_set(v_reuseFailAlloc_1690_, 4, v_moreServerOptions_1673_);
lean_ctor_set(v_reuseFailAlloc_1690_, 5, v_weakLeancArgs_1674_);
lean_ctor_set(v_reuseFailAlloc_1690_, 6, v_moreLinkObjs_1675_);
lean_ctor_set(v_reuseFailAlloc_1690_, 7, v_val_1666_);
lean_ctor_set(v_reuseFailAlloc_1690_, 8, v_moreLinkArgs_1676_);
lean_ctor_set(v_reuseFailAlloc_1690_, 9, v_weakLinkArgs_1677_);
lean_ctor_set(v_reuseFailAlloc_1690_, 10, v_platformIndependent_1679_);
lean_ctor_set(v_reuseFailAlloc_1690_, 11, v_dynlibs_1681_);
lean_ctor_set(v_reuseFailAlloc_1690_, 12, v_plugins_1682_);
lean_ctor_set_uint8(v_reuseFailAlloc_1690_, sizeof(void*)*13, v_buildType_1668_);
lean_ctor_set_uint8(v_reuseFailAlloc_1690_, sizeof(void*)*13 + 1, v_backend_1678_);
lean_ctor_set_uint8(v_reuseFailAlloc_1690_, sizeof(void*)*13 + 2, v_precompileImports_1680_);
lean_ctor_set_uint8(v_reuseFailAlloc_1690_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1683_);
lean_ctor_set_uint8(v_reuseFailAlloc_1690_, sizeof(void*)*13 + 4, v_allowNonModules_1684_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkLibs___proj___lam__2(lean_object* v_f_1693_, lean_object* v_cfg_1694_){
_start:
{
uint8_t v_buildType_1695_; lean_object* v_leanOptions_1696_; lean_object* v_moreLeanArgs_1697_; lean_object* v_weakLeanArgs_1698_; lean_object* v_moreLeancArgs_1699_; lean_object* v_moreServerOptions_1700_; lean_object* v_weakLeancArgs_1701_; lean_object* v_moreLinkObjs_1702_; lean_object* v_moreLinkLibs_1703_; lean_object* v_moreLinkArgs_1704_; lean_object* v_weakLinkArgs_1705_; uint8_t v_backend_1706_; lean_object* v_platformIndependent_1707_; uint8_t v_precompileImports_1708_; lean_object* v_dynlibs_1709_; lean_object* v_plugins_1710_; uint8_t v_requiresModuleSystem_1711_; uint8_t v_allowNonModules_1712_; lean_object* v___x_1714_; uint8_t v_isShared_1715_; uint8_t v_isSharedCheck_1720_; 
v_buildType_1695_ = lean_ctor_get_uint8(v_cfg_1694_, sizeof(void*)*13);
v_leanOptions_1696_ = lean_ctor_get(v_cfg_1694_, 0);
v_moreLeanArgs_1697_ = lean_ctor_get(v_cfg_1694_, 1);
v_weakLeanArgs_1698_ = lean_ctor_get(v_cfg_1694_, 2);
v_moreLeancArgs_1699_ = lean_ctor_get(v_cfg_1694_, 3);
v_moreServerOptions_1700_ = lean_ctor_get(v_cfg_1694_, 4);
v_weakLeancArgs_1701_ = lean_ctor_get(v_cfg_1694_, 5);
v_moreLinkObjs_1702_ = lean_ctor_get(v_cfg_1694_, 6);
v_moreLinkLibs_1703_ = lean_ctor_get(v_cfg_1694_, 7);
v_moreLinkArgs_1704_ = lean_ctor_get(v_cfg_1694_, 8);
v_weakLinkArgs_1705_ = lean_ctor_get(v_cfg_1694_, 9);
v_backend_1706_ = lean_ctor_get_uint8(v_cfg_1694_, sizeof(void*)*13 + 1);
v_platformIndependent_1707_ = lean_ctor_get(v_cfg_1694_, 10);
v_precompileImports_1708_ = lean_ctor_get_uint8(v_cfg_1694_, sizeof(void*)*13 + 2);
v_dynlibs_1709_ = lean_ctor_get(v_cfg_1694_, 11);
v_plugins_1710_ = lean_ctor_get(v_cfg_1694_, 12);
v_requiresModuleSystem_1711_ = lean_ctor_get_uint8(v_cfg_1694_, sizeof(void*)*13 + 3);
v_allowNonModules_1712_ = lean_ctor_get_uint8(v_cfg_1694_, sizeof(void*)*13 + 4);
v_isSharedCheck_1720_ = !lean_is_exclusive(v_cfg_1694_);
if (v_isSharedCheck_1720_ == 0)
{
v___x_1714_ = v_cfg_1694_;
v_isShared_1715_ = v_isSharedCheck_1720_;
goto v_resetjp_1713_;
}
else
{
lean_inc(v_plugins_1710_);
lean_inc(v_dynlibs_1709_);
lean_inc(v_platformIndependent_1707_);
lean_inc(v_weakLinkArgs_1705_);
lean_inc(v_moreLinkArgs_1704_);
lean_inc(v_moreLinkLibs_1703_);
lean_inc(v_moreLinkObjs_1702_);
lean_inc(v_weakLeancArgs_1701_);
lean_inc(v_moreServerOptions_1700_);
lean_inc(v_moreLeancArgs_1699_);
lean_inc(v_weakLeanArgs_1698_);
lean_inc(v_moreLeanArgs_1697_);
lean_inc(v_leanOptions_1696_);
lean_dec(v_cfg_1694_);
v___x_1714_ = lean_box(0);
v_isShared_1715_ = v_isSharedCheck_1720_;
goto v_resetjp_1713_;
}
v_resetjp_1713_:
{
lean_object* v___x_1716_; lean_object* v___x_1718_; 
v___x_1716_ = lean_apply_1(v_f_1693_, v_moreLinkLibs_1703_);
if (v_isShared_1715_ == 0)
{
lean_ctor_set(v___x_1714_, 7, v___x_1716_);
v___x_1718_ = v___x_1714_;
goto v_reusejp_1717_;
}
else
{
lean_object* v_reuseFailAlloc_1719_; 
v_reuseFailAlloc_1719_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1719_, 0, v_leanOptions_1696_);
lean_ctor_set(v_reuseFailAlloc_1719_, 1, v_moreLeanArgs_1697_);
lean_ctor_set(v_reuseFailAlloc_1719_, 2, v_weakLeanArgs_1698_);
lean_ctor_set(v_reuseFailAlloc_1719_, 3, v_moreLeancArgs_1699_);
lean_ctor_set(v_reuseFailAlloc_1719_, 4, v_moreServerOptions_1700_);
lean_ctor_set(v_reuseFailAlloc_1719_, 5, v_weakLeancArgs_1701_);
lean_ctor_set(v_reuseFailAlloc_1719_, 6, v_moreLinkObjs_1702_);
lean_ctor_set(v_reuseFailAlloc_1719_, 7, v___x_1716_);
lean_ctor_set(v_reuseFailAlloc_1719_, 8, v_moreLinkArgs_1704_);
lean_ctor_set(v_reuseFailAlloc_1719_, 9, v_weakLinkArgs_1705_);
lean_ctor_set(v_reuseFailAlloc_1719_, 10, v_platformIndependent_1707_);
lean_ctor_set(v_reuseFailAlloc_1719_, 11, v_dynlibs_1709_);
lean_ctor_set(v_reuseFailAlloc_1719_, 12, v_plugins_1710_);
lean_ctor_set_uint8(v_reuseFailAlloc_1719_, sizeof(void*)*13, v_buildType_1695_);
lean_ctor_set_uint8(v_reuseFailAlloc_1719_, sizeof(void*)*13 + 1, v_backend_1706_);
lean_ctor_set_uint8(v_reuseFailAlloc_1719_, sizeof(void*)*13 + 2, v_precompileImports_1708_);
lean_ctor_set_uint8(v_reuseFailAlloc_1719_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1711_);
lean_ctor_set_uint8(v_reuseFailAlloc_1719_, sizeof(void*)*13 + 4, v_allowNonModules_1712_);
v___x_1718_ = v_reuseFailAlloc_1719_;
goto v_reusejp_1717_;
}
v_reusejp_1717_:
{
return v___x_1718_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___lam__0(lean_object* v_cfg_1731_){
_start:
{
lean_object* v_moreLinkArgs_1732_; 
v_moreLinkArgs_1732_ = lean_ctor_get(v_cfg_1731_, 8);
lean_inc_ref(v_moreLinkArgs_1732_);
return v_moreLinkArgs_1732_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___lam__0___boxed(lean_object* v_cfg_1733_){
_start:
{
lean_object* v_res_1734_; 
v_res_1734_ = l_Lake_LeanConfig_moreLinkArgs___proj___lam__0(v_cfg_1733_);
lean_dec_ref(v_cfg_1733_);
return v_res_1734_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___lam__1(lean_object* v_val_1735_, lean_object* v_cfg_1736_){
_start:
{
uint8_t v_buildType_1737_; lean_object* v_leanOptions_1738_; lean_object* v_moreLeanArgs_1739_; lean_object* v_weakLeanArgs_1740_; lean_object* v_moreLeancArgs_1741_; lean_object* v_moreServerOptions_1742_; lean_object* v_weakLeancArgs_1743_; lean_object* v_moreLinkObjs_1744_; lean_object* v_moreLinkLibs_1745_; lean_object* v_weakLinkArgs_1746_; uint8_t v_backend_1747_; lean_object* v_platformIndependent_1748_; uint8_t v_precompileImports_1749_; lean_object* v_dynlibs_1750_; lean_object* v_plugins_1751_; uint8_t v_requiresModuleSystem_1752_; uint8_t v_allowNonModules_1753_; lean_object* v___x_1755_; uint8_t v_isShared_1756_; uint8_t v_isSharedCheck_1760_; 
v_buildType_1737_ = lean_ctor_get_uint8(v_cfg_1736_, sizeof(void*)*13);
v_leanOptions_1738_ = lean_ctor_get(v_cfg_1736_, 0);
v_moreLeanArgs_1739_ = lean_ctor_get(v_cfg_1736_, 1);
v_weakLeanArgs_1740_ = lean_ctor_get(v_cfg_1736_, 2);
v_moreLeancArgs_1741_ = lean_ctor_get(v_cfg_1736_, 3);
v_moreServerOptions_1742_ = lean_ctor_get(v_cfg_1736_, 4);
v_weakLeancArgs_1743_ = lean_ctor_get(v_cfg_1736_, 5);
v_moreLinkObjs_1744_ = lean_ctor_get(v_cfg_1736_, 6);
v_moreLinkLibs_1745_ = lean_ctor_get(v_cfg_1736_, 7);
v_weakLinkArgs_1746_ = lean_ctor_get(v_cfg_1736_, 9);
v_backend_1747_ = lean_ctor_get_uint8(v_cfg_1736_, sizeof(void*)*13 + 1);
v_platformIndependent_1748_ = lean_ctor_get(v_cfg_1736_, 10);
v_precompileImports_1749_ = lean_ctor_get_uint8(v_cfg_1736_, sizeof(void*)*13 + 2);
v_dynlibs_1750_ = lean_ctor_get(v_cfg_1736_, 11);
v_plugins_1751_ = lean_ctor_get(v_cfg_1736_, 12);
v_requiresModuleSystem_1752_ = lean_ctor_get_uint8(v_cfg_1736_, sizeof(void*)*13 + 3);
v_allowNonModules_1753_ = lean_ctor_get_uint8(v_cfg_1736_, sizeof(void*)*13 + 4);
v_isSharedCheck_1760_ = !lean_is_exclusive(v_cfg_1736_);
if (v_isSharedCheck_1760_ == 0)
{
lean_object* v_unused_1761_; 
v_unused_1761_ = lean_ctor_get(v_cfg_1736_, 8);
lean_dec(v_unused_1761_);
v___x_1755_ = v_cfg_1736_;
v_isShared_1756_ = v_isSharedCheck_1760_;
goto v_resetjp_1754_;
}
else
{
lean_inc(v_plugins_1751_);
lean_inc(v_dynlibs_1750_);
lean_inc(v_platformIndependent_1748_);
lean_inc(v_weakLinkArgs_1746_);
lean_inc(v_moreLinkLibs_1745_);
lean_inc(v_moreLinkObjs_1744_);
lean_inc(v_weakLeancArgs_1743_);
lean_inc(v_moreServerOptions_1742_);
lean_inc(v_moreLeancArgs_1741_);
lean_inc(v_weakLeanArgs_1740_);
lean_inc(v_moreLeanArgs_1739_);
lean_inc(v_leanOptions_1738_);
lean_dec(v_cfg_1736_);
v___x_1755_ = lean_box(0);
v_isShared_1756_ = v_isSharedCheck_1760_;
goto v_resetjp_1754_;
}
v_resetjp_1754_:
{
lean_object* v___x_1758_; 
if (v_isShared_1756_ == 0)
{
lean_ctor_set(v___x_1755_, 8, v_val_1735_);
v___x_1758_ = v___x_1755_;
goto v_reusejp_1757_;
}
else
{
lean_object* v_reuseFailAlloc_1759_; 
v_reuseFailAlloc_1759_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1759_, 0, v_leanOptions_1738_);
lean_ctor_set(v_reuseFailAlloc_1759_, 1, v_moreLeanArgs_1739_);
lean_ctor_set(v_reuseFailAlloc_1759_, 2, v_weakLeanArgs_1740_);
lean_ctor_set(v_reuseFailAlloc_1759_, 3, v_moreLeancArgs_1741_);
lean_ctor_set(v_reuseFailAlloc_1759_, 4, v_moreServerOptions_1742_);
lean_ctor_set(v_reuseFailAlloc_1759_, 5, v_weakLeancArgs_1743_);
lean_ctor_set(v_reuseFailAlloc_1759_, 6, v_moreLinkObjs_1744_);
lean_ctor_set(v_reuseFailAlloc_1759_, 7, v_moreLinkLibs_1745_);
lean_ctor_set(v_reuseFailAlloc_1759_, 8, v_val_1735_);
lean_ctor_set(v_reuseFailAlloc_1759_, 9, v_weakLinkArgs_1746_);
lean_ctor_set(v_reuseFailAlloc_1759_, 10, v_platformIndependent_1748_);
lean_ctor_set(v_reuseFailAlloc_1759_, 11, v_dynlibs_1750_);
lean_ctor_set(v_reuseFailAlloc_1759_, 12, v_plugins_1751_);
lean_ctor_set_uint8(v_reuseFailAlloc_1759_, sizeof(void*)*13, v_buildType_1737_);
lean_ctor_set_uint8(v_reuseFailAlloc_1759_, sizeof(void*)*13 + 1, v_backend_1747_);
lean_ctor_set_uint8(v_reuseFailAlloc_1759_, sizeof(void*)*13 + 2, v_precompileImports_1749_);
lean_ctor_set_uint8(v_reuseFailAlloc_1759_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1752_);
lean_ctor_set_uint8(v_reuseFailAlloc_1759_, sizeof(void*)*13 + 4, v_allowNonModules_1753_);
v___x_1758_ = v_reuseFailAlloc_1759_;
goto v_reusejp_1757_;
}
v_reusejp_1757_:
{
return v___x_1758_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_moreLinkArgs___proj___lam__2(lean_object* v_f_1762_, lean_object* v_cfg_1763_){
_start:
{
uint8_t v_buildType_1764_; lean_object* v_leanOptions_1765_; lean_object* v_moreLeanArgs_1766_; lean_object* v_weakLeanArgs_1767_; lean_object* v_moreLeancArgs_1768_; lean_object* v_moreServerOptions_1769_; lean_object* v_weakLeancArgs_1770_; lean_object* v_moreLinkObjs_1771_; lean_object* v_moreLinkLibs_1772_; lean_object* v_moreLinkArgs_1773_; lean_object* v_weakLinkArgs_1774_; uint8_t v_backend_1775_; lean_object* v_platformIndependent_1776_; uint8_t v_precompileImports_1777_; lean_object* v_dynlibs_1778_; lean_object* v_plugins_1779_; uint8_t v_requiresModuleSystem_1780_; uint8_t v_allowNonModules_1781_; lean_object* v___x_1783_; uint8_t v_isShared_1784_; uint8_t v_isSharedCheck_1789_; 
v_buildType_1764_ = lean_ctor_get_uint8(v_cfg_1763_, sizeof(void*)*13);
v_leanOptions_1765_ = lean_ctor_get(v_cfg_1763_, 0);
v_moreLeanArgs_1766_ = lean_ctor_get(v_cfg_1763_, 1);
v_weakLeanArgs_1767_ = lean_ctor_get(v_cfg_1763_, 2);
v_moreLeancArgs_1768_ = lean_ctor_get(v_cfg_1763_, 3);
v_moreServerOptions_1769_ = lean_ctor_get(v_cfg_1763_, 4);
v_weakLeancArgs_1770_ = lean_ctor_get(v_cfg_1763_, 5);
v_moreLinkObjs_1771_ = lean_ctor_get(v_cfg_1763_, 6);
v_moreLinkLibs_1772_ = lean_ctor_get(v_cfg_1763_, 7);
v_moreLinkArgs_1773_ = lean_ctor_get(v_cfg_1763_, 8);
v_weakLinkArgs_1774_ = lean_ctor_get(v_cfg_1763_, 9);
v_backend_1775_ = lean_ctor_get_uint8(v_cfg_1763_, sizeof(void*)*13 + 1);
v_platformIndependent_1776_ = lean_ctor_get(v_cfg_1763_, 10);
v_precompileImports_1777_ = lean_ctor_get_uint8(v_cfg_1763_, sizeof(void*)*13 + 2);
v_dynlibs_1778_ = lean_ctor_get(v_cfg_1763_, 11);
v_plugins_1779_ = lean_ctor_get(v_cfg_1763_, 12);
v_requiresModuleSystem_1780_ = lean_ctor_get_uint8(v_cfg_1763_, sizeof(void*)*13 + 3);
v_allowNonModules_1781_ = lean_ctor_get_uint8(v_cfg_1763_, sizeof(void*)*13 + 4);
v_isSharedCheck_1789_ = !lean_is_exclusive(v_cfg_1763_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1783_ = v_cfg_1763_;
v_isShared_1784_ = v_isSharedCheck_1789_;
goto v_resetjp_1782_;
}
else
{
lean_inc(v_plugins_1779_);
lean_inc(v_dynlibs_1778_);
lean_inc(v_platformIndependent_1776_);
lean_inc(v_weakLinkArgs_1774_);
lean_inc(v_moreLinkArgs_1773_);
lean_inc(v_moreLinkLibs_1772_);
lean_inc(v_moreLinkObjs_1771_);
lean_inc(v_weakLeancArgs_1770_);
lean_inc(v_moreServerOptions_1769_);
lean_inc(v_moreLeancArgs_1768_);
lean_inc(v_weakLeanArgs_1767_);
lean_inc(v_moreLeanArgs_1766_);
lean_inc(v_leanOptions_1765_);
lean_dec(v_cfg_1763_);
v___x_1783_ = lean_box(0);
v_isShared_1784_ = v_isSharedCheck_1789_;
goto v_resetjp_1782_;
}
v_resetjp_1782_:
{
lean_object* v___x_1785_; lean_object* v___x_1787_; 
v___x_1785_ = lean_apply_1(v_f_1762_, v_moreLinkArgs_1773_);
if (v_isShared_1784_ == 0)
{
lean_ctor_set(v___x_1783_, 8, v___x_1785_);
v___x_1787_ = v___x_1783_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v_leanOptions_1765_);
lean_ctor_set(v_reuseFailAlloc_1788_, 1, v_moreLeanArgs_1766_);
lean_ctor_set(v_reuseFailAlloc_1788_, 2, v_weakLeanArgs_1767_);
lean_ctor_set(v_reuseFailAlloc_1788_, 3, v_moreLeancArgs_1768_);
lean_ctor_set(v_reuseFailAlloc_1788_, 4, v_moreServerOptions_1769_);
lean_ctor_set(v_reuseFailAlloc_1788_, 5, v_weakLeancArgs_1770_);
lean_ctor_set(v_reuseFailAlloc_1788_, 6, v_moreLinkObjs_1771_);
lean_ctor_set(v_reuseFailAlloc_1788_, 7, v_moreLinkLibs_1772_);
lean_ctor_set(v_reuseFailAlloc_1788_, 8, v___x_1785_);
lean_ctor_set(v_reuseFailAlloc_1788_, 9, v_weakLinkArgs_1774_);
lean_ctor_set(v_reuseFailAlloc_1788_, 10, v_platformIndependent_1776_);
lean_ctor_set(v_reuseFailAlloc_1788_, 11, v_dynlibs_1778_);
lean_ctor_set(v_reuseFailAlloc_1788_, 12, v_plugins_1779_);
lean_ctor_set_uint8(v_reuseFailAlloc_1788_, sizeof(void*)*13, v_buildType_1764_);
lean_ctor_set_uint8(v_reuseFailAlloc_1788_, sizeof(void*)*13 + 1, v_backend_1775_);
lean_ctor_set_uint8(v_reuseFailAlloc_1788_, sizeof(void*)*13 + 2, v_precompileImports_1777_);
lean_ctor_set_uint8(v_reuseFailAlloc_1788_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1780_);
lean_ctor_set_uint8(v_reuseFailAlloc_1788_, sizeof(void*)*13 + 4, v_allowNonModules_1781_);
v___x_1787_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
return v___x_1787_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___lam__0(lean_object* v_cfg_1800_){
_start:
{
lean_object* v_weakLinkArgs_1801_; 
v_weakLinkArgs_1801_ = lean_ctor_get(v_cfg_1800_, 9);
lean_inc_ref(v_weakLinkArgs_1801_);
return v_weakLinkArgs_1801_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___lam__0___boxed(lean_object* v_cfg_1802_){
_start:
{
lean_object* v_res_1803_; 
v_res_1803_ = l_Lake_LeanConfig_weakLinkArgs___proj___lam__0(v_cfg_1802_);
lean_dec_ref(v_cfg_1802_);
return v_res_1803_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___lam__1(lean_object* v_val_1804_, lean_object* v_cfg_1805_){
_start:
{
uint8_t v_buildType_1806_; lean_object* v_leanOptions_1807_; lean_object* v_moreLeanArgs_1808_; lean_object* v_weakLeanArgs_1809_; lean_object* v_moreLeancArgs_1810_; lean_object* v_moreServerOptions_1811_; lean_object* v_weakLeancArgs_1812_; lean_object* v_moreLinkObjs_1813_; lean_object* v_moreLinkLibs_1814_; lean_object* v_moreLinkArgs_1815_; uint8_t v_backend_1816_; lean_object* v_platformIndependent_1817_; uint8_t v_precompileImports_1818_; lean_object* v_dynlibs_1819_; lean_object* v_plugins_1820_; uint8_t v_requiresModuleSystem_1821_; uint8_t v_allowNonModules_1822_; lean_object* v___x_1824_; uint8_t v_isShared_1825_; uint8_t v_isSharedCheck_1829_; 
v_buildType_1806_ = lean_ctor_get_uint8(v_cfg_1805_, sizeof(void*)*13);
v_leanOptions_1807_ = lean_ctor_get(v_cfg_1805_, 0);
v_moreLeanArgs_1808_ = lean_ctor_get(v_cfg_1805_, 1);
v_weakLeanArgs_1809_ = lean_ctor_get(v_cfg_1805_, 2);
v_moreLeancArgs_1810_ = lean_ctor_get(v_cfg_1805_, 3);
v_moreServerOptions_1811_ = lean_ctor_get(v_cfg_1805_, 4);
v_weakLeancArgs_1812_ = lean_ctor_get(v_cfg_1805_, 5);
v_moreLinkObjs_1813_ = lean_ctor_get(v_cfg_1805_, 6);
v_moreLinkLibs_1814_ = lean_ctor_get(v_cfg_1805_, 7);
v_moreLinkArgs_1815_ = lean_ctor_get(v_cfg_1805_, 8);
v_backend_1816_ = lean_ctor_get_uint8(v_cfg_1805_, sizeof(void*)*13 + 1);
v_platformIndependent_1817_ = lean_ctor_get(v_cfg_1805_, 10);
v_precompileImports_1818_ = lean_ctor_get_uint8(v_cfg_1805_, sizeof(void*)*13 + 2);
v_dynlibs_1819_ = lean_ctor_get(v_cfg_1805_, 11);
v_plugins_1820_ = lean_ctor_get(v_cfg_1805_, 12);
v_requiresModuleSystem_1821_ = lean_ctor_get_uint8(v_cfg_1805_, sizeof(void*)*13 + 3);
v_allowNonModules_1822_ = lean_ctor_get_uint8(v_cfg_1805_, sizeof(void*)*13 + 4);
v_isSharedCheck_1829_ = !lean_is_exclusive(v_cfg_1805_);
if (v_isSharedCheck_1829_ == 0)
{
lean_object* v_unused_1830_; 
v_unused_1830_ = lean_ctor_get(v_cfg_1805_, 9);
lean_dec(v_unused_1830_);
v___x_1824_ = v_cfg_1805_;
v_isShared_1825_ = v_isSharedCheck_1829_;
goto v_resetjp_1823_;
}
else
{
lean_inc(v_plugins_1820_);
lean_inc(v_dynlibs_1819_);
lean_inc(v_platformIndependent_1817_);
lean_inc(v_moreLinkArgs_1815_);
lean_inc(v_moreLinkLibs_1814_);
lean_inc(v_moreLinkObjs_1813_);
lean_inc(v_weakLeancArgs_1812_);
lean_inc(v_moreServerOptions_1811_);
lean_inc(v_moreLeancArgs_1810_);
lean_inc(v_weakLeanArgs_1809_);
lean_inc(v_moreLeanArgs_1808_);
lean_inc(v_leanOptions_1807_);
lean_dec(v_cfg_1805_);
v___x_1824_ = lean_box(0);
v_isShared_1825_ = v_isSharedCheck_1829_;
goto v_resetjp_1823_;
}
v_resetjp_1823_:
{
lean_object* v___x_1827_; 
if (v_isShared_1825_ == 0)
{
lean_ctor_set(v___x_1824_, 9, v_val_1804_);
v___x_1827_ = v___x_1824_;
goto v_reusejp_1826_;
}
else
{
lean_object* v_reuseFailAlloc_1828_; 
v_reuseFailAlloc_1828_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1828_, 0, v_leanOptions_1807_);
lean_ctor_set(v_reuseFailAlloc_1828_, 1, v_moreLeanArgs_1808_);
lean_ctor_set(v_reuseFailAlloc_1828_, 2, v_weakLeanArgs_1809_);
lean_ctor_set(v_reuseFailAlloc_1828_, 3, v_moreLeancArgs_1810_);
lean_ctor_set(v_reuseFailAlloc_1828_, 4, v_moreServerOptions_1811_);
lean_ctor_set(v_reuseFailAlloc_1828_, 5, v_weakLeancArgs_1812_);
lean_ctor_set(v_reuseFailAlloc_1828_, 6, v_moreLinkObjs_1813_);
lean_ctor_set(v_reuseFailAlloc_1828_, 7, v_moreLinkLibs_1814_);
lean_ctor_set(v_reuseFailAlloc_1828_, 8, v_moreLinkArgs_1815_);
lean_ctor_set(v_reuseFailAlloc_1828_, 9, v_val_1804_);
lean_ctor_set(v_reuseFailAlloc_1828_, 10, v_platformIndependent_1817_);
lean_ctor_set(v_reuseFailAlloc_1828_, 11, v_dynlibs_1819_);
lean_ctor_set(v_reuseFailAlloc_1828_, 12, v_plugins_1820_);
lean_ctor_set_uint8(v_reuseFailAlloc_1828_, sizeof(void*)*13, v_buildType_1806_);
lean_ctor_set_uint8(v_reuseFailAlloc_1828_, sizeof(void*)*13 + 1, v_backend_1816_);
lean_ctor_set_uint8(v_reuseFailAlloc_1828_, sizeof(void*)*13 + 2, v_precompileImports_1818_);
lean_ctor_set_uint8(v_reuseFailAlloc_1828_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1821_);
lean_ctor_set_uint8(v_reuseFailAlloc_1828_, sizeof(void*)*13 + 4, v_allowNonModules_1822_);
v___x_1827_ = v_reuseFailAlloc_1828_;
goto v_reusejp_1826_;
}
v_reusejp_1826_:
{
return v___x_1827_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_weakLinkArgs___proj___lam__2(lean_object* v_f_1831_, lean_object* v_cfg_1832_){
_start:
{
uint8_t v_buildType_1833_; lean_object* v_leanOptions_1834_; lean_object* v_moreLeanArgs_1835_; lean_object* v_weakLeanArgs_1836_; lean_object* v_moreLeancArgs_1837_; lean_object* v_moreServerOptions_1838_; lean_object* v_weakLeancArgs_1839_; lean_object* v_moreLinkObjs_1840_; lean_object* v_moreLinkLibs_1841_; lean_object* v_moreLinkArgs_1842_; lean_object* v_weakLinkArgs_1843_; uint8_t v_backend_1844_; lean_object* v_platformIndependent_1845_; uint8_t v_precompileImports_1846_; lean_object* v_dynlibs_1847_; lean_object* v_plugins_1848_; uint8_t v_requiresModuleSystem_1849_; uint8_t v_allowNonModules_1850_; lean_object* v___x_1852_; uint8_t v_isShared_1853_; uint8_t v_isSharedCheck_1858_; 
v_buildType_1833_ = lean_ctor_get_uint8(v_cfg_1832_, sizeof(void*)*13);
v_leanOptions_1834_ = lean_ctor_get(v_cfg_1832_, 0);
v_moreLeanArgs_1835_ = lean_ctor_get(v_cfg_1832_, 1);
v_weakLeanArgs_1836_ = lean_ctor_get(v_cfg_1832_, 2);
v_moreLeancArgs_1837_ = lean_ctor_get(v_cfg_1832_, 3);
v_moreServerOptions_1838_ = lean_ctor_get(v_cfg_1832_, 4);
v_weakLeancArgs_1839_ = lean_ctor_get(v_cfg_1832_, 5);
v_moreLinkObjs_1840_ = lean_ctor_get(v_cfg_1832_, 6);
v_moreLinkLibs_1841_ = lean_ctor_get(v_cfg_1832_, 7);
v_moreLinkArgs_1842_ = lean_ctor_get(v_cfg_1832_, 8);
v_weakLinkArgs_1843_ = lean_ctor_get(v_cfg_1832_, 9);
v_backend_1844_ = lean_ctor_get_uint8(v_cfg_1832_, sizeof(void*)*13 + 1);
v_platformIndependent_1845_ = lean_ctor_get(v_cfg_1832_, 10);
v_precompileImports_1846_ = lean_ctor_get_uint8(v_cfg_1832_, sizeof(void*)*13 + 2);
v_dynlibs_1847_ = lean_ctor_get(v_cfg_1832_, 11);
v_plugins_1848_ = lean_ctor_get(v_cfg_1832_, 12);
v_requiresModuleSystem_1849_ = lean_ctor_get_uint8(v_cfg_1832_, sizeof(void*)*13 + 3);
v_allowNonModules_1850_ = lean_ctor_get_uint8(v_cfg_1832_, sizeof(void*)*13 + 4);
v_isSharedCheck_1858_ = !lean_is_exclusive(v_cfg_1832_);
if (v_isSharedCheck_1858_ == 0)
{
v___x_1852_ = v_cfg_1832_;
v_isShared_1853_ = v_isSharedCheck_1858_;
goto v_resetjp_1851_;
}
else
{
lean_inc(v_plugins_1848_);
lean_inc(v_dynlibs_1847_);
lean_inc(v_platformIndependent_1845_);
lean_inc(v_weakLinkArgs_1843_);
lean_inc(v_moreLinkArgs_1842_);
lean_inc(v_moreLinkLibs_1841_);
lean_inc(v_moreLinkObjs_1840_);
lean_inc(v_weakLeancArgs_1839_);
lean_inc(v_moreServerOptions_1838_);
lean_inc(v_moreLeancArgs_1837_);
lean_inc(v_weakLeanArgs_1836_);
lean_inc(v_moreLeanArgs_1835_);
lean_inc(v_leanOptions_1834_);
lean_dec(v_cfg_1832_);
v___x_1852_ = lean_box(0);
v_isShared_1853_ = v_isSharedCheck_1858_;
goto v_resetjp_1851_;
}
v_resetjp_1851_:
{
lean_object* v___x_1854_; lean_object* v___x_1856_; 
v___x_1854_ = lean_apply_1(v_f_1831_, v_weakLinkArgs_1843_);
if (v_isShared_1853_ == 0)
{
lean_ctor_set(v___x_1852_, 9, v___x_1854_);
v___x_1856_ = v___x_1852_;
goto v_reusejp_1855_;
}
else
{
lean_object* v_reuseFailAlloc_1857_; 
v_reuseFailAlloc_1857_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1857_, 0, v_leanOptions_1834_);
lean_ctor_set(v_reuseFailAlloc_1857_, 1, v_moreLeanArgs_1835_);
lean_ctor_set(v_reuseFailAlloc_1857_, 2, v_weakLeanArgs_1836_);
lean_ctor_set(v_reuseFailAlloc_1857_, 3, v_moreLeancArgs_1837_);
lean_ctor_set(v_reuseFailAlloc_1857_, 4, v_moreServerOptions_1838_);
lean_ctor_set(v_reuseFailAlloc_1857_, 5, v_weakLeancArgs_1839_);
lean_ctor_set(v_reuseFailAlloc_1857_, 6, v_moreLinkObjs_1840_);
lean_ctor_set(v_reuseFailAlloc_1857_, 7, v_moreLinkLibs_1841_);
lean_ctor_set(v_reuseFailAlloc_1857_, 8, v_moreLinkArgs_1842_);
lean_ctor_set(v_reuseFailAlloc_1857_, 9, v___x_1854_);
lean_ctor_set(v_reuseFailAlloc_1857_, 10, v_platformIndependent_1845_);
lean_ctor_set(v_reuseFailAlloc_1857_, 11, v_dynlibs_1847_);
lean_ctor_set(v_reuseFailAlloc_1857_, 12, v_plugins_1848_);
lean_ctor_set_uint8(v_reuseFailAlloc_1857_, sizeof(void*)*13, v_buildType_1833_);
lean_ctor_set_uint8(v_reuseFailAlloc_1857_, sizeof(void*)*13 + 1, v_backend_1844_);
lean_ctor_set_uint8(v_reuseFailAlloc_1857_, sizeof(void*)*13 + 2, v_precompileImports_1846_);
lean_ctor_set_uint8(v_reuseFailAlloc_1857_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1849_);
lean_ctor_set_uint8(v_reuseFailAlloc_1857_, sizeof(void*)*13 + 4, v_allowNonModules_1850_);
v___x_1856_ = v_reuseFailAlloc_1857_;
goto v_reusejp_1855_;
}
v_reusejp_1855_:
{
return v___x_1856_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_LeanConfig_backend___proj___lam__0(lean_object* v_cfg_1869_){
_start:
{
uint8_t v_backend_1870_; 
v_backend_1870_ = lean_ctor_get_uint8(v_cfg_1869_, sizeof(void*)*13 + 1);
return v_backend_1870_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__0___boxed(lean_object* v_cfg_1871_){
_start:
{
uint8_t v_res_1872_; lean_object* v_r_1873_; 
v_res_1872_ = l_Lake_LeanConfig_backend___proj___lam__0(v_cfg_1871_);
lean_dec_ref(v_cfg_1871_);
v_r_1873_ = lean_box(v_res_1872_);
return v_r_1873_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__1(uint8_t v_val_1874_, lean_object* v_cfg_1875_){
_start:
{
uint8_t v_buildType_1876_; lean_object* v_leanOptions_1877_; lean_object* v_moreLeanArgs_1878_; lean_object* v_weakLeanArgs_1879_; lean_object* v_moreLeancArgs_1880_; lean_object* v_moreServerOptions_1881_; lean_object* v_weakLeancArgs_1882_; lean_object* v_moreLinkObjs_1883_; lean_object* v_moreLinkLibs_1884_; lean_object* v_moreLinkArgs_1885_; lean_object* v_weakLinkArgs_1886_; lean_object* v_platformIndependent_1887_; uint8_t v_precompileImports_1888_; lean_object* v_dynlibs_1889_; lean_object* v_plugins_1890_; uint8_t v_requiresModuleSystem_1891_; uint8_t v_allowNonModules_1892_; lean_object* v___x_1894_; uint8_t v_isShared_1895_; uint8_t v_isSharedCheck_1899_; 
v_buildType_1876_ = lean_ctor_get_uint8(v_cfg_1875_, sizeof(void*)*13);
v_leanOptions_1877_ = lean_ctor_get(v_cfg_1875_, 0);
v_moreLeanArgs_1878_ = lean_ctor_get(v_cfg_1875_, 1);
v_weakLeanArgs_1879_ = lean_ctor_get(v_cfg_1875_, 2);
v_moreLeancArgs_1880_ = lean_ctor_get(v_cfg_1875_, 3);
v_moreServerOptions_1881_ = lean_ctor_get(v_cfg_1875_, 4);
v_weakLeancArgs_1882_ = lean_ctor_get(v_cfg_1875_, 5);
v_moreLinkObjs_1883_ = lean_ctor_get(v_cfg_1875_, 6);
v_moreLinkLibs_1884_ = lean_ctor_get(v_cfg_1875_, 7);
v_moreLinkArgs_1885_ = lean_ctor_get(v_cfg_1875_, 8);
v_weakLinkArgs_1886_ = lean_ctor_get(v_cfg_1875_, 9);
v_platformIndependent_1887_ = lean_ctor_get(v_cfg_1875_, 10);
v_precompileImports_1888_ = lean_ctor_get_uint8(v_cfg_1875_, sizeof(void*)*13 + 2);
v_dynlibs_1889_ = lean_ctor_get(v_cfg_1875_, 11);
v_plugins_1890_ = lean_ctor_get(v_cfg_1875_, 12);
v_requiresModuleSystem_1891_ = lean_ctor_get_uint8(v_cfg_1875_, sizeof(void*)*13 + 3);
v_allowNonModules_1892_ = lean_ctor_get_uint8(v_cfg_1875_, sizeof(void*)*13 + 4);
v_isSharedCheck_1899_ = !lean_is_exclusive(v_cfg_1875_);
if (v_isSharedCheck_1899_ == 0)
{
v___x_1894_ = v_cfg_1875_;
v_isShared_1895_ = v_isSharedCheck_1899_;
goto v_resetjp_1893_;
}
else
{
lean_inc(v_plugins_1890_);
lean_inc(v_dynlibs_1889_);
lean_inc(v_platformIndependent_1887_);
lean_inc(v_weakLinkArgs_1886_);
lean_inc(v_moreLinkArgs_1885_);
lean_inc(v_moreLinkLibs_1884_);
lean_inc(v_moreLinkObjs_1883_);
lean_inc(v_weakLeancArgs_1882_);
lean_inc(v_moreServerOptions_1881_);
lean_inc(v_moreLeancArgs_1880_);
lean_inc(v_weakLeanArgs_1879_);
lean_inc(v_moreLeanArgs_1878_);
lean_inc(v_leanOptions_1877_);
lean_dec(v_cfg_1875_);
v___x_1894_ = lean_box(0);
v_isShared_1895_ = v_isSharedCheck_1899_;
goto v_resetjp_1893_;
}
v_resetjp_1893_:
{
lean_object* v___x_1897_; 
if (v_isShared_1895_ == 0)
{
v___x_1897_ = v___x_1894_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v_leanOptions_1877_);
lean_ctor_set(v_reuseFailAlloc_1898_, 1, v_moreLeanArgs_1878_);
lean_ctor_set(v_reuseFailAlloc_1898_, 2, v_weakLeanArgs_1879_);
lean_ctor_set(v_reuseFailAlloc_1898_, 3, v_moreLeancArgs_1880_);
lean_ctor_set(v_reuseFailAlloc_1898_, 4, v_moreServerOptions_1881_);
lean_ctor_set(v_reuseFailAlloc_1898_, 5, v_weakLeancArgs_1882_);
lean_ctor_set(v_reuseFailAlloc_1898_, 6, v_moreLinkObjs_1883_);
lean_ctor_set(v_reuseFailAlloc_1898_, 7, v_moreLinkLibs_1884_);
lean_ctor_set(v_reuseFailAlloc_1898_, 8, v_moreLinkArgs_1885_);
lean_ctor_set(v_reuseFailAlloc_1898_, 9, v_weakLinkArgs_1886_);
lean_ctor_set(v_reuseFailAlloc_1898_, 10, v_platformIndependent_1887_);
lean_ctor_set(v_reuseFailAlloc_1898_, 11, v_dynlibs_1889_);
lean_ctor_set(v_reuseFailAlloc_1898_, 12, v_plugins_1890_);
lean_ctor_set_uint8(v_reuseFailAlloc_1898_, sizeof(void*)*13, v_buildType_1876_);
lean_ctor_set_uint8(v_reuseFailAlloc_1898_, sizeof(void*)*13 + 2, v_precompileImports_1888_);
lean_ctor_set_uint8(v_reuseFailAlloc_1898_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1891_);
lean_ctor_set_uint8(v_reuseFailAlloc_1898_, sizeof(void*)*13 + 4, v_allowNonModules_1892_);
v___x_1897_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
lean_ctor_set_uint8(v___x_1897_, sizeof(void*)*13 + 1, v_val_1874_);
return v___x_1897_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__1___boxed(lean_object* v_val_1900_, lean_object* v_cfg_1901_){
_start:
{
uint8_t v_val_88__boxed_1902_; lean_object* v_res_1903_; 
v_val_88__boxed_1902_ = lean_unbox(v_val_1900_);
v_res_1903_ = l_Lake_LeanConfig_backend___proj___lam__1(v_val_88__boxed_1902_, v_cfg_1901_);
return v_res_1903_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__2(lean_object* v_f_1904_, lean_object* v_cfg_1905_){
_start:
{
uint8_t v_buildType_1906_; lean_object* v_leanOptions_1907_; lean_object* v_moreLeanArgs_1908_; lean_object* v_weakLeanArgs_1909_; lean_object* v_moreLeancArgs_1910_; lean_object* v_moreServerOptions_1911_; lean_object* v_weakLeancArgs_1912_; lean_object* v_moreLinkObjs_1913_; lean_object* v_moreLinkLibs_1914_; lean_object* v_moreLinkArgs_1915_; lean_object* v_weakLinkArgs_1916_; uint8_t v_backend_1917_; lean_object* v_platformIndependent_1918_; uint8_t v_precompileImports_1919_; lean_object* v_dynlibs_1920_; lean_object* v_plugins_1921_; uint8_t v_requiresModuleSystem_1922_; uint8_t v_allowNonModules_1923_; lean_object* v___x_1925_; uint8_t v_isShared_1926_; uint8_t v_isSharedCheck_1933_; 
v_buildType_1906_ = lean_ctor_get_uint8(v_cfg_1905_, sizeof(void*)*13);
v_leanOptions_1907_ = lean_ctor_get(v_cfg_1905_, 0);
v_moreLeanArgs_1908_ = lean_ctor_get(v_cfg_1905_, 1);
v_weakLeanArgs_1909_ = lean_ctor_get(v_cfg_1905_, 2);
v_moreLeancArgs_1910_ = lean_ctor_get(v_cfg_1905_, 3);
v_moreServerOptions_1911_ = lean_ctor_get(v_cfg_1905_, 4);
v_weakLeancArgs_1912_ = lean_ctor_get(v_cfg_1905_, 5);
v_moreLinkObjs_1913_ = lean_ctor_get(v_cfg_1905_, 6);
v_moreLinkLibs_1914_ = lean_ctor_get(v_cfg_1905_, 7);
v_moreLinkArgs_1915_ = lean_ctor_get(v_cfg_1905_, 8);
v_weakLinkArgs_1916_ = lean_ctor_get(v_cfg_1905_, 9);
v_backend_1917_ = lean_ctor_get_uint8(v_cfg_1905_, sizeof(void*)*13 + 1);
v_platformIndependent_1918_ = lean_ctor_get(v_cfg_1905_, 10);
v_precompileImports_1919_ = lean_ctor_get_uint8(v_cfg_1905_, sizeof(void*)*13 + 2);
v_dynlibs_1920_ = lean_ctor_get(v_cfg_1905_, 11);
v_plugins_1921_ = lean_ctor_get(v_cfg_1905_, 12);
v_requiresModuleSystem_1922_ = lean_ctor_get_uint8(v_cfg_1905_, sizeof(void*)*13 + 3);
v_allowNonModules_1923_ = lean_ctor_get_uint8(v_cfg_1905_, sizeof(void*)*13 + 4);
v_isSharedCheck_1933_ = !lean_is_exclusive(v_cfg_1905_);
if (v_isSharedCheck_1933_ == 0)
{
v___x_1925_ = v_cfg_1905_;
v_isShared_1926_ = v_isSharedCheck_1933_;
goto v_resetjp_1924_;
}
else
{
lean_inc(v_plugins_1921_);
lean_inc(v_dynlibs_1920_);
lean_inc(v_platformIndependent_1918_);
lean_inc(v_weakLinkArgs_1916_);
lean_inc(v_moreLinkArgs_1915_);
lean_inc(v_moreLinkLibs_1914_);
lean_inc(v_moreLinkObjs_1913_);
lean_inc(v_weakLeancArgs_1912_);
lean_inc(v_moreServerOptions_1911_);
lean_inc(v_moreLeancArgs_1910_);
lean_inc(v_weakLeanArgs_1909_);
lean_inc(v_moreLeanArgs_1908_);
lean_inc(v_leanOptions_1907_);
lean_dec(v_cfg_1905_);
v___x_1925_ = lean_box(0);
v_isShared_1926_ = v_isSharedCheck_1933_;
goto v_resetjp_1924_;
}
v_resetjp_1924_:
{
lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1930_; 
v___x_1927_ = lean_box(v_backend_1917_);
v___x_1928_ = lean_apply_1(v_f_1904_, v___x_1927_);
if (v_isShared_1926_ == 0)
{
v___x_1930_ = v___x_1925_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1932_; 
v_reuseFailAlloc_1932_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1932_, 0, v_leanOptions_1907_);
lean_ctor_set(v_reuseFailAlloc_1932_, 1, v_moreLeanArgs_1908_);
lean_ctor_set(v_reuseFailAlloc_1932_, 2, v_weakLeanArgs_1909_);
lean_ctor_set(v_reuseFailAlloc_1932_, 3, v_moreLeancArgs_1910_);
lean_ctor_set(v_reuseFailAlloc_1932_, 4, v_moreServerOptions_1911_);
lean_ctor_set(v_reuseFailAlloc_1932_, 5, v_weakLeancArgs_1912_);
lean_ctor_set(v_reuseFailAlloc_1932_, 6, v_moreLinkObjs_1913_);
lean_ctor_set(v_reuseFailAlloc_1932_, 7, v_moreLinkLibs_1914_);
lean_ctor_set(v_reuseFailAlloc_1932_, 8, v_moreLinkArgs_1915_);
lean_ctor_set(v_reuseFailAlloc_1932_, 9, v_weakLinkArgs_1916_);
lean_ctor_set(v_reuseFailAlloc_1932_, 10, v_platformIndependent_1918_);
lean_ctor_set(v_reuseFailAlloc_1932_, 11, v_dynlibs_1920_);
lean_ctor_set(v_reuseFailAlloc_1932_, 12, v_plugins_1921_);
lean_ctor_set_uint8(v_reuseFailAlloc_1932_, sizeof(void*)*13, v_buildType_1906_);
v___x_1930_ = v_reuseFailAlloc_1932_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
uint8_t v___x_1931_; 
v___x_1931_ = lean_unbox(v___x_1928_);
lean_ctor_set_uint8(v___x_1930_, sizeof(void*)*13 + 1, v___x_1931_);
lean_ctor_set_uint8(v___x_1930_, sizeof(void*)*13 + 2, v_precompileImports_1919_);
lean_ctor_set_uint8(v___x_1930_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1922_);
lean_ctor_set_uint8(v___x_1930_, sizeof(void*)*13 + 4, v_allowNonModules_1923_);
return v___x_1930_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_LeanConfig_backend___proj___lam__3(lean_object* v_x_1934_){
_start:
{
uint8_t v___x_1935_; 
v___x_1935_ = 2;
return v___x_1935_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_backend___proj___lam__3___boxed(lean_object* v_x_1936_){
_start:
{
uint8_t v_res_1937_; lean_object* v_r_1938_; 
v_res_1937_ = l_Lake_LeanConfig_backend___proj___lam__3(v_x_1936_);
lean_dec_ref(v_x_1936_);
v_r_1938_ = lean_box(v_res_1937_);
return v_r_1938_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__0(lean_object* v_cfg_1950_){
_start:
{
lean_object* v_platformIndependent_1951_; 
v_platformIndependent_1951_ = lean_ctor_get(v_cfg_1950_, 10);
lean_inc(v_platformIndependent_1951_);
return v_platformIndependent_1951_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__0___boxed(lean_object* v_cfg_1952_){
_start:
{
lean_object* v_res_1953_; 
v_res_1953_ = l_Lake_LeanConfig_platformIndependent___proj___lam__0(v_cfg_1952_);
lean_dec_ref(v_cfg_1952_);
return v_res_1953_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__1(lean_object* v_val_1954_, lean_object* v_cfg_1955_){
_start:
{
uint8_t v_buildType_1956_; lean_object* v_leanOptions_1957_; lean_object* v_moreLeanArgs_1958_; lean_object* v_weakLeanArgs_1959_; lean_object* v_moreLeancArgs_1960_; lean_object* v_moreServerOptions_1961_; lean_object* v_weakLeancArgs_1962_; lean_object* v_moreLinkObjs_1963_; lean_object* v_moreLinkLibs_1964_; lean_object* v_moreLinkArgs_1965_; lean_object* v_weakLinkArgs_1966_; uint8_t v_backend_1967_; uint8_t v_precompileImports_1968_; lean_object* v_dynlibs_1969_; lean_object* v_plugins_1970_; uint8_t v_requiresModuleSystem_1971_; uint8_t v_allowNonModules_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_1979_; 
v_buildType_1956_ = lean_ctor_get_uint8(v_cfg_1955_, sizeof(void*)*13);
v_leanOptions_1957_ = lean_ctor_get(v_cfg_1955_, 0);
v_moreLeanArgs_1958_ = lean_ctor_get(v_cfg_1955_, 1);
v_weakLeanArgs_1959_ = lean_ctor_get(v_cfg_1955_, 2);
v_moreLeancArgs_1960_ = lean_ctor_get(v_cfg_1955_, 3);
v_moreServerOptions_1961_ = lean_ctor_get(v_cfg_1955_, 4);
v_weakLeancArgs_1962_ = lean_ctor_get(v_cfg_1955_, 5);
v_moreLinkObjs_1963_ = lean_ctor_get(v_cfg_1955_, 6);
v_moreLinkLibs_1964_ = lean_ctor_get(v_cfg_1955_, 7);
v_moreLinkArgs_1965_ = lean_ctor_get(v_cfg_1955_, 8);
v_weakLinkArgs_1966_ = lean_ctor_get(v_cfg_1955_, 9);
v_backend_1967_ = lean_ctor_get_uint8(v_cfg_1955_, sizeof(void*)*13 + 1);
v_precompileImports_1968_ = lean_ctor_get_uint8(v_cfg_1955_, sizeof(void*)*13 + 2);
v_dynlibs_1969_ = lean_ctor_get(v_cfg_1955_, 11);
v_plugins_1970_ = lean_ctor_get(v_cfg_1955_, 12);
v_requiresModuleSystem_1971_ = lean_ctor_get_uint8(v_cfg_1955_, sizeof(void*)*13 + 3);
v_allowNonModules_1972_ = lean_ctor_get_uint8(v_cfg_1955_, sizeof(void*)*13 + 4);
v_isSharedCheck_1979_ = !lean_is_exclusive(v_cfg_1955_);
if (v_isSharedCheck_1979_ == 0)
{
lean_object* v_unused_1980_; 
v_unused_1980_ = lean_ctor_get(v_cfg_1955_, 10);
lean_dec(v_unused_1980_);
v___x_1974_ = v_cfg_1955_;
v_isShared_1975_ = v_isSharedCheck_1979_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_plugins_1970_);
lean_inc(v_dynlibs_1969_);
lean_inc(v_weakLinkArgs_1966_);
lean_inc(v_moreLinkArgs_1965_);
lean_inc(v_moreLinkLibs_1964_);
lean_inc(v_moreLinkObjs_1963_);
lean_inc(v_weakLeancArgs_1962_);
lean_inc(v_moreServerOptions_1961_);
lean_inc(v_moreLeancArgs_1960_);
lean_inc(v_weakLeanArgs_1959_);
lean_inc(v_moreLeanArgs_1958_);
lean_inc(v_leanOptions_1957_);
lean_dec(v_cfg_1955_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_1979_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
lean_object* v___x_1977_; 
if (v_isShared_1975_ == 0)
{
lean_ctor_set(v___x_1974_, 10, v_val_1954_);
v___x_1977_ = v___x_1974_;
goto v_reusejp_1976_;
}
else
{
lean_object* v_reuseFailAlloc_1978_; 
v_reuseFailAlloc_1978_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_1978_, 0, v_leanOptions_1957_);
lean_ctor_set(v_reuseFailAlloc_1978_, 1, v_moreLeanArgs_1958_);
lean_ctor_set(v_reuseFailAlloc_1978_, 2, v_weakLeanArgs_1959_);
lean_ctor_set(v_reuseFailAlloc_1978_, 3, v_moreLeancArgs_1960_);
lean_ctor_set(v_reuseFailAlloc_1978_, 4, v_moreServerOptions_1961_);
lean_ctor_set(v_reuseFailAlloc_1978_, 5, v_weakLeancArgs_1962_);
lean_ctor_set(v_reuseFailAlloc_1978_, 6, v_moreLinkObjs_1963_);
lean_ctor_set(v_reuseFailAlloc_1978_, 7, v_moreLinkLibs_1964_);
lean_ctor_set(v_reuseFailAlloc_1978_, 8, v_moreLinkArgs_1965_);
lean_ctor_set(v_reuseFailAlloc_1978_, 9, v_weakLinkArgs_1966_);
lean_ctor_set(v_reuseFailAlloc_1978_, 10, v_val_1954_);
lean_ctor_set(v_reuseFailAlloc_1978_, 11, v_dynlibs_1969_);
lean_ctor_set(v_reuseFailAlloc_1978_, 12, v_plugins_1970_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13, v_buildType_1956_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 1, v_backend_1967_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 2, v_precompileImports_1968_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1971_);
lean_ctor_set_uint8(v_reuseFailAlloc_1978_, sizeof(void*)*13 + 4, v_allowNonModules_1972_);
v___x_1977_ = v_reuseFailAlloc_1978_;
goto v_reusejp_1976_;
}
v_reusejp_1976_:
{
return v___x_1977_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__2(lean_object* v_f_1981_, lean_object* v_cfg_1982_){
_start:
{
uint8_t v_buildType_1983_; lean_object* v_leanOptions_1984_; lean_object* v_moreLeanArgs_1985_; lean_object* v_weakLeanArgs_1986_; lean_object* v_moreLeancArgs_1987_; lean_object* v_moreServerOptions_1988_; lean_object* v_weakLeancArgs_1989_; lean_object* v_moreLinkObjs_1990_; lean_object* v_moreLinkLibs_1991_; lean_object* v_moreLinkArgs_1992_; lean_object* v_weakLinkArgs_1993_; uint8_t v_backend_1994_; lean_object* v_platformIndependent_1995_; uint8_t v_precompileImports_1996_; lean_object* v_dynlibs_1997_; lean_object* v_plugins_1998_; uint8_t v_requiresModuleSystem_1999_; uint8_t v_allowNonModules_2000_; lean_object* v___x_2002_; uint8_t v_isShared_2003_; uint8_t v_isSharedCheck_2008_; 
v_buildType_1983_ = lean_ctor_get_uint8(v_cfg_1982_, sizeof(void*)*13);
v_leanOptions_1984_ = lean_ctor_get(v_cfg_1982_, 0);
v_moreLeanArgs_1985_ = lean_ctor_get(v_cfg_1982_, 1);
v_weakLeanArgs_1986_ = lean_ctor_get(v_cfg_1982_, 2);
v_moreLeancArgs_1987_ = lean_ctor_get(v_cfg_1982_, 3);
v_moreServerOptions_1988_ = lean_ctor_get(v_cfg_1982_, 4);
v_weakLeancArgs_1989_ = lean_ctor_get(v_cfg_1982_, 5);
v_moreLinkObjs_1990_ = lean_ctor_get(v_cfg_1982_, 6);
v_moreLinkLibs_1991_ = lean_ctor_get(v_cfg_1982_, 7);
v_moreLinkArgs_1992_ = lean_ctor_get(v_cfg_1982_, 8);
v_weakLinkArgs_1993_ = lean_ctor_get(v_cfg_1982_, 9);
v_backend_1994_ = lean_ctor_get_uint8(v_cfg_1982_, sizeof(void*)*13 + 1);
v_platformIndependent_1995_ = lean_ctor_get(v_cfg_1982_, 10);
v_precompileImports_1996_ = lean_ctor_get_uint8(v_cfg_1982_, sizeof(void*)*13 + 2);
v_dynlibs_1997_ = lean_ctor_get(v_cfg_1982_, 11);
v_plugins_1998_ = lean_ctor_get(v_cfg_1982_, 12);
v_requiresModuleSystem_1999_ = lean_ctor_get_uint8(v_cfg_1982_, sizeof(void*)*13 + 3);
v_allowNonModules_2000_ = lean_ctor_get_uint8(v_cfg_1982_, sizeof(void*)*13 + 4);
v_isSharedCheck_2008_ = !lean_is_exclusive(v_cfg_1982_);
if (v_isSharedCheck_2008_ == 0)
{
v___x_2002_ = v_cfg_1982_;
v_isShared_2003_ = v_isSharedCheck_2008_;
goto v_resetjp_2001_;
}
else
{
lean_inc(v_plugins_1998_);
lean_inc(v_dynlibs_1997_);
lean_inc(v_platformIndependent_1995_);
lean_inc(v_weakLinkArgs_1993_);
lean_inc(v_moreLinkArgs_1992_);
lean_inc(v_moreLinkLibs_1991_);
lean_inc(v_moreLinkObjs_1990_);
lean_inc(v_weakLeancArgs_1989_);
lean_inc(v_moreServerOptions_1988_);
lean_inc(v_moreLeancArgs_1987_);
lean_inc(v_weakLeanArgs_1986_);
lean_inc(v_moreLeanArgs_1985_);
lean_inc(v_leanOptions_1984_);
lean_dec(v_cfg_1982_);
v___x_2002_ = lean_box(0);
v_isShared_2003_ = v_isSharedCheck_2008_;
goto v_resetjp_2001_;
}
v_resetjp_2001_:
{
lean_object* v___x_2004_; lean_object* v___x_2006_; 
v___x_2004_ = lean_apply_1(v_f_1981_, v_platformIndependent_1995_);
if (v_isShared_2003_ == 0)
{
lean_ctor_set(v___x_2002_, 10, v___x_2004_);
v___x_2006_ = v___x_2002_;
goto v_reusejp_2005_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v_leanOptions_1984_);
lean_ctor_set(v_reuseFailAlloc_2007_, 1, v_moreLeanArgs_1985_);
lean_ctor_set(v_reuseFailAlloc_2007_, 2, v_weakLeanArgs_1986_);
lean_ctor_set(v_reuseFailAlloc_2007_, 3, v_moreLeancArgs_1987_);
lean_ctor_set(v_reuseFailAlloc_2007_, 4, v_moreServerOptions_1988_);
lean_ctor_set(v_reuseFailAlloc_2007_, 5, v_weakLeancArgs_1989_);
lean_ctor_set(v_reuseFailAlloc_2007_, 6, v_moreLinkObjs_1990_);
lean_ctor_set(v_reuseFailAlloc_2007_, 7, v_moreLinkLibs_1991_);
lean_ctor_set(v_reuseFailAlloc_2007_, 8, v_moreLinkArgs_1992_);
lean_ctor_set(v_reuseFailAlloc_2007_, 9, v_weakLinkArgs_1993_);
lean_ctor_set(v_reuseFailAlloc_2007_, 10, v___x_2004_);
lean_ctor_set(v_reuseFailAlloc_2007_, 11, v_dynlibs_1997_);
lean_ctor_set(v_reuseFailAlloc_2007_, 12, v_plugins_1998_);
lean_ctor_set_uint8(v_reuseFailAlloc_2007_, sizeof(void*)*13, v_buildType_1983_);
lean_ctor_set_uint8(v_reuseFailAlloc_2007_, sizeof(void*)*13 + 1, v_backend_1994_);
lean_ctor_set_uint8(v_reuseFailAlloc_2007_, sizeof(void*)*13 + 2, v_precompileImports_1996_);
lean_ctor_set_uint8(v_reuseFailAlloc_2007_, sizeof(void*)*13 + 3, v_requiresModuleSystem_1999_);
lean_ctor_set_uint8(v_reuseFailAlloc_2007_, sizeof(void*)*13 + 4, v_allowNonModules_2000_);
v___x_2006_ = v_reuseFailAlloc_2007_;
goto v_reusejp_2005_;
}
v_reusejp_2005_:
{
return v___x_2006_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__3(lean_object* v_x_2009_){
_start:
{
lean_object* v___x_2010_; 
v___x_2010_ = lean_box(0);
return v___x_2010_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_platformIndependent___proj___lam__3___boxed(lean_object* v_x_2011_){
_start:
{
lean_object* v_res_2012_; 
v_res_2012_ = l_Lake_LeanConfig_platformIndependent___proj___lam__3(v_x_2011_);
lean_dec_ref(v_x_2011_);
return v_res_2012_;
}
}
LEAN_EXPORT uint8_t l_Lake_LeanConfig_precompileImports___proj___lam__0(lean_object* v_cfg_2024_){
_start:
{
uint8_t v_precompileImports_2025_; 
v_precompileImports_2025_ = lean_ctor_get_uint8(v_cfg_2024_, sizeof(void*)*13 + 2);
return v_precompileImports_2025_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__0___boxed(lean_object* v_cfg_2026_){
_start:
{
uint8_t v_res_2027_; lean_object* v_r_2028_; 
v_res_2027_ = l_Lake_LeanConfig_precompileImports___proj___lam__0(v_cfg_2026_);
lean_dec_ref(v_cfg_2026_);
v_r_2028_ = lean_box(v_res_2027_);
return v_r_2028_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__1(uint8_t v_val_2029_, lean_object* v_cfg_2030_){
_start:
{
uint8_t v_buildType_2031_; lean_object* v_leanOptions_2032_; lean_object* v_moreLeanArgs_2033_; lean_object* v_weakLeanArgs_2034_; lean_object* v_moreLeancArgs_2035_; lean_object* v_moreServerOptions_2036_; lean_object* v_weakLeancArgs_2037_; lean_object* v_moreLinkObjs_2038_; lean_object* v_moreLinkLibs_2039_; lean_object* v_moreLinkArgs_2040_; lean_object* v_weakLinkArgs_2041_; uint8_t v_backend_2042_; lean_object* v_platformIndependent_2043_; lean_object* v_dynlibs_2044_; lean_object* v_plugins_2045_; uint8_t v_requiresModuleSystem_2046_; uint8_t v_allowNonModules_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2054_; 
v_buildType_2031_ = lean_ctor_get_uint8(v_cfg_2030_, sizeof(void*)*13);
v_leanOptions_2032_ = lean_ctor_get(v_cfg_2030_, 0);
v_moreLeanArgs_2033_ = lean_ctor_get(v_cfg_2030_, 1);
v_weakLeanArgs_2034_ = lean_ctor_get(v_cfg_2030_, 2);
v_moreLeancArgs_2035_ = lean_ctor_get(v_cfg_2030_, 3);
v_moreServerOptions_2036_ = lean_ctor_get(v_cfg_2030_, 4);
v_weakLeancArgs_2037_ = lean_ctor_get(v_cfg_2030_, 5);
v_moreLinkObjs_2038_ = lean_ctor_get(v_cfg_2030_, 6);
v_moreLinkLibs_2039_ = lean_ctor_get(v_cfg_2030_, 7);
v_moreLinkArgs_2040_ = lean_ctor_get(v_cfg_2030_, 8);
v_weakLinkArgs_2041_ = lean_ctor_get(v_cfg_2030_, 9);
v_backend_2042_ = lean_ctor_get_uint8(v_cfg_2030_, sizeof(void*)*13 + 1);
v_platformIndependent_2043_ = lean_ctor_get(v_cfg_2030_, 10);
v_dynlibs_2044_ = lean_ctor_get(v_cfg_2030_, 11);
v_plugins_2045_ = lean_ctor_get(v_cfg_2030_, 12);
v_requiresModuleSystem_2046_ = lean_ctor_get_uint8(v_cfg_2030_, sizeof(void*)*13 + 3);
v_allowNonModules_2047_ = lean_ctor_get_uint8(v_cfg_2030_, sizeof(void*)*13 + 4);
v_isSharedCheck_2054_ = !lean_is_exclusive(v_cfg_2030_);
if (v_isSharedCheck_2054_ == 0)
{
v___x_2049_ = v_cfg_2030_;
v_isShared_2050_ = v_isSharedCheck_2054_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_plugins_2045_);
lean_inc(v_dynlibs_2044_);
lean_inc(v_platformIndependent_2043_);
lean_inc(v_weakLinkArgs_2041_);
lean_inc(v_moreLinkArgs_2040_);
lean_inc(v_moreLinkLibs_2039_);
lean_inc(v_moreLinkObjs_2038_);
lean_inc(v_weakLeancArgs_2037_);
lean_inc(v_moreServerOptions_2036_);
lean_inc(v_moreLeancArgs_2035_);
lean_inc(v_weakLeanArgs_2034_);
lean_inc(v_moreLeanArgs_2033_);
lean_inc(v_leanOptions_2032_);
lean_dec(v_cfg_2030_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2054_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2052_; 
if (v_isShared_2050_ == 0)
{
v___x_2052_ = v___x_2049_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2053_; 
v_reuseFailAlloc_2053_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2053_, 0, v_leanOptions_2032_);
lean_ctor_set(v_reuseFailAlloc_2053_, 1, v_moreLeanArgs_2033_);
lean_ctor_set(v_reuseFailAlloc_2053_, 2, v_weakLeanArgs_2034_);
lean_ctor_set(v_reuseFailAlloc_2053_, 3, v_moreLeancArgs_2035_);
lean_ctor_set(v_reuseFailAlloc_2053_, 4, v_moreServerOptions_2036_);
lean_ctor_set(v_reuseFailAlloc_2053_, 5, v_weakLeancArgs_2037_);
lean_ctor_set(v_reuseFailAlloc_2053_, 6, v_moreLinkObjs_2038_);
lean_ctor_set(v_reuseFailAlloc_2053_, 7, v_moreLinkLibs_2039_);
lean_ctor_set(v_reuseFailAlloc_2053_, 8, v_moreLinkArgs_2040_);
lean_ctor_set(v_reuseFailAlloc_2053_, 9, v_weakLinkArgs_2041_);
lean_ctor_set(v_reuseFailAlloc_2053_, 10, v_platformIndependent_2043_);
lean_ctor_set(v_reuseFailAlloc_2053_, 11, v_dynlibs_2044_);
lean_ctor_set(v_reuseFailAlloc_2053_, 12, v_plugins_2045_);
lean_ctor_set_uint8(v_reuseFailAlloc_2053_, sizeof(void*)*13, v_buildType_2031_);
lean_ctor_set_uint8(v_reuseFailAlloc_2053_, sizeof(void*)*13 + 1, v_backend_2042_);
lean_ctor_set_uint8(v_reuseFailAlloc_2053_, sizeof(void*)*13 + 3, v_requiresModuleSystem_2046_);
lean_ctor_set_uint8(v_reuseFailAlloc_2053_, sizeof(void*)*13 + 4, v_allowNonModules_2047_);
v___x_2052_ = v_reuseFailAlloc_2053_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
lean_ctor_set_uint8(v___x_2052_, sizeof(void*)*13 + 2, v_val_2029_);
return v___x_2052_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__1___boxed(lean_object* v_val_2055_, lean_object* v_cfg_2056_){
_start:
{
uint8_t v_val_88__boxed_2057_; lean_object* v_res_2058_; 
v_val_88__boxed_2057_ = lean_unbox(v_val_2055_);
v_res_2058_ = l_Lake_LeanConfig_precompileImports___proj___lam__1(v_val_88__boxed_2057_, v_cfg_2056_);
return v_res_2058_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__2(lean_object* v_f_2059_, lean_object* v_cfg_2060_){
_start:
{
uint8_t v_buildType_2061_; lean_object* v_leanOptions_2062_; lean_object* v_moreLeanArgs_2063_; lean_object* v_weakLeanArgs_2064_; lean_object* v_moreLeancArgs_2065_; lean_object* v_moreServerOptions_2066_; lean_object* v_weakLeancArgs_2067_; lean_object* v_moreLinkObjs_2068_; lean_object* v_moreLinkLibs_2069_; lean_object* v_moreLinkArgs_2070_; lean_object* v_weakLinkArgs_2071_; uint8_t v_backend_2072_; lean_object* v_platformIndependent_2073_; uint8_t v_precompileImports_2074_; lean_object* v_dynlibs_2075_; lean_object* v_plugins_2076_; uint8_t v_requiresModuleSystem_2077_; uint8_t v_allowNonModules_2078_; lean_object* v___x_2080_; uint8_t v_isShared_2081_; uint8_t v_isSharedCheck_2088_; 
v_buildType_2061_ = lean_ctor_get_uint8(v_cfg_2060_, sizeof(void*)*13);
v_leanOptions_2062_ = lean_ctor_get(v_cfg_2060_, 0);
v_moreLeanArgs_2063_ = lean_ctor_get(v_cfg_2060_, 1);
v_weakLeanArgs_2064_ = lean_ctor_get(v_cfg_2060_, 2);
v_moreLeancArgs_2065_ = lean_ctor_get(v_cfg_2060_, 3);
v_moreServerOptions_2066_ = lean_ctor_get(v_cfg_2060_, 4);
v_weakLeancArgs_2067_ = lean_ctor_get(v_cfg_2060_, 5);
v_moreLinkObjs_2068_ = lean_ctor_get(v_cfg_2060_, 6);
v_moreLinkLibs_2069_ = lean_ctor_get(v_cfg_2060_, 7);
v_moreLinkArgs_2070_ = lean_ctor_get(v_cfg_2060_, 8);
v_weakLinkArgs_2071_ = lean_ctor_get(v_cfg_2060_, 9);
v_backend_2072_ = lean_ctor_get_uint8(v_cfg_2060_, sizeof(void*)*13 + 1);
v_platformIndependent_2073_ = lean_ctor_get(v_cfg_2060_, 10);
v_precompileImports_2074_ = lean_ctor_get_uint8(v_cfg_2060_, sizeof(void*)*13 + 2);
v_dynlibs_2075_ = lean_ctor_get(v_cfg_2060_, 11);
v_plugins_2076_ = lean_ctor_get(v_cfg_2060_, 12);
v_requiresModuleSystem_2077_ = lean_ctor_get_uint8(v_cfg_2060_, sizeof(void*)*13 + 3);
v_allowNonModules_2078_ = lean_ctor_get_uint8(v_cfg_2060_, sizeof(void*)*13 + 4);
v_isSharedCheck_2088_ = !lean_is_exclusive(v_cfg_2060_);
if (v_isSharedCheck_2088_ == 0)
{
v___x_2080_ = v_cfg_2060_;
v_isShared_2081_ = v_isSharedCheck_2088_;
goto v_resetjp_2079_;
}
else
{
lean_inc(v_plugins_2076_);
lean_inc(v_dynlibs_2075_);
lean_inc(v_platformIndependent_2073_);
lean_inc(v_weakLinkArgs_2071_);
lean_inc(v_moreLinkArgs_2070_);
lean_inc(v_moreLinkLibs_2069_);
lean_inc(v_moreLinkObjs_2068_);
lean_inc(v_weakLeancArgs_2067_);
lean_inc(v_moreServerOptions_2066_);
lean_inc(v_moreLeancArgs_2065_);
lean_inc(v_weakLeanArgs_2064_);
lean_inc(v_moreLeanArgs_2063_);
lean_inc(v_leanOptions_2062_);
lean_dec(v_cfg_2060_);
v___x_2080_ = lean_box(0);
v_isShared_2081_ = v_isSharedCheck_2088_;
goto v_resetjp_2079_;
}
v_resetjp_2079_:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2085_; 
v___x_2082_ = lean_box(v_precompileImports_2074_);
v___x_2083_ = lean_apply_1(v_f_2059_, v___x_2082_);
if (v_isShared_2081_ == 0)
{
v___x_2085_ = v___x_2080_;
goto v_reusejp_2084_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v_leanOptions_2062_);
lean_ctor_set(v_reuseFailAlloc_2087_, 1, v_moreLeanArgs_2063_);
lean_ctor_set(v_reuseFailAlloc_2087_, 2, v_weakLeanArgs_2064_);
lean_ctor_set(v_reuseFailAlloc_2087_, 3, v_moreLeancArgs_2065_);
lean_ctor_set(v_reuseFailAlloc_2087_, 4, v_moreServerOptions_2066_);
lean_ctor_set(v_reuseFailAlloc_2087_, 5, v_weakLeancArgs_2067_);
lean_ctor_set(v_reuseFailAlloc_2087_, 6, v_moreLinkObjs_2068_);
lean_ctor_set(v_reuseFailAlloc_2087_, 7, v_moreLinkLibs_2069_);
lean_ctor_set(v_reuseFailAlloc_2087_, 8, v_moreLinkArgs_2070_);
lean_ctor_set(v_reuseFailAlloc_2087_, 9, v_weakLinkArgs_2071_);
lean_ctor_set(v_reuseFailAlloc_2087_, 10, v_platformIndependent_2073_);
lean_ctor_set(v_reuseFailAlloc_2087_, 11, v_dynlibs_2075_);
lean_ctor_set(v_reuseFailAlloc_2087_, 12, v_plugins_2076_);
lean_ctor_set_uint8(v_reuseFailAlloc_2087_, sizeof(void*)*13, v_buildType_2061_);
lean_ctor_set_uint8(v_reuseFailAlloc_2087_, sizeof(void*)*13 + 1, v_backend_2072_);
v___x_2085_ = v_reuseFailAlloc_2087_;
goto v_reusejp_2084_;
}
v_reusejp_2084_:
{
uint8_t v___x_2086_; 
v___x_2086_ = lean_unbox(v___x_2083_);
lean_ctor_set_uint8(v___x_2085_, sizeof(void*)*13 + 2, v___x_2086_);
lean_ctor_set_uint8(v___x_2085_, sizeof(void*)*13 + 3, v_requiresModuleSystem_2077_);
lean_ctor_set_uint8(v___x_2085_, sizeof(void*)*13 + 4, v_allowNonModules_2078_);
return v___x_2085_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_LeanConfig_precompileImports___proj___lam__3(lean_object* v_x_2089_){
_start:
{
uint8_t v___x_2090_; 
v___x_2090_ = 0;
return v___x_2090_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_precompileImports___proj___lam__3___boxed(lean_object* v_x_2091_){
_start:
{
uint8_t v_res_2092_; lean_object* v_r_2093_; 
v_res_2092_ = l_Lake_LeanConfig_precompileImports___proj___lam__3(v_x_2091_);
lean_dec_ref(v_x_2091_);
v_r_2093_ = lean_box(v_res_2092_);
return v_r_2093_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_dynlibs___proj___lam__0(lean_object* v_cfg_2105_){
_start:
{
lean_object* v_dynlibs_2106_; 
v_dynlibs_2106_ = lean_ctor_get(v_cfg_2105_, 11);
lean_inc_ref(v_dynlibs_2106_);
return v_dynlibs_2106_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_dynlibs___proj___lam__0___boxed(lean_object* v_cfg_2107_){
_start:
{
lean_object* v_res_2108_; 
v_res_2108_ = l_Lake_LeanConfig_dynlibs___proj___lam__0(v_cfg_2107_);
lean_dec_ref(v_cfg_2107_);
return v_res_2108_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_dynlibs___proj___lam__1(lean_object* v_val_2109_, lean_object* v_cfg_2110_){
_start:
{
uint8_t v_buildType_2111_; lean_object* v_leanOptions_2112_; lean_object* v_moreLeanArgs_2113_; lean_object* v_weakLeanArgs_2114_; lean_object* v_moreLeancArgs_2115_; lean_object* v_moreServerOptions_2116_; lean_object* v_weakLeancArgs_2117_; lean_object* v_moreLinkObjs_2118_; lean_object* v_moreLinkLibs_2119_; lean_object* v_moreLinkArgs_2120_; lean_object* v_weakLinkArgs_2121_; uint8_t v_backend_2122_; lean_object* v_platformIndependent_2123_; uint8_t v_precompileImports_2124_; lean_object* v_plugins_2125_; uint8_t v_requiresModuleSystem_2126_; uint8_t v_allowNonModules_2127_; lean_object* v___x_2129_; uint8_t v_isShared_2130_; uint8_t v_isSharedCheck_2134_; 
v_buildType_2111_ = lean_ctor_get_uint8(v_cfg_2110_, sizeof(void*)*13);
v_leanOptions_2112_ = lean_ctor_get(v_cfg_2110_, 0);
v_moreLeanArgs_2113_ = lean_ctor_get(v_cfg_2110_, 1);
v_weakLeanArgs_2114_ = lean_ctor_get(v_cfg_2110_, 2);
v_moreLeancArgs_2115_ = lean_ctor_get(v_cfg_2110_, 3);
v_moreServerOptions_2116_ = lean_ctor_get(v_cfg_2110_, 4);
v_weakLeancArgs_2117_ = lean_ctor_get(v_cfg_2110_, 5);
v_moreLinkObjs_2118_ = lean_ctor_get(v_cfg_2110_, 6);
v_moreLinkLibs_2119_ = lean_ctor_get(v_cfg_2110_, 7);
v_moreLinkArgs_2120_ = lean_ctor_get(v_cfg_2110_, 8);
v_weakLinkArgs_2121_ = lean_ctor_get(v_cfg_2110_, 9);
v_backend_2122_ = lean_ctor_get_uint8(v_cfg_2110_, sizeof(void*)*13 + 1);
v_platformIndependent_2123_ = lean_ctor_get(v_cfg_2110_, 10);
v_precompileImports_2124_ = lean_ctor_get_uint8(v_cfg_2110_, sizeof(void*)*13 + 2);
v_plugins_2125_ = lean_ctor_get(v_cfg_2110_, 12);
v_requiresModuleSystem_2126_ = lean_ctor_get_uint8(v_cfg_2110_, sizeof(void*)*13 + 3);
v_allowNonModules_2127_ = lean_ctor_get_uint8(v_cfg_2110_, sizeof(void*)*13 + 4);
v_isSharedCheck_2134_ = !lean_is_exclusive(v_cfg_2110_);
if (v_isSharedCheck_2134_ == 0)
{
lean_object* v_unused_2135_; 
v_unused_2135_ = lean_ctor_get(v_cfg_2110_, 11);
lean_dec(v_unused_2135_);
v___x_2129_ = v_cfg_2110_;
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
else
{
lean_inc(v_plugins_2125_);
lean_inc(v_platformIndependent_2123_);
lean_inc(v_weakLinkArgs_2121_);
lean_inc(v_moreLinkArgs_2120_);
lean_inc(v_moreLinkLibs_2119_);
lean_inc(v_moreLinkObjs_2118_);
lean_inc(v_weakLeancArgs_2117_);
lean_inc(v_moreServerOptions_2116_);
lean_inc(v_moreLeancArgs_2115_);
lean_inc(v_weakLeanArgs_2114_);
lean_inc(v_moreLeanArgs_2113_);
lean_inc(v_leanOptions_2112_);
lean_dec(v_cfg_2110_);
v___x_2129_ = lean_box(0);
v_isShared_2130_ = v_isSharedCheck_2134_;
goto v_resetjp_2128_;
}
v_resetjp_2128_:
{
lean_object* v___x_2132_; 
if (v_isShared_2130_ == 0)
{
lean_ctor_set(v___x_2129_, 11, v_val_2109_);
v___x_2132_ = v___x_2129_;
goto v_reusejp_2131_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v_leanOptions_2112_);
lean_ctor_set(v_reuseFailAlloc_2133_, 1, v_moreLeanArgs_2113_);
lean_ctor_set(v_reuseFailAlloc_2133_, 2, v_weakLeanArgs_2114_);
lean_ctor_set(v_reuseFailAlloc_2133_, 3, v_moreLeancArgs_2115_);
lean_ctor_set(v_reuseFailAlloc_2133_, 4, v_moreServerOptions_2116_);
lean_ctor_set(v_reuseFailAlloc_2133_, 5, v_weakLeancArgs_2117_);
lean_ctor_set(v_reuseFailAlloc_2133_, 6, v_moreLinkObjs_2118_);
lean_ctor_set(v_reuseFailAlloc_2133_, 7, v_moreLinkLibs_2119_);
lean_ctor_set(v_reuseFailAlloc_2133_, 8, v_moreLinkArgs_2120_);
lean_ctor_set(v_reuseFailAlloc_2133_, 9, v_weakLinkArgs_2121_);
lean_ctor_set(v_reuseFailAlloc_2133_, 10, v_platformIndependent_2123_);
lean_ctor_set(v_reuseFailAlloc_2133_, 11, v_val_2109_);
lean_ctor_set(v_reuseFailAlloc_2133_, 12, v_plugins_2125_);
lean_ctor_set_uint8(v_reuseFailAlloc_2133_, sizeof(void*)*13, v_buildType_2111_);
lean_ctor_set_uint8(v_reuseFailAlloc_2133_, sizeof(void*)*13 + 1, v_backend_2122_);
lean_ctor_set_uint8(v_reuseFailAlloc_2133_, sizeof(void*)*13 + 2, v_precompileImports_2124_);
lean_ctor_set_uint8(v_reuseFailAlloc_2133_, sizeof(void*)*13 + 3, v_requiresModuleSystem_2126_);
lean_ctor_set_uint8(v_reuseFailAlloc_2133_, sizeof(void*)*13 + 4, v_allowNonModules_2127_);
v___x_2132_ = v_reuseFailAlloc_2133_;
goto v_reusejp_2131_;
}
v_reusejp_2131_:
{
return v___x_2132_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_dynlibs___proj___lam__2(lean_object* v_f_2136_, lean_object* v_cfg_2137_){
_start:
{
uint8_t v_buildType_2138_; lean_object* v_leanOptions_2139_; lean_object* v_moreLeanArgs_2140_; lean_object* v_weakLeanArgs_2141_; lean_object* v_moreLeancArgs_2142_; lean_object* v_moreServerOptions_2143_; lean_object* v_weakLeancArgs_2144_; lean_object* v_moreLinkObjs_2145_; lean_object* v_moreLinkLibs_2146_; lean_object* v_moreLinkArgs_2147_; lean_object* v_weakLinkArgs_2148_; uint8_t v_backend_2149_; lean_object* v_platformIndependent_2150_; uint8_t v_precompileImports_2151_; lean_object* v_dynlibs_2152_; lean_object* v_plugins_2153_; uint8_t v_requiresModuleSystem_2154_; uint8_t v_allowNonModules_2155_; lean_object* v___x_2157_; uint8_t v_isShared_2158_; uint8_t v_isSharedCheck_2163_; 
v_buildType_2138_ = lean_ctor_get_uint8(v_cfg_2137_, sizeof(void*)*13);
v_leanOptions_2139_ = lean_ctor_get(v_cfg_2137_, 0);
v_moreLeanArgs_2140_ = lean_ctor_get(v_cfg_2137_, 1);
v_weakLeanArgs_2141_ = lean_ctor_get(v_cfg_2137_, 2);
v_moreLeancArgs_2142_ = lean_ctor_get(v_cfg_2137_, 3);
v_moreServerOptions_2143_ = lean_ctor_get(v_cfg_2137_, 4);
v_weakLeancArgs_2144_ = lean_ctor_get(v_cfg_2137_, 5);
v_moreLinkObjs_2145_ = lean_ctor_get(v_cfg_2137_, 6);
v_moreLinkLibs_2146_ = lean_ctor_get(v_cfg_2137_, 7);
v_moreLinkArgs_2147_ = lean_ctor_get(v_cfg_2137_, 8);
v_weakLinkArgs_2148_ = lean_ctor_get(v_cfg_2137_, 9);
v_backend_2149_ = lean_ctor_get_uint8(v_cfg_2137_, sizeof(void*)*13 + 1);
v_platformIndependent_2150_ = lean_ctor_get(v_cfg_2137_, 10);
v_precompileImports_2151_ = lean_ctor_get_uint8(v_cfg_2137_, sizeof(void*)*13 + 2);
v_dynlibs_2152_ = lean_ctor_get(v_cfg_2137_, 11);
v_plugins_2153_ = lean_ctor_get(v_cfg_2137_, 12);
v_requiresModuleSystem_2154_ = lean_ctor_get_uint8(v_cfg_2137_, sizeof(void*)*13 + 3);
v_allowNonModules_2155_ = lean_ctor_get_uint8(v_cfg_2137_, sizeof(void*)*13 + 4);
v_isSharedCheck_2163_ = !lean_is_exclusive(v_cfg_2137_);
if (v_isSharedCheck_2163_ == 0)
{
v___x_2157_ = v_cfg_2137_;
v_isShared_2158_ = v_isSharedCheck_2163_;
goto v_resetjp_2156_;
}
else
{
lean_inc(v_plugins_2153_);
lean_inc(v_dynlibs_2152_);
lean_inc(v_platformIndependent_2150_);
lean_inc(v_weakLinkArgs_2148_);
lean_inc(v_moreLinkArgs_2147_);
lean_inc(v_moreLinkLibs_2146_);
lean_inc(v_moreLinkObjs_2145_);
lean_inc(v_weakLeancArgs_2144_);
lean_inc(v_moreServerOptions_2143_);
lean_inc(v_moreLeancArgs_2142_);
lean_inc(v_weakLeanArgs_2141_);
lean_inc(v_moreLeanArgs_2140_);
lean_inc(v_leanOptions_2139_);
lean_dec(v_cfg_2137_);
v___x_2157_ = lean_box(0);
v_isShared_2158_ = v_isSharedCheck_2163_;
goto v_resetjp_2156_;
}
v_resetjp_2156_:
{
lean_object* v___x_2159_; lean_object* v___x_2161_; 
v___x_2159_ = lean_apply_1(v_f_2136_, v_dynlibs_2152_);
if (v_isShared_2158_ == 0)
{
lean_ctor_set(v___x_2157_, 11, v___x_2159_);
v___x_2161_ = v___x_2157_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_leanOptions_2139_);
lean_ctor_set(v_reuseFailAlloc_2162_, 1, v_moreLeanArgs_2140_);
lean_ctor_set(v_reuseFailAlloc_2162_, 2, v_weakLeanArgs_2141_);
lean_ctor_set(v_reuseFailAlloc_2162_, 3, v_moreLeancArgs_2142_);
lean_ctor_set(v_reuseFailAlloc_2162_, 4, v_moreServerOptions_2143_);
lean_ctor_set(v_reuseFailAlloc_2162_, 5, v_weakLeancArgs_2144_);
lean_ctor_set(v_reuseFailAlloc_2162_, 6, v_moreLinkObjs_2145_);
lean_ctor_set(v_reuseFailAlloc_2162_, 7, v_moreLinkLibs_2146_);
lean_ctor_set(v_reuseFailAlloc_2162_, 8, v_moreLinkArgs_2147_);
lean_ctor_set(v_reuseFailAlloc_2162_, 9, v_weakLinkArgs_2148_);
lean_ctor_set(v_reuseFailAlloc_2162_, 10, v_platformIndependent_2150_);
lean_ctor_set(v_reuseFailAlloc_2162_, 11, v___x_2159_);
lean_ctor_set(v_reuseFailAlloc_2162_, 12, v_plugins_2153_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, sizeof(void*)*13, v_buildType_2138_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, sizeof(void*)*13 + 1, v_backend_2149_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, sizeof(void*)*13 + 2, v_precompileImports_2151_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, sizeof(void*)*13 + 3, v_requiresModuleSystem_2154_);
lean_ctor_set_uint8(v_reuseFailAlloc_2162_, sizeof(void*)*13 + 4, v_allowNonModules_2155_);
v___x_2161_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
return v___x_2161_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_plugins___proj___lam__0(lean_object* v_cfg_2174_){
_start:
{
lean_object* v_plugins_2175_; 
v_plugins_2175_ = lean_ctor_get(v_cfg_2174_, 12);
lean_inc_ref(v_plugins_2175_);
return v_plugins_2175_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_plugins___proj___lam__0___boxed(lean_object* v_cfg_2176_){
_start:
{
lean_object* v_res_2177_; 
v_res_2177_ = l_Lake_LeanConfig_plugins___proj___lam__0(v_cfg_2176_);
lean_dec_ref(v_cfg_2176_);
return v_res_2177_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_plugins___proj___lam__1(lean_object* v_val_2178_, lean_object* v_cfg_2179_){
_start:
{
uint8_t v_buildType_2180_; lean_object* v_leanOptions_2181_; lean_object* v_moreLeanArgs_2182_; lean_object* v_weakLeanArgs_2183_; lean_object* v_moreLeancArgs_2184_; lean_object* v_moreServerOptions_2185_; lean_object* v_weakLeancArgs_2186_; lean_object* v_moreLinkObjs_2187_; lean_object* v_moreLinkLibs_2188_; lean_object* v_moreLinkArgs_2189_; lean_object* v_weakLinkArgs_2190_; uint8_t v_backend_2191_; lean_object* v_platformIndependent_2192_; uint8_t v_precompileImports_2193_; lean_object* v_dynlibs_2194_; uint8_t v_requiresModuleSystem_2195_; uint8_t v_allowNonModules_2196_; lean_object* v___x_2198_; uint8_t v_isShared_2199_; uint8_t v_isSharedCheck_2203_; 
v_buildType_2180_ = lean_ctor_get_uint8(v_cfg_2179_, sizeof(void*)*13);
v_leanOptions_2181_ = lean_ctor_get(v_cfg_2179_, 0);
v_moreLeanArgs_2182_ = lean_ctor_get(v_cfg_2179_, 1);
v_weakLeanArgs_2183_ = lean_ctor_get(v_cfg_2179_, 2);
v_moreLeancArgs_2184_ = lean_ctor_get(v_cfg_2179_, 3);
v_moreServerOptions_2185_ = lean_ctor_get(v_cfg_2179_, 4);
v_weakLeancArgs_2186_ = lean_ctor_get(v_cfg_2179_, 5);
v_moreLinkObjs_2187_ = lean_ctor_get(v_cfg_2179_, 6);
v_moreLinkLibs_2188_ = lean_ctor_get(v_cfg_2179_, 7);
v_moreLinkArgs_2189_ = lean_ctor_get(v_cfg_2179_, 8);
v_weakLinkArgs_2190_ = lean_ctor_get(v_cfg_2179_, 9);
v_backend_2191_ = lean_ctor_get_uint8(v_cfg_2179_, sizeof(void*)*13 + 1);
v_platformIndependent_2192_ = lean_ctor_get(v_cfg_2179_, 10);
v_precompileImports_2193_ = lean_ctor_get_uint8(v_cfg_2179_, sizeof(void*)*13 + 2);
v_dynlibs_2194_ = lean_ctor_get(v_cfg_2179_, 11);
v_requiresModuleSystem_2195_ = lean_ctor_get_uint8(v_cfg_2179_, sizeof(void*)*13 + 3);
v_allowNonModules_2196_ = lean_ctor_get_uint8(v_cfg_2179_, sizeof(void*)*13 + 4);
v_isSharedCheck_2203_ = !lean_is_exclusive(v_cfg_2179_);
if (v_isSharedCheck_2203_ == 0)
{
lean_object* v_unused_2204_; 
v_unused_2204_ = lean_ctor_get(v_cfg_2179_, 12);
lean_dec(v_unused_2204_);
v___x_2198_ = v_cfg_2179_;
v_isShared_2199_ = v_isSharedCheck_2203_;
goto v_resetjp_2197_;
}
else
{
lean_inc(v_dynlibs_2194_);
lean_inc(v_platformIndependent_2192_);
lean_inc(v_weakLinkArgs_2190_);
lean_inc(v_moreLinkArgs_2189_);
lean_inc(v_moreLinkLibs_2188_);
lean_inc(v_moreLinkObjs_2187_);
lean_inc(v_weakLeancArgs_2186_);
lean_inc(v_moreServerOptions_2185_);
lean_inc(v_moreLeancArgs_2184_);
lean_inc(v_weakLeanArgs_2183_);
lean_inc(v_moreLeanArgs_2182_);
lean_inc(v_leanOptions_2181_);
lean_dec(v_cfg_2179_);
v___x_2198_ = lean_box(0);
v_isShared_2199_ = v_isSharedCheck_2203_;
goto v_resetjp_2197_;
}
v_resetjp_2197_:
{
lean_object* v___x_2201_; 
if (v_isShared_2199_ == 0)
{
lean_ctor_set(v___x_2198_, 12, v_val_2178_);
v___x_2201_ = v___x_2198_;
goto v_reusejp_2200_;
}
else
{
lean_object* v_reuseFailAlloc_2202_; 
v_reuseFailAlloc_2202_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2202_, 0, v_leanOptions_2181_);
lean_ctor_set(v_reuseFailAlloc_2202_, 1, v_moreLeanArgs_2182_);
lean_ctor_set(v_reuseFailAlloc_2202_, 2, v_weakLeanArgs_2183_);
lean_ctor_set(v_reuseFailAlloc_2202_, 3, v_moreLeancArgs_2184_);
lean_ctor_set(v_reuseFailAlloc_2202_, 4, v_moreServerOptions_2185_);
lean_ctor_set(v_reuseFailAlloc_2202_, 5, v_weakLeancArgs_2186_);
lean_ctor_set(v_reuseFailAlloc_2202_, 6, v_moreLinkObjs_2187_);
lean_ctor_set(v_reuseFailAlloc_2202_, 7, v_moreLinkLibs_2188_);
lean_ctor_set(v_reuseFailAlloc_2202_, 8, v_moreLinkArgs_2189_);
lean_ctor_set(v_reuseFailAlloc_2202_, 9, v_weakLinkArgs_2190_);
lean_ctor_set(v_reuseFailAlloc_2202_, 10, v_platformIndependent_2192_);
lean_ctor_set(v_reuseFailAlloc_2202_, 11, v_dynlibs_2194_);
lean_ctor_set(v_reuseFailAlloc_2202_, 12, v_val_2178_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*13, v_buildType_2180_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*13 + 1, v_backend_2191_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*13 + 2, v_precompileImports_2193_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*13 + 3, v_requiresModuleSystem_2195_);
lean_ctor_set_uint8(v_reuseFailAlloc_2202_, sizeof(void*)*13 + 4, v_allowNonModules_2196_);
v___x_2201_ = v_reuseFailAlloc_2202_;
goto v_reusejp_2200_;
}
v_reusejp_2200_:
{
return v___x_2201_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_plugins___proj___lam__2(lean_object* v_f_2205_, lean_object* v_cfg_2206_){
_start:
{
uint8_t v_buildType_2207_; lean_object* v_leanOptions_2208_; lean_object* v_moreLeanArgs_2209_; lean_object* v_weakLeanArgs_2210_; lean_object* v_moreLeancArgs_2211_; lean_object* v_moreServerOptions_2212_; lean_object* v_weakLeancArgs_2213_; lean_object* v_moreLinkObjs_2214_; lean_object* v_moreLinkLibs_2215_; lean_object* v_moreLinkArgs_2216_; lean_object* v_weakLinkArgs_2217_; uint8_t v_backend_2218_; lean_object* v_platformIndependent_2219_; uint8_t v_precompileImports_2220_; lean_object* v_dynlibs_2221_; lean_object* v_plugins_2222_; uint8_t v_requiresModuleSystem_2223_; uint8_t v_allowNonModules_2224_; lean_object* v___x_2226_; uint8_t v_isShared_2227_; uint8_t v_isSharedCheck_2232_; 
v_buildType_2207_ = lean_ctor_get_uint8(v_cfg_2206_, sizeof(void*)*13);
v_leanOptions_2208_ = lean_ctor_get(v_cfg_2206_, 0);
v_moreLeanArgs_2209_ = lean_ctor_get(v_cfg_2206_, 1);
v_weakLeanArgs_2210_ = lean_ctor_get(v_cfg_2206_, 2);
v_moreLeancArgs_2211_ = lean_ctor_get(v_cfg_2206_, 3);
v_moreServerOptions_2212_ = lean_ctor_get(v_cfg_2206_, 4);
v_weakLeancArgs_2213_ = lean_ctor_get(v_cfg_2206_, 5);
v_moreLinkObjs_2214_ = lean_ctor_get(v_cfg_2206_, 6);
v_moreLinkLibs_2215_ = lean_ctor_get(v_cfg_2206_, 7);
v_moreLinkArgs_2216_ = lean_ctor_get(v_cfg_2206_, 8);
v_weakLinkArgs_2217_ = lean_ctor_get(v_cfg_2206_, 9);
v_backend_2218_ = lean_ctor_get_uint8(v_cfg_2206_, sizeof(void*)*13 + 1);
v_platformIndependent_2219_ = lean_ctor_get(v_cfg_2206_, 10);
v_precompileImports_2220_ = lean_ctor_get_uint8(v_cfg_2206_, sizeof(void*)*13 + 2);
v_dynlibs_2221_ = lean_ctor_get(v_cfg_2206_, 11);
v_plugins_2222_ = lean_ctor_get(v_cfg_2206_, 12);
v_requiresModuleSystem_2223_ = lean_ctor_get_uint8(v_cfg_2206_, sizeof(void*)*13 + 3);
v_allowNonModules_2224_ = lean_ctor_get_uint8(v_cfg_2206_, sizeof(void*)*13 + 4);
v_isSharedCheck_2232_ = !lean_is_exclusive(v_cfg_2206_);
if (v_isSharedCheck_2232_ == 0)
{
v___x_2226_ = v_cfg_2206_;
v_isShared_2227_ = v_isSharedCheck_2232_;
goto v_resetjp_2225_;
}
else
{
lean_inc(v_plugins_2222_);
lean_inc(v_dynlibs_2221_);
lean_inc(v_platformIndependent_2219_);
lean_inc(v_weakLinkArgs_2217_);
lean_inc(v_moreLinkArgs_2216_);
lean_inc(v_moreLinkLibs_2215_);
lean_inc(v_moreLinkObjs_2214_);
lean_inc(v_weakLeancArgs_2213_);
lean_inc(v_moreServerOptions_2212_);
lean_inc(v_moreLeancArgs_2211_);
lean_inc(v_weakLeanArgs_2210_);
lean_inc(v_moreLeanArgs_2209_);
lean_inc(v_leanOptions_2208_);
lean_dec(v_cfg_2206_);
v___x_2226_ = lean_box(0);
v_isShared_2227_ = v_isSharedCheck_2232_;
goto v_resetjp_2225_;
}
v_resetjp_2225_:
{
lean_object* v___x_2228_; lean_object* v___x_2230_; 
v___x_2228_ = lean_apply_1(v_f_2205_, v_plugins_2222_);
if (v_isShared_2227_ == 0)
{
lean_ctor_set(v___x_2226_, 12, v___x_2228_);
v___x_2230_ = v___x_2226_;
goto v_reusejp_2229_;
}
else
{
lean_object* v_reuseFailAlloc_2231_; 
v_reuseFailAlloc_2231_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2231_, 0, v_leanOptions_2208_);
lean_ctor_set(v_reuseFailAlloc_2231_, 1, v_moreLeanArgs_2209_);
lean_ctor_set(v_reuseFailAlloc_2231_, 2, v_weakLeanArgs_2210_);
lean_ctor_set(v_reuseFailAlloc_2231_, 3, v_moreLeancArgs_2211_);
lean_ctor_set(v_reuseFailAlloc_2231_, 4, v_moreServerOptions_2212_);
lean_ctor_set(v_reuseFailAlloc_2231_, 5, v_weakLeancArgs_2213_);
lean_ctor_set(v_reuseFailAlloc_2231_, 6, v_moreLinkObjs_2214_);
lean_ctor_set(v_reuseFailAlloc_2231_, 7, v_moreLinkLibs_2215_);
lean_ctor_set(v_reuseFailAlloc_2231_, 8, v_moreLinkArgs_2216_);
lean_ctor_set(v_reuseFailAlloc_2231_, 9, v_weakLinkArgs_2217_);
lean_ctor_set(v_reuseFailAlloc_2231_, 10, v_platformIndependent_2219_);
lean_ctor_set(v_reuseFailAlloc_2231_, 11, v_dynlibs_2221_);
lean_ctor_set(v_reuseFailAlloc_2231_, 12, v___x_2228_);
lean_ctor_set_uint8(v_reuseFailAlloc_2231_, sizeof(void*)*13, v_buildType_2207_);
lean_ctor_set_uint8(v_reuseFailAlloc_2231_, sizeof(void*)*13 + 1, v_backend_2218_);
lean_ctor_set_uint8(v_reuseFailAlloc_2231_, sizeof(void*)*13 + 2, v_precompileImports_2220_);
lean_ctor_set_uint8(v_reuseFailAlloc_2231_, sizeof(void*)*13 + 3, v_requiresModuleSystem_2223_);
lean_ctor_set_uint8(v_reuseFailAlloc_2231_, sizeof(void*)*13 + 4, v_allowNonModules_2224_);
v___x_2230_ = v_reuseFailAlloc_2231_;
goto v_reusejp_2229_;
}
v_reusejp_2229_:
{
return v___x_2230_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_LeanConfig_requiresModuleSystem___proj___lam__0(lean_object* v_cfg_2243_){
_start:
{
uint8_t v_requiresModuleSystem_2244_; 
v_requiresModuleSystem_2244_ = lean_ctor_get_uint8(v_cfg_2243_, sizeof(void*)*13 + 3);
return v_requiresModuleSystem_2244_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___lam__0___boxed(lean_object* v_cfg_2245_){
_start:
{
uint8_t v_res_2246_; lean_object* v_r_2247_; 
v_res_2246_ = l_Lake_LeanConfig_requiresModuleSystem___proj___lam__0(v_cfg_2245_);
lean_dec_ref(v_cfg_2245_);
v_r_2247_ = lean_box(v_res_2246_);
return v_r_2247_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___lam__1(uint8_t v_val_2248_, lean_object* v_cfg_2249_){
_start:
{
uint8_t v_buildType_2250_; lean_object* v_leanOptions_2251_; lean_object* v_moreLeanArgs_2252_; lean_object* v_weakLeanArgs_2253_; lean_object* v_moreLeancArgs_2254_; lean_object* v_moreServerOptions_2255_; lean_object* v_weakLeancArgs_2256_; lean_object* v_moreLinkObjs_2257_; lean_object* v_moreLinkLibs_2258_; lean_object* v_moreLinkArgs_2259_; lean_object* v_weakLinkArgs_2260_; uint8_t v_backend_2261_; lean_object* v_platformIndependent_2262_; uint8_t v_precompileImports_2263_; lean_object* v_dynlibs_2264_; lean_object* v_plugins_2265_; uint8_t v_allowNonModules_2266_; lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2273_; 
v_buildType_2250_ = lean_ctor_get_uint8(v_cfg_2249_, sizeof(void*)*13);
v_leanOptions_2251_ = lean_ctor_get(v_cfg_2249_, 0);
v_moreLeanArgs_2252_ = lean_ctor_get(v_cfg_2249_, 1);
v_weakLeanArgs_2253_ = lean_ctor_get(v_cfg_2249_, 2);
v_moreLeancArgs_2254_ = lean_ctor_get(v_cfg_2249_, 3);
v_moreServerOptions_2255_ = lean_ctor_get(v_cfg_2249_, 4);
v_weakLeancArgs_2256_ = lean_ctor_get(v_cfg_2249_, 5);
v_moreLinkObjs_2257_ = lean_ctor_get(v_cfg_2249_, 6);
v_moreLinkLibs_2258_ = lean_ctor_get(v_cfg_2249_, 7);
v_moreLinkArgs_2259_ = lean_ctor_get(v_cfg_2249_, 8);
v_weakLinkArgs_2260_ = lean_ctor_get(v_cfg_2249_, 9);
v_backend_2261_ = lean_ctor_get_uint8(v_cfg_2249_, sizeof(void*)*13 + 1);
v_platformIndependent_2262_ = lean_ctor_get(v_cfg_2249_, 10);
v_precompileImports_2263_ = lean_ctor_get_uint8(v_cfg_2249_, sizeof(void*)*13 + 2);
v_dynlibs_2264_ = lean_ctor_get(v_cfg_2249_, 11);
v_plugins_2265_ = lean_ctor_get(v_cfg_2249_, 12);
v_allowNonModules_2266_ = lean_ctor_get_uint8(v_cfg_2249_, sizeof(void*)*13 + 4);
v_isSharedCheck_2273_ = !lean_is_exclusive(v_cfg_2249_);
if (v_isSharedCheck_2273_ == 0)
{
v___x_2268_ = v_cfg_2249_;
v_isShared_2269_ = v_isSharedCheck_2273_;
goto v_resetjp_2267_;
}
else
{
lean_inc(v_plugins_2265_);
lean_inc(v_dynlibs_2264_);
lean_inc(v_platformIndependent_2262_);
lean_inc(v_weakLinkArgs_2260_);
lean_inc(v_moreLinkArgs_2259_);
lean_inc(v_moreLinkLibs_2258_);
lean_inc(v_moreLinkObjs_2257_);
lean_inc(v_weakLeancArgs_2256_);
lean_inc(v_moreServerOptions_2255_);
lean_inc(v_moreLeancArgs_2254_);
lean_inc(v_weakLeanArgs_2253_);
lean_inc(v_moreLeanArgs_2252_);
lean_inc(v_leanOptions_2251_);
lean_dec(v_cfg_2249_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2273_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v___x_2271_; 
if (v_isShared_2269_ == 0)
{
v___x_2271_ = v___x_2268_;
goto v_reusejp_2270_;
}
else
{
lean_object* v_reuseFailAlloc_2272_; 
v_reuseFailAlloc_2272_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2272_, 0, v_leanOptions_2251_);
lean_ctor_set(v_reuseFailAlloc_2272_, 1, v_moreLeanArgs_2252_);
lean_ctor_set(v_reuseFailAlloc_2272_, 2, v_weakLeanArgs_2253_);
lean_ctor_set(v_reuseFailAlloc_2272_, 3, v_moreLeancArgs_2254_);
lean_ctor_set(v_reuseFailAlloc_2272_, 4, v_moreServerOptions_2255_);
lean_ctor_set(v_reuseFailAlloc_2272_, 5, v_weakLeancArgs_2256_);
lean_ctor_set(v_reuseFailAlloc_2272_, 6, v_moreLinkObjs_2257_);
lean_ctor_set(v_reuseFailAlloc_2272_, 7, v_moreLinkLibs_2258_);
lean_ctor_set(v_reuseFailAlloc_2272_, 8, v_moreLinkArgs_2259_);
lean_ctor_set(v_reuseFailAlloc_2272_, 9, v_weakLinkArgs_2260_);
lean_ctor_set(v_reuseFailAlloc_2272_, 10, v_platformIndependent_2262_);
lean_ctor_set(v_reuseFailAlloc_2272_, 11, v_dynlibs_2264_);
lean_ctor_set(v_reuseFailAlloc_2272_, 12, v_plugins_2265_);
lean_ctor_set_uint8(v_reuseFailAlloc_2272_, sizeof(void*)*13, v_buildType_2250_);
lean_ctor_set_uint8(v_reuseFailAlloc_2272_, sizeof(void*)*13 + 1, v_backend_2261_);
lean_ctor_set_uint8(v_reuseFailAlloc_2272_, sizeof(void*)*13 + 2, v_precompileImports_2263_);
lean_ctor_set_uint8(v_reuseFailAlloc_2272_, sizeof(void*)*13 + 4, v_allowNonModules_2266_);
v___x_2271_ = v_reuseFailAlloc_2272_;
goto v_reusejp_2270_;
}
v_reusejp_2270_:
{
lean_ctor_set_uint8(v___x_2271_, sizeof(void*)*13 + 3, v_val_2248_);
return v___x_2271_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___lam__1___boxed(lean_object* v_val_2274_, lean_object* v_cfg_2275_){
_start:
{
uint8_t v_val_88__boxed_2276_; lean_object* v_res_2277_; 
v_val_88__boxed_2276_ = lean_unbox(v_val_2274_);
v_res_2277_ = l_Lake_LeanConfig_requiresModuleSystem___proj___lam__1(v_val_88__boxed_2276_, v_cfg_2275_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_requiresModuleSystem___proj___lam__2(lean_object* v_f_2278_, lean_object* v_cfg_2279_){
_start:
{
uint8_t v_buildType_2280_; lean_object* v_leanOptions_2281_; lean_object* v_moreLeanArgs_2282_; lean_object* v_weakLeanArgs_2283_; lean_object* v_moreLeancArgs_2284_; lean_object* v_moreServerOptions_2285_; lean_object* v_weakLeancArgs_2286_; lean_object* v_moreLinkObjs_2287_; lean_object* v_moreLinkLibs_2288_; lean_object* v_moreLinkArgs_2289_; lean_object* v_weakLinkArgs_2290_; uint8_t v_backend_2291_; lean_object* v_platformIndependent_2292_; uint8_t v_precompileImports_2293_; lean_object* v_dynlibs_2294_; lean_object* v_plugins_2295_; uint8_t v_requiresModuleSystem_2296_; uint8_t v_allowNonModules_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2307_; 
v_buildType_2280_ = lean_ctor_get_uint8(v_cfg_2279_, sizeof(void*)*13);
v_leanOptions_2281_ = lean_ctor_get(v_cfg_2279_, 0);
v_moreLeanArgs_2282_ = lean_ctor_get(v_cfg_2279_, 1);
v_weakLeanArgs_2283_ = lean_ctor_get(v_cfg_2279_, 2);
v_moreLeancArgs_2284_ = lean_ctor_get(v_cfg_2279_, 3);
v_moreServerOptions_2285_ = lean_ctor_get(v_cfg_2279_, 4);
v_weakLeancArgs_2286_ = lean_ctor_get(v_cfg_2279_, 5);
v_moreLinkObjs_2287_ = lean_ctor_get(v_cfg_2279_, 6);
v_moreLinkLibs_2288_ = lean_ctor_get(v_cfg_2279_, 7);
v_moreLinkArgs_2289_ = lean_ctor_get(v_cfg_2279_, 8);
v_weakLinkArgs_2290_ = lean_ctor_get(v_cfg_2279_, 9);
v_backend_2291_ = lean_ctor_get_uint8(v_cfg_2279_, sizeof(void*)*13 + 1);
v_platformIndependent_2292_ = lean_ctor_get(v_cfg_2279_, 10);
v_precompileImports_2293_ = lean_ctor_get_uint8(v_cfg_2279_, sizeof(void*)*13 + 2);
v_dynlibs_2294_ = lean_ctor_get(v_cfg_2279_, 11);
v_plugins_2295_ = lean_ctor_get(v_cfg_2279_, 12);
v_requiresModuleSystem_2296_ = lean_ctor_get_uint8(v_cfg_2279_, sizeof(void*)*13 + 3);
v_allowNonModules_2297_ = lean_ctor_get_uint8(v_cfg_2279_, sizeof(void*)*13 + 4);
v_isSharedCheck_2307_ = !lean_is_exclusive(v_cfg_2279_);
if (v_isSharedCheck_2307_ == 0)
{
v___x_2299_ = v_cfg_2279_;
v_isShared_2300_ = v_isSharedCheck_2307_;
goto v_resetjp_2298_;
}
else
{
lean_inc(v_plugins_2295_);
lean_inc(v_dynlibs_2294_);
lean_inc(v_platformIndependent_2292_);
lean_inc(v_weakLinkArgs_2290_);
lean_inc(v_moreLinkArgs_2289_);
lean_inc(v_moreLinkLibs_2288_);
lean_inc(v_moreLinkObjs_2287_);
lean_inc(v_weakLeancArgs_2286_);
lean_inc(v_moreServerOptions_2285_);
lean_inc(v_moreLeancArgs_2284_);
lean_inc(v_weakLeanArgs_2283_);
lean_inc(v_moreLeanArgs_2282_);
lean_inc(v_leanOptions_2281_);
lean_dec(v_cfg_2279_);
v___x_2299_ = lean_box(0);
v_isShared_2300_ = v_isSharedCheck_2307_;
goto v_resetjp_2298_;
}
v_resetjp_2298_:
{
lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2304_; 
v___x_2301_ = lean_box(v_requiresModuleSystem_2296_);
v___x_2302_ = lean_apply_1(v_f_2278_, v___x_2301_);
if (v_isShared_2300_ == 0)
{
v___x_2304_ = v___x_2299_;
goto v_reusejp_2303_;
}
else
{
lean_object* v_reuseFailAlloc_2306_; 
v_reuseFailAlloc_2306_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2306_, 0, v_leanOptions_2281_);
lean_ctor_set(v_reuseFailAlloc_2306_, 1, v_moreLeanArgs_2282_);
lean_ctor_set(v_reuseFailAlloc_2306_, 2, v_weakLeanArgs_2283_);
lean_ctor_set(v_reuseFailAlloc_2306_, 3, v_moreLeancArgs_2284_);
lean_ctor_set(v_reuseFailAlloc_2306_, 4, v_moreServerOptions_2285_);
lean_ctor_set(v_reuseFailAlloc_2306_, 5, v_weakLeancArgs_2286_);
lean_ctor_set(v_reuseFailAlloc_2306_, 6, v_moreLinkObjs_2287_);
lean_ctor_set(v_reuseFailAlloc_2306_, 7, v_moreLinkLibs_2288_);
lean_ctor_set(v_reuseFailAlloc_2306_, 8, v_moreLinkArgs_2289_);
lean_ctor_set(v_reuseFailAlloc_2306_, 9, v_weakLinkArgs_2290_);
lean_ctor_set(v_reuseFailAlloc_2306_, 10, v_platformIndependent_2292_);
lean_ctor_set(v_reuseFailAlloc_2306_, 11, v_dynlibs_2294_);
lean_ctor_set(v_reuseFailAlloc_2306_, 12, v_plugins_2295_);
lean_ctor_set_uint8(v_reuseFailAlloc_2306_, sizeof(void*)*13, v_buildType_2280_);
lean_ctor_set_uint8(v_reuseFailAlloc_2306_, sizeof(void*)*13 + 1, v_backend_2291_);
lean_ctor_set_uint8(v_reuseFailAlloc_2306_, sizeof(void*)*13 + 2, v_precompileImports_2293_);
v___x_2304_ = v_reuseFailAlloc_2306_;
goto v_reusejp_2303_;
}
v_reusejp_2303_:
{
uint8_t v___x_2305_; 
v___x_2305_ = lean_unbox(v___x_2302_);
lean_ctor_set_uint8(v___x_2304_, sizeof(void*)*13 + 3, v___x_2305_);
lean_ctor_set_uint8(v___x_2304_, sizeof(void*)*13 + 4, v_allowNonModules_2297_);
return v___x_2304_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_LeanConfig_allowNonModules___proj___lam__0(lean_object* v_cfg_2318_){
_start:
{
uint8_t v_allowNonModules_2319_; 
v_allowNonModules_2319_ = lean_ctor_get_uint8(v_cfg_2318_, sizeof(void*)*13 + 4);
return v_allowNonModules_2319_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_allowNonModules___proj___lam__0___boxed(lean_object* v_cfg_2320_){
_start:
{
uint8_t v_res_2321_; lean_object* v_r_2322_; 
v_res_2321_ = l_Lake_LeanConfig_allowNonModules___proj___lam__0(v_cfg_2320_);
lean_dec_ref(v_cfg_2320_);
v_r_2322_ = lean_box(v_res_2321_);
return v_r_2322_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_allowNonModules___proj___lam__1(uint8_t v_val_2323_, lean_object* v_cfg_2324_){
_start:
{
uint8_t v_buildType_2325_; lean_object* v_leanOptions_2326_; lean_object* v_moreLeanArgs_2327_; lean_object* v_weakLeanArgs_2328_; lean_object* v_moreLeancArgs_2329_; lean_object* v_moreServerOptions_2330_; lean_object* v_weakLeancArgs_2331_; lean_object* v_moreLinkObjs_2332_; lean_object* v_moreLinkLibs_2333_; lean_object* v_moreLinkArgs_2334_; lean_object* v_weakLinkArgs_2335_; uint8_t v_backend_2336_; lean_object* v_platformIndependent_2337_; uint8_t v_precompileImports_2338_; lean_object* v_dynlibs_2339_; lean_object* v_plugins_2340_; uint8_t v_requiresModuleSystem_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2348_; 
v_buildType_2325_ = lean_ctor_get_uint8(v_cfg_2324_, sizeof(void*)*13);
v_leanOptions_2326_ = lean_ctor_get(v_cfg_2324_, 0);
v_moreLeanArgs_2327_ = lean_ctor_get(v_cfg_2324_, 1);
v_weakLeanArgs_2328_ = lean_ctor_get(v_cfg_2324_, 2);
v_moreLeancArgs_2329_ = lean_ctor_get(v_cfg_2324_, 3);
v_moreServerOptions_2330_ = lean_ctor_get(v_cfg_2324_, 4);
v_weakLeancArgs_2331_ = lean_ctor_get(v_cfg_2324_, 5);
v_moreLinkObjs_2332_ = lean_ctor_get(v_cfg_2324_, 6);
v_moreLinkLibs_2333_ = lean_ctor_get(v_cfg_2324_, 7);
v_moreLinkArgs_2334_ = lean_ctor_get(v_cfg_2324_, 8);
v_weakLinkArgs_2335_ = lean_ctor_get(v_cfg_2324_, 9);
v_backend_2336_ = lean_ctor_get_uint8(v_cfg_2324_, sizeof(void*)*13 + 1);
v_platformIndependent_2337_ = lean_ctor_get(v_cfg_2324_, 10);
v_precompileImports_2338_ = lean_ctor_get_uint8(v_cfg_2324_, sizeof(void*)*13 + 2);
v_dynlibs_2339_ = lean_ctor_get(v_cfg_2324_, 11);
v_plugins_2340_ = lean_ctor_get(v_cfg_2324_, 12);
v_requiresModuleSystem_2341_ = lean_ctor_get_uint8(v_cfg_2324_, sizeof(void*)*13 + 3);
v_isSharedCheck_2348_ = !lean_is_exclusive(v_cfg_2324_);
if (v_isSharedCheck_2348_ == 0)
{
v___x_2343_ = v_cfg_2324_;
v_isShared_2344_ = v_isSharedCheck_2348_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_plugins_2340_);
lean_inc(v_dynlibs_2339_);
lean_inc(v_platformIndependent_2337_);
lean_inc(v_weakLinkArgs_2335_);
lean_inc(v_moreLinkArgs_2334_);
lean_inc(v_moreLinkLibs_2333_);
lean_inc(v_moreLinkObjs_2332_);
lean_inc(v_weakLeancArgs_2331_);
lean_inc(v_moreServerOptions_2330_);
lean_inc(v_moreLeancArgs_2329_);
lean_inc(v_weakLeanArgs_2328_);
lean_inc(v_moreLeanArgs_2327_);
lean_inc(v_leanOptions_2326_);
lean_dec(v_cfg_2324_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2348_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2346_; 
if (v_isShared_2344_ == 0)
{
v___x_2346_ = v___x_2343_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2347_; 
v_reuseFailAlloc_2347_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2347_, 0, v_leanOptions_2326_);
lean_ctor_set(v_reuseFailAlloc_2347_, 1, v_moreLeanArgs_2327_);
lean_ctor_set(v_reuseFailAlloc_2347_, 2, v_weakLeanArgs_2328_);
lean_ctor_set(v_reuseFailAlloc_2347_, 3, v_moreLeancArgs_2329_);
lean_ctor_set(v_reuseFailAlloc_2347_, 4, v_moreServerOptions_2330_);
lean_ctor_set(v_reuseFailAlloc_2347_, 5, v_weakLeancArgs_2331_);
lean_ctor_set(v_reuseFailAlloc_2347_, 6, v_moreLinkObjs_2332_);
lean_ctor_set(v_reuseFailAlloc_2347_, 7, v_moreLinkLibs_2333_);
lean_ctor_set(v_reuseFailAlloc_2347_, 8, v_moreLinkArgs_2334_);
lean_ctor_set(v_reuseFailAlloc_2347_, 9, v_weakLinkArgs_2335_);
lean_ctor_set(v_reuseFailAlloc_2347_, 10, v_platformIndependent_2337_);
lean_ctor_set(v_reuseFailAlloc_2347_, 11, v_dynlibs_2339_);
lean_ctor_set(v_reuseFailAlloc_2347_, 12, v_plugins_2340_);
lean_ctor_set_uint8(v_reuseFailAlloc_2347_, sizeof(void*)*13, v_buildType_2325_);
lean_ctor_set_uint8(v_reuseFailAlloc_2347_, sizeof(void*)*13 + 1, v_backend_2336_);
lean_ctor_set_uint8(v_reuseFailAlloc_2347_, sizeof(void*)*13 + 2, v_precompileImports_2338_);
lean_ctor_set_uint8(v_reuseFailAlloc_2347_, sizeof(void*)*13 + 3, v_requiresModuleSystem_2341_);
v___x_2346_ = v_reuseFailAlloc_2347_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
lean_ctor_set_uint8(v___x_2346_, sizeof(void*)*13 + 4, v_val_2323_);
return v___x_2346_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_allowNonModules___proj___lam__1___boxed(lean_object* v_val_2349_, lean_object* v_cfg_2350_){
_start:
{
uint8_t v_val_88__boxed_2351_; lean_object* v_res_2352_; 
v_val_88__boxed_2351_ = lean_unbox(v_val_2349_);
v_res_2352_ = l_Lake_LeanConfig_allowNonModules___proj___lam__1(v_val_88__boxed_2351_, v_cfg_2350_);
return v_res_2352_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_allowNonModules___proj___lam__2(lean_object* v_f_2353_, lean_object* v_cfg_2354_){
_start:
{
uint8_t v_buildType_2355_; lean_object* v_leanOptions_2356_; lean_object* v_moreLeanArgs_2357_; lean_object* v_weakLeanArgs_2358_; lean_object* v_moreLeancArgs_2359_; lean_object* v_moreServerOptions_2360_; lean_object* v_weakLeancArgs_2361_; lean_object* v_moreLinkObjs_2362_; lean_object* v_moreLinkLibs_2363_; lean_object* v_moreLinkArgs_2364_; lean_object* v_weakLinkArgs_2365_; uint8_t v_backend_2366_; lean_object* v_platformIndependent_2367_; uint8_t v_precompileImports_2368_; lean_object* v_dynlibs_2369_; lean_object* v_plugins_2370_; uint8_t v_requiresModuleSystem_2371_; uint8_t v_allowNonModules_2372_; lean_object* v___x_2374_; uint8_t v_isShared_2375_; uint8_t v_isSharedCheck_2382_; 
v_buildType_2355_ = lean_ctor_get_uint8(v_cfg_2354_, sizeof(void*)*13);
v_leanOptions_2356_ = lean_ctor_get(v_cfg_2354_, 0);
v_moreLeanArgs_2357_ = lean_ctor_get(v_cfg_2354_, 1);
v_weakLeanArgs_2358_ = lean_ctor_get(v_cfg_2354_, 2);
v_moreLeancArgs_2359_ = lean_ctor_get(v_cfg_2354_, 3);
v_moreServerOptions_2360_ = lean_ctor_get(v_cfg_2354_, 4);
v_weakLeancArgs_2361_ = lean_ctor_get(v_cfg_2354_, 5);
v_moreLinkObjs_2362_ = lean_ctor_get(v_cfg_2354_, 6);
v_moreLinkLibs_2363_ = lean_ctor_get(v_cfg_2354_, 7);
v_moreLinkArgs_2364_ = lean_ctor_get(v_cfg_2354_, 8);
v_weakLinkArgs_2365_ = lean_ctor_get(v_cfg_2354_, 9);
v_backend_2366_ = lean_ctor_get_uint8(v_cfg_2354_, sizeof(void*)*13 + 1);
v_platformIndependent_2367_ = lean_ctor_get(v_cfg_2354_, 10);
v_precompileImports_2368_ = lean_ctor_get_uint8(v_cfg_2354_, sizeof(void*)*13 + 2);
v_dynlibs_2369_ = lean_ctor_get(v_cfg_2354_, 11);
v_plugins_2370_ = lean_ctor_get(v_cfg_2354_, 12);
v_requiresModuleSystem_2371_ = lean_ctor_get_uint8(v_cfg_2354_, sizeof(void*)*13 + 3);
v_allowNonModules_2372_ = lean_ctor_get_uint8(v_cfg_2354_, sizeof(void*)*13 + 4);
v_isSharedCheck_2382_ = !lean_is_exclusive(v_cfg_2354_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2374_ = v_cfg_2354_;
v_isShared_2375_ = v_isSharedCheck_2382_;
goto v_resetjp_2373_;
}
else
{
lean_inc(v_plugins_2370_);
lean_inc(v_dynlibs_2369_);
lean_inc(v_platformIndependent_2367_);
lean_inc(v_weakLinkArgs_2365_);
lean_inc(v_moreLinkArgs_2364_);
lean_inc(v_moreLinkLibs_2363_);
lean_inc(v_moreLinkObjs_2362_);
lean_inc(v_weakLeancArgs_2361_);
lean_inc(v_moreServerOptions_2360_);
lean_inc(v_moreLeancArgs_2359_);
lean_inc(v_weakLeanArgs_2358_);
lean_inc(v_moreLeanArgs_2357_);
lean_inc(v_leanOptions_2356_);
lean_dec(v_cfg_2354_);
v___x_2374_ = lean_box(0);
v_isShared_2375_ = v_isSharedCheck_2382_;
goto v_resetjp_2373_;
}
v_resetjp_2373_:
{
lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2379_; 
v___x_2376_ = lean_box(v_allowNonModules_2372_);
v___x_2377_ = lean_apply_1(v_f_2353_, v___x_2376_);
if (v_isShared_2375_ == 0)
{
v___x_2379_ = v___x_2374_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(0, 13, 5);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v_leanOptions_2356_);
lean_ctor_set(v_reuseFailAlloc_2381_, 1, v_moreLeanArgs_2357_);
lean_ctor_set(v_reuseFailAlloc_2381_, 2, v_weakLeanArgs_2358_);
lean_ctor_set(v_reuseFailAlloc_2381_, 3, v_moreLeancArgs_2359_);
lean_ctor_set(v_reuseFailAlloc_2381_, 4, v_moreServerOptions_2360_);
lean_ctor_set(v_reuseFailAlloc_2381_, 5, v_weakLeancArgs_2361_);
lean_ctor_set(v_reuseFailAlloc_2381_, 6, v_moreLinkObjs_2362_);
lean_ctor_set(v_reuseFailAlloc_2381_, 7, v_moreLinkLibs_2363_);
lean_ctor_set(v_reuseFailAlloc_2381_, 8, v_moreLinkArgs_2364_);
lean_ctor_set(v_reuseFailAlloc_2381_, 9, v_weakLinkArgs_2365_);
lean_ctor_set(v_reuseFailAlloc_2381_, 10, v_platformIndependent_2367_);
lean_ctor_set(v_reuseFailAlloc_2381_, 11, v_dynlibs_2369_);
lean_ctor_set(v_reuseFailAlloc_2381_, 12, v_plugins_2370_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*13, v_buildType_2355_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*13 + 1, v_backend_2366_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*13 + 2, v_precompileImports_2368_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*13 + 3, v_requiresModuleSystem_2371_);
v___x_2379_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
uint8_t v___x_2380_; 
v___x_2380_ = lean_unbox(v___x_2377_);
lean_ctor_set_uint8(v___x_2379_, sizeof(void*)*13 + 4, v___x_2380_);
return v___x_2379_;
}
}
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__3(void){
_start:
{
lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; 
v___x_2401_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__2));
v___x_2402_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__0));
v___x_2403_ = lean_array_push(v___x_2402_, v___x_2401_);
return v___x_2403_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__6(void){
_start:
{
lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; 
v___x_2410_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__5));
v___x_2411_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__3, &l_Lake_LeanConfig___fields___closed__3_once, _init_l_Lake_LeanConfig___fields___closed__3);
v___x_2412_ = lean_array_push(v___x_2411_, v___x_2410_);
return v___x_2412_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__9(void){
_start:
{
lean_object* v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; 
v___x_2419_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__8));
v___x_2420_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__6, &l_Lake_LeanConfig___fields___closed__6_once, _init_l_Lake_LeanConfig___fields___closed__6);
v___x_2421_ = lean_array_push(v___x_2420_, v___x_2419_);
return v___x_2421_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__12(void){
_start:
{
lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; 
v___x_2428_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__11));
v___x_2429_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__9, &l_Lake_LeanConfig___fields___closed__9_once, _init_l_Lake_LeanConfig___fields___closed__9);
v___x_2430_ = lean_array_push(v___x_2429_, v___x_2428_);
return v___x_2430_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__15(void){
_start:
{
lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; 
v___x_2437_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__14));
v___x_2438_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__12, &l_Lake_LeanConfig___fields___closed__12_once, _init_l_Lake_LeanConfig___fields___closed__12);
v___x_2439_ = lean_array_push(v___x_2438_, v___x_2437_);
return v___x_2439_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__18(void){
_start:
{
lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; 
v___x_2446_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__17));
v___x_2447_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__15, &l_Lake_LeanConfig___fields___closed__15_once, _init_l_Lake_LeanConfig___fields___closed__15);
v___x_2448_ = lean_array_push(v___x_2447_, v___x_2446_);
return v___x_2448_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__21(void){
_start:
{
lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v___x_2455_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__20));
v___x_2456_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__18, &l_Lake_LeanConfig___fields___closed__18_once, _init_l_Lake_LeanConfig___fields___closed__18);
v___x_2457_ = lean_array_push(v___x_2456_, v___x_2455_);
return v___x_2457_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__24(void){
_start:
{
lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; 
v___x_2464_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__23));
v___x_2465_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__21, &l_Lake_LeanConfig___fields___closed__21_once, _init_l_Lake_LeanConfig___fields___closed__21);
v___x_2466_ = lean_array_push(v___x_2465_, v___x_2464_);
return v___x_2466_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__27(void){
_start:
{
lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; 
v___x_2473_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__26));
v___x_2474_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__24, &l_Lake_LeanConfig___fields___closed__24_once, _init_l_Lake_LeanConfig___fields___closed__24);
v___x_2475_ = lean_array_push(v___x_2474_, v___x_2473_);
return v___x_2475_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__30(void){
_start:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; 
v___x_2482_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__29));
v___x_2483_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__27, &l_Lake_LeanConfig___fields___closed__27_once, _init_l_Lake_LeanConfig___fields___closed__27);
v___x_2484_ = lean_array_push(v___x_2483_, v___x_2482_);
return v___x_2484_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__33(void){
_start:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; 
v___x_2491_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__32));
v___x_2492_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__30, &l_Lake_LeanConfig___fields___closed__30_once, _init_l_Lake_LeanConfig___fields___closed__30);
v___x_2493_ = lean_array_push(v___x_2492_, v___x_2491_);
return v___x_2493_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__36(void){
_start:
{
lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; 
v___x_2500_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__35));
v___x_2501_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__33, &l_Lake_LeanConfig___fields___closed__33_once, _init_l_Lake_LeanConfig___fields___closed__33);
v___x_2502_ = lean_array_push(v___x_2501_, v___x_2500_);
return v___x_2502_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__39(void){
_start:
{
lean_object* v___x_2509_; lean_object* v___x_2510_; lean_object* v___x_2511_; 
v___x_2509_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__38));
v___x_2510_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__36, &l_Lake_LeanConfig___fields___closed__36_once, _init_l_Lake_LeanConfig___fields___closed__36);
v___x_2511_ = lean_array_push(v___x_2510_, v___x_2509_);
return v___x_2511_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__42(void){
_start:
{
lean_object* v___x_2518_; lean_object* v___x_2519_; lean_object* v___x_2520_; 
v___x_2518_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__41));
v___x_2519_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__39, &l_Lake_LeanConfig___fields___closed__39_once, _init_l_Lake_LeanConfig___fields___closed__39);
v___x_2520_ = lean_array_push(v___x_2519_, v___x_2518_);
return v___x_2520_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__45(void){
_start:
{
lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; 
v___x_2527_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__44));
v___x_2528_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__42, &l_Lake_LeanConfig___fields___closed__42_once, _init_l_Lake_LeanConfig___fields___closed__42);
v___x_2529_ = lean_array_push(v___x_2528_, v___x_2527_);
return v___x_2529_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__48(void){
_start:
{
lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
v___x_2536_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__47));
v___x_2537_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__45, &l_Lake_LeanConfig___fields___closed__45_once, _init_l_Lake_LeanConfig___fields___closed__45);
v___x_2538_ = lean_array_push(v___x_2537_, v___x_2536_);
return v___x_2538_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__51(void){
_start:
{
lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; 
v___x_2545_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__50));
v___x_2546_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__48, &l_Lake_LeanConfig___fields___closed__48_once, _init_l_Lake_LeanConfig___fields___closed__48);
v___x_2547_ = lean_array_push(v___x_2546_, v___x_2545_);
return v___x_2547_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields___closed__54(void){
_start:
{
lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; 
v___x_2554_ = ((lean_object*)(l_Lake_LeanConfig___fields___closed__53));
v___x_2555_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__51, &l_Lake_LeanConfig___fields___closed__51_once, _init_l_Lake_LeanConfig___fields___closed__51);
v___x_2556_ = lean_array_push(v___x_2555_, v___x_2554_);
return v___x_2556_;
}
}
static lean_object* _init_l_Lake_LeanConfig___fields(void){
_start:
{
lean_object* v___x_2557_; 
v___x_2557_ = lean_obj_once(&l_Lake_LeanConfig___fields___closed__54, &l_Lake_LeanConfig___fields___closed__54_once, _init_l_Lake_LeanConfig___fields___closed__54);
return v___x_2557_;
}
}
static lean_object* _init_l_Lake_LeanConfig_instConfigFields(void){
_start:
{
lean_object* v___x_2558_; 
v___x_2558_ = l_Lake_LeanConfig___fields;
return v___x_2558_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanConfig_instConfigInfo___lam__0(lean_object* v_x1_2559_, lean_object* v_x2_2560_){
_start:
{
lean_object* v_name_2561_; lean_object* v___x_2562_; 
v_name_2561_ = lean_ctor_get(v_x2_2560_, 0);
lean_inc(v_name_2561_);
v___x_2562_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_2561_, v_x2_2560_, v_x1_2559_);
return v___x_2562_;
}
}
static lean_object* _init_l_Lake_LeanConfig_instConfigInfo___closed__0(void){
_start:
{
lean_object* v___x_2563_; lean_object* v___x_2564_; 
v___x_2563_ = l_Lake_LeanConfig___fields;
v___x_2564_ = lean_array_get_size(v___x_2563_);
return v___x_2564_;
}
}
static uint8_t _init_l_Lake_LeanConfig_instConfigInfo___closed__11(void){
_start:
{
lean_object* v___x_2584_; lean_object* v___x_2585_; uint8_t v___x_2586_; 
v___x_2584_ = lean_obj_once(&l_Lake_LeanConfig_instConfigInfo___closed__0, &l_Lake_LeanConfig_instConfigInfo___closed__0_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__0);
v___x_2585_ = lean_unsigned_to_nat(0u);
v___x_2586_ = lean_nat_dec_lt(v___x_2585_, v___x_2584_);
return v___x_2586_;
}
}
static lean_object* _init_l_Lake_LeanConfig_instConfigInfo___closed__12(void){
_start:
{
lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; 
v___x_2587_ = lean_unsigned_to_nat(0u);
v___x_2588_ = lean_box(1);
v___x_2589_ = l_Lake_LeanConfig___fields;
v___x_2590_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2590_, 0, v___x_2589_);
lean_ctor_set(v___x_2590_, 1, v___x_2588_);
lean_ctor_set(v___x_2590_, 2, v___x_2587_);
return v___x_2590_;
}
}
static uint8_t _init_l_Lake_LeanConfig_instConfigInfo___closed__14(void){
_start:
{
lean_object* v___x_2592_; uint8_t v___x_2593_; 
v___x_2592_ = lean_obj_once(&l_Lake_LeanConfig_instConfigInfo___closed__0, &l_Lake_LeanConfig_instConfigInfo___closed__0_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__0);
v___x_2593_ = lean_nat_dec_le(v___x_2592_, v___x_2592_);
return v___x_2593_;
}
}
static size_t _init_l_Lake_LeanConfig_instConfigInfo___closed__15(void){
_start:
{
lean_object* v___x_2594_; size_t v___x_2595_; 
v___x_2594_ = lean_obj_once(&l_Lake_LeanConfig_instConfigInfo___closed__0, &l_Lake_LeanConfig_instConfigInfo___closed__0_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__0);
v___x_2595_ = lean_usize_of_nat(v___x_2594_);
return v___x_2595_;
}
}
static lean_object* _init_l_Lake_LeanConfig_instConfigInfo___closed__16(void){
_start:
{
lean_object* v___x_2596_; size_t v___x_2597_; size_t v___x_2598_; lean_object* v___x_2599_; lean_object* v___f_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; 
v___x_2596_ = lean_box(1);
v___x_2597_ = lean_usize_once(&l_Lake_LeanConfig_instConfigInfo___closed__15, &l_Lake_LeanConfig_instConfigInfo___closed__15_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__15);
v___x_2598_ = ((size_t)0ULL);
v___x_2599_ = l_Lake_LeanConfig___fields;
v___f_2600_ = ((lean_object*)(l_Lake_LeanConfig_instConfigInfo___closed__13));
v___x_2601_ = ((lean_object*)(l_Lake_LeanConfig_instConfigInfo___closed__10));
v___x_2602_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2601_, v___f_2600_, v___x_2599_, v___x_2598_, v___x_2597_, v___x_2596_);
return v___x_2602_;
}
}
static lean_object* _init_l_Lake_LeanConfig_instConfigInfo___closed__17(void){
_start:
{
lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; 
v___x_2603_ = lean_unsigned_to_nat(0u);
v___x_2604_ = lean_obj_once(&l_Lake_LeanConfig_instConfigInfo___closed__16, &l_Lake_LeanConfig_instConfigInfo___closed__16_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__16);
v___x_2605_ = l_Lake_LeanConfig___fields;
v___x_2606_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2606_, 0, v___x_2605_);
lean_ctor_set(v___x_2606_, 1, v___x_2604_);
lean_ctor_set(v___x_2606_, 2, v___x_2603_);
return v___x_2606_;
}
}
static lean_object* _init_l_Lake_LeanConfig_instConfigInfo(void){
_start:
{
uint8_t v___x_2607_; 
v___x_2607_ = lean_uint8_once(&l_Lake_LeanConfig_instConfigInfo___closed__11, &l_Lake_LeanConfig_instConfigInfo___closed__11_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__11);
if (v___x_2607_ == 0)
{
lean_object* v___x_2608_; 
v___x_2608_ = lean_obj_once(&l_Lake_LeanConfig_instConfigInfo___closed__12, &l_Lake_LeanConfig_instConfigInfo___closed__12_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__12);
return v___x_2608_;
}
else
{
uint8_t v___x_2609_; 
v___x_2609_ = lean_uint8_once(&l_Lake_LeanConfig_instConfigInfo___closed__14, &l_Lake_LeanConfig_instConfigInfo___closed__14_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__14);
if (v___x_2609_ == 0)
{
if (v___x_2607_ == 0)
{
lean_object* v___x_2610_; 
v___x_2610_ = lean_obj_once(&l_Lake_LeanConfig_instConfigInfo___closed__12, &l_Lake_LeanConfig_instConfigInfo___closed__12_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__12);
return v___x_2610_;
}
else
{
lean_object* v___x_2611_; 
v___x_2611_ = lean_obj_once(&l_Lake_LeanConfig_instConfigInfo___closed__17, &l_Lake_LeanConfig_instConfigInfo___closed__17_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__17);
return v___x_2611_;
}
}
else
{
lean_object* v___x_2612_; 
v___x_2612_ = lean_obj_once(&l_Lake_LeanConfig_instConfigInfo___closed__17, &l_Lake_LeanConfig_instConfigInfo___closed__17_once, _init_l_Lake_LeanConfig_instConfigInfo___closed__17);
return v___x_2612_;
}
}
}
}
lean_object* runtime_initialize_Lake_Build_Target_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Dynlib(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_MetaClasses(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Name(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Meta(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_LeanConfig(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Target_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Dynlib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_MetaClasses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Backend_instInhabited = _init_l_Lake_Backend_instInhabited();
l_Lake_instInhabitedBuildType_default = _init_l_Lake_instInhabitedBuildType_default();
l_Lake_instInhabitedBuildType = _init_l_Lake_instInhabitedBuildType();
l_Lake_BuildType_instLT = _init_l_Lake_BuildType_instLT();
lean_mark_persistent(l_Lake_BuildType_instLT);
l_Lake_BuildType_instLE = _init_l_Lake_BuildType_instLE();
lean_mark_persistent(l_Lake_BuildType_instLE);
l_Lake_LeanConfig___fields = _init_l_Lake_LeanConfig___fields();
lean_mark_persistent(l_Lake_LeanConfig___fields);
l_Lake_LeanConfig_instConfigFields = _init_l_Lake_LeanConfig_instConfigFields();
lean_mark_persistent(l_Lake_LeanConfig_instConfigFields);
l_Lake_LeanConfig_instConfigInfo = _init_l_Lake_LeanConfig_instConfigInfo();
lean_mark_persistent(l_Lake_LeanConfig_instConfigInfo);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lake_Config_Meta(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_LeanConfig(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Target_Basic(uint8_t builtin);
lean_object* initialize_Lake_Config_Dynlib(uint8_t builtin);
lean_object* initialize_Lake_Config_MetaClasses(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* initialize_Lake_Config_Meta(uint8_t builtin);
lean_object* initialize_Lake_Util_Name(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* initialize_Lake_Config_Meta(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_LeanConfig(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Target_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Dynlib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_MetaClasses(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Meta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LeanConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_LeanConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_LeanConfig(builtin);
}
#ifdef __cplusplus
}
#endif
